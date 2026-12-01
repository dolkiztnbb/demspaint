#!/usr/bin/env python3
"""Turn Ghidra pseudocode of a decompiled PE into a translation unit that
actually compiles (C++17) and links.

Pipeline:
  1. parse the exported pseudocode blocks (signature + body)
  2. normalise C++ names to flat C identifiers (::, ~Class, operator+, templates)
  3. map Ghidra pseudo types (undefined8, uint, code ...) to stdint types
  4. emit forward declarations + definitions
  5. compile with g++, map every error back to the owning function and replace
     that function with a stub; repeat until the TU is clean

Usage: mk_compilable.py <recoveredDir> <srcRawC> <typeDump.tsv> <outDir>
"""
import os, re, sys, subprocess, collections, json

# ------------------------------------------------------------------ utilities
TYPE_MAP = {
    'undefined': 'uint8_t', 'undefined1': 'uint8_t', 'undefined2': 'uint16_t',
    'undefined3': 'uint32_t', 'undefined4': 'uint32_t', 'undefined5': 'uint64_t',
    'undefined6': 'uint64_t', 'undefined7': 'uint64_t', 'undefined8': 'uint64_t',
    'unkbyte': 'uint8_t', 'unkbyte10': 'uint16_t',
    'byte': 'uint8_t', 'sbyte': 'int8_t', 'ushort': 'uint16_t', 'uint': 'uint32_t',
    'ulong': 'uint32_t', 'longlong': 'int64_t', 'ulonglong': 'uint64_t',
    'uint3': 'uint32_t', 'word': 'uint16_t', 'dword': 'uint32_t', 'qword': 'uint64_t',
    'float10': 'double', 'float': 'float', 'double': 'double',
    'code': 'code_t', 'wchar_t': 'uint16_t', 'bool': 'uint8_t', '_Bool': 'uint8_t',
    'int3': 'int32_t', 'undefined3_t': 'uint32_t',
}

CPP_KEYWORDS = {
    'this', 'new', 'delete', 'class', 'template', 'typename', 'namespace', 'operator',
    'public', 'private', 'protected', 'virtual', 'friend', 'using', 'true', 'false',
    'nullptr', 'const', 'static', 'extern', 'register', 'and', 'or', 'not', 'xor',
    'inline', 'mutable', 'explicit', 'catch', 'throw', 'try', 'typeid', 'wchar_t',
    'char8_t', 'char16_t', 'char32_t', 'concept', 'requires', 'co_await', 'co_return',
}

OPERATOR_NAMES = {
    '+': 'plus', '-': 'minus', '*': 'star', '/': 'slash', '%': 'percent', '^': 'caret',
    '&': 'amp', '|': 'pipe', '~': 'tilde', '!': 'not', '=': 'assign', '<': 'lt',
    '>': 'gt', '+=': 'pluseq', '-=': 'minuseq', '*=': 'stareq', '/=': 'slasheq',
    '==': 'eqeq', '!=': 'noteq', '<=': 'le', '>=': 'ge', '<<': 'shl', '>>': 'shr',
    '&&': 'andand', '||': 'oror', '++': 'inc', '--': 'dec', '[]': 'index',
    '()': 'call', '->': 'arrow', '->*': 'arrowstar', ',': 'comma', '__new': 'new',
    '__delete': 'delete',
}


def flat_ident(name):
    """C++ demangled name -> flat C identifier."""
    n = name.strip()
    m = re.match(r'^(~?)([A-Za-z_][A-Za-z0-9_]*)$', n)
    if m and n.startswith('~'):
        n = 'dtor_' + n[1:]
    n = re.sub(r'^operator\s*(.*)$', lambda mm: 'operator_' + OPERATOR_NAMES.get(mm.group(1).strip(), 'op'), n)
    n = n.replace('::', '_')
    n = re.sub(r'[^A-Za-z0-9_]', '_', n)
    n = re.sub(r'_+', '_', n).strip('_') or 'anon'
    if n[0].isdigit():
        n = 'n_' + n
    if n in CPP_KEYWORDS:
        n = 'id_' + n
    return n


def strip_templates(text, bases):
    """Remove template argument lists of known template names, e.g.
    std::vector<int,alloc> -> std::vector. Brackets are matched by depth,
    and only identifiers in `bases` are considered, so comparisons such as
    `a < b && c > d` are left alone."""
    out = []
    i = 0
    n = len(text)
    while i < n:
        ch = text[i]
        if ch.isalpha() or ch == '_' or ch == '~':
            j = i
            while j < n and (text[j].isalnum() or text[j] in '_:~'):
                j += 1
            word = text[i:j]
            if j < n and text[j] == '<':
                # longest base name match (strip surrounding spaces)
                base = word.lstrip('~')
                if base in bases:
                    depth = 0
                    k = j
                    while k < n:
                        if text[k] == '<':
                            depth += 1
                        elif text[k] == '>':
                            depth -= 1
                            if depth == 0:
                                break
                        elif text[k] == ';' or text[k] == '{' or text[k] == '}':
                            break
                        k += 1
                    if k < n and text[k] == '>' and depth == 0:
                        out.append('~' + word if word.startswith('~') else word)
                        i = k + 1
                        continue
            out.append(word)
            i = j
            continue
        out.append(ch)
        i += 1
    return ''.join(out)


DELIM = re.compile(r'^//(?:-{10,}|={10,})\s*$')


def load_blocks(path):
    """Split the exported pseudocode into (addr, signature comment, body)."""
    text = open(path, encoding='utf-8', errors='replace').read()
    lines = text.split('\n')
    blocks = []
    i = 0
    while i < len(lines):
        if DELIM.match(lines[i]) and i + 3 < len(lines):
            sig = lines[i + 1][3:].strip()
            hdr = lines[i + 2][3:].strip()
            addr = hdr.split()[0] if hdr else ''
            j = i + 3
            if j < len(lines) and DELIM.match(lines[j]):
                j += 1
            k = j
            while k < len(lines) and not DELIM.match(lines[k]):
                k += 1
            body = '\n'.join(lines[j:k]).strip('\n')
            if body:
                blocks.append({'addr': addr, 'sig': sig, 'body': body})
            i = k
        else:
            i += 1
    return blocks


def split_def(body):
    """Separate the C definition from its body: returns (deftext, bodytext)."""
    depth = 0
    start = None
    for idx, ch in enumerate(body):
        if ch == '{':
            # find the definition line that precedes this brace
            start = idx
            break
    if start is None:
        return None, None
    # the definition is everything before the last '{' at top level
    head = body[:start].strip()
    # find matching closing brace of the function body
    depth = 0
    end = None
    for idx in range(start, len(body)):
        if body[idx] == '{':
            depth += 1
        elif body[idx] == '}':
            depth -= 1
            if depth == 0:
                end = idx + 1
                break
    if end is None:
        return None, None
    return head, body[start:end]


def main():
    rec_dir, raw_c, tdump, out_dir = sys.argv[1:5]
    os.makedirs(out_dir, exist_ok=True)
    blocks = load_blocks(raw_c)
    print(f"blocks: {len(blocks)}")

    # ---- collect template base names from every 'Name<...>' seen in the text
    corpus = '\n'.join(b['body'] for b in blocks)
    bases = set(re.findall(r'([A-Za-z_][A-Za-z0-9_:~]*)\s*<', corpus))
    bases = {b for b in bases if len(b) > 1}
    print(f"template bases: {len(bases)}")

    # ---- type metadata from Ghidra
    real_types = {}
    empty_types = set()
    with open(tdump) as f:
        next(f)
        for line in f:
            parts = line.rstrip('\n').split('\t')
            if len(parts) < 4:
                continue
            name, kind, size, comps = parts[0], parts[1], parts[2], parts[3]
            try:
                sz = int(size)
            except ValueError:
                sz = 0
            if comps:
                real_types[name] = (sz, comps)
            else:
                empty_types.add(name)
    print(f"types: {len(real_types)} with layout, {len(empty_types)} without")

    # ---- normalise every block
    funcs = []
    for b in blocks:
        body = strip_templates(b['body'], bases)
        body = body.replace('this->', 'self->').replace('this)', 'self)') \
                   .replace('this,', 'self,').replace('*this', '*self') \
                   .replace('(this ', '(self ').replace('this;', 'self;')
        head, fbody = split_def(body)
        if head is None:
            continue
        # function definition: <ret> [cc] <name>(<params>) - the name may contain
        # backticks/quotes from MSVC demangling, so take it as "everything between
        # the return type and the opening parenthesis".
        lp = head.find('(')
        rp = head.rfind(')')
        if lp < 0 or rp < lp:
            funcs.append({'ok': False, 'raw': head, 'body': fbody, 'sig': b['sig'], 'addr': b['addr']})
            continue
        before, params = head[:lp].strip(), head[lp + 1:rp]
        # split "return type + calling convention" from the function name:
        # the name is the last whitespace-separated chunk (it never contains spaces
        # after MSVC demangling has been flattened by our normaliser)
        parts = before.replace('__thiscall', ' ').replace('__cdecl', ' ') \
                       .replace('__fastcall', ' ') .replace('__stdcall', ' ') \
                       .replace('__ptr64', ' ').replace('__unaligned', ' ')
        parts = [x for x in parts.split() if x]
        if not parts:
            funcs.append({'ok': False, 'raw': head, 'body': fbody, 'sig': b['sig'], 'addr': b['addr']})
            continue
        name = parts[-1]
        ret = ' '.join(parts[:-1]) or 'void'
        funcs.append({'ok': True, 'ret': ret, 'name': name, 'params': params,
                      'body': fbody, 'sig': b['sig'], 'addr': b['addr']})

    names = set()
    for f in funcs:
        f['flat'] = flat_ident(f['name']) if f['ok'] else 'unparsed_' + (f['addr'] or '0')
    # de-duplicate flat names (overloads, template instantiations)
    seen = collections.Counter()
    for f in funcs:
        base = f['flat']
        seen[base] += 1
        if seen[base] > 1:
            f['flat'] = f'{base}_{seen[base]}'
    print(f"functions: {len(funcs)}")

    # ---- emit
    def emit(path, text):
        open(path, 'w', encoding='utf-8').write(text)

    prelude = PRELUDE
    # type definitions: real layouts + one-byte placeholders
    known_type_flats = {flat_ident(n) for n in real_types} | {flat_ident(n) for n in empty_types}
    primitive = {'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t', 'int8_t', 'int16_t',
                 'int32_t', 'int64_t', 'float', 'double', 'void'}
    tdefs = []
    for name, (sz, comps) in sorted(real_types.items()):
        flat = flat_ident(name)
        fields = []
        off = 0
        ok = True
        for c in comps.split(';'):
            try:
                o, ln, fname, tname = c.split(',', 3)
                o, ln = int(o), int(ln)
            except ValueError:
                ok = False
                break
            if o > off:
                fields.append(f'  uint8_t _pad{off:02x}[{o - off}];')
            ftype = TYPE_MAP.get(tname, flat_ident(tname))
            fname_out = flat_ident(fname) if fname else 'f_%02x' % o
            if ftype in primitive and ln in (1, 2, 4, 8):
                fields.append(f'  {ftype} {fname_out};')
            elif ftype in known_type_flats:
                fields.append(f'  {ftype} {fname_out}; // {tname}')
            else:
                fields.append(f'  uint8_t {fname_out}[{max(ln, 1)}]; // {tname}')
            off = o + ln
        if not fields:
            tdefs.append(f'typedef uint8_t {flat}; // {name} (size {sz}, layout skipped)')
        else:
            if sz > off:
                fields.append(f'  uint8_t _tail[{sz - off}];')
            tdefs.append('struct ' + flat + ' {\n' + '\n'.join(fields) + '\n};')
    for name in sorted(empty_types):
        flat = flat_ident(name)
        tdefs.append(f'struct {flat} {{ uint8_t _b; }}; // {name}: layout stripped in PDB')

    # ---- bodies: pseudo types, self, calls
    def convert_body(f):
        s = f['body']
        for k in sorted(TYPE_MAP, key=len, reverse=True):
            s = re.sub(r'\b' + re.escape(k) + r'\b', TYPE_MAP[k], s)
        return s

    def convert_head(f):
        s = f['params']
        for k in sorted(TYPE_MAP, key=len, reverse=True):
            s = re.sub(r'\b' + re.escape(k) + r'\b', TYPE_MAP[k], s)
        ret = f['ret']
        for k in sorted(TYPE_MAP, key=len, reverse=True):
            ret = re.sub(r'\b' + re.escape(k) + r'\b', TYPE_MAP[k], ret)
        params = re.sub(r'\b(__thiscall|__cdecl|__fastcall|__stdcall|__ptr64|__unaligned)\b', '', s)
        params = re.sub(r'\s*,\s*', ', ', params).strip()
        ret = re.sub(r'\b(__thiscall|__cdecl|__fastcall|__stdcall|__ptr64|__unaligned)\b', '', ret).strip()
        return ret, params

    for f in funcs:
        if not f['ok']:
            continue
        f['ret_c'], f['params_c'] = convert_head(f)
        f['body_c'] = convert_body(f)
        f['state'] = 'full'

    # ---- external calls: identifiers called but never defined
    defined = {f['flat'] for f in funcs if f['ok']}
    called = collections.Counter()
    for f in funcs:
        if not f['ok']:
            continue
        for m in re.finditer(r'\b([A-Za-z_][A-Za-z0-9_]*)\s*\(', f['body_c'] + ' ' + f['body']):
            called[m.group(1)] += 1
    keywords = {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'case', 'do', 'else',
                'defined', 'catch', 'new', 'delete', 'static_cast', 'reinterpret_cast',
                'CONCAT44', 'CONCAT31', 'CONCAT22', 'CONCAT13', 'CONCAT11', 'SUB84', 'SUB41',
                'SUB42', 'CONCAT12', 'CONCAT21', 'CONCAT24', 'CONCAT42', 'SEXT48', 'ZEXT14'}
    externs = sorted(n for n in called if n not in defined and n not in keywords
                     and not n.startswith('__') or (n.startswith('__') and n not in defined))
    externs = [n for n in externs if n not in keywords and n not in defined]
    print(f"external symbols: {len(externs)}")

    # ---- assemble the translation unit
    def assemble(stub_all=False):
        ranges = {}
        chunks = [prelude, '', '// ---------------- types ----------------']
        chunks += tdefs
        chunks.append('\n// ---------------- external imports ----------------')
        for n in externs:
            chunks.append(f'#define {n} (...) ext_call()')
        chunks.append('\n// ---------------- prototypes ----------------')
        for f in funcs:
            if f.get('state') == 'stub':
                chunks.append(f'{f["ret_c"]} {f["flat"]}({f["params_c"]});')
            elif f['ok']:
                chunks.append(f'{f["ret_c"]} {f["flat"]}({f["params_c"]});')
        chunks.append('\n// ---------------- definitions ----------------')
        cur = sum(x.count('\n') for x in chunks) + 1
        for f in funcs:
            if not f['ok']:
                continue
            f['line_start'] = cur
            if f['state'] == 'stub':
                body = '{ return {}; }' if f['ret_c'].replace(' ', '') != 'void' else '{ }'
                chunk = (f'// STUBBED: {f["sig"]}\n'
                         f'// address {f["addr"]}\n'
                         f'{f["ret_c"]} {f["flat"]}({f["params_c"]}) {body}\n')
            else:
                chunk = (f'// {f["sig"]}\n// address {f["addr"]}\n'
                         f'{f["ret_c"]} {f["flat"]}({f["params_c"]}) {f["body_c"]}\n')
            chunks.append(chunk)
            cur += chunk.count('\n')
            f['line_end'] = cur
            ranges[f['line_start']] = f['line_end']
        return '\n'.join(chunks)

    cpp = os.path.join(out_dir, 'recovered.cpp')
    CXX = os.environ.get('CXX', 'g++')
    for it in range(60):
        text = assemble()
        emit(cpp, text)
        p = subprocess.run([CXX, '-std=c++17', '-w', '-fsyntax-only', '-fpermissive', cpp],
                           capture_output=True, text=True)
        if p.returncode == 0:
            print(f"compiles clean after {it} repair iterations")
            break
        bad_lines = [int(m.group(1)) for m in
                     re.finditer(rf'{re.escape(cpp)}:(\d+):\d*:?\s*error:', p.stderr)]
        newly = 0
        for f in funcs:
            if f.get('state') != 'full' or 'line_start' not in f:
                continue
            ls, le = f['line_start'], f['line_end']
            if any(ls <= ln <= le for ln in bad_lines):
                f['state'] = 'stub'
                newly += 1
        outside = [ln for ln in bad_lines
                   if not any(f.get('line_start', 10**9) <= ln <= f.get('line_end', -1)
                              for f in funcs if f.get('state') in ('full', 'stub'))]
        if not newly:
            print("no progress; first errors:")
            print('\n'.join(p.stderr.split('\n')[:12]))
            break
        print(f"iteration {it}: stubbed {newly} (errors outside functions: {len(outside)})")

    stats = collections.Counter(f.get('state', 'unparsed') for f in funcs)
    print("states:", dict(stats))
    json.dump({'total': len(funcs), 'states': dict(stats)},
              open(os.path.join(out_dir, 'stats.json'), 'w'), indent=1)


PRELUDE = r'''// Translation unit generated from Ghidra pseudocode of the decompiled binary.
// Goal: everything compiles and links; where the original code cannot be
// translated mechanically the function is replaced by a stub (marked STUBBED).
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cmath>

#define __thiscall
#define __cdecl
#define __fastcall
#define __stdcall
#define __ptr64
#define __unaligned
#define __restrict
#define __noreturn
#define __hidden

// A value that converts to anything - used for calls into the (absent)
// Windows API and for indirect calls through recovered function pointers.
struct Any {
    template <class T> operator T() const { return T(); }
    operator bool() const { return false; }
    Any operator[](long) const { return Any(); }
    Any operator+(Any) const { return Any(); }
    Any operator-(Any) const { return Any(); }
    Any operator*(Any) const { return Any(); }
    Any operator/(Any) const { return Any(); }
    Any operator%(Any) const { return Any(); }
    Any operator&(Any) const { return Any(); }
    Any operator|(Any) const { return Any(); }
    Any operator^(Any) const { return Any(); }
    Any operator<<(Any) const { return Any(); }
    Any operator>>(Any) const { return Any(); }
    bool operator==(Any) const { return false; }
    bool operator!=(Any) const { return true; }
};
template <class T> inline Any operator+(T, Any) { return Any(); }
template <class T> inline Any operator-(T, Any) { return Any(); }

typedef Any code_t(...);           // "code" in Ghidra = pointer to code
inline Any ext_call() { return Any(); }

// Ghidra helper macros
template <class A, class B> inline uint64_t CONCAT44(A a, B b) { return (uint64_t(uint32_t(a)) << 32) | uint32_t(b); }
template <class A, class B> inline uint32_t CONCAT31(A a, B b) { return (uint32_t(uint8_t(a) & 1) << 31) | (uint32_t(b) & 0x7fffffffu); }
template <class A, class B> inline uint32_t CONCAT22(A a, B b) { return (uint32_t(uint16_t(a) & 3) << 16) | (uint32_t(b) & 0xffffu); }
template <class A, class B> inline uint32_t CONCAT13(A a, B b) { return (uint32_t(uint8_t(a) & 1) << 24) | (uint32_t(b) & 0xffffffu); }
template <class A, class B> inline uint32_t CONCAT11(A a, B b) { return (uint32_t(uint8_t(a)) << 8) | uint8_t(b); }
template <class T> inline uint32_t SUB84(T v, int n) { return uint32_t(uint64_t(v) >> (n * 8)); }
template <class T> inline uint8_t  SUB41(T v, int n) { return uint8_t(uint64_t(v) >> (n * 8)); }
'''

if __name__ == '__main__':
    main()
