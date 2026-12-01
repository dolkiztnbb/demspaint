// Inferred fields for CFormView (size=0xd8, own fields at 0xb8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFormView {
    uint8_t _base[0xb8];
    ushort * field_b8;  // 3 access(es); {'ulonglong': 2, 'ushort *': 3, 'undefined8': 2}
    CCreateContext * field_c0;  // 1 access(es); {'undefined8': 8, 'CCreateContext *': 1}
    uint8_t _pad_c8[0x8];
    _AFX_OCC_DIALOG_INFO * field_d0;  // 1 access(es); {'longlong': 2, '_AFX_OCC_DIALOG_INFO *': 1}
};
