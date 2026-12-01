// Inferred fields for CPaintToolManager (size=0xe8, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPaintToolManager {
    uint8_t _pad_0[0x28];
    longlong field_28;  // 12 access(es); {'longlong': 12, 'undefined8': 2}
    uint8_t _pad_30[0x8];
    longlong * field_38;  // 3 access(es); {'_Node *': 1, 'longlong *': 3}
    longlong * field_40;  // 2 access(es); {'undefined8': 2, 'longlong': 12, 'undefined8 *': 2, 'longlong *': 2}
    longlong field_48;  // 4 access(es); {'longlong': 4}
    uint8_t _pad_50[0x60];
    _Node * field_b0;  // 1 access(es); {'undefined8 *': 2, '_Node *': 1, 'longlong *': 1}
    longlong field_b8;  // 10 access(es); {'longlong': 10}
    uint8_t _pad_c0[0x1c];
    int field_dc;  // 2 access(es); {'int': 2}
    RECT field_e0;  // 1 access(es); {'RECT': 1}
};
