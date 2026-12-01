// Inferred fields for COleDropTarget (size=0x5c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDropTarget {
    uint8_t _pad_0[0x40];
    undefined8 field_40;  // 2 access(es); {'undefined8': 2}
    undefined8 field_48;  // 2 access(es); {'undefined8': 2}
    uint field_50;  // 6 access(es); {'uint': 6, 'int': 2, 'undefined4': 2}
    DWORD field_54;  // 6 access(es); {'DWORD': 6}
    uint field_58;  // 6 access(es); {'uint': 6}
};
