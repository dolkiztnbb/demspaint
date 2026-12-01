#!/usr/bin/env python3
"""Bind the reconstructed translation units to the *real* import table of the
original binary instead of the `__ext_*` stand-ins.

    python3 tools/apply_imports.py recovered/mspaint_compilable \
            recovered/imports/mspaint_imports.json

Every `__ext_<name>` whose <name> is a real import becomes `<name>`, and
`imports.h` is generated: the Win32/MFC names are callable stand-ins (the tree
mixes Ghidra types with Win32 names, so it cannot include the real SDK headers);
a few names the MSVC CRT already declares are permissive shim macros instead.
Names that would clash with something in the tree are left as shims.
"""
import collections
import json
import os
import re
import subprocess
import sys

WIN_PREFIX = ('KERNEL32', 'USER32', 'GDI32', 'ADVAPI32', 'COMCTL32', 'COMDLG32',
              'SHELL32', 'SHLWAPI', 'OLE32', 'OLEAUT32', 'PROPSYS', 'RPCRT4',
              'WINMM', 'DismApi', 'msvcrt', 'gdiplus', 'api-ms-win')
# Imported names that the MSVC CRT/compiler already declares as real functions.
# A plain `inline ExtAny name;` would be a redefinition (C2365), and the real
# prototype is too strict for the Ghidra pseudocode (uint16_t* vs wchar_t*,
# ThrowInfo* vs _ThrowInfo*, ...).  They are emitted as permissive shim macros
# instead; see the block appended after the stand-ins.
CRT_CONFLICTS = {
    '_CxxThrowException', '__RTDynamicCast', '__uncaught_exception', '_callnewh',
    '_errno', '_onexit', '_vsnprintf_s', '_vsnwprintf', '_wcsicmp',
    '_wsplitpath_s', '_wtoi', 'memcpy_s', 'memmove_s', 'sprintf_s',
    'terminate', 'vsprintf_s', 'vswprintf_s', 'wcscmp', 'wcscpy_s',
}

HEADER_MAP = {
    'USER32': ['windows.h', 'winuser.h'],
    'GDI32': ['windows.h', 'wingdi.h'],
    'KERNEL32': ['windows.h'],
    'COMCTL32': ['commctrl.h'],
    'SHELL32': ['shellapi.h', 'shlobj.h'],
    'SHLWAPI': ['shlwapi.h'],
    'OLE32': ['objbase.h', 'ole2.h'],
    'OLEAUT32': ['oleauto.h'],
    'COMDLG32': ['commdlg.h'],
    'ADVAPI32': ['winreg.h', 'wincrypt.h'],
    'PROPSYS': ['propsys.h'],
    'WINMM': ['mmsystem.h'],
    'gdiplus': ['gdiplus.h'],
}


def short_name(full):
    if full.startswith('?'):
        full = full[1:].split('@@')[0]
    return full.split('@')[0]


def is_win(dll):
    return dll.rsplit('.', 1)[0].startswith(WIN_PREFIX)


GOOD = re.compile(r'[A-Za-z_]\w*$')
SKIP = re.compile(r'^(operator|g_pfn|_dynamic_|_init_|AFX_|afx_)')


def load_imports(path):
    """short name -> {'dll', 'by', 'value'}"""
    out = {}
    data = json.load(open(path, encoding='utf-8'))
    for item in data.get('imports', []):
        full = item.get('resolved')
        if not full:
            continue
        name = short_name(full)
        if not GOOD.fullmatch(name) or SKIP.match(name):
            continue
        out.setdefault(name, {'dll': item['dll'], 'by': item['by'],
                              'value': item.get('value')})
    return out, data


def type_names(header):
    """names declared as types in our header - an import must not shadow them"""
    out = set()
    for m in re.finditer(r'^typedef [^;\n]*?\b([A-Za-z_]\w*)\s*;', header, re.M):
        out.add(m.group(1))
    for m in re.finditer(r'^(?:struct|class|union|enum)\s+(?:class\s+)?([A-Za-z_]\w*)', header, re.M):
        out.add(m.group(1))
    return out


def prototypes(header):
    names = set()
    for m in re.finditer(r'^[^/\n][^\n]*?\b([A-Za-z_]\w*)\s*\([^;\n]*\)\s*;', header, re.M):
        names.add(m.group(1))
    return names


def read_tree(tree):
    files = {}
    src = os.path.join(tree, 'src')
    for fn in sorted(os.listdir(src)):
        if fn.endswith('.cpp'):
            files[fn] = open(os.path.join(src, fn), encoding='utf-8').read()
    return files, open(os.path.join(tree, 'recovered.h'), encoding='utf-8').read()


def render(tree, pristine_src, pristine_hdr, imports, dropped):
    """produce the tree for the current set of bound imports"""
    hdr = pristine_hdr
    bound = {n: meta for n, meta in imports.items() if n not in dropped}

    new_src = {}
    for fn, text in pristine_src.items():
        for n in bound:
            if f'__ext_{n}' in text:
                text = re.sub(r'\b__ext_' + re.escape(n) + r'\b', n, text)
        new_src[fn] = text

    keep = []
    for line in hdr.split('\n'):
        m = re.match(r'^inline (?:ExtAny|__Opaque) __ext_([A-Za-z_]\w*);', line)
        if m and m.group(1) in bound:
            continue
        keep.append(line)
    hdr = '\n'.join(keep)

    used = {}
    for text in new_src.values():
        for n in bound:
            if n not in used and re.search(r'\b' + re.escape(n) + r'\s*\(', text):
                used[n] = True
    win = sorted(n for n in used if is_win(bound[n]['dll']))
    mfc = sorted(n for n in used if not is_win(bound[n]['dll']))
    dlls = sorted({bound[n]['dll'].rsplit('.', 1)[0] for n in win})

    body = ['// Imports exactly as in the original mspaint.exe: '
            f'{len(win)} Win32 symbols, {len(mfc)} MFC42u symbols.',
            '// Generated by tools/apply_imports.py from the PE import table.',
            '#pragma once', '',
            '// The reconstructed tree is a syntax-check artifact: it mixes Ghidra types',
            '// (undefined8, Any, ExtAny) with Win32 names, so it cannot use the real SDK',
            '// headers.  All imported symbols are callable stand-ins on every platform.',
            '// (An earlier #if defined(_WIN32) branch included <windows.h> and then',
            '//  collided with the fake typedefs in recovered.h.)']
    for n in win:
        if n in CRT_CONFLICTS:
            continue
        body.append(f'inline ExtAny {n}; // {bound[n]["dll"]}')
    if mfc:
        body += ['',
                 '// MFC42u.dll — ordinal-only exports, no headers ship with the toolchain,',
                 '// so these stay callable stand-ins in both modes.']
        for n in mfc:
            body.append(f'inline ExtAny {n}; // MFC42u.dll!#{bound[n]["value"]}')
    shims = sorted(n for n in win if n in CRT_CONFLICTS)
    if shims:
        body += ['',
                 '// ---------------------------------------------------------------------------',
                 '// Names that the MSVC CRT/compiler already declares as real functions.  A plain',
                 '// `inline ExtAny name;` would be a redefinition (C2365), and the real prototype',
                 '// is too strict for the Ghidra pseudocode (uint16_t* vs wchar_t*, ThrowInfo* vs',
                 '// _ThrowInfo*, ...).  Route calls through a permissive variadic shim instead;',
                 '// this has the same effect as the stand-ins above.',
                 'template <class... A> inline Any __shim_call(A&&...) { return Any(); }']
        for n in shims:
            body.append(f'#define {n}(...) __shim_call(__VA_ARGS__)')
    if '#include "imports.h"' not in hdr:
        hdr = hdr.replace('\n// ---- types ----',
                          '\n#include "imports.h"\n// ---- types ----', 1)

    with open(os.path.join(tree, 'imports.h'), 'w', encoding='utf-8') as fh:
        fh.write('\n'.join(body) + '\n')
    with open(os.path.join(tree, 'recovered.h'), 'w', encoding='utf-8') as fh:
        fh.write(hdr)
    src = os.path.join(tree, 'src')
    for fn, text in new_src.items():
        open(os.path.join(src, fn), 'w', encoding='utf-8').write(text)
    return len(win), len(mfc), sum(1 for t in new_src.values() if '__ext_' in t)


def compile_files(tree, files, jobs=2):
    import threading
    src = os.path.join(tree, 'src')
    bad, lock, queue = {}, threading.Lock(), list(files)

    def worker():
        while True:
            with lock:
                if not queue:
                    return
                fn = queue.pop(0)
            r = subprocess.run(['g++', '-std=c++17', '-w', '-fsyntax-only', '-fpermissive',
                                '-I', os.path.abspath(tree), os.path.join(src, fn)],
                               capture_output=True, text=True)
            if r.returncode:
                with lock:
                    bad[fn] = r.stderr

    ts = [threading.Thread(target=worker) for _ in range(min(jobs, max(1, len(files))))]
    for t in ts:
        t.start()
    for t in ts:
        t.join()
    return bad


def compile_tree(tree, jobs=2):
    return compile_files(tree, [f for f in sorted(os.listdir(os.path.join(tree, 'src')))
                                if f.endswith('.cpp')], jobs)


def main():
    tree, impjson = sys.argv[1], sys.argv[2]
    imports, _ = load_imports(impjson)
    pristine_src, pristine_hdr = read_tree(tree)
    defined = prototypes(pristine_hdr) | type_names(pristine_hdr)
    imports = {n: m for n, m in imports.items() if n not in defined and len(n) > 2}
    print(f'{len(imports)} usable import names, {len(defined)} own prototypes')

    dropped = set()
    for attempt in range(10):
        nwin, nmfc, _ = render(tree, pristine_src, pristine_hdr, imports, dropped)
        bad = compile_tree(tree)
        print(f'  attempt {attempt + 1}: {nwin} Win32 + {nmfc} MFC42u bound, '
              f'{len(bad)} units failing')
        if not bad:
            # greedy pass: try to win back the names reverted so far
            print(f'  greedy re-bind over {len(dropped)} names', flush=True)
            if os.environ.get('GREEDY', '0') != '1':
                dropped = dropped
            for n in (sorted(dropped) if os.environ.get('GREEDY') == '1' else []):
                trial = dropped - {n}
                a, b, _ = render(tree, pristine_src, pristine_hdr, imports, trial)
                hits = [fn for fn, t in pristine_src.items()
                        if f'__ext_{n}' in t or re.search(r'\b' + re.escape(n) + r'\s*\(', t)]
                probe = [fn for fn in sorted(hits)[:2]
                         if os.path.exists(os.path.join(tree, 'src', fn))]
                if not compile_files(tree, probe):
                    dropped = trial
                    print(f'  re-bound {n}')
                else:
                    render(tree, pristine_src, pristine_hdr, imports, dropped)
            nwin, nmfc, _ = render(tree, pristine_src, pristine_hdr, imports, dropped)
            bad2 = compile_tree(tree)
            print(f'{tree}: OK — bound {nwin} Win32 and {nmfc} MFC42u imports, '
                  f'{len(bad2)} errors' + ('' if not bad2 else ' (greedy pass broke it)'))
            json.dump({'win32': nwin, 'mfc42u': nmfc, 'reverted': sorted(dropped)},
                      open(os.path.join(tree, 'imports_stats.json'), 'w'), indent=1)
            return
        culprits = set()
        for err in bad.values():
            for n in imports:
                if n in dropped:
                    continue
                if re.search(r'(?<![\w.>:])' + re.escape(n) + r'\b', err):
                    culprits.add(n)
        culprits -= dropped
        if not culprits:
            first = next(iter(bad.values()))
            print('  cannot blame an import, example error:', flush=True)
            print('\n'.join([l for l in first.split('\n') if 'error:' in l][:4]))
            return
        dropped |= culprits
        print(f'  reverting {len(culprits)}:', ', '.join(sorted(culprits)[:8]))
    print('out of attempts')


if __name__ == '__main__':
    main()
