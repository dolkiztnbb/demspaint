// Inferred fields for CFloatThumbNailView (size=0x168, own fields at 0x150)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFloatThumbNailView {
    uint8_t _base[0x150];
    CWnd * field_150;  // 2 access(es); {'CWnd *': 2, 'longlong': 4}
    uint8_t _tail[0x10];
};
