// Inferred fields for COleException (size=0x18, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleException {
    uint8_t _base[0x10];
    DWORD field_10;  // 2 access(es); {'DWORD': 2}
};
