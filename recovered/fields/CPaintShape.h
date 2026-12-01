// Inferred fields for CPaintShape (size=0x20, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPaintShape {
    uint8_t _pad_0[0x10];
    longlong * field_10;  // 2 access(es); {'_Node *': 1, 'longlong *': 2, 'longlong': 2}
    longlong field_18;  // 6 access(es); {'longlong': 6}
};
