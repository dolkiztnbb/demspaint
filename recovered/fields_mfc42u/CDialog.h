// Inferred fields for CDialog (size=0xc0, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDialog {
    uint8_t _base[0x80];
    int field_80;  // 10 access(es); {'uint': 6, 'int': 10}
    uint8_t _pad_84[0x4];
    ushort * field_88;  // 2 access(es); {'ulonglong': 2, 'ushort *': 2}
    void * field_90;  // 1 access(es); {'void *': 1}
    DLGTEMPLATE * field_98;  // 1 access(es); {'DLGTEMPLATE *': 1}
    void * field_a0;  // 2 access(es); {'void *': 2}
    CWnd * field_a8;  // 4 access(es); {'CWnd *': 4, 'longlong': 4}
    uint8_t _pad_b0[0x8];
    _AFX_OCC_DIALOG_INFO * field_b8;  // 1 access(es); {'longlong': 2, '_AFX_OCC_DIALOG_INFO *': 1}
};
