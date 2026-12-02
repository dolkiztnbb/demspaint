#!/usr/bin/env python3
"""Классификация восстановленных функций: что из декомпила вообще можно вызвать.

Декомпиляция (`recovered/mspaint/src/*.cpp.c`, 3417 функций в 55 файлах) — это
C-подобный текст, а не исходник: типы потеряны, объекты MFC 4.2 живут по своим
адресам, глобальные объекты инициализирует CRT. Прежде чем что-то «прикручивать»
к хосту, нужно понять, к какой категории относится функция:

  A-pure    свободная функция, все типы простые, ни глобалов, ни объектов MFC,
            ни ExtAny. Можно вызывать как обычный C++ из хоста (снять касты).
  B-state   свободная функция, но трогает глобальные DAT_*: нужна инициализация
            состояния (CRT init или свои значения).
  C-object  метод класса Paint (CPBView, CImgWnd, …): нужен объект с раскладкой
            из recovered/fields/*.h и правильной таблицей виртуальных функций.
  D-mfc42   тело работает с объектами MFC (CObList, CString, CWnd, CDC…), причём
            оригинала 4.2, а хост собран на mfc140u — как есть не заработает.

    python3 tools/portable_scan.py                       # сводка в консоль
    python3 tools/portable_scan.py --csv recovered/mspaint/callable.csv
    python3 tools/portable_scan.py --kind A-pure --min-lines 12
"""

import argparse
import collections
import csv
import os
import re
import sys

SRC = os.path.join('recovered', 'mspaint', 'src')
FUNCS = os.path.join('recovered', 'mspaint', 'functions.csv')

# Классы MFC, встречающиеся в телах: по ним видно, что функция живёт на объектах.
MFC = re.compile(r'\b(CObList|CString|CWnd|CDC|CArchive|CObject|CPtrList|CMap\w+|'
                 r'CRect|CPoint|CFile|CGdiObject|CImageList|CImage|CBitmap|CPen|'
                 r'CFont|CClientDC|CMenu|CDialog|CWinApp|CFrameWnd|CView|CDocument)\b')
# Глобальные переменные Ghidra: DAT_1400dfc68, _DAT_1400dfc48.
GLOB = re.compile(r'\b_?DAT_[0-9a-fA-F]{6,}\b')
ADDR = re.compile(r'^// address ([0-9a-f]+)', re.M)

KINDS = ('A-pure', 'B-state', 'C-object', 'D-mfc42')


def classify(body, cls):
    if MFC.search(body):
        return 'D-mfc42'
    if cls and cls != 'Global':
        return 'C-object'
    if GLOB.search(body) or 'ExtAny' in body:
        return 'B-state'
    return 'A-pure'


def scan(src=SRC, funcs_path=FUNCS):
    meta = {}
    if os.path.exists(funcs_path):
        with open(funcs_path, encoding='utf-8') as fh:
            for row in csv.DictReader(fh):
                meta[row['address']] = row

    out = []
    for name in sorted(os.listdir(src)):
        if not name.endswith('.cpp.c'):
            continue
        text = open(os.path.join(src, name), encoding='utf-8', errors='replace').read()
        marks = list(ADDR.finditer(text))
        for i, m in enumerate(marks):
            end = marks[i + 1].start() if i + 1 < len(marks) else len(text)
            body = text[m.end():end]
            info = meta.get(m.group(1), {})
            cls = info.get('class') or ''
            out.append({
                'address': m.group(1),
                'cpp': info.get('cpp') or name[:-6],
                'file': name,
                'class': cls,
                'name': info.get('name') or '',
                'kind': classify(body, cls),
                'lines': len(body.splitlines()),
                'signature': (info.get('signature') or '')[:150],
            })
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--csv', help='куда записать инвентарь')
    ap.add_argument('--kind', choices=KINDS, help='показать только эту категорию')
    ap.add_argument('--min-lines', type=int, default=0)
    ap.add_argument('--top', type=int, default=20)
    args = ap.parse_args()

    rows = scan()
    if args.csv:
        with open(args.csv, 'w', encoding='utf-8', newline='') as fh:
            w = csv.DictWriter(fh, fieldnames=list(rows[0].keys()))
            w.writeheader()
            w.writerows(rows)
        print('записано %d строк в %s' % (len(rows), args.csv))

    kinds = collections.Counter(r['kind'] for r in rows)
    total = len(rows)
    print('всего функций: %d' % total)
    for kind in KINDS:
        print('  %-9s %5d  %5.1f%%' % (kind, kinds[kind], 100.0 * kinds[kind] / total))

    sel = [r for r in rows if (not args.kind or r['kind'] == args.kind)
           and r['lines'] >= args.min_lines]
    sel.sort(key=lambda r: -r['lines'])
    if sel:
        print('\n%s (первые %d по размеру):' % (args.kind or 'все', args.top))
        for r in sel[:args.top]:
            print('  %4d стр.  %-9s %-22s %s' % (r['lines'], r['kind'], r['name'] or '?',
                                                 r['signature'][:90]))
    by_file = collections.Counter(r['file'] for r in sel)
    if sel:
        print('\nпо файлам:')
        for f, n in by_file.most_common(12):
            print('  %-28s %4d' % (f, n))
    return 0


if __name__ == '__main__':
    sys.exit(main())
