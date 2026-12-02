#!/usr/bin/env python3
"""Отладочный каталог PE: какой PDB нужен файлу и откуда его взять.

Символы с сервера Microsoft лежат по адресу
    https://msdl.microsoft.com/download/symbols/<pdb>/<GUID><AGE>/<pdb>
где GUID и AGE берутся из записи CodeView (RSDS) в отладочном каталоге самого
бинарника. Поэтому «скачать PDB» = «прочитать 24 байта из exe».

    python3 tools/pe_pdburl.py symbols/mspaint_x64.exe
    python3 tools/pe_pdburl.py symbols/mspaint_x64.exe --check symbols/mspaint.pdb

--check сверяет GUID/AGE из exe с информационным потоком локального PDB — так
видно, тот ли это файл, прежде чем строить на нём адреса функций.
"""
import argparse
import struct
import sys
import uuid

SYM_URL = "https://msdl.microsoft.com/download/symbols/%s/%s%s/%s"


class PE:
    def __init__(self, data):
        self.d = data
        if data[:2] != b"MZ":
            raise ValueError("не MZ")
        e_lfanew, = struct.unpack_from("<I", data, 0x3C)
        if data[e_lfanew:e_lfanew + 4] != b"PE\0\0":
            raise ValueError("не PE")
        coff = e_lfanew + 4
        (nsect, _, _, _, _, optsize, _) = struct.unpack_from("<HHIIIHH", data, coff)
        self.opt = coff + 20
        magic, = struct.unpack_from("<H", data, self.opt)
        if magic == 0x10B:
            self.dd = self.opt + 96
        elif magic == 0x20B:
            self.dd = self.opt + 112
        else:
            raise ValueError("неизвестный optional header 0x%04X" % magic)
        self.sections = []
        sec = self.opt + optsize
        for i in range(nsect):
            if sec + (i + 1) * 40 > len(data):   # урезанный файл: секции обрезаны
                break
            name, vsize, vaddr, rawsize, rawptr = struct.unpack_from("<8sIIII", data, sec + i * 40)
            self.sections.append((vaddr, max(vsize, rawsize), rawptr))

    def off(self, rva):
        for vaddr, size, rawptr in self.sections:
            if vaddr <= rva < vaddr + size:
                return rawptr + (rva - vaddr)
        raise ValueError("RVA 0x%X вне секций" % rva)


def debug_entries(pe):
    rva, size = struct.unpack_from("<II", pe.d, pe.dd + 6 * 8)  # IMAGE_DIRECTORY_ENTRY_DEBUG
    if not rva or not size:
        return []
    base = pe.off(rva)
    out = []
    for i in range(size // 28):
        (_, ts, _maj, _min, typ, dsize, draw, dptr) = struct.unpack_from("<IIHHIIII", pe.d, base + i * 28)
        ent = {"type": typ, "size": dsize, "ts": ts}
        if dptr and dsize:
            blob = pe.d[dptr:dptr + dsize]
            if typ == 2 and blob[:4] == b"RSDS":            # CodeView, PDB 7.0
                g = uuid.UUID(bytes_le=blob[4:20])
                ent["guid"] = g
                ent["age"] = struct.unpack_from("<I", blob, 20)[0]
                ent["pdb"] = blob[24:].split(b"\0")[0].decode("ascii", "replace")
            elif typ == 2 and blob[:4] == b"NB10":          # PDB 2.0 (старые)
                ent["pdb"] = blob[16:].split(b"\0")[0].decode("ascii", "replace")
        out.append(ent)
    return out


def pdb_guid_age(path):
    """GUID и age из информационного потока PDB (то же, что печатает pdbinfo.py)."""
    d = open(path, "rb").read()
    if not d[:32].startswith(b"Microsoft C/C++ MSF 7.00"):
        return None
    page, = struct.unpack_from("<I", d, 32)
    dirbytes, = struct.unpack_from("<I", d, 44)
    blockmap, = struct.unpack_from("<I", d, 52)
    nblocks = dirbytes // 4
    per = page // 4

    def pages(plist, length):
        buf = bytearray()
        for p in plist:
            buf += d[p * page:(p + 1) * page]
        return bytes(buf[:length])

    if nblocks <= per - 1:
        dirpages = list(struct.unpack_from("<%dI" % nblocks, d, blockmap * page))
    else:
        cnt, = struct.unpack_from("<I", d, blockmap * page)
        blk = list(struct.unpack_from("<%dI" % cnt, d, (blockmap + 1) * page))
        dirpages = list(struct.unpack_from("<%dI" % nblocks, pages(blk, dirbytes), 0))
    directory = pages(dirpages, dirbytes)
    nstreams, = struct.unpack_from("<I", directory, 0)
    sizes = list(struct.unpack_from("<%dI" % nstreams, directory, 4))
    off = 4 + 4 * nstreams
    streams = []
    for s in sizes:
        s = 0 if s == 0xFFFFFFFF else s
        np_ = (s + page - 1) // page
        pl = list(struct.unpack_from("<%dI" % np_, directory, off)) if np_ else []
        off += 4 * np_
        streams.append(pages(pl, s) if np_ else b"")
    info = streams[1]
    _ver, _sig, age = struct.unpack_from("<III", info, 0)
    return uuid.UUID(bytes_le=info[12:28]), age


def main(argv=None):
    ap = argparse.ArgumentParser(description="PDB по отладочному каталогу PE")
    ap.add_argument("pe")
    ap.add_argument("--check", metavar="PDB", help="сверить с локальным PDB")
    args = ap.parse_args(argv)

    data = open(args.pe, "rb").read()
    try:
        ents = debug_entries(PE(data))
    except ValueError as exc:
        print("%s: %s — это не PE-файл, отладочного каталога нет" % (args.pe, exc))
        return 1
    if not ents:
        print("отладочного каталога нет — этот файл не ссылается на PDB")
        return 1
    rc = 0
    for ent in ents:
        kind = {2: "CodeView", 1: "COFF", 4: "MISC", 16: "REPRO"}.get(ent["type"], "type %d" % ent["type"])
        if "guid" in ent:
            name = ent["pdb"].replace("\\", "/").rsplit("/", 1)[-1]
            url = SYM_URL % (name, ent["guid"].hex.upper(), "%X" % ent["age"], name)
            print("файл    : %s" % args.pe)
            print("запись  : %s" % kind)
            print("PDB     : %s" % ent["pdb"])
            print("GUID    : %s" % str(ent["guid"]).upper())
            print("age     : %d" % ent["age"])
            print("символы : %s" % url)
            if args.check:
                got = pdb_guid_age(args.check)
                if not got:
                    print("проверка: %s — не PDB 7.0" % args.check)
                    rc = 2
                elif got[0] == ent["guid"] and got[1] == ent["age"]:
                    print("проверка: %s — GUID и age совпали: это PDB этого файла" % args.check)
                    rc = 0
                elif got[0] == ent["guid"]:
                    print("проверка: %s — GUID совпал, age отличается (в exe %d, в PDB %d): "
                          "та же сборка, но PDB перепакован/обновлён" % (args.check, ent["age"], got[1]))
                    rc = 0
                else:
                    print("проверка: %s — GUID %s не совпал: это PDB другого файла"
                          % (args.check, str(got[0]).upper()))
                    rc = 3
        else:
            print("запись %-8s %s (%d байт)" % (kind, ent.get("pdb", "—"), ent["size"]))
    return rc


if __name__ == "__main__":
    sys.exit(main())
