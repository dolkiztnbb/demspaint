#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Разбор MspaintHost.map: адрес из host.log → функция.

Фильтр необработанных исключений (HostLog.h) пишет в host.log строки вида

    КРАХ: где — MspaintHost.exe+0x1A2B4 (адрес 0x14001A2B4)
      стек: MspaintHost.exe+0x1A2B4 (адрес 0x14001A2B4)

Смещение после «+» — это RVA. Release-сборка теперь линкуется с /MAP, поэтому
по карте видно, в какой функции процесс упал:

    python3 tools/map_lookup.py bin/x64/Release/MspaintHost.map 0x1A2B4
    python3 tools/map_lookup.py ...map --from-log host.log

Формат MSVC-карты:

     Preferred load address is 0000000140000000
     ...
     0001:0000d2a4  ?StartRibbon@CMainFrame@@QEAAXXZ  000000014000e2a4 f  MainFrame.obj
                    ^ section:offset   ^ имя          ^ Rva+Base (VA)
"""
import argparse
import bisect
import os
import re
import sys

LINE = re.compile(r'^\s+([0-9A-Fa-f]{4}):([0-9A-Fa-f]{8})\s+(\S+)\s+([0-9A-Fa-f]{8,16})\s')
BASE = re.compile(r'Preferred load address is ([0-9A-Fa-f]+)')
LOG_RVA = re.compile(r'MspaintHost\.exe\+0x([0-9A-Fa-f]+)')


def load_map(path):
    base, symbols = None, []
    with open(path, encoding='utf-8', errors='replace') as fh:
        for line in fh:
            m = BASE.search(line)
            if m and base is None:
                base = int(m.group(1), 16)
                continue
            m = LINE.match(line)
            if not m:
                continue
            name, address = m.group(3), int(m.group(4), 16)
            symbols.append((address, name))
    symbols.sort()
    return base or 0, symbols


def nearest(symbols, va):
    """Символ с наибольшим адресом <= va и его смещение."""
    if not symbols:
        return None, 0
    addrs = [s[0] for s in symbols]
    i = bisect.bisect_right(addrs, va) - 1
    if i < 0:
        return None, 0
    return symbols[i][1], va - symbols[i][0]


def main():
    ap = argparse.ArgumentParser(description='адрес из host.log → функция в .map')
    ap.add_argument('map', help='MspaintHost.map из Release-сборки')
    ap.add_argument('rva', nargs='*', help='RVA или VA из host.log (0x…)')
    ap.add_argument('--from-log', metavar='HOST.LOG',
                    help='взять все MspaintHost.exe+0x… из лога')
    ap.add_argument('--base', type=lambda s: int(s, 0),
                    help='переопределить Preferred load address')
    args = ap.parse_args()

    if not os.path.exists(args.map):
        print('нет файла карты: %s' % args.map)
        return 2

    base, symbols = load_map(args.map)
    if args.base is not None:
        base = args.base
    print('карта: %s, символов %d, база загрузки 0x%X' % (args.map, len(symbols), base))

    values = []
    for text in args.rva or []:
        values.append(int(text, 0))
    if args.from_log:
        with open(args.from_log, encoding='utf-8', errors='replace') as fh:
            for line in fh:
                for m in LOG_RVA.finditer(line):
                    values.append(int(m.group(1), 16))

    if not values:
        print('нечего искать: укажите RVA или --from-log')
        return 2

    seen = set()
    for value in values:
        if value in seen:
            continue
        seen.add(value)
        # Если пришёл полный VA (>= базы), переводим в RVA.
        rva = value - base if value >= base and base else value
        va = base + rva if base else rva
        name, delta = nearest(symbols, va)
        if name is None:
            print('  0x%X — раньше первого символа карты' % rva)
            continue
        print('  RVA 0x%-8X  %s + 0x%X' % (rva, name, delta))
    return 0


if __name__ == '__main__':
    sys.exit(main())
