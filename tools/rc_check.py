#!/usr/bin/env python3
"""Проверка `.rc` без `rc.exe` (в песочнице его нет, на Windows есть).

Скрипт не компилирует ресурсы, а ловит те ошибки, из-за которых `rc.exe`
остановится или молча соберёт не то:

  * файл ресурса не найден (пути в `.rc` считаются от каталога самого `.rc`);
  * дубликат «id + тип» — `rc.exe` падает с RC1114/RC1010;
  * неизвестный тип ресурса (опечатка вроде `RESTYPE`);
  * незакрытый `BEGIN`/`END`;
  * непарные кавычки и C-style \" — rc.exe понимает кавычку внутри
    строки только как "" (удвоение), на \" падает с RC2104;
  * `#include` на отсутствующий файл;
  * `.rc` не в UTF-16LE без BOM — `rc.exe` прочитает кириллицу как ANSI.

    python3 tools/rc_check.py recovered/mfc_host/res/mspaint.rc
"""

import collections
import os
import re
import sys

# типы, которые rc.exe знает как ключевые слова
KNOWN = {'BITMAP', 'CURSOR', 'DIALOG', 'DIALOGEX', 'FONT', 'ICON', 'MENU',
         'MENUEX', 'RCDATA', 'STRINGTABLE', 'VERSIONINFO', 'ACCELERATORS',
         'HTML', 'MESSAGETABLE', 'TEXTINCLUDE', 'DLGINCLUDE', 'UIFILE', 'IMAGE'}

STATEMENT = re.compile(r'^\s*([A-Za-z_]\w*|0[xX][0-9A-Fa-f]+|\d+)\s+'
                       r'([A-Za-z_]\w*)\s+"([^"]+)"\s*;?\s*$')
INCLUDE = re.compile(r'^\s*#\s*include\s+([<"])([^>"]+)[>"]')
BODY = re.compile(r'^([A-Za-z_]\w*|0[xX][0-9A-Fa-f]+|\d+)\s+'
                  r'(MENU|MENUEX|DIALOG|DIALOGEX|VERSIONINFO|'
                  r'ACCELERATORS|TEXTINCLUDE|DLGINCLUDE)\b(.*)$', re.I)
STRTAB = re.compile(r'^STRINGTABLE\b(.*)$', re.I)


def read_rc(path):
    raw = open(path, 'rb').read()
    if raw.startswith(b'\xff\xfe'):
        text, enc = raw[2:].decode('utf-16-le'), 'UTF-16LE (BOM)'
    elif raw.startswith(b'\xef\xbb\xbf'):
        text, enc = raw[3:].decode('utf-8'), 'UTF-8 (BOM)'
    else:
        try:
            text, enc = raw.decode('utf-8'), 'UTF-8 (без BOM)'
        except UnicodeDecodeError:
            text, enc = raw.decode('cp1251'), 'ANSI/cp1251'
    return text, enc, raw


def strip_comments(text):
    text = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    return re.sub(r'//[^\n]*', '', text)


def escaped_quotes(text):
    r"""Строки с \" — то, на чём rc.exe останавливается (RC2104).

    Внутри строкового литерала rc.exe поддерживает \\, \n, \t, но не \":
    он считает кавычку концом строки, и остаток текста уходит в разбор как
    ключевые слова. Кавычка записывается удвоением: две кавычки подряд в
    начале и в конце дают одну кавычку в готовом ресурсе.
    """
    hits = []
    for n, line in enumerate(text.splitlines(), 1):
        i = 0
        while i < len(line) - 1:
            if line[i] == '\\':
                if line[i + 1] == '"':
                    hits.append((n, line.strip()[:70]))
                    break
                i += 2              # \\ — литеральная косая, пара целиком
            else:
                i += 1
    return hits


def check(path, include_dirs=()):
    text, enc, raw = read_rc(path)
    base = os.path.dirname(os.path.abspath(path))
    body = strip_comments(text)
    lines = body.splitlines()

    quote_errors = [
        'строка %d: \\" — rc.exe понимает кавычку внутри строки только '
        'как "" (RC2104): %s' % (n, snippet)
        for n, snippet in escaped_quotes(body)]

    errors, warnings = list(quote_errors), []
    seen = collections.Counter()
    by_type = collections.Counter()
    bytes_by_type = collections.Counter()
    depth = 0
    pending_body = None
    languages = []

    for n, line in enumerate(lines, 1):
        s = line.strip()
        if not s:
            continue

        m = INCLUDE.match(s)
        if m:
            bracket, name = m.group(1), m.group(2)
            if bracket == '<':          # системный заголовок, не наш файл
                continue
            found = [p for p in [os.path.join(base, name)] +
                     [os.path.join(d, name) for d in include_dirs] + [name]
                     if os.path.exists(p)]
            if not found:
                errors.append('строка %d: #include "%s" — файла нет' % (n, name))
            continue

        m = BODY.match(s)
        if m and depth == 0:
            ident, rtype, rest = m.group(1), m.group(2).upper(), m.group(3)
            key = (rtype, ident.upper())
            seen[key] += 1
            if seen[key] > 1:
                errors.append('строка %d: дубликат %s %s' % (n, rtype, ident))
            by_type[rtype] += 1
            if not re.search(r'\bBEGIN\b', rest, re.I):
                pending_body = (ident, rtype, n)
            continue

        m = STRTAB.match(s)
        if m and depth == 0:
            by_type['STRINGTABLE'] += 1        # блоков много, повтор — норма
            if not re.search(r'\bBEGIN\b', m.group(1), re.I):
                pending_body = ('STRINGTABLE', 'STRINGTABLE', n)
            continue

        if pending_body and re.match(r'^BEGIN\b', s, re.I):
            pending_body = None

        if re.match(r'^LANGUAGE\b', s, re.I):
            languages.append(s)
            continue

        for token in re.findall(r'\b(BEGIN|END)\b', s, re.I):
            depth += 1 if token.upper() == 'BEGIN' else -1
            if depth < 0:
                errors.append('строка %d: лишний END' % n)
                depth = 0

        if s.count('"') % 2:
            errors.append('строка %d: непарная кавычка: %s' % (n, s[:70]))
            continue

        m = STATEMENT.match(s)
        if not m or depth > 0:
            continue
        ident, rtype, fname = m.groups()
        rtype_u = rtype.upper()
        if rtype_u not in KNOWN:
            warnings.append('строка %d: тип «%s» — не ключевое слово rc.exe, '
                            'уйдёт как строковый тип' % (n, rtype))
        key = (rtype_u, ident.upper())
        seen[key] += 1
        if seen[key] > 1:
            errors.append('строка %d: дубликат %s %s (уже был)' % (n, rtype_u, ident))
        by_type[rtype_u] += 1

        target = os.path.join(base, fname.replace('\\', '/'))
        if not os.path.exists(target):
            errors.append('строка %d: нет файла %s' % (n, fname))
        else:
            bytes_by_type[rtype_u] += os.path.getsize(target)

    if depth:
        errors.append('не закрыто BEGIN/END: остаток %d' % depth)
    if enc != 'UTF-16LE (BOM)':
        warnings.append('кодировка %s: rc.exe ждёт UTF-16LE с BOM для кириллицы' % enc)
    crlf = '\r\n' in text
    if not crlf:
        warnings.append('переводы строк LF: rc.exe переживёт, но принято CRLF')

    return dict(path=path, enc=enc, errors=errors, warnings=warnings,
                by_type=by_type, bytes_by_type=bytes_by_type, languages=languages)


def report(res):
    print('%s\n  кодировка: %s, ресурсов: %d, сумма файлов: %.1f КБ'
          % (res['path'], res['enc'], sum(res['by_type'].values()),
             sum(res['bytes_by_type'].values()) / 1024.0))
    for rtype, count in res['by_type'].most_common():
        print('    %-14s %4d  %9.1f КБ' % (rtype, count, res['bytes_by_type'][rtype] / 1024.0))
    if res['languages']:
        print('  LANGUAGE: ' + ', '.join(res['languages']))
    for w in res['warnings']:
        print('  предупреждение: ' + w)
    for e in res['errors']:
        print('  ОШИБКА: ' + e)
    print('  итог: %s' % ('OK' if not res['errors'] else 'ошибок %d' % len(res['errors'])))


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return 2
    rc = 0
    for path in sys.argv[1:]:
        res = check(path)
        report(res)
        rc |= 1 if res['errors'] else 0
    return rc


if __name__ == '__main__':
    sys.exit(main())
