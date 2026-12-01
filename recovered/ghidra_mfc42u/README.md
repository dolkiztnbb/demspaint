# Ghidra 12.0 export — mfc42u.dll (MFC 4.2)

Fresh headless analysis of `symbols/mfc42u_x64.dll` with the public PDB
(`symbols/mfc42u.pdb`, auto-detected). Separate from the older
`recovered/mfc42u/` export.

## Result

| Metric | Value |
|---|---|
| Functions | 8 019 |
| Decompiled | 8 000 |
| Data types | 903 |
| Type headers | 330 |
| Modules (`MODULES`) | 1 |

## Layout

* `symbols.csv` — one row per function (same schema as the Paint export).
* `decompiled/src/_unknown.cpp.c` — all decompiled functions in one file.
* `types/*.h` + `types/index.txt` — recovered data types and their sizes.

## Caveat: `MODULES=1`

The public PDB has no line/source records, so there is no per-`.cpp` grouping
(the older `recovered/mfc42u/` tree has 179 modules). Function coverage is
complete: 8 019 of 8 019 named functions were exported.

## Use

This export is the current reference for MFC internals (`CWnd`, `CDC`,
`CDocument`, `CString`, ...). Field-offset inference from it lives in
`recovered/fields_mfc42u/` (see `recovered/fields/README.md` for the method).

## Reproduce

```bat
set JAVA_HOME=C:\Program Files\Java\jdk-21
set PATH=%JAVA_HOME%\bin;%PATH%
set GHIDRA=C:\Users\admin\Desktop\ghidra_12.0_PUBLIC

%GHIDRA%\support\analyzeHeadless.bat ^
  %TEMP%\demspaint_ghidra MfcProj ^
  -import symbols\mfc42u_x64.dll -overwrite ^
  -analysisTimeoutPerFile 1800 ^
  -scriptPath tools\ghidra_scripts ^
  -postScript Exporter.java recovered\ghidra_mfc42u
```
