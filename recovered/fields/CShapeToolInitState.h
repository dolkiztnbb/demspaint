// Inferred fields for CShapeToolInitState (size=0x18, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CShapeToolInitState {
    uint8_t _pad_0[0x10];
    longlong field_10;  // 6 access(es); {'longlong': 6}
};
