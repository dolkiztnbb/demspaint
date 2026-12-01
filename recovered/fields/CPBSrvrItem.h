// Inferred fields for CPBSrvrItem (size=0xe8, own fields at 0xe0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPBSrvrItem {
    uint8_t _base[0xe0];
    CBitmapObj * field_e0;  // 3 access(es); {'CBitmapObj *': 3, 'longlong': 10}
};
