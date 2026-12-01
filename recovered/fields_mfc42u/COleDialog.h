// Inferred fields for COleDialog (size=0xc8, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDialog {
    uint8_t _base[0xc0];
    uint field_c0;  // 2 access(es); {'undefined4': 2, 'uint': 2}
    uint8_t _tail[0x4];
};
