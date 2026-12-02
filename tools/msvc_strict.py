#!/usr/bin/env python3
"""Приведение тел `recovered/mspaint_compilable` к строгому C++ (без /permissive).

Декомпилятор Ghidra выдаёт тела без типов: указатель присваивается в `uint64_t`,
`char *` сравнивается с `uint8_t *`, указатель кастуется в `int`, а вызов функции
иногда записан именем её типа (`failure(local_58, p0)`). `g++ -fpermissive` такое
терпел, `cl.exe` — нет (C2440/C2446/C2593/C2059). Скрипт проходит по диагностике
компилятора и расставляет явные приведения:

  expression list … functional cast   →  Type(a, b)  ⇒  __ext_undef_call_any(a, b)
  casting to an array type 'va_list'  →  (va_list)&x ⇒  *(va_list *)&x
  invalid conversion from 'T *' to 'U'→  (U)(uintptr_t)(expr)   (ptr↔int)
  cast from 'T *' to 'U' loses precision → (U)  ⇒  (U)(uintptr_t)

Сравнения указателя с целым и сравнения разных типов указателей скрипт не
трогает — там нужно понять смысл выражения, — а печатает их списком.

    python3 tools/msvc_strict.py                 # только показать, что осталось
    python3 tools/msvc_strict.py --apply         # исправить src/*.cpp
    python3 tools/msvc_strict.py --compiler cl   # через cl.exe вместо g++

`g++` без `-fpermissive` ругается на те же конструкции, что и MSVC, поэтому он
годится как замена `cl.exe` на машине без MSVC.
"""
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..',
                    'recovered', 'mspaint_compilable')

DIAG = re.compile(r"^(?P<file>[^:]+):(?P<line>\d+):(?P<col>\d+): error: (?P<msg>.*?)"
                  r"(?: \[-fpermissive\])?$")
Q = r"'([^']*)'(?: \{aka '[^']*'\})?"

RE_INVALID = re.compile(r"invalid conversion from " + Q + r" to " + Q)
RE_CAST = re.compile(r"cast from " + Q + r" to " + Q + r" loses precision")
RE_ARRAY = re.compile(r"ISO C\+\+ forbids casting to an array type " + Q)
RE_FUNC = re.compile(r"expression list treated as compound expression in functional cast")
RE_PTRINT = re.compile(r"ISO C\+\+ forbids comparison between pointer and integer")
RE_DISTINCT = re.compile(r"comparison between distinct pointer types " + Q + r" and " + Q)

END_CHARS = ';,?:'           # на них заканчивается выражение верхнего уровня
OPEN, CLOSE = '([', ')]'


def expr_end(s, start):
    """Индекс за последним символом выражения, начинающегося в `start`."""
    depth = 0
    for i in range(start, len(s)):
        c = s[i]
        if c in OPEN:
            depth += 1
        elif c in CLOSE:
            if depth == 0:
                return i
            depth -= 1
        elif depth == 0 and c in END_CHARS:
            return i
    return len(s)


def is_pointer(t):
    return '*' in t or t.endswith(']')


def fix_func(s, col, msg):
    """failure(a, b) → __ext_undef_call_any(a, b).

    Имя функции совпало с именем типа, и компилятор видит приведение с двумя
    аргументами. g++ указывает на закрывающую скобку списка, поэтому имя ищем
    назад от неё.
    """
    i = min(col, len(s)) - 1
    depth = 0
    while i >= 0:
        if s[i] == ')':
            depth += 1
        elif s[i] == '(':
            depth -= 1
            if depth == 0:
                break
        i -= 1
    if i <= 0:
        return s
    j = i - 1
    while j >= 0 and (s[j].isalnum() or s[j] == '_'):
        j -= 1
    if j + 1 == i:                       # перед '(' нет имени — это не вызов
        return s
    return s[:j + 1] + '__ext_undef_call_any' + s[i:]


def fix_array(s, col, msg):
    """(va_list)&x → *(va_list *)&x: приведение к типу-массиву запрещено."""
    i = col - 1
    m = re.match(r'\((\w+)\)', s[i:])
    if not m:
        return s
    return s[:i] + '*(%s *)' % m.group(1) + s[i + len(m.group(0)):]


def fix_invalid(s, col, msg):
    """указатель ↔ целое: обернуть выражение в приведение."""
    src_t, dst_t = RE_INVALID.search(msg).group(1), RE_INVALID.search(msg).group(2)
    start = min(col, len(s)) - 1
    end = expr_end(s, start)
    expr = s[start:end].rstrip()
    mid = '(uintptr_t)' if is_pointer(src_t) != is_pointer(dst_t) else ''
    return s[:start] + '(%s)%s(%s)' % (dst_t, mid, expr) + s[start + len(expr):]


def fix_cast(s, col, msg):
    """(int)ptr → (int)(uintptr_t)ptr;  Name(ptr) → Name((uintptr_t)ptr)."""
    i = min(col, len(s)) - 1
    while i < len(s) and s[i] == ' ':
        i += 1
    if i < len(s) and s[i] == '~':            # ~Type(args) — вызов деструктора
        k = s.find('(', i)
        if k > 0:
            return s[:i] + '__ext_undef_call_any' + s[k:]
    while i < len(s) and s[i] in ' ~':
        i += 1
    if i < len(s) and s[i] == '(':                 # C-приведение
        depth = 0
        for j in range(i, len(s)):
            if s[j] == '(':
                depth += 1
            elif s[j] == ')':
                depth -= 1
                if depth == 0:
                    return s[:j + 1] + '(uintptr_t)' + s[j + 1:]
        return s
    k = s.find('(', i)                              # функциональное приведение
    if k < 0:
        return s
    return s[:k + 1] + '(uintptr_t)' + s[k + 1:]


# порядок важен: `Type(a, b)` — потерянный вызов функции, а не приведение;
# иначе приведение результата обрабатывается первым и портит строку
FIXERS = [(RE_FUNC, fix_func), (RE_ARRAY, fix_array),
          (RE_INVALID, fix_invalid), (RE_CAST, fix_cast)]
MANUAL = [(RE_PTRINT, 'указатель сравнивается с целым'),
          (RE_DISTINCT, 'сравниваются разные типы указателей')]


def compile_one(path, compiler):
    if compiler == 'cl':
        exe, args = 'cl', ['/nologo', '/c', '/EHsc', '/std:c++17', '/I.', path]
    else:
        exe, args = 'g++', ['-std=c++17', '-w', '-fsyntax-only', '-I.',
                            '-fdiagnostics-plain-output', path]
    env = dict(os.environ, LC_ALL='C', LANG='C')      # кавычки в диагностике — ASCII
    try:
        p = subprocess.run([exe] + args, cwd=ROOT, capture_output=True, text=True, env=env)
    except FileNotFoundError:
        sys.exit('%s не найден' % exe)
    out = []
    for ln in (p.stdout + p.stderr).splitlines():     # cl пишет в stdout, g++ — в stderr
        m = DIAG.match(ln.strip())
        if m:
            out.append((int(m.group('line')), int(m.group('col')), m.group('msg').strip()))
    return out


TIDY = [(re.compile(r'__ext_undef_call_any\(\(uintptr_t\)'), '__ext_undef_call_any('),
        # ~Type((uintptr_t)p) — вызов деструктора: тип-typedef превращал его в ~(uint8_t)p
        (re.compile(r'~(\w+)\(\(uintptr_t\)(\w+)\);'), r'__ext_undef_call_any(\2);')]


def tidy_file(name):
    """Косметика: приведение, вставленное до замены вызова, теперь лишнее."""
    path = os.path.join(ROOT, 'src', name)
    s = open(path, encoding='utf-8').read()
    new = s
    for rx, repl in TIDY:
        new = rx.sub(repl, new)
    if new != s:
        open(path, 'w', encoding='utf-8').write(new)
    return new != s


def patch_file(name, errs):
    """Один проход по файлу: исправления снизу вверх, чтобы колонки не съезжали."""
    path = os.path.join(ROOT, 'src', name)
    lines = open(path, encoding='utf-8').read().split('\n')
    fixed, done = 0, set()
    for line_no, col, msg in sorted(errs, reverse=True):
        if (line_no, col) in done:                   # ту же позицию опишут ещё раз
            continue
        s = lines[line_no - 1]
        for rx, fn in FIXERS:
            if rx.search(msg):
                new = fn(s, col, msg)
                if new != s:
                    lines[line_no - 1] = new
                    done.add((line_no, col))
                    fixed += 1
                break
    if fixed:
        open(path, 'w', encoding='utf-8').write('\n'.join(lines))
    return fixed


def main():
    apply = '--apply' in sys.argv
    compiler = 'g++'
    if '--compiler' in sys.argv:
        compiler = sys.argv[sys.argv.index('--compiler') + 1]
    srcs = sorted(s for s in os.listdir(os.path.join(ROOT, 'src')) if s.endswith('.cpp'))
    pool = ThreadPoolExecutor(max_workers=os.cpu_count() or 4)

    def errors_for(names):
        futs = {n: pool.submit(compile_one, os.path.join('src', n), compiler) for n in names}
        return {n: f.result() for n, f in futs.items()}

    dirty, prev = srcs, 10 ** 9
    for rnd in range(1, 200):
        bad = {n: e for n, e in errors_for(dirty).items() if e}
        remaining = sum(len(e) for e in bad.values())
        if not apply:
            dirty = sorted(bad)
            break
        fixed = sum(patch_file(n, e) for n, e in bad.items())
        dirty = sorted(bad)
        print('раунд %d: файлов %d, ошибок %d, исправлено %d'
              % (rnd, len(bad), remaining, fixed), flush=True)
        if fixed == 0:
            break
        if remaining >= prev:
            print('застой: ошибки не убывают, останавливаюсь', file=sys.stderr)
            break
        prev = remaining

    left = {}
    for name, errs in errors_for(dirty).items():
        for line_no, col, msg in errs:
            for rx, why in MANUAL:
                if rx.search(msg):
                    left.setdefault(why, []).append('src/%s:%d:%d  %s' % (name, line_no, col, msg))
                    break
            else:
                left.setdefault('прочее', []).append('src/%s:%d:%d  %s' % (name, line_no, col, msg))
    pool.shutdown()

    if apply:
        print('причёсано файлов: %d' % sum(tidy_file(n) for n in srcs))

    if not left:
        print('OK: все %d единицы компиляции собираются без -fpermissive' % len(srcs))
        return
    for why, items in sorted(left.items()):
        print('\n%s — %d:' % (why, len(items)))
        for it in items:
            print('  ' + it)


if __name__ == '__main__':
    main()
