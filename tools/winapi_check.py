#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Сверка вызовов Win32 в исходниках хоста с настоящими заголовками Windows SDK.

Зачем: MSVC в песочнице нет, поэтому «OpenClipboard() без HWND» или
«VarDecToR8, которой в SDK нет» ловятся только на машине пользователя, уже
после сборки. Скрипт читает заголовки SDK (публичное зеркало tpn/winsdk-10,
каталоги Include/<версия>/um и .../shared) и ищет два вида ошибок:

  1) `::Имя(` — такого имени нет ни в одном заголовке (опечатка, выдуманная
     функция, другая разрядность);
  2) `::Имя(` — имя есть, но число аргументов не совпадает ни с одним
     объявлением.

Разбор объявлений честный: учитываются вложенные скобки (SAL-аннотации вроде
`_At_((LPBITMAPINFOHEADER)lpbmi, _Inout_)`), многострочные прототипы и
`WINAPI`-макросы. У вызовов без `::` арность проверяется только с `--strict`:
одноимённые методы MFC (`CWnd::GetDlgItem`, `CDC::SelectObject`) описанных в
SDK классов не имеют, и без этого получаются ложные срабатывания.

    python3 tools/winapi_check.py --sdk /path/Include/10.0.16299.0/um \\
                                  --sdk /path/Include/10.0.16299.0/shared

Код возврата 1, если что-то найдено.
"""
import argparse
import json
import os
import re
import sys

SRC_DEFAULT = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                           'recovered', 'mfc_host', 'src')
CACHE_DEFAULT = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                             '.cache', 'winapi_index.json')

KEYWORDS = {
    'if', 'for', 'while', 'switch', 'return', 'sizeof', 'catch', 'do', 'else',
    'static_cast', 'reinterpret_cast', 'const_cast', 'dynamic_cast', 'new',
    'delete', 'defined', 'decltype', 'alignof', 'throw', 'assert', 'offsetof',
    'MAKEINTRESOURCE', 'MAKEINTRESOURCEW', 'MAKELONG', 'MAKEWORD', 'RGB',
    'LOWORD', 'HIWORD', 'SUCCEEDED', 'FAILED', 'TRACE', 'ASSERT', 'VERIFY',
    'TEXT', 'TRUE', 'FALSE', 'NULL', 'IID_PPV_ARGS', 'GET_X_LPARAM',
    'GET_Y_LPARAM', 'HRESULT_FROM_WIN32', 'L',
}

COMMENT_BLOCK = re.compile(r'/\*.*?\*/', re.S)
COMMENT_LINE = re.compile(r'//[^\n]*')
IDENT_PAREN = re.compile(r'([A-Za-z_]\w*)\s*\(')


def strip_comments(text):
    return COMMENT_LINE.sub(' ', COMMENT_BLOCK.sub(' ', text))


def split_top_level(text, sep=','):
    parts, depth, cur = [], 0, []
    for ch in text:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == sep and depth == 0:
            parts.append(''.join(cur))
            cur = []
        else:
            cur.append(ch)
    parts.append(''.join(cur))
    return parts


def arity_of_params(params):
    params = params.strip()
    if not params or params in ('void', 'VOID'):
        return 0
    parts = [p.strip() for p in split_top_level(params) if p.strip()]
    if not parts:
        return 0
    var = 1 if any(p == '...' for p in parts) else 0
    return len([p for p in parts if p != '...']) + var


def matching_paren(text, start):
    """Индекс ')' для '(' на позиции start, либо -1."""
    depth = 0
    for i in range(start, len(text)):
        ch = text[i]
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
            if depth == 0:
                return i
    return -1


def scan_declarations(text):
    """(имя, арность) для всех объявлений вида «... Name(params);» и «… {»."""
    for m in IDENT_PAREN.finditer(text):
        name = m.group(1)
        if name in KEYWORDS:
            continue
        lp = m.end() - 1
        rp = matching_paren(text, lp)
        if rp < 0:
            continue
        tail = text[rp + 1:rp + 40].lstrip()
        if not (tail.startswith(';') or tail.startswith('{') or
                tail.startswith('const')):
            continue            # это вызов внутри макроса/инициализатора
        # перед именем должно быть что-то, похожее на тип или WINAPI
        head = text[max(0, m.start() - 40):m.start()]
        if re.search(r'[.>]', head[-3:]) or re.match(r'^[\s(]*$', head):
            continue
        yield name, arity_of_params(text[lp + 1:rp])


def build_index(dirs, cache_path, refresh=False):
    key = ','.join(os.path.abspath(d) for d in dirs)
    if cache_path and not refresh and os.path.exists(cache_path):
        try:
            with open(cache_path, encoding='utf-8') as fh:
                data = json.load(fh)
            if data.get('key') == key:
                return {k: set(v) for k, v in data['index'].items()}
        except (OSError, ValueError):
            pass

    index, files = {}, 0
    for d in dirs:
        for root, _dirs, names in os.walk(d):
            for name in names:
                if not name.lower().endswith('.h'):
                    continue
                files += 1
                path = os.path.join(root, name)
                try:
                    with open(path, encoding='utf-8', errors='replace') as fh:
                        text = strip_comments(fh.read())
                except OSError:
                    continue
                for fn, arity in scan_declarations(text):
                    index.setdefault(fn, set()).add(arity)

    if cache_path:
        os.makedirs(os.path.dirname(cache_path), exist_ok=True)
        with open(cache_path, 'w', encoding='utf-8') as fh:
            json.dump({'key': key, 'files': files,
                       'index': {k: sorted(v) for k, v in index.items()}}, fh)
    sys.stderr.write('заголовков прочитано: %d, имён: %d\n' % (files, len(index)))
    return index


CALL = re.compile(r'(?<![.>\w])(::)?\b([A-Za-z_]\w*)\s*\(')


def iter_calls(path):
    with open(path, encoding='utf-8', errors='replace') as fh:
        text = strip_comments(fh.read())
    for m in CALL.finditer(text):
        name = m.group(2)
        if name in KEYWORDS:
            continue
        lp = m.end() - 1
        rp = matching_paren(text, lp)
        if rp < 0:
            continue
        tail = text[rp + 1:rp + 40].lstrip()
        if tail.startswith(';') or tail.startswith('{') or tail.startswith('const'):
            continue            # объявление, не вызов
        inner = text[lp + 1:rp]
        args = [a for a in split_top_level(inner) if a.strip()]
        line = text.count('\n', 0, m.start()) + 1
        yield line, bool(m.group(1)), name, len(args)


def main():
    ap = argparse.ArgumentParser(
        description='сверка вызовов Win32 с заголовками Windows SDK')
    ap.add_argument('--sdk', action='append', required=True,
                    help='каталог с заголовками SDK (можно несколько раз)')
    ap.add_argument('--src', default=SRC_DEFAULT)
    ap.add_argument('--cache', default=CACHE_DEFAULT,
                    help='файл индекса (по умолчанию .cache/winapi_index.json)')
    ap.add_argument('--refresh', action='store_true', help='перестроить индекс')
    ap.add_argument('--unknown', action='store_true',
                    help='показывать и вызовы ::Имя( без объявления в SDK')
    ap.add_argument('--strict', action='store_true',
                    help='проверять арность и у вызовов без «::»')
    ap.add_argument('--quiet', action='store_true')
    args = ap.parse_args()

    for d in args.sdk:
        if not os.path.isdir(d):
            print('нет каталога: %s' % d)
            return 2

    index = build_index(args.sdk, args.cache, refresh=args.refresh)

    sources = sorted(os.path.join(args.src, f) for f in os.listdir(args.src)
                     if f.endswith(('.cpp', '.h')))
    problems, checked = [], 0
    for path in sources:
        rel = os.path.join('src', os.path.basename(path))
        for line, global_scope, name, got in iter_calls(path):
            known = index.get(name)
            if known is None:
                # LoadCursor/… — макросы на …W/…A
                known = index.get(name + 'W') or index.get(name + 'A')
                if known is None:
                    if global_scope and args.unknown and name[0].isupper():
                        problems.append((rel, line, name, got, 'нет в SDK'))
                    continue
            checked += 1
            if not global_scope and not args.strict:
                continue
            if got in known or any(got > k for k in known):
                continue
            problems.append((rel, line, name, got,
                             'объявление ждёт %s' %
                             '/'.join(str(k) for k in sorted(known))))

    if not args.quiet:
        print('проверено вызовов по объявлениям: %d' % checked)
    if not problems:
        if not args.quiet:
            print('расхождений нет')
        return 0

    print('найдено расхождений: %d' % len(problems))
    for rel, line, name, got, why in problems:
        print('  %s:%d  %s(…%d арг.) — %s' % (rel, line, name, got, why))
    return 1


if __name__ == '__main__':
    sys.exit(main())
