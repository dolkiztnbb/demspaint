// Inferred fields for CBmpStream (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CBmpStream {
    uint8_t _pad_0[0x10];
    HGLOBAL field_10;  // 20 access(es); {'HGLOBAL': 20}
    longlong field_18;  // 8 access(es); {'__uint64': 2, 'longlong': 8, 'int': 2, '_struct_22': 2}
    ulonglong field_20;  // 16 access(es); {'ulonglong': 16, 'longlong': 16, '_struct_19': 6}
};
