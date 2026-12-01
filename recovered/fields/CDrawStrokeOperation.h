// Inferred fields for CDrawStrokeOperation (size=0xac, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDrawStrokeOperation {
    uint8_t _pad_0[0x10];
    _Node * field_10;  // 1 access(es); {'_Node *': 1}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_20[0x4];
    RECT field_24;  // 1 access(es); {'undefined8': 4, 'undefined4': 2, 'RECT': 1}
    undefined4 field_28;  // 2 access(es); {'undefined4': 2}
    undefined8 field_2c;  // 4 access(es); {'undefined8': 4, 'undefined4': 2}
    undefined4 field_30;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_34[0x4];
    PGSBrush * field_38;  // 1 access(es); {'undefined8': 8, 'PGSBrush *': 1}
    PGSBitmap * field_40;  // 2 access(es); {'undefined8': 4, 'PGSBitmap *': 2}
    PGSGraphics * field_48;  // 8 access(es); {'undefined8': 2, 'PGSGraphics *': 8, 'longlong': 4}
    IBitmapResourceManager * field_50;  // 1 access(es); {'IBitmapResourceManager *': 1, 'undefined8': 2}
    int field_58;  // 10 access(es); {'int': 10}
    uint8_t _pad_5c[0xc];
    longlong field_68;  // 24 access(es); {'undefined8': 4, 'void *': 2, 'longlong': 24}
    longlong field_70;  // 22 access(es); {'undefined8': 4, 'longlong': 22}
    longlong field_78;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    uint8_t _pad_80[0x8];
    longlong field_88;  // 8 access(es); {'undefined8': 6, 'void *': 2, 'longlong': 8}
    longlong field_90;  // 4 access(es); {'undefined8': 4, 'longlong': 4}
    longlong field_98;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    undefined2 field_a0;  // 2 access(es); {'undefined2': 2}
    uint8_t _pad_a2[0x2];
    ulong field_a4;  // 2 access(es); {'ulong': 2}
    uint field_a8;  // 2 access(es); {'undefined4': 6, 'uint': 2}
};
