// Inferred fields for CRecentFileList (size=0x38, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRecentFileList {
    uint8_t _pad_0[0x10];
    ulonglong * field_10;  // 1 access(es); {'ulonglong *': 1, 'longlong': 20, 'longlong *': 1, 'CString *': 1}
    CString field_18;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    CString field_20;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    uint field_28;  // 2 access(es); {'uint': 2}
    int field_2c;  // 8 access(es); {'int': 8}
    CString field_30;  // 1 access(es); {'undefined *': 1, 'CString': 1}
};
