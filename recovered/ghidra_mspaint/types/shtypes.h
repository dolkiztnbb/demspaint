// Types recovered from PDB for: shtypes.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x3 align=1
struct _ITEMIDLIST {
    /* +0x00 */ SHITEMID mkid;
};

// size=0x3 align=1
struct _SHITEMID {
    /* +0x00 */ USHORT cb;
    /* +0x02 */ BYTE abID[1];
};

typedef struct _ITEMIDLIST ITEMIDLIST;

typedef ITEMIDLIST * LPCITEMIDLIST;

typedef ITEMIDLIST * LPITEMIDLIST;

typedef struct _SHITEMID SHITEMID;

