#!/usr/bin/env python3
"""Разбор дампа памяти mspaint.exe: классы, иерархия, инициализированные данные.

    python3 tools/analyze_dump.py uploads/dump_extract/dump recovered/dump

Что делает:
 1. читает регионы из manifest.csv (все 70 модулей, а не только Paint);
 2. находит записи MFC CRuntimeClass в образе Paint, разворачивает цепочки
    m_pfnGetBaseClass (код вида `mov rax,[rip+disp]` / `lea rax,[rip+disp]`)
    — получается настоящая иерархия с sizeof на каждом уровне;
 3. сравнивает живые .text/.rdata/.data с образом на диске и разделяет
    изменения на «применили релокации» и «записали в рантайме» — второе и есть
    те глобалы, которых нет ни в exe, ни в PDB;
 4. ищет в .data таблицы указателей на функции, построенные при старте,
    и переводит их в имена по PDB.
"""
import bisect
import csv
import json
import os
import re
import struct
import sys

IMAGE_BASE = 0x140000000


class Dump:
    def __init__(self, dump_dir):
        self.dir = dump_dir
        info = json.load(open(os.path.join(dump_dir, 'info.json')))
        self.base = int(info['base'], 16)
        self.info = info
        self.regions = []
        for r in csv.DictReader(open(os.path.join(dump_dir, 'manifest.csv'))):
            p = os.path.join(dump_dir, r['file'])
            if not os.path.exists(p):
                continue
            self.regions.append((int(r['base'], 16), os.path.getsize(p),
                                 r['module'], r['protect'], p))
        self.regions.sort()
        self.starts = [r[0] for r in self.regions]
        self.cache = {}

    def region(self, va):
        i = bisect.bisect_right(self.starts, va) - 1
        if i >= 0:
            b, sz, mod, prot, path = self.regions[i]
            if b <= va < b + sz:
                return self.regions[i]
        return None

    def data(self, path):
        if path not in self.cache:
            self.cache[path] = open(path, 'rb').read()
        return self.cache[path]

    def read(self, va, n):
        r = self.region(va)
        if not r:
            return b''
        b, sz, _, _, path = r
        return self.data(path)[va - b:va - b + n]

    def q(self, va):
        b = self.read(va, 8)
        return struct.unpack('<Q', b)[0] if len(b) == 8 else 0

    def u32(self, va):
        b = self.read(va, 4)
        return struct.unpack('<I', b)[0] if len(b) == 4 else 0

    def module_of(self, va):
        r = self.region(va)
        return r[2] if r else ''


def load_symbols(path, base):
    out = {}
    for row in csv.DictReader(open(path, newline='', encoding='utf-8')):
        try:
            out[int(row['address'], 16) - base] = row['name']
        except (KeyError, ValueError):
            continue
    return out


def cstring(d, va, limit=64):
    b = d.read(va, limit)
    s = b.split(b'\0')[0]
    if not s or len(s) < 3:
        return None
    try:
        t = s.decode('ascii')
    except UnicodeDecodeError:
        return None
    return t if re.fullmatch(r'[A-Za-z_][\w:]*', t) else None


def base_class_of(d, rec):
    """m_pfnGetBaseClass — функция, возвращающая CRuntimeClass* базового класса"""
    for off in (24, 32):                       # _AFXDLL / статический MFC
        pfn = d.q(rec + off)
        if not pfn:
            continue
        code = d.read(pfn, 8)
        if len(code) < 7:
            continue
        if code[:3] == b'\x48\x8b\x05':        # mov rax, [rip+disp32]
            disp = struct.unpack_from('<i', code, 3)[0]
            return d.q(pfn + 7 + disp)
        if code[:3] == b'\x48\x8d\x05':        # lea rax, [rip+disp32]
            disp = struct.unpack_from('<i', code, 3)[0]
            return pfn + 7 + disp
    return 0


def looks_like_class(d, rec, require_base=True):
    name = cstring(d, d.q(rec))
    if not name:
        return None
    size = d.u32(rec + 8)
    schema = d.u32(rec + 12)
    if not (4 <= size <= 400000) or schema not in (0, 1, 2, 3, 0xffff):
        return None
    if require_base and not base_class_of(d, rec) and name != 'CObject':
        return None
    return name, size


def find_classes(d, module='mspaint.exe'):
    """сканируем .rdata/.data образа модуля"""
    found = {}
    for b, sz, mod, prot, path in d.regions:
        if mod.lower() != module.lower():
            continue
        data = d.data(path)
        for off in range(0, len(data) - 48, 8):
            va = b + off
            name = looks_like_class(d, va)
            if name and name[0] not in found:
                found[name[0]] = {'name': name[0], 'size': name[1], 'va': va,
                                  'module': mod}
    return found


def chain(d, rec, limit=16):
    out = []
    seen = set()
    while rec and rec not in seen and len(out) < limit:
        seen.add(rec)
        info = looks_like_class(d, rec, require_base=False)
        if not info:
            break
        out.append({'name': info[0], 'size': info[1], 'va': rec,
                    'module': d.module_of(rec)})
        rec = base_class_of(d, rec)
    return out


def section_bytes(d, pe_path, name, rva, vsize):
    raw = open(pe_path, 'rb').read()
    e = struct.unpack_from('<I', raw, 0x3c)[0]
    nsec = struct.unpack_from('<H', raw, e + 6)[0]
    optsz = struct.unpack_from('<H', raw, e + 20)[0]
    off = e + 24 + optsz
    for i in range(nsec):
        o = off + i * 40
        nm = raw[o:o + 8].rstrip(b'\0').decode('latin-1')
        vsz, sec_rva, rsz, rptr = struct.unpack_from('<IIII', raw, o + 8)
        if nm == name:
            body = raw[rptr:rptr + rsz]
            return body + b'\0' * max(0, vsz - len(body))
    return b''


def diff_sections(d, pe_path):
    """живая память против образа на диске"""
    delta = d.base - IMAGE_BASE
    report = []
    for name, rva, vsize in (('.text', 0x1000, 635228),
                             ('.rdata', 0x9d000, 238620),
                             ('.data', 0xd8000, 33024)):
        live = d.read(d.base + rva, vsize)
        disk = section_bytes(d, pe_path, name, rva, vsize)
        if not live:
            continue
        reloc = init = 0
        runs = []
        run_start = None
        i = 0
        n = min(len(live), len(disk))
        while i + 8 <= n:
            lv = struct.unpack_from('<Q', live, i)[0]
            dv = struct.unpack_from('<Q', disk, i)[0]
            if lv != dv:
                is_ptr = IMAGE_BASE <= dv < IMAGE_BASE + 0x100000 and (lv - dv) == delta
                if is_ptr:
                    reloc += 1
                    if run_start is not None:
                        runs.append((run_start, i))
                        run_start = None
                else:
                    init += 1
                    if run_start is None:
                        run_start = i
            else:
                if run_start is not None and i - run_start >= 8:
                    runs.append((run_start, i))
                    run_start = None
            i += 8
        if run_start is not None and n - run_start >= 8:
            runs.append((run_start, n))
        if len(live) > n:                    # хвост за пределами raw — уже инициализация
            init += (len(live) - n + 7) // 8
        report.append({'section': name, 'relocated_qwords': reloc,
                       'runtime_qwords': init,
                       'runtime_ranges': [(hex(d.base + rva + s), hex(d.base + rva + e))
                                          for s, e in runs][:400],
                       'runtime_bytes': sum(e - s for s, e in runs)})
    return report


def init_tables(d, symbols):
    """таблицы указателей на функции в .data — то, что построено при старте"""
    out = []
    r = [x for x in d.regions if x[2].lower() == 'mspaint.exe'
         and x[0] >= d.base + 0xd8000 and x[0] < d.base + 0xe1000]
    for b, sz, mod, prot, path in r:
        data = d.data(path)
        i = 0
        while i + 8 <= len(data):
            v = struct.unpack_from('<Q', data, i)[0]
            if v - d.base < 0x9b0fc and v >= d.base:
                j, slots = i, []
                while j + 8 <= len(data):
                    w = struct.unpack_from('<Q', data, j)[0]
                    if d.base <= w < d.base + 0x9b0fc:
                        slots.append(w)
                        j += 8
                    else:
                        break
                if len(slots) >= 3:
                    out.append({'va': hex(b + i), 'slots': len(slots),
                                'methods': [symbols.get(s - d.base) or hex(s - d.base)
                                            for s in slots]})
                i = j
            else:
                i += 8
    return out


def vtable_class(d, va):
    """vtable -> класс: слот 0 это GetRuntimeClass, обычно `lea rax,[rip+X]`"""
    f = d.q(va)
    code = d.read(f, 12)
    if len(code) < 8:
        return None, 'нет кода'
    if code[:3] == b'\x48\x8d\x05':
        tgt = f + 7 + struct.unpack_from('<i', code, 3)[0]
        return cstring(d, d.q(tgt)), 'lea'
    if code[:3] == b'\x48\x8b\x05':
        tgt = d.q(f + 7 + struct.unpack_from('<i', code, 3)[0])
        return cstring(d, d.q(tgt)), 'mov'
    if code[:2] == b'\xff\x25':
        return None, 'thunk в MFC42u (GetRuntimeClass базового класса)'
    return None, f'другое: {code[:6].hex()}'


def vtables_in_dump(d, symbols):
    r = [x for x in d.regions if x[2].lower() == 'mspaint.exe'
         and d.base + 0x9d000 <= x[0] < d.base + 0xe1000]
    out = []
    for b, sz, mod, prot, path in r:
        data = d.data(path)
        i = 0
        while i + 8 <= len(data):
            v = struct.unpack_from('<Q', data, i)[0]
            if d.base <= v < d.base + 0x9b0fc:
                j, slots = i, []
                while j + 8 <= len(data):
                    w = struct.unpack_from('<Q', data, j)[0]
                    if d.base <= w < d.base + 0x9b0fc:
                        slots.append(w)
                        j += 8
                    else:
                        break
                if len(slots) >= 3:
                    cls, how = vtable_class(d, b + i)
                    out.append({'va': b + i, 'rva': b + i - d.base,
                                'slots': [symbols.get(x - d.base) or hex(x - d.base)
                                          for x in slots],
                                'class': cls, 'how': how})
                i = j
            else:
                i += 8
    return out


def static_objects(d, vtables):
    """статические объекты: qword в .data, указывающий на известную vtable"""
    by_va = {t['va']: t for t in vtables}
    out = []
    r = [x for x in d.regions if x[2].lower() == 'mspaint.exe'
         and d.base + 0xd8000 <= x[0] < d.base + 0xe1000]
    for b, sz, mod, prot, path in r:
        data = d.data(path)
        for off in range(0, len(data) - 8, 8):
            v = struct.unpack_from('<Q', data, off)[0]
            if v in by_va:
                out.append({'obj': hex(b + off), 'vtable': hex(v - d.base),
                            'class': by_va[v]['class'],
                            'slots': by_va[v]['slots']})
    return out


def main():
    dump_dir, outdir = sys.argv[1], sys.argv[2]
    os.makedirs(outdir, exist_ok=True)
    d = Dump(dump_dir)
    symbols = load_symbols('recovered/mspaint/symbols.csv', IMAGE_BASE)
    pe = 'symbols/mspaint_x64.exe'

    print(f'дамп: pid={d.info["pid"]} base={hex(d.base)} модулей={d.info["modules"]}')
    print(f'регионов загружено: {len(d.regions)}, '
          f'{sum(r[1] for r in d.regions)/1048576:.1f} МБ')

    # ---- классы Paint и их иерархия
    classes = find_classes(d, 'mspaint.exe')
    print(f'\nCRuntimeClass в образе Paint: {len(classes)}')
    rows = []
    for name, info in sorted(classes.items(), key=lambda kv: -kv[1]['size']):
        ch = chain(d, info['va'])
        own_base = ch[1]['size'] if len(ch) > 1 else 0
        # где начинаются «свои» поля класса: сразу после базового подобъекта
        rows.append({'name': name, 'size': info['size'],
                     'own_bytes': info['size'] - own_base,
                     'chain': [c['name'] for c in ch],
                     'sizes': [c['size'] for c in ch],
                     'own_fields_at': own_base})
    json.dump(rows, open(os.path.join(outdir, 'classes.json'), 'w'),
              indent=1, ensure_ascii=False)

    with open(os.path.join(outdir, 'classes.md'), 'w', encoding='utf-8') as fh:
        fh.write('# Классы Paint из живой памяти (CRuntimeClass)\n\n')
        fh.write(f'Снято {d.info["snapshot"]}, pid {d.info["pid"]}, '
                 f'`{d.info["image"]}`\n\n')
        fh.write('| класс | sizeof | своих байт | иерархия (снизу вверх) |\n')
        fh.write('|---|---|---|---|\n')
        for r in sorted(rows, key=lambda r: -r['size']):
            fh.write(f'| `{r["name"]}` | {r["size"]} | {r["own_bytes"]} | '
                     f'{" → ".join(r["chain"])} |\n')
    for r in rows[:8]:
        print(f'  {r["name"]:<24} {r["size"]:>6} байт  (своих {r["own_bytes"]:>4})  '
              f'{" → ".join(r["chain"])}')

    # ---- что изменилось относительно образа на диске
    rep = diff_sections(d, pe)
    txt = ['# Что записалось в память при старте\n']
    for r in rep:
        print(f'\n{r["section"]}: релокаций {r["relocated_qwords"]} qword, '
              f'правок в рантайме {r["runtime_qwords"]} qword, '
              f'{r["runtime_bytes"]} байт в {len(r["runtime_ranges"])} участках')
        txt.append(f'## {r["section"]}\n\n* релокаций: {r["relocated_qwords"]}\n'
                   f'* записей в рантайме: {r["runtime_qwords"]} (qword)\n'
                   f'* суммарно байт в участках ≥8: {r["runtime_bytes"]}\n')
    json.dump(rep, open(os.path.join(outdir, 'init_diff.json'), 'w'),
              indent=1, ensure_ascii=False)
    open(os.path.join(outdir, 'init_diff.md'), 'w', encoding='utf-8').write(
        '\n'.join(txt))

    # ---- таблицы в .data, построенные при старте
    tabs = init_tables(d, symbols)
    print(f'\nтаблиц указателей на функции в .data: {len(tabs)}, '
          f'слотов {sum(t["slots"] for t in tabs)}')
    json.dump(tabs, open(os.path.join(outdir, 'init_tables.json'), 'w'),
              indent=1, ensure_ascii=False)
    for t in tabs[:5]:
        print(f'  {t["va"]}: {t["slots"]} слотов, например {t["methods"][:4]}')

    # ---- vtables и статические объекты
    vts = vtables_in_dump(d, symbols)
    named = [t for t in vts if t['class']]
    print(f'\nvtables в .rdata: {len(vts)}, слотов {sum(len(t["slots"]) for t in vts)}, '
          f'класс опознан у {len(named)}')
    json.dump([{**t, 'va': t['va'], 'rva': hex(t['rva'])} for t in vts],
              open(os.path.join(outdir, 'vtables.json'), 'w'), indent=1,
              ensure_ascii=False)
    objs = static_objects(d, vts)
    print(f'статических объектов в .data: {len(objs)}')
    json.dump(objs, open(os.path.join(outdir, 'static_objects.json'), 'w'),
              indent=1, ensure_ascii=False)
    with open(os.path.join(outdir, 'vtables.md'), 'w', encoding='utf-8') as fh:
        fh.write('# Таблицы виртуальных функций в живой памяти\n\n')
        fh.write(f'{len(vts)} таблиц, {sum(len(t["slots"]) for t in vts)} слотов, '
                 f'класс опознан у {len(named)}.\n\n')
        for t in sorted(vts, key=lambda t: -(len(t['slots'])))[:60]:
            head = t['class'] or f'({t["how"]})'
            fh.write(f'## {head} — RVA `{t["rva"]}`, {len(t["slots"])} слотов\n\n')
            for i, n in enumerate(t['slots']):
                fh.write(f'{i:3d}. `{n}`\n')
            fh.write('\n')
    for t in sorted(named, key=lambda t: -len(t['slots']))[:10]:
        print(f'  {t["class"]:<24} {len(t["slots"]):>3} методов  RVA {hex(t["rva"])}')

    # ---- то же для самого MFC 4.2: размеры и иерархия его классов
    for mod in sorted({r[2] for r in d.regions if r[2] and 'mfc42' in r[2].lower()}):
        mcls = find_classes(d, mod)
        mrows = []
        for name, info in mcls.items():
            ch = chain(d, info['va'])
            mrows.append({'name': name, 'size': info['size'],
                          'chain': [c['name'] for c in ch]})
        json.dump(mrows, open(os.path.join(outdir, 'mfc_classes.json'), 'w'),
                  indent=1, ensure_ascii=False)
        print(f'{mod}: классов {len(mrows)} '
              f'(размеры и иерархия записаны в mfc_classes.json)')


if __name__ == '__main__':
    main()
