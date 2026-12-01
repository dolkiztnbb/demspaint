// Inferred fields for CByteArray (size=0x28, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CByteArray {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    longlong field_10;  // 28 access(es); {'longlong': 28, '__uint64': 2, 'ulonglong': 4, 'undefined8': 2, 'size_t': 2, '__int64': 4}
    __int64 field_18;  // 2 access(es); {'undefined8': 2, '__int64': 2, 'longlong': 2, '__uint64': 2}
    longlong field_20;  // 4 access(es); {'__int64': 2, 'longlong': 4}
};
