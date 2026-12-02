#!/usr/bin/env python3
"""Выгрузка ресурсов из `mspaint.exe.mun` (+ MUI) в файлы для `rc.exe`.

Зачем это нужно. В Windows 8+ ресурсы ленты вынесены из `mspaint.exe` в
`C:\\Windows\\SystemResources\\mspaint.exe.mun`: в самом exe остаётся 5 ресурсов
(MANIFEST, VERSION, MUI-редирект, два EDP), а 1103 ресурса — в `.mun`. Загрузчик
подставляет `.mun` прозрачно для `FindResource`/`LoadResource`, поэтому Paint об
этом не знает. Но `rc.exe` про `.mun` ничего не знает: чтобы собрать хост со
настоящей лентой, ресурсы надо выгрузить в отдельные файлы и перечислить в `.rc`.

Что делает скрипт:

  * `UIFILE` `MSPAINT_RIBBON` (21 724 Б) — скомпилированная разметка ленты,
    копируется рядом с `.rc` (её же кладёт `tools/ribbon_real.py`);
  * `IMAGE` × 799 — PNG как есть, байт в байт из `.mun`;
  * `BITMAP` × 33 — DIB из `.mun`, обёрнутый в BMP-файл: `rc.exe` принимает
    только файл с `BITMAPFILEHEADER` и сам отрезает его при компиляции;
  * `HTML` 50410 из MUI — таблица шрифтов (`CFontTableReader`), XML.

Для каждого файла пишется `manifest.tsv` (тип, id, размер, sha256) — по нему
видно, что в `.rc` попало ровно то, что лежит в `.mun`.

Использование:

    python3 tools/rc_from_mun.py symbols/mspaint.exe.mun \\
        --mui symbols/mspaint.exe.19041.4597.mui \\
        --out recovered/mfc_host/res --print-rc

`--referenced-only` оставляет только те картинки, на которые ссылается разметка
(591 id из `recovered/ribbon/real/commands.json`): 580 `IMAGE` + 11 `BITMAP`.
"""

import argparse
import hashlib
import json
import os
import shutil
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pe_resources as PR                                     # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RIBBON_BML = os.path.join(ROOT, 'recovered', 'ribbon', 'real', 'MSPAINT_RIBBON.bml')
COMMANDS_JSON = os.path.join(ROOT, 'recovered', 'ribbon', 'real', 'commands.json')

BI_RGB = 0
BI_BITFIELDS = 3


# --------------------------------------------------------------- BMP wrapper
def dib_to_bmp(dib):
    """DIB (то, что лежит в ресурсе `BITMAP`) -> полноценный BMP-файл.

    `rc.exe` для `BITMAP` требует файл с 14-байтным `BITMAPFILEHEADER`; в самом
    exe хранится уже обрезанный DIB, поэтому заголовок приходится возвращать.
    """
    if len(dib) < 40:
        raise ValueError('DIB короче BITMAPINFOHEADER')
    bi_size = struct.unpack_from('<I', dib, 0)[0]
    bit_count = struct.unpack_from('<H', dib, 14)[0]
    compression = struct.unpack_from('<I', dib, 16)[0]
    clr_used = struct.unpack_from('<I', dib, 32)[0]
    if bi_size < 40 or bi_size > len(dib):
        raise ValueError('непонятный biSize=%d' % bi_size)

    extra = 0
    if compression == BI_BITFIELDS and bi_size == 40:
        extra = 12                                     # три маски после заголовка
    ncol = clr_used or ((1 << bit_count) if bit_count <= 8 else 0)
    off_bits = 14 + bi_size + extra + ncol * 4

    header = b'BM' + struct.pack('<IHHI', 14 + len(dib), 0, 0, off_bits)
    return header + dib


def dib_to_png(dib):
    """DIB -> PNG (для предпросмотра; нужен Pillow)."""
    from PIL import Image
    import io
    img = Image.open(io.BytesIO(dib_to_bmp(dib)))
    buf = io.BytesIO()
    img.save(buf, 'PNG')
    return buf.getvalue()


# ------------------------------------------------------------- сбор ресурсов
def referenced_ids():
    """id картинок, на которые ссылается разметка ленты (из commands.json)."""
    if not os.path.exists(COMMANDS_JSON):
        return None
    doc = json.load(open(COMMANDS_JSON, encoding='utf-8'))
    ids = set()
    for cmd in doc.get('commands', []):
        for per_dpi in (cmd.get('images') or {}).values():
            for image_id in per_dpi.values():
                ids.add(int(image_id))
    return ids


def as_int(name):
    """Имя ресурса: `pe_resources` отдаёт и числа, и строки (`MICROSOFTEDPENLIGHTENEDAPPINFO`)."""
    try:
        return int(name)
    except (TypeError, ValueError):
        return None


def collect(mun_path, mui_path=None, only_referenced=False):
    """Читает `.mun` (+ MUI) и возвращает модель ресурсов."""
    pe = PR.PE(mun_path)
    ref = referenced_ids() if only_referenced else None

    model = {'source': os.path.basename(mun_path), 'uifile': None,
             'images': [], 'bitmaps': [], 'html': [], 'skipped': 0,
             'other': {}}
    for rtype, name, lang, rva, size in pe.resources():
        ident = as_int(name)
        if rtype == 'UIFILE':
            model['uifile'] = (name, pe.read(rva, size))
        elif rtype == 'IMAGE':
            if ident is None:
                continue
            if ref is not None and ident not in ref:
                model['skipped'] += 1
                continue
            model['images'].append((ident, pe.read(rva, size)))
        elif rtype == 'BITMAP':
            if ident is None:
                continue
            if ref is not None and ident not in ref:
                model['skipped'] += 1
                continue
            model['bitmaps'].append((ident, pe.read(rva, size)))
        else:
            model['other'][rtype] = model['other'].get(rtype, 0) + 1

    if mui_path and os.path.exists(mui_path):
        mui = PR.PE(mui_path)
        for rtype, name, lang, rva, size in mui.resources():
            if rtype == 'HTML' and as_int(name) is not None:
                model['html'].append((as_int(name), mui.read(rva, size)))
    return model


# --------------------------------------------------------------- выгрузка
def write_binaries(model, outdir, prefix='mun'):
    """Пишет файлы ресурсов и `manifest.tsv`; возвращает пути для `.rc`."""
    base = os.path.join(outdir, prefix)
    for sub in ('images', 'bitmaps', 'html'):
        os.makedirs(os.path.join(base, sub), exist_ok=True)

    rows = []
    paths = {'uifile': None, 'images': [], 'bitmaps': [], 'html': []}

    if model['uifile']:
        name, blob = model['uifile']
        dst = os.path.join(outdir, 'MSPAINT_RIBBON.bml')
        if os.path.abspath(dst) != os.path.abspath(RIBBON_BML):
            open(dst, 'wb').write(blob)
        else:
            blob = open(RIBBON_BML, 'rb').read()
        paths['uifile'] = ('MSPAINT_RIBBON.bml', name, len(blob))
        rows.append(('UIFILE', name, len(blob), 'MSPAINT_RIBBON.bml', blob))

    for ident, blob in sorted(model['images']):
        rel = '%s/images/%d.png' % (prefix, ident)
        open(os.path.join(outdir, *rel.split('/')), 'wb').write(blob)
        paths['images'].append((ident, rel))
        rows.append(('IMAGE', ident, len(blob), rel, blob))

    for ident, dib in sorted(model['bitmaps']):
        blob = dib_to_bmp(dib)
        rel = '%s/bitmaps/%d.bmp' % (prefix, ident)
        open(os.path.join(outdir, *rel.split('/')), 'wb').write(blob)
        paths['bitmaps'].append((ident, rel))
        rows.append(('BITMAP', ident, len(blob), rel, blob))

    for ident, blob in sorted(model['html']):
        rel = '%s/html/%d.xml' % (prefix, ident)
        open(os.path.join(outdir, *rel.split('/')), 'wb').write(blob)
        paths['html'].append((ident, rel))
        rows.append(('HTML', ident, len(blob), rel, blob))

    tsv = os.path.join(base, 'manifest.tsv')
    with open(tsv, 'w', encoding='utf-8') as f:
        f.write('type\tid\tsize\tsha256\tfile\n')
        for rtype, ident, size, rel, blob in rows:
            f.write('%s\t%s\t%d\t%s\t%s\n'
                    % (rtype, ident, size, hashlib.sha256(blob).hexdigest(), rel))
    return paths


# ------------------------------------------------------------------ .rc lines
def rc_lines(paths, prefix='mun', uifile=True):
    """Строки `.rc` для выгруженных ресурсов.

    Языки задаются числами (`0x9` = en-US, `0x419` = ru-RU), чтобы фрагмент не
    зависел от `<windows.h>`: `.rc` хоста его подключает, а собранный
    `recovered/gui/mspaint.rc` — нет.
    """
    out = ['', '// ============================================ ресурсы из mspaint.exe.mun',
           '// UIFILE, IMAGE и BITMAP в exe не лежат: Windows подставляет их из',
           '// SystemResources\\mspaint.exe.mun. Имена и типы — как в .mun, иначе',
           '// uiribbon!LoadUI и FindResource(hInst, id, L"IMAGE") их не найдут.',
           'LANGUAGE 0x9, 0x1                    // en-US, как в .mun']
    if paths['uifile'] and uifile:
        rel, name, size = paths['uifile']
        out.append('')
        out.append('// разметка ленты: %d Б, имя "%s"' % (size, name))
        out.append('MSPAINT_RIBBON UIFILE "%s"' % rel)

    if paths['images']:
        out.append('')
        out.append('// IMAGE: %d шт. — PNG как есть (Paint рисует их через WIC)' % len(paths['images']))
        for ident, rel in paths['images']:
            out.append('%d IMAGE "%s"' % (ident, rel))

    if paths['bitmaps']:
        out.append('')
        out.append('// BITMAP: %d шт. — DIB из .mun в BMP-обёртке (rc.exe отрежет заголовок)'
                   % len(paths['bitmaps']))
        for ident, rel in paths['bitmaps']:
            out.append('%d BITMAP "%s"' % (ident, rel))

    if paths['html']:
        out.append('')
        out.append('LANGUAGE 0x419, 0x1                  // ru-RU: таблица шрифтов из mspaint.exe.mui')
        for ident, rel in paths['html']:
            out.append('// HTML %d — XML со шрифтами по языкам (CFontTableReader)' % ident)
            out.append('%d HTML "%s"' % (ident, rel))
    return out


# ------------------------------------------------------------- таблица команд
def emit_command_table(path=COMMANDS_JSON):
    """`src/ribbon_cmds.h`: id команды -> id строк и id картинок (96 DPI)."""
    doc = json.load(open(path, encoding='utf-8'))
    rows = []
    for cmd in doc.get('commands', []):
        images = cmd.get('images') or {}
        small = (images.get('small') or {}).get('96') or 0
        large = (images.get('large') or {}).get('96') or 0
        rows.append((int(cmd['id']), cmd.get('label_id') or 0, cmd.get('keytip_id') or 0,
                     cmd.get('tooltip_title_id') or 0, cmd.get('tooltip_description_id') or 0,
                     int(small), int(large)))
    rows.sort()
    lines = ['// ribbon_cmds.h — таблица команд ленты, сгенерирована tools/rc_from_mun.py',
             '// из %s (разметка MSPAINT_RIBBON из symbols/mspaint.exe.mun).' % os.path.basename(path),
             '// id строк — номера в STRINGTABLE из mspaint.exe.mui, id картинок —',
             '// ресурсы IMAGE в mspaint.exe.mun (вариант 96 DPI, как в разметке).',
             '#pragma once',
             '',
             'struct RIBBON_COMMAND',
             '{',
             '    UINT id;          // UI_PKEY_Id команды в разметке',
             '    UINT label;       // STRINGTABLE',
             '    UINT keytip;',
             '    UINT tipTitle;',
             '    UINT tipDescription;',
             '    UINT imageSmall;  // IMAGE 96 DPI',
             '    UINT imageLarge;',
             '};',
             '',
             'static const RIBBON_COMMAND g_ribbonCommands[] =',
             '{']
    for r in rows:
        lines.append('    { %5d, %5d, %5d, %5d, %5d, %5d, %5d },' % r)
    lines.append('};')
    lines.append('')
    lines.append('static const UINT g_ribbonCommandCount =')
    lines.append('    sizeof(g_ribbonCommands) / sizeof(g_ribbonCommands[0]);')
    lines.append('')
    return '\n'.join(lines) + '\n', len(rows)


# ---------------------------------------------------------------------- CLI
def main():
    ap = argparse.ArgumentParser(description='ресурсы из mspaint.exe.mun -> файлы + строки .rc')
    ap.add_argument('mun', help='symbols/mspaint.exe.mun')
    ap.add_argument('--mui', default=os.path.join(ROOT, 'symbols', 'mspaint.exe.19041.4597.mui'),
                    help='MUI с HTML-таблицей шрифтов')
    ap.add_argument('--out', default=os.path.join(ROOT, 'recovered', 'mfc_host', 'res'),
                    help='каталог рядом с .rc, куда выгружать ресурсы')
    ap.add_argument('--prefix', default='mun', help='подкаталог внутри --out')
    ap.add_argument('--referenced-only', action='store_true',
                    help='только картинки, на которые ссылается разметка')
    ap.add_argument('--print-rc', action='store_true', help='напечатать строки .rc')
    ap.add_argument('--emit-header', metavar='FILE',
                    help='записать таблицу команд (src/ribbon_cmds.h)')
    args = ap.parse_args()

    model = collect(args.mun, args.mui, args.referenced_only)
    paths = write_binaries(model, args.out, args.prefix)

    total = sum(os.path.getsize(os.path.join(args.out, *rel.split('/')))
                for _, rel in paths['images'])
    total_bmp = sum(os.path.getsize(os.path.join(args.out, *rel.split('/')))
                    for _, rel in paths['bitmaps'])
    print('%s: UIFILE %s, IMAGE %d (%.0f КБ), BITMAP %d (%.0f КБ), HTML %d'
          % (model['source'],
             'да' if paths['uifile'] else 'нет',
             len(paths['images']), total / 1024.0,
             len(paths['bitmaps']), total_bmp / 1024.0,
             len(paths['html'])))
    if model['skipped']:
        print('пропущено (не ссылается разметка): %d' % model['skipped'])
    if model['other']:
        print('не выгружалось: ' + ', '.join('%s×%d' % kv for kv in sorted(model['other'].items())))
    print('файлы: %s/%s, манифест: %s/%s/manifest.tsv' % (args.out, args.prefix, args.out, args.prefix))

    if args.print_rc:
        print('\n'.join(rc_lines(paths, args.prefix)))
    if args.emit_header:
        text, n = emit_command_table()
        open(args.emit_header, 'w', encoding='utf-8', newline='\r\n').write(text)
        print('таблица команд: %s (%d записей)' % (args.emit_header, n))
    return 0


if __name__ == '__main__':
    sys.exit(main())
