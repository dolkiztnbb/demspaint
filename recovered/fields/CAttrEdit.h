// Inferred fields for CAttrEdit (size=0xb8, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAttrEdit {
    uint8_t _base[0x80];
    int field_80;  // 2 access(es); {'int': 2}
    RECT field_84;  // 1 access(es); {'RECT': 1}
    undefined8 field_8c;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_94[0x4];
    CTedit * field_98;  // 2 access(es); {'CTedit *': 2, 'longlong': 12}
    undefined4 field_a0;  // 2 access(es); {'undefined4': 2}
    undefined4 field_a4;  // 2 access(es); {'undefined4': 2}
    int field_a8;  // 2 access(es); {'int': 2}
    int field_ac;  // 2 access(es); {'int': 2}
    undefined4 field_b0;  // 8 access(es); {'undefined4': 8}
    uint8_t _tail[0x4];
};
