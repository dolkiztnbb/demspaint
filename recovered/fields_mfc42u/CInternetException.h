// Inferred fields for CInternetException (size=0x20, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CInternetException {
    uint8_t _base[0x10];
    DWORD field_10;  // 4 access(es); {'ulong': 2, 'DWORD': 4, 'int': 2}
    uint8_t _tail[0x8];
};
