// Inferred fields for CEventCallback (size=0x10, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CEventCallback {
    uint8_t _pad_0[0xc];
    ulong field_c;  // 2 access(es); {'ulong': 2}
};
