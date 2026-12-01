// Inferred fields for COleCntrFrameWnd (size=0x158, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleCntrFrameWnd {
    uint8_t _pad_0[0x138];
    int field_138;  // 2 access(es); {'int': 2, 'undefined4': 4}
    uint8_t _pad_13c[0xc];
    uint field_148;  // 4 access(es); {'uint': 4}
    uint8_t _pad_14c[0x4];
    COleIPFrameWnd * field_150;  // 1 access(es); {'COleIPFrameWnd *': 1, 'undefined8': 4, 'longlong': 4}
};
