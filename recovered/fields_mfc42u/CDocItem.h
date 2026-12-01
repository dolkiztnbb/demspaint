// Inferred fields for CDocItem (size=0x48, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDocItem {
    uint8_t _base[0x40];
    longlong field_40;  // 2 access(es); {'longlong': 2}
};
