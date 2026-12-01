// Inferred fields for CStrokeTool (size=0x94, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStrokeTool {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    longlong field_20;  // 2 access(es); {'undefined8': 2, 'longlong': 2}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    undefined4 field_30;  // 2 access(es); {'undefined4': 2}
    int field_34;  // 2 access(es); {'int': 2, 'uint': 2}
    undefined4 field_38;  // 4 access(es); {'undefined8': 2, 'undefined4': 4}
    uint8_t _pad_3c[0x4];
    int field_40;  // 2 access(es); {'undefined4': 2, 'int': 2}
    uint8_t _pad_44[0xc];
    longlong field_50;  // 2 access(es); {'longlong': 2, 'undefined8': 2}
    longlong field_58;  // 2 access(es); {'longlong': 2, 'undefined8': 2}
    undefined8 field_60;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_68[0x8];
    longlong * field_70;  // 6 access(es); {'_Node *': 2, 'longlong *': 6, 'longlong': 2}
    longlong field_78;  // 12 access(es); {'undefined8': 2, 'longlong': 12, 'ulonglong': 2}
    longlong field_80;  // 6 access(es); {'longlong': 6}
    longlong field_88;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    int field_90;  // 2 access(es); {'int': 2}
};
