// Inferred fields for CCmdUI (size=0x2c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCmdUI {
    uint8_t _pad_0[0xc];
    UINT field_c;  // 10 access(es); {'UINT': 10}
    longlong field_10;  // 18 access(es); {'longlong': 18}
    longlong field_18;  // 8 access(es); {'longlong': 8}
    CWnd * field_20;  // 2 access(es); {'longlong': 8, 'CWnd *': 2}
    int field_28;  // 2 access(es); {'undefined4': 4, 'int': 2}
};
