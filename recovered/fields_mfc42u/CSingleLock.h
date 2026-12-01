// Inferred fields for CSingleLock (size=0x14, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSingleLock {
    uint8_t _pad_0[0x10];
    int field_10;  // 4 access(es); {'int': 4, 'uint': 2, 'undefined4': 4}
};
