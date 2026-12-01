// Inferred fields for CLineToolModifyingState (size=0x3c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CLineToolModifyingState {
    uint8_t _pad_0[0x10];
    int field_10;  // 2 access(es); {'undefined8': 2, 'int': 2}
    int field_14;  // 2 access(es); {'int': 2}
    uint8_t _pad_18[0x4];
    int field_1c;  // 6 access(es); {'int': 6, 'undefined4': 2}
    uint8_t _pad_20[0x4];
    int field_24;  // 6 access(es); {'int': 6}
    longlong field_28;  // 2 access(es); {'longlong': 2}
    longlong field_30;  // 16 access(es); {'longlong': 16}
    int field_38;  // 4 access(es); {'undefined4': 4, 'int': 4, 'uint': 2}
};
