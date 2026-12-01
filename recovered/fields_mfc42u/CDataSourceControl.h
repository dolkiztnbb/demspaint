// Inferred fields for CDataSourceControl (size=0xb4, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDataSourceControl {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    longlong field_20;  // 8 access(es); {'undefined8': 2, 'longlong': 8}
    longlong field_28;  // 10 access(es); {'undefined8': 2, 'longlong': 10}
    CPtrList field_30;  // 1 access(es); {'undefined **': 1, 'CPtrList': 1}
    uint8_t _pad_31[0x7];
    undefined8 field_38;  // 2 access(es); {'undefined8': 2}
    undefined8 field_40;  // 2 access(es); {'undefined8': 2}
    undefined8 field_48;  // 2 access(es); {'undefined8': 2}
    undefined8 field_50;  // 2 access(es); {'undefined8': 2}
    undefined8 field_58;  // 2 access(es); {'undefined8': 2}
    undefined4 field_60;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_64[0x4];
    undefined8 field_68;  // 2 access(es); {'undefined8': 2}
    undefined4 field_70;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_74[0x4];
    undefined8 field_78;  // 2 access(es); {'undefined8': 2}
    undefined8 field_80;  // 2 access(es); {'undefined8': 2}
    undefined4 field_88;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_8c[0x4];
    longlong field_90;  // 2 access(es); {'undefined8': 2, 'longlong': 2}
    undefined8 field_98;  // 2 access(es); {'undefined8': 2}
    undefined8 field_a0;  // 2 access(es); {'undefined8': 2}
    CDynamicAccessor * field_a8;  // 2 access(es); {'undefined8': 2, 'CDynamicAccessor *': 2}
    undefined4 field_b0;  // 2 access(es); {'undefined4': 2}
};
