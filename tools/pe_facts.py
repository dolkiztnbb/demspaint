#!/usr/bin/env python3
"""Факты о памяти оригинального образа, от которых зависит любой маршрут.

Печатает то, что определяет «стабильность памяти» при запуске оригинального
кода рядом с нашим: где BSS, есть ли TLS, кто владеет кучей, сколько точек
косвенного вызова, сколько кадров исключений.

    python3 tools/pe_facts.py [--pe symbols/mspaint_x64.exe] [--imports ...]
"""

import argparse
import json
import os
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


class Pe:
    def __init__(self, data):
        self.b = data
        e = struct.unpack_from("<I", data, 0x3C)[0]
        self.magic = struct.unpack_from("<H", data, e + 24)[0]
        nsec = struct.unpack_from("<H", data, e + 6)[0]
        szopt = struct.unpack_from("<H", data, e + 20)[0]
        oh = e + 24
        self.oh = oh
        self.base = struct.unpack_from("<Q", self.b, oh + 24)[0]
        self.size_image = struct.unpack_from("<I", self.b, oh + 56)[0]
        self.dllchar = struct.unpack_from("<H", self.b, oh + 70)[0]
        self.dir = {}
        names = ["export", "import", "resource", "exception", "cert",
                 "basereloc", "debug", "arch", "globalptr", "tls",
                 "loadconfig", "bound", "iat", "delay", "clr"]
        for i, n in enumerate(names):
            self.dir[n] = struct.unpack_from("<II", self.b, oh + 112 + i * 8)
        self.sections = []
        sec = oh + szopt
        for i in range(nsec):
            o = sec + i * 40
            name = self.b[o:o + 8].rstrip(b"\0").decode("ascii", "replace")
            vsize, va, rawsize, rawptr = struct.unpack_from("<IIII", self.b, o + 8)
            self.sections.append((name, va, vsize, rawptr, rawsize))

    def off(self, rva):
        for name, va, vsize, rawptr, rawsize in self.sections:
            span = max(vsize, rawsize)
            if va <= rva < va + span:
                return rawptr + (rva - va)
        return None

    def rva(self, va):
        return va - self.base if self.base <= va < self.base + 0x2000000 else None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pe", default=os.path.join(ROOT, "symbols", "mspaint_x64.exe"))
    ap.add_argument("--imports",
                    default=os.path.join(ROOT, "recovered", "imports", "mspaint_imports.json"))
    args = ap.parse_args()

    pe = Pe(open(args.pe, "rb").read())
    print(f"образ: {os.path.relpath(args.pe, ROOT)}")
    print(f"  база {pe.base:#x}, SizeOfImage {pe.size_image:#x}, "
          f"DllCharacteristics {pe.dllchar:#06x}")
    flags = []
    for bit, name in ((0x20, "HIGH_ENTROPY_VA"), (0x40, "DYNAMIC_BASE"),
                      (0x400, "NO_SEH"), (0x4000, "GUARD_CF"),
                      (0x8000, "TERMINAL_SERVER_AWARE")):
        if pe.dllchar & bit:
            flags.append(name)
    print(f"  флаги: {', '.join(flags)}")

    print("\nсекции (что инициализирует загрузчик):")
    for name, va, vsize, rawsize, _ in [(s[0], s[1], s[2], s[4], s[3]) for s in pe.sections]:
        bss = vsize - rawsize
        mark = f"  ← {bss} байт нулей (BSS)" if bss > 0 else ""
        print(f"  {name:<9} {va:#08x} virtual {vsize:>7} raw {rawsize:>7}{mark}")

    print("\nкаталоги, без которых ручная загрузка ломается молча:")
    for key, human in (("import", "импорты"), ("exception", ".pdata — кадры исключений"),
                       ("basereloc", "релокации"), ("tls", "TLS"),
                       ("loadconfig", "load config (CFG, cookie)"),
                       ("delay", "отложенные импорты")):
        rva, size = pe.dir[key]
        if rva:
            n = f" ≈ {size // 12} записей" if key == "exception" else ""
            print(f"  {human:<28} rva {rva:#08x}  {size} Б{n}")

    tls_rva = pe.dir["tls"][0]
    if tls_rva:
        o = pe.off(tls_rva)
        rs, re_, ai, ac, sz0, ch = struct.unpack_from("<QQQQII", pe.b, o)
        print(f"\nTLS: данных {re_ - rs} Б, индекс {ai:#x}, "
              f"таблица колбэков {ac:#x}, zerofill {sz0}")
        cb_rva = pe.rva(ac)
        if cb_rva is not None:
            co = pe.off(cb_rva)
            cbs = []
            for k in range(4):
                v = struct.unpack_from("<Q", pe.b, co + 8 * k)[0]
                if v == 0:
                    break
                cbs.append(f"{v:#x}")
            print(f"     TLS-колбэки: {cbs or 'нет (таблица нулевая)'}")

    lc_rva = pe.dir["loadconfig"][0]
    if lc_rva:
        o = pe.off(lc_rva)
        size = struct.unpack_from("<I", pe.b, o)[0]
        cookie = struct.unpack_from("<Q", pe.b, o + 0x58)[0]
        gchk = struct.unpack_from("<Q", pe.b, o + 0x70)[0]
        gtab = struct.unpack_from("<Q", pe.b, o + 0x80)[0]
        gcnt = struct.unpack_from("<Q", pe.b, o + 0x88)[0]
        print(f"\nload config {size:#x} Б: cookie {cookie:#x}, "
              f"CFG-check {gchk:#x}, целей CFG {gcnt}")
        if gcnt:
            print(f"     таблица целей {gtab:#x} — столько косвенных вызовов проверяет CFG")

    with open(args.imports, encoding="utf-8") as f:
        imp = json.load(f)
    by_dll = imp["dlls"]
    print(f"\nимпорты: {len(imp['imports'])} символов из {len(by_dll)} DLL")
    for dll in ("MFC42u.dll", "msvcrt.dll", "KERNEL32.dll", "USER32.dll", "GDI32.dll"):
        if dll in by_dll:
            print(f"  {dll:<14} {by_dll[dll]:>4}")
    alloc = [i for i in imp["imports"]
             if i["symbol"] in ("malloc", "free", "operator_new", "operator_delete",
                                "_CxxThrowException", "__CxxFrameHandler3")]
    print("\nкто владеет памятью и исключениями в оригинале:")
    for i in alloc:
        print(f"  {i['symbol']:<22} ← {i['dll']}")
    print("  в хосте то же самое приходит из ucrtbase/vcruntime и MFC140u — другой CRT,")
    print("  другой heap: блок, выделенный одним, нельзя освобождать другим.")


if __name__ == "__main__":
    sys.exit(main())
