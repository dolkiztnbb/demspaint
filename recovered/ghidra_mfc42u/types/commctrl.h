// Types recovered from PDB for: commctrl.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x1 align=1
struct _IMAGELIST {
};

// size=0x58 align=8
struct _IMAGELISTDRAWPARAMS {
    /* +0x00 */ DWORD cbSize;
    /* +0x08 */ HIMAGELIST himl;
    /* +0x10 */ int i;
    /* +0x18 */ HDC hdcDst;
    /* +0x20 */ int x;
    /* +0x24 */ int y;
    /* +0x28 */ int cx;
    /* +0x2c */ int cy;
    /* +0x30 */ int xBitmap;
    /* +0x34 */ int yBitmap;
    /* +0x38 */ COLORREF rgbBk;
    /* +0x3c */ COLORREF rgbFg;
    /* +0x40 */ UINT fStyle;
    /* +0x44 */ DWORD dwRop;
    /* +0x48 */ DWORD fState;
    /* +0x4c */ DWORD Frame;
    /* +0x50 */ COLORREF crEffect;
};

typedef struct _IMAGELIST * HIMAGELIST;

typedef struct _IMAGELISTDRAWPARAMS IMAGELISTDRAWPARAMS;

typedef struct tagINITCOMMONCONTROLSEX INITCOMMONCONTROLSEX;

// size=0x8 align=4
struct tagINITCOMMONCONTROLSEX {
    /* +0x00 */ DWORD dwSize;
    /* +0x04 */ DWORD dwICC;
};

