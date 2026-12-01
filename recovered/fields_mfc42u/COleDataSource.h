// Inferred fields for COleDataSource (size=0x54, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDataSource {
    uint8_t _pad_0[0x40];
    longlong field_40;  // 2 access(es); {'void *': 5, 'longlong': 2}
    int field_48;  // 6 access(es); {'uint': 2, 'int': 6}
    uint field_4c;  // 10 access(es); {'uint': 10}
    int field_50;  // 6 access(es); {'int': 6}
};
