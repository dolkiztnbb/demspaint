// Inferred fields for CDefaultFontHelper (size=0x20, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDefaultFontHelper {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    int field_18;  // 8 access(es); {'int': 8, 'undefined4': 2}
    int field_1c;  // 2 access(es); {'int': 2}
};
