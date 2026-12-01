// Inferred fields for CFixedAlloc (size=0x18, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFixedAlloc {
    uint8_t _pad_0[0x10];
    void * field_10;  // 1 access(es); {'undefined8': 4, 'void *': 1}
};
