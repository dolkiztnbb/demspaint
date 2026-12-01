// Inferred fields for CDockContext (size=0xc4, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDockContext {
    uint8_t _pad_0[0x10];
    ulonglong field_10;  // 2 access(es); {'ulonglong': 2, 'tagRECT': 1}
    ulonglong field_18;  // 2 access(es); {'ulonglong': 2}
    tagSIZE field_20;  // 4 access(es); {'tagSIZE': 4}
    int field_28;  // 2 access(es); {'int': 2, 'uint': 2}
    int field_2c;  // 6 access(es); {'LONG': 2, 'undefined4': 2, 'undefined8': 6, 'int': 6}
    int field_30;  // 6 access(es); {'LONG': 4, 'undefined4': 2, 'int': 6}
    ulonglong field_34;  // 6 access(es); {'LONG': 4, 'undefined4': 2, 'ulonglong': 6, 'undefined8': 4, 'int': 6}
    int field_38;  // 6 access(es); {'LONG': 4, 'undefined4': 2, 'int': 6}
    int field_3c;  // 6 access(es); {'LONG': 2, 'undefined4': 2, 'undefined8': 6, 'int': 6}
    int field_40;  // 6 access(es); {'LONG': 4, 'undefined4': 2, 'int': 6}
    ulonglong field_44;  // 6 access(es); {'LONG': 4, 'undefined4': 2, 'ulonglong': 6, 'undefined8': 4, 'int': 6}
    int field_48;  // 6 access(es); {'LONG': 4, 'undefined4': 2, 'int': 6}
    LONG field_4c;  // 6 access(es); {'LONG': 6, 'undefined8': 8, 'tagRECT': 2}
    LONG field_50;  // 6 access(es); {'LONG': 6, 'int': 2}
    LONG field_54;  // 6 access(es); {'LONG': 6, 'undefined8': 4, 'ulonglong': 4, 'int': 2}
    LONG field_58;  // 6 access(es); {'LONG': 6, 'int': 2}
    int field_5c;  // 4 access(es); {'LONG': 2, 'undefined8': 4, 'tagRECT': 1, 'undefined4': 2, 'int': 4}
    int field_60;  // 4 access(es); {'LONG': 2, 'undefined4': 2, 'int': 4}
    uint8_t _pad_64[0x4];
    int field_68;  // 6 access(es); {'LONG': 2, 'int': 6}
    uint8_t _pad_6c[0x4];
    CControlBar * field_70;  // 1 access(es); {'CControlBar *': 1, 'longlong': 4, 'undefined8': 16}
    CFrameWnd * field_78;  // 1 access(es); {'undefined8': 2, 'CFrameWnd *': 1}
    uint field_80;  // 4 access(es); {'uint': 4}
    uint field_84;  // 6 access(es); {'uint': 6, 'ulong': 6, 'undefined4': 2}
    uint field_88;  // 6 access(es); {'uint': 6}
    int field_8c;  // 7 access(es); {'int': 7, 'undefined4': 2}
    int field_90;  // 5 access(es); {'int': 5}
    uint8_t _pad_94[0x4];
    CDC * field_98;  // 5 access(es); {'undefined8': 2, 'CDC *': 5}
    undefined4 field_a0;  // 4 access(es); {'undefined4': 4}
    int field_a4;  // 4 access(es); {'undefined4': 2, 'int': 4}
    undefined8 field_a8;  // 2 access(es); {'undefined8': 2}
    undefined4 field_b0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_b4[0x8];
    uint field_bc;  // 2 access(es); {'uint': 2}
    undefined4 field_c0;  // 2 access(es); {'undefined4': 2}
};
