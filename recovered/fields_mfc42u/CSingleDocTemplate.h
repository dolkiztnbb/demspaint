// Inferred fields for CSingleDocTemplate (size=0xc8, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSingleDocTemplate {
    uint8_t _base[0xc0];
    CDocument * field_c0;  // 3 access(es); {'CDocument *': 3, 'undefined8': 4}
};
