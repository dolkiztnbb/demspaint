// Inferred fields for CPropertySet (size=0x54, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropertySet {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 6 access(es); {'undefined8': 6}
    int field_18;  // 22 access(es); {'undefined4': 4, 'int': 22}
    uint8_t _pad_1c[0x4];
    CPtrList field_20;  // 8 access(es); {'undefined **': 1, 'CPtrList': 8}
    uint8_t _pad_21[0x7];
    __POSITION * field_28;  // 3 access(es); {'undefined8': 2, '__POSITION *': 3}
    undefined8 field_30;  // 2 access(es); {'undefined8': 2}
    longlong field_38;  // 4 access(es); {'undefined8': 2, 'longlong': 4, 'undefined4': 2}
    undefined8 field_40;  // 2 access(es); {'undefined8': 2}
    undefined8 field_48;  // 2 access(es); {'undefined8': 2}
    undefined4 field_50;  // 2 access(es); {'undefined4': 2}
};
