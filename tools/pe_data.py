#!/usr/bin/env python3
"""What is actually inside .rdata/.data of the original exe.

    python3 tools/pe_data.py symbols/mspaint_x64.exe recovered/mspaint/symbols.csv recovered/data

Produces:
  vtables.json / vtables.md   - tables of code pointers (vtables / dispatch tables);
                                every slot is resolved to its PDB function name
  runtime_classes.json        - MFC CRuntimeClass records: class name + object size
  strings_ascii.txt, strings_utf16.json
  rdata.bin, data.bin         - raw section blobs (for reference / diffing)

No C++ RTTI (.?AV type descriptors) is present in this binary - Paint uses the
MFC CRuntimeClass chain instead, which is why the class data below comes from
CRuntimeClass records rather than from the Itanium/MSVC RTTI structures.
"""
import csv
import json
import os
import re
import struct
import sys

TEXT_MIN, TEXT_MAX = 0x1000, 0x9b0fc          # .text RVA range of this exe


class PE:
    def __init__(self, path):
        pe = self.raw = open(path, 'rb').read()
        e = struct.unpack_from('<I', pe, 0x3c)[0]
        nsec = struct.unpack_from('<H', pe, e + 6)[0]
        opt = e + 24
        self.base = struct.unpack_from('<Q', pe, opt + 24)[0]
        self.secs = {}
        off = opt + struct.unpack_from('<H', pe, e + 20)[0]
        for i in range(nsec):
            o = off + i * 40
            name = pe[o:o + 8].rstrip(b'\0').decode()
            vsz, va, rsz, rptr = struct.unpack_from('<IIII', pe, o + 8)
            self.secs[name] = {'rva': va, 'vsize': vsz, 'raw': rsz,
                               'data': pe[rptr:rptr + rsz] if rsz else b''}

    def u32(self, data, off):
        return struct.unpack_from('<I', data, off)[0]

    def u64(self, data, off):
        return struct.unpack_from('<Q', data, off)[0]


def load_symbols(path, base):
    out = {}
    for row in csv.DictReader(open(path, newline='', encoding='utf-8')):
        try:
            out[int(row['address'], 16) - base] = row['name']
        except (KeyError, ValueError):
            continue
    return out


def find_tables(pe, sec='.rdata', minlen=3):
    """maximal runs of 8-byte pointers into .text"""
    s = pe.secs[sec]
    data, start = s['data'], s['rva']
    slots_all = len(data) // 8
    out, i = [], 0
    while i < slots_all:
        v = pe.u64(data, i * 8)
        rva = v - pe.base
        if TEXT_MIN <= rva < TEXT_MAX:
            j, slots = i, []
            while j < slots_all:
                v2 = pe.u64(data, j * 8)
                r2 = v2 - pe.base
                if TEXT_MIN <= r2 < TEXT_MAX:
                    slots.append(r2)
                    j += 1
                else:
                    break
            if len(slots) >= minlen:
                out.append((start + i * 8, slots))
            i = j
        else:
            i += 1
    return out


def find_runtime_classes(pe, strings):
    """MFC CRuntimeClass: {LPCSTR m_lpszClassName; int m_nObjectSize; UINT m_wSchema; ...}"""
    rd = pe.secs['.rdata']
    data, start = rd['data'], rd['rva']
    recs = {}
    for va, name in strings.items():
        pat = struct.pack('<Q', va)
        i = data.find(pat)
        while i != -1:
            if i + 32 <= len(data):
                size = pe.u32(data, i + 8)
                schema = pe.u32(data, i + 12)
                f1 = pe.u64(data, i + 16)
                f2 = pe.u64(data, i + 24)
                ok = (schema in (0, 1, 2, 3, 0xffff) and 4 <= size <= 200000
                      and (f1 == 0 or TEXT_MIN <= f1 - pe.base < TEXT_MAX)
                      and (f2 == 0 or TEXT_MIN <= f2 - pe.base < TEXT_MAX)
                      and (f1 or f2))
                if ok and name not in recs:
                    recs[name] = {'size': size, 'schema': schema,
                                  'rva': start + i, 'pfnCreateObject': f1}
            i = data.find(pat, i + 1)
    return recs


def collect_strings(pe):
    rd = pe.secs['.rdata']
    data, start = rd['data'], rd['rva']
    ascii_s, wide = {}, {}
    for m in re.finditer(rb'[\x20-\x7e]{4,200}\x00', data):
        s = m.group(0)[:-1].decode('ascii')
        ascii_s[start + m.start()] = s
    i = 0
    while i < len(data) - 6:
        if data[i + 1] == 0 and 0x20 <= data[i] < 0x7f:
            j, buf = i, []
            while j < len(data) - 1 and data[j + 1] == 0 and 0x20 <= data[j] < 0x7f:
                buf.append(chr(data[j]))
                j += 2
            if len(buf) >= 6:
                wide[start + i] = ''.join(buf)
            i = j
        else:
            i += 1
    return ascii_s, wide


def main():
    exe, symcsv, outdir = sys.argv[1], sys.argv[2], sys.argv[3]
    os.makedirs(outdir, exist_ok=True)
    pe = PE(exe)
    symbols = load_symbols(symcsv, pe.base)

    tables = []
    for addr, slots in find_tables(pe):
        names = [symbols.get(s) for s in slots]
        tables.append({'rva': addr, 'slots': len(slots),
                       'named': sum(1 for n in names if n), 'methods': names})
    tables.sort(key=lambda t: -t['slots'])
    json.dump(tables, open(os.path.join(outdir, 'vtables.json'), 'w'),
              indent=1, ensure_ascii=False)

    with open(os.path.join(outdir, 'vtables.md'), 'w', encoding='utf-8') as fh:
        fh.write('# Таблицы указателей на код в `.rdata` (vtable / dispatch-таблицы)\n\n')
        fh.write(f'Найдено {len(tables)} таблиц, {sum(t["slots"] for t in tables)} слотов; '
                 f'имена получили {sum(t["named"] for t in tables)} слотов.\n\n')
        for t in tables[:40]:
            fh.write(f'## `{t["rva"]:#x}` — {t["slots"]} слотов\n\n')
            for i, n in enumerate(t['methods']):
                fh.write(f'{i:3d}. `{n}`\n')
            fh.write('\n')

    ascii_s, wide = collect_strings(pe)
    json.dump(ascii_s, open(os.path.join(outdir, 'strings_ascii.json'), 'w'),
              indent=0, ensure_ascii=False)
    json.dump(wide, open(os.path.join(outdir, 'strings_utf16.json'), 'w'),
              indent=0, ensure_ascii=False)
    with open(os.path.join(outdir, 'strings_ascii.txt'), 'w', encoding='utf-8') as fh:
        for va, s in sorted(ascii_s.items()):
            fh.write(f'{va:#011x}  {s}\n')

    classes = find_runtime_classes(pe, {va + pe.base: s for va, s in ascii_s.items()
                                        if re.fullmatch(r'[A-Za-z_]\w{2,60}', s)})
    json.dump(classes, open(os.path.join(outdir, 'runtime_classes.json'), 'w'),
              indent=1, ensure_ascii=False)

    for nm in ('.rdata', '.data'):
        open(os.path.join(outdir, nm.strip('.') + '.bin'), 'wb').write(pe.secs[nm]['data'])

    print(f'code-pointer tables: {len(tables)}, slots {sum(t["slots"] for t in tables)}, '
          f'named {sum(t["named"] for t in tables)}')
    print(f'CRuntimeClass records: {len(classes)} (size of the object is known)')
    print(f'strings: {len(ascii_s)} ascii, {len(wide)} utf-16')
    print(f'sections: .rdata {len(pe.secs[".rdata"]["data"])} B, '
          f'.data {len(pe.secs[".data"]["data"])} B')
    for name, r in sorted(classes.items(), key=lambda kv: -kv[1]['size'])[:10]:
        print(f'  {name:<26} sizeof = {r["size"]:5d}')


if __name__ == '__main__':
    main()
