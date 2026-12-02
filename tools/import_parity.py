#!/usr/bin/env python3
"""Сверка импортов: «в точности как в C-реализации» — это проверяемое условие.

Сравнивает таблицу импорта любого собранного бинаря с таблицей оригинала
(recovered/imports/mspaint_imports.json: 1193 символа, 39 DLL, MFC42u по
ординалам). Показывает, что совпало, что потеряно и что добавлено, и отдельно —
кто в порту владеет кучей.

    python3 tools/import_parity.py build\\Release\\PaintHost.exe
    python3 tools/import_parity.py --allocator symbols/mfc42u_x64.dll
    python3 tools/import_parity.py --self symbols/mspaint_x64.exe   # контроль

GUI-часть (иконки, лента, диалоги) по условию отличается, поэтому её символы
считаются «разрешённым отличием», а не провалом сверки.
"""

import argparse
import json
import os
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ORIGINAL = os.path.join(ROOT, "recovered", "imports", "mspaint_imports.json")
ORIGINAL_PE = os.path.join(ROOT, "symbols", "mspaint_x64.exe")

# DLL, которые в оригинале обслуживают в основном интерфейс: их состав в хосте
# может отличаться, это разрешено условием.
GUI_DLLS = {
    "USER32.dll", "COMCTL32.dll", "COMDLG32.dll", "UxTheme.dll", "UIRibbon.dll",
    "SHELL32.dll", "SHLWAPI.dll", "OLE32.dll", "OLEAUT32.dll", "WINSPOOL.DRV",
    "combase.dll", "DWMAPI.dll", "GDI32.dll",
}

# Кто в процессе владеет памятью — сердце сверки «владение как в C».
ALLOCATORS = {"malloc", "free", "realloc", "calloc", "_malloc", "_free"}


def read_imports(path):
    b = open(path, "rb").read()
    e = struct.unpack_from("<I", b, 0x3C)[0]
    nsec = struct.unpack_from("<H", b, e + 6)[0]
    szopt = struct.unpack_from("<H", b, e + 20)[0]
    oh = e + 24
    sec = oh + szopt
    sections = []
    for i in range(nsec):
        o = sec + i * 40
        vsize, va, rawsize, rawptr = struct.unpack_from("<IIII", b, o + 8)
        sections.append((va, vsize, rawptr, rawsize))

    def rva_to_off(rva):
        for va, vsize, rawptr, rawsize in sections:
            if va <= rva < va + max(vsize, rawsize):
                return rawptr + (rva - va)
        return None

    imp_rva = struct.unpack_from("<I", b, oh + 112 + 8)[0]
    if imp_rva == 0:
        return {}
    out = {}
    o = rva_to_off(imp_rva)
    while True:
        ilt, _ts, _fc, name_rva, ft = struct.unpack_from("<IIIII", b, o)
        if name_rva == 0:
            break
        dll = b[rva_to_off(name_rva):].split(b"\0")[0].decode("ascii", "replace")
        entries = []
        q = rva_to_off(ilt if ilt else ft)
        while True:
            v = struct.unpack_from("<Q", b, q)[0]
            if v == 0:
                break
            if v & (1 << 63):
                entries.append(("ord", v & 0xFFFF))
            else:
                hn = rva_to_off((v & 0x7FFFFFFF) + 2)
                entries.append(("name", b[hn:].split(b"\0")[0].decode("ascii", "replace")))
            q += 8
        out.setdefault(dll, []).extend(entries)
        o += 20

    # Отложенные импорты (.didat): у оригинала так подключён gdiplus, 107
    # символов. Без них сверка показывает ложную нехватку.
    delay_rva = struct.unpack_from("<I", b, oh + 112 + 13 * 8)[0]
    offset = rva_to_off(delay_rva) if delay_rva else None
    while offset is not None:
        attrs, name_rva, _hmod, iat_rva, int_rva = struct.unpack_from("<IIIII", b, offset)
        if name_rva == 0:
            break
        if not (attrs & 1):
            print("  предупреждение: отложенные импорты не в RVA-режиме, пропущены")
            break
        dll = b[rva_to_off(name_rva):].split(b"\0")[0].decode("ascii", "replace")
        entries = []
        q = rva_to_off(int_rva if int_rva else iat_rva)
        while q:
            v = struct.unpack_from("<Q", b, q)[0]
            if v == 0:
                break
            if v & (1 << 63):
                entries.append(("ord", v & 0xFFFF))
            else:
                hn = rva_to_off((v & 0x7FFFFFFF) + 2)
                entries.append(("name", b[hn:].split(b"\0")[0].decode("ascii", "replace")))
            q += 8
        out.setdefault(dll, []).extend(entries)
        offset += 32
    return out


def key(dll, kind, value):
    # by="ordinal" в инвентаре и ("ord", n) из PE — одно и то же.
    ordinal = kind in ("ord", "ordinal")
    return f"{dll}!{'#' if ordinal else ''}{value}"


def show_allocator(path):
    imports = read_imports(path)
    print(f"кто владеет памятью в {os.path.relpath(path, ROOT)}:")
    found = False
    for dll, entries in imports.items():
        hits = [v for k, v in entries if k == "name" and v in ALLOCATORS]
        if hits:
            found = True
            print(f"  {dll:<24} {', '.join(sorted(set(hits)))}")
    if not found:
        print("  импортов malloc/free нет — либо статический CRT, либо не тот бинарь")
    print("\nдля сравнения, в оригинале:")
    data = json.load(open(ORIGINAL, encoding="utf-8"))
    for i in data["imports"]:
        if i["symbol"] in ("malloc", "free", "operator_new"):
            how = "по ординалу" if i["by"] == "ordinal" else "по имени"
            print(f"  {i['dll']:<16} {i['symbol']:<14} {how} {i['value']}")


def parity(path):
    mine = read_imports(path)
    data = json.load(open(ORIGINAL, encoding="utf-8"))
    want = {}
    for i in data["imports"]:
        want[key(i["dll"], i["by"], i["value"])] = i

    got = set()
    for dll, entries in mine.items():
        for kind, value in entries:
            got.add(key(dll, kind, value))

    print(f"сверка с оригиналом: {os.path.relpath(path, ROOT)}\n")
    print(f"  импортов в оригинале: {len(want)}")
    print(f"  импортов в этом файле: {len(got)}")

    missing = [k for k in want if k not in got]
    extra = [k for k in got if k not in want]

    gui_gaps = [k for k in missing if k.split("!")[0] in GUI_DLLS]
    hard_gaps = [k for k in missing if k not in gui_gaps]
    gui_extra = [k for k in extra if k.split("!")[0] in GUI_DLLS]
    hard_extra = [k for k in extra if k not in gui_extra]

    print(f"\n  совпало: {len(got) - len(extra)}")
    print(f"  потеряно вне GUI (это провал): {len(hard_gaps)}")
    for k in hard_gaps[:25]:
        print(f"      {k}")
    print(f"  потеряно в GUI (разрешено): {len(gui_gaps)}")
    print(f"  добавлено вне GUI (проверить глазами): {len(hard_extra)}")
    for k in hard_extra[:25]:
        print(f"      {k}")
    print(f"  добавлено в GUI (разрешено): {len(gui_extra)}")

    by_dll = {}
    for k in hard_gaps:
        by_dll.setdefault(k.split("!")[0], 0)
        by_dll[k.split("!")[0]] += 1
    if by_dll:
        print("\n  чего не хватает по DLL:")
        for dll, n in sorted(by_dll.items(), key=lambda x: -x[1]):
            print(f"      {dll:<24} {n}")

    ok = not hard_gaps
    print("\nитог:", "импорты вне GUI совпадают" if ok
          else "импорты вне GUI расходятся — это не «в точности как в C»")
    return 0 if ok else 1


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("binary", nargs="?")
    ap.add_argument("--allocator", metavar="DLL")
    ap.add_argument("--self", metavar="PE", help="контрольная сверка образа с самим собой")
    args = ap.parse_args()

    if args.allocator:
        show_allocator(args.allocator)
        return 0
    target = args.self or args.binary
    if not target:
        ap.error("нужен путь к бинарю или --allocator")
    if not os.path.exists(target):
        print(f"нет файла: {target}")
        return 2
    return parity(target)


if __name__ == "__main__":
    sys.exit(main())
