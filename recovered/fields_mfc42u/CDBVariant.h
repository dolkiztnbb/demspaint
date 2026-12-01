// Inferred fields for CDBVariant (size=0x18, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDBVariant {
    uint8_t _pad_0[0x10];
    CString * field_10;  // 1 access(es); {'undefined8 *': 2, 'longlong': 6, 'CString *': 1, 'void *': 1}
};
