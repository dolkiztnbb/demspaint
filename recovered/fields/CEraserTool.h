// Inferred fields for CEraserTool (size=0x70, own fields at 0x50)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CEraserTool {
    uint8_t _base[0x50];
    uint8_t _pad_50[0x8];
    longlong field_58;  // 2 access(es); {'void *': 2, 'undefined8': 2, 'longlong': 2}
    longlong field_60;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    undefined8 field_68;  // 2 access(es); {'undefined8': 2}
};
