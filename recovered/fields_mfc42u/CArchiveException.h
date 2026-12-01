// Inferred fields for CArchiveException (size=0x20, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CArchiveException {
    uint8_t _base[0x10];
    int field_10;  // 6 access(es); {'int': 6}
    uint8_t _pad_14[0x4];
    CString field_18;  // 2 access(es); {'undefined *': 1, 'CString': 2}
};
