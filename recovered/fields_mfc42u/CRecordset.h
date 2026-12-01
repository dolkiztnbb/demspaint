// Inferred fields for CRecordset (size=0x1b8, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRecordset {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    CDatabase * field_10;  // 10 access(es); {'CDatabase *': 10, 'longlong': 14, 'undefined8': 4}
    CString field_18;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    CString field_20;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    uint field_28;  // 20 access(es); {'undefined8': 2, 'uint': 20, 'int': 18}
    uint field_2c;  // 8 access(es); {'int': 6, 'uint': 8}
    int field_30;  // 2 access(es); {'undefined4': 4, 'int': 2}
    int field_34;  // 2 access(es); {'undefined8': 2, 'int': 2}
    int field_38;  // 2 access(es); {'int': 2}
    int field_3c;  // 2 access(es); {'undefined8': 2, 'int': 2}
    uint field_40;  // 16 access(es); {'uint': 16, 'ulong': 2}
    short field_44;  // 22 access(es); {'undefined2': 2, 'short': 22}
    uint8_t _pad_46[0x2];
    undefined4 field_48;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_4c[0x4];
    longlong field_50;  // 26 access(es); {'undefined8': 2, 'longlong': 26}
    longlong field_58;  // 6 access(es); {'undefined8': 2, 'longlong': 6}
    CMapPtrToPtr field_60;  // 1 access(es); {'undefined **': 1, 'CMapPtrToPtr': 1}
    uint8_t _pad_61[0x7];
    undefined8 field_68;  // 2 access(es); {'undefined8': 2}
    undefined4 field_70;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_74[0x4];
    undefined8 field_78;  // 2 access(es); {'undefined8': 2}
    undefined8 field_80;  // 2 access(es); {'undefined8': 2}
    undefined8 field_88;  // 2 access(es); {'undefined8': 2}
    undefined4 field_90;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_94[0x4];
    CMapPtrToPtr field_98;  // 1 access(es); {'undefined **': 1, 'CMapPtrToPtr': 1}
    uint8_t _pad_99[0x7];
    undefined8 field_a0;  // 2 access(es); {'undefined8': 2}
    undefined4 field_a8;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_ac[0x4];
    undefined8 field_b0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_b8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_c0;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_c8[0x8];
    undefined8 field_d0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_d8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_e0;  // 2 access(es); {'undefined8': 2}
    int field_e8;  // 10 access(es); {'undefined4': 2, 'int': 10}
    int field_ec;  // 2 access(es); {'undefined4': 2, 'int': 2}
    undefined4 field_f0;  // 2 access(es); {'undefined4': 2}
    int field_f4;  // 4 access(es); {'undefined4': 4, 'int': 4}
    int field_f8;  // 10 access(es); {'undefined4': 6, 'int': 10}
    int field_fc;  // 6 access(es); {'undefined4': 6, 'int': 6, 'long': 2}
    int field_100;  // 18 access(es); {'undefined4': 6, 'int': 18}
    uint8_t _pad_104[0x4];
    undefined * field_108;  // 1 access(es); {'undefined *': 1}
    int field_110;  // 2 access(es); {'undefined4': 2, 'int': 2, 'uint': 2}
    uint8_t _pad_114[0x4];
    undefined4 field_118;  // 10 access(es); {'undefined4': 10}
    uint8_t _pad_11c[0x4];
    short * field_120;  // 1 access(es); {'undefined8': 4, 'short *': 1, 'longlong': 2, 'void *': 1}
    __uint64 field_128;  // 2 access(es); {'undefined8': 2, '__uint64': 2}
    undefined8 field_130;  // 2 access(es); {'undefined8': 2}
    undefined4 field_138;  // 2 access(es); {'undefined4': 2}
    int field_13c;  // 8 access(es); {'int': 8, 'undefined4': 4, 'uint': 2}
    int field_140;  // 10 access(es); {'int': 10, 'undefined4': 6, 'uint': 2}
    int field_144;  // 6 access(es); {'undefined8': 2, 'int': 6, 'undefined4': 2, 'uint': 2}
    int field_148;  // 4 access(es); {'int': 4, 'undefined4': 2, 'uint': 2}
    uint8_t _pad_14c[0x4];
    CString field_150;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    undefined * field_158;  // 1 access(es); {'undefined *': 1}
    CString field_160;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    int field_168;  // 2 access(es); {'undefined4': 2, 'int': 2}
    int field_16c;  // 6 access(es); {'uint': 2, 'undefined4': 2, 'int': 6}
    int field_170;  // 4 access(es); {'undefined4': 8, 'int': 4}
    uint8_t _pad_174[0x4];
    longlong field_178;  // 26 access(es); {'undefined8': 2, 'longlong': 26, 'void *': 1}
    longlong field_180;  // 10 access(es); {'undefined8': 2, 'longlong': 10}
    longlong field_188;  // 2 access(es); {'undefined8': 2, 'longlong': 2}
    uint8_t _pad_190[0x4];
    ulong field_194;  // 6 access(es); {'undefined8': 2, 'ulong': 6, 'undefined4': 2}
    uint field_198;  // 4 access(es); {'uint': 4, 'ulong': 2}
    uint8_t _pad_19c[0x4];
    CString field_1a0;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    CString field_1a8;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    CString field_1b0;  // 1 access(es); {'undefined *': 1, 'CString': 1}
};
