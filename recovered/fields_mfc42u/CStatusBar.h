// Inferred fields for CStatusBar (size=0xd8, own fields at 0xd0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStatusBar {
    uint8_t _base[0xd0];
    int field_d0;  // 6 access(es); {'int': 6}
    uint8_t _tail[0x4];
};
