#!/usr/bin/env python3
"""Join the import table of mspaint.exe with the export table of mfc42u.dll and
the public symbols from mfc42u.pdb, so ordinal-only MFC imports get real names.

    python3 tools/import_map.py symbols/mspaint_x64.exe symbols/mfc42u_x64.dll \
            recovered/mfc42u/symbols.csv recovered/imports
"""
import collections
import csv
import json
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pe_imports import PEImports  # noqa: E402


def load_symbols(path):
    """rva -> name (mfc42u image base 0x180000000)"""
    base = 0x180000000
    by_rva = {}
    for row in csv.DictReader(open(path, newline='', encoding='utf-8')):
        try:
            addr = int(row['address'], 16)
        except (ValueError, KeyError):
            continue
        if addr >= base:
            by_rva[addr - base] = row['name']
    return by_rva


def main():
    exe, mfcdll, mfcsym, outdir = sys.argv[1:5]
    os.makedirs(outdir, exist_ok=True)

    pe_exe = PEImports(exe)
    imports = pe_exe.imports()
    delay = pe_exe.delay_imports()

    # ---- ordinal -> name for every DLL we actually have
    ordinal_names = {}
    mfc = PEImports(mfcdll)
    syms = load_symbols(mfcsym)
    joined = 0
    table = {}
    for ordinal, rva, public_name in mfc.exports():
        name = public_name or syms.get(rva)
        table[ordinal] = {'rva': rva, 'name': name}
        if name:
            joined += 1
    ordinal_names['MFC42u.dll'] = table
    print(f'mfc42u: {len(table)} exports, {joined} named via PDB '
          f'({100.0 * joined / max(len(table), 1):.0f}%)')

    # ---- flatten the imports
    flat = []            # (symbol, dll, kind, value, resolved_name)
    for dll, items in imports.items():
        for it in items:
            if it['kind'] == 'name':
                flat.append({'symbol': it['value'], 'dll': dll, 'by': 'name',
                             'value': it['value'], 'resolved': it['value']})
            else:
                o = it['value']
                rec = ordinal_names.get(dll, {}).get(o, {})
                nm = rec.get('name')
                flat.append({'symbol': nm or f'#{o}', 'dll': dll, 'by': 'ordinal',
                             'value': o, 'resolved': nm})
    for dll, items in delay.items():
        for it in items:
            if it['kind'] == 'name':
                flat.append({'symbol': it['value'], 'dll': dll, 'by': 'name',
                             'value': it['value'], 'resolved': it['value'],
                             'delay': True})

    resolved = sum(1 for f in flat if f['resolved'] and not f['symbol'].startswith('#'))
    print(f'imports: {len(flat)} total, {resolved} resolved to a name')

    json.dump({'imports': flat,
               'dlls': {d: len(v) for d, v in imports.items()},
               'delay': {d: len(v) for d, v in delay.items()},
               'mfc42_exports': len(table),
               'mfc42_named': joined},
              open(os.path.join(outdir, 'mspaint_imports.json'), 'w'),
              ensure_ascii=False, indent=1)

    # ---- markdown report
    bydll = collections.defaultdict(list)
    for f in flat:
        bydll[f['dll']].append(f)
    lines = ['# Таблица импорта mspaint.exe (и сборка имён для MFC42u)',
             '',
             f'* `{exe}` — {len(imports)} DLL, {sum(len(v) for v in imports.values())} '
             f'импортов, delay-load: {", ".join(delay) or "-"}',
             f'* `{mfcdll}` — {len(table)} экспортов, из них {joined} сопоставлены '
             f'с символами PDB (остальные — stub-функции без имени)',
             '',
             '| DLL | импортов | по имени | по ординалу | расшифровано |',
             '|---|---|---|---|---|']
    for dll in sorted(bydll, key=lambda d: -len(bydll[d])):
        items = bydll[dll]
        named = sum(1 for i in items if i['by'] == 'name')
        ords = len(items) - named
        res = sum(1 for i in items if i['resolved'] and not i['symbol'].startswith('#'))
        lines.append(f'| `{dll}` | {len(items)} | {named} | {ords} | {res} |')
    lines.append('')
    for dll in sorted(bydll, key=lambda d: -len(bydll[d])):
        items = bydll[dll]
        lines.append(f'## {dll}')
        lines.append('')
        for i in sorted(items, key=lambda x: (x['by'], str(x['resolved']))):
            if i['by'] == 'name':
                lines.append(f'* `{i["symbol"]}`')
            else:
                lines.append(f'* `#{i["value"]}` → `{i["resolved"] or "?"}`')
        lines.append('')
    open(os.path.join(outdir, 'IMPORTS.md'), 'w', encoding='utf-8').write('\n'.join(lines))

    # ---- flat list for the code generator: symbol -> dll
    sym2dll = {}
    for f in flat:
        if f['resolved'] and not f['resolved'].startswith('#'):
            sym2dll.setdefault(f['resolved'], f['dll'])
    json.dump(sym2dll, open(os.path.join(outdir, 'symbol_to_dll.json'), 'w'),
              ensure_ascii=False, indent=0)
    print(f'wrote {outdir}/mspaint_imports.json, IMPORTS.md, symbol_to_dll.json '
          f'({len(sym2dll)} distinct names)')


if __name__ == '__main__':
    main()
