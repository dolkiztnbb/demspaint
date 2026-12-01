// Inferred fields for COleDataObject (size=0x18, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDataObject {
    uint8_t _pad_0[0x10];
    int field_10;  // 2 access(es); {'int': 2}
    int field_14;  // 2 access(es); {'int': 2}
};
