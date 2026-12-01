// Inferred fields for CMultiDocTemplate (size=0x110, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMultiDocTemplate {
    uint8_t _base[0xc0];
    undefined8 field_c0;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_c8[0x8];
    CPtrList field_d0;  // 4 access(es); {'undefined **': 1, 'CPtrList': 4}
    uint8_t _pad_d1[0x7];
    undefined8 field_d8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_e0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_e8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_f0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_f8;  // 2 access(es); {'undefined8': 2}
    undefined4 field_100;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_104[0x4];
    int field_108;  // 4 access(es); {'undefined4': 2, 'int': 4}
    uint8_t _tail[0x4];
};
