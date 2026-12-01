#!/usr/bin/env python3
"""Rebuild an approximate source tree for mspaint.exe.

Inputs:
  recovered/mspaint/symbols.csv          (Ghidra export: address,size,name,signature,...)
  recovered/mspaint/decompiled/src/_unknown.cpp.c   (all decompiled functions)
Outputs:
  recovered/mspaint/src/<obj>.c          decompiled C grouped by original compilation unit
  recovered/mspaint/include/<class>.h    declarations grouped by class/namespace
  recovered/mspaint/functions.csv        address,obj,cpp,class,name,signature,size
  recovered/mspaint/modules.csv          obj -> function count
"""
import csv, os, re, sys, struct, collections

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pdb_modules import msf, pe_sections
from pdb_modinfo import parse as parse_modinfo

ROOT = sys.argv[1] if len(sys.argv) > 1 else "recovered/mspaint"
PDB = sys.argv[2] if len(sys.argv) > 2 else "symbols/mspaint.pdb"
EXE = sys.argv[3] if len(sys.argv) > 3 else "symbols/mspaint_x64.exe"
S_PROC = {0x1110, 0x110F, 0x1147, 0x1146}

def module_functions(pdb, exe):
    st = msf(pdb)
    ib, secs = pe_sections(exe)
    s = st[3]
    mi_sz, = struct.unpack_from('<i', s, 24)
    recs, _ = parse_modinfo(s[64:64+mi_sz], len(st), lambda i: len(st[i]))
    addr2obj = {}
    for r in recs:
        idx = r['istream']
        if idx == 0xFFFF or idx >= len(st) or not st[idx]:
            continue
        stream = st[idx]
        best = {}
        # module streams here may carry a 4-byte prefix before the record list
        for start in (0, 4):
            found = {}
            pos = start
            while pos + 4 <= len(stream):
                rl, rt = struct.unpack_from('<HH', stream, pos)
                if rl < 2 or pos + 2 + rl > len(stream):
                    break
                body = stream[pos+4:pos+2+rl]
                if rt in S_PROC and len(body) >= 40:
                    off, = struct.unpack_from('<I', body, 28)
                    seg, = struct.unpack_from('<H', body, 32)
                    if 0 < seg < len(secs) and secs[seg]:
                        va, size = secs[seg]
                        if off < size:
                            found[ib + va + off] = r['obj'] or r['module']
                pos += 2 + rl
            if len(found) > len(best):
                best = found
        addr2obj.update(best)
    return addr2obj

def cpp_of(obj_path):
    base = obj_path.split('\\')[-1].replace('.obj', '')
    return base + '.cpp'

def split_blocks(text):
    """Yield (address, header_lines, body) blocks from the exported .c file."""
    lines = text.split('\n')
    i = 0
    blocks = []
    while i < len(lines):
        if lines[i].startswith('//-----') and i + 3 < len(lines):
            sig = lines[i+1][3:].strip()
            hdr = lines[i+2][3:].strip()
            addr = hdr.split()[0] if hdr else ''
            j = i + 3
            if j < len(lines) and lines[j].startswith('//-----'):
                j += 1
            k = j
            while k < len(lines) and not (lines[k].startswith('//-----')):
                k += 1
            blocks.append((addr, sig, '\n'.join(lines[j:k]).strip('\n')))
            i = k
        else:
            i += 1
    return blocks

def main():
    addr2obj = module_functions(PDB, EXE)
    print(f"pdb functions with obj attribution: {len(addr2obj)}")

    syms = []
    with open(f'{ROOT}/symbols.csv', newline='') as f:
        for r in csv.DictReader(f):
            a = int(r['address'], 16)
            if a in addr2obj:
                r['obj'] = addr2obj[a]
            else:
                r['obj'] = ''
            r['cpp'] = cpp_of(r['obj']) if r['obj'] else ''
            syms.append(r)
    attributed = sum(1 for r in syms if r['obj'])
    print(f"ghidra functions: {len(syms)}  attributed to a compiland: {attributed}")

    os.makedirs(f'{ROOT}/src', exist_ok=True)
    os.makedirs(f'{ROOT}/include', exist_ok=True)

    with open(f'{ROOT}/functions.csv', 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['address', 'size', 'cpp', 'obj', 'class', 'name', 'signature'])
        for r in syms:
            w.writerow([r['address'], r['size'], r['cpp'], r['obj'],
                        r['namespace'], r['name'], r['signature']])

    # ---- split decompiled code by compilation unit
    src = f'{ROOT}/decompiled/src/_unknown.cpp.c'
    if not os.path.exists(src):
        cands = [f for f in os.listdir(f'{ROOT}/decompiled/src')]
        src = f'{ROOT}/decompiled/src/' + cands[0]
    text = open(src, encoding='utf-8', errors='replace').read()
    blocks = split_blocks(text)
    print(f"decompiled blocks: {len(blocks)}")
    by_cpp = collections.defaultdict(list)
    unmatched = 0
    for addr, sig, body in blocks:
        try:
            a = int(addr, 16)
        except ValueError:
            unmatched += 1
            continue
        obj = addr2obj.get(a)
        key = cpp_of(obj) if obj else '_no_compiland.cpp'
        by_cpp[key].append((addr, sig, body))
    print(f"blocks placed: {sum(len(v) for v in by_cpp.values())} in {len(by_cpp)} files (unparsed: {unmatched})")

    for cpp, items in sorted(by_cpp.items()):
        items.sort(key=lambda t: int(t[0], 16))
        out = [f'// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe',
               f'// Compilation unit (from PDB): {cpp}',
               f'// Functions: {len(items)}',
               '// This is NOT original source code: it is C-like output generated from',
               '// machine code, with names and signatures recovered from the PDB.',
               '']
        for addr, sig, body in items:
            out.append('//' + '='*74)
            out.append(f'// {sig}')
            out.append(f'// address {addr}')
            out.append('//' + '='*74)
            out.append(body)
            out.append('')
        open(f'{ROOT}/src/{cpp}.c', 'w', encoding='utf-8').write('\n'.join(out))

    # ---- declarations grouped by class / namespace
    by_cls = collections.defaultdict(list)
    for r in syms:
        by_cls[r['namespace'] or 'global'].append(r)
    used_names = set()
    for cls, items in sorted(by_cls.items()):
        safe = re.sub(r'[^A-Za-z0-9_]', '_', cls)[:90] or 'anon'
        # Windows filesystems are case-insensitive: names must differ ignoring case
        while safe.lower() in used_names or os.path.exists(f'{ROOT}/include/{safe}.h'):
            safe = safe + '_'
        used_names.add(safe.lower())
        out = [f'// Recovered declarations for {cls}',
               f'// Source: PDB symbols of mspaint.exe ({len(items)} functions).',
               '// Signatures are decompiler renderings of the PDB prototypes;',
               '// they are informative, not guaranteed to compile as-is.', '']
        for r in items:
            out.append(f'// {r["cpp"] or "(no compiland)"}  {r["address"]}')
            out.append(f'{r["signature"]};')
            out.append('')
        open(f'{ROOT}/include/{safe}.h', 'w', encoding='utf-8').write('\n'.join(out))

    # ---- module index
    cnt = collections.Counter(r['cpp'] or '(unattributed)' for r in syms)
    with open(f'{ROOT}/modules.csv', 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['compilation_unit', 'functions'])
        for k, v in cnt.most_common():
            w.writerow([k, v])
    print("top compilation units:")
    for k, v in cnt.most_common(12):
        print(f"   {k:28s} {v}")

if __name__ == '__main__':
    main()
