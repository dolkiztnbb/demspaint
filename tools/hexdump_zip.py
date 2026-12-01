#!/usr/bin/env python3
"""Собрать ZIP из hexdump-частей и распаковать.

Формат частей (как пришли файлы `xaa.txt` …): по строке на 16 байт,

    <offset:7 hex><16 байт в hex>

причём в каждой паре байт перепутаны местами (дампер читал данные
16-битными словами). Скрипт склеивает части по offset-ам, разворачивает
перестановку и читает ZIP по локальным заголовкам — центральный каталог не
нужен, поэтому архив открывается даже если последняя часть ещё не пришла
(тогда просто сообщаем, чего не хватает).

    python3 tools/hexdump_zip.py uploads/xa*.txt --out uploads/dump_extract
    python3 tools/hexdump_zip.py uploads/xa*.txt --zip only.zip     # только собрать
"""
import argparse
import os
import struct
import sys
import zlib

LINE = 39                      # 7 hex offset + 32 hex payload


def decode_parts(paths):
    """-> (bytes, [parts info]) : склеенный образ и статистика по частям"""
    chunks = []
    for p in paths:
        data = bytearray()
        first = last = None
        skipped = 0
        for line in open(p, 'r', encoding='ascii', errors='ignore'):
            line = line.strip()
            if not line:
                continue
            if len(line) != LINE:
                skipped += 1
                continue
            off = int(line[:7], 16)
            raw = bytes.fromhex(line[7:])
            raw = b''.join(raw[i:i + 2][::-1] for i in range(0, len(raw), 2))
            if first is None:
                first = off
            last = off + len(raw)
            if len(data) < off + len(raw):
                data.extend(b'\0' * (off + len(raw) - len(data)))
            data[off:off + len(raw)] = raw
        chunks.append((first, last, bytes(data), skipped))
    base = min(c[0] for c in chunks)
    end = max(c[1] for c in chunks)
    img = bytearray(end - base)
    filled = bytearray(end - base)
    for first, last, data, _ in chunks:
        # data индексируется абсолютным offset-ом, поэтому берём срез [first:last],
        # иначе присваивание более длинного куска сдвигает весь образ
        img[first - base:last - base] = data[first:last]
        filled[first - base:last - base] = b'\x01' * (last - first)
    return bytes(img), base, chunks, filled.count(0)


def entries(buf, base):
    """разбор локальных заголовков ZIP подряд"""
    pos, out = 0, []
    while True:
        i = buf.find(b'PK\x03\x04', pos)
        if i < 0:
            break
        if i + 30 > len(buf):
            out.append({'name': None, 'note': 'обрезано на заголовке',
                        'offset': base + i})
            break
        (sig, ver, flags, method, mtime, mdate, crc, csize, usize,
         nlen, xlen) = struct.unpack_from('<IHHHHHIIIHH', buf, i)
        name = buf[i + 30:i + 30 + nlen].decode('utf-8', 'replace')
        data_off = i + 30 + nlen + xlen
        rec = {'name': name, 'method': method, 'flags': flags,
               'csize': csize, 'usize': usize, 'offset': base + i,
               'data_off': data_off}
        if flags & 0x08:                     # размеры в data descriptor
            if method == 8:
                d = zlib.decompressobj(-15)
                try:
                    body = d.decompress(buf[data_off:])
                except zlib.error as e:
                    rec['note'] = f'deflate: {e}'
                    out.append(rec)
                    break
                consumed = len(buf) - data_off - len(d.unused_data)
                rec['csize'] = consumed
                rec['usize'] = len(body)
                rec['data'] = body
                pos = data_off + consumed + 16   # descriptor + signature
            else:
                rec['note'] = 'размер после данных (data descriptor)'
                out.append(rec)
                pos = data_off
                break
        else:
            nxt = data_off + csize
            if nxt > len(buf):
                rec['note'] = 'данные обрезаны (нет последней части)'
                rec['data'] = buf[data_off:] if method == 0 else None
                out.append(rec)
                break
            raw = buf[data_off:nxt]
            if method == 0:
                rec['data'] = raw
            elif method == 8:
                try:
                    rec['data'] = zlib.decompress(raw, -15)
                except zlib.error as e:
                    rec['note'] = f'deflate: {e}'
            else:
                rec['note'] = f'метод {method}'
            pos = nxt
        out.append(rec)
        if len(out) > 10000:
            break
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('parts', nargs='+')
    ap.add_argument('--out', default='dump_extract')
    ap.add_argument('--zip', default=None, help='куда сохранить собранный архив')
    ap.add_argument('--list', action='store_true')
    args = ap.parse_args()

    buf, base, stats, holes = decode_parts(sorted(args.parts))
    print(f'склеено {len(buf)} байт (base {base:#x}), непокрытых байт: {holes}')
    for f, (first, last, data, skipped) in zip(sorted(args.parts), stats):
        print(f'  {os.path.basename(f)}: {first:#x}..{last:#x}, '
              f'{len(data)} байт, строк не по формату: {skipped}')
    if not buf.startswith(b'PK'):
        print('ВНИМАНИЕ: склеенный образ не начинается с PK')
    if args.zip:
        open(args.zip, 'wb').write(buf)
        print(f'архив: {args.zip}')

    ents = entries(buf, base)
    print(f'\nзаписей в архиве (по локальным заголовкам): {len(ents)}')
    os.makedirs(args.out, exist_ok=True)
    total = 0
    for e in ents:
        size = len(e['data']) if e.get('data') is not None else 0
        total += size
        note = f"  [{e['note']}]" if e.get('note') else ''
        print(f"  {e['name'] or '?':<50} метод {e['method']} "
              f"из {e.get('usize', 0):>10} → {size:>10} байт{note}")
        if e['name'] and size and not args.list:
            path = os.path.join(args.out, e['name'].replace('\\', '/'))
            if e['name'].endswith('/'):
                os.makedirs(path, exist_ok=True)
                continue
            os.makedirs(os.path.dirname(path) or '.', exist_ok=True)
            open(path, 'wb').write(e['data'])
    print(f'распаковано суммарно: {total} байт → {os.path.abspath(args.out)}')


if __name__ == '__main__':
    main()
