#!/usr/bin/env python3
"""Порядок статических инициализаторов оригинала — ровно как в C-реализации.

MSVC раскладывает их в .rdata: между __xi_a..__xi_z (C) и __xc_a..__xc_z (C++).
Порядок исполнения — порядок адресов, других вариаций нет. Адреса границ
берутся из PDB, содержимое таблицы — из самого образа, имена — из инвентаря
recovered/mspaint/callable.csv (там же локальные символы из PDB), с откатом
на ближайший public.

    python3 tools/init_table.py                      # список по порядку
    python3 tools/init_table.py --emit-csv recovered/mspaint/init_order.csv
    python3 tools/init_table.py --emit-header recovered/mfc_host/src/LegacyInitTable.h
"""

import argparse
import csv
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pdb_symbols import Pdb, pe_sections, parse_symbols  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PDB = os.path.join(ROOT, "symbols", "mspaint.pdb")
PE = os.path.join(ROOT, "symbols", "mspaint_x64.exe")
INVENTORY = os.path.join(ROOT, "recovered", "mspaint", "callable.csv")

# (подпись, символ начала, символ конца, исполняется раньше)
TABLES = [
    ("C", "__xi_a", "__xi_z"),
    ("C++", "__xc_a", "__xc_z"),
]


def load_image(path):
    b = open(path, "rb").read()
    e = struct.unpack_from("<I", b, 0x3C)[0]
    nsec = struct.unpack_from("<H", b, e + 6)[0]
    szopt = struct.unpack_from("<H", b, e + 20)[0]
    base = struct.unpack_from("<Q", b, e + 24 + 24)[0]
    sec = e + 24 + szopt
    secs = []
    for i in range(nsec):
        o = sec + i * 40
        name = b[o:o + 8].rstrip(b"\0").decode("ascii", "replace")
        vsize, va, rawsize, rawptr = struct.unpack_from("<IIII", b, o + 8)
        secs.append((name, va, vsize, rawptr, rawsize))
    return b, base, secs


def rva_to_off(secs, rva):
    for _name, va, vsize, rawptr, rawsize in secs:
        if va <= rva < va + max(vsize, rawsize):
            return rawptr + (rva - va)
    return None


def load_inventory(path):
    out = {}
    if not os.path.exists(path):
        return out
    with open(path, encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            try:
                out.setdefault(int(row["address"], 16), row["name"])
            except (KeyError, ValueError):
                continue
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pdb", default=PDB)
    ap.add_argument("--pe", default=PE)
    ap.add_argument("--inventory", default=INVENTORY)
    ap.add_argument("--emit-csv")
    ap.add_argument("--emit-header")
    args = ap.parse_args()

    image, base, secs = load_image(args.pe)
    pdb = Pdb(args.pdb)
    syms = parse_symbols(pdb.streams[pdb.sym_stream_index()])
    by_name = {}
    by_addr = {}
    for s in syms:
        for idx, name, va, vsize in pe_sections(args.pe)[1]:
            if idx == s["section"]:
                addr = base + va + s["offset"]
                by_addr[addr] = s["name"]
    for addr, name in by_addr.items():
        by_name.setdefault(name, addr)
    order = sorted(by_addr)

    def nearest(addr):
        lo, hi, best = 0, len(order) - 1, None
        while lo <= hi:
            mid = (lo + hi) // 2
            if order[mid] <= addr:
                best, lo = order[mid], mid + 1
            else:
                hi = mid - 1
        return by_addr.get(best, "?") if best is not None else "?"

    inventory = load_inventory(args.inventory)

    entries = []
    for label, sym_a, sym_z in TABLES:
        a = by_name.get(sym_a)
        z = by_name.get(sym_z)
        if a is None or z is None:
            print(f"нет символов {sym_a}/{sym_z} в PDB — таблица {label} пропущена")
            continue
        off = rva_to_off(secs, a - base)
        count = (z - a) // 8
        print(f"таблица {label}: {sym_a}..{sym_z} = {count} записей "
              f"({count * 8} байт по адресу {a:#x})")
        for i in range(count):
            ptr = struct.unpack_from("<Q", image, off + 8 * i)[0]
            if ptr == 0:
                continue
            name = inventory.get(ptr) or nearest(ptr)
            entries.append({
                "order": len(entries),
                "table": label,
                "index": i,
                "address": ptr,
                "rva": ptr - base,
                "name": name.strip("`").replace("dynamic_initializer_for_", "init "),
            })

    print(f"\nвсего инициализаторов: {len(entries)}")
    for e in entries:
        print(f"  {e['order']:>3}  {e['address']:#012x}  {e['name']}")

    if args.emit_csv:
        os.makedirs(os.path.dirname(os.path.abspath(args.emit_csv)), exist_ok=True)
        with open(args.emit_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=[
                "order", "table", "index", "address", "rva", "name"])
            for e in entries:
                w.writerow({**e, "address": f"{e['address']:#x}",
                            "rva": f"{e['rva']:#x}"})
        print(f"\nCSV: {args.emit_csv}")

    if args.emit_header:
        os.makedirs(os.path.dirname(os.path.abspath(args.emit_header)), exist_ok=True)
        lines = [
            "// Сгенерировано tools/init_table.py — не править вручную.",
            "// Порядок статических инициализаторов mspaint.exe 10.0.19041 (x64),",
            "// прочитан из __xi_a..__xi_z и __xc_a..__xc_z, имена — из PDB.",
            "#pragma once",
            "",
            "namespace LegacyInit {",
            "",
            "struct Entry {",
            "    unsigned __int64 rva;",
            "    const char* name;",
            "};",
            "",
            f"static const unsigned __int64 kImageBase = {base:#x}ull;",
            "",
            "// Сначала C-инициализаторы (pre_c_init и т. п.), затем C++-конструкторы:",
            "// ровно в том порядке, в котором их вызывает CRT оригинала.",
            "static const Entry kTable[] = {",
        ]
        for e in entries:
            name = e["name"].replace("\\", "\\\\").replace('"', '\\"')
            lines.append(f'    {{ {e["rva"]:#x}ull, "{name}" }},')
        lines += [
            "};",
            "",
            f"static const unsigned kCount = {len(entries)};",
            "",
            "}  // namespace LegacyInit",
            "",
        ]
        with open(args.emit_header, "w", encoding="utf-8") as f:
            f.write("\n".join(lines))
        print(f"Заголовок: {args.emit_header}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
