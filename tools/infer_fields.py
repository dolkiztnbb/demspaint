#!/usr/bin/env python3
"""Infer class field offsets/types from Ghidra pseudocode.

Without a private PDB there are no struct layouts, but the pseudocode still
contains typed accesses such as

    *(CImgWnd **)(this + 0x90)
    *(uint *)(this + 0x50)
    (CRect *)(this + 0x28)

This script collects those accesses per class, uses the class sizes from the
live-memory dump to separate own fields from inherited ones, and emits a first
draft of C++ structs (`recovered/fields/<Class>.h`).

    python3 tools/infer_fields.py [--src GLOB] [--out DIR]

This is heuristic: it recovers offsets, widths and many pointer types, not the
original field names.  Every field carries the evidence count as a comment.
"""
import argparse
import collections
import glob
import json
import os
import re

# ---------------------------------------------------------------------------
# sizes of scalar / well-known types (bytes)

SCALAR_SIZE = {
    'undefined': 1, 'undefined1': 1, 'byte': 1, 'char': 1, 'bool': 1,
    'undefined2': 2, 'ushort': 2, 'short': 2, 'wchar16': 2,
    'undefined4': 4, 'uint': 4, 'int': 4, 'long': 4, 'ulong': 4,
    'float': 4, 'dword': 4,
    'undefined8': 8, 'longlong': 8, 'ulonglong': 8, 'double': 8,
    'qword': 8, 'int64_t': 8, 'uint64_t': 8, '__int64': 8,
    'GUID': 16, 'tagRECT': 16, 'tagPOINT': 8, 'tagSIZE': 8,
}

# PDB/Ghidra display names that carry no information
OPAQUE = {'undefined', 'undefined1', 'undefined2', 'undefined4', 'undefined8',
          'byte', 'char', 'bool', 'code', 'void'}


def load_sizes(types_dir):
    """Parse `// size=0xNN` comments from the generated type headers."""
    sizes = dict(SCALAR_SIZE)
    for path in glob.glob(os.path.join(types_dir, '*.h')):
        try:
            text = open(path, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        m = re.search(r'//\s*size=0x([0-9a-fA-F]+)', text)
        if not m:
            continue
        name = os.path.splitext(os.path.basename(path))[0]
        # file names are sanitized versions of the type name; only use simple ones
        if re.match(r'^[A-Za-z_]\w*$', name):
            sizes.setdefault(name, int(m.group(1), 16))
    return sizes


# Paint classes whose CRuntimeClass was not present in the dump but whose MFC
# base is known from the symbols (CPBApp : CWinApp, sizeof(CWinApp)=360).
MANUAL_OWN_AT = {
    'CPBApp': 360,
}


def load_classes(*paths):
    """name -> {size, own_fields_at, chain}"""
    out = {}
    for path in paths:
        if not os.path.exists(path):
            continue
        data = json.load(open(path, encoding='utf-8'))
        if isinstance(data, dict):
            data = [{'name': k, **v} for k, v in data.items()]
        for c in data:
            name = c.get('name')
            if not name:
                continue
            rec = out.setdefault(name, {})
            if c.get('size'):
                rec['size'] = c['size']
            if c.get('chain'):
                rec['chain'] = c['chain']
            if c.get('own_fields_at') is not None:
                rec['own_fields_at'] = c['own_fields_at']
    # derive own_fields_at for classes whose chain is known
    for name, rec in out.items():
        if 'own_fields_at' in rec:
            continue
        chain = rec.get('chain') or []
        if len(chain) > 1 and chain[1] in out and out[chain[1]].get('size'):
            rec['own_fields_at'] = out[chain[1]]['size']
    for name, off in MANUAL_OWN_AT.items():
        out.setdefault(name, {}).setdefault('own_fields_at', off)
    return out


# ---------------------------------------------------------------------------
# parsing

FUNC_HEADER = re.compile(r'^//\s*(.*?)\s*$', re.M)
ADDRESS = re.compile(r'^// address ([0-9a-fA-F]+)$', re.M)


def iter_functions(text):
    """Yield (signature, body) for each //==== block."""
    blocks = re.split(r'^//=+\s*$', text, flags=re.M)
    for i in range(1, len(blocks) - 1, 2):
        head, body = blocks[i], blocks[i + 1]
        sig = None
        for line in head.splitlines():
            line = line.strip()
            if line.startswith('//') and '(' in line and not line.startswith('// address'):
                sig = line[2:].strip()
                break
        if not sig:
            continue
        # body ends at the next function header; the split already gives it
        yield sig, body


PARAM = re.compile(r'([A-Za-z_][\w:<>]*)\s*(\*+)?\s*(this|param_\d+)\s*(?:,|\))')


def this_of(sig):
    """Return (class, param_name) for the first pointer parameter of a method."""
    m = re.search(r'\(([^)]*)\)', sig)
    if not m:
        return None, None
    params = m.group(1)
    for pm in PARAM.finditer(params):
        typ, stars, name = pm.group(1), pm.group(2) or '', pm.group(3)
        if name == 'this' or (name.startswith('param_') and stars):
            # class pointer: take the innermost type name
            cls = typ.split('::')[-1]
            return cls, name
    return None, None


# typed load:  *(TYPE *)(this + 0xNN)   /   *(TYPE **)(this + 0xNN)
LOAD = re.compile(
    r'\*\(\s*([^()]+?)\s*\)\s*\(\s*(this|param_\d+)\s*\+\s*(0x[0-9a-fA-F]+)\s*\)')
# address-of:  (TYPE *)(this + 0xNN)
ADDR = re.compile(
    r'\(\s*([A-Za-z_][\w:<>]*\s*\*)\s*\)\s*\(\s*(this|param_\d+)\s*\+\s*(0x[0-9a-fA-F]+)\s*\)')
# index/array: *(TYPE *)(this + 0xNN + ...)
ARRAY = re.compile(
    r'\*\(\s*([^()]+?)\s*\)\s*\(\s*(this|param_\d+)\s*\+\s*(0x[0-9a-fA-F]+)\s*\+')


def clean_type(t):
    t = t.strip()
    t = re.sub(r'\b(class|struct|union|enum)\s+', '', t)
    t = re.sub(r'\s+', ' ', t)
    return t


def field_type(access_type):
    """`CImgWnd **` -> `CImgWnd *`; `uint *` -> `uint` (drop the load star)."""
    t = clean_type(access_type)
    if t.endswith('*'):
        return t[:-1].strip()
    return t


def type_size(t, sizes, classes=None):
    t = t.strip()
    if t.endswith('*'):
        return 8
    if t in sizes:
        return sizes[t]
    if classes and t in classes and classes[t].get('size'):
        return classes[t]['size']
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--src', default='recovered/mspaint/src/*.cpp.c')
    ap.add_argument('--types', default='recovered/ghidra_mspaint/types')
    ap.add_argument('--out', default='recovered/fields')
    ap.add_argument('--classes', nargs='*', default=[
        'recovered/dump/classes.json',
        'recovered/dump/mfc_classes.json',
        'recovered/data/runtime_classes.json',
    ])
    args = ap.parse_args()

    sizes = load_sizes(args.types)
    classes = load_classes(*args.classes)

    # class -> offset -> Counter(type -> count), plus access widths
    observed = collections.defaultdict(lambda: collections.defaultdict(collections.Counter))
    access_kind = collections.defaultdict(lambda: collections.defaultdict(collections.Counter))
    functions = 0
    accesses = 0

    for path in sorted(glob.glob(args.src)):
        text = open(path, encoding='utf-8', errors='replace').read()
        for sig, body in iter_functions(text):
            cls, this_name = this_of(sig)
            if not cls:
                continue
            functions += 1
            # the body may use `this` even if the signature calls it param_1
            names = {this_name}
            if re.search(r'\bthis\b', body):
                names.add('this')
            for rx, kind in ((LOAD, 'load'), (ADDR, 'addr'), (ARRAY, 'array')):
                for m in rx.finditer(body):
                    typ, name, off = m.group(1), m.group(2), m.group(3)
                    if name not in names:
                        continue
                    ft = field_type(typ)
                    o = int(off, 16)
                    observed[cls][o][ft] += 1
                    access_kind[cls][o][kind] += 1
                    accesses += 1

    os.makedirs(args.out, exist_ok=True)
    summary = {}
    for cls in sorted(observed):
        info = classes.get(cls, {})
        size = info.get('size')
        own_at = info.get('own_fields_at', 0)
        fields = {}
        for off, counter in sorted(observed[cls].items()):
            # choose the most informative type; break ties by frequency
            def score(item):
                t, n = item
                informative = 0 if t.strip(' *') in OPAQUE else 2
                pointer = 1 if t.endswith('*') else 0
                return (informative, pointer, n)
            t, n = max(counter.items(), key=score)
            fields[off] = {'type': t, 'count': n,
                           'all': dict(counter), 'kind': dict(access_kind[cls][off])}
        # lower bound for classes without a CRuntimeClass size
        inferred = 0
        for off, f in fields.items():
            sz = type_size(f['type'], sizes, classes) or 8
            inferred = max(inferred, off + sz)
        summary[cls] = {'size': size, 'own_fields_at': own_at,
                        'inferred_size': inferred, 'fields': fields}

    json.dump(summary, open(os.path.join(args.out, 'fields.json'), 'w', encoding='utf-8'),
              ensure_ascii=False, indent=1)

    # emit headers for real classes (C..., no templates) with fields
    emitted = 0
    for cls, rec in sorted(summary.items()):
        if not re.match(r'^C[A-Za-z0-9_]+$', cls) or '<' in cls or '::' in cls:
            continue
        if not rec['fields']:
            continue
        size = rec['size'] or rec['inferred_size']
        if not size:
            continue
        own_at = rec['own_fields_at'] or 0
        own = {o: f for o, f in rec['fields'].items() if o >= own_at and o < size}
        lines = [
            f'// Inferred fields for {cls} (size=0x{size:x}, own fields at 0x{own_at:x})',
            '// Heuristic reconstruction from typed accesses in Ghidra pseudocode.',
            '// Names are synthetic; verify against the live-memory dump before use.',
            '#pragma once',
            '#include <stdint.h>',
            '',
            f'struct {cls} {{',
        ]
        if own_at:
            lines.append(f'    uint8_t _base[0x{own_at:x}];')
        cur = own_at
        for off in sorted(own):
            if off > cur:
                lines.append(f'    uint8_t _pad_{cur:x}[0x{off - cur:x}];')
            f = own[off]
            t = f['type']
            n = f['count']
            lines.append(f'    {t} field_{off:x};  // {n} access(es); {f["all"]}')
            sz = type_size(t, sizes, classes)
            cur = off + (sz if sz else 8)
        if cur < size:
            lines.append(f'    uint8_t _tail[0x{size - cur:x}];')
        lines += ['};', '']
        with open(os.path.join(args.out, cls + '.h'), 'w', encoding='utf-8') as fh:
            fh.write('\n'.join(lines))
        emitted += 1

    print(f'functions with a class this: {functions}')
    print(f'typed field accesses: {accesses}')
    print(f'classes observed: {len(summary)}; headers written: {emitted}')
    print(f'output: {args.out}')


if __name__ == '__main__':
    main()
