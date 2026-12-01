// Inferred fields for CStringList (size=0x38, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStringList {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    CNode * field_10;  // 3 access(es); {'undefined8': 4, 'CNode *': 3, 'undefined8 *': 2, '__POSITION *': 2}
    longlong field_18;  // 4 access(es); {'undefined8': 2, 'longlong': 4, '__uint64': 2}
    CNode * field_20;  // 2 access(es); {'undefined8': 8, 'CNode *': 2, 'longlong': 2, 'CPlex *': 1}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    int field_30;  // 4 access(es); {'int': 4, 'uint': 2}
    uint8_t _tail[0x4];
};
