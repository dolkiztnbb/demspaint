// Inferred fields for CPaintPreviewView (size=0x1a8, own fields at 0x198)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPaintPreviewView {
    uint8_t _base[0x198];
    HCURSOR field_198;  // 2 access(es); {'HCURSOR': 2}
    HCURSOR field_1a0;  // 2 access(es); {'HCURSOR': 2}
};
