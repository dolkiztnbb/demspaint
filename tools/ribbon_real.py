#!/usr/bin/env python3
"""ribbon_real.py — настоящая лента Paint из `mspaint.exe.mun`.

Берёт `.mun` (ресурсы `UIFILE`/`MSPAINT_RIBBON` и `IMAGE`), разбирает `.bml` через
`tools/bml_decode.py`, склеивает команды с таблицей строк MUI и раскладывает результат:

    recovered/ribbon/real/bml.json        разобранный .bml как есть (дерево + команды + строки)
    recovered/ribbon/real/commands.json   116 команд: имя символа, подпись, кинтип, подсказки, картинки
    recovered/ribbon/real/structure.json  вкладки → группы → элементы (+ меню «Файл», QAT, контекстные меню)
    recovered/ribbon/real/images/<id>.png настоящие PNG-картинки ленты (по id ресурса)
    recovered/ribbon/real/structure.md    то же дерево текстом (для отчёта)
    recovered/ribbon/real/index.html      превью настоящей ленты с настоящими значками и подписями

    python3 tools/ribbon_real.py symbols/mspaint.exe.mun \
        --strings recovered/ribbon/variants/mui_19041.4597.json \
        --out recovered/ribbon/real
"""

import argparse
import base64
import html
import io
import json
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

import bml_decode
from pe_resources import PE

ELEM = {
    0x2400: "Ribbon",
    0x1A00: "Tab",
    0x1B00: "TabGroup",
    0x0700: "Group",
    0x0F00: "Button",
    0x0600: "ToggleButton",
    0x1300: "AppMenu",
    0x1800: "MenuGroup",
    0x1500: "Gallery",
    0x2500: "Qat",
    0x1200: "DropDownButton",
    0x1400: "SplitButton",
    0x0400: "ContextPopup",
    0x2600: "GroupItems",
    0x1000: "MruItem",
}

COLL = {
    0x00: "appMenu",
    0x02: "tabs",
    0x03: "contextualTabs",
    0x05: "helpButton",
    0x0A: "contextPopups",
    0x3E: "items",
    0x42: "qatAppMenu",
    0x43: "sizeDef1",
    0x44: "sizeDef2",
    0x45: "sizeDef3",
    0x48: "flyoutMenu",
    0x49: "unknown49",
    0x56: "galleryItems",
}

IMAGES = {"SmallImages": "small", "LargeImages": "large",
          "SmallHighContrastImages": "small_hc", "LargeHighContrastImages": "large_hc"}
DPI_NAME = {0x60: 96, 0x78: 120, 0x90: 144, 0xC0: 192}


def dib_to_png(blob):
    """BITMAP-ресурс (DIB, без BMP-заголовка) -> PNG. Нужен Pillow; без него — None."""
    try:
        from PIL import Image
    except ImportError:
        return None
    import io
    import struct as _struct
    header_size, = _struct.unpack_from("<I", blob, 0)
    # достраиваем обычный BMP: заголовок файла + DIB как есть
    bmp = b"BM" + _struct.pack("<IHHI", 14 + len(blob), 0, 0, 14 + header_size) + blob
    try:
        img = Image.open(io.BytesIO(bmp))
        img.load()
    except Exception:
        return None
    out = io.BytesIO()
    img.save(out, format="PNG")
    return out.getvalue()


def ref_id(node):
    for child in node.get("children", []):
        if child["k"] == "prop" and child["b"] in ([1, 0, 2], [1, 0, 3], [1, 0, 4]):
            return child["value"]
    return None


def resolve(tag, ctx, blocks_by_addr=None, depth=0):
    """Тег .bml -> словарь с человеческими именами."""
    kind = tag["k"]
    if kind == "node":
        cmd_id = ref_id(tag)
        out = {
            "el": ELEM.get(tag["type"], "0x%04X" % tag["type"]),
            "type": "0x%04X" % tag["type"],
        }
        if cmd_id is not None:
            cmd = ctx["commands"].get(cmd_id)
            out["command"] = cmd["name"] if cmd else None
            out["command_id"] = cmd_id
            out["label"] = (cmd.get("label") if cmd else None) or ctx["strings"].get(str(cmd_id))
        kids = []
        for child in tag["children"]:
            if child["k"] in ("prop",):
                continue
            kids.append(resolve(child, ctx, blocks_by_addr, depth + 1))
        if kids:
            out["children"] = kids
        return out
    if kind == "coll":
        out = {"el": "Collection", "semantic": COLL.get(tag["ctype"], "0x%02X" % tag["ctype"]),
               "ctype": "0x%02X" % tag["ctype"]}
        kids = [resolve(ch, ctx, blocks_by_addr, depth + 1) for ch in tag["children"]]
        if kids:
            out["children"] = kids
        return out
    if kind == "ptr":
        target = tag["target"]
        out = {"el": "Pointer", "target": "0x%04X" % target}
        block = (blocks_by_addr or {}).get(target)
        if block is not None:
            out["block"] = resolve(block, ctx, blocks_by_addr, depth + 1)
        return out
    if kind == "3b":
        out = {"el": "3B", "subtype": "0x%02X" % tag["type"], "value": tag["data"]}
        if tag["type"] in (0x02, 0x03):
            cmd = ctx["commands"].get(tag["data"])
            out["command"] = cmd["name"] if cmd else None
            out["label"] = (cmd.get("label") if cmd else None) or ctx["strings"].get(str(tag["data"]))
        return out
    return {"el": kind}


def build_commands(bml, strings):
    out = {}
    for cmd in bml["commands"]:
        name = bml["by_id"].get(cmd["id"])
        entry = {"id": cmd["id"], "name": name, "images": {}}
        for prop in cmd["props"]:
            key = prop["name"]
            if key in IMAGES:
                dpi = DPI_NAME.get(prop["aux"], prop["aux"])
                entry["images"].setdefault(IMAGES[key], {})[str(dpi)] = prop["value"]
                continue
            sid = prop["value"]
            text = strings.get(str(sid))
            field = {"LabelTitle": "label", "Keytip": "keytip",
                     "TooltipTitle": "tooltip_title",
                     "TooltipDescription": "tooltip_description",
                     "LabelDescription": "label_description"}.get(key, key)
            entry[field] = text
            entry[field + "_id"] = sid
        if not entry.get("label"):
            for alt in (cmd["id"], cmd["id"] + 1):
                text = strings.get(str(alt))
                if text:
                    entry["label"] = text
                    entry["label_id"] = alt
                    break
        out[cmd["id"]] = entry
    return out


def md_tree(node, lines, level=0):
    pad = "  " * level
    label = node.get("label")
    cmd = node.get("command")
    head = node["el"]
    extra = []
    if cmd:
        extra.append("%s" % cmd)
    if label and label != cmd:
        extra.append("«%s»" % label.replace("\n", " / "))
    if node.get("semantic"):
        extra.append("[%s]" % node["semantic"])
    lines.append("%s%s%s" % (pad, head, ("  " + "  ".join(extra)) if extra else ""))
    for child in node.get("children", []):
        md_tree(child, lines, level + 1)
    if node.get("block"):
        md_tree(node["block"], lines, level + 1)


# ---- HTML ---------------------------------------------------------------
def icon_uri(pngs, image_id, limit=40000):
    blob = pngs.get(image_id)
    if not blob or len(blob) > limit:
        return ""
    return "data:image/png;base64," + base64.b64encode(blob).decode()


def expand(node):
    """Раскрыть обёртки Collection и Pointer(->блок) и вернуть список узлов."""
    out = []

    def walk(n):
        for child in n.get("children", []):
            if child["el"] == "Pointer":
                if child.get("block"):
                    walk(child["block"])
            elif child["el"] == "Collection":
                walk(child)
            else:
                out.append(child)
        if "block" in n:
            walk(n["block"])

    walk(node)
    return out


ITEM_KINDS = ("Button", "ToggleButton", "Gallery", "DropDownButton", "SplitButton")
CONTENT_COLLS = ("items", "sizeDef1", "sizeDef2", "sizeDef3", "galleryItems", "unknown49")


def collect_items(node, out):
    """Элементы группы: спускаемся по контейнерам, но не внутрь самих элементов."""
    for child in node.get("children", []):
        el = child["el"]
        if el in ITEM_KINDS:
            out.append(child)
        elif el == "Collection" and child.get("semantic") in CONTENT_COLLS:
            collect_items(child, out)
        elif el in ("GroupItems", "Collection"):
            collect_items(child, out)
        elif el == "Pointer" and child.get("block"):
            collect_items(child["block"], out)
    return out


def render_item(item, pngs, ctx):
    cmd = ctx["commands"].get(item.get("command_id")) or {}
    label = (cmd.get("label") or item.get("label") or item.get("command") or "").split("\n")[0]
    large = cmd.get("images", {}).get("large", {}).get("96")
    small = cmd.get("images", {}).get("small", {}).get("96")
    src = icon_uri(pngs, large) or icon_uri(pngs, small)
    keytip = cmd.get("keytip") or ""
    tip = cmd.get("tooltip_description") or ""
    kind = "big" if large else "small"
    cls = "item %s" % kind
    if item["el"] in ("Gallery", "DropDownButton", "SplitButton"):
        cls += " drop"
    return ('<button class="%s" title="%s">%s<span>%s</span>%s</button>'
            % (cls, html.escape((label + "  " + tip).strip()),
               ('<img src="%s" alt="">' % src) if src else '<i class="ph"></i>',
               html.escape(label),
               ('<kbd>%s</kbd>' % html.escape(keytip)) if keytip else ""))


def render_ribbon(struct, pngs, ctx):
    tabs, contextual = [], []
    for coll in struct.get("children", []):
        if coll.get("semantic") == "tabs":
            tabs = coll.get("children", [])
        elif coll.get("semantic") == "contextualTabs":
            for group in expand(coll):
                tabs_in_group = [x for x in expand(group) if x["el"] == "Tab"] or [group]
                contextual.extend(tabs_in_group)
    sections = []
    order = [(t, "") for t in tabs] + [(t, " (контекстная)") for t in contextual]
    for idx, (tab, suffix) in enumerate(order):
        groups_html = []
        for group in expand(tab):
            if group["el"] != "Group":
                continue
            items = collect_items(group, [])
            body = "".join(render_item(it, pngs, ctx) for it in items)
            if not body:
                continue
            name = (group.get("label") or "").split("\n")[0] or "(без подписи в MUI)"
            groups_html.append('<div class="group"><div class="gbody">%s</div>'
                               '<div class="gname">%s</div></div>' % (body, html.escape(name)))
        tab_name = ((ctx["commands"].get(tab.get("command_id")) or {}).get("label")
                    or tab.get("command") or "Вкладка %d" % (idx + 1)).split("\n")[0]
        sections.append('<section class="tab%s" id="tab%d"><div class="tabs-bar-inner">%s</div>'
                        '<div class="groups">%s</div></section>'
                        % (" active" if idx == 0 else "", idx,
                           html.escape(tab_name + suffix), "".join(groups_html)))
    return "".join(sections)


def render_app_menu(struct, pngs, ctx):
    """Меню «Файл»: пункты и подменю в порядке разметки."""
    menu = None
    for coll in struct.get("children", []):
        if coll.get("semantic") == "appMenu":
            for child in coll.get("children", []):
                if child["el"] == "AppMenu":
                    menu = child
    if not menu:
        return ""
    rows = []

    def emit(node, level):
        for child in expand(node):
            if child["el"] in ("MenuGroup", "Group", "GroupItems"):
                emit(child, level)
                continue
            cmd = ctx["commands"].get(child.get("command_id")) or {}
            label = (cmd.get("label") or child.get("label") or child.get("command") or "").split("\n")[0]
            small = cmd.get("images", {}).get("small", {}).get("96")
            src = icon_uri(pngs, small)
            if not label:
                continue
            rows.append('<div class="mi" style="margin-left:%dpx">%s<span>%s</span></div>'
                        % (level * 14,
                           ('<img src="%s" alt="">' % src) if src else '<i class="ph"></i>',
                           html.escape(label.replace("&", ""))))
            emit(child, level + 1)

    emit(menu, 0)
    return "".join(rows)


def render_qat(struct, pngs, ctx):
    qat = None
    for child in struct.get("children", []):
        if child["el"] == "Qat":
            qat = child
    if not qat:
        return ""
    out = []
    for coll in qat.get("children", []):
        if coll.get("semantic") != "items":
            continue
        for item in coll.get("children", []):
            cmd = ctx["commands"].get(item.get("command_id"))
            if not cmd:
                continue
            src = icon_uri(pngs, cmd["images"].get("small", {}).get("96"))
            out.append('<button class="qbtn" title="%s">%s</button>'
                       % (html.escape(cmd.get("label", "")), ('<img src="%s" alt="">' % src) if src else ""))
    return "".join(out)


RUNTIME_SERIES = [
    ("403", "9 картинок × 7 размеров (16…64 px)"),
    ("407", "10 картинок × 4 размера"),
    ("408", "10 картинок × 4 размера"),
    ("409", "3 картинки × 4 размера"),
    ("410", "9 картинок × 4 размера"),
]


def render_runtime_galleries(all_images):
    """Картинки, которые Paint подставляет в галереи сам (в .bml они пустые)."""
    by_prefix = {}
    for image_id, blob in all_images.items():
        by_prefix.setdefault(str(image_id)[:3], []).append((image_id, blob))
    blocks = []
    for prefix, note in RUNTIME_SERIES:
        items = sorted(by_prefix.get(prefix, []))
        if not items:
            continue
        shown = {}
        for image_id, blob in items:
            base = image_id - (image_id % 100)
            shown.setdefault(base, []).append((image_id, blob))
        cells = []
        for base in sorted(shown):
            variants = sorted(shown[base])
            pick = variants[min(2, len(variants) - 1)][1]
            cells.append('<figure><img src="%s" alt=""><figcaption>%d</figcaption></figure>'
                         % (icon_uri({base: pick}, base, 60000), base))
        blocks.append('<h3>%sxx — %s</h3><div class="gal">%s</div>' % (prefix, note, "".join(cells)))
    return "".join(blocks)


def render_html(struct, commands, pngs, ctx, meta, all_images):
    tabs_html = render_ribbon(struct, pngs, ctx)
    app_menu = render_app_menu(struct, pngs, ctx)
    qat = render_qat(struct, pngs, ctx)
    gallery_html = render_runtime_galleries(all_images)
    n_cmd = len(commands)
    n_img = len(pngs)
    rows = []
    for cmd in sorted(commands.values(), key=lambda c: c["id"]):
        small = icon_uri(pngs, cmd["images"].get("small", {}).get("96"), 20000)
        rows.append(
            '<tr><td>0x%04X</td><td class="mono">%s</td><td>%s</td><td>%s</td><td>%s</td>'
            '<td class="kt">%s</td><td>%s</td></tr>'
            % (cmd["id"], html.escape(cmd.get("name") or ""),
               ('<img src="%s" alt="">' % small) if small else "",
               html.escape((cmd.get("label") or "").replace("\n", " / ")),
               html.escape((cmd.get("tooltip_description") or "").replace("\n", " / ")[:160]),
               html.escape(cmd.get("keytip") or ""),
               ", ".join("%s@%s" % (v, k) for size in ("small", "large")
                         for k, v in cmd["images"].get(size, {}).items())))
    template = """<!doctype html>
<html lang="ru"><head><meta charset="utf-8">
<title>Paint — настоящая лента (19041, MSPAINT_RIBBON)</title>
<style>
 body{margin:0;font:13px "Segoe UI",system-ui,sans-serif;background:#f0f0f0;color:#1b1b1b}
 .qat{display:flex;gap:2px;align-items:center;padding:3px 8px;background:#f5f5f5;border-bottom:1px solid #ddd}
 .qat .file{font-weight:600;padding:4px 10px;background:#e8f0fb;border:1px solid #cfe0f5;border-radius:3px}
 .qbtn{border:0;background:transparent;padding:2px;border-radius:3px}
 .qbtn img{width:16px;height:16px;display:block}
 .tabs-bar-inner{display:none}
 section.tab{display:none}
 section.tab.active{display:block}
 .tabs{display:flex;gap:2px;padding:6px 10px 0;background:#f5f5f5;border-bottom:1px solid #d9d9d9}
 .tabs button{border:1px solid transparent;border-bottom:0;background:transparent;padding:6px 16px;font:inherit;border-radius:4px 4px 0 0}
 .tabs button.active{background:#fff;border-color:#d9d9d9;font-weight:600}
 .groups{display:flex;background:#fff;padding:6px 8px;overflow-x:auto;border-bottom:1px solid #d9d9d9}
 .group{display:flex;flex-direction:column;justify-content:space-between;border-right:1px solid #e3e3e3;padding:0 8px}
 .group:last-child{border-right:0}
 .gbody{display:flex;flex-wrap:wrap;gap:2px;align-content:flex-start;max-width:360px}
 .gname{text-align:center;color:#5a5a5a;font-size:11px;margin-top:4px}
 .item{display:flex;flex-direction:column;align-items:center;border:1px solid transparent;background:transparent;padding:3px 4px;border-radius:3px;font:inherit;position:relative;min-width:34px}
 .item:hover{border-color:#a8c7e8;background:#eaf3fc}
 .item img{display:block}
 .item.big img{width:32px;height:32px}
 .item.small img{width:16px;height:16px}
 .item.big span,.item.small span{font-size:11px;margin-top:2px;max-width:80px;text-align:center;line-height:1.1}
 .item.small{flex-direction:row;gap:5px;justify-content:flex-start}
 .item.small span{margin:0;text-align:left}
 .item kbd{position:absolute;top:2px;right:3px;font:9px/1 monospace;color:#9a9a9a}
 .ph{display:inline-block;width:16px;height:16px;background:#eceff3;border:1px solid #dde3ea;border-radius:2px}
 .panel{display:flex;gap:18px;padding:14px;background:#fff;border:1px solid #d9d9d9;margin:10px;border-radius:4px}
 .menu{min-width:280px;border-right:1px solid #eee;padding-right:16px}
 .mi{display:flex;align-items:center;gap:7px;padding:3px 6px;font-size:12px}
 .mi img{width:16px;height:16px}
 table{border-collapse:collapse;font-size:12px;background:#fff;margin:10px;width:calc(100% - 20px)}
 th,td{border:1px solid #e3e3e3;padding:3px 6px;vertical-align:middle}
 th{background:#f5f7fa;text-align:left;position:sticky;top:0}
 td img{width:16px;height:16px;display:block}
 .mono{font-family:ui-monospace,Consolas,monospace;white-space:nowrap}
 .kt{font-family:ui-monospace,monospace;color:#666}
 h2{font:600 15px "Segoe UI";margin:16px 10px 6px}
 p.note{margin:6px 10px;color:#555}
 .gal{display:flex;flex-wrap:wrap;gap:10px;margin:0 10px 10px;padding:10px;background:#fff;border:1px solid #e3e3e3;border-radius:4px}
 .gal figure{margin:0;text-align:center}
 .gal img{width:32px;height:32px;display:block;margin:0 auto}
 .gal figcaption{font:10px ui-monospace,monospace;color:#777;margin-top:2px}
 h3{font:600 13px "Segoe UI";margin:12px 10px 4px;color:#333}
</style></head><body>
<div class="qat"><span class="file">Файл</span>@@QAT@@<span style="margin-left:auto;color:#777">@@META@@</span></div>
<div class="tabs" id="tabs"></div>
@@TABS@@
<h2>Меню «Файл» (Application Menu, 6 групп)</h2>
<div class="panel"><div class="menu">@@MENU@@</div>
<div><p class="note">Пункты идут в порядке разметки; вложенность показана отступом
(«Сохранить как», «Печать», «Фон рабочего стола» — подменю).</p></div></div>
<h2>Картинки галерей, которых нет в разметке</h2>
<p class="note">В <code>.bml</code> у галерей (кисти, фигуры, толщина, цвета) пустой список элементов:
Paint отдаёт их содержимое в рантайме через <code>UI_PKEY_ItemsSource</code>. Сами картинки при этом
лежат в <code>.mun</code> отдельными ресурсами <code>IMAGE</code> — ниже они сгруппированы по сотням id.</p>
@@GAL@@
<h2>Все команды ленты (@@NCMD@@)</h2>
<table><thead><tr><th>id</th><th>символ</th><th></th><th>подпись (ru-RU MUI)</th>
<th>описание</th><th>кинтip</th><th>картинки (id@dpi)</th></tr></thead><tbody>@@ROWS@@</tbody></table>
<p class="note">Источник: <code>symbols/mspaint.exe.mun</code> — ресурс <code>UIFILE</code>/<code>MSPAINT_RIBBON</code>
(21 724 байта, разобран <code>tools/bml_decode.py</code>) и @@NIMG@@ ресурсов <code>IMAGE</code> (PNG).
Подписи — из <code>ru-RU</code> MUI 10.0.19041.4597.</p>
<script>
const btns=[...document.querySelectorAll('section.tab')].map(s=>s.querySelector('.tabs-bar-inner').textContent);
const bar=document.getElementById('tabs');
btns.forEach((t,i)=>{const b=document.createElement('button');b.textContent=t||('Вкладка '+(i+1));
 if(i===0)b.className='active';
 b.onclick=()=>{document.querySelectorAll('section.tab').forEach(s=>s.classList.remove('active'));
  document.querySelectorAll('#tabs button').forEach(x=>x.classList.remove('active'));
  document.querySelectorAll('section.tab')[i].classList.add('active');b.classList.add('active');};
 bar.appendChild(b);});
</script></body></html>
"""
    return (template.replace("@@QAT@@", qat)
                    .replace("@@META@@", html.escape(meta))
                    .replace("@@TABS@@", tabs_html)
                    .replace("@@MENU@@", app_menu)
                    .replace("@@NCMD@@", str(n_cmd))
                    .replace("@@ROWS@@", "".join(rows))
                    .replace("@@NIMG@@", str(n_img))
                    .replace("@@GAL@@", gallery_html))


def main(argv=None):
    ap = argparse.ArgumentParser(description="настоящая лента Paint из mspaint.exe.mun")
    ap.add_argument("mun")
    ap.add_argument("--strings", default="recovered/ribbon/variants/mui_19041.4597.json",
                    help="JSON таблицы строк MUI (id -> текст)")
    ap.add_argument("--out", default="recovered/ribbon/real")
    ap.add_argument("--no-images", action="store_true", help="не выгружать PNG")
    args = ap.parse_args(argv)

    pe = PE(args.mun)
    res = {}

    def find(rtype, name):
        for t, n, l, rva, size in pe.resources():
            if t == rtype and n == name:
                return pe.read(rva, size)
        return None

    uifile = find("UIFILE", "MSPAINT_RIBBON")
    if not uifile:
        print("в %s нет ресурса UIFILE/MSPAINT_RIBBON" % args.mun, file=sys.stderr)
        return 1

    bml = bml_decode.parse(uifile)
    bml["by_id"] = {s["id"]: s["text"] for s in bml["strings"]["strings"]}

    strings = json.load(open(args.strings, encoding="utf-8")) if os.path.exists(args.strings) else {}
    commands = build_commands(bml, strings)
    ctx = {"commands": commands, "strings": strings}

    os.makedirs(args.out, exist_ok=True)
    img_dir = os.path.join(args.out, "images")
    os.makedirs(img_dir, exist_ok=True)

    # картинки: сначала все, на которые ссылаются команды. Часть команд ссылается
    # не на ресурс IMAGE (готовый PNG), а на обычный BITMAP (DIB) — таких в .mun
    # одиннадцать (38001…38011), их конвертируем в PNG.
    bitmaps = {name: pe.read(rva, size) for rtype, name, lang, rva, size in pe.resources() if rtype == "BITMAP"}

    def as_png(image_id):
        blob = find("IMAGE", image_id)
        if blob:
            return blob
        dib = bitmaps.get(image_id)
        if dib:
            return dib_to_png(dib)
        return None

    pngs = {}
    for cmd in commands.values():
        for size in cmd["images"].values():
            for image_id in size.values():
                if image_id in pngs:
                    continue
                blob = as_png(image_id)
                if blob:
                    pngs[image_id] = blob

    all_images = {}
    for rtype, name, lang, rva, size in pe.resources():
        if rtype == "IMAGE":
            all_images[name] = pe.read(rva, size)
    for image_id, blob in pngs.items():          # BITMAP'ы, на которые ссылаются команды
        all_images.setdefault(image_id, blob)

    if not args.no_images:
        for image_id, blob in all_images.items():
            with open(os.path.join(img_dir, "%d.png" % image_id), "wb") as fh:
                fh.write(blob)

    blocks_by_addr = {blk["addr"]: blk["root"] for blk in bml["blocks"] if "root" in blk}
    struct = resolve(bml["root"], ctx, blocks_by_addr)

    # прямое дерево без обёрток Pointer->block (для отчёта)
    lines = []
    md_tree(struct, lines)

    meta = "%d команд, %d картинок, %d строк MUI" % (len(commands), len(pngs), len(strings))

    with open(os.path.join(args.out, "bml.json"), "w", encoding="utf-8") as fh:
        json.dump({k: v for k, v in bml.items() if k != "by_id"}, fh, ensure_ascii=False, indent=1)
    with open(os.path.join(args.out, "commands.json"), "w", encoding="utf-8") as fh:
        json.dump({"source": args.mun, "count": len(commands),
                   "commands": [commands[k] for k in sorted(commands)]}, fh, ensure_ascii=False, indent=1)
    with open(os.path.join(args.out, "structure.json"), "w", encoding="utf-8") as fh:
        json.dump(struct, fh, ensure_ascii=False, indent=1)
    with open(os.path.join(args.out, "structure.md"), "w", encoding="utf-8") as fh:
        fh.write("# Лента Paint — настоящая структура (`MSPAINT_RIBBON`)\n\n")
        fh.write("Разобрано из `symbols/mspaint.exe.mun` инструментом `tools/bml_decode.py`. "
                 "Подписи — таблица строк ru-RU 10.0.19041.4597.\n\n```\n")
        fh.write("\n".join(lines))
        fh.write("\n```\n")
    with open(os.path.join(args.out, "index.html"), "w", encoding="utf-8") as fh:
        fh.write(render_html(struct, commands, pngs, ctx, meta, all_images))

    print("команд      : %d" % len(commands))
    print("картинок    : %d привязано к командам, %d всего в .mun (%.1f КБ)"
          % (len(pngs), len(all_images), sum(len(b) for b in all_images.values()) / 1024))
    print("строк в SS  : %d" % len(bml["strings"]["strings"]))
    print("блоков      : %d" % len(blocks_by_addr))
    print("записано в  : %s" % args.out)
    return 0


if __name__ == "__main__":
    sys.exit(main())
