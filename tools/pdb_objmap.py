#!/usr/bin/env python3
"""Map functions in a PDB to their original compilation unit (.obj), without
trusting the DBI ModInfo layout: we scan every stream for S_OBJNAME and PROC records.

Output CSV: address,obj_path,cpp_guess,mangled_name
"""
import struct, sys, csv, re, collections

from pdb_modules import msf, pe_sections  # reuse MSF + PE section readers

S_OBJNAME = 0x1101
S_COMPILE3 = 0x113C
PROC_TYPES = {0x1110, 0x110F, 0x1147, 0x1146}   # S_GPROC32/S_LPROC32 (+_ID)
THUNK = 0x1102

def records(stream):
    pos = 0
    n = len(stream)
    while pos + 4 <= n:
        reclen, rectype = struct.unpack_from('<HH', stream, pos)
        if reclen < 2 or pos + 2 + reclen > n:
            return
        yield rectype, stream[pos+4:pos+2+reclen]
        pos += 2 + reclen

def printable(b):
    if not b:
        return False
    ok = sum(1 for c in b if 32 <= c < 127)
    return ok / len(b) > 0.9

def proc_offset_name(body):
    if len(body) < 40:
        return None
    off, = struct.unpack_from('<I', body, 28)
    seg, = struct.unpack_from('<H', body, 32)
    nm = body[35:].split(b'\0')[0]
    return seg, off, nm

def main(pdb, exe, out):
    st = msf(pdb)
    ib, secs = pe_sections(exe)
    rows = []
    per_stream = {}
    for si, s in enumerate(st):
        if si < 3 or len(s) < 16:
            continue
        # some streams carry a 4-byte prefix before the record list
        for skip in (0, 4):
            if skip:
                s = s[skip:]
        objname = None
        procs = []
        good = 0
        for rectype, body in records(s):
            if rectype == S_OBJNAME and objname is None:
                cand = body[4:].split(b'\0')[0]
                if printable(cand):
                    objname = cand.decode('latin1')
                good += 1
            elif rectype in PROC_TYPES:
                r = proc_offset_name(body)
                if r and printable(r[2]):
                    procs.append(r)
                    good += 1
            elif rectype == S_COMPILE3:
                good += 1
        if procs:
            per_stream[si] = (objname, len(procs))
            for seg, off, nm in procs:
                if seg == 0 or seg >= len(secs) or secs[seg] is None:
                    continue
                va, size = secs[seg]
                if off >= size:
                    continue
                rows.append((ib + va + off, objname or f"stream{si}",
                             nm.decode('latin1', 'replace')))
    rows = sorted(set(rows))
    with open(out, 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['address', 'obj_path', 'mangled_name'])
        for a, o, n in rows:
            w.writerow([hex(a), o, n])
    print(f"module streams with procs: {len(per_stream)}   mapped functions: {len(rows)}")
    c = collections.Counter(o.split('\\')[-1] for o, _ in per_stream.values() if o)
    print("top modules:")
    for k, v in c.most_common(12):
        print(f"   {k:34s} {v} procs")

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2], sys.argv[3])
