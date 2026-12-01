#!/usr/bin/env python3
"""Ghirda pseudocode -> compilable C++ skeleton, v2 (incremental, chunked, time-bounded).

v2: incremental, chunked and time-bounded.

  * one shared header  (types, external shims, prototypes)
  * N chunk .cpp files (grouped by original compilation unit)
  * repair loop: compile only the chunks whose functions changed, in parallel
  * every function that cannot be compiled becomes a stub, so the result
    always builds and links

Usage:
  mk_compilable2.py <recoveredDir> <rawC> <typeDump.tsv> <outDir> [--limit N] [--deadline SEC]
"""
import os, re, sys, json, time, subprocess, threading, collections, tempfile, shutil

TYPE_MAP = {
    'undefined': 'uint8_t', 'undefined1': 'uint8_t', 'undefined2': 'uint16_t',
    'undefined3': 'uint32_t', 'undefined4': 'uint32_t', 'undefined5': 'uint64_t',
    'undefined6': 'uint64_t', 'undefined7': 'uint64_t', 'undefined8': 'uint64_t',
    'unkbyte': 'uint8_t', 'unkbyte10': 'uint16_t',
    'byte': 'uint8_t', 'sbyte': 'int8_t', 'ushort': 'uint16_t', 'uint': 'uint32_t',
    'ulong': 'uint32_t', 'longlong': 'int64_t', 'ulonglong': 'uint64_t',
    'uint3': 'uint32_t', 'word': 'uint16_t', 'dword': 'uint32_t', 'qword': 'uint64_t',
    'float10': 'double', 'code': 'code_t', 'wchar_t': 'uint16_t',
    'bool': 'uint8_t', '_Bool': 'uint8_t', 'int3': 'int32_t',
    '__int8': 'int8_t', '__int16': 'int16_t', '__int32': 'int32_t', '__int64': 'int64_t',
    '__uint8': 'uint8_t', '__uint16': 'uint16_t', '__uint32': 'uint32_t',
    '__uint64': 'uint64_t',
    # common Windows scalar types (values recovered from the PDB type dump)
    'DWORD': 'uint32_t', 'WORD': 'uint16_t', 'BYTE': 'uint8_t', 'BOOL': 'uint8_t',
    'BOOLEAN': 'uint8_t', 'CHAR': 'uint8_t', 'UCHAR': 'uint8_t', 'SHORT': 'int16_t',
    'USHORT': 'uint16_t', 'LONG': 'int32_t', 'ULONG': 'uint32_t', 'INT': 'int32_t',
    'UINT': 'uint32_t', 'LONGLONG': 'int64_t', 'ULONGLONG': 'uint64_t',
    'INT64': 'int64_t', 'UINT64': 'uint64_t', 'FLOAT': 'float', 'DOUBLE': 'double',
    'WCHAR': 'uint16_t', 'TCHAR': 'uint16_t', 'HRESULT': 'int32_t', 'LRESULT': 'int64_t',
    'LPARAM': 'int64_t', 'WPARAM': 'uint64_t', 'SIZE_T': 'uint64_t',
    'ULONG_PTR': 'uint64_t', 'LONG_PTR': 'int64_t', 'DWORD_PTR': 'uint64_t',
    'ATOM': 'uint16_t', 'COLORREF': 'uint32_t',
    'LPSTR': 'uint8_t *', 'LPCSTR': 'uint8_t *', 'LPWSTR': 'uint16_t *',
    'LPCWSTR': 'uint16_t *', 'LPVOID': 'void *', 'LPCVOID': 'void *',
    'HANDLE': 'void *', 'HWND': 'void *', 'HDC': 'void *', 'HBITMAP': 'void *',
    'HBRUSH': 'void *', 'HPEN': 'void *', 'HFONT': 'void *', 'HMENU': 'void *',
    'HICON': 'void *', 'HINSTANCE': 'void *', 'HMODULE': 'void *', 'HKEY': 'void *',
}
CPP_KEYWORDS = {
    'this', 'new', 'delete', 'class', 'template', 'typename', 'namespace', 'operator',
    'public', 'private', 'protected', 'virtual', 'friend', 'using', 'true', 'false',
    'nullptr', 'const', 'static', 'extern', 'register', 'and', 'or', 'not', 'xor',
    'inline', 'mutable', 'explicit', 'catch', 'throw', 'try', 'typeid', 'wchar_t',
    'char16_t', 'char32_t', 'concept', 'requires', 'union', 'struct', 'enum',
}
OPERATOR_NAMES = {
    '+': 'plus', '-': 'minus', '*': 'star', '/': 'slash', '%': 'percent', '^': 'caret',
    '&': 'amp', '|': 'pipe', '~': 'tilde', '!': 'not', '=': 'assign', '<': 'lt',
    '>': 'gt', '+=': 'pluseq', '-=': 'minuseq', '/=': 'slasheq', '==': 'eqeq',
    '!=': 'noteq', '<=': 'le', '>=': 'ge', '<<': 'shl', '>>': 'shr', '&&': 'andand',
    '||': 'oror', '++': 'inc', '--': 'dec', '[]': 'index', '()': 'call', '->': 'arrow',
    ',': 'comma', 'new': 'new', 'delete': 'delete',
}
RESERVED_TYPE_NAMES = set(TYPE_MAP.values()) | set(TYPE_MAP.keys()) | {
    'int', 'char', 'float', 'double', 'long', 'short', 'unsigned', 'signed', 'void',
    'bool', 'size_t', 'ssize_t', 'uintptr_t', 'intptr_t', 'ptrdiff_t', 'wchar_t',
    'int8_t', 'int16_t', 'int32_t', 'int64_t', 'uint8_t', 'uint16_t', 'uint32_t',
    'uint64_t', 'char8_t', 'char16_t', 'char32_t', 'nullptr_t', 'auto', 'Any', 'code_t',
    # provided by the C/C++ runtime, must not be re-typedef'd
    'time_t', 'clock_t', 'mbstate_t', 'FILE', 'va_list', 'type_info', 'exception',
    'div_t', 'ldiv_t', 'lldiv_t', 'tm', 'nothrow_t', 'new_handler', 'terminate_handler',
    # MSVC/UCRT typedefs that collide with the generated placeholders
    'onexit_t', '_onexit_t', 'errno_t', 'rsize_t',
}
CTRL_KEYWORDS = {
    'if', 'else', 'for', 'while', 'do', 'switch', 'case', 'default', 'break', 'continue',
    'return', 'goto', 'sizeof', 'typedef', 'operator', 'and', 'or', 'not', 'xor',
    'alignof', 'decltype', 'noexcept', 'static_assert', 'thread_local', 'asm',
}
BUILTIN_TYPE_RE = re.compile(
    r'^(?:const\s+|volatile\s+)*(?:unsigned\s+|signed\s+)?'
    r'(?:char|short|int|long(?:\s+long)?|float|double|void|bool|_Bool|'
    r'__int8|__int16|__int32|__int64|size_t|ssize_t|uintptr_t|intptr_t|'
    r'[ui]nt(?:8|16|32|64)_t|Any|code_t|[A-Za-z_]\w*)(?:\s*\*)*$')
DELIM = re.compile(r'^//(?:-{10,}|={10,})\s*$')
BAD_NAME = re.compile(r'[`\'"$?\\ ]')      # bad characters in a *name*
BAD_BODY = re.compile(r'[`$]')               # characters that cannot appear in C++ code


def flat_ident(name):
    n = name.strip()
    if n.startswith('~'):
        n = 'dtor_' + n[1:]
    n = re.sub(r'^operator\s*(.*)$',
               lambda m: 'operator_' + OPERATOR_NAMES.get(m.group(1).strip(), 'op'), n)
    n = n.replace('::', '_')
    n = re.sub(r'[^A-Za-z0-9_]', '_', n)
    n = re.sub(r'_+', '_', n).strip('_') or 'anon'
    if n[0].isdigit():
        n = 'n_' + n
    if n in CPP_KEYWORDS:
        n = 'id_' + n
    return n


def strip_templates(text, bases):
    out, i, n = [], 0, len(text)
    while i < n:
        ch = text[i]
        if ch.isalpha() or ch == '_' or ch == '~':
            j = i
            while j < n and (text[j].isalnum() or text[j] in '_:~'):
                j += 1
            word = text[i:j]
            if j < n and text[j] == '<' and word.lstrip('~') in bases:
                depth, k = 0, j
                while k < n:
                    if text[k] == '<':
                        depth += 1
                    elif text[k] == '>':
                        depth -= 1
                        if depth == 0:
                            break
                    elif text[k] in ';{}':
                        break
                    k += 1
                if k < n and text[k] == '>' and depth == 0:
                    out.append(word)
                    i = k + 1
                    continue
            out.append(word)
            i = j
            continue
        out.append(ch)
        i += 1
    return ''.join(out)


def load_blocks(path):
    lines = open(path, encoding='utf-8', errors='replace').read().split('\n')
    blocks, i = [], 0
    while i < len(lines):
        if DELIM.match(lines[i]) and i + 3 < len(lines):
            sig, hdr = lines[i + 1][3:].strip(), lines[i + 2][3:].strip()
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
    start = body.find('{')
    if start < 0:
        return None, None
    head = body[:start].strip()
    depth, end = 0, None
    for idx in range(start, len(body)):
        if body[idx] == '{':
            depth += 1
        elif body[idx] == '}':
            depth -= 1
            if depth == 0:
                end = idx + 1
                break
    return (head, body[start:end]) if end else (None, None)


QUALIFIED = re.compile(r'(?<![A-Za-z0-9_])(~?[A-Za-z_][A-Za-z0-9_]*(?:::[A-Za-z_~][A-Za-z0-9_]*)+)')


def flatten_names(text):
    """CPaintDoc::OnPaint -> CPaintDoc_OnPaint, ~CString -> dtor_CString ..."""
    def repl(m):
        return flat_ident(m.group(1))
    text = QUALIFIED.sub(repl, text)
    text = re.sub(r'\boperator\s*(\+\+|--|->\*|->|<<=|>>=|<<|>>|<=|>=|==|!=|&&|\|\||'
                  r'\+=|-=|\*=|/=|%=|&=|\|=|\^=|\+|-|\*|/|%|\^|&|\||~|!|=|<|>|\(\)|\[\])\(?',
                  lambda m: 'operator_' + OPERATOR_NAMES.get(m.group(1), 'op') , text)
    return text


def split_params(text):
    out, depth, cur = [], 0, ''
    for ch in text:
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
            continue
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def valid_sig(ret, params):
    """Reject signatures that cannot be expressed in C++ (template leftovers,
    references, qualifiers that survived flattening)."""
    bad = set('()<>&:')
    if any(c in params for c in bad) or any(c in ret for c in bad):
        return False
    if not ret.strip():
        return False
    # the return type must be a single (possibly pointer) type, not "long _tlgWriteTemplate"
    return bool(BUILTIN_TYPE_RE.match(ret.strip()))


def drop_leading_comments(text):
    """Ghidra puts /* ... */ notes before the definition; they may contain
    parentheses and break signature parsing."""
    lines = text.split('\n')
    i = 0
    while i < len(lines):
        t = lines[i].strip()
        if not t or t.startswith('//'):
            i += 1
            continue
        if t.startswith('/*'):
            while i < len(lines) and '*/' not in lines[i]:
                i += 1
            i += 1
            continue
        break
    return '\n'.join(lines[i:])


LABEL_LINE = re.compile(r'^(\s*)(LAB_[0-9A-Za-z_]+:)\s*$')


def fix_bare_labels(text):
    """A goto target may land on the last statement of a block, which the
    decompiler emits as `LAB_x:` right before `}` or `} while (...)`.  C++ needs
    a statement after a label, so such a label gets an empty statement."""
    lines = text.split('\n')
    for i, line in enumerate(lines):
        m = LABEL_LINE.match(line)
        if not m:
            continue
        nxt = next((l.strip() for l in lines[i + 1:] if l.strip()), '')
        if nxt.startswith('}') or nxt.startswith('while'):
            lines[i] = f'{m.group(1)}{m.group(2)};'
    return '\n'.join(lines)


def parse_function(b):
    body = drop_leading_comments(b['body'])
    body = strip_templates(body, BASES)
    body = flatten_names(body)
    body = re.sub(r'\bthis\b', 'self', body)
    head, fbody = split_def(body)
    if head is None:
        return None
    lp, rp = head.find('('), head.rfind(')')
    if lp < 0 or rp < lp:
        return None
    before, params = head[:lp], head[lp + 1:rp]
    parts = re.sub(r'__(thiscall|cdecl|fastcall|stdcall|ptr64|unaligned)', ' ', before).split()
    if not parts:
        return None
    name, ret = parts[-1], ' '.join(parts[:-1]) or 'void'

    def conv(s):
        for k in sorted(TYPE_MAP, key=len, reverse=True):
            s = re.sub(r'\b' + re.escape(k) + r'\b', TYPE_MAP[k], s)
        return s

    ret_c, params_c = conv(ret) or 'void', conv(params).strip()
    if not valid_sig(ret_c, params_c):
        return None

    # normalise parameter names (Ghidra sometimes names "this" after the class,
    # which collides with the type rewriting below)
    body_c = conv(fbody)
    if params_c.strip() in ('', 'void'):
        params_c = 'void'
    else:
        new_params = []
        for i, part in enumerate(split_params(params_c)):
            part = part.strip()
            m = re.search(r'([A-Za-z_]\w*)\s*$', part)
            if m:
                name, typ = m.group(1), part[:m.start()].strip()
                if typ:
                    new_params.append(f'{typ} p{i}')
                    body_c = re.sub(r'\b' + re.escape(name) + r'\b', f'p{i}', body_c)
                    continue
                new_params.append(f'{name} p{i}')
                continue
            new_params.append(f'{part} p{i}')
        params_c = ', '.join(new_params)
    return {'name': name, 'flat': flat_ident(name), 'ret': ret_c,
            'params': params_c, 'body': body_c,
            'sig': b['sig'], 'addr': b['addr']}


PRELUDE = r'''// Generated from Ghidra pseudocode of a decompiled PE. Compiles and links.
// Functions whose machine code could not be transliterated are stubs (STUBBED).
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cmath>
#include <cstdio>
#include <cstdarg>
#include <ctime>
#include <exception>
#include <typeinfo>
#include <new>
using std::type_info;
using std::exception;
using std::nothrow_t;
#if !defined(_MSC_VER) && !defined(__STDC_LIB_EXT1__)
typedef std::size_t rsize_t;      // C11 Annex K, borrowed from the CRT headers
#endif
#define __thiscall
#define __cdecl
#define __fastcall
#define __stdcall
#define __ptr64
#define __unaligned
#define __restrict

struct Any {
    template <class T> operator T() const { return T(); }
    template <class T> Any& operator=(T) { return *this; }
    Any& operator=(const Any&) = default;
    operator bool() const { return false; }
    Any operator[](long) const { return Any(); }
    Any operator[](int) const { return Any(); }
    template <class T> Any operator+(T) const { return Any(); }
    template <class T> Any operator-(T) const { return Any(); }
    template <class T> Any operator*(T) const { return Any(); }
    template <class T> Any operator/(T) const { return Any(); }
    template <class T> Any operator%(T) const { return Any(); }
    template <class T> Any operator&(T) const { return Any(); }
    template <class T> Any operator|(T) const { return Any(); }
    template <class T> Any operator^(T) const { return Any(); }
    template <class T> Any operator<<(T) const { return Any(); }
    template <class T> Any operator>>(T) const { return Any(); }
    template <class T> Any& operator+=(T) { return *this; }
    template <class T> Any& operator-=(T) { return *this; }
    template <class T> Any& operator*=(T) { return *this; }
    template <class T> Any& operator/=(T) { return *this; }
    template <class T> Any& operator&=(T) { return *this; }
    template <class T> Any& operator|=(T) { return *this; }
    template <class T> Any& operator^=(T) { return *this; }
    template <class T> Any& operator<<=(T) { return *this; }
    template <class T> Any& operator>>=(T) { return *this; }
    template <class T> bool operator==(T) const { return false; }
    template <class T> bool operator!=(T) const { return true; }
    template <class T> bool operator<(T) const { return false; }
    template <class T> bool operator>(T) const { return false; }
    template <class T> bool operator<=(T) const { return false; }
    template <class T> bool operator>=(T) const { return false; }
    Any operator-() const { return Any(); }
    Any operator~() const { return Any(); }
    bool operator!() const { return true; }
    Any& operator++() { return *this; }
    Any operator++(int) { return Any(); }
    Any& operator--() { return *this; }
    Any operator--(int) { return Any(); }
};
template <class T> inline Any operator+(T, Any) { return Any(); }
template <class T> inline Any operator-(T, Any) { return Any(); }
template <class T> inline Any operator*(T, Any) { return Any(); }
template <class T> inline Any operator/(T, Any) { return Any(); }
template <class T> inline Any operator&(T, Any) { return Any(); }
template <class T> inline Any operator|(T, Any) { return Any(); }
template <class T> inline Any operator^(T, Any) { return Any(); }
template <class T> inline Any operator<<(T, Any) { return Any(); }
template <class T> inline Any operator>>(T, Any) { return Any(); }
template <class T> inline bool operator==(T, Any) { return false; }
template <class T> inline bool operator!=(T, Any) { return true; }
template <class T> inline bool operator<(T, Any) { return false; }
template <class T> inline bool operator>(T, Any) { return false; }

typedef Any code_t(...);
inline Any ext_call() { return Any(); }

// Stand-in for an imported symbol or an unresolved global: callable, and
// convertible to any type, so pseudocode using it as a value still compiles.
template <class T> inline uint8_t *__mk_addr_of(T &v) { return (uint8_t *)&v; }

struct ExtAny {
    template <class... A> Any operator()(A...) const { return Any(); }
    template <class T> operator T() const { return T(); }
    operator bool() const { return false; }
    template <class T> ExtAny& operator=(T) { return *this; }
    template <class T> bool operator==(T) const { return false; }
    template <class T> bool operator!=(T) const { return true; }
    template <class T> bool operator<(T) const { return false; }
    template <class T> bool operator>(T) const { return false; }
    template <class T> bool operator<=(T) const { return false; }
    template <class T> bool operator>=(T) const { return false; }
    ExtAny& operator=(const ExtAny&) = default;
    Any operator[](long) const { return Any(); }
    Any operator[](int) const { return Any(); }
    template <class T> Any operator+(T) const { return Any(); }
    template <class T> Any operator-(T) const { return Any(); }
    template <class T> Any operator&(T) const { return Any(); }
    template <class T> Any operator|(T) const { return Any(); }
    template <class T> Any operator*(T) const { return Any(); }
    template <class T> Any operator->*(T) const { return Any(); }
    template <class T> ExtAny& operator+=(T) { return *this; }
    ExtAny operator-() const { return *this; }
    ExtAny operator~() const { return *this; }
    bool operator!() const { return true; }
    ExtAny& operator++() { return *this; }
    ExtAny operator++(int) { return *this; }
};
template <class T> inline bool operator==(T, ExtAny) { return false; }
template <class T> inline bool operator!=(T, ExtAny) { return true; }
template <class T> inline Any operator+(T, ExtAny) { return Any(); }
template <class T> inline Any operator*(T, ExtAny) { return Any(); }

template <class A, class B> inline uint64_t CONCAT44(A a, B b) { return (uint64_t(uint32_t(a)) << 32) | uint32_t(b); }
template <class A, class B> inline uint32_t CONCAT31(A a, B b) { return (uint32_t(uint8_t(a) & 1) << 31) | (uint32_t(b) & 0x7fffffffu); }
template <class A, class B> inline uint32_t CONCAT22(A a, B b) { return (uint32_t(uint16_t(a) & 3) << 16) | (uint32_t(b) & 0xffffu); }
template <class A, class B> inline uint32_t CONCAT13(A a, B b) { return (uint32_t(uint8_t(a) & 1) << 24) | (uint32_t(b) & 0xffffffu); }
template <class A, class B> inline uint32_t CONCAT11(A a, B b) { return (uint32_t(uint8_t(a)) << 8) | uint8_t(b); }
template <class T> inline uint32_t SUB84(T v, int n) { return uint32_t(uint64_t(v) >> (n * 8)); }
template <class T> inline uint8_t  SUB41(T v, int n) { return uint8_t(uint64_t(v) >> (n * 8)); }
'''

BASES = set()
HIST = collections.Counter()


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    opts = {}
    for a in sys.argv[1:]:
        if a.startswith('--'):
            k, _, v = a[2:].partition('=')
            opts[k] = v
    rec_dir, raw_c, tdump, out_dir = args[:4]
    limit = int(opts.get('limit', 0))
    deadline = time.time() + int(opts.get('deadline', 1500))
    os.makedirs(out_dir, exist_ok=True)
    tmp = tempfile.mkdtemp(prefix='mkcomp_')

    blocks = load_blocks(raw_c)
    if limit:
        blocks = blocks[:limit]
    print(f"blocks: {len(blocks)}", flush=True)

    global BASES
    BASES = {x for x in re.findall(r'([A-Za-z_][A-Za-z0-9_:~]*)\s*<',
                                   '\n'.join(b['body'] for b in blocks)) if len(x) > 1}

    type_table = {}
    with open(tdump) as f:
        next(f)
        for line in f:
            p = line.rstrip('\n').split('\t')
            if len(p) < 4:
                continue
            name, kind, size, comps = p[0], p[1], p[2], p[3]
            prev = type_table.get(name)
            if prev is None or (comps and not prev):
                type_table[name] = comps
    real_types = {n: (0, c) for n, c in type_table.items() if c}
    empty_types = {n for n, c in type_table.items() if not c}

    funcs, dropped = [], 0
    for b in blocks:
        f = parse_function(b)
        if f is None or BAD_NAME.search(f['name']) or BAD_BODY.search(f['body']):
            dropped += 1
            continue
        funcs.append(f)
    # ---- the real import table of the original binary (see recovered/imports/)
    WIN_DLLS = ('KERNEL32', 'USER32', 'GDI32', 'ADVAPI32', 'COMCTL32', 'COMDLG32',
                'SHELL32', 'SHLWAPI', 'OLE32', 'OLEAUT32', 'PROPSYS', 'RPCRT4',
                'WINMM', 'DismApi', 'msvcrt', 'gdiplus', 'api-ms-win')
    IMPORTS = {}          # short name -> (dll, ordinal)
    imp_path = os.environ.get('IMPORTS_JSON') or \
        os.path.join(rec_dir, '..', 'imports', 'mspaint_imports.json')
    if not os.path.exists(imp_path):
        imp_path = os.path.join(os.path.dirname(os.path.abspath(rec_dir)),
                                'imports', 'mspaint_imports.json')
    if os.path.exists(imp_path):
        raw = json.load(open(imp_path, encoding='utf-8'))
        for item in raw.get('imports', []):
            full = item.get('resolved')
            if not full:
                continue
            short = full
            if short.startswith('?'):                     # MSVC mangled name
                short = short[1:].split('@@')[0]
            short = short.split('@')[0]
            IMPORTS.setdefault(short, (item['dll'], item.get('value')))
        win = sorted(n for n, (d, _) in IMPORTS.items()
                     if d.rsplit('.', 1)[0].startswith(WIN_DLLS))
        mfc = sorted(n for n, (d, _) in IMPORTS.items() if 'MFC42' in d.upper())
        print(f'imports: {len(IMPORTS)} symbols resolved '
              f'({len(win)} Win32, {len(mfc)} MFC42u)', flush=True)
    else:
        print('imports: no import table found, using stand-ins only', flush=True)

    # ---- classify unknown identifiers used in function bodies and rewrite them:
    #      type position -> uint8_t, value position -> __ext_<name> shim object
    LOCAL_RE = re.compile(r'^(p\d+$|param_|local_|LAB_|code_r|'
                          r'[a-z]Var\d|uVar|iVar|pVar|bVar|cVar|sVar|fVar|dVar|lVar|'
                          r'SUB|CONCAT|thunk_)')
    type_pos, value_pos = set(), set()
    for f in funcs:
        b = f['body']
        for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\*', b):
            type_pos.add(m.group(1))
        for m in re.finditer(r'\(\s*([A-Za-z_]\w*)\s*\*+\s*\)', b):
            type_pos.add(m.group(1))
        for m in re.finditer(r'\(\s*([A-Za-z_]\w*)\s*\)', b):
            type_pos.add(m.group(1))
        for m in re.finditer(r'\b([A-Za-z_]\w*)\s+(?:\*+\s*)?([A-Za-z_]\w*)\s*[;=\[]',
                             b):
            type_pos.add(m.group(1))
        for part in f['params'].split(','):
            m = re.search(r'([A-Za-z_]\w*)\s*$', part.strip())
            head = part[:m.start()] if m else part
            type_pos.update(re.findall(r'\b[A-Za-z_]\w*\b', head))
        type_pos.update(re.findall(r'\b[A-Za-z_]\w*\b', f['ret']))
        value_pos.update(re.findall(r'\b[A-Za-z_]\w*\b', b))

    NAMESPACES = {'std', 'stdext', '__std', 'std_detect'}
    known_types = ({flat_ident(n) for n in type_table} | set(RESERVED_TYPE_NAMES)
                   | set(TYPE_MAP.keys()) | set(TYPE_MAP.values()))
    defined_funcs = {f['flat'] for f in funcs}
    PRIM = set(RESERVED_TYPE_NAMES) | set(TYPE_MAP.values())
    unknown = (type_pos | value_pos) - known_types - defined_funcs - PRIM \
        - CPP_KEYWORDS - CTRL_KEYWORDS - NAMESPACES
    unknown = {n for n in unknown if re.fullmatch(r'[A-Za-z_]\w*', n)
               and not LOCAL_RE.match(n)}
    known_imports = {n for n in unknown if n in IMPORTS}
    unknown -= known_imports
    body_types = {n for n in unknown if n in type_pos}
    body_globals = set(unknown)

    ID_RE = re.compile(r'(?<![A-Za-z0-9_])([A-Za-z_]\w*)')

    def protect(text):
        lits = []

        def _p(m):
            lits.append(m.group(0))
            return '\x01%d\x01' % (len(lits) - 1)
        return re.sub(r'(?:L|u8|u|U)?(?:"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\')',
                      _p, text), lits

    def restore(text, lits):
        return re.sub('\x01(\\d+)\x01', lambda m: lits[int(m.group(1))], text)

    def rewrite(text, mode='body'):
        """Type context -> uint8_t, value context -> __ext_<name>; never touch
        member names (after . -> ::) and string/char literals."""
        text, lits = protect(text)
        out, last = [], 0
        for m in ID_RE.finditer(text):
            n = m.group(1)
            if n not in unknown:
                continue
            i, j = m.start(1), m.end(1)
            pre = text[max(0, i - 40):i]
            post = text[j:j + 48]
            if re.search(r'(?:->|\.|::)\s*$', pre):
                continue                                  # member / qualified name
            is_type = False
            if n in body_types:
                if mode == 'type':
                    is_type = True
                elif re.match(r'\s*\*+\s*[A-Za-z_]\w*', post):
                    is_type = True                        # T *p
                elif re.match(r'\s+[A-Za-z_]\w*\s*[;=,)\[{]', post):
                    is_type = True                        # T p;  T p = ...
                elif re.search(r'sizeof\s*\(\s*$', pre):
                    is_type = True
                elif re.search(r'[(,]\s*$', pre) and re.match(r'\s*\*+\s*\)', post):
                    is_type = True                        # (T *)
                elif re.search(r'[(,]\s*$', pre) and re.match(r'\s*\)', post):
                    tail = text[j + re.match(r'\s*\)', post).end():]
                    is_type = bool(re.match(r'\s*(?:[*&(]|[A-Za-z_0-9"\'])', tail))
            if not is_type and re.search(r'&\s*$', pre):
                cut = i
                while cut > last and text[cut - 1] in ' \t':
                    cut -= 1
                if cut > last and text[cut - 1] == '&':
                    cut -= 1
                out.append(text[last:cut])
                out.append('__mk_addr_of(__ext_%s)' % n)
                last = j
                continue
            out.append(text[last:i])
            out.append('uint8_t' if is_type else '__ext_' + n)
            last = j
        out.append(text[last:])
        return restore(''.join(out), lits)

    # locals of unknown struct types that get dereferenced -> one generic record type
    OPAQUE_MEMBERS = set()
    for f in funcs:
        body = f['body']
        for t in sorted(body_types, key=len, reverse=True):
            for m in re.finditer(r'(?<![\w.>])' + re.escape(t) +
                                 r'\s*\*?\s*([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*[;=]', body):
                var = m.group(1)
                mems = set(re.findall(
                    r'(?<![\w.>])' + re.escape(var) +
                    r'\s*(?:\[[^\]]*\]\s*)?(?:\.|->)\s*([A-Za-z_]\w*)', body))
                if not mems:
                    continue
                OPAQUE_MEMBERS.update(mems)
                decl = m.group(0)
                body = body[:m.start()] + decl.replace(t, '__Opaque', 1) + body[m.end():]
        f['body'] = body

    for f in funcs:
        f['params'] = re.sub(r'\.\.\.\s*[A-Za-z_]\w*', '...', f['params'])
        f['ret'] = rewrite(f['ret'], 'type')
        f['params'] = rewrite(f['params'], 'type')
        f['body'] = fix_bare_labels(rewrite(f['body'], 'body'))
    print(f"rewritten identifiers: types={len(body_types)} globals={len(body_globals)}",
          flush=True)

    # a value the body dereferences must really be a pointer; types we cannot
    # resolve (LPBITMAPINFO, LPOPENFILENAMEW, ...) become the generic record
    type_flats = {flat_ident(n) for n in real_types} | {flat_ident(n) for n in empty_types}
    for f in funcs:
        parts = []
        for part in f['params'].split(','):
            m = re.match(r'\s*([A-Za-z_]\w*)\s*(\*+)?\s*([A-Za-z_]\w*)\s*$', part)
            if m and not m.group(2):
                var = m.group(3)
                deref = re.search(r'\b' + var + r'\s*(?:\[[^\]]*\]\s*)?->\s*([A-Za-z_]\w*)',
                                  f['body'])
                if deref:
                    mems = set(re.findall(
                        r'\b' + var + r'\s*(?:\[[^\]]*\]\s*)?->\s*([A-Za-z_]\w*)', f['body']))
                    OPAQUE_MEMBERS.update(mems)
                    if (m.group(1) in PRIM or m.group(1) not in type_flats
                            or flat_ident(m.group(1)) in empty_types):
                        part = f'__Opaque * {var}'
                    else:
                        part = f'{m.group(1)} * {var}'
            parts.append(part)
        f['params'] = ','.join(parts)

    # globals whose fields the code touches: declare them as __Opaque records
    OPAQUE_GLOBALS = set()
    for f in funcs:
        for var, t in []:
            pass
        for m in re.finditer(r'(?<![\w.>])([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*(?:\.|->)\s*([A-Za-z_]\w*)',
                             f['body']):
            var, mem = m.group(1), m.group(2)
            if var in body_globals:
                OPAQUE_GLOBALS.add(var)
                OPAQUE_MEMBERS.add(mem)

    # ---- which members do bodies access on values of known struct types?
    used_members = collections.defaultdict(set)
    for f in funcs:
        var_type = {}
        for part in f['params'].split(','):
            m = re.match(r'\s*([A-Za-z_]\w*)\s*\**\s*([A-Za-z_]\w*)\s*$', part)
            if m:
                var_type[m.group(2)] = flat_ident(m.group(1))
        for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\*?\s*([A-Za-z_]\w*)'
                             r'\s*(?:\[[^\]]*\])?\s*[;=]', f['body']):
            var_type.setdefault(m.group(2), flat_ident(m.group(1)))
        for var, t in var_type.items():
            if t not in type_flats or var in ('return', 'else', 'if'):
                continue
            for m in re.finditer(r'(?<![\w.>])' + re.escape(var) +
                                 r'\s*(?:\[[^\]]*\])*\s*(?:\.|->)\s*([A-Za-z_]\w*)',
                                 f['body']):
                used_members[t].add(m.group(1))

    seen = collections.Counter()
    for f in funcs:
        seen[f['flat']] += 1
        if seen[f['flat']] > 1:
            f['flat'] = f'{f["flat"]}_{seen[f["flat"]]}'
    for f in funcs:
        f['state'] = 'full'
    print(f"functions: {len(funcs)} (dropped unparsable: {dropped})", flush=True)

    # ---------------- types
    known = {flat_ident(n) for n in real_types} | {flat_ident(n) for n in empty_types}
    prim = {'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t', 'int8_t', 'int16_t',
            'int32_t', 'int64_t', 'float', 'double', 'void'}
    tdefs = []
    defined_flats = set()
    for name, (sz, comps) in sorted(real_types.items()):
        flat = flat_ident(name)
        fields, off, bad = [], 0, False
        for c in comps.split(';'):
            try:
                o, ln, fname, tname = c.split(',', 3)
                o, ln = int(o), int(ln)
            except ValueError:
                bad = True
                break
            if o > off:
                fields.append(f'  uint8_t _pad{off:02x}[{o - off}];')
            ftype = TYPE_MAP.get(tname, flat_ident(tname))
            nm = flat_ident(fname) if fname else f'_{o:x}_{ln:x}_'
            if ftype == 'void':
                fields.append(f'  uintptr_t {nm}; // {tname}')
            elif ftype in prim:
                fields.append(f'  {ftype} {nm};')
            else:
                fields.append(f'  uint8_t {nm}[{max(ln, 1)}]; // {tname}')
            off = o + ln
        if (flat in defined_flats or name in RESERVED_TYPE_NAMES
                or flat in RESERVED_TYPE_NAMES or name in CTRL_KEYWORDS
                or flat in CTRL_KEYWORDS or not re.fullmatch(r'[A-Za-z_][A-Za-z0-9_]*', flat)):
            continue
        defined_flats.add(flat)
        have = {re.search(r'([A-Za-z_]\w*)\s*[;\[]', x).group(1)
                for x in fields if ';' in x and re.search(r'([A-Za-z_]\w*)\s*[;\[]', x)}
        extra_f = [f'  Any {n};' for n in sorted(used_members.get(flat, ()))
                   if n not in have and n not in prim]
        if extra_f:
            fields.extend(extra_f)
            bad = False
        if bad or not fields:
            tdefs.append(f'typedef uint8_t {flat}; // {name} (size {sz})')
        else:
            if sz > off:
                fields.append(f'  uint8_t _tail[{sz - off}];')
            tdefs.append('struct ' + flat + ' {\n' + '\n'.join(fields) +
                         f'\n  {flat}() {{ }}'
                         f'\n  template <class T> {flat}(T) {{ }}'
                         f'\n  template <class T> {flat}& operator=(T) {{ return *this; }}'
                         '\n};')
    for name in sorted(empty_types):
        flat = flat_ident(name)
        if (flat in defined_flats or name in RESERVED_TYPE_NAMES
                or flat in RESERVED_TYPE_NAMES or name in CTRL_KEYWORDS
                or flat in CTRL_KEYWORDS or not re.fullmatch(r'[A-Za-z_][A-Za-z0-9_]*', flat)):
            continue
        defined_flats.add(flat)
        mem = sorted(n for n in used_members.get(flat, ()) if n not in prim)
        if mem:
            tdefs.append('struct ' + flat + ' {\n' +
                         '\n'.join(f'  Any {n};' for n in mem) +
                         f'\n  {flat}() {{ }}'
                         f'\n  template <class T> {flat}(T) {{ }}'
                         f'\n  template <class T> {flat}& operator=(T) {{ return *this; }}'
                         '\n}; // ' + name)
        else:
            tdefs.append(f'typedef uint8_t {flat}; // {name}')

    # ---------------- external calls
    defined = {f['flat'] for f in funcs}
    called = collections.Counter()
    for f in funcs:
        called.update(re.findall(r'\b([A-Za-z_][A-Za-z0-9_]*)\s*\(', f['body']))
    kw = {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'case', 'do', 'else', 'catch',
          'CONCAT44', 'CONCAT31', 'CONCAT22', 'CONCAT13', 'CONCAT11', 'SUB84', 'SUB41'}
    PRELUDE_NAMES = {'Any', 'ExtAny', '__Opaque', '__mk_addr_of', 'CONCAT11', 'CONCAT13',
                     'CONCAT22', 'CONCAT31', 'CONCAT44', 'SUB41', 'SUB84', 'code_t'}
    externs = sorted(n for n in called if n not in defined and n not in kw
                     and n not in PRELUDE_NAMES and not n.startswith('__mk_')
                     and n not in TYPE_MAP and n not in known
                     and n not in CTRL_KEYWORDS and n not in CPP_KEYWORDS
                     and re.fullmatch(r'[A-Za-z_][A-Za-z0-9_]*', n))
    print(f"externals: {len(externs)}", flush=True)

    extra_types = []
    extra_globals = []

    def decl_only(params):
        """Drop parameter names: 'uint8_t * p, int n' -> 'uint8_t *, int'."""
        if params.strip() in ('', 'void'):
            return 'void'
        out = []
        for part in params.split(','):
            toks = part.split()
            if len(toks) > 1 and re.fullmatch(r'[A-Za-z_]\w*', toks[-1]):
                toks = toks[:-1]
            out.append(' '.join(toks).strip() or 'uint64_t')
        return ', '.join(out)

    extra_globals.extend(sorted('__ext_' + n for n in body_globals))
    all_signature_text = ' '.join(f['ret'] + ' ' + f['params'] for f in funcs)

    def write_header():
        emitted = set(defined_flats)

        def placeholders(names):
            out = []
            for n in sorted(set(names)):
                if (n in emitted or n in RESERVED_TYPE_NAMES or n in CTRL_KEYWORDS
                        or not re.fullmatch(r'[A-Za-z_][A-Za-z0-9_]*', n)):
                    continue
                if not re.search(r'\b' + re.escape(n) + r'\b', all_signature_text):
                    continue
                emitted.add(n)
                out.append(f'typedef uint8_t {n}; // placeholder')
            return out

        ph = placeholders(extra_types)
        real_externs = [n for n in externs if n not in emitted and n not in extra_globals
                        and n not in PRIM]
        def gdecl(n):
            base = n[6:] if n.startswith('__ext_') else n
            return (f'inline __Opaque {n};' if base in OPAQUE_GLOBALS
                    else f'inline ExtAny {n};')
        globals_decl = [gdecl(n) for n in dict.fromkeys(extra_globals)
                        if n not in emitted and n not in defined and n not in PRIM]
        opaque = ('struct __Opaque {\n' +
                  '\n'.join(f'  Any {n};' for n in sorted(OPAQUE_MEMBERS)) +
                  '\n  __Opaque() { }\n'
                  '  template <class T> __Opaque(T) { }\n'
                  '  template <class T> __Opaque& operator=(T) { return *this; }\n'
                  '  __Opaque& operator[](int) { return *this; }\n'
                  '  __Opaque& operator[](unsigned) { return *this; }\n'
                  '  __Opaque* operator->() { return this; }\n'
                  '}; // generic record for opaque locals\n') if OPAQUE_MEMBERS else ''
        win_used = [n for n in real_externs if n in IMPORTS
                    and IMPORTS[n][0].rsplit('.', 1)[0].startswith(WIN_DLLS)]
        mfc_used = [n for n in real_externs if n in IMPORTS and n not in win_used]
        dlls = sorted({IMPORTS[n][0] for n in win_used})
        imp = ['\n// ---- imports of the original mspaint.exe '
               f'({len(win_used)} Win32 symbols from {len(dlls)} DLLs) ----',
               '#if defined(_WIN32)',
               '#  ifndef WIN32_LEAN_AND_MEAN',
               '#    define WIN32_LEAN_AND_MEAN',
               '#  endif',
               '#  include <windows.h>',
               '#  include <objbase.h>',
               '#  include <shlobj.h>',
               '#  include <commctrl.h>',
               ] + [f'#  pragma comment(lib, "{d.rsplit(".", 1)[0]}.lib")' for d in dlls
                    if not d.lower().startswith('api-ms-win')] + [
               '#else',
               '// off-Windows: callable stand-ins, the names are the real import names']
        imp += [f'inline ExtAny {n};' for n in win_used]
        imp += ['#endif']
        if mfc_used:
            imp += ['\n// MFC42u.dll imports (ordinal exports, no headers available)']
            imp += [f'inline ExtAny {n}; // {IMPORTS[n][0]}!#{IMPORTS[n][1]}'
                    for n in mfc_used]
        header = [PRELUDE, '\n'.join(imp), '\n// ---- types ----'] + \
                 ([opaque] if opaque else []) + tdefs + \
                 ['\n// ---- placeholders for types referenced in signatures ----'] + ph + \
                 ['\n// ---- external helpers that are not imports ----'] + \
                 [f'inline ExtAny {n};' for n in real_externs
                  if n not in IMPORTS] + \
                 ['\n// ---- unresolved globals ----'] + globals_decl + \
                 ['\n// ---- prototypes ----'] + \
                 [f'{f["ret"]} {f["flat"]}('
                  f'{"..." if f["state"] == "stub" else decl_only(f["params"])});'
                  for f in funcs]
        open(os.path.join(out_dir, 'recovered.h'), 'w', encoding='utf-8').write('\n'.join(header))

    write_header()

    # ---------------- chunks (group by original compilation unit when known)
    unit_of = {}
    fcsv = os.path.join(rec_dir, 'functions.csv')
    if os.path.exists(fcsv):
        import csv
        for r in csv.DictReader(open(fcsv, newline='')):
            unit_of[int(r['address'], 16)] = r['cpp'] or ''
    buckets = collections.defaultdict(list)
    misc = 0
    for f in funcs:
        try:
            a = int(f['addr'], 16)
        except ValueError:
            a = 0
        unit = unit_of.get(a, '')
        if not unit:
            misc += 1
            unit = f'_misc{(misc // 200) + 1:02d}.cpp'
        buckets[re.sub(r'[^A-Za-z0-9_.]', '_', unit)].append(f)
    chunks = {name: fs for name, fs in sorted(buckets.items())}
    print(f"chunks: {len(chunks)}", flush=True)

    def write_chunk(name, fs):
        path = os.path.join(tmp, name.replace('.cpp', '') + '.cpp')
        lines = ['#include "recovered.h"',
                 f'// original compilation unit: {name}']
        ranges = []
        cur = len(lines)                                 # physical line count so far
        for f in fs:
            start = cur + 1                              # 1-based, first comment line
            if f['state'] == 'stub':
                body = '{ return {}; }' if f['ret'].replace(' ', '') != 'void' else '{ }'
                lines.append(f'// STUBBED: {f["sig"]}')
                lines.append(f'// address {f["addr"]}')
                def_line = f'{f["ret"]} {f["flat"]}(...) {body}'
            else:
                lines.append(f'// {f["sig"]}')
                lines.append(f'// address {f["addr"]}')
                def_line = f'{f["ret"]} {f["flat"]}({f["params"]}) {f["body"]}'
            lines.append(def_line)
            f['_line'] = start
            ranges.append((start, start + 2 + def_line.count('\n'), f))
            cur = start + 2 + def_line.count('\n')
        text = '\n'.join(lines)
        open(path, 'w', encoding='utf-8').write(text)
        return path, ranges

    def owner(ranges, line):
        best = None
        for st, en, fn in ranges:
            if st <= line:
                best = (st, en, fn)
            elif best is None:
                break
        return best[2] if best else None

    written = {name: write_chunk(name, fs) for name, fs in chunks.items()}
    CXX = os.environ.get('CXX', 'g++')
    FLAGS = ['-std=c++17', '-w', '-fsyntax-only', '-fpermissive', '-I', os.path.abspath(out_dir)]

    JOBS = int(os.environ.get('MKJOBS', '4'))

    def compile_all():
        names = sorted(chunks)
        res = {}
        lock = threading.Lock()
        queue = list(names)

        def worker():
            while True:
                with lock:
                    if not queue:
                        return
                    n = queue.pop(0)
                pr = subprocess.run([CXX] + FLAGS + [written[n][0]],
                                    capture_output=True, text=True)
                with lock:
                    res[n] = (pr.returncode, pr.stderr)

        threads = [threading.Thread(target=worker) for _ in range(min(JOBS, len(names)))]
        for t in threads:
            t.start()
        for t in threads:
            t.join()
        return res

    def emit_empty(name):
        path = written[name][0]
        with open(path, 'w') as fh:
            fh.write('#include "recovered.h"\n'
                     f'// unit {name}: bodies stripped (could not be repaired)\n')
        written[name] = (path, [])

    # make sure the shared header itself compiles before blaming any chunk
    BANNED = set()

    def drop_banned():
        tdefs[:] = [t for t in tdefs
                    if not any(re.match(rf'(?:typedef uint8_t|struct) {re.escape(b)}\b', t)
                               for b in BANNED)]

    probe = os.path.join(tmp, '__probe.cpp')
    open(probe, 'w').write('#include "recovered.h"\n')
    for _ in range(15):
        pr = subprocess.run([CXX] + FLAGS + [probe], capture_output=True, text=True)
        if pr.returncode == 0:
            break
        names = set(re.findall(r"conflicting declaration 'typedef uint8_t (\w+)'", pr.stderr))
        names |= set(re.findall(r"redeclaration of 'typedef uint8_t (\w+)'", pr.stderr))
        names |= set(re.findall(r"'(\w+)' redeclared as different kind of entity", pr.stderr))
        names |= set(re.findall(r"redefinition of '(?:struct|typedef) (\w+)'", pr.stderr))
        names = {n for n in names if re.fullmatch(r'[A-Za-z_]\w*', n)} - BANNED
        if not names:
            print('HEADER DOES NOT COMPILE:', flush=True)
            print('\n'.join([l for l in pr.stderr.split('\n') if 'error:' in l][:12]),
                  flush=True)
            sys.exit(2)
        print('header: dropping clashing typedefs', sorted(names), flush=True)
        BANNED |= names
        drop_banned()
        write_header()
    else:
        print('header: too many iterations', flush=True)

    iteration = 0
    dbg_budget = int(os.environ.get('MKDEBUG', '0'))
    while iteration < 200:
        iteration += 1
        res = compile_all()
        failing = {n: err for n, (rc, err) in res.items() if rc != 0}
        if not failing:
            break
        changed = 0
        for name, err in failing.items():
            path, ranges = written[name]
            base = re.escape(os.path.basename(path))
            if dbg_budget > 0:
                dbg_budget -= 1
                print(f'--- {name} ---')
                print('\n'.join([l for l in err.split('\n') if 'error:' in l][:8]), flush=True)
            bad = [int(m.group(1)) for m in
                   re.finditer(rf'(?:^|[\s/])' + base + r':(\d+):\d*:?\s*error:', err, re.M)]
            if os.environ.get('MKDHIST'):
                for m in re.finditer(r'error: (.*)', err):
                    msg = re.sub(r"'[^']{0,40}'", '<ID>', m.group(1))
                    HIST[msg[:80]] += 1
            blamed = {}
            for ln in bad:
                fn = owner(ranges, ln)
                if fn is not None:
                    blamed[id(fn)] = fn
            fulls = [f for f in blamed.values() if f['state'] == 'full']
            if fulls:
                for f in fulls:
                    f['state'] = 'stub'
                    changed += 1
                written[name] = write_chunk(name, chunks[name])
                continue
            rest = [f for _, _, f in ranges if f['state'] == 'full']
            if rest:                                  # cannot blame by line: whole chunk
                for f in rest:
                    f['state'] = 'stub'
                    changed += 1
                written[name] = write_chunk(name, chunks[name])
            elif ranges and bad:
                print(f'  emptying {name}: {err.strip().splitlines()[0][:90]}', flush=True)
                emit_empty(name)
                changed += 1
            elif not bad:
                print(f'  {name}: error is not in this chunk (header?), leaving it',
                      flush=True)
        print(f'iter {iteration}: failing={len(failing)} stubbed={changed}', flush=True)
        if not changed:
            break
        write_header()
        for name in chunks:
            written[name] = write_chunk(name, chunks[name])

    # ---------------- final assembly of the deliverable
    dst = os.path.join(out_dir, 'src')
    os.makedirs(dst, exist_ok=True)
    for old in os.listdir(dst):
        os.remove(os.path.join(dst, old))
    for name in chunks:
        shutil.copy(written[name][0], os.path.join(dst, os.path.basename(written[name][0])))

    if os.environ.get('MKDHIST'):
        for msg, n in HIST.most_common(25):
            print(f'{n:5d}  {msg}', flush=True)
    stats = collections.Counter(f['state'] for f in funcs)
    print("STATS", dict(stats), flush=True)
    json.dump({'total': len(funcs), 'states': dict(stats),
               'externals': len(externs), 'chunks': len(chunks),
               'dropped': dropped, 'iterations': iteration},
              open(os.path.join(out_dir, 'stats.json'), 'w'), indent=1)
    shutil.rmtree(tmp, ignore_errors=True)


if __name__ == '__main__':
    main()
