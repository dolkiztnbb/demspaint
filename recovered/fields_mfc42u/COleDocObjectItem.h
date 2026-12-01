// Inferred fields for COleDocObjectItem (size=0x100, own fields at 0xd8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDocObjectItem {
    uint8_t _base[0xd8];
    CMenu * field_d8;  // 1 access(es); {'undefined8': 2, 'longlong': 6, 'CMenu *': 1}
    undefined8 field_e0;  // 2 access(es); {'undefined8': 2}
    IUnknown * field_e8;  // 1 access(es); {'undefined8': 4, 'IUnknown *': 1}
    undefined4 field_f0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_f4[0x4];
    undefined ** field_f8;  // 1 access(es); {'undefined **': 1}
};
