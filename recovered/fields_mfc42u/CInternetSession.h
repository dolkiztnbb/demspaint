// Inferred fields for CInternetSession (size=0x28, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CInternetSession {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    longlong field_10;  // 4 access(es); {'void *': 5, 'longlong': 4, 'undefined8': 10}
    longlong field_18;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    int field_20;  // 4 access(es); {'undefined4': 6, 'int': 4}
    uint8_t _tail[0x4];
};
