// Inferred fields for CAsyncPropExchange (size=0x14, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAsyncPropExchange {
    uint8_t _pad_0[0xc];
    undefined4 field_c;  // 2 access(es); {'undefined4': 2}
    ulong field_10;  // 6 access(es); {'ulong': 6}
};
