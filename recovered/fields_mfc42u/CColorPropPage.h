// Inferred fields for CColorPropPage (size=0xb30, own fields at 0x1a8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CColorPropPage {
    uint8_t _base[0x1a8];
    CWnd field_1a8;  // 1 access(es); {'CWnd': 1}
    HWND field_1e8;  // 12 access(es); {'HWND': 12}
    uint8_t _pad_1f0[0x38];
    CWnd field_228;  // 1 access(es); {'CWnd': 1, 'CComboBox': 1}
    uint8_t _pad_2a8[0x880];
    CColorButton * field_b28;  // 1 access(es); {'HWND': 4, 'longlong': 6, 'CColorButton *': 1}
};
