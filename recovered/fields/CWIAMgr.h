// Inferred fields for CWIAMgr (size=0x2c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CWIAMgr {
    uint8_t _pad_0[0x20];
    undefined8 field_20;  // 4 access(es); {'undefined8': 4}
    undefined4 field_28;  // 4 access(es); {'undefined4': 4}
};
