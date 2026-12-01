// Inferred fields for COleIPFrameWnd (size=0x1f0, own fields at 0x150)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleIPFrameWnd {
    uint8_t _base[0x150];
    uint8_t _pad_150[0x8];
    UINT field_158;  // 2 access(es); {'UINT': 2}
    BOOL field_15c;  // 2 access(es); {'BOOL': 2}
    undefined4 field_160;  // 2 access(es); {'undefined4': 2}
    undefined4 field_164;  // 2 access(es); {'undefined4': 2}
    undefined4 field_168;  // 2 access(es); {'undefined4': 2}
    undefined4 field_16c;  // 2 access(es); {'undefined4': 2}
    UINT field_170;  // 2 access(es); {'UINT': 2}
    undefined4 field_174;  // 2 access(es); {'undefined4': 2}
    longlong field_178;  // 4 access(es); {'longlong': 4, 'LPOLEINPLACEFRAME': 2}
    uint8_t _pad_180[0x8];
    CFrameWnd * field_188;  // 4 access(es); {'CFrameWnd *': 4, 'COleIPFrameWnd *': 2}
    uint8_t _pad_190[0x30];
    int field_1c0;  // 8 access(es); {'undefined8': 4, 'int': 8}
    int field_1c4;  // 8 access(es); {'int': 8}
    int field_1c8;  // 8 access(es); {'undefined8': 4, 'int': 8}
    int field_1cc;  // 8 access(es); {'int': 8}
    RECT field_1d0;  // 1 access(es); {'RECT': 1}
    uint8_t _pad_1d8[0x8];
    int field_1e0;  // 2 access(es); {'int': 2, 'undefined4': 4}
    uint8_t _tail[0xc];
};
