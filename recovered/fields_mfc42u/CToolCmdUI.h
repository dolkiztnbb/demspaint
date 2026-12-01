// Inferred fields for CToolCmdUI (size=0x2c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CToolCmdUI {
    uint8_t _pad_0[0xc];
    int field_c;  // 8 access(es); {'int': 8}
    uint8_t _pad_10[0x10];
    CToolBar * field_20;  // 2 access(es); {'CToolBar *': 2}
    undefined4 field_28;  // 2 access(es); {'undefined4': 2}
};
