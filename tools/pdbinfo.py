#!/usr/bin/env python3
"""Minimal MSF 2.0 (PDB v7) reader: info stream, DBI compilands/sources, symbols."""
import struct, sys, collections

def load(path):
    d = open(path, 'rb').read()
    assert d[:32].startswith(b'Microsoft C/C++ MSF 7.00'), d[:32]
    (page_size,) = struct.unpack_from('<I', d, 32)
    (fpm, npages, dirbytes, _, dirmap_addr) = struct.unpack_from('<IIIII', d, 32+4+4)
    npages = struct.unpack_from('<I', d, 32+8)[0]
    nblocks_addr, = struct.unpack_from('<I', d, 32+4+8+4)
    # layout: Stream 32 | PageSize 4 | Fpm 4 | NumPages 4 | DirBytes 4 | Unknown 4 | BlockMapAddr 4
    (dirbytes,) = struct.unpack_from('<I', d, 44)
    (blockmap,) = struct.unpack_from('<I', d, 52)
    nblocks = dirbytes // 4
    per = page_size // 4
    # read directory page list (may itself span pages)
    def read_pages(plist, length):
        out = bytearray()
        for p in plist:
            out += d[p*page_size:(p+1)*page_size]
        return bytes(out[:length])
    if nblocks <= per - 1:
        dirpages = list(struct.unpack_from('<%dI' % nblocks, d, blockmap*page_size))
    else:
        cnt, = struct.unpack_from('<I', d, blockmap*page_size)
        blk = list(struct.unpack_from('<%dI' % cnt, d, (blockmap+1)*page_size))
        dirpages = list(struct.unpack_from('<%dI' % nblocks, read_pages(blk, dirbytes), 0))
    directory = read_pages(dirpages, dirbytes)
    nstreams, = struct.unpack_from('<I', directory, 0)
    sizes = list(struct.unpack_from('<%dI' % nstreams, directory, 4))
    off = 4 + 4*nstreams
    streams = []
    for s in sizes:
        if s == 0xFFFFFFFF: s = 0
        np = (s + page_size - 1)//page_size
        pl = list(struct.unpack_from('<%dI' % np, directory, off)) if np else []
        off += 4*np
        streams.append(read_pages(pl, s) if np else b'')
    return page_size, streams

def parse_info(s):
    ver, sig, age = struct.unpack_from('<III', s, 0)
    guid = s[12:28]
    names_off, = struct.unpack_from('<i', s, 32)
    g = '-'.join([guid[0:4].hex(), guid[4:6].hex(), guid[6:8].hex(),
                  guid[8:10].hex(), guid[10:16].hex()]).upper()
    names = s[names_off:].split(b'\0')
    return ver, sig, age, g, names

def parse_dbi(s):
    ver, hdr, age = struct.unpack_from('<iii', s, 0)
    (gsym, build, pub, dllver, symrec, dllrbld) = struct.unpack_from('<6h', s, 12)
    (modinfo_size, seccont_size, secmap_size, srcinfo_size, tsmap_size,
     mfc_ts, optdbg_size, ec_size) = struct.unpack_from('<8i', s, 24)
    hdr_end = 64
    modinfo = s[hdr_end:hdr_end+modinfo_size]
    seccont = s[hdr_end+modinfo_size:hdr_end+modinfo_size+seccont_size]
    base = hdr_end+modinfo_size+seccont_size+secmap_size+srcinfo_size+tsmap_size+mfc_ts
    (mstreamsize,) = struct.unpack_from('<i', s, base)
    if mstreamsize < 0 or base+4+mstreamsize > len(s):
        print("!! odd modstream array", mstreamsize, "base", base, "len", len(s))
        modstreams = []
    else:
        modstreams = list(struct.unpack_from('<%dh' % (mstreamsize//2), s, base+4))
    mods = []
    pos = 0
    while pos + 64 <= len(modinfo):
        sect, = struct.unpack_from('<H', modinfo, pos+4)
        offs, = struct.unpack_from('<i', modinfo, pos+8)
        nameoff, = struct.unpack_from('<I', modinfo, pos+32)
        symsize, c11size, c13size, fsize, doffs, sdoffs = struct.unpack_from('<IIiiii', modinfo, pos+40)
        istream, = struct.unpack_from('<H', modinfo, pos+52)
        mods.append(dict(sect=sect, offs=offs, nameoff=nameoff, symsize=symsize,
                        c11=c11size, c13=c13size, doffs=doffs, sdoffs=sdoffs,
                        istream=istream))
        pos += 64
    return dict(ver=ver, hdr=hdr, age=age, modinfo=modinfo, modstreams=modstreams, mods=mods,
                seccont=seccont, gsym=gsym, symrec=symrec, pub=pub, optdbg_size=optdbg_size,
                base=base, srcinfo=s[hdr_end+modinfo_size+seccont_size+secmap_size:
                                    hdr_end+modinfo_size+seccont_size+secmap_size+srcinfo_size])

def parse_names(modinfo, nbytes):
    n = modinfo[:nbytes]
    return n.split(b'\0')

def c13_strings(stream):
    """C13 string table: header sig 0xEFFEEFFE then hash table etc."""
    if len(stream) < 12 or struct.unpack_from('<I', stream, 0)[0] != 0xEFFEEFFE:
        return []
    size, = struct.unpack_from('<I', stream, 4)
    strs = stream[12:12+size] if size < len(stream) else stream[12:]
    return [x.decode('utf-8', 'replace') for x in strs.split(b'\0') if x]

def symbols(stream, off, size):
    """Iterate CodeView symbol records from a module stream."""
    out = []
    pos = off + 4
    end = off + size
    while pos + 4 <= end and pos + 4 <= len(stream):
        rectype, reclen = struct.unpack_from('<HH', stream, pos)
        if reclen < 2 or pos + 2 + reclen > len(stream):
            break
        body = stream[pos+4:pos+2+reclen]
        out.append((rectype, body))
        pos += 2 + reclen
    return out

def main(path):
    ps, st = load(path)
    print(f"=== {path}  page_size={ps}  streams={len(st)}")
    print("stream sizes:", [len(x) for x in st])
    if st[1]:
        ver, sig, age, guid, names = parse_info(st[1])
        print(f"info: ver={ver} sig={sig} age={age} guid={guid}")
        print("named streams:", [n.decode('utf-8','replace') for n in names if n][:20])
    if len(st) > 3 and st[3]:
        dbi = parse_dbi(st[3])
        print(f"DBI ver={dbi['ver']} modules={len(dbi['mods'])} "
              f"modstream_array={len(dbi['modstreams'])}")
        print("--- compilands (modules) ---")
        for m in dbi['mods']:
            name = b''
            try:
                p = m['nameoff']
                name = dbi['modinfo'][p:dbi['modinfo'].index(b'\0', p)]
            except Exception:
                pass
            print(f"  {name.decode('utf-8','replace')}  istream={m['istream']} symsize={m['symsize']}")
    return ps, st

if __name__ == '__main__':
    for a in sys.argv[1:]:
        main(a)
