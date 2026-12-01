// Inferred fields for CPrimitiveBezier (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPrimitiveBezier {
    uint8_t _pad_0[0x10];
    PGSPoint field_10;  // 1 access(es); {'PGSPoint': 1, 'undefined8': 4}
    PGSPoint field_18;  // 1 access(es); {'PGSPoint': 1, 'undefined8': 4}
    PGSPoint field_20;  // 1 access(es); {'PGSPoint': 1, 'undefined8': 4}
};
