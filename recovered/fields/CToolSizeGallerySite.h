// Inferred fields for CToolSizeGallerySite (size=0x24, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CToolSizeGallerySite {
    uint8_t _pad_0[0x18];
    CAttribute * field_18;  // 1 access(es); {'longlong': 8, 'CAttribute *': 1, 'undefined8': 2}
    int field_20;  // 4 access(es); {'int': 4}
};
