// Inferred fields for CPropExchange (size=0x14, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropExchange {
    uint8_t _pad_0[0xc];
    int field_c;  // 46 access(es); {'int': 46}
    ulong field_10;  // 5 access(es); {'ulong': 5, 'long': 1, 'undefined4': 2}
};
