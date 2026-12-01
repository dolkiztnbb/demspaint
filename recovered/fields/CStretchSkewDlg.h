// Inferred fields for CStretchSkewDlg (size=0xd0, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStretchSkewDlg {
    uint8_t _pad_0[0xc0];
    longlong field_c0;  // 8 access(es); {'longlong': 8}
    uint8_t _pad_c8[0x4];
    int field_cc;  // 3 access(es); {'int': 3}
};
