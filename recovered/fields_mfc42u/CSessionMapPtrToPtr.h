// Inferred fields for CSessionMapPtrToPtr (size=0x39, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSessionMapPtrToPtr {
    uint8_t _pad_0[0x38];
    CCriticalSection field_38;  // 1 access(es); {'CCriticalSection': 1}
};
