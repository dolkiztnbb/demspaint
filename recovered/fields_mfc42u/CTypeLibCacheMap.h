// Inferred fields for CTypeLibCacheMap (size=0x20, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CTypeLibCacheMap {
    uint8_t _pad_0[0x18];
    __POSITION * field_18;  // 1 access(es); {'longlong': 2, '__POSITION *': 1}
};
