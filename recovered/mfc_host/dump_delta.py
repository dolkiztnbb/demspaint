#!/usr/bin/env python3
"""dump_delta.py — дамп памяти Windows-процесса, который пишет только то, что изменилось.

Зачем: полный дамп живой памяти быстро упирается в диск (у Paint 10 было 110 МБ
регионов, из них полезных — единицы). Этот дампер снимает **базовое состояние
один раз**, а дальше на каждом проходе пишет **только изменившиеся страницы**
(4 КБ). За счёт этого проходов можно делать сколько угодно — например, «щёлкнуть
все вкладки ленты» между проходами — и в конце получить самый полный снимок,
который помещается в диск.

Что получается на выходе:

    <out>/meta.json              паспорт: pid, образ, база, страница, проходы
    <out>/modules.csv            модули процесса (base, size, path) — на старте и при появлении новых
    <out>/regions.csv            карта регионов (base, size, type, protect, module, latest-файл)
    <out>/new_regions.csv        регионы, которых не было в первом проходе (то есть созданные по ходу)
    <out>/passes/passNNNN.bin    страницы, изменившиеся в этом проходе (zlib, подряд)
    <out>/passes/passNNNN.csv    addr,size,offset — что именно лежит в .bin
    <out>/latest/*.bin           итоговое состояние регионов (база + все дельты) — «большой дамп»
    <out>/deltas.csv             сводка: проход, адрес, размер, откуда регион

Ключи:

    --pid N | --name имя        как выбрать процесс (по имени берётся первый подходящий)
    --out DIR                   каталог результата (по умолчанию dump_delta)
    --passes N                  сколько всего проходов (1 = только базовый, 0 = до Ctrl+C)
    --interval SEC              пауза между проходами (по умолчанию 2)
    --page BYTES                гранулярность изменений (по умолчанию 4096)
    --min-region-kb N           игнорировать регионы меньше N КБ (по умолчанию 4)
    --max-region-mb N           не читать регионы больше N МБ целиком, идти кусками (по умолчанию 64)
    --skip-image-ro             не дампить read-only страницы образов (код/rodata, они есть на диске)
    --exclude-module S;S;S      не дампить память этих модулей
    --budget-mb N               перестать писать дельты, когда каталог вырастет до N МБ
    --settle SEC                перечитывать изменившуюся страницу через паузу и брать второе чтение
    --no-compress               не сжимать дельты
    --no-final                  не собирать latest/*.bin в конце
    --minidump                  дополнительно снять обычный полный minidump (dbghelp)
    --merge DIR                 отдельный режим: собрать latest/ из готового каталога дампа

Запуск: 64-битный Python, желательно от администратора (иначе часть регионов
не прочитается и не будет списка модулей чужих процессов):

    python tools\\dump_delta.py --name mspaint.exe --out C:\\dump_paint --passes 0 --interval 3

Практический сценарий для Paint: запустить Paint, запустить дампер, затем
щёлкать вкладки/инструменты — каждый проход зафиксирует, что именно появилось
в куче (лента, панели, галереи). Из этих дельт вытаскивается структура ленты.
"""
from __future__ import annotations

import argparse
import csv
import ctypes
import json
import os
import struct
import sys
import time
import zlib
from dataclasses import dataclass, field

# ---------------------------------------------------------------- константы Win32
MEM_COMMIT = 0x1000
MEM_IMAGE = 0x1000000
MEM_MAPPED = 0x40000
MEM_PRIVATE = 0x20000
PAGE_GUARD = 0x100
PAGE_NOACCESS = 0x01
PAGE_WRITABLE = {0x04, 0x08, 0x40, 0x80, 0x20, 0x02}  # RW, WC, RWX, ...
TYPE_NAMES = {MEM_IMAGE: "image", MEM_MAPPED: "mapped", MEM_PRIVATE: "private"}
PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
SE_PRIVILEGE_ENABLED = 0x0002
TOKEN_ADJUST_PRIVILEGES = 0x0020
TOKEN_QUERY = 0x0008
LIST_MODULES_ALL = 0x03


class MEMORY_BASIC_INFORMATION64(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_ulonglong),
        ("AllocationBase", ctypes.c_ulonglong),
        ("AllocationProtect", ctypes.c_ulong),
        ("__alignment1", ctypes.c_ulong),
        ("RegionSize", ctypes.c_ulonglong),
        ("State", ctypes.c_ulong),
        ("Protect", ctypes.c_ulong),
        ("Type", ctypes.c_ulong),
        ("__alignment2", ctypes.c_ulong),
    ]


class MODULEINFO(ctypes.Structure):
    _fields_ = [
        ("lpBaseOfDll", ctypes.c_void_p),
        ("SizeOfImage", ctypes.c_ulong),
        ("EntryPoint", ctypes.c_void_p),
    ]


def _win():
    """Все Win32-объекты создаются здесь: на Linux импорт модуля не падает."""
    import ctypes.wintypes as wt

    k32 = ctypes.WinDLL("kernel32", use_last_error=True)
    psapi = ctypes.WinDLL("psapi", use_last_error=True)

    k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
    k32.OpenProcess.restype = wt.HANDLE
    k32.CloseHandle.argtypes = [wt.HANDLE]
    k32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p,
                                   ctypes.POINTER(MEMORY_BASIC_INFORMATION64), ctypes.c_size_t]
    k32.VirtualQueryEx.restype = ctypes.c_size_t
    k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                      ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
    k32.ReadProcessMemory.restype = wt.BOOL
    k32.GetSystemInfo.argtypes = [ctypes.c_void_p]
    k32.QueryFullProcessImageNameW.argtypes = [wt.HANDLE, wt.DWORD, wt.LPWSTR, ctypes.POINTER(wt.DWORD)]
    k32.QueryFullProcessImageNameW.restype = wt.BOOL

    psapi.EnumProcessModulesEx.argtypes = [wt.HANDLE, ctypes.POINTER(ctypes.c_void_p),
                                           wt.DWORD, ctypes.POINTER(wt.DWORD), wt.DWORD]
    psapi.EnumProcessModulesEx.restype = wt.BOOL
    psapi.GetModuleInformation.argtypes = [wt.HANDLE, ctypes.c_void_p,
                                           ctypes.POINTER(MODULEINFO), wt.DWORD]
    psapi.GetModuleInformation.restype = wt.BOOL
    psapi.GetModuleFileNameExW.argtypes = [wt.HANDLE, ctypes.c_void_p, wt.LPWSTR, wt.DWORD]
    psapi.GetModuleFileNameExW.restype = wt.DWORD
    return k32, psapi, wt


def enable_debug_privilege() -> bool:
    """SeDebugPrivilege: без него чужие процессы часто недоступны."""
    try:
        k32, _, wt = _win()
        advapi = ctypes.WinDLL("advapi32", use_last_error=True)

        class LUID(ctypes.Structure):
            _fields_ = [("LowPart", wt.DWORD), ("HighPart", wt.LONG)]

        class LUID_AND_ATTRIBUTES(ctypes.Structure):
            _fields_ = [("Luid", LUID), ("Attributes", wt.DWORD)]

        class TOKEN_PRIVILEGES(ctypes.Structure):
            _fields_ = [("PrivilegeCount", wt.DWORD),
                        ("Privileges", LUID_AND_ATTRIBUTES * 1)]

        token = wt.HANDLE()
        if not advapi.OpenProcessToken(k32.GetCurrentProcess(),
                                       TOKEN_ADJUST_PRIVILEGES | TOKEN_QUERY, ctypes.byref(token)):
            return False
        luid = LUID()
        if not advapi.LookupPrivilegeValueW(None, "SeDebugPrivilege", ctypes.byref(luid)):
            return False
        tp = TOKEN_PRIVILEGES(1, (LUID_AND_ATTRIBUTES * 1)(LUID_AND_ATTRIBUTES(luid, SE_PRIVILEGE_ENABLED)))
        ok = advapi.AdjustTokenPrivileges(token, False, ctypes.byref(tp), 0, None, None)
        k32.CloseHandle(token)
        return bool(ok)
    except Exception:
        return False


# ---------------------------------------------------------------- поиск процесса
def find_pid(name: str) -> int:
    import subprocess
    out = subprocess.run(["tasklist", "/FO", "CSV", "/NH"], capture_output=True, text=True).stdout
    for row in csv.reader(out.splitlines()):
        if len(row) >= 2 and row[0].lower() == name.lower():
            return int(row[1])
    raise SystemExit(f"процесс {name!r} не найден (tasklist)")


def list_modules(k32, psapi, wt, h) -> list[dict]:
    need = wt.DWORD(0)
    arr = (ctypes.c_void_p * 2048)()
    if not psapi.EnumProcessModulesEx(h, arr, ctypes.sizeof(arr), ctypes.byref(need), LIST_MODULES_ALL):
        return []
    count = need.value // ctypes.sizeof(ctypes.c_void_p)
    mods, buf = [], ctypes.create_unicode_buffer(1024)
    for i in range(count):
        mi = MODULEINFO()
        if not psapi.GetModuleInformation(h, arr[i], ctypes.byref(mi), ctypes.sizeof(mi)):
            continue
        n = psapi.GetModuleFileNameExW(h, arr[i], buf, 1024)
        mods.append({"base": mi.lpBaseOfDll or 0, "size": mi.SizeOfImage,
                     "path": buf.value if n else "", "name": os.path.basename(buf.value) if n else ""})
    return mods


def module_for(addr: int, mods: list[dict]) -> str:
    for m in mods:
        if m["base"] <= addr < m["base"] + m["size"]:
            return m["name"]
    return ""


# ---------------------------------------------------------------- регионы
@dataclass
class Region:
    base: int
    size: int
    protect: int
    type: int
    module: str = ""
    no: int = 0
    file: str = ""
    pages_dumped: int = field(default=0)


def enum_regions(k32, h, mods, args) -> list[Region]:
    class SYSTEM_INFO(ctypes.Structure):
        _fields_ = [("wProcessorArchitecture", ctypes.c_ushort), ("wReserved", ctypes.c_ushort),
                    ("dwPageSize", ctypes.c_ulong), ("lpMinimumApplicationAddress", ctypes.c_void_p),
                    ("lpMaximumApplicationAddress", ctypes.c_void_p),
                    ("dwActiveProcessorMask", ctypes.c_void_p), ("dwNumberOfProcessors", ctypes.c_ulong),
                    ("dwProcessorType", ctypes.c_ulong), ("dwAllocationGranularity", ctypes.c_ulong),
                    ("wProcessorLevel", ctypes.c_ushort), ("wProcessorRevision", ctypes.c_ushort)]

    si = SYSTEM_INFO()
    k32.GetSystemInfo(ctypes.byref(si))
    lo = si.lpMinimumApplicationAddress or 0x10000
    hi = si.lpMaximumApplicationAddress or 0x7FFFFFFEFFFF

    excl = {s.strip().lower() for s in (args.exclude_module or "").split(";") if s.strip()}
    out, addr = [], lo
    mbi = MEMORY_BASIC_INFORMATION64()
    while addr < hi:
        if not k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
            break
        base, size = mbi.BaseAddress, mbi.RegionSize
        if mbi.State == MEM_COMMIT and not (mbi.Protect & PAGE_GUARD) and mbi.Protect != PAGE_NOACCESS:
            mod = module_for(base, mods)
            too_small = size < args.min_region_kb * 1024
            skip_ro_image = args.skip_image_ro and mbi.Type == MEM_IMAGE and \
                (mbi.Protect & 0xFF) not in PAGE_WRITABLE
            if not too_small and not skip_ro_image and mod.lower() not in excl:
                out.append(Region(base=base, size=size, protect=mbi.Protect, type=mbi.Type, module=mod))
        addr = base + size if size else addr + 0x1000
    return out


def read_mem(k32, h, addr: int, size: int) -> bytes:
    buf = ctypes.create_string_buffer(size)
    got = ctypes.c_size_t(0)
    if k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, size, ctypes.byref(got)) or got.value:
        return buf.raw[:got.value]
    return b""


# ---------------------------------------------------------------- дампер
class DeltaDumper:
    """Базовый проход пишет все страницы, следующие — только изменившиеся."""

    def __init__(self, out: str, page: int, compress: bool, budget_mb: int,
                 max_region_mb: int = 64, verbose: bool = True):
        self.out = out
        self.page = max(512, page)
        self.compress = compress
        self.budget = budget_mb * 1024 * 1024 if budget_mb else 0
        self.verbose = verbose
        self.chunk = max(1 << 20, (max_region_mb << 20) // self.page * self.page)
        self.hashes: dict[int, int] = {}            # адрес страницы -> crc32
        self.known_regions: dict[int, Region] = {}  # base -> регион
        self.latest: dict[int, bytearray] = {}      # base -> собранное состояние
        self.pass_no = 0
        self.deltas_rows: list[tuple] = []
        self.new_regions_rows: list[tuple] = []
        self._chunks: list[bytes] = []
        self._rows: list[tuple] = []
        self._offset = 0

    # -- служебное
    def _path(self, *parts) -> str:
        p = os.path.join(self.out, *parts)
        os.makedirs(os.path.dirname(p), exist_ok=True)
        return p

    def dir_size(self) -> int:
        total = 0
        for root, _dirs, files in os.walk(self.out):
            for f in files:
                try:
                    total += os.path.getsize(os.path.join(root, f))
                except OSError:
                    pass
        return total

    @staticmethod
    def _hash(b: bytes) -> int:
        return zlib.crc32(b) & 0xFFFFFFFF

    # -- проход
    def scan(self, k32, h, regions: list[Region], settle: float = 0.0) -> tuple[int, int]:
        self.pass_no += 1
        self._chunks, self._rows, self._offset = [], [], 0
        new_pages = changed_pages = 0

        for reg in regions:
            if reg.base not in self.known_regions:
                reg.no = len(self.known_regions) + 1
                self.known_regions[reg.base] = reg
                self.latest[reg.base] = bytearray(reg.size)
                self.new_regions_rows.append((self.pass_no, reg.base, reg.size,
                                              TYPE_NAMES.get(reg.type, "?"), reg.module))
            new_pages += self._scan_region(k32, h, reg, settle)

        if self._rows:
            payload = b"".join(self._chunks)
            if self.compress:
                payload = zlib.compress(payload, 6)
            with open(self._path("passes", f"pass{self.pass_no:04d}.bin"), "wb") as f:
                f.write(payload)
            with open(self._path("passes", f"pass{self.pass_no:04d}.csv"), "w",
                      newline="", encoding="utf-8") as f:
                w = csv.writer(f)
                w.writerow(["addr", "size", "offset"])
                w.writerows([(hex(a), sz, off) for a, sz, off in self._rows])
            self.deltas_rows.extend((self.pass_no, a, sz) for a, sz, _ in self._rows)

        if self.verbose:
            mb = sum(len(c) for c in self._chunks) / 1048576
            print(f"  проход {self.pass_no}: страниц {len(self._rows)} "
                  f"({new_pages} в этом проходе, {mb:.1f} МБ до сжатия)")

        changed_pages = new_pages
        return len(self._rows), changed_pages

    def _scan_region(self, k32, h, reg: Region, settle: float) -> int:
        n = 0
        lat = self.latest.get(reg.base)
        for chunk_off in range(0, reg.size, self.chunk):
            want = min(self.chunk, reg.size - chunk_off)
            data = read_mem(k32, h, reg.base + chunk_off, want)
            if not data:
                continue
            pad = len(data) % self.page
            if pad:
                data += b"\0" * (self.page - pad)
            mv = memoryview(data)
            for off in range(0, len(data) - self.page + 1, self.page):
                addr = reg.base + chunk_off + off
                blob = bytes(mv[off:off + self.page])
                hsh = self._hash(blob)
                prev = self.hashes.get(addr)
                if prev == hsh:
                    continue
                if prev is not None and settle > 0:
                    time.sleep(settle)
                    again = read_mem(k32, h, addr, self.page)
                    if len(again) == self.page:
                        blob = again
                        hsh = self._hash(blob)
                self.hashes[addr] = hsh
                self._chunks.append(blob)
                self._rows.append((addr, self.page, self._offset))
                self._offset += self.page
                if lat is not None and chunk_off + off + self.page <= len(lat):
                    lat[chunk_off + off:chunk_off + off + self.page] = blob
                n += 1
        return n

    # -- вывод
    def write_meta(self, meta: dict) -> None:
        meta = dict(meta)
        meta.update({"passes": self.pass_no, "page": self.page,
                     "regions": len(self.known_regions), "compressed": self.compress})
        with open(self._path("meta.json"), "w", encoding="utf-8") as f:
            json.dump(meta, f, ensure_ascii=False, indent=2)

    def write_regions(self) -> None:
        with open(self._path("regions.csv"), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f)
            w.writerow(["no", "base", "size", "type", "protect", "module", "file"])
            for reg in sorted(self.known_regions.values(), key=lambda r: r.base):
                w.writerow([reg.no, hex(reg.base), reg.size, TYPE_NAMES.get(reg.type, "?"),
                            hex(reg.protect), reg.module, reg.file])
        with open(self._path("new_regions.csv"), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f)
            w.writerow(["pass", "base", "size", "type", "module"])
            for row in self.new_regions_rows:
                w.writerow([row[0], hex(row[1]), row[2], row[3], row[4]])
        with open(self._path("deltas.csv"), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f)
            w.writerow(["pass", "addr", "size"])
            for row in self.deltas_rows:
                w.writerow([row[0], hex(row[1]), row[2]])

    def write_latest(self) -> int:
        total = 0
        for reg in self.known_regions.values():
            lat = self.latest.get(reg.base)
            if not lat or not any(lat):
                continue
            safe = (reg.module or TYPE_NAMES.get(reg.type, "mem")).replace(".", "_")
            name = f"{reg.no:04d}_{safe}_{reg.base:x}.bin"
            with open(self._path("latest", name), "wb") as f:
                f.write(bytes(lat))
            reg.file = os.path.join("latest", name)
            total += len(lat)
        return total


# ---------------------------------------------------------------- merge (кроссплатформенно)
def merge(out: str) -> int:
    """Собирает latest/ из passes/*.csv + *.bin, не требуя Windows."""
    passes_dir = os.path.join(out, "passes")
    if not os.path.isdir(passes_dir):
        print("нет каталога passes/", file=sys.stderr)
        return 2
    regions: dict[int, dict] = {}
    with open(os.path.join(out, "regions.csv"), encoding="utf-8") as f:
        for row in csv.DictReader(f):
            base = int(row["base"], 0)
            regions[base] = {"size": int(row["size"]), "type": row["type"], "module": row["module"],
                             "no": int(row["no"]), "buf": bytearray(int(row["size"]))}

    files = sorted(x for x in os.listdir(passes_dir) if x.endswith(".bin"))
    applied = lost = 0
    for fb in files:
        stem = fb[:-4]
        with open(os.path.join(passes_dir, fb), "rb") as f:
            raw = f.read()
        try:
            data = zlib.decompress(raw)
        except zlib.error:
            data = raw
        with open(os.path.join(passes_dir, stem + ".csv"), encoding="utf-8") as f:
            for row in csv.DictReader(f):
                addr, size, off = int(row["addr"], 0), int(row["size"]), int(row["offset"])
                blob = data[off:off + size]
                for base, reg in regions.items():
                    if base <= addr < base + reg["size"]:
                        i = addr - base
                        reg["buf"][i:i + size] = blob
                        applied += 1
                        break
                else:
                    lost += 1

    os.makedirs(os.path.join(out, "latest"), exist_ok=True)
    written = 0
    for base, reg in sorted(regions.items()):
        if not any(reg["buf"]):
            continue
        name = f"{reg['no']:04d}_{(reg['module'] or reg['type']).replace('.', '_')}_{base:x}.bin"
        with open(os.path.join(out, "latest", name), "wb") as f:
            f.write(bytes(reg["buf"]))
        written += len(reg["buf"])
    print(f"применено страниц: {applied}"
          + (f", вне карты регионов: {lost}" if lost else "")
          + f"; записано latest/: {written / 1048576:.1f} МБ")
    return 0


# ---------------------------------------------------------------- minidump (запасной вариант)
def write_minidump(pid: int, path: str) -> bool:
    try:
        import ctypes.wintypes as wt
        dbghelp = ctypes.WinDLL("dbghelp", use_last_error=True)
        k32, _, _ = _win()
        with open(path, "wb") as f:
            h = k32.OpenProcess(0x1F0FFF, False, pid)  # PROCESS_ALL_ACCESS
            if not h:
                return False
            ok = dbghelp.MiniDumpWriteDump(h, pid, f.fileno(), 0x00000002,  # WithFullMemory
                                           None, None, None)
            k32.CloseHandle(h)
            return bool(ok)
    except Exception as e:  # noqa: BLE001
        print("minidump не удался:", e, file=sys.stderr)
        return False


# ---------------------------------------------------------------- main
def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description="Дамп памяти процесса, который пишет только изменившееся")
    ap.add_argument("--pid", type=int)
    ap.add_argument("--name")
    ap.add_argument("--out", default="dump_delta")
    ap.add_argument("--passes", type=int, default=0, help="всего проходов; 1 = только база, 0 = до Ctrl+C")
    ap.add_argument("--interval", type=float, default=2.0)
    ap.add_argument("--page", type=int, default=4096)
    ap.add_argument("--min-region-kb", type=int, default=4)
    ap.add_argument("--max-region-mb", type=int, default=64)
    ap.add_argument("--skip-image-ro", action="store_true", default=True)
    ap.add_argument("--include-image-ro", dest="skip_image_ro", action="store_false")
    ap.add_argument("--exclude-module", default="")
    ap.add_argument("--budget-mb", type=int, default=0)
    ap.add_argument("--settle", type=float, default=0.0)
    ap.add_argument("--no-compress", dest="compress", action="store_false", default=True)
    ap.add_argument("--no-final", dest="final", action="store_false", default=True)
    ap.add_argument("--minidump", action="store_true")
    ap.add_argument("--merge", metavar="DIR")
    ap.add_argument("--quiet", action="store_true")
    args = ap.parse_args(argv)

    if args.merge:
        return merge(args.merge)
    if not sys.platform.startswith("win"):
        print("дампер работает только на Windows; на Linux доступен режим --merge DIR", file=sys.stderr)
        return 2
    if ctypes.sizeof(ctypes.c_void_p) != 8:
        print("нужен 64-битный Python: иначе 64-битный процесс не прочитать", file=sys.stderr)
        return 2

    pid = args.pid or find_pid(args.name or "")
    k32, psapi, wt = _win()
    enable_debug_privilege()

    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        print(f"OpenProcess({pid}) не удался — запустите от администратора", file=sys.stderr)
        return 1

    buf = ctypes.create_unicode_buffer(1024)
    n = wt.DWORD(1024)
    k32.QueryFullProcessImageNameW(h, 0, buf, ctypes.byref(n))
    image = buf.value
    mods = list_modules(k32, psapi, wt, h)
    if not args.quiet:
        print(f"процесс {pid}: {image}\nмодулей: {len(mods)}")

    os.makedirs(args.out, exist_ok=True)
    with open(os.path.join(args.out, "modules.csv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["base", "size", "name", "path"])
        for m in mods:
            w.writerow([hex(m["base"]), m["size"], m["name"], m["path"]])

    dumper = DeltaDumper(args.out, args.page, args.compress, args.budget_mb,
                         args.max_region_mb, not args.quiet)
    meta = {"pid": pid, "image": image, "started": time.strftime("%Y-%m-%d %H:%M:%S"),
            "page": args.page, "modules": len(mods)}

    regions = enum_regions(k32, h, mods, args)
    if not args.quiet:
        print(f"регионов к дампу: {len(regions)}, "
              f"суммарно {sum(r.size for r in regions) / 1048576:.1f} МБ")

    try:
        run = 0
        while True:
            run += 1
            dumper.scan(k32, h, regions, args.settle)
            dumper.write_meta(meta)
            dumper.write_regions()
            if dumper.budget and dumper.dir_size() > dumper.budget:
                print("достигнут --budget-mb, останавливаюсь")
                break
            if args.passes and run >= args.passes:
                break
            time.sleep(args.interval)
            # на каждом проходе перепроверяем карту регионов: приложение выделяет новое
            mods = list_modules(k32, psapi, wt, h)
            regions = enum_regions(k32, h, mods, args)
    except KeyboardInterrupt:
        print("\nостановлено пользователем")

    if args.minidump:
        p = os.path.join(args.out, "full.dmp")
        print("minidump:", p if write_minidump(pid, p) else "не удался")

    if args.final:
        total = dumper.write_latest()
        dumper.write_regions()
        print(f"latest/: {total / 1048576:.1f} МБ в {len(dumper.known_regions)} регионах")
    print(f"готово: {args.out} ({dumper.dir_size() / 1048576:.1f} МБ на диске), проходов {dumper.pass_no}")
    k32.CloseHandle(h)
    return 0


if __name__ == "__main__":
    sys.exit(main())
