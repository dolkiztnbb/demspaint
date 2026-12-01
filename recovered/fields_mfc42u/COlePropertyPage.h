// Inferred fields for COlePropertyPage (size=0x190, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COlePropertyPage {
    uint8_t _base[0xc0];
    undefined ** field_c0;  // 1 access(es); {'undefined **': 1}
    uint8_t _pad_c8[0x8];
    undefined8 field_d0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_d8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_e0;  // 2 access(es); {'undefined8': 2}
    int field_e8;  // 6 access(es); {'undefined4': 4, 'int': 6}
    uint field_ec;  // 2 access(es); {'uint': 2, 'ushort': 2}
    uint field_f0;  // 2 access(es); {'uint': 2}
    uint8_t _pad_f4[0x4];
    ushort * field_f8;  // 1 access(es); {'undefined *': 1, 'ushort *': 1, 'CString': 1}
    tagSIZE field_100;  // 1 access(es); {'tagSIZE': 1}
    CString field_108;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    CString field_110;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    ulong field_118;  // 2 access(es); {'undefined4': 2, 'ulong': 2}
    uint8_t _pad_11c[0x4];
    longlong field_120;  // 6 access(es); {'undefined8': 6, 'longlong': 6}
    IDispatch ** field_128;  // 1 access(es); {'undefined8': 2, 'IDispatch **': 1, 'longlong': 86}
    undefined8 field_130;  // 2 access(es); {'undefined8': 2}
    undefined8 field_138;  // 2 access(es); {'undefined8': 2, 'undefined4': 2}
    int field_13c;  // 42 access(es); {'ulong': 2, 'int': 42, 'uint': 42}
    int field_140;  // 2 access(es); {'undefined8': 2, 'int': 2}
    int field_144;  // 8 access(es); {'int': 8}
    longlong field_148;  // 8 access(es); {'undefined8': 2, 'longlong': 8}
    CDWordArray field_150;  // 2 access(es); {'undefined **': 1, 'CDWordArray': 2}
    undefined8 field_158;  // 2 access(es); {'undefined8': 2}
    __int64 field_160;  // 2 access(es); {'undefined8': 2, '__int64': 2, 'longlong': 2}
    undefined8 field_168;  // 2 access(es); {'undefined8': 2}
    undefined8 field_170;  // 2 access(es); {'undefined8': 2}
    HGLOBAL field_178;  // 4 access(es); {'undefined8': 6, 'HGLOBAL': 4}
    undefined ** field_180;  // 1 access(es); {'undefined **': 1}
    undefined ** field_188;  // 1 access(es); {'undefined **': 1}
};
