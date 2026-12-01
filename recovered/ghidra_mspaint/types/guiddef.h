// Types recovered from PDB for: guiddef.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x10 align=4
struct _GUID {
    /* +0x00 */ ulong Data1;
    /* +0x04 */ ushort Data2;
    /* +0x06 */ ushort Data3;
    /* +0x08 */ uchar Data4[8];
};

typedef GUID CLSID;

typedef struct _GUID GUID;

typedef GUID IID;

typedef GUID * LPCGUID;

typedef CLSID * LPCLSID;

