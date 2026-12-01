// Inferred fields for COleResizeBar (size=0x120, own fields at 0xd0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleResizeBar {
    uint8_t _base[0xd0];
    CRectTracker field_d0;  // 3 access(es); {'CRectTracker': 3}
    uint8_t _pad_d8[0x4];
    LONG field_dc;  // 2 access(es); {'undefined8': 4, 'LONG': 2}
    LONG field_e0;  // 2 access(es); {'LONG': 2}
    undefined8 field_e4;  // 4 access(es); {'undefined8': 4, 'undefined4': 2}
    undefined4 field_e8;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_ec[0x8];
    int field_f4;  // 8 access(es); {'int': 8}
    uint8_t _tail[0x28];
};
