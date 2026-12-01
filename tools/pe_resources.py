#!/usr/bin/env python3
"""Minimal PE resource (RSRC) reader: browse and dump resources of a PE/MUI.

    python3 tools/pe_resources.py list  file.exe
    python3 tools/pe_resources.py dump  file.exe  outdir
"""
import os
import struct
import sys


RT = {
    1: 'CURSOR', 2: 'BITMAP', 3: 'ICON', 4: 'MENU', 5: 'DIALOG', 6: 'STRING',
    7: 'FONTDIR', 8: 'FONT', 9: 'ACCELERATOR', 10: 'RCDATA', 11: 'MESSAGETABLE',
    12: 'GROUP_CURSOR', 14: 'GROUP_ICON', 16: 'VERSION', 17: 'DLGINCLUDE',
    19: 'PLUGPLAY', 20: 'VXD', 21: 'ANICURSOR', 22: 'ANIICON', 23: 'HTML',
    24: 'MANIFEST', 240: 'DLGINIT', 241: 'TOOLBAR', 242: 'RIBBON',
}


class PE:
    def __init__(self, path):
        self.data = open(path, 'rb').read()
        d = self.data
        e_lfanew = struct.unpack_from('<I', d, 0x3c)[0]
        assert d[e_lfanew:e_lfanew + 4] == b'PE\0\0', 'not a PE file'
        coff = e_lfanew + 4
        self.machine, nsec = struct.unpack_from('<HH', d, coff)
        optsize = struct.unpack_from('<H', d, coff + 16)[0]
        opt = coff + 20
        magic = struct.unpack_from('<H', d, opt)[0]
        if magic == 0x20b:                                  # PE32+
            self.image_base = struct.unpack_from('<Q', d, opt + 24)[0]
            dd = opt + 112
        else:
            self.image_base = struct.unpack_from('<I', d, opt + 28)[0]
            dd = opt + 96
        self.subsystem = struct.unpack_from('<H', d, opt + 68)[0]
        self.rsrc_rva, self.rsrc_size = struct.unpack_from('<II', d, dd + 2 * 8)
        sec = opt + optsize
        self.sections = []
        for i in range(nsec):
            off = sec + i * 40
            name = d[off:off + 8].rstrip(b'\0').decode('latin-1')
            vsize, vaddr, rsize, raddr = struct.unpack_from('<IIII', d, off + 8)
            self.sections.append((name, vaddr, max(vsize, rsize), raddr, rsize))

    def off(self, rva):
        for name, vaddr, vsize, raddr, rsize in self.sections:
            if vaddr <= rva < vaddr + vsize:
                return raddr + (rva - vaddr)
        return None

    # ---- resource tree -------------------------------------------------
    def _dir(self, base, rel):
        d = self.data
        p = base + rel
        n_named, n_id = struct.unpack_from('<HH', d, p + 12)
        out = []
        for i in range(n_named + n_id):
            e = p + 16 + i * 8
            name, data = struct.unpack_from('<II', d, e)
            if name & 0x80000000:
                so = base + (name & 0x7fffffff)
                ln = struct.unpack_from('<H', d, so)[0]
                nm = d[so + 2:so + 2 + ln * 2].decode('utf-16-le')
            else:
                nm = name
            out.append((nm, data))
        return out

    def _leaf(self, base, rel):
        d = self.data
        p = base + rel
        rva, size, cp, _ = struct.unpack_from('<IIII', d, p)
        return rva, size

    def resources(self):
        """-> list of (type, name, lang, rva, size)"""
        if not self.rsrc_rva:
            return []
        base = self.off(self.rsrc_rva)
        res = []
        for tname, tdata in self._dir(base, 0):
            tlabel = RT.get(tname, str(tname)) if isinstance(tname, int) else tname
            if not tdata & 0x80000000:
                continue
            for nname, ndata in self._dir(base, tdata & 0x7fffffff):
                if not ndata & 0x80000000:
                    continue
                for lname, ldata in self._dir(base, ndata & 0x7fffffff):
                    if ldata & 0x80000000:
                        continue
                    rva, size = self._leaf(base, ldata)
                    res.append((tlabel, nname, lname, rva, size))
        return res

    def read(self, rva, size):
        o = self.off(rva)
        if o is None:
            return b''
        return self.data[o:o + size]


# ---- decoders ----------------------------------------------------------
def decode_menu(blob):
    """MENU resource -> list of (depth, id, text)"""
    out = []
    p = 4  # wVersion(2) + cbHeaderSize(2)

    def walk(p, depth):
        while True:
            flags, = struct.unpack_from('<H', blob, p)
            if flags & 0x10:                                # POPUP
                sz = blob[p + 2:p + 4]
                text = blob[p + 4:p + 4 + sz[0] * 2].decode('utf-16-le') \
                    if sz[0] else ''
                out.append((depth, None, text))
                p = walk(p + 4 + sz[0] * 2, depth + 1)
            else:
                mid, = struct.unpack_from('<H', blob, p + 2)
                sz = blob[p + 4:p + 6]
                text = blob[p + 6:p + 6 + sz[0] * 2].decode('utf-16-le') \
                    if sz[0] else ''
                out.append((depth, mid, text))
                p += 6 + sz[0] * 2
                if flags & 0x80:
                    p += 2
            if flags & 0x80:                                # last item
                if depth == 0:
                    return p
                return p


def decode_stringtable(blob):
    """STRINGTABLE -> list of 16 strings"""
    out, p = [], 0
    while p + 2 <= len(blob):
        ln, = struct.unpack_from('<H', blob, p)
        p += 2
        out.append(blob[p:p + ln * 2].decode('utf-16-le'))
        p += ln * 2
    return out


def dialog_ids(blob):
    """DLGTEMPLATE: pull the caption and the control ids/labels."""
    return blob


def main():
    cmd = sys.argv[1]
    path = sys.argv[2]
    pe = PE(path)
    if cmd == 'list':
        res = pe.resources()
        agg = {}
        for t, n, l, rva, size in res:
            agg.setdefault(t, []).append((n, l, size))
        print(f'{path}: {len(res)} resources, image base {pe.image_base:#x}, '
              f'subsystem {pe.subsystem}')
        for t, items in sorted(agg.items(), key=lambda kv: str(kv[0])):
            tot = sum(s for _, _, s in items)
            print(f'  {t:<14} {len(items):4d}  {tot:9d} bytes  '
                  f'e.g. {", ".join(str(n) for n, _, _ in items[:6])}')
    elif cmd == 'dump':
        outdir = sys.argv[3]
        os.makedirs(outdir, exist_ok=True)
        res = pe.resources()
        manifest = []
        for i, (t, n, l, rva, size) in enumerate(sorted(res, key=lambda r: (str(r[0]), str(r[1])))):
            name = f'{t}_{n}_{l}'
            name = ''.join(ch if ch.isalnum() or ch in '._-' else '_' for ch in name)
            open(os.path.join(outdir, name + '.bin'), 'wb').write(pe.read(rva, size))
            manifest.append((t, n, l, size, name + '.bin'))
        with open(os.path.join(outdir, 'manifest.tsv'), 'w') as fh:
            for t, n, l, size, fn in manifest:
                fh.write(f'{t}\t{n}\t{l}\t{size}\t{fn}\n')
        print(f'wrote {len(manifest)} resources to {outdir}')


if __name__ == '__main__':
    main()
