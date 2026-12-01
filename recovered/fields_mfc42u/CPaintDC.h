// Inferred fields for CPaintDC (size=0x70, own fields at 0x20)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPaintDC {
    uint8_t _base[0x20];
    HWND field_20;  // 2 access(es); {'HWND': 2}
    uint8_t _tail[0x48];
};
