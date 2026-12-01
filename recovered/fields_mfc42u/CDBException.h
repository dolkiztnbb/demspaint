// Inferred fields for CDBException (size=0x28, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDBException {
    uint8_t _base[0x10];
    short field_10;  // 2 access(es); {'short': 2}
    uint8_t _pad_12[0x6];
    wchar_t * field_18;  // 1 access(es); {'undefined *': 1, 'CString': 1, 'wchar_t *': 1}
    CString field_20;  // 1 access(es); {'undefined *': 1, 'CString': 1}
};
