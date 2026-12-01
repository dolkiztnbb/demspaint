// Inferred fields for CPaintTool (size=0x38, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPaintTool {
    uint8_t _pad_0[0x20];
    longlong * field_20;  // 2 access(es); {'longlong': 28, 'longlong *': 2, 'undefined8': 2, 'IToolState *': 1}
    IPaintAppServices * field_28;  // 1 access(es); {'IPaintAppServices *': 1}
    undefined4 field_30;  // 2 access(es); {'undefined4': 2}
    undefined4 field_34;  // 2 access(es); {'undefined4': 2}
};
