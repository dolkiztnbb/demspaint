// Inferred fields for CColorButton (size=0x8c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CColorButton {
    uint8_t _pad_0[0x40];
    HWND field_40;  // 4 access(es); {'HWND': 4}
    uint8_t _pad_48[0x38];
    int field_80;  // 4 access(es); {'int': 4}
    COLORREF field_84;  // 2 access(es); {'COLORREF': 2}
};
