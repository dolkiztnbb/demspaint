#!/usr/bin/env python3
"""Extract compiland -> function map from a PDB (MSF 2.0), and convert to RVAs.

Writes CSV: address,module,obj_path,mangled_name
"""
import struct, sys, csv

def msf(path):
    d = open(path, 'rb').read()
    assert d[:32].startswith(b'Microsoft C/C++ MSF 7.00'), d[:32]
    ps, = struct.unpack_from('<I', d, 32)
    dirbytes, = struct.unpack_from('<I', d, 44)
    blockmap, = struct.unpack_from('<I', d, 52)
    n = dirbytes // 4
    per = ps // 4

    def rd(pl, ln):
        o = bytearray()
        for p in pl:
            o += d[p*ps:(p+1)*ps]
        return bytes(o[:ln])

    if n <= per - 1:
        dp = list(struct.unpack_from('<%dI' % n, d, blockmap*ps))
    else:
        cnt, = struct.unpack_from('<I', d, blockmap*ps)
        blk = list(struct.unpack_from('<%dI' % cnt, d, (blockmap+1)*ps))
        dp = list(struct.unpack_from('<%dI' % n, rd(blk, dirbytes), 0))
    dirbuf = rd(dp, dirbytes)
    ns, = struct.unpack_from('<I', dirbuf, 0)
    sizes = list(struct.unpack_from('<%dI' % ns, dirbuf, 4))
    off = 4 + 4*ns
    streams = []
    for s in sizes:
        if s == 0xFFFFFFFF:
            s = 0
        npg = (s + ps - 1)//ps
        pl = list(struct.unpack_from('<%dI' % npg, dirbuf, off)) if npg else []
        off += 4*npg
        streams.append(rd(pl, s) if npg else b'')
    return streams

def dbi_modules(s):
    (modinfo_size, seccont_size, secmap_size, srcinfo_size,
     tsmap_size, mfc, optdbg, ecs) = struct.unpack_from('<8i', s, 24)
    hdr = 64
    modinfo = s[hdr:hdr+modinfo_size]
    # substreams in file order: ModInfo, SecContr, SecMap, SourceInfo, TypeServerMap, EC, OptDbg
    base = hdr + modinfo_size + seccont_size + secmap_size + srcinfo_size + tsmap_size + ecs
    mods = []
    pos = 0
    while pos + 64 <= len(modinfo):
        sect, = struct.unpack_from('<H', modinfo, pos+4)
        symsize, c11, c13 = struct.unpack_from('<III', modinfo, pos+36)
        sfcount, = struct.unpack_from('<H', modinfo, pos+48)
        istream, = struct.unpack_from('<H', modinfo, pos+34)
        # names: 4 null-terminated strings starting at pos+64
        p = pos + 64
        names = []
        for _ in range(4):
            e = modinfo.index(b'\0', p)
            names.append(modinfo[p:e].decode('latin1'))
            p = e + 1
        mods.append(dict(symsize=symsize, istream=istream, modname=names[0],
                         objname=names[1], srcfile=names[2]))
        pos = p
    return mods

def sym_records(stream, size):
    pos = 0
    while pos + 4 <= size and pos + 4 <= len(stream):
        rectype, reclen = struct.unpack_from('<HH', stream, pos)
        if reclen < 2 or pos + 2 + reclen > len(stream):
            break
        yield rectype, stream[pos+4:pos+2+reclen]
        pos += 2 + reclen

def pe_sections(path):
    d = open(path, 'rb').read()
    e, = struct.unpack_from('<I', d, 0x3c)
    coff = e + 4
    nsec, = struct.unpack_from('<H', d, coff+2)
    optsz, = struct.unpack_from('<H', d, coff+16)
    opt = coff + 20
    magic, = struct.unpack_from('<H', d, opt)
    ib, = struct.unpack_from('<Q', d, opt+24) if magic == 0x20b else struct.unpack_from('<I', d, opt+28)
    st = opt + optsz
    secs = [None]
    for i in range(nsec):
        vsz, va, rsz, ra = struct.unpack_from('<IIII', d, st+i*40+8)
        secs.append((va, max(vsz, rsz)))
    return ib, secs

PROC = {0x1110, 0x110F, 0x1147, 0x1146}

def main(pdb, exe, out):
    st = msf(pdb)
    ib, secs = pe_sections(exe)
    mods = dbi_modules(st[3])
    print(f"modules={len(mods)}  imagebase={ib:#x}")
    rows = []
    for m in mods:
        idx = m['istream']
        if idx <= 0 or idx >= len(st):
            continue
        for rectype, body in sym_records(st[idx], m['symsize']):
            if rectype in PROC and len(body) > 40:
                off, = struct.unpack_from('<I', body, 28)
                seg, = struct.unpack_from('<H', body, 32)
                nm = body[35:].split(b'\0')[0].decode('latin1', 'replace')
                if seg == 0 or seg >= len(secs) or secs[seg] is None:
                    continue
                va, size = secs[seg]
                if off >= size:
                    continue
                rows.append((ib + va + off, m['objname'], m['srcfile'], nm))
    rows = sorted(set(rows))
    with open(out, 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['address', 'obj_path', 'src_file', 'mangled_name'])
        for r in rows:
            w.writerow([hex(r[0]), r[1], r[2], r[3]])
    print(f"functions mapped: {len(rows)}")
    import collections
    c = collections.Counter(r[1].split('\\')[-1] for r in rows)
    print("modules with functions:", len(c))
    for k, v in c.most_common(15):
        print(f"  {k:30s} {v}")

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2], sys.argv[3])
