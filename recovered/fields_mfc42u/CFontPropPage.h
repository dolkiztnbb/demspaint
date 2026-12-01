// Inferred fields for CFontPropPage (size=0x480, own fields at 0x1a8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFontPropPage {
    uint8_t _base[0x1a8];
    CWnd field_1a8;  // 1 access(es); {'CWnd': 1, 'CComboBox': 1}
    CWnd field_228;  // 1 access(es); {'CWnd': 1}
    CWnd field_2a8;  // 1 access(es); {'CWnd': 1}
    HWND field_2e8;  // 8 access(es); {'HWND': 8}
    uint8_t _pad_2f0[0x38];
    CWnd field_328;  // 1 access(es); {'CWnd': 1, 'CSizeComboBox': 1}
    CWnd field_3a8;  // 1 access(es); {'CWnd': 1, 'CFontComboBox': 1}
    uint8_t _pad_428[0x38];
    uint field_460;  // 2 access(es); {'uint': 2, 'undefined4': 8}
    uint field_464;  // 2 access(es); {'undefined4': 4, 'uint': 2}
    uint8_t _pad_468[0x4];
    int field_46c;  // 2 access(es); {'undefined4': 4, 'int': 2}
    int field_470;  // 2 access(es); {'undefined4': 4, 'int': 2}
    uint8_t _pad_474[0x4];
    CString field_478;  // 1 access(es); {'CString': 1}
};
