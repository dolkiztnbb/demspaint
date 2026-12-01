// Inferred fields for CCommandLineInfo (size=0x38, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCommandLineInfo {
    uint8_t _pad_0[0xc];
    int field_c;  // 2 access(es); {'int': 2, 'undefined4': 2}
    int field_10;  // 2 access(es); {'int': 2, 'undefined4': 2}
    int field_14;  // 6 access(es); {'int': 6, 'undefined4': 10}
    longlong field_18;  // 6 access(es); {'longlong': 6, 'CString': 2}
    longlong field_20;  // 4 access(es); {'longlong': 4, 'CString': 2}
    longlong field_28;  // 4 access(es); {'longlong': 4, 'CString': 2}
    CString field_30;  // 2 access(es); {'CString': 2}
};
