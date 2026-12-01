// Inferred fields for CGopherLocator (size=0x14, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CGopherLocator {
    uint8_t _pad_0[0x10];
    ulong field_10;  // 2 access(es); {'ulong': 2, 'undefined4': 2}
};
