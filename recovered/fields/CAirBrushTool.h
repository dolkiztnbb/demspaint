// Inferred fields for CAirBrushTool (size=0x78, own fields at 0x50)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAirBrushTool {
    uint8_t _base[0x50];
    uint8_t _pad_50[0x20];
    int field_70;  // 4 access(es); {'int': 4, 'undefined4': 2}
    uint8_t _tail[0x4];
};
