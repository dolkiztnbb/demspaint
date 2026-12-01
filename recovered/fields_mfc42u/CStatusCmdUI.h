// Inferred fields for CStatusCmdUI (size=0x2c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStatusCmdUI {
    uint8_t _pad_0[0xc];
    int field_c;  // 10 access(es); {'int': 10}
    uint8_t _pad_10[0x10];
    CStatusBar * field_20;  // 5 access(es); {'CStatusBar *': 5}
    undefined4 field_28;  // 2 access(es); {'undefined4': 2}
};
