// Inferred fields for CTestCmdUI (size=0x44, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CTestCmdUI {
    uint8_t _pad_0[0x28];
    undefined4 field_28;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_2c[0x14];
    int field_40;  // 2 access(es); {'int': 2}
};
