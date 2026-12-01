// Types recovered from PDB for: prsht.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x60 align=8
struct _PROPSHEETHEADERW_V2 {
    /* +0x00 */ DWORD dwSize;
    /* +0x04 */ DWORD dwFlags;
    /* +0x08 */ HWND hwndParent;
    /* +0x10 */ HINSTANCE hInstance;
    /* +0x18 */ _union_1988 u;
    /* +0x20 */ LPCWSTR pszCaption;
    /* +0x28 */ UINT nPages;
    /* +0x30 */ _union_1989 u2;
    /* +0x38 */ _union_1990 u3;
    /* +0x40 */ PFNPROPSHEETCALLBACK pfnCallback;
    /* +0x48 */ _union_1991 u4;
    /* +0x50 */ HPALETTE hplWatermark;
    /* +0x58 */ _union_1992 u5;
};

// size=0x68 align=8
struct _PROPSHEETPAGEW {
    /* +0x00 */ DWORD dwSize;
    /* +0x04 */ DWORD dwFlags;
    /* +0x08 */ HINSTANCE hInstance;
    /* +0x10 */ _union_1970 u;
    /* +0x18 */ _union_1971 u2;
    /* +0x20 */ LPCWSTR pszTitle;
    /* +0x28 */ DLGPROC pfnDlgProc;
    /* +0x30 */ LPARAM lParam;
    /* +0x38 */ LPFNPSPCALLBACKW pfnCallback;
    /* +0x40 */ UINT *pcRefParent;
    /* +0x48 */ LPCWSTR pszHeaderTitle;
    /* +0x50 */ LPCWSTR pszHeaderSubTitle;
    /* +0x58 */ HANDLE hActCtx;
    /* +0x60 */ _union_1972 u3;
};

// size=0x1 align=1
struct _PSP {
};

typedef struct _PSP * HPROPSHEETPAGE;

typedef LPCPROPSHEETHEADERW_V2 LPCPROPSHEETHEADERW;

typedef PROPSHEETHEADERW_V2 * LPCPROPSHEETHEADERW_V2;

typedef LPCPROPSHEETPAGEW_V4 LPCPROPSHEETPAGEW;

typedef PROPSHEETPAGEW_V4 * LPCPROPSHEETPAGEW_V4;

typedef LPFNPSPCALLBACKW * LPFNPSPCALLBACKW;

typedef PFNPROPSHEETCALLBACK * PFNPROPSHEETCALLBACK;

typedef struct _PROPSHEETHEADERW_V2 PROPSHEETHEADERW_V2;

typedef LPCDLGTEMPLATE PROPSHEETPAGE_RESOURCE;

typedef struct _PROPSHEETPAGEW PROPSHEETPAGEW_V4;

