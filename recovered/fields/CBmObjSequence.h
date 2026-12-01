// Inferred fields for CBmObjSequence (size=0x34, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CBmObjSequence {
    uint8_t _pad_0[0x10];
    longlong field_10;  // 10 access(es); {'longlong': 10}
    uint8_t _pad_18[0x18];
    int field_30;  // 22 access(es); {'int': 22, 'undefined4': 4}
};
