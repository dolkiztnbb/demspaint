// Inferred fields for CPBFrame (size=0x960, own fields at 0x150)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPBFrame {
    uint8_t _base[0x150];
    uint8_t _pad_150[0x8];
    LONG field_158;  // 2 access(es); {'LONG': 2}
    LONG field_15c;  // 2 access(es); {'LONG': 2}
    ulonglong field_160;  // 2 access(es); {'ulonglong': 2}
    int field_168;  // 4 access(es); {'int': 4, 'undefined4': 2}
    int field_16c;  // 4 access(es); {'int': 4, 'undefined4': 2}
    CStatBar field_170;  // 2 access(es); {'CStatBar': 2}
    uint8_t _pad_171[0x3f];
    HWND field_1b0;  // 4 access(es); {'HWND': 4}
    uint8_t _pad_1b8[0x638];
    uint field_7f0;  // 4 access(es); {'uint': 4}
    uint8_t _pad_7f4[0x14];
    undefined8 field_808;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_810[0xa8];
    longlong field_8b8;  // 4 access(es); {'longlong': 4}
    uint8_t _pad_8c0[0x8];
    CColorGallerySite field_8c8;  // 1 access(es); {'CColorGallerySite': 1}
    uint8_t _pad_8c9[0x7b];
    ulong field_944;  // 4 access(es); {'ulong': 4}
    uint8_t _tail[0x18];
};
