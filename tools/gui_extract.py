#!/usr/bin/env python3
"""Extract the GUI definition (menus, dialogs, strings, bitmaps, accelerators)
from mspaint.exe.mui into a JSON model, then emit an .rc/resource.h pair and a
self-contained HTML preview.

    python3 tools/gui_extract.py symbols/mspaint.exe.mui recovered/gui
"""
import base64
import json
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pe_resources import PE, decode_stringtable  # noqa: E402


# ---------------------------------------------------------------- menus
class Cur:
    def __init__(self, blob):
        self.b = blob
        self.p = 4                      # wVersion, cbHeaderSize (0 = classic)

    def u16(self, o=None):
        v = struct.unpack_from('<H', self.b, self.p if o is None else o)[0]
        if o is None:
            self.p += 2
        return v

    def u32(self, o=None):
        v = struct.unpack_from('<I', self.b, self.p if o is None else o)[0]
        if o is None:
            self.p += 4
        return v

    def sz(self):
        s, = struct.unpack_from('<H', self.b, self.p)
        self.p += 2
        out = self.b[self.p:self.p + s * 2].decode('utf-16-le', 'replace')
        self.p += s * 2
        return out

    def wz(self):
        """null-terminated UTF-16 string"""
        start = self.p
        while self.p + 1 < len(self.b) and self.b[self.p:self.p + 2] != b'\0\0':
            self.p += 2
        out = self.b[start:self.p].decode('utf-16-le', 'replace')
        self.p += 2
        return out


def decode_menu(blob):
    """RT_MENU (classic NULL-terminated or MENUEX length-prefixed)."""
    if len(blob) < 4:
        return []
    version, hdrsize = struct.unpack_from('<HH', blob, 0)
    menus = []

    def read_items(c, out, depth):
        while c.p + 2 <= len(c.b):
            flags, = struct.unpack_from('<H', c.b, c.p)
            c.p += 2
            if hdrsize:                                  # MENUEX
                # MENUEX item: dwType(4) dwId(4) wFlags(2) cch(2) text
                # we consumed wFlags already -> back up and parse properly
                c.p -= 2
                dtype = c.u32()
                mid = c.u32()
                wflags = c.u16()
                text = c.sz()
                flags = mid & 0xffff if not (wflags & 0x10) else 0
                item = {'text': text, 'id': None if (wflags & 0x10) else mid, 'items': []}
                out.append(item)
                if wflags & 0x10:
                    read_items(c, item['items'], depth + 1)
                if wflags & 0x80:
                    return
                continue
            popup = flags & 0x10
            if popup:
                text = c.wz()
                item = {'text': text, 'id': None, 'items': []}
                out.append(item)
                read_items(c, item['items'], depth + 1)
            else:
                mid = c.u16()
                text = c.wz()
                out.append({'text': text, 'id': mid, 'items': []})
            if flags & 0x80:                              # MF_END
                return

    c = Cur(blob)
    read_items(c, menus, 0)
    return menus


# -------------------------------------------------------------- dialogs
DLG_CLASSES = {0x80: 'BUTTON', 0x81: 'EDIT', 0x82: 'STATIC', 0x83: 'LISTBOX',
               0x84: 'SCROLLBAR', 0x85: 'COMBOBOX'}
CTRL_NAMES = {0x80: 'BUTTON', 0x81: 'EDIT', 0x82: 'STATIC', 0x83: 'LISTBOX',
              0x84: 'SCROLLBAR', 0x85: 'COMBOBOX'}


def parse_dialog(blob, strtab):
    """DLGTEMPLATE / DLGTEMPLATEEX -> geometry + controls (coordinates in DLU)."""
    p = 0

    def u16():
        nonlocal p
        v = struct.unpack_from('<H', blob, p)[0]
        p += 2
        return v

    def u32():
        nonlocal p
        v = struct.unpack_from('<I', blob, p)[0]
        p += 4
        return v

    def varfield():
        """menu / class / title / control class & text"""
        nonlocal p
        v, = struct.unpack_from('<H', blob, p)
        if v == 0x0000:
            p += 2
            return ''
        if v == 0xffff:
            p += 2
            return u16()                      # ordinal -> int
        start = p
        while blob[p:p + 2] != b'\0\0':
            p += 2
        out = blob[start:p].decode('utf-16-le', 'replace')
        p += 2
        return out

    def align():
        nonlocal p
        p = (p + 3) & ~3

    is_ex = struct.unpack_from('<HH', blob, 0) == (1, 0xffff)
    if is_ex:
        p = 4
        helpid = u32()
        exstyle = u32()
        style = u32()
    else:
        helpid = 0
        style = u32()
        exstyle = u32()
    count = u16()
    x, y, cx, cy = u16(), u16(), u16(), u16()
    menu, klass, title = varfield(), varfield(), varfield()
    pointsize, font, weight, italic, charset = 8, '', 0, 0, 0
    if style & 0x40:                                          # DS_SETFONT
        if is_ex:
            pointsize = u16()
            weight = u16()
            italic = blob[p]
            charset = blob[p + 1]
            p += 2
            font = varfield()
        else:
            pointsize = u16()
            font = varfield()
            weight = u16()
            italic = blob[p]
            charset = blob[p + 1]
            p += 2
    align()

    def resolve(v):
        if isinstance(v, int):
            return strtab.get(v, '#%d' % v)
        return v

    dlg = {'style': style, 'exstyle': exstyle, 'helpid': helpid,
           'x': x, 'y': y, 'cx': cx, 'cy': cy, 'title': resolve(title),
           'font': font, 'pointsize': pointsize, 'weight': weight,
           'charset': charset, 'controls': []}

    for _ in range(count):
        align()
        chelp = u32()
        cex = u32()
        cstyle = u32()
        cxx, cyy, ccw, cch = u16(), u16(), u16(), u16()
        cid = u32() if is_ex else u16()
        klass = varfield()
        if isinstance(klass, int):
            klass = CTRL_NAMES.get(klass, 'CUSTOM#%d' % klass)
        ctext = varfield()
        extra = u16()
        p += extra
        dlg['controls'].append({'class': klass, 'style': cstyle, 'exstyle': cex,
                                'x': cxx, 'y': cyy, 'cx': ccw, 'cy': cch,
                                'id': cid if cid < 0x80000000 else cid - 0x100000000,
                                'text': resolve(ctext)})
    return dlg


# ----------------------------------------------------------- accelerators
def parse_accel(blob):
    out = []
    for i in range(0, len(blob) - 7, 8):
        flags, key, cmd, _pad = struct.unpack_from('<HHHH', blob, i)
        if flags & 0x80 and key == 0 and cmd == 0:
            break
        out.append({'flags': flags, 'key': key, 'cmd': cmd})
    return out


def version_info(blob):
    """VERSIONINFO -> flat dict of key/value from the StringFileInfo block."""
    out = {}
    key = b'StringFileInfo'
    i = blob.find(key)
    if i < 0:
        return out
    # walk UTF-16 key/value pairs ('\0' separated) after the StringFileInfo block
    j = i + len(key)
    while j + 6 < len(blob):
        if blob[j:j + 2] == b'\0\0':
            j += 2
            continue
        start = j
        while j + 1 < len(blob) and blob[j:j + 2] != b'\0\0':
            j += 2
        s = blob[start:j].decode('utf-16-le', 'replace')
        j += 2
        if not s:
            continue
        j = (j + 3) & ~3
        kstart = j
        while j + 1 < len(blob) and blob[j:j + 2] != b'\0\0':
            j += 2
        v = blob[kstart:j].decode('utf-16-le', 'replace')
        j += 2
        if v:
            out[s] = v
    return out


def resolve_ids(text, strtab):
    """'#1234' -> the actual string from the string table"""
    if isinstance(text, str) and text.startswith('#') and text[1:].isdigit():
        return strtab.get(int(text[1:]), text)
    return text


def main():
    mui, outdir = sys.argv[1], sys.argv[2]
    os.makedirs(outdir, exist_ok=True)
    pe = PE(mui)

    # --- string tables first: dialogs reference them
    strtab_raw = {}
    for t, n, l, rva, size in pe.resources():
        if t == 'STRING':
            b = pe.read(rva, size)
            block = (n - 1) * 16
            for i, s in enumerate(decode_stringtable(b)):
                if s:
                    strtab_raw[block + i] = s
    model = {'strings': {str(k): v for k, v in sorted(strtab_raw.items())}}

    rawdir = os.path.join(outdir, 'raw')
    menus, dialogs, bitmaps = {}, {}, {}
    accel = []
    ver = {}
    for t, n, l, rva, size in pe.resources():
        b = pe.read(rva, size)
        if t == 'MENU':
            menus[str(n)] = decode_menu(b)
        elif t == 'DIALOG':
            dialogs[str(n)] = parse_dialog(b, strtab_raw)
        elif t == 'ACCELERATOR':
            accel = parse_accel(b)
        elif t == 'BITMAP':
            bitmaps[str(n)] = size
        elif t == 'VERSION':
            ver = version_info(b)

    # dialog captions may also be plain strings that look like "#123"
    for d in dialogs.values():
        d['title'] = resolve_ids(d['title'], strtab_raw)
        for c in d['controls']:
            c['text'] = resolve_ids(c['text'], strtab_raw)

    model.update({'menus': menus, 'dialogs': dialogs, 'bitmaps': bitmaps,
                  'accelerators': accel, 'version': ver,
                  # имя источника — чтобы gui_emit писал в комментариях правильную
                  # сборку (в symbols/ лежат MUI и от Win7, и от 19041)
                  'source': os.path.basename(mui),
                  'source_size': os.path.getsize(mui),
                  'res_count': sum(1 for _ in pe.resources())})
    json.dump(model, open(os.path.join(outdir, 'model.json'), 'w'),
              ensure_ascii=False, indent=1)

    print(f'strings: {len(model["strings"])}')
    print(f'menus:   {len(menus)}  ' + ', '.join(f'#{k}' for k in menus))
    print(f'dialogs: {len(dialogs)}  ' + ', '.join(f'#{k}' for k in dialogs))
    print('bitmaps:', bitmaps)
    print('accel:  ', len(accel))
    print('version:', {k: v for k, v in ver.items() if k in
                       ('CompanyName', 'FileDescription', 'FileVersion', 'ProductName',
                        'ProductVersion', 'OriginalFilename', 'LegalCopyright')})


if __name__ == '__main__':
    main()
