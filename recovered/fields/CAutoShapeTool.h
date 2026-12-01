// Inferred fields for CAutoShapeTool (size=0x118, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAutoShapeTool {
    uint8_t _pad_0[0x10];
    undefined8 * field_10;  // 1 access(es); {'undefined8 *': 1}
    undefined8 * field_18;  // 1 access(es); {'undefined8 *': 1}
    undefined8 field_20;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_28[0xe8];
    CPaintShape * field_110;  // 1 access(es); {'CPaintShape *': 1}
};
