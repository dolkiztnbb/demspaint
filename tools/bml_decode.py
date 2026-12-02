#!/usr/bin/env python3
"""bml_decode.py — разбор скомпилированной разметки ленты (`.bml`, он же ресурс `UIFILE`).

`uicc.exe` (Ribbon Markup Compiler) превращает XML-разметку в бинарный `SCBin`-файл и
кладёт его в ресурс типа `UIFILE`. Формат недокументирован; здесь он реализован по
описанию и коду проекта **rikka0w0/UICC_BML_Parser** (C, MIT), который мы сверили с
нашим `MSPAINT_RIBBON` (21 724 байта из `symbols/mspaint.exe.mun`): разбор проходит
целиком, длины всех секций и узлов сходятся.

Структура файла:

    header (14 байт)          00 12 00 00 00 00 00 01 00 "SCBin"
    DWORD                     размер файла
    USS   (0x02)              «неизвестная строковая» секция: Small/MajorItems/StandardItems
    AC    (0x0F)              Application.Commands: по тегу на команду
    SS    (0x10)              String section: id → (тип объекта, UTF-16 строка)
    Tree  (0x0D, 0x0003, ps)  дерево разметки: узлы 0x16, коллекции 0x18, свойства 0x01,
                              указатели 0x3E и «3B»-списки
    PS                        секция указателей; адреса ведут на дополнительные блоки

Использование:

    python3 tools/bml_decode.py MSPAINT_RIBBON.bml            # дерево в консоль
    python3 tools/bml_decode.py MSPAINT_RIBBON.bml --json bml.json
    python3 tools/bml_decode.py MSPAINT_RIBBON.bml --ac        # только команды

Или сразу из `.mun`:

    python3 tools/pe_resources.py dump symbols/mspaint.exe.mun out/
    python3 tools/bml_decode.py out/UIFILE_MSPAINT_RIBBON_1033.bin --json bml.json
"""

import argparse
import json
import struct
import sys

HEADER = bytes([0x00, 0x12, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00]) + b"SCBin"

T_PROP, T_NODE, T_COLL, T_POINTER, T_3B = 0x01, 0x16, 0x18, 0x3E, 0x3B

OBJ_TYPES = {
    0x0600: "ToggleButton",
    0x0700: "Group",
    0x0F00: "Button",
    0x1300: "FileMenu",
    0x1500: "Gallery",
    0x1800: "MenuGroup",
    0x1A00: "Tab",
    0x2500: "Qat",
}

AC_PROPS = {
    0x01: ("LabelTitle", 4),
    0x02: ("LabelDescription", 4),
    0x03: ("SmallHighContrastImages", 6),
    0x04: ("LargeHighContrastImages", 6),
    0x05: ("SmallImages", 6),
    0x06: ("LargeImages", 6),
    0x07: ("Keytip", 4),
    0x08: ("TooltipTitle", 4),
    0x09: ("TooltipDescription", 4),
}

# (b1, b2, b3) -> (name, payload length)
TS_PROPS = {
    (0x01, 0x41, 0x2B): ("MenuGroup.Class", 1),
    (0x01, 0x00, 0x02): ("ReferringId<4>", 4),
    (0x01, 0x00, 0x03): ("ReferringId<2>", 2),
    (0x01, 0x00, 0x04): ("ReferringId<1>", 1),
    (0x01, 0x3D, 0x02): ("ApplicationModes<4>", 4),
    (0x01, 0x3D, 0x03): ("ApplicationModes<2>", 2),
    (0x01, 0x3D, 0x04): ("ApplicationModes<1>", 1),
    (0x01, 0x0B, 0x04): ("StringId<1>", 1),
    (0x01, 0x0B, 0x09): ("(01 01 0B 09)", 1),
    (0x01, 0x33, 0x04): ("(01 01 33 04)", 1),
    (0x01, 0x46, 0x04): ("(01 01 46 04)", 1),
    (0x04, 0x09, 0x00): ("(01 04 09 00)<4>", 4),
    (0x04, 0x0A, 0x00): ("(01 04 0A 00)<4>", 4),
    (0x04, 0x3F, 0x00): ("(01 04 3F 00)<4>", 4),
    (0x04, 0x44, 0x00): ("(01 04 44 00)<4>", 4),
    (0x04, 0x60, 0x00): ("(01 04 60 00)<4>", 4),
}


class BmlError(Exception):
    pass


class Reader:
    def __init__(self, data, pos=0):
        self.d = data
        self.p = pos

    def need(self, n):
        if self.p + n > len(self.d):
            raise BmlError("неожиданный конец файла на 0x%04X (нужно %d байт)" % (self.p, n))

    def u8(self):
        self.need(1)
        v = self.d[self.p]
        self.p += 1
        return v

    def u16(self):
        self.need(2)
        v = struct.unpack_from("<H", self.d, self.p)[0]
        self.p += 2
        return v

    def u32(self):
        self.need(4)
        v = struct.unpack_from("<I", self.d, self.p)[0]
        self.p += 4
        return v

    def raw(self, n):
        self.need(n)
        v = self.d[self.p:self.p + n]
        self.p += n
        return v

    def expect(self, value, what):
        got = self.u8()
        if got != value:
            raise BmlError("%s: ожидался байт 0x%02X, получен 0x%02X @0x%04X"
                           % (what, value, got, self.p - 1))


def parse_uss(r):
    start = r.p
    r.expect(0x02, "USS")
    length = r.u32()
    r.expect(0x01, "USS")
    count = r.u8()
    strings = []
    for _ in range(count):
        r.expect(0x01, "USS string")
        strings.append(r.raw(r.u16()).decode("ascii", "replace"))
    if r.p != start + length:
        raise BmlError("USS: длина %d не совпала с фактической %d" % (length, r.p - start))
    return {"length": length, "strings": strings}


def parse_ac(r):
    r.expect(0x0F, "Application.Commands")
    count = r.u32()
    tags = []
    for _ in range(count):
        cmd_id = r.u16()
        if r.u16() != 0:
            raise BmlError("AC: у команды 0x%04X второе слово не 0" % cmd_id)
        nprops = r.u8()
        props = []
        for _ in range(nprops):
            ptype = r.u8()
            value = r.u32()
            name, length = AC_PROPS.get(ptype, ("Unknown0x%02X" % ptype, 4))
            aux = r.raw(length - 4) if length > 4 else b""
            props.append({"type": ptype, "name": name, "value": value,
                          "aux": int.from_bytes(aux, "little") if aux else None})
        tags.append({"id": cmd_id, "props": props})
    return tags


def parse_ss(r):
    r.expect(0x10, "String section")
    length = r.u32()
    count = r.u32()
    start = r.p
    strings = []
    for _ in range(count):
        sid = r.u16()
        if r.u16() != 0:
            raise BmlError("SS: у строки 0x%04X второе слово не 0" % sid)
        obj_type = r.u16()
        r.u16()  # 0x1000 (кроме типа 0x0001) — не проверяем, как и оригинал
        raw = r.raw(r.u16())
        strings.append({"id": sid, "type": obj_type,
                        "type_name": OBJ_TYPES.get(obj_type, "0x%04X" % obj_type),
                        "text": raw.decode("utf-16-le", "replace").rstrip("\x00")})
    used = r.p - start
    return {"length": length, "used": used, "strings": strings}


def ts_prop_len(b1, b2, b3):
    known = TS_PROPS.get((b1, b2, b3))
    if known:
        return known[1]
    if b1 == 0x01:
        return {0x02: 4, 0x03: 2, 0x04: 1}.get(b3, 1)
    if b3 == 0x04:
        return 4
    return b1


def parse_tag(r, pointers):
    pos = r.p
    tag = r.u8()
    if tag == T_NODE:
        return parse_node(r, pos, pointers)
    if tag == T_COLL:
        return parse_coll(r, pos, pointers)
    if tag == T_PROP:
        b1, b2, b3 = r.u8(), r.u8(), r.u8()
        length = ts_prop_len(b1, b2, b3)
        payload = r.raw(length)
        name = TS_PROPS.get((b1, b2, b3), (None, 0))[0]
        return {"k": "prop", "pos": pos, "b": [b1, b2, b3], "name": name,
                "value": int.from_bytes(payload, "little"), "len": length}
    if tag == T_POINTER:
        target = r.u32()
        pointers.append(target)
        return {"k": "ptr", "pos": pos, "target": target}
    if tag == T_3B:
        t = r.u8()
        if t == 0x09:
            data = r.u8()
        elif t == 0x03:
            data = r.u16()
        elif t == 0x02:
            data = r.u32()
        else:
            raise BmlError("3B: неизвестный подтип 0x%02X @0x%04X" % (t, r.p - 1))
        return {"k": "3b", "pos": pos, "type": t, "data": data}
    raise BmlError("неизвестный тег 0x%02X @0x%04X" % (tag, pos))


def parse_node(r, pos, pointers):
    obj_type = r.u16()
    if r.u16() != 0x1000:
        raise BmlError("узел @0x%04X: нет маркера 0x1000" % pos)
    size = r.u16()
    nchildren = r.u8()
    children = [parse_tag(r, pointers) for _ in range(nchildren)]
    if r.p - pos != size:
        raise BmlError("узел @0x%04X: заявлено %d байт, разобрано %d" % (pos, size, r.p - pos))
    return {"k": "node", "pos": pos, "type": obj_type,
            "type_name": OBJ_TYPES.get(obj_type, "0x%04X" % obj_type),
            "size": size, "children": children}


def parse_coll(r, pos, pointers):
    r.expect(0x01, "collection")
    ctype = r.u8()
    count = r.u16()
    children = [parse_tag(r, pointers) for _ in range(count)]
    return {"k": "coll", "pos": pos, "ctype": ctype, "children": children}


def parse(data):
    if data[:14] != HEADER:
        raise BmlError("не тот заголовок: %s" % data[:14].hex(" "))
    r = Reader(data, 14)
    declared = r.u32()
    if declared != len(data):
        raise BmlError("в заголовке размер %d, в файле %d" % (declared, len(data)))

    uss = parse_uss(r)
    commands = parse_ac(r)
    ss = parse_ss(r)

    r.expect(0x0D, "Tree section")
    if r.u16() != 0x0003:
        raise BmlError("дерево: нет маркера 0x0003")
    ps_offset = r.u32()
    pointers = []
    root = parse_tag(r, pointers)
    tree_start, tree_end = r.p, ps_offset

    blocks = []
    for addr in pointers:
        if addr >= len(data):
            blocks.append({"addr": addr, "error": "за пределами файла"})
            continue
        br = Reader(data, addr)
        try:
            br.u16()  # длина блока — не используется
            blocks.append({"addr": addr, "root": parse_tag(br, pointers)})
        except BmlError as exc:
            blocks.append({"addr": addr, "error": str(exc)})

    return {
        "size": len(data),
        "uss": uss,
        "commands": commands,
        "strings": ss,
        "tree_bytes": [tree_start, tree_end],
        "pointer_section": ps_offset,
        "root": root,
        "blocks": blocks,
    }


def fmt_value(node, bml):
    """Числовое свойство может быть id строки (SS) — показываем текст рядом."""
    val = node["value"]
    if node["k"] == "prop" and node["b"] == [0x01, 0x00, 0x03]:
        text = bml["by_id"].get(val)
        return "0x%08X (%d) %s" % (val, val, repr(text) if text is not None else "")
    return "0x%08X (%d)" % (val, val)


def print_tag(node, bml, level=0, out=sys.stdout):
    pad = "  " * level
    if node["k"] == "node":
        print("%s%s (0x%04X) @0x%04X, %d children" %
              (pad, node["type_name"], node["type"], node["pos"], len(node["children"])), file=out)
        for ch in node["children"]:
            print_tag(ch, bml, level + 1, out)
    elif node["k"] == "coll":
        print("%sCollection type=0x%02X @0x%04X, %d items" %
              (pad, node["ctype"], node["pos"], len(node["children"])), file=out)
        for ch in node["children"]:
            print_tag(ch, bml, level + 1, out)
    elif node["k"] == "prop":
        name = node["name"] or ("(01 %02X %02X %02X)" % tuple(node["b"]))
        print("%s%s = %s" % (pad, name, fmt_value(node, bml)), file=out)
    elif node["k"] == "3b":
        extra = ""
        if node["type"] in (0x02, 0x03):
            text = bml["by_id"].get(node["data"])
            extra = "  " + repr(text) if text is not None else ""
        print("%s3B type=0x%02X = %s%s" % (pad, node["type"], node["data"], extra), file=out)
    elif node["k"] == "ptr":
        print("%sPointer -> 0x%04X" % (pad, node["target"]), file=out)


def main(argv=None):
    ap = argparse.ArgumentParser(description="разбор .bml / ресурса UIFILE")
    ap.add_argument("bml")
    ap.add_argument("--json", metavar="FILE", help="сохранить всё дерево в JSON")
    ap.add_argument("--ac", action="store_true", help="только Application.Commands")
    ap.add_argument("--no-blocks", action="store_true", help="не печатать доп. блоки")
    args = ap.parse_args(argv)

    data = open(args.bml, "rb").read()
    try:
        bml = parse(data)
    except BmlError as exc:
        print("ошибка разбора: %s" % exc, file=sys.stderr)
        return 1

    bml["by_id"] = {s["id"]: s["text"] for s in bml["strings"]["strings"]}

    print("файл     : %s (%d байт)" % (args.bml, bml["size"]))
    print("USS      : %d строк: %s" % (len(bml["uss"]["strings"]), "; ".join(bml["uss"]["strings"])))
    print("команды  : %d" % len(bml["commands"]))
    print("строки SS: %d" % len(bml["strings"]["strings"]))
    print("дерево   : 0x%04X..0x%04X, указателей %d"
          % (bml["tree_bytes"][0], bml["tree_bytes"][1], len(bml["blocks"])))
    print()

    if args.ac:
        for cmd in bml["commands"]:
            text = bml["by_id"].get(cmd["id"])
            print("0x%04X (%5d) %s" % (cmd["id"], cmd["id"], repr(text) if text else ""))
            for prop in cmd["props"]:
                aux = "" if prop["aux"] is None else " dpi=0x%X" % prop["aux"]
                print("    %-24s = %d%s" % (prop["name"], prop["value"], aux))
        return 0

    print("== Application.Commands ==")
    for cmd in bml["commands"]:
        text = bml["by_id"].get(cmd["id"])
        print("0x%04X (%5d) %-24s %s" % (cmd["id"], cmd["id"],
                                         repr(text) if text else "", ""))
        for prop in cmd["props"]:
            aux = "" if prop["aux"] is None else " dpi=0x%X" % prop["aux"]
            print("      %-24s = %d%s" % (prop["name"], prop["value"], aux))
    print()

    print("== Tree ==")
    print_tag(bml["root"], bml, 0)

    if not args.no_blocks:
        for blk in bml["blocks"]:
            print("\n== Дополнительный блок @0x%04X ==" % blk["addr"])
            if "root" in blk:
                print_tag(blk["root"], bml, 0)
            else:
                print("  " + blk.get("error", "?"))

    if args.json:
        payload = {k: v for k, v in bml.items() if k != "by_id"}
        with open(args.json, "w", encoding="utf-8") as fh:
            json.dump(payload, fh, ensure_ascii=False, indent=1)
        print("\nJSON: %s" % args.json)
    return 0


if __name__ == "__main__":
    sys.exit(main())
