// Types recovered from PDB for: shellapi.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x2b8 align=8
struct _SHFILEINFOW {
    /* +0x00 */ HICON hIcon;
    /* +0x08 */ int iIcon;
    /* +0x0c */ DWORD dwAttributes;
    /* +0x10 */ WCHAR szDisplayName[260];
    /* +0x218 */ WCHAR szTypeName[80];
};

typedef struct HDROP__ * HDROP;

// size=0x4 align=4
struct HDROP__ {
    /* +0x00 */ int unused;
};

typedef struct _SHFILEINFOW SHFILEINFOW;

