// Inferred fields for CPtrList (size=0x38, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPtrList {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    CNode * field_10;  // 3 access(es); {'CNode *': 3, 'undefined8 *': 2, 'undefined8': 4, '__POSITION *': 2}
    longlong field_18;  // 6 access(es); {'longlong': 6, 'undefined8': 2}
    CNode * field_20;  // 2 access(es); {'longlong': 2, 'undefined8': 8, 'CPlex *': 1, 'CNode *': 2}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    int field_30;  // 4 access(es); {'uint': 2, 'int': 4}
    uint8_t _tail[0x4];
};
