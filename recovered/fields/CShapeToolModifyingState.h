// Inferred fields for CShapeToolModifyingState (size=0x30, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CShapeToolModifyingState {
    uint8_t _pad_0[0x10];
    tagPOINT field_10;  // 4 access(es); {'undefined4': 4, 'tagPOINT': 4, 'int': 2, 'ulonglong': 2, 'undefined8': 2}
    int field_14;  // 2 access(es); {'undefined4': 4, 'int': 2}
    uint8_t _pad_18[0x4];
    int field_1c;  // 8 access(es); {'undefined4': 16, 'int': 8}
    uint8_t _pad_20[0x4];
    int field_24;  // 8 access(es); {'undefined4': 2, 'int': 8}
    CShapeTool * field_28;  // 2 access(es); {'longlong': 50, 'CShapeTool *': 2, 'undefined8': 2}
};
