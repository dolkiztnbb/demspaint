// Inferred fields for CDialogBar (size=0xe8, own fields at 0xd0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDialogBar {
    uint8_t _base[0xd0];
    ulonglong field_d0;  // 2 access(es); {'undefined8': 2, 'undefined4': 2, 'ulonglong': 2}
    undefined4 field_d4;  // 2 access(es); {'undefined4': 2}
    _AFX_OCC_DIALOG_INFO * field_d8;  // 1 access(es); {'longlong': 2, '_AFX_OCC_DIALOG_INFO *': 1}
    ushort * field_e0;  // 1 access(es); {'ushort *': 1, 'undefined8': 4}
};
