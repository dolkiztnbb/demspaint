#!/usr/bin/env python3
"""Emit the reconstructed GUI from model.json:

    mspaint.rc + resource.h   - exact, compilable resource script
    bitmaps/*.bmp             - RT_BITMAP payloads with a file header
    preview/index.html        - self-contained visual reproduction

    python3 tools/gui_emit.py recovered/gui
"""
import base64
import io
import json
import os
import shutil
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rc_from_mun                                            # noqa: E402


# ------------------------------------------------------------------ styles
DLG_STYLE = [(0x80000000, 'WS_POPUP'), (0x40000000, 'WS_CHILD'),
             (0x20000000, 'WS_MINIMIZE'), (0x10000000, 'WS_VISIBLE'),
             (0x08000000, 'WS_DISABLED'), (0x04000000, 'WS_CLIPSIBLINGS'),
             (0x02000000, 'WS_CLIPCHILDREN'), (0x01000000, 'WS_MAXIMIZE'),
             (0x00800000, 'WS_BORDER'), (0x00400000, 'WS_DLGFRAME'),
             (0x00200000, 'WS_VSCROLL'), (0x00100000, 'WS_HSCROLL'),
             (0x00080000, 'WS_SYSMENU'), (0x00040000, 'WS_THICKFRAME'),
             (0x00020000, 'WS_GROUP'), (0x00010000, 'WS_TABSTOP')]
DLG_DS = [(0x0001, 'DS_ABSALIGN'), (0x0004, 'DS_SYSMODAL'), (0x0010, 'DS_NOIDLEMSG'),
          (0x0040, 'DS_SETFONT'), (0x0080, 'DS_MODALFRAME'), (0x0100, 'DS_NOFAILCREATE'),
          (0x0200, 'DS_CONTROL'), (0x0400, 'DS_CENTER'), (0x0800, 'DS_CENTERMOUSE'),
          (0x1000, 'DS_CONTEXTHELP')]
WS_EX = [(0x00000001, 'WS_EX_DLGMODALFRAME'), (0x00000004, 'WS_EX_NOPARENTNOTIFY'),
         (0x00000100, 'WS_EX_WINDOWEDGE'), (0x00000200, 'WS_EX_CLIENTEDGE'),
         (0x00000400, 'WS_EX_CONTEXTHELP'), (0x00010000, 'WS_EX_CONTROLPARENT'),
         (0x00020000, 'WS_EX_STATICEDGE'), (0x00040000, 'WS_EX_APPWINDOW'),
         (0x00100000, 'WS_EX_TOOLWINDOW')]
BUTTON_BS = {0: 'BS_PUSHBUTTON', 1: 'BS_DEFPUSHBUTTON', 2: 'BS_CHECKBOX',
             3: 'BS_AUTOCHECKBOX', 4: 'BS_RADIOBUTTON', 5: 'BS_3STATE',
             6: 'BS_AUTO3STATE', 7: 'BS_GROUPBOX', 9: 'BS_AUTORADIOBUTTON',
             0xb: 'BS_OWNERDRAW', 0xc: 'BS_AUTOCHECKBOX|BS_PUSHLIKE'}
STATIC_SS = {0: 'SS_LEFT', 1: 'SS_CENTER', 2: 'SS_RIGHT', 3: 'SS_ICON',
             5: 'SS_LEFTNOWORDWRAP', 6: 'SS_OWNERDRAW', 7: 'SS_BITMAP',
             0xe: 'SS_BITMAP|SS_REALSIZEIMAGE', 0x10: 'SS_ETCHEDHORZ',
             0x12: 'SS_ETCHEDVERT', 0x13: 'SS_ETCHEDFRAME'}
EDIT_ES = {0: 'ES_LEFT', 1: 'ES_CENTER', 2: 'ES_RIGHT', 0x80: 'ES_MULTILINE',
           0x1000: 'ES_AUTOHSCROLL', 0x2000: 'ES_AUTOVSCROLL', 0x8000: 'ES_NUMBER'}
VK = {0x08: 'VK_BACK', 0x09: 'VK_TAB', 0x0d: 'VK_RETURN', 0x1b: 'VK_ESCAPE',
      0x20: 'VK_SPACE', 0x21: 'VK_PRIOR', 0x22: 'VK_NEXT', 0x23: 'VK_END',
      0x24: 'VK_HOME', 0x25: 'VK_LEFT', 0x26: 'VK_UP', 0x27: 'VK_RIGHT',
      0x28: 'VK_DOWN', 0x2e: 'VK_DELETE', 0x70: 'VK_F1', 0x71: 'VK_F2',
      0x72: 'VK_F3', 0x73: 'VK_F4', 0x74: 'VK_F5', 0x75: 'VK_F6', 0x76: 'VK_F7',
      0x77: 'VK_F8', 0x78: 'VK_F9', 0x79: 'VK_F10', 0x7a: 'VK_F11', 0x7b: 'VK_F12',
      0x2d: 'VK_INSERT'}


def bits(val, table):
    out = [name for bit, name in table if val & bit and bit > 0xffff]
    rest = val & 0x0000ffff
    for bit, name in table:
        if bit <= 0xffff and bit and val & bit and bit not in (0x1, 0x2, 0x4):
            out.append(name)
    return out, rest


def sty(val, table, low_bits=0):
    names = []
    for bit, name in table:
        if bit and (val & bit) == bit and bit > 0xF:
            names.append(name)
    low = val & ((1 << low_bits) - 1) if low_bits else 0
    return names, low


def ctl_style(cls, st):
    ws = [n for b, n in DLG_STYLE if b >= 0x10000 and st & b]
    rest = st & ~sum(b for b, _ in DLG_STYLE if b >= 0x10000)
    low = rest & 0xf
    extra = ''
    if cls == 'BUTTON':
        extra = BUTTON_BS.get(low, hex(low))
        rest &= ~0xf
    elif cls == 'STATIC':
        extra = STATIC_SS.get(rest & 0xff, '')
        rest &= ~0xff
    elif cls == 'EDIT':
        e = [n for b, n in EDIT_ES.items() if b and rest & b]
        extra = '|'.join(e)
        rest &= ~sum(b for b, _ in EDIT_ES.items() if b)
    elif cls == 'COMBOBOX':
        extra = {3: 'CBS_DROPDOWNLIST', 2: 'CBS_DROPDOWN', 1: 'CBS_SIMPLE'}.get(low, '')
        if low == 3:
            rest &= ~0x3
    parts = ws + ([extra] if extra else [])
    if rest:
        parts.append(hex(rest))
    return '|'.join(parts) or '0'


def esc(s):
    # Кавычку внутри строки rc.exe понимает только как "" (удвоение), а не как
    # C-style \" — на \" он выдаёт «error RC2104: undefined keyword or key name»
    # и обрывает разбор .rc. Порядок важен: сначала удваиваем косые черты,
    # иначе появятся лишние экранирования.
    return s.replace('\\', '\\\\').replace('"', '""').replace('\r\n', '\\n') \
            .replace('\n', '\\n').replace('\t', '\\t')


# ------------------------------------------------------------------- .rc
def rc_menus(model, out):
    lines = ['\n// ------------------------------------------------- menus']
    used = set()

    def walk(items, depth, fh):
        for i, it in enumerate(items):
            last = (i == len(items) - 1)
            name = esc(it['text']) if it['text'] else ''
            if it['items']:
                fh.append('    ' * depth + 'POPUP "%s"' % name)
                fh.append('    ' * depth + 'BEGIN')
                walk(it['items'], depth + 1, fh)
                fh.append('    ' * depth + 'END')
            else:
                if not it['text']:
                    fh.append('    ' * depth + 'MENUITEM SEPARATOR')
                else:
                    fh.append('    ' * depth + 'MENUITEM "%s", %d' % (name, it['id']))

    for name, items in sorted(model['menus'].items(), key=lambda kv: int(kv[0])):
        fh = ['\n%d MENU' % int(name), 'BEGIN']
        walk(items, 1, fh)
        fh.append('END')
        lines += fh
        used.add(int(name))
    out.extend(lines)


def rc_dialogs(model, out):
    out.append('\n// ------------------------------------------------- dialogs')
    for name, d in sorted(model['dialogs'].items(), key=lambda kv: int(kv[0])):
        ws = [n for b, n in DLG_STYLE if b >= 0x10000 and d['style'] & b]
        ds = [n for b, n in DLG_DS if d['style'] & b]
        ws_ex = [n for b, n in WS_EX if d['exstyle'] & b]
        style = '|'.join(ws + ds + ws_ex) or '0'
        out.append('\n%d DIALOGEX %d, %d, %d, %d' % (int(name), d['x'], d['y'],
                                                     d['cx'], d['cy']))
        out.append('STYLE %s' % style)
        out.append('CAPTION "%s"' % esc(d['title']))
        out.append('FONT %d, "%s", %d, 0, 0x%x' % (d['pointsize'], d['font'] or 'MS Shell Dlg',
                                                   d['weight'] or 400, d['charset'] or 1))
        out.append('BEGIN')
        for c in d['controls']:
            cls = c['class']
            st = ctl_style(cls, c['style'])
            text = c['text']
            if isinstance(text, str) and text.startswith('#') and text[1:].isdigit():
                text = ''
            out.append('    CONTROL "%s", %d, "%s", %s, %d, %d, %d, %d'
                       % (esc(text), c['id'], cls, st, c['x'], c['y'], c['cx'], c['cy']))
        out.append('END')


def rc_strings(model, out):
    out.append('\n// ------------------------------------------------- strings')
    items = sorted(((int(k), v) for k, v in model['strings'].items()))
    block = None
    for sid, txt in items:
        b = (sid // 16) * 16
        if b != block:
            if block is not None:
                out.append('END\n')
            out.append('STRINGTABLE')
            out.append('BEGIN')
            block = b
        out.append('    %d "%s"' % (sid, esc(txt)))
    out.append('END')


def rc_accel(model, out):
    if not model['accelerators']:
        return
    out.append('\n// ------------------------------------------------- accelerators')
    out.append('2 ACCELERATORS')
    out.append('BEGIN')
    for a in model['accelerators']:
        key = a['key']
        kname = VK.get(key) or ('"%s"' % chr(key))
        mods = []
        if a['flags'] & 0x04:
            mods.append('SHIFT')
        if a['flags'] & 0x08:
            mods.append('CONTROL')
        if a['flags'] & 0x10:
            mods.append('ALT')
        if a['flags'] & 0x01:
            mods.append('VIRTKEY')
        out.append('    %s, %d, %s' % (kname, a['cmd'], ', '.join(mods)))
    out.append('END')


def rc_bitmaps(model, outdir, out):
    if not model['bitmaps']:
        # 10.0.19041: в MUI нет ни одного RT_BITMAP — не создаём и пустой каталог
        out.append('\n// ------------------------------------------------- bitmaps: none')
        return
    os.makedirs(os.path.join(outdir, 'bitmaps'), exist_ok=True)
    out.append('\n// ------------------------------------------------- bitmaps')
    for name in sorted(model['bitmaps'], key=int):
        raw = open(os.path.join(outdir, 'raw', 'BITMAP_%s_1049.bin' % name), 'rb').read()
        # rebuild a BMP file header so rc.exe accepts the file
        palette = b''
        header = raw[:40]
        bitcount = struct.unpack_from('<H', header, 14)[0]
        colors = struct.unpack_from('<I', header, 32)[0] if len(header) >= 36 else 0
        if bitcount <= 8:
            ncol = colors or (1 << bitcount)
            palette = raw[40:40 + ncol * 4]
        dib = raw
        offbits = 14 + len(header) + len(palette)
        bmp = b'BM' + struct.pack('<IHHI', 14 + len(dib), 0, 0, offbits) + dib
        fn = os.path.join(outdir, 'bitmaps', '%s.bmp' % name)
        open(fn, 'wb').write(bmp)
        out.append('%s BITMAP "%s"' % (name, os.path.relpath(fn, outdir).replace('\\', '/')))


def rc_version(model, out):
    v = model.get('version') or {}
    if not v:
        return


ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RIBBON_BML = os.path.join(ROOT, 'recovered', 'ribbon', 'real', 'MSPAINT_RIBBON.bml')


def rc_ribbon(outdir, out):
    """Настоящий `UIFILE`: скомпилированная разметка ленты из `mspaint.exe.mun`.

    Файл кладёт `tools/ribbon_real.py` (разбор — `tools/bml_decode.py`). Если его нет,
    секция просто не попадает в `.rc` — остальные ресурсы от этого не зависят.
    """
    if not os.path.exists(RIBBON_BML):
        return None
    dst = os.path.join(outdir, 'MSPAINT_RIBBON.bml')
    if os.path.abspath(dst) != os.path.abspath(RIBBON_BML):
        shutil.copyfile(RIBBON_BML, dst)
    out.append('')
    out.append('// MSPAINT_RIBBON — настоящий .bml (выход uicc.exe) из symbols/mspaint.exe.mun.')
    out.append('// uiribbon!LoadUI находит ресурс по имени, тип ресурса — UIFILE.')
    out.append('MSPAINT_RIBBON UIFILE "MSPAINT_RIBBON.bml"')
    return dst


def write_rc(model, outdir, hostdir=None, mun=None, mui=None):
    src = model.get('source') or 'mspaint.exe.mui'
    out = ['// Paint (mspaint.exe) - restored resource script',
           '// rebuilt from %s by tools/gui_emit.py' % src,
           '#include "resource.h"',
           '',
           'LANGUAGE LANG_RUSSIAN, SUBLANG_RUSSIAN_RUSSIA']
    rc_bitmaps(model, outdir, out)
    rc_menus(model, out)
    rc_dialogs(model, out)
    rc_strings(model, out)
    rc_accel(model, out)
    rc_ribbon(outdir, out)

    # Лента: UIFILE есть в .mun, IMAGE/BITMAP — тоже (в exe их нет). Выгружаем их
    # в файлы рядом с .rc: rc.exe про SystemResources\mspaint.exe.mun не знает.
    # Пути в .rc — относительные, считая от каталога самого .rc, поэтому
    # ресурсы выгружаются в hostdir (res/), а не в outdir (recovered/gui).
    if not hostdir:
        out.append('')
        out.append('// ресурсы ленты (UIFILE/IMAGE/BITMAP из mspaint.exe.mun) выгружает')
        out.append('// tools/rc_from_mun.py в recovered/mfc_host/res/mun — они нужны')
        out.append('// только собираемому хосту, поэтому в этом файле их нет.')
    if hostdir and mun and os.path.exists(mun):
        mm = rc_from_mun.collect(mun, mui)
        paths = rc_from_mun.write_binaries(mm, hostdir)
        out.extend(rc_from_mun.rc_lines(paths, uifile=False))   # UIFILE уже выше
        print('mun: %d IMAGE, %d BITMAP, %d HTML -> %s/mun'
              % (len(paths['images']), len(paths['bitmaps']),
                 len(paths['html']), hostdir))

    open(os.path.join(outdir, 'mspaint.rc'), 'w', encoding='utf-8').write('\n'.join(out) + '\n')

    hdr = ['// resource IDs recovered from %s' % src,
           '#pragma once']
    # ids are data-driven: a MUI from another build may have fewer dialogs or
    # no bitmaps at all (10.0.19041 has neither 51200 nor any RT_BITMAP)
    names = {105: 'IDD_ATTR', 113: 'IDD_RESIZE', 133: 'IDD_PAGESETUP',
             134: 'IDD_NOTIFYBAR', 51200: 'IDD_WGA'}
    ids = {}
    for key in model['dialogs']:
        if int(key) in names:
            ids[names[int(key)]] = int(key)
    if '113' in model['menus']:
        ids['IDM_CONTEXT_EDIT'] = 113
    if '2' in model['menus']:
        ids['IDM_HELP'] = 2
    if '102' in model['bitmaps']:
        ids['IDB_PALETTE'] = 102
    if '51209' in model['bitmaps']:
        ids['IDB_WGA'] = 51209
    if model.get('accelerators'):
        ids['IDR_ACCEL'] = 2
    for k, v in sorted(ids.items(), key=lambda kv: kv[1]):
        hdr.append('#define %-16s %d' % (k, v))
    hdr.append('')
    hdr.append('// commands used by the context menu')
    cmds = set()
    def collect(items):
        for it in items:
            if it['id']:
                cmds.add(it['id'])
            collect(it['items'])
    for items in model['menus'].values():
        collect(items)
    for c in sorted(cmds):
        hdr.append('#define %-16s 0x%04X' % ('ID_%04X' % c, c))
    open(os.path.join(outdir, 'resource.h'), 'w', encoding='utf-8').write('\n'.join(hdr) + '\n')

    if hostdir:
        # The MFC host compiles this .rc with rc.exe, which needs <windows.h> for
        # the WS_*/DS_* constants, and a Cyrillic-safe encoding: UTF-16LE + CRLF.
        rc = '\n'.join(out)
        rc = rc.replace('#include "resource.h"',
                        '#include <windows.h>\r\n#include "resource.h"', 1)
        rc = rc.replace('\r\n', '\n').replace('\n', '\r\n')
        os.makedirs(hostdir, exist_ok=True)
        rc_ribbon(hostdir, [])
        open(os.path.join(hostdir, 'mspaint.rc'), 'w', encoding='utf-16').write(rc)
        open(os.path.join(hostdir, 'resource.h'), 'w',
             encoding='utf-8').write('\n'.join(hdr) + '\n')
        print(f'host resources: {hostdir}/mspaint.rc (UTF-16LE), resource.h')


# ------------------------------------------------------------- ribbon model
RIBBON = [
    {'tab': 0x5208, 'groups': [
        {'title': 0x526c, 'items': [
            {'tip': 0x259 + 200, 'label': 0x526d, 'icon': 'paste', 'big': True},
            {'label': 0x5270, 'icon': 'cut'},
            {'label': 0x5271, 'icon': 'copy'}]},
        {'title': 0x52d0, 'items': [
            {'label': 0x52d1, 'icon': 'select', 'big': True,
             'menu': [0x52d3, 0x52d4, 0x52d5, 0x52d6, 0x52d7]},
            {'label': 0x52db, 'icon': 'crop'},
            {'label': 0x52dc, 'icon': 'resize', 'action': 'resize'},
            {'label': 0x52dd, 'icon': 'rotate',
             'menu': [0x52de, 0x52df, 0x52e0, 0x52e1, 0x52e2]}]},
        {'title': 0x5334, 'items': [
            {'tip': 0x260, 'icon': 'pencil'},
            {'tip': 0x25c, 'icon': 'fill'},
            {'tip': 0x25b, 'icon': 'text'},
            {'tip': 0x25f, 'icon': 'eraser'},
            {'tip': 0x25e, 'icon': 'picker'},
            {'tip': 0x25d, 'icon': 'zoom'}]},
        {'title': 0x5399, 'items': [
            {'tip': 0x28b, 'icon': 'brush', 'big': True},
            {'tip': 0x28c, 'icon': 'brush2'},
            {'tip': 0x28d, 'icon': 'brush2'},
            {'tip': 0x28e, 'icon': 'airbrush'},
            {'tip': 0x28f, 'icon': 'oilbrush'},
            {'tip': 0x290, 'icon': 'crayon'},
            {'tip': 0x291, 'icon': 'marker'},
            {'tip': 0x292, 'icon': 'naturalpencil'},
            {'tip': 0x293, 'icon': 'watercolor'}]},
        {'title': 0x53fc, 'items': [
            {'tip': 0x2bd, 'icon': 'line'},
            {'tip': 0x2be, 'icon': 'curve'},
            {'tip': 0x2bf, 'icon': 'oval'},
            {'tip': 0x2c0, 'icon': 'rect'},
            {'tip': 0x2c1, 'icon': 'roundrect'},
            {'tip': 0x2c2, 'icon': 'polygon'},
            {'tip': 0x2c3, 'icon': 'triangle'},
            {'tip': 0x2c4, 'icon': 'rtriangle'},
            {'tip': 0x2c5, 'icon': 'diamond'},
            {'tip': 0x2c6, 'icon': 'pentagon'},
            {'tip': 0x2c7, 'icon': 'hexagon'}]},
        {'title': 0x5461, 'items': [
            {'text': '1 px', 'icon': 'size1'}, {'text': '3 px', 'icon': 'size2'},
            {'text': '5 px', 'icon': 'size3'}, {'text': '8 px', 'icon': 'size4'}]},
        {'title': 0x54c4, 'items': [
            {'label': 0x54c6, 'icon': 'color1', 'big': True},
            {'label': 0x54c7, 'icon': 'color2'},
            {'label': 0x54c8, 'icon': 'editcolor'}]},
    ]},
    {'tab': 0x5eec, 'groups': [
        {'title': 0x55f0, 'items': [
            {'label': 0x571f, 'icon': 'thumbnail'},
            {'label': 0x5720, 'icon': 'fullscreen'}]},
        {'title': 0x5654, 'items': [
            {'label': 0x5655, 'icon': 'zoomin'},
            {'label': 0x5656, 'icon': 'zoomout'},
            {'label': 0x5657, 'icon': 'zoom100'}]},
        {'title': 0x56b8, 'items': [
            {'label': 0x56b9, 'icon': 'ruler'},
            {'label': 0x56ba, 'icon': 'gridlines'},
            {'label': 0x56bb, 'icon': 'statusbar'}]},
    ]},
]

FILE_MENU = [0x4e21, 0x4e22, 0x4e23, 0x4e24, 0x4e25, 0x4e2d, 0x4e30, 0x4e31,
             0x4e34, 0x4e3a, 0x4e3c]

ICONS = {
    'paste': '<rect x="14" y="10" width="22" height="30" rx="2"/><rect x="20" y="18" width="26" height="26" rx="2"/>',
    'cut': '<circle cx="20" cy="38" r="6"/><circle cx="38" cy="38" r="6"/><path d="M24 34 L44 8 M36 34 L16 8"/>',
    'copy': '<rect x="12" y="12" width="22" height="28" rx="2"/><rect x="22" y="20" width="22" height="28" rx="2"/>',
    'select': '<rect x="10" y="12" width="34" height="30" stroke-dasharray="4 3"/>',
    'crop': '<path d="M14 8 V40 H46 M8 14 H40 V46"/>',
    'resize': '<rect x="10" y="12" width="26" height="20" stroke-dasharray="4 3"/><path d="M44 44 L30 30 M44 44 H36 M44 44 V36"/>',
    'rotate': '<path d="M40 24 A14 14 0 1 1 26 10"/><path d="M26 4 L26 16 L36 10 Z"/>',
    'pencil': '<path d="M10 44 L14 32 L38 8 L46 16 L22 40 Z"/>',
    'fill': '<path d="M10 22 L24 8 L42 26 L28 40 Z"/><path d="M40 30 q6 8 0 12"/>',
    'text': '<path d="M10 10 H44 M27 10 V44"/>',
    'eraser': '<path d="M8 36 L26 18 L40 32 L24 46 L8 46 Z"/>',
    'picker': '<path d="M12 44 L14 34 L34 14 L42 22 L22 42 Z"/>',
    'zoom': '<circle cx="24" cy="22" r="12"/><path d="M33 31 L46 44"/>',
    'brush': '<path d="M10 44 q10 -4 14 -14 L40 8 L44 12 L24 34 q-4 10 -14 10 Z"/>',
    'brush2': '<path d="M12 44 L34 10 L44 18 L20 44 Z"/>',
    'airbrush': '<path d="M14 40 L30 12"/><circle cx="20" cy="20" r="1.5"/><circle cx="26" cy="26" r="1.5"/><circle cx="16" cy="30" r="1.5"/>',
    'oilbrush': '<path d="M10 42 L36 8 L44 16 L18 42 Z"/><path d="M10 42 h8"/>',
    'crayon': '<path d="M12 44 L36 12 L44 20 L20 44 Z"/><path d="M12 44 l6 -2"/>',
    'marker': '<rect x="16" y="8" width="10" height="26" rx="2"/><path d="M16 34 L21 46 L26 34"/>',
    'naturalpencil': '<path d="M10 44 L30 10 L44 20 L24 44 Z"/><path d="M30 10 l4 -4 l6 4"/>',
    'watercolor': '<path d="M10 40 q8 -20 20 -26 q10 8 8 22 q-14 6 -28 4 Z"/>',
    'line': '<path d="M10 42 L44 10"/>',
    'curve': '<path d="M10 42 q10 -30 34 -32"/>',
    'oval': '<ellipse cx="27" cy="26" rx="17" ry="14"/>',
    'rect': '<rect x="10" y="12" width="34" height="28"/>',
    'roundrect': '<rect x="10" y="12" width="34" height="28" rx="8"/>',
    'polygon': '<path d="M27 8 L44 22 L38 44 L16 44 L10 22 Z"/>',
    'triangle': '<path d="M27 8 L46 42 L8 42 Z"/>',
    'rtriangle': '<path d="M10 8 V42 H46 Z"/>',
    'diamond': '<path d="M27 6 L46 26 L27 46 L8 26 Z"/>',
    'pentagon': '<path d="M27 6 L46 20 L39 44 L15 44 L8 20 Z"/>',
    'hexagon': '<path d="M16 10 H38 L48 26 L38 42 H16 L6 26 Z"/>',
    'size1': '<path d="M8 26 H46" stroke-width="1"/>',
    'size2': '<path d="M8 26 H46" stroke-width="2"/>',
    'size3': '<path d="M8 26 H46" stroke-width="4"/>',
    'size4': '<path d="M8 26 H46" stroke-width="7"/>',
    'color1': '<rect x="8" y="8" width="24" height="24"/><rect x="18" y="18" width="24" height="24"/>',
    'color2': '<rect x="8" y="8" width="24" height="24" stroke-dasharray="3 3"/><rect x="18" y="18" width="24" height="24"/>',
    'editcolor': '<circle cx="24" cy="24" r="14"/><circle cx="38" cy="38" r="8"/>',
    'thumbnail': '<rect x="8" y="8" width="20" height="14"/><rect x="32" y="8" width="12" height="18"/><rect x="8" y="28" width="36" height="12"/>',
    'fullscreen': '<rect x="8" y="10" width="38" height="28"/><path d="M14 18 h12 M14 24 h20"/>',
    'zoomin': '<circle cx="22" cy="20" r="11"/><path d="M30 28 L44 42 M17 20 h10 M22 15 v10"/>',
    'zoomout': '<circle cx="22" cy="20" r="11"/><path d="M30 28 L44 42 M17 20 h10"/>',
    'zoom100': '<circle cx="22" cy="20" r="11"/><path d="M30 28 L44 42 M15 24 L19 20 V13"/>',
    'ruler': '<rect x="6" y="18" width="44" height="12"/><path d="M12 18 v6 M18 18 v4 M24 18 v6 M30 18 v4 M36 18 v6 M42 18 v4"/>',
    'gridlines': '<path d="M10 6 V46 M22 6 V46 M34 6 V46 M46 6 V46 M6 12 H48 M6 24 H48 M6 36 H48"/>',
    'statusbar': '<rect x="6" y="12" width="44" height="28"/><path d="M6 32 H50"/>',
}


def build_preview(model, outdir):
    present = {int(k) for k in model['strings']}

    def s(sid):
        v = model['strings'].get(str(sid))
        if v is None:
            return ''
        return v.replace('\n', ' | ')

    ribbon = []
    for tab in RIBBON:
        g = {'title': s(tab['tab']), 'groups': []}
        for grp in tab['groups']:
            gg = {'title': s(grp['title']), 'items': []}
            for it in grp['items']:
                tip = s(it.get('tip', 0))
                name = it.get('text', '')
                if not name and tip:
                    name = tip.split(' | ')[-1]
                gg['items'].append({
                    'label': name or s(it.get('label', 0)),
                    'tip': tip,
                    'icon': it['icon'],
                    'big': bool(it.get('big')),
                    'action': it.get('action', ''),
                    'menu': [s(x) for x in it.get('menu', []) if s(x)],
                })
            g['groups'].append(gg)
        ribbon.append(g)
    tabs = [{'title': 'Файл', 'backstage': [s(x) for x in FILE_MENU]}, ribbon[0], ribbon[1]]

    bitmaps = {}
    for name in model['bitmaps']:
        raw = open(os.path.join(outdir, 'raw', 'BITMAP_%s_1049.bin' % name), 'rb').read()
        bmp = os.path.join(outdir, 'bitmaps', '%s.bmp' % name)
        try:
            from PIL import Image          # only needed for the preview thumbnails
        except ImportError:
            continue
        im = Image.open(bmp).convert('RGB')
        buf = io.BytesIO()
        im.save(buf, 'PNG')
        bitmaps[name] = 'data:image/png;base64,' + base64.b64encode(buf.getvalue()).decode()

    data = {
        'dialogs': model['dialogs'],
        'menus': model['menus'],
        'strings': model['strings'],
        'ribbon': tabs,
        'bitmaps': bitmaps,
        'icons': ICONS,
        'accel': model['accelerators'],
        'version': model.get('version', {}),
        'source': model.get('source') or 'mspaint.exe.mui',
        'sourceSize': model.get('source_size') or 0,
        'resCount': model.get('res_count') or 0,
    }
    html = (HTML_TEMPLATE
            .replace('__DATA__', json.dumps(data, ensure_ascii=False))
            .replace('__SRC__', data['source']))
    os.makedirs(os.path.join(outdir, 'preview'), exist_ok=True)
    open(os.path.join(outdir, 'preview', 'index.html'), 'w', encoding='utf-8').write(html)


HTML_TEMPLATE = r'''<!DOCTYPE html>
<html lang="ru"><head><meta charset="utf-8">
<title>Paint — GUI, восстановленный из __SRC__</title>
<style>
:root{--accent:#0078d7;--line:#c8c8c8;--bg:#f0f0f0;--win:#fff}
*{box-sizing:border-box}
body{margin:0;font-family:"Segoe UI",Tahoma,sans-serif;font-size:12px;background:#dfe3e8;color:#1a1a1a}
.wrap{display:flex;height:100vh;overflow:hidden}
.stage{flex:1;display:flex;flex-direction:column;align-items:center;justify-content:flex-start;padding:24px;overflow:auto;gap:18px}
.side{width:330px;background:#fff;border-left:1px solid #c9ced4;display:flex;flex-direction:column;overflow:hidden}
.side h3{margin:0;padding:10px 12px;font-size:12px;text-transform:uppercase;letter-spacing:.06em;color:#5a6570;border-bottom:1px solid #e3e6ea}
.side .tabs{display:flex;border-bottom:1px solid #e3e6ea}
.side .tabs button{flex:1;border:0;background:none;padding:8px 4px;font:inherit;cursor:pointer;color:#5a6570}
.side .tabs button.on{color:#111;box-shadow:inset 0 -2px 0 var(--accent)}
.pane{overflow:auto;padding:8px}
.str{display:flex;gap:8px;padding:3px 4px;border-radius:3px;font:11px/1.35 Consolas,monospace}
.str:hover{background:#f2f6fb}
.str b{color:#8a94a0;font-weight:400;flex:0 0 52px}
input[type=search]{width:100%;padding:6px 8px;border:1px solid var(--line);border-radius:3px;font:inherit;margin-bottom:6px}

/* ---- window chrome ---- */
.win{width:1060px;background:#fff;border:1px solid #9aa3ad;box-shadow:0 12px 30px rgba(0,0,0,.22);border-radius:4px;overflow:hidden;flex:0 0 auto}
.title{height:30px;display:flex;align-items:center;background:#fff;border-bottom:1px solid #e8e8e8;padding-left:10px;gap:8px}
.title .ico{width:16px;height:16px;border-radius:2px;background:linear-gradient(135deg,#ffd45e,#f0a30a 45%,#2a7bd6 46%,#1f5fae)}
.title .txt{flex:1;font-size:12px;color:#222}
.title .btns{display:flex;height:100%}
.title .btns div{width:45px;display:grid;place-items:center;color:#444}
.title .btns div:hover{background:#e9e9e9}
.title .btns div.close:hover{background:#e81123;color:#fff}

.qat{display:flex;align-items:center;gap:6px;height:26px;padding:0 8px;background:#f5f6f7;border-bottom:1px solid #e4e6e8;color:#444;font-size:11px}
.qat .saveto{margin-left:auto;display:flex;gap:6px;align-items:center}

.ribbon{background:#f5f6f7;border-bottom:1px solid #dfe2e5;overflow:hidden}
.ribbon .tabbar{display:flex;gap:2px;padding:0 8px;height:26px;align-items:flex-end}
.ribbon .tabbar .tab{padding:4px 12px 5px;font-size:12px;color:#333;border-radius:3px 3px 0 0;cursor:default}
.ribbon .tabbar .tab.on{background:#fff;border:1px solid #d6dade;border-bottom-color:#fff;margin-bottom:-1px}
.ribbon .tabbar .file{background:#1a6fc4;color:#fff;padding:4px 14px}
.ribbon .body{background:#fff;border-top:1px solid #d6dade;display:flex;align-items:stretch;padding:2px 4px 0;min-height:96px;overflow-x:auto}
.grp{display:flex;flex-direction:column;justify-content:space-between;padding:3px 4px 0;border-right:1px solid #eceef0;flex:0 0 auto}
.grp:last-child{border-right:0}
.grp .row{display:flex;gap:2px;align-items:flex-start}
.grp .cap{text-align:center;font-size:11px;color:#6b7684;padding:2px 0 3px}
.btn{display:flex;flex-direction:column;align-items:center;gap:1px;padding:2px 3px;border-radius:3px;cursor:default;min-width:26px}
.btn svg{width:20px;height:20px;fill:none;stroke:#3d4a57;stroke-width:2.1;stroke-linecap:round;stroke-linejoin:round}
.btn.big svg{width:30px;height:30px}
.btn .lbl{font-size:10px;color:#3d4a57;text-align:center;max-width:56px;line-height:1.1}
.btn:hover{background:#e5f1fb;outline:1px solid #b8d9f2}
.btn .car{font-size:8px;color:#7c8894}

.canvasArea{position:relative;height:430px;background:#7f7f7f;display:grid;place-items:center;overflow:hidden}
.paper{background:#fff;box-shadow:0 0 0 1px #b9b9b9}
.statusbar{height:24px;background:#f5f6f7;border-top:1px solid #dfe2e5;display:flex;align-items:center;gap:14px;padding:0 10px;font-size:11px;color:#4a5560}
.statusbar .zoom{margin-left:auto;display:flex;align-items:center;gap:8px}
.statusbar input[type=range]{width:110px}

/* ---- dialogs ---- */
.dlg{position:fixed;background:var(--bg);border:1px solid #7a7a7a;box-shadow:0 16px 40px rgba(0,0,0,.35);border-radius:0 0 2px 2px;font-size:12px;z-index:40;display:none}
.dlg .cap{height:30px;display:flex;align-items:center;padding:0 8px;background:#fff;border-bottom:1px solid #e6e6e6;font-size:12px}
.dlg .cap .x{margin-left:auto;width:34px;height:30px;display:grid;place-items:center;color:#444;cursor:default}
.dlg .cap .x:hover{background:#e81123;color:#fff}
.dlg .body{position:relative;padding:0}
.dlg .body>*{position:absolute}
.grpbox{border:1px solid #b9b9b9;background:transparent}
.grpbox>span{position:absolute;top:-8px;left:8px;background:var(--bg);padding:0 4px;font-size:12px}
button.win{border:1px solid #adadad;background:#e1e1e1;min-width:72px;height:23px;font:12px "Segoe UI";padding:0 12px;border-radius:1px}
button.win:hover{border-color:#0078d7;background:#e5f1fb}
button.win.def{border-color:#0078d7;box-shadow:inset 0 0 0 1px #9cc9ef}
input.win{border:1px solid #7a7a7a;height:20px;font:12px "Segoe UI";padding:1px 4px;background:#fff}
select.win{border:1px solid #7a7a7a;height:20px;font:12px "Segoe UI";background:#fff}
label.rd,label.ck{position:absolute;font-size:12px;white-space:nowrap}
.hint{max-width:1010px;background:#fff;border:1px solid #ccd2d8;border-radius:6px;padding:10px 14px;font-size:12px;color:#33404d;line-height:1.5}
.hint b{color:#0a4f8a}
.ctx{position:fixed;background:#fff;border:1px solid #b9c0c7;box-shadow:0 6px 18px rgba(0,0,0,.2);padding:2px;z-index:60;display:none;min-width:190px}
.ctx div{padding:5px 22px 5px 26px;font-size:12px;color:#222;white-space:nowrap}
.ctx div:hover{background:#e5f1fb}
.ctx .sep{height:1px;background:#e3e6ea;margin:3px 2px;padding:0}
.legend{font-size:11px;color:#5a6570}
</style></head>
<body data-caption="mspaint.exe — GUI из __SRC__">
<div class="wrap">
  <div class="stage">
    <div class="win" id="win">
      <div class="title">
        <div class="ico"></div>
        <div class="txt" id="wtitle">Безымянный — Paint</div>
        <div class="btns"><div>—</div><div>▢</div><div class="close">✕</div></div>
      </div>
      <div class="qat"><span>▾</span><span>💾</span><span>↶</span><span>↷</span>
        <span class="saveto"><span id="savetxt">Сохранить</span></span></div>
      <div class="ribbon">
        <div class="tabbar" id="tabbar"></div>
        <div class="body" id="ribbody"></div>
      </div>
      <div class="canvasArea">
        <canvas class="paper" id="paper" width="520" height="340"></canvas>
      </div>
      <div class="statusbar">
        <span>🖱</span><span id="pos">0, 0 пикс.</span>
        <span id="sel">Размер изображения: 520 × 340 пикс.</span>
        <div class="zoom"><span>−</span><input type="range" min="10" max="800" value="100"
             oninput="document.getElementById('zoomv').textContent=this.value+'%'">
          <span id="zoomv">100%</span><span>+</span></div>
      </div>
    </div>
    <div class="hint">
      <b>Что здесь точно, а что восстановлено.</b>
      Диалоги, контекстное меню и все подписи взяты <b>побайтово</b> из <code>__SRC__</code>
      (DLGTEMPLATEEX, RT_MENU, STRINGTABLE). Состав вкладок, групп и кнопок ленты восстановлен
      по таблице строк MUI (идентификаторы 0x4E20–0x5F51 идут в порядке объявления в markup).
      Сама разметка ленты (<code>MSPAINT_RIBBON</code>) в этот комплект файлов не попала —
      её нет ни в exe, ни в MUI, поэтому иконки нарисованы заново.
      <span class="legend">Щёлкните по кнопке «Изменить размер», «Повернуть» или правой кнопкой по холсту.</span>
    </div>
  </div>

  <div class="side">
    <div class="tabs">
      <button class="on" data-pane="pane-str">Строки (MUI)</button>
      <button data-pane="pane-dlg">Диалоги</button>
      <button data-pane="pane-res">Ресурсы</button>
    </div>
    <div class="pane" id="pane-str">
      <input type="search" id="q" placeholder="поиск по строкам…" oninput="renderStrings()">
      <div id="strlist"></div>
    </div>
    <div class="pane" id="pane-dlg" style="display:none">
      <div id="dlglist"></div>
    </div>
    <div class="pane" id="pane-res" style="display:none">
      <div id="reslist"></div>
    </div>
  </div>
</div>

<div class="dlg" id="dlg">
  <div class="cap"><span id="dlgcap"></span><div class="x" onclick="closeDlg()">✕</div></div>
  <div class="body" id="dlgbody"></div>
</div>
<div class="ctx" id="ctx"></div>

<script>
const D = __DATA__;
const S = id => (D.strings[String(id)] || '').split('\n')[0];
const esc = s => s.replace(/[&<>]/g, c => ({'&':'&amp;','<':'&lt;','>':'&gt;'}[c]));
const amp = s => esc(s).replace(/&amp;(?![a-z]+;)/g, '&amp;');   // keep & mnemonic visible

/* ---------------- ribbon ---------------- */
let activeTab = 1;
function svg(name, cls) {
  const p = D.icons[name] || '<rect x="10" y="10" width="28" height="28"/>';
  return `<svg class="${cls}" viewBox="0 0 56 56">${p}</svg>`;
}
function renderTabs() {
  document.getElementById('tabbar').innerHTML = D.ribbon.map((t, i) =>
    `<div class="tab ${i===0?'file':''} ${i===activeTab?'on':''}" data-i="${i}">${esc(t.title)}</div>`
  ).join('');
  [...document.querySelectorAll('.tab')].forEach(el => el.onclick = () => {
    activeTab = +el.dataset.i; renderTabs();
  });
}
function renderRibbon() {
  const tab = D.ribbon[activeTab] || {groups: []};
  const body = document.getElementById('ribbody');
  if (tab.backstage) {
    body.innerHTML = `<div class="grp" style="flex:1"><div class="row" style="flex-direction:column;gap:2px">` +
      tab.backstage.map(x => `<div class="btn" style="flex-direction:row;gap:8px;padding:5px 12px"><span class="lbl" style="font-size:12px">${esc(x)}</span></div>`).join('') +
      `</div><div class="cap">Файл</div></div>`;
    return;
  }
  body.innerHTML = tab.groups.map(g => {
    const bigs = g.items.filter(i => i.big);
    const smalls = g.items.filter(i => !i.big);
    const cell = i => `<div class="btn ${i.big?'big':''}" ${i.action?`data-act="${i.action}"`:''} title="${esc(i.label)}">
        ${svg(i.icon, i.big?'':'')}<span class="lbl">${esc(i.label)}</span>
        ${i.menu && i.menu.length ? '<span class="car">▾</span>' : ''}</div>`;
    return `<div class="grp"><div class="row">
        ${bigs.map(cell).join('')}
        ${smalls.length ? `<div style="display:flex;flex-direction:column;flex-wrap:wrap;max-height:76px">${smalls.map(cell).join('')}</div>` : ''}
      </div><div class="cap">${esc(g.title)}</div></div>`;
  }).join('');
  [...body.querySelectorAll('[data-act]')].forEach(el => el.onclick = () => {
    if (el.dataset.act === 'resize') openDlg(113);
  });
}

/* ---------------- canvas ---------------- */
const c = document.getElementById('paper'), cx = c.getContext('2d');
function paint() {
  cx.fillStyle = '#fff'; cx.fillRect(0, 0, c.width, c.height);
  cx.strokeStyle = '#1d6fbf'; cx.lineWidth = 3; cx.lineJoin = 'round';
  cx.beginPath(); cx.moveTo(40, 250); cx.bezierCurveTo(150, 40, 300, 330, 470, 90);
  cx.stroke();
  cx.fillStyle = '#f2b21a';
  cx.beginPath(); cx.arc(150, 150, 46, 0, 7); cx.fill();
  cx.fillStyle = '#e5533d'; cx.fillRect(300, 170, 120, 90);
  cx.fillStyle = '#3f9d4a';
  cx.beginPath(); cx.moveTo(60, 300); cx.lineTo(130, 200); cx.lineTo(200, 300); cx.closePath(); cx.fill();
  cx.fillStyle = '#6b7684'; cx.font = '13px "Segoe UI"';
  cx.fillText(document.body.dataset.caption, 24, 30);
}

/* ---------------- dialogs (exact DLU geometry) ---------------- */
const DLUX = 1.72, DLUY = 1.9;           // Segoe UI 9pt @96dpi
const CUR = {1: -1, 2: -1, 3: -1, 4: -1, 5: -1, 6: -1, 7: -1, 8: -1, 9: -1};
function ctlHtml(cd) {
  const L = cd.x*DLUX, T = cd.y*DLUY, W = cd.cx*DLUX, H = cd.cy*DLUY;
  const st = cd.style, cls = cd.class, txt = cd.text || '';
  const box = `left:${L}px;top:${T}px;width:${W}px;height:${H}px`;
  const low = st & 0xf;
  if (cls === 'BUTTON') {
    if (low === 7) return `<div class="grpbox" style="${box}"><span>${esc(txt)}</span></div>`;
    if (low === 9 || low === 4) return `<label class="rd" style="${box}"><input type="radio" ${low===9?'checked':''} style="vertical-align:-2px"> ${esc(txt)}</label>`;
    if (low === 3 || low === 2) return `<label class="ck" style="${box}"><input type="checkbox"> ${esc(txt)}</label>`;
    const def = (st & 1) === 1;
    return `<button class="win ${def?'def':''}" style="${box};min-width:0;width:${W}px;height:${H}px">${esc(txt)}</button>`;
  }
  if (cls === 'STATIC') {
    const ss = st & 0xff;
    if (ss === 3) return `<div style="${box};border:1px dashed #b9b9b9;display:grid;place-items:center;color:#98a2ad">icon ${cd.id}</div>`;
    if (ss === 0xe || ss === 7) {
      const bm = (txt.match(/#(\d+)/) || [])[1];
      return `<div style="${box}">${bm && D.bitmaps[bm] ? `<img src="${D.bitmaps[bm]}" style="width:100%;height:100%">` : ''}</div>`;
    }
    if (ss === 6) return `<div style="${box};background:#fff"></div>`;
    if (ss === 5) return `<div style="${box};border:1px solid #c9c9c9;background:#fff"></div>`;
    return `<div style="${box};overflow:hidden;line-height:1.25">${esc(txt).replace(/\n/g,'<br>')}</div>`;
  }
  if (cls === 'EDIT') return `<input class="win" style="${box}" value="">`;
  if (cls === 'COMBOBOX') return `<select class="win" style="${box}"></select>`;
  if (cls === 'SysLink') return `<div style="${box};color:#0066cc;text-decoration:underline">${esc(txt)}</div>`;
  return `<div style="${box};border:1px solid #ccc">${esc(txt)}</div>`;
}
function openDlg(id) {
  const d = D.dialogs[String(id)];
  if (!d) return;
  const W = d.cx*DLUX, H = d.cy*DLUY;
  const el = document.getElementById('dlg');
  document.getElementById('dlgcap').textContent = d.title || '';
  document.getElementById('dlgbody').style.cssText = `width:${W}px;height:${H}px`;
  document.getElementById('dlgbody').innerHTML = d.controls.map(ctlHtml).join('');
  el.style.display = 'block';
  el.style.width = (W+2) + 'px';
  el.style.left = Math.max(10, (window.innerWidth - 330 - W) / 2) + 'px';
  el.style.top = Math.max(40, (window.innerHeight - H) / 2 - 40) + 'px';
}
function closeDlg(){ document.getElementById('dlg').style.display='none'; }

/* ---------------- context menu (RT_MENU 113) ---------------- */
const ctx = document.getElementById('ctx');
function ctxMenu(items) {
  ctx.innerHTML = items.map(it => it.text ? `<div>${esc(it.text)}</div>` : '<div class="sep"></div>').join('');
  return ctx.innerHTML;
}
c.addEventListener('contextmenu', e => {
  e.preventDefault();
  const menu = D.menus['113'] || [];
  ctxMenu(menu);
  ctx.style.display = 'block';
  ctx.style.left = e.clientX + 'px';
  ctx.style.top = e.clientY + 'px';
});
document.addEventListener('click', () => { ctx.style.display = 'none'; });

/* ---------------- side panel ---------------- */
function renderStrings() {
  const q = (document.getElementById('q').value || '').toLowerCase();
  const rows = Object.entries(D.strings)
    .sort((a, b) => +a[0] - +b[0])
    .filter(([k, v]) => !q || v.toLowerCase().includes(q) || k.includes(q))
    .map(([k, v]) => `<div class="str"><b>${(+k).toString(16).toUpperCase().padStart(4,'0')}</b><span>${esc(v).replace(/\n/g,'<br>')}</span></div>`);
  document.getElementById('strlist').innerHTML = rows.join('');
}
function renderDlgList() {
  document.getElementById('dlglist').innerHTML = Object.entries(D.dialogs).map(([k, d]) =>
    `<div class="btn" style="flex-direction:row;justify-content:space-between;padding:8px 6px" onclick="openDlg(${k})">
      <span>${esc(d.title || '(без заголовка)')}</span><span style="color:#8a94a0">#${k}</span></div>`).join('');
}
function renderRes() {
  // всё считается из модели: сборки отличаются (в 19041 нет ни диалога 51200, ни растров)
  const nStr = Object.keys(D.strings || {}).length;
  const dlgIds = Object.keys(D.dialogs || {}).join(', ');
  const bmpIds = Object.keys(D.bitmaps || {});
  const rows = [
    ['DIALOG', Object.keys(D.dialogs || {}).length, dlgIds ? '#' + dlgIds : 'нет'],
    ['MENU', Object.keys(D.menus || {}).length, Object.keys(D.menus || {}).map(k => '#' + k).join(', ')],
    ['STRING', '—', nStr + ' локализованных строк — вся лексика ленты'],
    ['ACCELERATOR', (D.accel || []).length, 'сочетания клавиш'],
    ['BITMAP', bmpIds.length, bmpIds.length ? '#' + bmpIds.join(', ') : 'растров в этой сборке нет'],
    ['HTML', 1, 'таблица шрифтов Ribbon Framework (XML)'],
    ['MESSAGETABLE / VERSION / MUI', 3, 'служебные'],
  ];
  document.getElementById('reslist').innerHTML =
    `<div style="font-size:11px;color:#5a6570;line-height:1.5;margin-bottom:8px">
       ${D.source} — ${D.resCount} ресурсов${D.sourceSize ? ', ' + D.sourceSize.toLocaleString('ru-RU') + ' байт' : ''}. Разметки ленты (MSPAINT_RIBBON) в файле нет.</div>` +
    rows.map(r => `<div class="str" style="display:block"><b>${r[0]}</b> ${r[1]}<br><span style="color:#5a6570">${r[2]}</span></div>`).join('');
}
[...document.querySelectorAll('.side .tabs button')].forEach(b => b.onclick = () => {
  [...document.querySelectorAll('.side .tabs button')].forEach(x => x.classList.toggle('on', x === b));
  ['pane-str','pane-dlg','pane-res'].forEach(p => document.getElementById(p).style.display = 'none');
  document.getElementById(b.dataset.pane).style.display = 'block';
});
c.addEventListener('mousemove', e => {
  const r = c.getBoundingClientRect();
  document.getElementById('pos').textContent =
    Math.round((e.clientX - r.left) * c.width / r.width) + ', ' +
    Math.round((e.clientY - r.top) * c.height / r.height) + ' пикс.';
});
renderTabs(); renderRibbon(); paint(); renderStrings(); renderDlgList(); renderRes();
setTimeout(() => { document.getElementById('win').scrollIntoView(); }, 50);
</script>
</body></html>
'''


def main():
    argv = [a for a in sys.argv[1:] if not a.startswith('--')]
    mun = None
    mui = os.path.join(ROOT, 'symbols', 'mspaint.exe.19041.4597.mui')
    for a in sys.argv[1:]:
        if a.startswith('--mun='):
            mun = a.split('=', 1)[1]
        elif a.startswith('--mui='):
            mui = a.split('=', 1)[1]
    if mun is None and os.path.exists(os.path.join(ROOT, 'symbols', 'mspaint.exe.mun')):
        mun = os.path.join(ROOT, 'symbols', 'mspaint.exe.mun')
    outdir = argv[0] if len(argv) > 0 else 'recovered/gui'
    hostdir = argv[1] if len(argv) > 1 else None
    model = json.load(open(os.path.join(outdir, 'model.json')))
    write_rc(model, outdir, hostdir, mun, mui)
    build_preview(model, outdir)
    print('wrote mspaint.rc, resource.h, preview/index.html'
          + (', bitmaps/' if model['bitmaps'] else ''))


if __name__ == '__main__':
    main()
