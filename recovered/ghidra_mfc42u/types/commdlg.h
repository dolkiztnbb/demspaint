// Types recovered from PDB for: commdlg.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef struct tagCHOOSEFONTW CHOOSEFONTW;

typedef LPCCHOOKPROC * LPCCHOOKPROC;

typedef LPCFHOOKPROC * LPCFHOOKPROC;

typedef struct tagCHOOSECOLORW * LPCHOOSECOLORW;

typedef CHOOSEFONTW * LPCHOOSEFONTW;

typedef struct tagFINDREPLACEW * LPFINDREPLACEW;

typedef LPFRHOOKPROC * LPFRHOOKPROC;

typedef LPOFNHOOKPROC * LPOFNHOOKPROC;

typedef struct tagOFNW * LPOPENFILENAMEW;

typedef LPPAGEPAINTHOOK * LPPAGEPAINTHOOK;

typedef struct tagPSDW * LPPAGESETUPDLGW;

typedef LPPAGESETUPHOOK * LPPAGESETUPHOOK;

typedef struct tagPDW * LPPRINTDLGW;

typedef LPPRINTHOOKPROC * LPPRINTHOOKPROC;

typedef LPSETUPHOOKPROC * LPSETUPHOOKPROC;

// size=0x48 align=8
struct tagCHOOSECOLORW {
    /* +0x00 */ DWORD lStructSize;
    /* +0x08 */ HWND hwndOwner;
    /* +0x10 */ HWND hInstance;
    /* +0x18 */ COLORREF rgbResult;
    /* +0x20 */ COLORREF *lpCustColors;
    /* +0x28 */ DWORD Flags;
    /* +0x30 */ LPARAM lCustData;
    /* +0x38 */ LPCCHOOKPROC lpfnHook;
    /* +0x40 */ LPCWSTR lpTemplateName;
};

// size=0x68 align=8
struct tagCHOOSEFONTW {
    /* +0x00 */ DWORD lStructSize;
    /* +0x08 */ HWND hwndOwner;
    /* +0x10 */ HDC hDC;
    /* +0x18 */ LPLOGFONTW lpLogFont;
    /* +0x20 */ INT iPointSize;
    /* +0x24 */ DWORD Flags;
    /* +0x28 */ COLORREF rgbColors;
    /* +0x30 */ LPARAM lCustData;
    /* +0x38 */ LPCFHOOKPROC lpfnHook;
    /* +0x40 */ LPCWSTR lpTemplateName;
    /* +0x48 */ HINSTANCE hInstance;
    /* +0x50 */ LPWSTR lpszStyle;
    /* +0x58 */ WORD nFontType;
    /* +0x5a */ WORD ___MISSING_ALIGNMENT__;
    /* +0x5c */ INT nSizeMin;
    /* +0x60 */ INT nSizeMax;
};

// size=0x50 align=8
struct tagFINDREPLACEW {
    /* +0x00 */ DWORD lStructSize;
    /* +0x08 */ HWND hwndOwner;
    /* +0x10 */ HINSTANCE hInstance;
    /* +0x18 */ DWORD Flags;
    /* +0x20 */ LPWSTR lpstrFindWhat;
    /* +0x28 */ LPWSTR lpstrReplaceWith;
    /* +0x30 */ WORD wFindWhatLen;
    /* +0x32 */ WORD wReplaceWithLen;
    /* +0x38 */ LPARAM lCustData;
    /* +0x40 */ LPFRHOOKPROC lpfnHook;
    /* +0x48 */ LPCWSTR lpTemplateName;
};

// size=0x98 align=8
struct tagOFNW {
    /* +0x00 */ DWORD lStructSize;
    /* +0x08 */ HWND hwndOwner;
    /* +0x10 */ HINSTANCE hInstance;
    /* +0x18 */ LPCWSTR lpstrFilter;
    /* +0x20 */ LPWSTR lpstrCustomFilter;
    /* +0x28 */ DWORD nMaxCustFilter;
    /* +0x2c */ DWORD nFilterIndex;
    /* +0x30 */ LPWSTR lpstrFile;
    /* +0x38 */ DWORD nMaxFile;
    /* +0x40 */ LPWSTR lpstrFileTitle;
    /* +0x48 */ DWORD nMaxFileTitle;
    /* +0x50 */ LPCWSTR lpstrInitialDir;
    /* +0x58 */ LPCWSTR lpstrTitle;
    /* +0x60 */ DWORD Flags;
    /* +0x64 */ WORD nFileOffset;
    /* +0x66 */ WORD nFileExtension;
    /* +0x68 */ LPCWSTR lpstrDefExt;
    /* +0x70 */ LPARAM lCustData;
    /* +0x78 */ LPOFNHOOKPROC lpfnHook;
    /* +0x80 */ LPCWSTR lpTemplateName;
    /* +0x88 */ void *pvReserved;
    /* +0x90 */ DWORD dwReserved;
    /* +0x94 */ DWORD FlagsEx;
};

// size=0x78 align=8
struct tagPDW {
    /* +0x00 */ DWORD lStructSize;
    /* +0x08 */ HWND hwndOwner;
    /* +0x10 */ HGLOBAL hDevMode;
    /* +0x18 */ HGLOBAL hDevNames;
    /* +0x20 */ HDC hDC;
    /* +0x28 */ DWORD Flags;
    /* +0x2c */ WORD nFromPage;
    /* +0x2e */ WORD nToPage;
    /* +0x30 */ WORD nMinPage;
    /* +0x32 */ WORD nMaxPage;
    /* +0x34 */ WORD nCopies;
    /* +0x38 */ HINSTANCE hInstance;
    /* +0x40 */ LPARAM lCustData;
    /* +0x48 */ LPPRINTHOOKPROC lpfnPrintHook;
    /* +0x50 */ LPSETUPHOOKPROC lpfnSetupHook;
    /* +0x58 */ LPCWSTR lpPrintTemplateName;
    /* +0x60 */ LPCWSTR lpSetupTemplateName;
    /* +0x68 */ HGLOBAL hPrintTemplate;
    /* +0x70 */ HGLOBAL hSetupTemplate;
};

// size=0x80 align=8
struct tagPSDW {
    /* +0x00 */ DWORD lStructSize;
    /* +0x08 */ HWND hwndOwner;
    /* +0x10 */ HGLOBAL hDevMode;
    /* +0x18 */ HGLOBAL hDevNames;
    /* +0x20 */ DWORD Flags;
    /* +0x24 */ POINT ptPaperSize;
    /* +0x2c */ RECT rtMinMargin;
    /* +0x3c */ RECT rtMargin;
    /* +0x50 */ HINSTANCE hInstance;
    /* +0x58 */ LPARAM lCustData;
    /* +0x60 */ LPPAGESETUPHOOK lpfnPageSetupHook;
    /* +0x68 */ LPPAGEPAINTHOOK lpfnPagePaintHook;
    /* +0x70 */ LPCWSTR lpPageSetupTemplateName;
    /* +0x78 */ HGLOBAL hPageSetupTemplate;
};

