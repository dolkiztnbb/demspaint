#!/usr/bin/env python3
"""Куда хост смотрит за ресурсами Paint — та же цепочка, что в `ResourceStore.cpp`.

Порядок (первое найденное побеждает):

  1. `%MSPAINT_RES_DIR%\\mspaint.exe.mun`, `<root>\\mun\\mspaint.exe.mun`
     и `<root>\\<язык>\\mspaint.exe.mui`, `<root>\\mspaint.exe.mui`
  2. `<каталог exe>\\resources\\...`  — то, что кладёт `build.bat`
  3. `<каталог exe>\\...`
  4. `%SystemRoot%\\SystemResources\\mspaint.exe.mun`,
     `%SystemRoot%\\System32\\<язык>\\mspaint.exe.mui`  — как у настоящего Paint
  5. встроенные ресурсы хоста (`recovered/mfc_host/res/mspaint.rc`, 943 ресурса)

Скрипт ничего не запускает и не меняет: он проходит по тем же путям и печатает,
что нашлось бы и что из этого лежит внутри (по разбору PE).

    python3 tools/res_probe.py                                  # как есть сейчас
    python3 tools/res_probe.py --res-dir symbols                # локальные файлы
    python3 tools/res_probe.py --exe-dir recovered/mfc_host/bin/x64/Release
"""

import argparse
import collections
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pe_resources as PR                                     # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SYSTEMROOT = os.environ.get('SystemRoot') or os.environ.get('WINDIR') or r'C:\Windows'

MUN_NAMES = ('mspaint.exe.mun', os.path.join('mun', 'mspaint.exe.mun'))
MUI_NAMES = ('mspaint.exe.mui',)


def join(*parts):
    return os.path.join(*parts)


def describe(path):
    """Что лежит в файле: типы ресурсов и их количество."""
    try:
        pe = PR.PE(path)
        counts = collections.Counter()
        for rtype, _name, _lang, _rva, _size in pe.resources():
            counts[rtype] += 1
        return counts
    except Exception as exc:                                   # noqa: BLE001
        return 'не PE: %s' % exc


def file_version(path):
    """Версия из ресурса VERSION (VS_FIXEDFILEINFO): «10.0.19041.4597»."""
    try:
        pe = PR.PE(path)
        for rtype, _name, _lang, rva, size in pe.resources():
            if rtype != 'VERSION':
                continue
            blob = pe.read(rva, size)
            at = blob.find(b'\xbd\x04\xef\xfe')             # 0xFEEF04BD
            if at < 0:
                continue
            ms = struct.unpack_from('<I', blob, at + 8)[0]
            ls = struct.unpack_from('<I', blob, at + 12)[0]
            return '%d.%d.%d.%d' % (ms >> 16, ms & 0xFFFF, ls >> 16, ls & 0xFFFF)
    except Exception:                                          # noqa: BLE001
        pass
    return None


def candidates(exe_dir, res_dir, lang):
    """Список (что ищем, путь, откуда правило) — в том же порядке, что в C++."""
    out = []

    def add(kind, path, rule):
        out.append((kind, path, rule))

    roots = []
    if res_dir:
        roots.append(('%MSPAINT_RES_DIR%', res_dir))
    roots.append(('<каталог exe>\\resources', join(exe_dir, 'resources')))
    roots.append(('<каталог exe>', exe_dir))

    for rule, root in roots:
        for name in MUN_NAMES:
            add('mun', join(root, name), rule)
    for rule, root in roots:
        for name in MUI_NAMES:
            add('mui', join(root, lang, name), rule + ' / <язык>')
            add('mui', join(root, name), rule)

    add('mun', join(SYSTEMROOT, 'SystemResources', 'mspaint.exe.mun'), 'Windows')
    for name in MUI_NAMES:
        add('mui', join(SYSTEMROOT, 'System32', lang, name), 'Windows / <язык>')
    return out


def probe(exe_dir, res_dir, lang):
    print('каталог exe: %s' % exe_dir)
    print('язык: %s; MSPAINT_RES_DIR=%s' % (lang, res_dir or '—'))
    print()
    chosen = {'mun': None, 'mui': None}
    rows = []
    for kind, path, rule in candidates(exe_dir, res_dir, lang):
        exists = os.path.isfile(path)
        picked = exists and chosen[kind] is None
        if picked:
            chosen[kind] = path
        rows.append((kind, path, rule, exists, picked))

    for kind, path, rule, exists, picked in rows:
        if not exists:
            continue
        size = os.path.getsize(path)
        mark = 'ВЫБРАН' if picked else 'есть   '
        print('%s %-4s %9d Б  %s' % (mark, kind, size, path))
        ver = file_version(path)
        if ver:
            print('              VERSION %s' % ver)
        inside = describe(path)
        if isinstance(inside, collections.Counter):
            top = ', '.join('%s×%d' % (t, n) for t, n in inside.most_common(6))
            print('              внутри: %d ресурсов — %s' % (sum(inside.values()), top))
        else:
            print('              %s' % inside)

    missing = [r for r in rows if not r[3]]
    if missing:
        print('\nне найдено (просматривалось):')
        for kind, path, rule, _exists, _picked in missing[:8]:
            print('     %-4s %s   [%s]' % (kind, path, rule))

    print()
    mun, mui = chosen['mun'], chosen['mui']
    if mun and mui:
        v_mun, v_mui = file_version(mun), file_version(mui)
        if v_mun and v_mui and v_mun.split('.')[:3] != v_mui.split('.')[:3]:
            print('ВНИМАНИЕ: .mun %s и .mui %s — из разных сборок. Строки и картинки'
                  % (v_mun, v_mui))
            print('           сойдутся только частично: id строк привязаны к сборке.')
    print('источник ленты : %s' % (mun or 'встроенные ресурсы хоста'))
    print('источник строк : %s' % (mui or 'встроенные ресурсы хоста'))
    if mun and mui:
        print('\nстрока статуса хоста:')
        print('  лента: %s · строки: %s' % (mun, mui))
    return 0


def main():
    ap = argparse.ArgumentParser(description='цепочка поиска .mun/.mui в хосте')
    ap.add_argument('--exe-dir', default=join(ROOT, 'recovered', 'mfc_host', 'bin', 'x64', 'Release'))
    ap.add_argument('--res-dir', default=os.environ.get('MSPAINT_RES_DIR'),
                    help='значение %MSPAINT_RES_DIR% (у хостa — первый приоритет)')
    ap.add_argument('--lang', default='ru-RU')
    args = ap.parse_args()
    return probe(args.exe_dir, args.res_dir, args.lang)


if __name__ == '__main__':
    sys.exit(main())
