// Inferred fields for CRect (size=0x10, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRect {
    uint8_t _pad_0[0xc];
    int field_c;  // 20 access(es); {'int': 20, 'LONG': 2}
};
