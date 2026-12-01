// Inferred fields for CGopherFileFind (size=0x48, own fields at 0x38)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CGopherFileFind {
    uint8_t _base[0x38];
    CGopherConnection * field_38;  // 1 access(es); {'CGopherConnection *': 1, 'longlong': 4}
    __uint64 field_40;  // 2 access(es); {'__uint64': 2, 'undefined8': 4}
};
