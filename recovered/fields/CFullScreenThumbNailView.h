// Inferred fields for CFullScreenThumbNailView (size=0x168, own fields at 0x150)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFullScreenThumbNailView {
    uint8_t _base[0x150];
    LONG_PTR field_150;  // 4 access(es); {'LONG_PTR': 4, 'ULONG_PTR': 2}
    undefined4 field_158;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_15c[0x4];
    CWnd * field_160;  // 2 access(es); {'longlong': 8, 'CWnd *': 2}
};
