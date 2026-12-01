// Inferred fields for CRectTracker (size=0x4c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRectTracker {
    uint8_t _pad_0[0xc];
    int field_c;  // 10 access(es); {'int': 10, 'undefined8': 8, 'tagRECT': 1, 'RECT': 2}
    int field_10;  // 14 access(es); {'int': 14, 'LONG': 4}
    int field_14;  // 12 access(es); {'int': 12, 'undefined8': 12, 'LONG': 4}
    int field_18;  // 12 access(es); {'int': 12, 'LONG': 4}
    int field_1c;  // 4 access(es); {'int': 4}
    int field_20;  // 4 access(es); {'int': 4}
    int field_24;  // 2 access(es); {'int': 2}
    int field_28;  // 4 access(es); {'int': 4, 'undefined4': 4}
    tagRECT field_2c;  // 1 access(es); {'undefined8': 2, 'tagRECT': 1}
    undefined8 field_34;  // 2 access(es); {'undefined8': 2}
    tagSIZE field_3c;  // 4 access(es); {'tagSIZE': 4}
    int field_44;  // 2 access(es); {'int': 2, 'undefined4': 6, 'undefined8': 2}
    int field_48;  // 8 access(es); {'int': 8, 'uint': 2, 'undefined4': 2}
};
