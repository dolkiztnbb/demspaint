// Inferred fields for CCtrlView (size=0x98, own fields at 0x88)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCtrlView {
    uint8_t _base[0x88];
    CString field_88;  // 2 access(es); {'undefined8': 2, 'undefined *': 1, 'CString': 2}
    uint field_90;  // 2 access(es); {'uint': 2, 'ulong': 2}
    uint8_t _tail[0x4];
};
