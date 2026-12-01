// Inferred fields for CBezierToolCreatingState (size=0x38, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CBezierToolCreatingState {
    uint8_t _pad_0[0x10];
    int field_10;  // 2 access(es); {'int': 2}
    int field_14;  // 2 access(es); {'int': 2}
    uint8_t _pad_18[0x10];
    int field_28;  // 16 access(es); {'undefined4': 2, 'int': 16}
    uint8_t _pad_2c[0x4];
    longlong field_30;  // 24 access(es); {'longlong': 24, 'undefined8': 2}
};
