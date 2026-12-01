// Inferred fields for CImgTool (size=0x50, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CImgTool {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x4];
    int field_c;  // 2 access(es); {'int': 2}
    uint8_t _pad_10[0xc];
    int field_1c;  // 2 access(es); {'int': 2}
    int field_20;  // 6 access(es); {'int': 6}
    int field_24;  // 2 access(es); {'int': 2, 'undefined4': 2}
    int field_28;  // 2 access(es); {'int': 2}
    int field_2c;  // 2 access(es); {'int': 2}
    int field_30;  // 2 access(es); {'int': 2}
    int field_34;  // 2 access(es); {'int': 2}
    uint field_38;  // 4 access(es); {'uint': 4, 'int': 2}
    uint8_t _tail[0x14];
};
