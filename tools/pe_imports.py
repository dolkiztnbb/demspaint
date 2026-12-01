#!/usr/bin/env python3
"""PE import table reader (normal + delay-load).

    python3 tools/pe_imports.py file.exe [out.json]

Prints, per DLL, every imported symbol (by name or by ordinal).
"""
import json
import struct
import sys


class PEImports:
    def __init__(self, path):
        self.data = open(path, 'rb').read()
        d = self.data
        e = struct.unpack_from('<I', d, 0x3c)[0]
        assert d[e:e + 4] == b'PE\0\0'
        coff = e + 4
        nsec = struct.unpack_from('<H', d, coff + 2)[0]
        optsize = struct.unpack_from('<H', d, coff + 16)[0]
        opt = coff + 20
        magic = struct.unpack_from('<H', d, opt)[0]
        self.pe32plus = magic == 0x20b
        if self.pe32plus:
            self.base = struct.unpack_from('<Q', d, opt + 24)[0]
            dd = opt + 112
        else:
            self.base = struct.unpack_from('<I', d, opt + 28)[0]
            dd = opt + 96
        self.dirs = [struct.unpack_from('<II', d, dd + 8 * i) for i in range(16)]
        sec = opt + optsize
        self.sections = []
        for i in range(nsec):
            o = sec + i * 40
            vsize, vaddr, rsize, raddr = struct.unpack_from('<IIII', d, o + 8)
            self.sections.append((vaddr, max(vsize, rsize), raddr, rsize))

    def off(self, rva):
        for vaddr, vsize, raddr, rsize in self.sections:
            if vaddr <= rva < vaddr + vsize:
                return raddr + (rva - vaddr)
        return None

    def cstr(self, rva):
        o = self.off(rva)
        if o is None:
            return ''
        end = self.data.index(b'\0', o)
        return self.data[o:end].decode('latin-1')

    def _thunks(self, rva):
        out = []
        step = 8 if self.pe32plus else 4
        o = self.off(rva)
        if o is None:
            return out
        while True:
            v = struct.unpack_from('<Q' if self.pe32plus else '<I', self.data, o)[0]
            if v == 0:
                break
            if v & (1 << (step * 8 - 1)):
                out.append(('ordinal', v & 0xffff))
            else:
                # IMAGE_IMPORT_BY_NAME: WORD hint, then the name
                name = self.cstr((v & 0x7fffffff) + 2)
                out.append(('name', name))
            o += step
        return out

    def imports(self):
        rva, size = self.dirs[1]
        out = {}
        if not rva:
            return out
        o = self.off(rva)
        while True:
            ilt, tstamp, fwd, name_rva, iat = struct.unpack_from('<IIIII', self.data, o)
            if name_rva == 0:
                break
            dll = self.cstr(name_rva)
            out.setdefault(dll, [])
            for kind, val in self._thunks(ilt or iat):
                out[dll].append({'kind': kind, 'value': val})
            o += 20
        return out

    def delay_imports(self):
        rva, size = self.dirs[13]
        out = {}
        if not rva:
            return out
        o = self.off(rva)
        while True:
            attrs, name_rva, hmod, iat, int_, bound, unres, tstamp = \
                struct.unpack_from('<IIIIIIII', self.data, o)
            if name_rva == 0:
                break
            dll = self.cstr(name_rva)
            out.setdefault(dll, [])
            for kind, val in self._thunks(int_ or iat):
                out[dll].append({'kind': kind, 'value': val})
            o += 32
        return out


    def exports(self):
        """-> list of (ordinal, rva, name_or_None)"""
        rva, size = self.dirs[0]
        if not rva:
            return []
        o = self.off(rva)
        (flags, tstamp, maj, mnr, name_rva, base_ord, n_funcs, n_names,
         af, an, ao) = struct.unpack_from('<IIHHIIIIIII', self.data, o)
        funcs = struct.unpack_from('<%dI' % n_funcs, self.data, self.off(af))
        names = {}
        if n_names:
            name_rvas = struct.unpack_from('<%dI' % n_names, self.data, self.off(an))
            ords = struct.unpack_from('<%dH' % n_names, self.data, self.off(ao))
            for nr, idx in zip(name_rvas, ords):
                names[idx] = self.cstr(nr)
        out = []
        for i, frva in enumerate(funcs):
            if frva == 0:
                continue
            out.append((base_ord + i, frva, names.get(i)))
        return out


def main():
    path = sys.argv[1]
    pe = PEImports(path)
    imp = pe.imports()
    dly = pe.delay_imports()
    total = sum(len(v) for v in imp.values())
    dtotal = sum(len(v) for v in dly.values())
    print(f'{path}: {len(imp)} DLLs, {total} imports; delay-load: {len(dly)} DLLs, {dtotal}')
    for dll, items in sorted(imp.items()):
        named = [i['value'] for i in items if i['kind'] == 'name']
        ords = [i['value'] for i in items if i['kind'] == 'ordinal']
        print(f'  {dll:<28} {len(items):5d}  ({len(named)} by name, {len(ords)} by ordinal)')
    for dll, items in sorted(dly.items()):
        print(f'  [delay] {dll:<24} {len(items):5d}')
    if len(sys.argv) > 2:
        json.dump({'imports': imp, 'delay': dly}, open(sys.argv[2], 'w'),
                  ensure_ascii=False, indent=1)
        print('->', sys.argv[2])


if __name__ == '__main__':
    main()
