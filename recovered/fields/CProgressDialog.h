// Inferred fields for CProgressDialog (size=0x58, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CProgressDialog {
    uint8_t _pad_0[0x10];
    CProgressCtrl field_10;  // 1 access(es); {'CProgressCtrl': 1}
    uint8_t _pad_11[0x3f];
    HWND field_50;  // 4 access(es); {'HWND': 4}
};
