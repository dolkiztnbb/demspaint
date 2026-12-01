// Types recovered from PDB for: xlocinfo.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x20 align=8
struct _Ctypevec {
    /* +0x00 */ uint _Page;
    /* +0x08 */ short *_Table;
    /* +0x10 */ int _Delfl;
    /* +0x18 */ wchar_t *_LocaleName;
};

// size=0x2c align=4
struct _Cvtvec {
    /* +0x00 */ uint _Page;
    /* +0x04 */ uint _Mbcurmax;
    /* +0x08 */ int _Isclocale;
    /* +0x0c */ uchar _Isleadbyte[32];
};

