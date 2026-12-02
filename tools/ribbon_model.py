#!/usr/bin/env python3
"""Reconstruct the Paint (Windows 10 19041) ribbon UI from what is actually in
the supplied files.

The ribbon *layout resource* itself is not in the archive: `mspaint_x64.exe`
carries 5 resources (manifest, version, MUI pointer, two EDP labels) and
`mspaint.exe.mui` carries 111 — none of them is `MSPAINT_RIBBON` (resource type
`UIFILE`, which is what uicc.exe emits for compiled markup).
What *is* in the MUI is the complete STRINGTABLE of the ribbon: every tab,
group, button, gallery item, stroke size, brush/fill style and tooltip lives in
a contiguous block of ids (21000..24401, 31001/31002, 40601..40640,
50001..50417, 36001..36179).  Paint's ribbon command ids are those string ids,
so the *content* of the ribbon is recoverable; only the pixel geometry and the
icon artwork are not.

This tool turns that into three artefacts:

  recovered/ribbon/ribbon.json      structured model (one entry per element,
                                    each with the MUI string id it came from)
  recovered/ribbon/ribbon.xml       Windows Ribbon Framework markup (uicc.exe)
  recovered/ribbon/preview/index.html  self-contained interactive preview

Usage:
    python3 tools/ribbon_model.py recovered/gui/model.json recovered/ribbon
"""
import html
import json
import os
import sys

# ---------------------------------------------------------------------------
# 1. What the ribbon is made of.
#
# Every `label` below is a STRINGTABLE id from mspaint.exe.mui (see
# recovered/gui/model.json); the tree itself (which button sits in which group,
# and in which order) is our reconstruction -- the markup that would settle it
# is the missing MSPAINT_RIBBON resource.
# ---------------------------------------------------------------------------

QAT = [20004, 31001, 31002]                    # Сохранить, Отменить, Вернуть

APP_MENU = [20002, 20003, 20004, 20005, 20030, 20013, 20016, 20017,
            20018, 20019, 20020, 20026, 20027, 20028]

TABS = [
    {
        "id": 21000, "label": 21000, "name": "Home", "icon": "home",
        "groups": [
            {
                "id": 21100, "label": 21100, "name": "Clipboard",
                "items": [
                    {"kind": "button", "size": "large", "id": 21101, "icon": "paste"},
                    {"kind": "dropdown", "size": "small", "id": 21103, "icon": "paste",
                     "menu": []},
                    {"kind": "button", "size": "small", "id": 21104, "icon": "cut"},
                    {"kind": "button", "size": "small", "id": 21105, "icon": "copy"},
                ],
            },
            {
                "id": 21200, "label": 21200, "name": "Image",
                "items": [
                    {"kind": "dropdown", "size": "large", "id": 21201, "icon": "select",
                     "menu": [21203, 21204, 21205, 21206, 21207, 21208]},
                    {"kind": "button", "size": "large", "id": 21211, "icon": "crop"},
                    {"kind": "button", "size": "large", "id": 21212, "icon": "resize"},
                    {"kind": "dropdown", "size": "large", "id": 21213, "icon": "rotate",
                     "menu": [21214, 21215, 21216, 21217, 21218]},
                ],
            },
            {
                "id": 21300, "label": 21300, "name": "Tools",
                "items": [
                    {"kind": "button", "size": "small", "id": 21301, "icon": "pencil", "tip": 608},
                    {"kind": "button", "size": "small", "id": 21302, "icon": "fill", "tip": 604},
                    {"kind": "button", "size": "small", "id": 21303, "icon": "text", "tip": 603},
                    {"kind": "button", "size": "small", "id": 21304, "icon": "eraser", "tip": 607},
                    {"kind": "button", "size": "small", "id": 21305, "icon": "picker", "tip": 606},
                    {"kind": "button", "size": "small", "id": 21306, "icon": "zoom", "tip": 605},
                ],
            },
            {
                "id": 21401, "label": 21401, "name": "Brushes",
                "items": [
                    {"kind": "gallery", "size": "large", "id": 21401, "icon": "brush",
                     "menu": [651, 652, 653, 654, 655, 656, 657, 658, 659]},
                ],
            },
            {
                "id": 21500, "label": 21500, "name": "Shapes",
                "items": [
                    {"kind": "gallery", "size": "large", "id": 21500, "icon": "shapes",
                     "menu": [701, 702, 703, 704, 705, 706, 707, 708, 709, 710,
                              711, 712, 713, 714, 715, 716, 717, 718, 719, 720,
                              721, 722, 723]},
                    {"kind": "dropdown", "size": "small", "id": 21502, "icon": "outline",
                     "menu": [50301, 50302, 50303, 50304, 50305, 50306, 50307]},
                    {"kind": "dropdown", "size": "small", "id": 21503, "icon": "fillstyle",
                     "menu": [50351, 50352, 50353, 50354, 50355, 50356, 50357]},
                ],
            },
            {
                "id": 21601, "label": 21601, "name": "Size",
                "items": [
                    {"kind": "dropdown", "size": "large", "id": 21601, "icon": "size",
                     "menu": [40601, 40602, 40603, 40604, 40605, 40606, 40608,
                              40610, 40616, 40624, 40630, 40640]},
                ],
            },
            {
                "id": 21700, "label": 21700, "name": "Colors",
                "items": [
                    # 21701 is the palette itself: CPBFrame::InitRibbonUI sets
                    # UI_PKEY_ItemsSource on command 0x54c5 = 21701.
                    {"kind": "colorpickers", "size": "large", "id": 21701,
                     "label": None, "labels": [21702, 21703], "menu": [21704]},
                ],
            },
            {
                "id": None, "label": None, "name": "Paint3D", "optional": True,
                "items": [
                    # present in 10.0.19041.4597 (label 21705, tooltips 36062/36162,
                    # keytip 36274 "P3"); removed from later builds. Placement and the
                    # (invisible) group caption are a reconstruction.
                    {"kind": "button", "size": "large", "id": 21705, "icon": "paint3d",
                     "keytip": 36274},
                ],
            },
        ],
    },
    {
        "id": 22000, "label": 22000, "name": "View", "icon": "view",
        "groups": [
            {
                "id": 22100, "label": 22100, "name": "Zoom",
                "items": [
                    {"kind": "button", "size": "small", "id": 22101, "icon": "zoomin"},
                    {"kind": "button", "size": "small", "id": 22102, "icon": "zoomout"},
                    {"kind": "button", "size": "small", "id": 22103, "icon": "zoom100"},
                ],
            },
            {
                "id": 22200, "label": 22200, "name": "ShowHide",
                "items": [
                    {"kind": "checkbox", "size": "small", "id": 22201, "icon": "ruler"},
                    {"kind": "checkbox", "size": "small", "id": 22202, "icon": "grid"},
                    {"kind": "checkbox", "size": "small", "id": 22203, "icon": "status"},
                ],
            },
            {
                "id": 22300, "label": 22300, "name": "Display",
                "items": [
                    {"kind": "checkbox", "size": "small", "id": 22303, "icon": "thumb"},
                    {"kind": "button", "size": "small", "id": 22304, "icon": "fullscreen"},
                ],
            },
        ],
    },
]

# Context tabs: they only appear in text / print-preview mode, but their strings
# are in the same table, so the model keeps them for completeness.
CONTEXT_TABS = [
    {
        "id": 23000, "label": 23000, "name": "TextTools", "contextual": True,
        "groups": [
            {"id": 23100, "label": 23100, "name": "Font", "items": [
                {"kind": "combo", "size": "large", "id": 50004, "icon": "fontface"},
                {"kind": "combo", "size": "small", "id": 50005, "icon": "fontsize"},
                {"kind": "button", "size": "small", "id": 50002, "icon": "bold"},
                {"kind": "button", "size": "small", "id": 50003, "icon": "italic"},
                {"kind": "button", "size": "small", "id": 50006, "icon": "underline"},
            ]},
            {"id": 23200, "label": 23200, "name": "Background", "items": [
                {"kind": "button", "size": "large", "id": 23201, "icon": "opaque"},
                {"kind": "button", "size": "large", "id": 23202, "icon": "transparent"},
            ]},
        ],
    },
    {
        "id": 24000, "label": 24000, "name": "PrintPreview", "contextual": True,
        "groups": [
            {"id": 24100, "label": 24100, "name": "Print", "items": [
                {"kind": "button", "size": "large", "id": 24100, "icon": "print"},
            ]},
            {"id": 24200, "label": 24200, "name": "PreviewZoom", "items": [
                {"kind": "button", "size": "small", "id": 24201, "icon": "zoomin"},
                {"kind": "button", "size": "small", "id": 24202, "icon": "zoomout"},
                {"kind": "button", "size": "small", "id": 24203, "icon": "page1"},
                {"kind": "button", "size": "small", "id": 24204, "icon": "page2"},
            ]},
            {"id": 24300, "label": 24300, "name": "Preview", "items": [
                {"kind": "button", "size": "small", "id": 24301, "icon": "next"},
                {"kind": "button", "size": "small", "id": 24302, "icon": "prev"},
                {"kind": "button", "size": "small", "id": 24401, "icon": "close"},
            ]},
        ],
    },
]

# Tooltip texts that describe a tool (id < 1000) can be attached without
# guessing: Paint reuses the same ids for the same tool in the tools group.
TOOL_IDS = [601, 602, 603, 604, 605, 606, 607, 608,
            651, 652, 653, 654, 655, 656, 657, 658, 659,
            701, 702, 703, 704, 705, 706, 707, 708, 709, 710,
            711, 712, 713, 714, 715, 716, 717, 718, 719, 720, 721, 722, 723]

# Classic Paint palette.  These values are *not* in the supplied resources
# (nothing in .rdata/.data matches them), they are the documented Paint palette.
PALETTE = [
    "#000000", "#7f7f7f", "#880015", "#ed1c24", "#ff7f27",
    "#fff200", "#22b14c", "#00a2e8", "#3f48cc", "#a349a4",
    "#ffffff", "#c3c3c3", "#b97a57", "#ffaec9", "#ffc90e",
    "#efe4b0", "#b5e61d", "#99d9ea", "#7092be", "#c8bfe7",
]


# ---------------------------------------------------------------------------
# 2. Model building
# ---------------------------------------------------------------------------

def load_strings(path):
    """Accepts recovered/gui/model.json or a bare {id: text} table such as
    recovered/ribbon/variants/mui_19041.4597.json."""
    with open(path, encoding="utf-8") as fh:
        model = json.load(fh)
    return model["strings"] if "strings" in model else model


def label_of(strings, sid, problems):
    """Display name of a STRINGTABLE entry.

    Paint uses the same convention as its menus: a two-line entry is
    "tooltip\ntitle" (e.g. 651 = "Рисование с помощью кисти ...\nКисть"), a
    one-line entry is the title itself (the whole 21xxx/22xxx ribbon block).
    """
    raw = strings.get(str(sid))
    if raw is None:
        problems.append(f"string id {sid} is not in the MUI string table")
        return f"#{sid}"
    lines = [l for l in raw.split("\n") if l.strip()]
    return lines[-1].replace("&", "") if lines else f"#{sid}"


def first_line(strings, sid):
    raw = strings.get(str(sid), "")
    return raw.split("\n")[0]


def build(strings):
    problems = []
    skipped = []

    def item(spec):
        uncaptioned = "label" in spec and spec["label"] is None
        if not uncaptioned and str(spec["id"]) not in strings:
            skipped.append(spec["id"])
            return None
        out = {"kind": spec["kind"], "size": spec.get("size", "small"),
               "id": spec["id"], "icon": spec.get("icon", "blank"),
               "label": ("" if uncaptioned
                         else label_of(strings, spec["id"], problems))}
        tip_id = spec.get("tip")
        if tip_id and str(tip_id) in strings:
            out["tooltip"] = first_line(strings, tip_id).replace("&", "")
        keytip = spec.get("keytip")
        if keytip and str(keytip) in strings:
            out["keytip"] = first_line(strings, keytip).strip()
        if spec.get("menu"):
            out["items"] = [{"id": i, "label": label_of(strings, i, problems),
                             "tooltip": first_line(strings, i).replace("&", ""),
                             "path": SHAPE_ICONS.get(i) or BRUSH_ICONS.get(i)}
                            for i in spec["menu"]]
        if spec.get("labels"):
            out["labels"] = [label_of(strings, i, problems) for i in spec["labels"]]
        if out.get("tooltip") == out["label"]:
            del out["tooltip"]      # the tooltip is the label again; nothing to hover
        return out

    def group(spec):
        items = [x for x in (item(i) for i in spec["items"]) if x]
        if not items:
            return None
        labelled = spec["label"] is not None and str(spec["label"]) in strings
        return {"id": spec["id"], "name": spec["name"],
                "label": label_of(strings, spec["label"], []) if labelled else "",
                "caption": bool(labelled), "items": items}

    def tab(spec):
        groups = [g for g in (group(g) for g in spec["groups"]) if g]
        return {
            "id": spec["id"],
            "name": spec["name"],
            "label": label_of(strings, spec["label"], problems),
            "contextual": spec.get("contextual", False),
            "groups": groups,
        }

    model = {
        "generated_by": "tools/ribbon_model.py",
        "language": "ru-RU (LCID 1049)",
        "source": "recovered/gui/model.json — STRINGTABLE of mspaint.exe.mui",
        "provenance": {
            "labels": "STRINGTABLE ids from mspaint.exe.mui (each element keeps its id)",
            "structure": "reconstruction: the MSPAINT_RIBBON markup resource is absent "
                         "from the supplied binaries, so tab/group/button order is ours",
            "icons": "not in the supplied files — the preview draws placeholders",
            "palette": "classic Paint palette; the values are not in .rdata/.data",
        },
        "qat": [{"id": i, "label": label_of(strings, i, problems)} for i in QAT],
        "app_menu": [{"id": i, "label": label_of(strings, i, problems)} for i in APP_MENU],
        "tabs": [tab(t) for t in TABS],
        "context_tabs": [tab(t) for t in CONTEXT_TABS],
        "palette": PALETTE,
        "tooltips": {str(i): first_line(strings, i) for i in TOOL_IDS
                     if str(i) in strings},
        "orphan_tooltips": {k: v for k, v in strings.items()
                            if k.isdigit() and 36000 <= int(k) < 36400},
        "skipped_ids": sorted(set(skipped)),
    }
    return model, problems


# ---------------------------------------------------------------------------
# 3. Ribbon Framework markup
# ---------------------------------------------------------------------------

def xml_name(model_item):
    return "cmd_" + str(model_item["id"])


def emit_xml(model):
    """Windows Ribbon Framework markup (uicc.exe input).

    Structure follows the documented schema: every element gets its own
    <Command>, galleries/menus reference those commands, groups declare a
    SizeDefinition.  Image/Icon attributes are omitted on purpose -- the
    supplied binaries contain no ribbon artwork.
    """
    out = ['<?xml version="1.0" encoding="utf-8"?>',
           '<!-- Reconstructed Ribbon Framework markup for mspaint.exe (Paint, 19041).',
           '     Labels are the real ru-RU STRINGTABLE entries of mspaint.exe.mui;',
           '     the layout is a reconstruction: the original MSPAINT_RIBBON resource',
           '     is not part of the supplied binaries.',
           '',
           '     Build (Windows, Windows SDK):',
           '       uicc.exe ribbon.xml ribbon.bin /header:ribbon.h /res:ribbon.rc /name:MSPAINT_RIBBON',
           '       rc.exe /fo mspaint.res ribbon.rc',
           '     then at runtime:',
           '       IUIFramework::LoadUI(hInstance, L"MSPAINT_RIBBON", app)',
           '',
           '     The markup has NOT been through uicc on this machine (no Windows',
           '     toolchain here), so treat it as a schematic that needs one build. -->',
           '<Application xmlns="http://schemas.microsoft.com/windows/2009/Ribbon">',
           '  <Application.Commands>']

    seen, used_id, synth = set(), {}, []
    spare = [0x7000]

    def alloc(name, sid):
        """uicc rejects duplicate Ids; two elements genuinely share a String id in
        Paint (a group and the gallery inside it), so the later one gets a
        synthetic id from a free range and a comment saying so."""
        if sid is not None and sid not in used_id:
            used_id[sid] = name
            return sid
        while spare[0] in used_id:
            spare[0] += 1
        sid_new = spare[0]
        used_id[sid_new] = name
        synth.append((name, sid))
        return sid_new

    def command(name, sid, label, tooltip=None):
        if name in seen:
            return
        seen.add(name)
        real = alloc(name, sid)
        if real != sid:
            out.append(f'    <!-- {name}: synthetic Id, the real one shares string id '
                       f'{sid} with another element -->')
        tip = f' TooltipTitle="{esc(label)}"'
        if tooltip:
            tip += f' TooltipDescription="{esc(tooltip)}"'
        out.append(f'    <Command Name="{name}" Id="{real}" Label="{esc(label)}"{tip}/>')

    command("appmenu_File", 20000, "Файл")       # caption reconstructed, see below

    for tab in model["tabs"] + model["context_tabs"]:
        command("tab_" + tab["name"], tab["id"], tab["label"])
        for group in tab["groups"]:
            command("grp_" + group["name"], group["id"], group["label"])
            for it in group["items"]:
                command(xml_name(it), it["id"], it["label"], it.get("tooltip"))
                for sub in it.get("items", []) or []:
                    command(xml_name(sub), sub["id"], sub["label"], sub.get("tooltip"))

    out.append('  </Application.Commands>')
    out.append('  <Application.Views>')
    out.append('    <Ribbon>')

    # --- quick access toolbar
    out.append('      <Ribbon.QuickAccessToolbar>')
    out.append('        <QuickAccessToolbar.Commands>')
    for q in model["qat"]:
        out.append(f'          <Command Name="{xml_name(q)}"/>')
    out.append('        </QuickAccessToolbar.Commands>')
    out.append('      </Ribbon.QuickAccessToolbar>')

    # --- application menu ("Файл")
    out.append('      <Ribbon.ApplicationMenu>')
    out.append('        <!-- "Файл" is the one label that is not in the STRINGTABLE: the')
    out.append('             application-menu caption lives in the missing markup. -->')
    out.append('        <ApplicationMenu CommandName="appmenu_File">')
    out.append('          <ApplicationMenu.Menu>')
    out.append('            <Menu>')
    out.append('              <MenuGroup>')
    out.append('                <MenuGroup.Commands>')
    for m in model["app_menu"]:
        out.append(f'                  <Command Name="{xml_name(m)}"/>')
    out.append('                </MenuGroup.Commands>')
    out.append('              </MenuGroup>')
    out.append('            </Menu>')
    out.append('          </ApplicationMenu.Menu>')
    out.append('        </ApplicationMenu>')
    out.append('      </Ribbon.ApplicationMenu>')

    def group_xml(group, indent):
        pad = " " * indent
        sizes = ", ".join("LargeButton" if i["size"] == "large" else "SmallButton"
                          for i in group["items"])
        out.append(f'{pad}<Group CommandName="grp_{group["name"]}" '
                   f'SizeDefinition="{sizes}">')
        for it in group["items"]:
            kind = it["kind"]
            if kind == "button" or (kind == "dropdown" and not (it.get("items") or [])):
                out.append(f'{pad}  <Button CommandName="{xml_name(it)}"/>')
            elif kind == "checkbox":
                out.append(f'{pad}  <ToggleButton CommandName="{xml_name(it)}"/>')
            elif kind == "combo":
                out.append(f'{pad}  <ComboBox CommandName="{xml_name(it)}">')
                out.append(f'{pad}    <ComboBox.IsEditable>true</ComboBox.IsEditable>')
                out.append(f'{pad}  </ComboBox>')
            elif kind == "dropdown" and (it.get("items") or []):
                out.append(f'{pad}  <DropDownButton CommandName="{xml_name(it)}">')
                out.append(f'{pad}    <DropDownButton.Menu>')
                out.append(f'{pad}      <Menu>')
                out.append(f'{pad}        <MenuGroup>')
                out.append(f'{pad}          <MenuGroup.Commands>')
                for sub in it.get("items", []) or []:
                    out.append(f'{pad}            <Command Name="{xml_name(sub)}"/>')
                out.append(f'{pad}          </MenuGroup.Commands>')
                out.append(f'{pad}        </MenuGroup>')
                out.append(f'{pad}      </Menu>')
                out.append(f'{pad}    </DropDownButton.Menu>')
                out.append(f'{pad}  </DropDownButton>')
            elif kind == "gallery":
                out.append(f'{pad}  <DropDownGallery CommandName="{xml_name(it)}" '
                           f'Type="Items">')
                out.append(f'{pad}    <DropDownGallery.Gallery>')
                out.append(f'{pad}      <DropDownGallery.Gallery.Commands>')
                for sub in it.get("items", []) or []:
                    out.append(f'{pad}        <Command Name="{xml_name(sub)}"/>')
                out.append(f'{pad}      </DropDownGallery.Gallery.Commands>')
                out.append(f'{pad}    </DropDownGallery.Gallery>')
                out.append(f'{pad}  </DropDownGallery>')
            else:
                out.append(f'{pad}  <!-- {kind}: host-side element '
                           f'(CommandName={xml_name(it)}) -->')
        out.append(f'{pad}</Group>')

    out.append('      <Ribbon.Tabs>')
    for tab in model["tabs"]:
        out.append(f'        <Tab CommandName="tab_{tab["name"]}">')
        for group in tab["groups"]:
            group_xml(group, 10)
        out.append('        </Tab>')
    out.append('      </Ribbon.Tabs>')

    if model["context_tabs"]:
        out.append('      <Ribbon.ContextualTabs>')
        for tab in model["context_tabs"]:
            out.append('        <TabGroup>')
            out.append(f'          <Tab CommandName="tab_{tab["name"]}"/>')
            out.append('        </TabGroup>')
        out.append('      </Ribbon.ContextualTabs>')

    out.append('    </Ribbon>')
    out.append('  </Application.Views>')
    out.append('</Application>')
    return "\n".join(out) + "\n"


def esc(text):
    return html.escape(text, quote=True)


def esc(text):
    return html.escape(text, quote=True)


# ---------------------------------------------------------------------------
# 4. HTML preview
# ---------------------------------------------------------------------------

ICONS = {
    "paste": "M10 6h3V4h6v2h3v22h-12z M22 6h4v20h-8v-2h6z",
    "cut": "M8 8l16 16 M24 8L8 24 M7 6a3 3 0 106 0 3 3 0 10-6 0 M7 26a3 3 0 106 0 3 3 0 10-6 0",
    "copy": "M8 4h12v18H8z M12 10h12v18H12z",
    "select": "M6 6h6 M14 6h4 M22 6h4 M26 10v6 M26 18v4 M26 24v2 M22 26h-4 M14 26h-4 M6 26h2 M6 22v-4 M6 14v-4 M6 10v-1",
    "crop": "M10 4v20h20 M4 10h20v20",
    "resize": "M6 26h8v-8 M6 18h16V6 M18 6h8v8",
    "rotate": "M24 8a10 10 0 10 2 10 M24 4v6h-6",
    "pencil": "M6 26l4-10L24 4l4 4L14 22z",
    "fill": "M8 18l10-10 8 8-10 10z M26 22c0 3 3 4 3 4s-3 1-3 4a3 3 0 006 0",
    "text": "M7 6h18 M16 6v20 M11 26h10",
    "eraser": "M6 22l10-16 10 10-8 10H8z",
    "picker": "M6 26l2-6 12-12 4 4-12 12z M22 4l6 6-4 4-6-6z",
    "zoom": "M14 4a10 10 0 100 20 10 10 0 000-20 M21 21l7 7",
    "brush": "M8 26c4 0 6-4 6-8l10-12 4 4-12 10c-4 0-8 2-8 6",
    "shapes": "M4 18l6-10 6 10z M18 8h10v10H18z M8 20a5 5 0 1010 0 5 5 0 10-10 0",
    "outline": "M6 6h20v20H6z",
    "fillstyle": "M6 6h20v20H6z M10 10h12v12H10z",
    "size": "M6 8h20 M8 15h16 M10 22h12 M12 29h8",
    "zoomin": "M13 4a9 9 0 100 18 9 9 0 000-18 M19 19l8 8 M9 13h8 M13 9v8",
    "zoomout": "M13 4a9 9 0 100 18 9 9 0 000-18 M19 19l8 8 M9 13h8",
    "zoom100": "M9 10l3-2v12 M17 8h5v14h-5z",
    "ruler": "M4 12h24l-4 8H8z M10 12v4 M16 12v4 M22 12v4",
    "grid": "M4 4h24v24H4z M12 4v24 M20 4v24 M4 12h24 M4 20h24",
    "status": "M4 24h24v4H4z M4 6h24v4H4z",
    "thumb": "M4 6h16v12H4z M20 20h8v6h-8z",
    "fullscreen": "M4 4h10v4H8v6H4z M28 4v10h-4V8h-6V4z M4 28V18h4v6h6v4z M28 28H18v-4h6v-6h4z",
    "fontface": "M6 24L14 6h4l8 18 M10 18h12",
    "fontsize": "M6 24L12 8h4l6 16 M20 24l3-8h2l3 8",
    "bold": "M10 6h8a5 5 0 010 10h-8z M10 16h9a5 5 0 010 10h-9z",
    "italic": "M14 6h10 M8 26h10 M18 6l-4 20",
    "underline": "M9 6v10a7 7 0 0014 0V6 M7 28h18",
    "opaque": "M6 6h20v20H6z",
    "transparent": "M6 6h20v20H6z M6 6l20 20",
    "print": "M8 10V4h16v6 M6 10h20v12H6z M10 22h12v6H10z",
    "page1": "M6 6h20v20H6z",
    "page2": "M4 8h12v16H4z M18 8h12v16H18z",
    "next": "M6 16h18 M18 8l8 8-8 8",
    "prev": "M26 16H8 M14 8l-8 8 8 8",
    "close": "M8 8l16 16 M24 8L8 24",
    "save": "M6 6h16l4 4v16H6z M12 6v8h8V6 M12 18h8v8h-8z",
    "undo": "M10 10L4 16l6 6 M4 16h14a8 8 0 010 16h-2",
    "redo": "M22 10l6 6-6 6 M28 16H14a8 8 0 000 16h2",
    "home": "M4 14L16 4l12 10v14H4z",
    "view": "M4 16s5-8 12-8 12 8 12 8-5 8-12 8S4 16 4 16z M16 12a4 4 0 100 8 4 4 0 000-8",
    "menu": "M6 10h20 M6 16h20 M6 22h20",
    "paint3d": "M16 4l10 6v12l-10 6-10-6V10z M6 10l10 6 10-6 M16 16v12",
    "blank": "M8 8h16v16H8z",
}

SHAPE_ICONS = {
    701: "M4 26L28 6", 702: "M4 26c8 0 8-20 24-20",
    703: "M16 6a10 10 0 100 20 10 10 0 000-20",
    704: "M5 8h22v16H5z", 705: "M8 8h16a4 4 0 014 4v8a4 4 0 01-4 4H8a4 4 0 01-4-4v-8a4 4 0 014-4z",
    706: "M4 20l8-12 10 6-4 12z", 707: "M16 5l12 22H4z",
    708: "M4 26V8l12 9z", 709: "M16 4l6 9 7 3-7 3-6 9-6-9-7-3 7-3z",
    710: "M16 5l10 7-4 12H10L6 12z", 711: "M16 4l10 6v10l-10 6-10-6V10z",
    712: "M4 16h18 M14 8l8 8-8 8", 713: "M28 16H10 M18 8l-8 8 8 8",
    714: "M16 28V10 M8 18l8-8 8 8", 715: "M16 4v18 M8 14l8 8 8-8",
    716: "M16 4l3 9 9 3-9 3-3 9-3-9-9-3 9-3z",
    717: "M16 3l4 9 10 1-7 7 2 10-9-5-9 5 2-10-7-7 10-1z",
    718: "M16 3l3 6 7-2 3 7 7 3-3 7 2 7-7 3-3 7-7-3-7 3-3-7-7-3 3-7-2-7 7-3 3-7 7 2z",
    719: "M5 6h22v14H5z M12 20v8l10-4z", 720: "M16 6a10 6 0 100 12 10 6 0 000-12 M16 18v8",
    721: "M4 22a5 5 0 015-5 6 6 0 0111-2 5 5 0 014 7z",
    722: "M16 27S5 19 5 12a5 5 0 0110-2 5 5 0 0110 2c0 7-9 15-9 15z",
    723: "M18 4L8 18h6l-2 10 12-16h-6z",
}

BRUSH_ICONS = {
    651: "M8 26c4 0 6-4 6-8l10-12 4 4-12 10c-4 0-8 2-8 6",
    652: "M6 26L20 6l6 4L12 28z", 653: "M6 6l16 14 6-4L10 4z",
    654: "M16 6h2v6h-2z M10 16a6 6 0 1012 0 M8 22h2 M14 24h2 M20 21h2 M24 25h2",
    655: "M7 26c3 0 5-2 8-2s5 2 8 2 5-3 5-6c0-6-6-10-13-10S2 14 2 20",
    656: "M6 24l8-10 8 10z M8 12h16", 657: "M5 22h22v4H5z M9 12h14v6H9z",
    658: "M6 26l10-16 10 10-12 8z", 659: "M8 24c0-8 6-14 16-14 M8 26h4",
}


def svg(icon, size=24, cls="ico"):
    if icon in SHAPE_ICONS:
        body = SHAPE_ICONS[icon]
    elif icon in BRUSH_ICONS:
        body = BRUSH_ICONS[icon]
    else:
        body = ICONS.get(icon, ICONS["blank"])
    return (f'<svg class="{cls}" viewBox="0 0 32 32" width="{size}" height="{size}" '
            f'fill="none" stroke="currentColor" stroke-width="1.7" '
            f'stroke-linecap="round" stroke-linejoin="round"><path d="{body}"/></svg>')


def emit_html(model):
    data = json.dumps(model, ensure_ascii=False, separators=(",", ":"))

    def tooltip(it):
        return it.get("tooltip") or model["tooltips"].get(str(it["id"]), "") or it["label"]

    def item_html(it):
        kind, icon = it["kind"], it["icon"]
        if kind == "gallery":
            first = (it.get("items") or [{}])[0].get("tooltip") or tooltip(it)
            return (f'<div class="item gallery" data-id="{it["id"]}" '
                    f'title="{esc(first)}"><div class="galbox">{svg(icon, 28)}</div>'
                    f'<span class="cap">{esc(it["label"])}</span>'
                    f'<span class="arrow">▾</span></div>')
        if kind == "colorpickers":
            return color_block(it)
        big = it["size"] == "large"
        cls = "item big" if big else "item small"
        arrow = '<span class="arrow">▾</span>' if it["kind"] == "dropdown" else ""
        check = ('<span class="tick">✓</span>' if it["kind"] == "checkbox" else "")
        return (f'<div class="{cls}" data-id="{it["id"]}" title="{esc(tooltip(it))}">'
                f'{svg(icon, 32 if big else 16)}{check}'
                f'<span class="cap">{esc(it["label"])}</span>{arrow}</div>')

    def color_block(it):
        boxes = ('<div class="colorpair"><span class="cbox front" id="c1"></span>'
                 '<span class="cbox back" id="c2"></span></div>')
        sw = "".join(f'<span class="sw" style="background:{c}" data-color="{c}"></span>'
                     for c in model["palette"])
        edit = "".join(f'<div class="item small" data-id="{m["id"]}">'
                       f'<span class="cap">{esc(next((x["label"] for x in it["items"]), ""))}'
                       f'</span></div>' for m in it.get("items", [])[:1])
        return (f'<div class="colors">{boxes}<div class="palette">{sw}</div>'
                f'<div class="coloredit">{edit}</div></div>')

    def group_body(items):
        out, small_run = [], []

        def flush():
            if small_run:
                out.append('<div class="col">' + "".join(small_run) + "</div>")
                del small_run[:]

        for it in items:
            if it["size"] == "large" or it["kind"] in ("gallery", "colorpickers"):
                flush()
                out.append(item_html(it))
            else:
                small_run.append(item_html(it))
        flush()
        return "".join(out)

    def group_html(g):
        label = (f'<div class="group-label">{esc(g["label"])}</div>'
                 if g.get("caption", True) else '<div class="group-label">&nbsp;</div>')
        return (f'<div class="group"><div class="group-body">{group_body(g["items"])}</div>'
                f'{label}</div>')

    tabs_html, tab_buttons = [], []
    for idx, tab in enumerate(model["tabs"]):
        groups = "".join(group_html(g) for g in tab["groups"])
        style = "" if idx == 0 else ' style="display:none"'
        tabs_html.append(f'<div class="tabpage" data-tab="{tab["name"]}"{style}>{groups}</div>')
        tab_buttons.append(f'<div class="tab{" active" if idx == 0 else ""}" '
                           f'data-tab="{tab["name"]}">{esc(tab["label"])}</div>')

    menu = "".join(f'<div class="mitem" data-id="{m["id"]}">{esc(m["label"])}</div>'
                   for m in model["app_menu"])
    qat_icons = {20004: "save", 31001: "undo", 31002: "redo"}
    qat = "".join(f'<span class="qatb" data-id="{q["id"]}" title="{esc(q["label"])}">'
                  f'{svg(qat_icons.get(q["id"], "blank"), 16)}</span>' for q in model["qat"])

    return f"""<!DOCTYPE html>
<html lang="ru">
<head>
<meta charset="utf-8">
<title>Paint — реконструкция ленты (ru-RU, 19041)</title>
<style>
  :root {{ --ribbon:#f5f6f7; --line:#dcdcdc; --hover:#e6f0fb; --press:#cce4f7; --blue:#1464b4; }}
  * {{ box-sizing:border-box; }}
  body {{ margin:0; background:#5a6b7d; font:13px "Segoe UI",system-ui,sans-serif;
         color:#1f1f1f; display:flex; align-items:center; justify-content:center; min-height:100vh; }}
  .window {{ width:1280px; background:#fff; border:1px solid #93a3b3; box-shadow:0 12px 40px #0007; }}
  .titlebar {{ display:flex; align-items:center; gap:8px; padding:4px 8px; border-bottom:1px solid var(--line); }}
  .titlebar .name {{ font-size:12px; color:#333; flex:1; }}
  .qat {{ display:flex; gap:2px; color:#3c3c3c; }}
  .qatb {{ padding:3px; border-radius:3px; cursor:pointer; }}
  .qatb:hover {{ background:var(--hover); }}
  .winbtns {{ display:flex; gap:8px; color:#555; font-size:11px; }}
  .tabrow {{ display:flex; align-items:stretch; background:#eef0f2; border-bottom:1px solid var(--line); }}
  .tabfile {{ background:var(--blue); color:#fff; padding:6px 20px; cursor:pointer; }}
  .tab {{ padding:6px 16px; cursor:pointer; color:#222; }}
  .tab:hover {{ background:var(--hover); }}
  .tab.active {{ background:var(--ribbon); box-shadow:inset 0 2px 0 var(--blue); }}
  .tabbody {{ background:var(--ribbon); min-height:98px; padding:2px 2px 0; }}
  .tabpage {{ display:flex; }}
  .group {{ display:flex; flex-direction:column; justify-content:space-between;
            border-right:1px solid var(--line); padding:2px 5px 0; }}
  .group-body {{ display:flex; flex-direction:row; gap:1px; flex:1; }}
  .col {{ display:flex; flex-direction:column; gap:1px; justify-content:center; }}
  .item {{ display:flex; border-radius:3px; cursor:pointer; color:#2b2b2b; }}
  .item:hover {{ background:var(--hover); }}
  .item:active {{ background:var(--press); }}
  .item.big {{ flex-direction:column; align-items:center; width:62px; padding:3px 2px; gap:3px; }}
  .item.big .cap {{ font-size:11px; text-align:center; line-height:1.15; }}
  .item.small {{ flex-direction:row; align-items:center; gap:5px; padding:2px 6px; height:23px; }}
  .item.small .cap {{ font-size:12px; white-space:nowrap; }}
  .cap {{ }}
  .arrow {{ font-size:9px; color:#555; }}
  .tick {{ font-size:10px; color:#1464b4; }}
  .group-label {{ font-size:11px; color:#666; text-align:center; padding:3px 0 2px; }}
  .item.gallery {{ flex-direction:column; align-items:center; width:74px; padding:2px; gap:1px; }}
  .galbox {{ width:66px; height:34px; border:1px solid #c9ced3; border-radius:3px; background:#fff;
             display:flex; align-items:center; justify-content:center; }}
  .item.gallery .cap {{ font-size:11px; }}
  .colors {{ display:flex; align-items:center; gap:6px; }}
  .colorpair {{ position:relative; width:40px; height:38px; }}
  .cbox {{ position:absolute; width:24px; height:20px; border:1px solid #8a8f95; }}
  .cbox.front {{ left:0; top:0; background:#000; }}
  .cbox.back {{ left:12px; top:12px; background:#fff; }}
  .palette {{ display:grid; grid-template-columns:repeat(10,15px); grid-auto-rows:15px; gap:2px; }}
  .sw {{ width:15px; height:15px; border:1px solid #9aa0a6; cursor:pointer; display:block; }}
  .sw:hover {{ outline:1px solid var(--blue); }}
  .coloredit {{ align-self:flex-end; }}
  .canvas-wrap {{ display:flex; background:#8a97a3; padding:6px; }}
  .rulers {{ width:14px; background:repeating-linear-gradient(#e9ebed 0 8px,#dfe2e5 8px 9px);
             border:1px solid #c8ccd0; border-right:0; }}
  .canvas-area {{ flex:1; padding:12px; overflow:auto; }}
  canvas {{ background:#fff; border:1px solid #6f7b86; cursor:crosshair; display:block; }}
  .statusbar {{ display:flex; align-items:center; gap:16px; padding:3px 10px; background:#f0f2f4;
                border-top:1px solid var(--line); font-size:11px; color:#444; }}
  .statusbar .sp {{ flex:1; }}
  .zoom {{ display:flex; align-items:center; gap:6px; }}
  .zoom input {{ width:90px; }}
  .menu {{ position:absolute; background:#fff; border:1px solid #b9c1c9; box-shadow:0 8px 24px #0004;
           padding:4px 0; width:340px; z-index:9; display:none; }}
  .menu.open {{ display:block; }}
  .mitem {{ padding:6px 16px; font-size:12px; cursor:pointer; }}
  .mitem:hover {{ background:var(--hover); }}
  .mitem + .mitem {{ border-top:1px solid #f4f4f4; }}
  .pop {{ position:absolute; background:#fff; border:1px solid #b9c1c9; box-shadow:0 8px 24px #0004;
          padding:6px; z-index:8; display:none; max-width:520px; }}
  .pop.open {{ display:block; }}
  .pop .pitem {{ display:inline-flex; flex-direction:column; align-items:center; width:78px;
                 padding:4px 2px; border-radius:3px; cursor:pointer; font-size:11px;
                 text-align:center; vertical-align:top; }}
  .pop .pitem:hover {{ background:var(--hover); }}
  .pop .plabel {{ padding:5px 10px; font-size:12px; cursor:pointer; white-space:nowrap; }}
  .pop .plabel:hover {{ background:var(--hover); }}
  .note {{ position:fixed; bottom:8px; left:0; right:0; text-align:center;
           color:#dfe6ee; font-size:11px; }}
</style>
</head>
<body>
<div class="window" style="position:relative">
  <div class="titlebar">
    <span class="qat">{qat}</span>
    <span class="name">Безымянный — Paint</span>
    <span class="winbtns"><span>—</span><span>▢</span><span>✕</span></span>
  </div>
  <div class="tabrow">
    <div class="tabfile" id="filetab">Файл</div>
    {"".join(tab_buttons)}
  </div>
  <div class="menu" id="filemenu">{menu}</div>
  <div class="pop" id="pop"></div>
  <div class="tabbody">
    {"".join(tabs_html)}
  </div>
  <div class="canvas-wrap">
    <div class="rulers"></div>
    <div class="canvas-area"><canvas id="cv" width="1080" height="380"></canvas></div>
  </div>
  <div class="statusbar">
    <span id="pos">0, 0 пкс</span>
    <span>Размер: 1080 × 380 пкс</span>
    <span class="sp"></span>
    <div class="zoom"><span>−</span><input type="range" min="25" max="400" value="100" id="zoomv2"><span id="zoomv">100%</span></div>
  </div>
</div>
<div class="note">Подписи — настоящие строки mspaint.exe.mui (ru-RU). Раскладка ленты и значки восстановлены: ресурс MSPAINT_RIBBON в присланных файлах отсутствует.</div>
<script>
const MODEL = {data};
document.querySelectorAll('.tab[data-tab]').forEach(t => t.onclick = () => {{
  document.querySelectorAll('.tab[data-tab]').forEach(x => x.classList.remove('active'));
  t.classList.add('active');
  document.querySelectorAll('.tabpage').forEach(p => p.style.display =
      p.dataset.tab === t.dataset.tab ? 'flex' : 'none');
}});
const fm = document.getElementById('filemenu'), ft = document.getElementById('filetab');
ft.onclick = e => {{ e.stopPropagation(); fm.classList.toggle('open');
  fm.style.left = ft.offsetLeft + 'px'; fm.style.top = (ft.offsetTop + ft.offsetHeight) + 'px'; }};
document.addEventListener('click', () => fm.classList.remove('open'));
fm.addEventListener('click', e => e.stopPropagation());

const cv = document.getElementById('cv'), ctx = cv.getContext('2d');
ctx.fillStyle = '#fff'; ctx.fillRect(0, 0, cv.width, cv.height);
let drawing = false, color = '#000000', size = 2;
function at(e) {{ const r = cv.getBoundingClientRect();
  return [Math.round((e.clientX - r.left) * cv.width / r.width),
          Math.round((e.clientY - r.top) * cv.height / r.height)]; }}
cv.addEventListener('mousedown', e => {{ drawing = true; const [x, y] = at(e);
  ctx.beginPath(); ctx.moveTo(x, y); ctx.lineTo(x + .01, y);
  ctx.strokeStyle = color; ctx.lineWidth = size; ctx.lineCap = 'round'; ctx.stroke(); }});
cv.addEventListener('mousemove', e => {{
  const [x, y] = at(e); document.getElementById('pos').textContent = x + ', ' + y + ' пкс';
  if (!drawing) return;
  ctx.strokeStyle = color; ctx.lineWidth = size; ctx.lineCap = 'round';
  ctx.lineTo(x, y); ctx.stroke();
}});
window.addEventListener('mouseup', () => drawing = false);

const pop = document.getElementById('pop');
function findItem(id) {{
  for (const t of MODEL.tabs) for (const g of t.groups) for (const i of g.items)
    if (String(i.id) === String(id)) return i;
  return null;
}}
function icon(path, sz) {{
  if (!path) return '';
  return '<svg viewBox="0 0 32 32" width="' + sz + '" height="' + sz + '" fill="none" ' +
         'stroke="currentColor" stroke-width="1.6" stroke-linecap="round" ' +
         'stroke-linejoin="round"><path d="' + path + '"/></svg>';
}}
document.querySelectorAll('.item[data-id]').forEach(el => el.onclick = e => {{
  const it = findItem(el.dataset.id);
  if (!it || !it.items) return;
  e.stopPropagation();
  const gallery = it.kind === 'gallery';
  pop.innerHTML = it.items.map(x => gallery
    ? '<div class="pitem" data-id="' + x.id + '">' + icon(x.path, 28) +
      '<span>' + x.label + '</span></div>'
    : '<div class="plabel" data-id="' + x.id + '">' + x.label + '</div>').join('');
  pop.classList.add('open');
  const r = el.getBoundingClientRect(), w = el.closest('.window').getBoundingClientRect();
  pop.style.left = Math.min(r.left - w.left, 1120 - pop.offsetWidth) + 'px';
  pop.style.top = (r.bottom - w.top) + 2 + 'px';
}});
document.addEventListener('click', () => pop.classList.remove('open'));
pop.addEventListener('click', e => e.stopPropagation());

document.querySelectorAll('.sw').forEach(s => {{
  s.onclick = () => {{ color = s.dataset.color;
    document.getElementById('c1').style.background = color; }};
  s.oncontextmenu = e => {{ e.preventDefault();
    document.getElementById('c2').style.background = s.dataset.color; }};
}});
document.getElementById('zoomv2').oninput = e => {{
  document.getElementById('zoomv').textContent = e.target.value + '%';
  cv.style.width = (1080 * e.target.value / 100) + 'px';
  cv.style.height = (380 * e.target.value / 100) + 'px';
}};
</script>
</body>
</html>
"""


def main():
    if len(sys.argv) != 3:
        print(__doc__)
        return 1
    model_json, out_dir = sys.argv[1], sys.argv[2]
    strings = load_strings(model_json)
    model, problems = build(strings)
    if problems:
        print("problems:")
        for p in problems:
            print("  " + p)
        return 2

    os.makedirs(os.path.join(out_dir, "preview"), exist_ok=True)
    with open(os.path.join(out_dir, "ribbon.json"), "w", encoding="utf-8") as fh:
        json.dump(model, fh, ensure_ascii=False, indent=1)
    with open(os.path.join(out_dir, "ribbon.xml"), "w", encoding="utf-8") as fh:
        fh.write(emit_xml(model))
    with open(os.path.join(out_dir, "preview", "index.html"), "w", encoding="utf-8") as fh:
        fh.write(emit_html(model))

    n_tabs = len(model["tabs"])
    n_groups = sum(len(t["groups"]) for t in model["tabs"])
    n_items = sum(len(g["items"]) for t in model["tabs"] for g in t["groups"])
    print(f"tabs={n_tabs} groups={n_groups} items={n_items} "
          f"context_tabs={len(model['context_tabs'])} "
          f"qat={len(model['qat'])} app_menu={len(model['app_menu'])}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
