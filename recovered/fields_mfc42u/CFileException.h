// Inferred fields for CFileException (size=0x20, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFileException {
    uint8_t _base[0x10];
    int field_10;  // 8 access(es); {'int': 8}
    long field_14;  // 4 access(es); {'long': 4}
    CString field_18;  // 2 access(es); {'undefined *': 1, 'CString': 2}
};
