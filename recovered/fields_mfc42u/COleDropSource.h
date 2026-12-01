// Inferred fields for COleDropSource (size=0x64, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDropSource {
    uint8_t _pad_0[0x48];
    RECT field_48;  // 1 access(es); {'RECT': 1}
    uint8_t _pad_50[0x8];
    int field_58;  // 8 access(es); {'int': 8, 'undefined8': 2, 'uint': 2, 'undefined4': 4}
    uint field_5c;  // 10 access(es); {'uint': 10}
    uint field_60;  // 10 access(es); {'undefined4': 2, 'uint': 10}
};
