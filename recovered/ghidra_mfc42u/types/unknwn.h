// Types recovered from PDB for: unknwn.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x8 align=8
struct IUnknown {
    /* +0x00 */ struct IUnknownVtbl *lpVtbl;
};

// size=0x18 align=8
struct IUnknownVtbl {
    /* +0x00 */ _func_5156 *QueryInterface;
    /* +0x08 */ _func_5157 *AddRef;
    /* +0x10 */ _func_5158 *Release;
};

typedef struct IUnknown * LPUNKNOWN;

