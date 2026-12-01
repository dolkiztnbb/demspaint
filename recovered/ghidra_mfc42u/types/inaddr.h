// Types recovered from PDB for: inaddr.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x4 align=1
struct _struct_1249 {
    /* +0x00 */ UCHAR s_b1;
    /* +0x01 */ UCHAR s_b2;
    /* +0x02 */ UCHAR s_b3;
    /* +0x03 */ UCHAR s_b4;
};

// size=0x4 align=2
struct _struct_1250 {
    /* +0x00 */ USHORT s_w1;
    /* +0x02 */ USHORT s_w2;
};

// size=0x4 align=4
struct in_addr {
    /* +0x00 */ _union_1248 S_un;
};

