// Inferred fields for CUIntArray (size=0x28, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CUIntArray {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    longlong field_10;  // 8 access(es); {'longlong': 8, '__int64': 2}
    uint8_t _tail[0x10];
};
