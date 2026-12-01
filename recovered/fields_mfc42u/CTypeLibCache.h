// Inferred fields for CTypeLibCache (size=0x30, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CTypeLibCache {
    uint8_t _pad_0[0x10];
    ITypeLib * field_10;  // 2 access(es); {'ITypeLib *': 2}
    longlong field_18;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    longlong field_20;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    ITypeInfo * field_28;  // 3 access(es); {'ITypeInfo *': 3}
};
