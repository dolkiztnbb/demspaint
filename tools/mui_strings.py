#!/usr/bin/env python3
"""Decode the STRINGTABLE of a MUI/EXE (or of a directory of dumped resources)
into a JSON string table, and diff two of them.

Paint keeps the whole ribbon vocabulary in these tables, so this is the input for
`tools/ribbon_model.py` and the way to compare two builds (e.g. the Windows 7
`mspaint.exe.mui` that came with the archive against a 10.0.19041 one).

    python3 tools/mui_strings.py dump  mspaint.exe.mui strings.json
    python3 tools/mui_strings.py dumpdir  recovered/gui/raw  strings.json
    python3 tools/mui_strings.py diff  strings_a.json strings_b.json
"""
import glob
import json
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pe_resources import PE, decode_stringtable  # noqa: E402


def from_mui(path):
    """STRINGTABLE blocks straight out of a PE resource section."""
    pe = PE(path)
    out = {}
    for rtype, rid, lang, rva, size in pe.resources():
        if str(rtype) not in ('6', 'STRING'):
            continue
        blob = pe.read(rva, size)
        try:
            table = decode_stringtable(blob)
        except Exception:
            continue
        for i, text in enumerate(table):
            if text:
                out[(int(rid) - 1) * 16 + i] = text
    return out


def from_dir(path):
    """STRING_nn_lcid.bin files as written by `pe_resources.py dump`."""
    out = {}
    for fn in glob.glob(os.path.join(path, 'STRING_*.bin')):
        m = re.search(r'STRING_(\d+)_', os.path.basename(fn))
        if not m:
            continue
        block = int(m.group(1))
        d = open(fn, 'rb').read()
        p = 0
        for i in range(16):
            if p + 2 > len(d):
                break
            ln, = struct.unpack_from('<H', d, p)
            p += 2
            text = d[p:p + ln * 2].decode('utf-16le', 'replace')
            p += ln * 2
            if text:
                out[(block - 1) * 16 + i] = text
    return out


def save(strings, out):
    os.makedirs(os.path.dirname(os.path.abspath(out)), exist_ok=True)
    with open(out, 'w', encoding='utf-8') as fh:
        json.dump({str(k): v for k, v in sorted(strings.items())}, fh,
                  ensure_ascii=False, indent=0)
    print(f'{out}: {len(strings)} strings')


def load(path):
    with open(path, encoding='utf-8') as fh:
        return {int(k): v for k, v in json.load(fh).items()}


def diff(a, b):
    added = sorted(set(b) - set(a))
    removed = sorted(set(a) - set(b))
    changed = sorted(k for k in set(a) & set(b) if a[k] != b[k])
    print(f'a={len(a)} b={len(b)}  added={len(added)} removed={len(removed)} '
          f'changed={len(changed)}')
    for label, ids, src in (('+', added, b), ('-', removed, a), ('~', changed, b)):
        for i in ids:
            old = f'  (was {a[i]!r})' if label == '~' else ''
            print(f'{label} {i:>6}  {src[i]!r}{old}')


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 1
    cmd = sys.argv[1]
    if cmd == 'dump':
        save(from_mui(sys.argv[2]), sys.argv[3])
    elif cmd == 'dumpdir':
        save(from_dir(sys.argv[2]), sys.argv[3])
    elif cmd == 'diff':
        diff(load(sys.argv[2]), load(sys.argv[3]))
    else:
        print(__doc__)
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
