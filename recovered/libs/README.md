# Import libraries for the reconstruction

## What is here

| File | What it is |
|---|---|
| `mfc42u.lib` | x64 import library for the provided `MFC42u.dll` (6 633 exports) |
| `mfc42u.def` | `LIBRARY MFC42u.dll` + `EXPORTS` source for the above |
| `mfc42u.ordinals.json` | ordinal → linker symbol map |
| `build_env.bat` | sets `PATH` / `LIB` / `INCLUDE` for MSVC 14.44 + Windows SDK 19041 |

`mfc42u.lib` was generated from the real export table of `symbols/mfc42u_x64.dll`
and the public symbols in `symbols/mfc42u.pdb`:

* 6 633 non-empty exports;
* 6 362 got a name from the PDB (decorated names are kept, demangled ones are
  sanitized to a valid linker token);
* 271 remain `ordinal_<n>` — the PDB has no name for them;
* every entry is imported **by ordinal** (`NONAME`), exactly like `mspaint.exe`
  imports MFC42u.

The generated library was verified by compiling and linking a small program that
calls `AfxGetThread`; `link.exe` resolved it from `mfc42u.lib`.

## Regenerate

`make_import_lib.py` names its output after the input DLL (`mfc42u_x64.*`), so
rename the three files afterwards:

```bat
set PATH=C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Tools\MSVC\14.44.35207\bin\Hostx64\x64;%PATH%
python tools\make_import_lib.py symbols\mfc42u_x64.dll recovered\mfc42u\symbols.csv recovered\libs 0x180000000 MFC42u.dll
ren recovered\libs\mfc42u_x64.lib            mfc42u.lib
ren recovered\libs\mfc42u_x64.def            mfc42u.def
ren recovered\libs\mfc42u_x64.ordinals.json  mfc42u.ordinals.json
```

The 5th argument (`MFC42u.dll`) is the `LIBRARY` name written into the `.def`;
it must match the DLL name the loader will look for.

## Win32 / CRT libraries are already on this machine

No download is needed. The installed Windows 10 SDK and MSVC provide every
import library the original `mspaint.exe` needs:

```
C:\Program Files (x86)\Windows Kits\10\Lib\10.0.19041.0\um\x64      (453 libs)
C:\Program Files (x86)\Windows Kits\10\Lib\10.0.19041.0\ucrt\x64
C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Tools\MSVC\14.44.35207\lib\x64
```

This covers `kernel32.lib`, `user32.lib`, `gdi32.lib`, `comctl32.lib`,
`ole32.lib`, `oleaut32.lib`, `gdiplus.lib`, `propsys.lib`, `shell32.lib`,
`shlwapi.lib`, `msvcrt.lib`, `vcruntime.lib`, `ucrt.lib`, etc.

## Use

```bat
call recovered\libs\build_env.bat
cl /c /EHsc /std:c++17 my_unit.cpp
link my_unit.obj mfc42u.lib user32.lib gdi32.lib /subsystem:windows
```

At runtime the loader will look for `MFC42u.dll`. Copy
`symbols\mfc42u_x64.dll` next to the executable and rename it to
`MFC42u.dll` (or use the system copy from `C:\Windows\System32`).

## Limits

* The ordinal → name mapping is tied to **MFC42u 6.06.8063.0**. Another build
  will have different ordinals.
* An import library only satisfies the linker. It does not provide MFC 4.2
  headers, class layouts, or the original `mfc42u.lib` object code. The
  reconstruction still needs its own declarations (`CWnd`, `CDC`, ...).
* 271 exports have no name in the PDB and are therefore only reachable as
  `ordinal_<n>`; the 25 ordinals imported by Paint that remain unresolved are
  listed in `recovered/imports/IMPORTS.md`.
