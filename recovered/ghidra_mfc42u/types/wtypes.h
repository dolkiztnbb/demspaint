// Types recovered from PDB for: wtypes.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x8 align=4
struct _struct_1715 {
    /* +0x00 */ ulong Lo;
    /* +0x04 */ long Hi;
};

// size=0x2 align=1
struct _struct_1718 {
    /* +0x00 */ BYTE scale;
    /* +0x01 */ BYTE sign;
};

// size=0x8 align=4
struct _struct_1720 {
    /* +0x00 */ ULONG Lo32;
    /* +0x04 */ ULONG Mid32;
};

typedef OLECHAR * BSTR;

typedef WORD CLIPFORMAT;

typedef tagCY CY;

typedef double DATE;

typedef struct tagDEC DECIMAL;

typedef double DOUBLE;

typedef void * HMETAFILEPICT;

typedef OLECHAR * LPCOLESTR;

typedef OLECHAR * LPOLESTR;

typedef WCHAR OLECHAR;

typedef LONG SCODE;

// size=0x10 align=8
struct tagDEC {
    /* +0x00 */ USHORT wReserved;
    /* +0x02 */ _union_1717 u;
    /* +0x04 */ ULONG Hi32;
    /* +0x08 */ _union_1719 u2;
};

typedef DWORD ULONG;

typedef short VARIANT_BOOL;

typedef ushort VARTYPE;

