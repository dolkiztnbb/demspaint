// Inferred fields for COleSafeArray (size=0x20, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleSafeArray {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 6 access(es); {'undefined8': 6}
    undefined4 field_18;  // 6 access(es); {'undefined8': 4, 'undefined4': 6}
    ulong field_1c;  // 2 access(es); {'undefined4': 4, 'ulong': 2}
};
