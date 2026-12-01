#!/usr/bin/env python3
"""Parse DBI ModInfo robustly (variable number of trailing strings) and emit
module table: obj path, source file, symbol stream index.

Outputs CSV: istream,obj_path,src_file,module_name,sym_size
"""
import struct, sys, csv

from pdb_modules import msf

def plausible(mi, pos, nstreams, stream_len):
    """Is `pos` a plausible start of a ModInfo record?"""
    if pos == len(mi):
        return True
    if pos + 64 > len(mi):
        return False
    sect, = struct.unpack_from('<H', mi, pos+4)
    if sect != 0xFFFF and not (1 <= sect <= 64):
        return False
    istream, = struct.unpack_from('<H', mi, pos+34)
    symsize, = struct.unpack_from('<I', mi, pos+36)
    if istream != 0xFFFF and istream >= nstreams:
        return False
    if istream != 0xFFFF and stream_len(istream) > 0 and symsize > stream_len(istream) + 8:
        return False
    if symsize > 50_000_000:
        return False
    flags, = struct.unpack_from('<H', mi, pos+32)
    if flags > 0x20:
        return False
    return True

def parse(modinfo, nstreams, stream_len):
    recs = []
    pos = 0
    while pos < len(modinfo):
        if pos + 64 > len(modinfo):
            break
        nameoff = pos + 64
        names = []
        p = nameoff
        ok = None
        for k in range(2, 7):
            e = modinfo.find(b'\0', p)
            if e < 0:
                break
            s = modinfo[p:e].decode('latin1')
            names.append(s)
            p = e + 1
            if k >= 2 and plausible(modinfo, p, nstreams, stream_len):
                ok = k
                break
        if ok is None:
            break
        istream, = struct.unpack_from('<H', modinfo, pos+34)
        symsize, = struct.unpack_from('<I', modinfo, pos+36)
        recs.append(dict(istream=istream, sym_size=symsize, module=names[0],
                         obj=names[1] if len(names) > 1 else '',
                         src=names[2] if len(names) > 2 else '',
                         before=modinfo[pos-4:pos].hex() if pos >= 4 else ''))
        pos = p
    return recs, pos

def main(pdb, out):
    st = msf(pdb)
    s = st[3]
    mi_sz, = struct.unpack_from('<i', s, 24)
    modinfo = s[64:64+mi_sz]
    recs, consumed = parse(modinfo, len(st), lambda i: len(st[i]))
    print(f"modinfo={mi_sz} consumed={consumed} records={len(recs)}")
    print("istream==65535:", sum(1 for r in recs if r['istream'] == 65535))
    with open(out, 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['istream', 'obj_path', 'src_file', 'module_name', 'sym_size'])
        for r in sorted(recs, key=lambda r: r['istream']):
            w.writerow([r['istream'], r['obj'], r['src'], r['module'], r['sym_size']])
    for r in recs[:6]:
        print(f"  istream={r['istream']:6d} sym={r['sym_size']:8d} mod={r['module'][-40:]!r} obj={r['obj'][-28:]!r}")
    objs = [r for r in recs if r['obj'].lower().endswith('.obj')]
    print("obj modules:", len(objs))
    for r in objs[:10]:
        print(f"   istream={r['istream']:6d} {r['obj'].split(chr(92))[-1]}")

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
