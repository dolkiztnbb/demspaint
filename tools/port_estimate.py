#!/usr/bin/env python3
"""Оценка цены «портировать всё сразу».

Считает не по названиям, а по телам восстановленных файлов: сколько в них
того, что нельзя скомпилировать без домысливания (касты к смещениям,
безымянные переменные, goto, вызовы через указатель на код), и сколько
функций действительно вызываемы как есть.

    python3 tools/port_estimate.py                 # сводка
    python3 tools/port_estimate.py --body CSelectTool::OnDrag   # показать функцию
"""

import argparse
import collections
import csv
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, "recovered", "mspaint", "src")
CSV_PATH = os.path.join(ROOT, "recovered", "mspaint", "callable.csv")
COMPILED = os.path.join(ROOT, "recovered", "mspaint_compilable", "stats.json")

# Касты к смещению: *(int *)(param_1 + 0x90) — поле известно числом, не именем.
CAST = re.compile(
    r"\*\s*\(\s*(?:int|uint|long|ulong|short|ushort|char|uchar|byte|code|"
    r"undefined\d*|longlong|ulonglong|double|float|BOOL|WORD|DWORD|LONG|"
    r"HWND|HDC|RECT)\s*\*\s*\)"
)
# Безымянное: uVar1, lVar2, unaff_RSI, in_stack_..., extraout_var.
ANON = re.compile(
    r"\b(?:uVar|iVar|bVar|BVar|lVar|ulVar|cVar|sVar|fVar|dVar|pVar|pvVar|"
    r"puVar|unaff_|in_|extraout_|in_stack_|local_|auStack_)\w*"
)
GLOB = re.compile(r"\b(?:DAT|UNK)_[0-9a-f]{6,}\w*")
OFFSET = re.compile(r"\+\s*(0x[0-9a-f]{1,3})\b")

# Фрагменты: Ghidra вынесла куски функций (деструкторы, обработчики
# исключений, лямбды) в отдельные «функции» с именами dtor$1, catch$0.
FRAGMENT = re.compile(r"\b(?:dtor|catch|lambda)\$?\d*$")

# Не Paint: заглушки отложенной загрузки, рантайм, телеметрия, защита файлов.
NOISE_PREFIX = re.compile(r"^(?:DelayLoad_|_|__|atexit|`?dynamic_initializer|dynamic_initializer)")
NOISE_ANY = re.compile(
    r"Protect|Protection|Edp|Enterprise|Wia|Uninstall|Recovery|Telemetry|"
    r"Defer|Tlg|Mbrtowc|Towlower|Dunscale|WilFailFast|WaitForCompletion|"
    r"StorageFile|GetStorageFileFromPath|ClipboardServer"
)


def read(path):
    with open(path, encoding="utf-8", errors="replace") as f:
        return f.read()


def scan_bodies():
    totals = collections.Counter()
    offsets = set()
    classes = set()
    files = sorted(glob.glob(os.path.join(SRC, "*.c")))
    for path in files:
        text = read(path)
        totals["lines"] += text.count("\n")
        totals["files"] += 1
        totals["casts"] += len(CAST.findall(text))
        totals["anon"] += len(ANON.findall(text))
        totals["goto"] += len(re.findall(r"\bgoto\b", text))
        totals["calls_via_pointer"] += len(re.findall(r"\(\*\(code \*\)", text))
        totals["security_cookie"] += text.count("__security_cookie")
        totals["global_refs"] += len(GLOB.findall(text))
        classes |= set(re.findall(r"\b([A-Z][A-Za-z]{2,40})::", text))
        offsets |= set(OFFSET.findall(text))
    totals["classes"] = len(classes)
    totals["offsets"] = len(offsets)
    return totals


def load_rows():
    with open(CSV_PATH, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


def summary():
    rows = load_rows()
    body = scan_bodies()

    kinds = collections.Counter(r["kind"] for r in rows)
    fragments = [r for r in rows if FRAGMENT.search(r["name"])]
    pure = [r for r in rows if r["kind"] == "A-pure"]
    app = [r for r in pure if not NOISE_PREFIX.match(r["name"])]
    paint = [r for r in app if not NOISE_ANY.search(r["name"])]

    print(f"Восстановлено: {len(rows)} функций, {body['lines']} строк в {body['files']} файлах\n")

    print("Категории (что нужно, чтобы вызвать):")
    for kind in ("A-pure", "B-state", "C-object", "D-mfc42"):
        n = kinds[kind]
        bar = "#" * round(n / len(rows) * 40)
        print(f"  {kind:<9} {n:>5}  {n / len(rows) * 100:>5.1f}%  {bar}")

    print(f"\nФрагменты функций (dtor$/catch$/lambda$): {len(fragments)} "
          f"({len(fragments) / len(rows) * 100:.1f}%) — это не функции, а куски функций")

    print("\nЧто мешает скомпилировать тело как есть:")
    print(f"  кастов к смещению *(T*)(p + 0xNN) : {body['casts']}")
    print(f"  безымянных переменных uVar/param  : {body['anon']}")
    print(f"  goto                              : {body['goto']}")
    print(f"  вызовов через указатель на код    : {body['calls_via_pointer']}")
    print(f"  обращений к DAT_*-глобалам        : {body['global_refs']}")
    print(f"  проверок __security_cookie        : {body['security_cookie']}")
    print(f"  различных смещений полей          : {body['offsets']} "
          f"(классов {body['classes']})")

    print("\nA-pure по существу:")
    skip = collections.Counter()
    for r in pure:
        n = r["name"]
        if n.startswith("DelayLoad_"):
            skip["заглушки отложенной загрузки (DelayLoad_*)"] += 1
        elif n.startswith("`dynamic") or n.startswith("dynamic_initializer"):
            skip["статические инициализаторы"] += 1
        elif n.startswith(("_", "__")) or n == "atexit":
            skip["рантайм CRT"] += 1
    for k, v in skip.most_common():
        print(f"  {v:>5}  {k}")
    print(f"  {len(app):>5}  прикладных, {sum(int(r['lines']) for r in app)} строк")
    print(f"  {len(paint):>5}  из них про сам Paint (лента, картинки, палитры, "
          f"печать), {sum(int(r['lines']) for r in paint)} строк — "
          f"вот это и есть «всё сразу»")
    for r in sorted(paint, key=lambda r: -int(r["lines"]))[:12]:
        print(f"      {int(r['lines']):>4} стр  {r['name']:<40} {r['address']}")

    if os.path.exists(COMPILED):
        import json
        st = json.load(open(COMPILED))
        print("\nКомпилируемая часть уже собрана (это не проблема):")
        print(f"  единиц трансляции {st['chunks']}, тел {st['states']['full']}, "
              f"заглушек {st['states']['stub']}, отброшено {st['dropped']}")

    print("\nАрифметика: 2700 функций, требующих объекта/состояния, по 0.5–1 дню")
    print("  = 1350–2700 человеко-дней ≈ 5–10 человеко-лет (один разработчик)")


def show_body(name):
    pattern = re.compile(
        r"((?:/\*(?:[^*]|\*(?!/))*\*/\s*)*[A-Za-z_][\w:<>~]*[^\n;{]*"
        + re.escape(name) + r"\s*\([^;{]*\)\s*\n\s*\{.*?\n\})",
        re.S,
    )
    for path in sorted(glob.glob(os.path.join(SRC, "*.c"))):
        m = pattern.search(read(path))
        if m:
            print(f"// {os.path.basename(path)}")
            print(m.group(1))
            return 0
    print(f"не найдено: {name}")
    return 1


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--body", help="показать тело функции по имени")
    args = ap.parse_args()
    if args.body:
        return show_body(args.body)
    summary()
    return 0


if __name__ == "__main__":
    sys.exit(main())
