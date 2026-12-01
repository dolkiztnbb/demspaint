// Inferred fields for CManualAccessor (size=0x38, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CManualAccessor {
    uint8_t _pad_0[0x10];
    void * field_10;  // 1 access(es); {'void *': 1}
    tagDBBINDING * field_18;  // 1 access(es); {'tagDBBINDING *': 1, 'void *': 2, 'undefined8': 2}
    __uint64 field_20;  // 2 access(es); {'__uint64': 2, 'undefined8': 4}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    __uint64 field_30;  // 4 access(es); {'__uint64': 4}
};
