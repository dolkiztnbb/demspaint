// Inferred fields for CConnectionPoint (size=0x58, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CConnectionPoint {
    uint8_t _pad_0[0x48];
    IUnknown * field_48;  // 1 access(es); {'IUnknown *': 1}
    CObArray * field_50;  // 2 access(es); {'CObArray *': 2}
};
