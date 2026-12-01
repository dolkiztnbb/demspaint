// Inferred fields for COleServerItem (size=0xe0, own fields at 0x48)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleServerItem {
    uint8_t _base[0x48];
    undefined4 field_48;  // 2 access(es); {'undefined4': 2, 'undefined8': 2}
    undefined4 field_4c;  // 2 access(es); {'undefined4': 2}
    undefined4 field_50;  // 2 access(es); {'undefined4': 2}
    int field_54;  // 2 access(es); {'int': 2}
    undefined * field_58;  // 1 access(es); {'undefined *': 1}
    longlong field_60;  // 8 access(es); {'undefined8': 2, 'longlong': 8}
    longlong field_68;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    COleDataSource field_70;  // 1 access(es); {'COleDataSource': 1}
    uint8_t _pad_71[0x4f];
    undefined4 field_c0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_c4[0xc];
    undefined ** field_d0;  // 1 access(es); {'undefined **': 1}
    undefined ** field_d8;  // 1 access(es); {'undefined **': 1}
};
