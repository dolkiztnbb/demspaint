// Inferred fields for CDrawBezierOperation (size=0x12c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDrawBezierOperation {
    uint8_t _pad_0[0x60];
    int field_60;  // 2 access(es); {'int': 2}
    uint8_t _pad_64[0x4];
    int field_68;  // 2 access(es); {'int': 2}
    int field_6c;  // 2 access(es); {'int': 2}
    uint8_t _pad_70[0x28];
    undefined8 field_98;  // 2 access(es); {'undefined8': 2}
    undefined8 field_a0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_a8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_b0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_b8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_c0;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_c8[0x20];
    int field_e8;  // 2 access(es); {'int': 2, 'undefined8': 4}
    int field_ec;  // 2 access(es); {'int': 2}
    undefined8 field_f0;  // 6 access(es); {'undefined8': 6}
    undefined8 field_f8;  // 8 access(es); {'undefined8': 8}
    undefined8 field_100;  // 6 access(es); {'undefined8': 6}
    int field_108;  // 2 access(es); {'int': 2}
    int field_10c;  // 2 access(es); {'int': 2}
    uint8_t _pad_110[0x18];
    int field_128;  // 12 access(es); {'int': 12, 'undefined4': 2}
};
