// Inferred fields for CFreehandSelectTool (size=0xe0, own fields at 0x50)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFreehandSelectTool {
    uint8_t _base[0x50];
    uint8_t _pad_50[0x10];
    CGdiObject * field_60;  // 3 access(es); {'CGdiObject *': 3, 'longlong': 2}
    CGdiObject * field_68;  // 2 access(es); {'CGdiObject *': 2, 'longlong': 2}
    CObArray field_70;  // 3 access(es); {'CObArray': 3}
    longlong field_78;  // 2 access(es); {'longlong': 2}
    __int64 field_80;  // 4 access(es); {'__int64': 4, 'int': 4, 'undefined8': 2, 'longlong': 2}
    uint8_t _pad_88[0x20];
    int field_a8;  // 8 access(es); {'int': 8, 'undefined8': 6, 'RECT': 2, 'CRect': 1}
    int field_ac;  // 8 access(es); {'int': 8}
    int field_b0;  // 2 access(es); {'undefined8': 6, 'int': 2}
    int field_b4;  // 2 access(es); {'int': 2}
    CRect field_b8;  // 1 access(es); {'undefined8': 2, 'CRect': 1}
    int field_bc;  // 2 access(es); {'int': 2}
    int field_c0;  // 2 access(es); {'undefined8': 4, 'int': 2, 'ulonglong': 2}
    int field_c4;  // 2 access(es); {'int': 2}
    uint8_t _pad_c8[0x10];
    int field_d8;  // 4 access(es); {'int': 4}
    uint8_t _tail[0x4];
};
