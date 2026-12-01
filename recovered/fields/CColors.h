// Inferred fields for CColors (size=0x20, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CColors {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    longlong field_10;  // 2 access(es); {'void *': 2, 'undefined8': 2, 'longlong': 2, 'undefined8 *': 1}
    uint8_t _pad_18[0x4];
    int field_1c;  // 4 access(es); {'int': 4, 'undefined4': 2}
};
