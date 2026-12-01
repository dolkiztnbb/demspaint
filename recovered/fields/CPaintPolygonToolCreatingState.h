// Inferred fields for CPaintPolygonToolCreatingState (size=0x40, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPaintPolygonToolCreatingState {
    uint8_t _pad_0[0x10];
    tagPOINT field_10;  // 2 access(es); {'tagPOINT': 2}
    uint8_t _pad_18[0x10];
    CDrawShapeOperation * field_28;  // 1 access(es); {'CDrawShapeOperation *': 1, 'tagPOINT': 2, 'LONG': 2, 'int': 2, 'undefined4': 2}
    int field_2c;  // 4 access(es); {'LONG': 2, 'int': 4, 'undefined4': 2}
    uint8_t _pad_30[0x8];
    longlong field_38;  // 32 access(es); {'longlong': 32, 'undefined8': 2}
};
