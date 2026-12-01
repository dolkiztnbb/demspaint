// Inferred fields for CShapeToolCreatingState (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CShapeToolCreatingState {
    uint8_t _pad_0[0x10];
    int field_10;  // 2 access(es); {'int': 2, 'undefined8': 2}
    int field_14;  // 2 access(es); {'int': 2}
    undefined4 field_18;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_1c[0x4];
    CShapeTool * field_20;  // 3 access(es); {'CShapeTool *': 3, 'longlong': 38}
};
