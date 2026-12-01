// Inferred fields for CObArray (size=0x28, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CObArray {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    longlong field_10;  // 34 access(es); {'longlong': 34, '__uint64': 2, 'undefined8': 2, '__int64': 4}
    __int64 field_18;  // 4 access(es); {'undefined8': 2, '__int64': 4, 'longlong': 2}
    longlong field_20;  // 4 access(es); {'__int64': 2, 'longlong': 4}
};
