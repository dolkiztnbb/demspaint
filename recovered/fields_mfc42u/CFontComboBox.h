// Inferred fields for CFontComboBox (size=0xa0, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFontComboBox {
    uint8_t _pad_0[0x40];
    HWND field_40;  // 12 access(es); {'HWND': 12}
    uint8_t _pad_48[0x38];
    CBitmap field_80;  // 1 access(es); {'CBitmap': 1}
    CBitmap field_90;  // 1 access(es); {'CBitmap': 1}
};
