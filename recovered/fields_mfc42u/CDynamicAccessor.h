// Inferred fields for CDynamicAccessor (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDynamicAccessor {
    uint8_t _pad_0[0x10];
    longlong field_10;  // 22 access(es); {'longlong': 22, 'undefined8': 2, 'void *': 1}
    ulonglong field_18;  // 8 access(es); {'ulonglong': 8, '__uint64': 2, 'longlong': 2}
    longlong field_20;  // 42 access(es); {'longlong': 42}
};
