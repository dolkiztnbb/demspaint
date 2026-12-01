// Inferred fields for CDragger (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDragger {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    int field_18;  // 2 access(es); {'undefined4': 4, 'int': 2}
    uint8_t _pad_1c[0x4];
    CWnd * field_20;  // 1 access(es); {'CWnd *': 1, 'longlong': 2}
};
