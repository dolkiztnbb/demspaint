// Inferred fields for CDataCallback (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDataCallback {
    uint8_t _pad_0[0x10];
    HGLOBAL field_10;  // 6 access(es); {'HGLOBAL': 6}
    ulong field_18;  // 2 access(es); {'ulong': 2}
    uint8_t _pad_1c[0x4];
    longlong field_20;  // 4 access(es); {'longlong': 4, 'undefined8': 2}
};
