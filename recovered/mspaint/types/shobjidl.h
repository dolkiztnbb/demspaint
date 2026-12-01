// Types recovered from PDB for: shobjidl.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x4
enum _SIGDN {
    SIGDN_PARENTRELATIVEPARSING = -2147385343,
    SIGDN_DESKTOPABSOLUTEPARSING = -2147319808,
    SIGDN_PARENTRELATIVEEDITING = -2147282943,
    SIGDN_DESKTOPABSOLUTEEDITING = -2147172352,
    SIGDN_FILESYSPATH = -2147123200,
    SIGDN_URL = -2147057664,
    SIGDN_PARENTRELATIVEFORADDRESSBAR = -2146975743,
    SIGDN_PARENTRELATIVE = -2146959359,
    SIGDN_NORMALDISPLAY = 0
};

// size=0x8 align=8
struct IShellItem {
    /* +0x00 */ struct IShellItemVtbl *lpVtbl;
};

// size=0x40 align=8
struct IShellItemVtbl {
    /* +0x00 */ _func_13395 *QueryInterface;
    /* +0x08 */ _func_13396 *AddRef;
    /* +0x10 */ _func_13397 *Release;
    /* +0x18 */ _func_13398 *BindToHandler;
    /* +0x20 */ _func_13399 *GetParent;
    /* +0x28 */ _func_13400 *GetDisplayName;
    /* +0x30 */ _func_13401 *GetAttributes;
    /* +0x38 */ _func_13402 *Compare;
};

typedef ULONG SFGAOF;

typedef DWORD SICHINTF;

typedef enum _SIGDN SIGDN;

