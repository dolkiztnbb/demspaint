// Inferred fields for CView (size=0x88, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CView {
    uint8_t _base[0x80];
    CObject * field_80;  // 2 access(es); {'CObject *': 2, 'longlong': 2, 'undefined8': 2}
};
