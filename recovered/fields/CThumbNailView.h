// Inferred fields for CThumbNailView (size=0x90, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CThumbNailView {
    uint8_t _base[0x80];
    CImgWnd * field_80;  // 3 access(es); {'CImgWnd *': 3, 'longlong': 20}
    uint8_t _tail[0x8];
};
