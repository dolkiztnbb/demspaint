// Inferred fields for CMiniFrameWnd (size=0x168, own fields at 0x150)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMiniFrameWnd {
    uint8_t _base[0x150];
    int field_150;  // 4 access(es); {'int': 4, 'undefined4': 6}
    uint field_154;  // 6 access(es); {'uint': 6, 'undefined4': 2}
    int field_158;  // 4 access(es); {'int': 4}
    uint8_t _pad_15c[0x4];
    wchar_t * field_160;  // 1 access(es); {'CString': 3, 'wchar_t *': 1, 'longlong': 6}
};
