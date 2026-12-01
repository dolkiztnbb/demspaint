// Inferred fields for COleControlLock (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleControlLock {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_18[0x8];
    undefined8 field_20;  // 2 access(es); {'undefined8': 2}
};
