// Inferred fields for CDBByteArray (size=0x20, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDBByteArray {
    uint8_t _pad_0[0x10];
    longlong field_10;  // 2 access(es); {'longlong': 2}
    longlong field_18;  // 2 access(es); {'longlong': 2}
};
