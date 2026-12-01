#!/usr/bin/env python3
"""Build an x64 import library (.lib) for a DLL that exports mostly by ordinal.

    python3 tools/make_import_lib.py <dll> <symbols.csv> <outdir> [image_base] [dll_name]

`symbols.csv` is the PDB export produced by tools/ghidra_scripts/Exporter.java
(columns: address,size,name,...).  Addresses are absolute; RVA is computed by
subtracting `image_base` (default 0x180000000 for mfc42u.dll).

Outputs:
    <outdir>/<dll-stem>.def     - LIBRARY/EXPORTS for lib.exe
    <outdir>/<dll-stem>.lib     - import library (requires MSVC lib.exe on PATH)
    <outdir>/<dll-stem>.ordinals.json - ordinal -> symbol map
"""
import csv
import json
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pe_imports import PEImports  # noqa: E402


def load_symbols(path, image_base):
    by_rva = {}
    for row in csv.DictReader(open(path, newline='', encoding='utf-8')):
        try:
            addr = int(row['address'], 16)
        except (ValueError, KeyError):
            continue
        if addr >= image_base:
            by_rva[addr - image_base] = row['name']
    return by_rva


_VALID = re.compile(r'^[A-Za-z_?][A-Za-z0-9_?@$]*$')


def def_symbol(name, ordinal):
    """Return a token that lib.exe accepts in a .def EXPORTS line.

    PDB names are demangled display names (operator|=, Foo<Bar>, ...); the
    linker needs a single token, so fall back to a stable sanitized alias.
    """
    if _VALID.match(name):
        return name
    s = re.sub(r'[^A-Za-z0-9_]', '_', name)
    s = re.sub(r'_+', '_', s).strip('_')
    if not s or s[0].isdigit():
        s = 'ordinal_' + s if s else f'ordinal_{ordinal}'
    return s


def main():
    if len(sys.argv) < 4:
        print(__doc__)
        return 1
    dll, symbols_csv, outdir = sys.argv[1:4]
    image_base = int(sys.argv[4], 0) if len(sys.argv) > 4 else 0x180000000
    dll_name = sys.argv[5] if len(sys.argv) > 5 else os.path.basename(dll)
    os.makedirs(outdir, exist_ok=True)
    stem = os.path.splitext(os.path.basename(dll))[0]

    pe = PEImports(dll)
    syms = load_symbols(symbols_csv, image_base)

    entries = []          # (ordinal, symbol)
    used = {}
    for ordinal, rva, public_name in pe.exports():
        name = public_name or syms.get(rva)
        if not name:
            name = f'ordinal_{ordinal}'
        name = def_symbol(name, ordinal)
        # keep .def / linker symbols unique
        if name in used:
            used[name] += 1
            name = f'{name}__{used[name]}'
        else:
            used[name] = 0
        entries.append((ordinal, name))

    def_path = os.path.join(outdir, stem + '.def')
    with open(def_path, 'w', encoding='latin-1', newline='\r\n') as f:
        f.write(f'LIBRARY {dll_name}\n')
        f.write('EXPORTS\n')
        for ordinal, name in entries:
            # NONAME => import by ordinal, matching the DLL's export table
            f.write(f'    {name} @{ordinal} NONAME\n')

    map_path = os.path.join(outdir, stem + '.ordinals.json')
    json.dump({str(o): n for o, n in entries}, open(map_path, 'w', encoding='utf-8'),
              ensure_ascii=False, indent=0)

    lib_path = os.path.join(outdir, stem + '.lib')
    lib_exe = os.environ.get('LIB_EXE', 'lib.exe')
    cmd = [lib_exe, '/nologo', f'/def:{def_path}', '/machine:x64', f'/out:{lib_path}']
    print(' '.join(cmd))
    r = subprocess.run(cmd)
    if r.returncode != 0:
        print(f'lib.exe failed with {r.returncode}; .def is at {def_path}')
        return r.returncode
    print(f'wrote {lib_path} ({len(entries)} exports), {def_path}, {map_path}')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
