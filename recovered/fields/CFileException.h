// Inferred fields for CFileException (size=0x20, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFileException {
    uint8_t _base[0x10];
    undefined4 field_10;  // 2 access(es); {'undefined4': 2}
    undefined4 field_14;  // 2 access(es); {'undefined4': 2}
    CString field_18;  // 3 access(es); {'CString': 3}
};
