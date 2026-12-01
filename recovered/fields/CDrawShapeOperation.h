// Inferred fields for CDrawShapeOperation (size=0xe0, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDrawShapeOperation {
    uint8_t _pad_0[0x10];
    _Node * field_10;  // 1 access(es); {'_Node *': 1}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_20[0x4];
    undefined4 field_24;  // 2 access(es); {'undefined4': 2}
    undefined4 field_28;  // 2 access(es); {'undefined4': 2}
    undefined4 field_2c;  // 2 access(es); {'undefined4': 2}
    undefined4 field_30;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_34[0x4];
    int field_38;  // 4 access(es); {'undefined4': 4, 'int': 4}
    int field_3c;  // 6 access(es); {'undefined4': 4, 'int': 6}
    undefined8 field_40;  // 4 access(es); {'undefined8': 4}
    longlong field_48;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    longlong field_50;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    longlong field_58;  // 2 access(es); {'undefined8': 6, 'longlong': 2}
    int field_60;  // 14 access(es); {'undefined4': 2, 'undefined8': 6, 'int': 14}
    uint8_t _pad_64[0x4];
    int field_68;  // 8 access(es); {'undefined4': 2, 'undefined8': 6, 'int': 8}
    int field_6c;  // 4 access(es); {'undefined4': 2, 'int': 4}
    uint8_t _pad_70[0x8];
    PGSColor field_78;  // 2 access(es); {'undefined8': 4, 'PGSColor': 2}
    undefined8 field_80;  // 4 access(es); {'undefined8': 4}
    undefined8 field_88;  // 4 access(es); {'undefined8': 4}
    undefined8 field_90;  // 4 access(es); {'undefined8': 4}
    undefined8 field_98;  // 4 access(es); {'undefined8': 4}
    undefined8 field_a0;  // 4 access(es); {'undefined8': 4}
    undefined8 field_a8;  // 4 access(es); {'undefined8': 4}
    undefined8 field_b0;  // 4 access(es); {'undefined8': 4}
    int field_b8;  // 2 access(es); {'undefined4': 2, 'int': 2}
    int field_bc;  // 2 access(es); {'undefined4': 2, 'int': 2}
    int field_c0;  // 2 access(es); {'undefined4': 2, 'int': 2}
    int field_c4;  // 2 access(es); {'undefined4': 2, 'int': 2}
    uint8_t _pad_c8[0x4];
    float field_cc;  // 10 access(es); {'undefined4': 2, 'float': 10}
    float field_d0;  // 8 access(es); {'undefined4': 2, 'float': 8}
    float field_d4;  // 8 access(es); {'undefined4': 2, 'float': 8}
    float field_d8;  // 6 access(es); {'undefined4': 2, 'float': 6}
    float field_dc;  // 6 access(es); {'undefined4': 2, 'float': 6}
};
