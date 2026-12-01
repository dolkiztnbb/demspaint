// Inferred fields for CDWordArray (size=0x28, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDWordArray {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    longlong field_10;  // 22 access(es); {'longlong': 22, '__uint64': 2, 'ulonglong': 4, 'undefined8': 2, '__int64': 4}
    __int64 field_18;  // 4 access(es); {'undefined8': 2, '__int64': 4, 'longlong': 2}
    longlong field_20;  // 4 access(es); {'__int64': 2, 'longlong': 4}
};
