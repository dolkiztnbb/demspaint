// Inferred fields for CDockState (size=0x60, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDockState {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x10];
    longlong field_18;  // 6 access(es); {'__int64': 2, 'longlong': 6, 'ushort': 2}
    uint8_t _pad_20[0x10];
    int field_30;  // 4 access(es); {'int': 4, 'undefined4': 2}
    int field_34;  // 10 access(es); {'int': 10}
    int field_38;  // 10 access(es); {'int': 10}
    int field_3c;  // 10 access(es); {'int': 10}
    int field_40;  // 10 access(es); {'int': 10}
    uint8_t _pad_44[0x8];
    int field_4c;  // 8 access(es); {'int': 8}
    int field_50;  // 8 access(es); {'int': 8}
    int field_54;  // 4 access(es); {'int': 4, 'undefined8': 2}
    int field_58;  // 4 access(es); {'int': 4}
    uint8_t _tail[0x4];
};
