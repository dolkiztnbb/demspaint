#!/usr/bin/env python3
"""Чтение символов из PDB (MSF 7.00) — без DIA и без Windows.

Нужно, чтобы «в точности как в C-реализации» опиралось на данные, а не на
догадки: настоящие имена глобалов вместо DAT_*, адреса таблиц статических
инициализаторов (__xc_a/__xc_z), TLS-индекс, точки входа и т. п.

    python3 tools/pdb_symbols.py --grep __xc_a --grep theApp
    python3 tools/pdb_symbols.py --csv recovered/mspaint/pdb_symbols.csv
    python3 tools/pdb_symbols.py --kind gdata --top 40
"""

import argparse
import csv
import os
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_PDB = os.path.join(ROOT, "symbols", "mspaint.pdb")
DEFAULT_PE = os.path.join(ROOT, "symbols", "mspaint_x64.exe")

S_GDATA32 = 0x110D
S_LDATA32 = 0x110C
S_PUB32 = 0x110E
S_LPROC32 = 0x110F
S_GPROC32 = 0x1110

KINDS = {
    S_PUB32: "public",
    S_GDATA32: "gdata",
    S_LDATA32: "ldata",
    S_GPROC32: "gproc",
    S_LPROC32: "lproc",
}


def pe_sections(path):
    b = open(path, "rb").read()
    e = struct.unpack_from("<I", b, 0x3C)[0]
    nsec = struct.unpack_from("<H", b, e + 6)[0]
    szopt = struct.unpack_from("<H", b, e + 20)[0]
    base = struct.unpack_from("<Q", b, e + 24 + 24)[0]
    sec = e + 24 + szopt
    out = []
    for i in range(nsec):
        o = sec + i * 40
        name = b[o:o + 8].rstrip(b"\0").decode("ascii", "replace")
        vsize, va = struct.unpack_from("<II", b, o + 8)
        out.append((i + 1, name, va, vsize))
    return base, out


class Pdb:
    def __init__(self, path):
        self.b = open(path, "rb").read()
        if not self.b.startswith(b"Microsoft C/C++ MSF 7.00"):
            raise SystemExit("не MSF 7.00")
        (self.block, _free, _nblocks, dirbytes,
         _unk, blockmap) = struct.unpack_from("<IIIIII", self.b, 32)
        nblocks_in_map = (dirbytes + self.block - 1) // self.block
        map_off = blockmap * self.block
        dir_blocks = struct.unpack_from(f"<{nblocks_in_map}I", self.b, map_off)
        self.dir = b"".join(self.read_block(n) for n in dir_blocks)[:dirbytes]
        self.streams = self._streams()

    def read_block(self, n):
        o = n * self.block
        return self.b[o:o + self.block]

    def _streams(self):
        count = struct.unpack_from("<I", self.dir, 0)[0]
        sizes = struct.unpack_from(f"<{count}I", self.dir, 4)
        pos = 4 + count * 4
        out = []
        for size in sizes:
            if size == 0xFFFFFFFF:
                out.append(b"")
                continue
            n = (size + self.block - 1) // self.block
            blocks = struct.unpack_from(f"<{n}I", self.dir, pos)
            pos += n * 4
            out.append(b"".join(self.read_block(x) for x in blocks)[:size])
        return out

    def sym_stream_index(self):
        dbi = self.streams[3]
        symrec = struct.unpack_from("<H", dbi, 0x14)[0]
        return symrec


def parse_symbols(stream):
    """S_PUB32/S_GDATA32/S_LDATA32/S_GPROC32/S_LPROC32."""
    out = []
    pos = 0
    n = len(stream)
    while pos + 4 <= n:
        reclen, kind = struct.unpack_from("<HH", stream, pos)
        if reclen < 2:
            break
        body = stream[pos + 4:pos + 2 + reclen]
        pos += 2 + reclen
        if kind not in KINDS or len(body) < 6:
            continue
        try:
            if kind == S_PUB32:
                _flags, off, isect = struct.unpack_from("<IIH", body, 0)
                name = body[10:].split(b"\0")[0]
                extra = ""
            elif kind in (S_GDATA32, S_LDATA32):
                _type, off, isect = struct.unpack_from("<IIH", body, 0)
                name = body[10:].split(b"\0")[0]
                extra = ""
            else:  # процедуры
                (_parent, _end, _next, _len, _ds, _de,
                 _type, off, isect) = struct.unpack_from("<IIIIIIIIH", body, 0)
                name = body[34:].split(b"\0")[0]
                extra = "code"
        except struct.error:
            continue
        out.append({
            "kind": KINDS[kind],
            "name": name.decode("utf-8", "replace"),
            "section": isect,
            "offset": off,
        })
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pdb", default=DEFAULT_PDB)
    ap.add_argument("--pe", default=DEFAULT_PE)
    ap.add_argument("--grep", action="append", default=[])
    ap.add_argument("--kind")
    ap.add_argument("--top", type=int, default=0)
    ap.add_argument("--csv")
    args = ap.parse_args()

    base, sections = pe_sections(args.pe)
    secmap = {idx: (name, va, vsize) for idx, name, va, vsize in sections}
    pdb = Pdb(args.pdb)
    syms = parse_symbols(pdb.streams[pdb.sym_stream_index()])

    for s in syms:
        info = secmap.get(s["section"])
        if info:
            name, va, _vsize = info
            s["rva"] = va + s["offset"]
            s["addr"] = base + va + s["offset"]
            s["section_name"] = name
        else:
            s["rva"] = None
            s["addr"] = None
            s["section_name"] = ""

    if args.csv:
        os.makedirs(os.path.dirname(os.path.abspath(args.csv)), exist_ok=True)
        with open(args.csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=[
                "kind", "name", "section_name", "rva", "addr", "offset"])
            w.writeheader()
            for s in sorted(syms, key=lambda s: (s["addr"] or 0)):
                row = {
                    "kind": s["kind"], "name": s["name"],
                    "section_name": s["section_name"],
                    "rva": f"{s['rva']:#x}" if s["rva"] is not None else "",
                    "addr": f"{s['addr']:#x}" if s["addr"] is not None else "",
                    "offset": f"{s['offset']:#x}",
                }
                w.writerow(row)
        print(f"записано {len(syms)} символов в {args.csv}")

    sel = syms
    if args.kind:
        sel = [s for s in sel if s["kind"] == args.kind]
    if args.grep:
        pats = [p.lower() for p in args.grep]
        sel = [s for s in sel if any(p in s["name"].lower() for p in pats)]
    if args.top:
        sel = sel[:args.top]

    if sel:
        for s in sel:
            a = f"{s['addr']:#012x}" if s["addr"] is not None else "     —      "
            print(f"{s['kind']:<7} {a}  {s['section_name']:<8} {s['name']}")
    if args.csv:
        return 0
    if not args.csv and not sel and (args.grep or args.kind):
        print("ничего не найдено")
    counts = {}
    for s in syms:
        counts[s["kind"]] = counts.get(s["kind"], 0) + 1
    print("\nвсего:", ", ".join(f"{k} {v}" for k, v in sorted(counts.items())))
    return 0


if __name__ == "__main__":
    sys.exit(main())
