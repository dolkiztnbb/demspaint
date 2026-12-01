// Inferred fields for CPrimitiveArc (size=0x20, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPrimitiveArc {
    uint8_t _pad_0[0xc];
    int field_c;  // 10 access(es); {'int': 10, 'undefined4': 4}
    int field_10;  // 10 access(es); {'int': 10, 'undefined4': 4}
    int field_14;  // 8 access(es); {'int': 8, 'undefined4': 4}
    float field_18;  // 8 access(es); {'float': 8}
    float field_1c;  // 10 access(es); {'float': 10}
};
