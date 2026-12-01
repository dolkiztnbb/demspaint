# Ghidra 12.0 export — mspaint.exe

Fresh headless analysis of `symbols/mspaint_x64.exe` with the public PDB
(`symbols/mspaint.pdb`, auto-detected). This tree is intentionally separate
from the older `recovered/mspaint/` export.

## Result

| Metric | Value |
|---|---|
| Functions | 3 691 |
| Decompiled | 3 417 |
| Data types | 682 |
| Type headers | 224 |
| Modules (`MODULES`) | 1 |

## Layout

* `symbols.csv` — one row per function: `address,size,name,signature,namespace,source_file,line,thunk,external`.
* `decompiled/src/_unknown.cpp.c` — all decompiled functions in one file.
* `types/*.h` + `types/index.txt` — recovered data types and their sizes.

## Caveat: `MODULES=1`

The public PDB has no line/source records, so Ghidra cannot split the export by
original compilation unit; everything lands in `_unknown.cpp.c` and
`source_file` is empty. The older `recovered/mspaint/` tree (55 modules) is
still the reference for per-`.cpp` grouping.

## Reproduce

Ghidra needs JDK 21 and a clean environment (an invalid `C:\Users\admin\.local\bin`
entry in `PATH` breaks the launcher):

```bat
set JAVA_HOME=C:\Program Files\Java\jdk-21
set PATH=%JAVA_HOME%\bin;%PATH%
set GHIDRA=C:\Users\admin\Desktop\ghidra_12.0_PUBLIC

%GHIDRA%\support\analyzeHeadless.bat ^
  %TEMP%\demspaint_ghidra PaintProj ^
  -import symbols\mspaint_x64.exe -overwrite ^
  -analysisTimeoutPerFile 1800 ^
  -scriptPath tools\ghidra_scripts ^
  -postScript Exporter.java recovered\ghidra_mspaint
```

The exporter is `tools/ghidra_scripts/Exporter.java`.
