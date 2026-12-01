// Inferred fields for CPropertySection (size=0x90, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropertySection {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    int field_14;  // 20 access(es); {'int': 20, 'undefined4': 2}
    CPtrList field_18;  // 7 access(es); {'undefined **': 1, 'CPtrList': 7}
    uint8_t _pad_19[0x7];
    __POSITION * field_20;  // 3 access(es); {'undefined8': 2, '__POSITION *': 3}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    longlong field_30;  // 4 access(es); {'undefined8': 2, 'longlong': 4, 'undefined4': 2}
    undefined8 field_38;  // 2 access(es); {'undefined8': 2}
    undefined8 field_40;  // 2 access(es); {'undefined8': 2}
    undefined4 field_48;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_4c[0x4];
    CMapStringToPtr field_50;  // 3 access(es); {'undefined **': 1, 'CMapStringToPtr': 3, 'CMapStringToOb': 1}
    uint8_t _pad_51[0x7];
    undefined8 field_58;  // 2 access(es); {'undefined8': 2}
    undefined4 field_60;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_64[0x4];
    __POSITION * field_68;  // 1 access(es); {'undefined8': 4, 'longlong': 2, '__POSITION *': 1}
    undefined8 field_70;  // 2 access(es); {'undefined8': 2}
    undefined8 field_78;  // 2 access(es); {'undefined8': 2}
    undefined4 field_80;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_84[0x4];
    CString field_88;  // 3 access(es); {'undefined *': 1, 'CString': 3}
};
