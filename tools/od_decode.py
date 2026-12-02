#!/usr/bin/env python3
"""Декодер дампов `od -Ax -tx2` (то, чем приходят бинарники в переписке).

Формат: строка = 8-значный hex-адрес + до 8 слов по 4 hex-цифры, каждое слово —
это 16-битное значение, **байты в нём переставлены** (дампер читал данные
словами). Строка из одного `*` означает «предыдущий 16-байтовый блок повторяется
до следующего адреса» — так `od` сжимает нули. Последняя строка — просто
конечный адрес.

    python3 tools/od_decode.py dump.txt  out.bin
    python3 tools/od_decode.py dump.txt  out.bin --quiet   # только размер и sha
"""
import hashlib
import sys


def decode(path, quiet=False):
    buf = bytearray()
    last_block = b''
    told = False
    for lineno, raw in enumerate(open(path, encoding='utf-8', errors='replace'), 1):
        line = raw.strip()
        if not line:
            continue
        if line == '*':                       # элизия: повторить последний блок
            told = True
            continue
        word = line.split()
        off = int(word[0], 16)
        if len(word) == 1:                    # конечный адрес — добить элизию
            if told and last_block and len(buf) < off:
                buf += last_block * ((off - len(buf)) // len(last_block))
            break
        block = bytearray()
        for w in word[1:]:
            if len(w) != 4:
                sys.exit('%s:%d: ожидалось слово из 4 hex-цифр, а не %r' % (path, lineno, w))
            hi, lo = int(w[:2], 16), int(w[2:], 16)
            block += bytes((lo, hi))          # возвращаем переставленные байты
        if told:                              # дописать недостающие блоки нулей
            fill = off - len(buf)
            if fill < 0 or fill % len(last_block or b'x'):
                sys.exit('%s:%d: не сходится элизия: адрес 0x%x, собрано %d'
                         % (path, lineno, off, len(buf)))
            buf += last_block * (fill // len(last_block))
            told = False
        if len(buf) != off:
            sys.exit('%s:%d: адрес 0x%x, а собрано %d байт' % (path, lineno, off, len(buf)))
        buf += block
        last_block = bytes(block)
    return bytes(buf)


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    data = decode(sys.argv[1], '--quiet' in sys.argv)
    open(sys.argv[2], 'wb').write(data)
    print('%s: %d байт, sha256 %s' % (sys.argv[2], len(data), hashlib.sha256(data).hexdigest()[:16]))


if __name__ == '__main__':
    main()
