#!/usr/bin/env python3
"""Дамп памяти процесса mspaint.exe (Windows, запускать на живой системе).

Зачем: чтобы получить значения .data/.rdata *после* инициализации (таблицы
инструментов, кистей, документные шаблоны, theApp) — то, чего нет в exe и нет
в PDB.

    py dump_mspaint.py                 # последний запущенный mspaint.exe
    py dump_mspaint.py --pid 1234      # конкретный процесс
    py dump_mspaint.py --minidump data # ещё и компактный minidump (.data-сегменты)
    py dump_mspaint.py --settle 5      # подождать, пока появится окно, +5 с

Результат:
    dump/
      info.json                     pid, путь, база образа, размер, время старта
      manifest.csv                  все снятые регионы: base,size,protect,type,module
      sections/.rdata.bin .data.bin .text.bin …   секции главного модуля как в файле
      regions/0x00007ff6....bin     все закоммиченные читаемые регионы
      mspaint_<pid>.dmp             если попросили --minidump

Требуется 64-битный Python для 64-битного Paint (иначе VirtualQueryEx вернёт
адреса WOW64 и регионы будут неполными — скрипт об этом предупредит).
"""
import argparse
import ctypes
import csv
import json
import os
import struct
import sys
import time
from ctypes import (POINTER, Structure, byref, c_size_t, c_ulonglong,
                    c_void_p, sizeof)
import ctypes.wintypes as w       # импортируется и вне Windows (для линта)

TARGET = 'mspaint.exe'

# ---------------------------------------------------------------- Win32 basics
TH32CS_SNAPPROCESS = 0x00000002
TH32CS_SNAPMODULE = 0x00000008
TH32CS_SNAPMODULE32 = 0x00000010
PROCESS_QUERY_LIMITED_INFORMATION = 0x1000
PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400

MEM_COMMIT = 0x1000
MEM_PRIVATE, MEM_MAPPED, MEM_IMAGE = 0x20000, 0x40000, 0x1000000
PAGE_NOACCESS, PAGE_GUARD = 0x01, 0x100
READABLE = {0x02, 0x04, 0x08, 0x20, 0x40, 0x80}      # READONLY/RW/WRITECOPY/EXECUTE_*

MAX_PATH = 260
INVALID_HANDLE = (None, 0, -1, 0xFFFFFFFFFFFFFFFF)


class PROCESSENTRY32(Structure):
    _fields_ = [('dwSize', w.DWORD), ('cntUsage', w.DWORD),
                ('th32ProcessID', w.DWORD), ('th32DefaultHeapID', c_void_p),
                ('th32ModuleID', w.DWORD), ('cntThreads', w.DWORD),
                ('th32ParentProcessID', w.DWORD), ('pcPriClassBase', w.LONG),
                ('dwFlags', w.DWORD), ('szExeFile', w.WCHAR * MAX_PATH)]


class MODULEENTRY32(Structure):
    _fields_ = [('dwSize', w.DWORD), ('th32ModuleID', w.DWORD),
                ('th32ProcessID', w.DWORD), ('GlblcntUsage', w.DWORD),
                ('ProccntUsage', w.DWORD), ('modBaseAddr', c_void_p),
                ('modBaseSize', w.DWORD), ('hModule', c_void_p),
                ('szModule', w.WCHAR * 256), ('szExePath', w.WCHAR * MAX_PATH)]


class MEMORY_BASIC_INFORMATION(Structure):     # x64 layout
    _fields_ = [('BaseAddress', c_ulonglong), ('AllocationBase', c_ulonglong),
                ('AllocationProtect', w.DWORD), ('__a1', w.DWORD),
                ('RegionSize', c_ulonglong), ('State', w.DWORD),
                ('Protect', w.DWORD), ('Type', w.DWORD), ('__a2', w.DWORD)]


def kernels():
    k32 = ctypes.WinDLL('kernel32', use_last_error=True)
    k32.CreateToolhelp32Snapshot.restype = w.HANDLE
    k32.CreateToolhelp32Snapshot.argtypes = [w.DWORD, w.DWORD]
    k32.Process32FirstW.argtypes = [w.HANDLE, POINTER(PROCESSENTRY32)]
    k32.Process32NextW.argtypes = [w.HANDLE, POINTER(PROCESSENTRY32)]
    k32.Module32FirstW.argtypes = [w.HANDLE, POINTER(MODULEENTRY32)]
    k32.Module32NextW.argtypes = [w.HANDLE, POINTER(MODULEENTRY32)]
    k32.OpenProcess.restype = w.HANDLE
    k32.OpenProcess.argtypes = [w.DWORD, w.BOOL, w.DWORD]
    k32.CloseHandle.argtypes = [w.HANDLE]
    k32.VirtualQueryEx.restype = c_size_t
    k32.VirtualQueryEx.argtypes = [w.HANDLE, c_void_p,
                                   POINTER(MEMORY_BASIC_INFORMATION), c_size_t]
    k32.ReadProcessMemory.argtypes = [w.HANDLE, c_void_p, c_void_p, c_size_t,
                                      POINTER(c_size_t)]
    k32.GetProcessTimes.argtypes = [w.HANDLE, POINTER(w.FILETIME),
                                    POINTER(w.FILETIME), POINTER(w.FILETIME),
                                    POINTER(w.FILETIME)]
    k32.QueryFullProcessImageNameW.argtypes = [w.HANDLE, w.DWORD, w.LPWSTR,
                                               POINTER(w.DWORD)]
    return k32


# ---------------------------------------------------------------- процесс
def list_processes(k32, name):
    snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    if snap in INVALID_HANDLE:
        raise OSError(ctypes.get_last_error(), 'CreateToolhelp32Snapshot')
    out = []
    try:
        pe = PROCESSENTRY32()
        pe.dwSize = sizeof(pe)
        ok = k32.Process32FirstW(snap, byref(pe))
        while ok:
            if pe.szExeFile.lower() == name.lower():
                out.append(pe.th32ProcessID)
            ok = k32.Process32NextW(snap, byref(pe))
    finally:
        k32.CloseHandle(snap)
    return out


def creation_time(k32, pid):
    h = k32.OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, False, pid)
    if not h:
        return 0
    try:
        c, e, k, u = (w.FILETIME() for _ in range(4))
        if not k32.GetProcessTimes(h, byref(c), byref(e), byref(k), byref(u)):
            return 0
        return (c.dwHighDateTime << 32) | c.dwLowDateTime
    finally:
        k32.CloseHandle(h)


def image_path(k32, pid):
    h = k32.OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, False, pid)
    if not h:
        return ''
    try:
        n = w.DWORD(32768)
        buf = ctypes.create_unicode_buffer(n.value)
        return buf.value if k32.QueryFullProcessImageNameW(h, 0, buf, byref(n)) \
            else ''
    finally:
        k32.CloseHandle(h)


def modules(k32, pid):
    snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32,
                                        pid)
    out = []
    if snap in INVALID_HANDLE:
        return out
    try:
        me = MODULEENTRY32()
        me.dwSize = sizeof(me)
        ok = k32.Module32FirstW(snap, byref(me))
        while ok:
            out.append((me.modBaseAddr or 0, me.modBaseSize, me.szModule,
                        me.szExePath))
            ok = k32.Module32NextW(snap, byref(me))
    finally:
        k32.CloseHandle(snap)
    return out


# ---------------------------------------------------------------- PE секции
def pe_sections(disk_path):
    """[(name, rva, vsize, raw_off, raw_size)] по заголовкам файла на диске"""
    try:
        data = open(disk_path, 'rb').read()
    except OSError:
        return []
    if data[:2] != b'MZ':
        return []
    e = struct.unpack_from('<I', data, 0x3c)[0]
    if data[e:e + 4] != b'PE\0\0':
        return []
    nsec = struct.unpack_from('<H', data, e + 6)[0]
    optsz = struct.unpack_from('<H', data, e + 20)[0]
    off = e + 24 + optsz
    out = []
    for i in range(nsec):
        o = off + i * 40
        name = data[o:o + 8].rstrip(b'\0').decode('latin-1')
        vsz, rva, rsz, rptr = struct.unpack_from('<IIII', data, o + 8)
        out.append((name, rva, vsz, rptr, rsz))
    return out


# ---------------------------------------------------------------- дамп
def dump_regions(k32, h, outdir, max_mb, modmap, min_kb=0):
    os.makedirs(os.path.join(outdir, 'regions'), exist_ok=True)
    rows = []
    addr, limit, steps = 0, 1 << 47, 0
    mbi = MEMORY_BASIC_INFORMATION()
    buf = ctypes.create_string_buffer(1 << 20)
    while addr < limit:
        got = k32.VirtualQueryEx(h, c_void_p(addr), byref(mbi), sizeof(mbi))
        if not got:
            break
        base, size = mbi.BaseAddress, mbi.RegionSize
        if size == 0:
            break
        prot = mbi.Protect & 0xff
        if (mbi.State == MEM_COMMIT and prot in READABLE
                and not (mbi.Protect & PAGE_GUARD)
                and not (mbi.Protect & PAGE_NOACCESS)):
            mod = ''
            for (mb, msz, mname, _) in modmap:
                if mb <= base < mb + msz:
                    mod = mname
                    break
            if size <= max_mb * 1024 * 1024 and size >= min_kb * 1024:
                fname = f'regions/{base:012x}.bin'
                read = 0
                with open(os.path.join(outdir, fname), 'wb') as fh:
                    while read < size:
                        chunk = min(len(buf), size - read)
                        n = c_size_t(0)
                        if not k32.ReadProcessMemory(h, c_void_p(base + read),
                                                     buf, chunk, byref(n)):
                            break
                        fh.write(buf.raw[:n.value])
                        if n.value == 0:
                            break
                        read += n.value
                tname = {MEM_PRIVATE: 'PRIVATE', MEM_MAPPED: 'MAPPED',
                         MEM_IMAGE: 'IMAGE'}.get(mbi.Type, str(mbi.Type))
                rows.append({'base': hex(base), 'size': size,
                             'protect': hex(mbi.Protect), 'type': tname,
                             'module': mod, 'file': fname})
        nxt = base + size
        if nxt <= addr:            # защита от «стоящей» VirtualQueryEx
            break
        addr = nxt
        steps += 1
        if steps > 500000:
            print('  предупреждение: обход регионов прерван по лимиту шагов')
            break
    return rows


def dump_sections(k32, h, outdir, base, disk_path):
    secs = pe_sections(disk_path)
    if not secs:
        print('  секции: заголовки PE не прочитались, пропускаю')
        return []
    d = os.path.join(outdir, 'sections')
    os.makedirs(d, exist_ok=True)
    try:
        disk = open(disk_path, 'rb').read()
    except OSError:
        disk = b''
    diff_rows = []
    done = []
    for name, rva, vsize, raw_off, raw_size in secs:
        if not name.startswith('.') or vsize == 0:
            continue
        buf = ctypes.create_string_buffer(vsize)
        n = c_size_t(0)
        ok = k32.ReadProcessMemory(h, c_void_p(base + rva), buf, vsize, byref(n))
        if not ok or n.value == 0:
            continue
        live = buf.raw[:n.value]
        open(os.path.join(d, name.lstrip('.') + '.bin'), 'wb').write(live)
        # чем живая память отличается от образа на диске = что построили
        # статические инициализаторы Paint
        on_disk = disk[raw_off:raw_off + min(raw_size, len(live))] if disk else b''
        changed = 0
        run = None
        for i in range(min(vsize, len(live))):
            f = on_disk[i] if i < len(on_disk) else 0
            if live[i] != f:
                changed += 1
                if run is None:
                    run = i
            elif run is not None:
                if i - run >= 8:
                    diff_rows.append({'section': name, 'offset': hex(run),
                                      'len': i - run})
                run = None
        if run is not None and len(live) - run >= 8:
            diff_rows.append({'section': name, 'offset': hex(run),
                              'len': len(live) - run})
        done.append((name, hex(base + rva), n.value, changed))
    if diff_rows:
        with open(os.path.join(d, 'diff.csv'), 'w', newline='',
                  encoding='utf-8') as fh:
            wr = csv.DictWriter(fh, fieldnames=['section', 'offset', 'len'])
            wr.writeheader()
            wr.writerows(diff_rows)
        print(f'  отличий от файла: {len(diff_rows)} участков >= 8 байт '
              f'(sections/diff.csv)')
    return done


def write_minidump(pid, path, kind, k32):
    import msvcrt
    dbg = ctypes.WinDLL('dbghelp', use_last_error=True)
    dbg.MiniDumpWriteDump.argtypes = [w.HANDLE, w.DWORD, w.HANDLE, w.DWORD,
                                      c_void_p, c_void_p, c_void_p]
    dbg.MiniDumpWriteDump.restype = w.BOOL
    flags = {'normal': 0x0, 'data': 0x1, 'full': 0x2}[kind]
    hproc = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False,
                            pid)
    if not hproc:
        print(f'  minidump: OpenProcess, ошибка {ctypes.get_last_error()}')
        return False
    try:
        with open(path, 'wb') as fh:
            fd = msvcrt.get_osfhandle(fh.fileno())
            ok = dbg.MiniDumpWriteDump(hproc, pid, w.HANDLE(fd), flags,
                                       None, None, None)
            fh.flush()
        if not ok:
            print(f'  minidump: MiniDumpWriteDump, ошибка {ctypes.get_last_error()}')
        return bool(ok)
    finally:
        k32.CloseHandle(hproc)


def main(argv=None):
    ap = argparse.ArgumentParser(description='Дамп памяти mspaint.exe')
    ap.add_argument('--pid', type=int, help='конкретный PID')
    ap.add_argument('--name', default=TARGET)
    ap.add_argument('--out', default='dump')
    ap.add_argument('--minidump', choices=['normal', 'data', 'full'])
    ap.add_argument('--no-regions', action='store_true',
                    help='только секции главного модуля')
    ap.add_argument('--max-region-mb', type=int, default=256,
                    help='пропускать регионы больше N МБ (по умолчанию 256)')
    ap.add_argument('--min-region-kb', type=int, default=0,
                    help='не сохранять регионы меньше N КБ (0 — все)')
    ap.add_argument('--settle', type=float, default=0,
                    help='подождать N секунд перед снятием (дать окну дорисоваться)')
    args = ap.parse_args(argv)
    if os.name != 'nt':
        sys.exit('Этот скрипт работает только на Windows (нужны kernel32/'
                 'dbghelp). Запустите его на живой системе с Paint.')

    if sizeof(c_void_p) != 8:
        print('ВНИМАНИЕ: 32-битный Python — регионы 64-битного процесса будут '
              'неполными. Лучше запустить 64-битным интерпретатором.')

    k32 = kernels()
    if args.pid:
        pid = args.pid
    else:
        pids = list_processes(k32, args.name)
        if not pids:
            sys.exit(f'{args.name} не запущен')
        pid = max(pids, key=lambda p: (creation_time(k32, p), p))
    path = image_path(k32, pid)
    created = creation_time(k32, pid)
    print(f'процесс: pid={pid}')
    print(f'  образ: {path or "?"}')
    if created:
        print(f'  старт: {time.strftime("%Y-%m-%d %H:%M:%S", time.localtime(created / 1e7 - 11644473600))}')

    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        sys.exit(f'OpenProcess: ошибка {ctypes.get_last_error()} '
                 '(нужны права: запустите от администратора)')
    try:
        mods = modules(k32, pid)
        main_mod = next((m for m in mods if m[3].lower() == path.lower()), None) \
            or (mods[0] if mods else None)
        base = main_mod[0] if main_mod else 0
        print(f'  база образа: {hex(base)}, модулей: {len(mods)}')
        if args.settle:
            time.sleep(args.settle)

        os.makedirs(args.out, exist_ok=True)
        info = {'pid': pid, 'image': path, 'base': hex(base), 'created': created,
                'modules': len(mods), 'python_bits': sizeof(c_void_p) * 8,
                'snapshot': time.strftime('%Y-%m-%d %H:%M:%S')}
        json.dump(info, open(os.path.join(args.out, 'info.json'), 'w'),
                  indent=1, ensure_ascii=False)

        secs = dump_sections(k32, h, args.out, base, path)
        if secs:
            print(f'  секции главного модуля: {len(secs)}')
            for name, addr, size, changed in secs:
                pct = 100.0 * changed / size if size else 0
                print(f'    {name:<8} {addr} {size:>8} байт, '
                      f'изменено после старта: {changed:>7} ({pct:4.1f}%)')

        if not args.no_regions:
            rows = dump_regions(k32, h, args.out, args.max_region_mb, mods,
                                args.min_region_kb)
            with open(os.path.join(args.out, 'manifest.csv'), 'w', newline='',
                      encoding='utf-8') as fh:
                wr = csv.DictWriter(fh, fieldnames=['base', 'size', 'protect',
                                                    'type', 'module', 'file'])
                wr.writeheader()
                wr.writerows(rows)
            total = sum(r['size'] for r in rows)
            print(f'  регионов: {len(rows)}, суммарно {total / 1048576:.1f} МБ')
    finally:
        k32.CloseHandle(h)

    if args.minidump:
        dmp = os.path.join(args.out, f'mspaint_{pid}.dmp')
        ok = write_minidump(pid, dmp, args.minidump, k32)
        print(f'  minidump ({args.minidump}): {"ok" if ok else "не удался"} — {dmp}')
    print(f'готово: {os.path.abspath(args.out)}')


if __name__ == '__main__':
    main()
