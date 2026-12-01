// Inferred fields for CRulerBar (size=0x110, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRulerBar {
    uint8_t _base[0x80];
    int field_80;  // 14 access(es); {'RulerStyle': 2, 'int': 14}
    uint8_t _pad_84[0x4];
    CGdiObject field_88;  // 1 access(es); {'undefined **': 1, 'CGdiObject': 1}
    uint8_t _pad_89[0x7];
    undefined8 field_90;  // 2 access(es); {'undefined8': 2}
    CGdiObject field_98;  // 1 access(es); {'undefined **': 1, 'CGdiObject': 1}
    uint8_t _pad_99[0x7];
    undefined8 field_a0;  // 2 access(es); {'undefined8': 2}
    CGdiObject field_a8;  // 1 access(es); {'undefined **': 1, 'CGdiObject': 1}
    uint8_t _pad_a9[0x7];
    undefined8 field_b0;  // 2 access(es); {'undefined8': 2}
    CGdiObject field_b8;  // 1 access(es); {'undefined **': 1, 'CGdiObject': 1}
    uint8_t _pad_b9[0x7];
    undefined8 field_c0;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_c8[0x8];
    undefined8 field_d0;  // 2 access(es); {'undefined8': 2}
    undefined4 field_d8;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_dc[0x4];
    undefined8 field_e0;  // 10 access(es); {'undefined8': 10}
    undefined8 field_e8;  // 10 access(es); {'undefined8': 10}
    undefined4 field_f0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_f4[0x4];
    int field_f8;  // 8 access(es); {'undefined8': 2, 'int': 8}
    int field_fc;  // 8 access(es); {'int': 8}
    double field_100;  // 10 access(es); {'undefined8': 2, 'double': 10}
    uint8_t _tail[0x8];
};
