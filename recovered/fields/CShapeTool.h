// Inferred fields for CShapeTool (size=0x110, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CShapeTool {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    undefined8 field_20;  // 2 access(es); {'undefined8': 2}
    undefined8 field_28;  // 20 access(es); {'undefined8': 20}
    undefined4 field_30;  // 2 access(es); {'undefined4': 2}
    int field_34;  // 2 access(es); {'int': 2}
    longlong field_38;  // 2 access(es); {'undefined8': 16, 'longlong': 2}
    undefined8 field_40;  // 2 access(es); {'undefined8': 2}
    longlong field_48;  // 10 access(es); {'undefined8': 2, 'longlong': 10}
    longlong field_50;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    longlong field_58;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    CAttribute * field_60;  // 1 access(es); {'undefined8': 2, 'longlong': 4, 'CAttribute *': 1}
    CAttribute * field_68;  // 1 access(es); {'undefined8': 2, 'longlong': 4, 'CAttribute *': 1}
    longlong field_70;  // 6 access(es); {'undefined8': 2, 'longlong': 6}
    longlong field_78;  // 10 access(es); {'undefined8': 2, 'longlong': 10}
    longlong field_80;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    longlong field_88;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    longlong field_90;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    longlong field_98;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    longlong field_a0;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    longlong field_a8;  // 6 access(es); {'undefined8': 2, 'longlong': 6}
    undefined8 field_b0;  // 2 access(es); {'undefined8': 2}
    double field_b8;  // 2 access(es); {'double': 2}
    undefined ** field_c0;  // 1 access(es); {'undefined **': 1}
    uint8_t _pad_c8[0x8];
    int field_d0;  // 2 access(es); {'undefined4': 2, 'int': 2, 'uint': 2}
    uint8_t _pad_d4[0x4];
    undefined ** field_d8;  // 1 access(es); {'undefined **': 1}
    undefined4 field_e0;  // 4 access(es); {'undefined4': 4}
    uint8_t _pad_e4[0x4];
    int field_e8;  // 2 access(es); {'undefined4': 2, 'int': 2, 'uint': 2}
    uint8_t _pad_ec[0xc];
    longlong field_f8;  // 20 access(es); {'longlong': 20, 'undefined8': 2}
    longlong field_100;  // 2 access(es); {'longlong': 2, 'undefined8': 2, 'undefined4 *': 6}
    longlong field_108;  // 6 access(es); {'undefined8': 2, 'longlong': 6}
};
