// Inferred fields for CImgWnd (size=0x1a0, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CImgWnd {
    uint8_t _base[0x80];
    undefined ** field_80;  // 1 access(es); {'undefined **': 1}
    undefined ** field_88;  // 1 access(es); {'undefined **': 1}
    IMG * field_90;  // 28 access(es); {'longlong': 134, 'IMG *': 28, 'undefined8 *': 1, 'undefined8': 8}
    CGdiObject * field_98;  // 3 access(es); {'undefined8': 4, 'longlong': 16, 'CGdiObject *': 3, 'tagPOINT': 2}
    VirtualCursor field_a0;  // 2 access(es); {'undefined8': 4, 'VirtualCursor': 2, 'ulonglong': 2}
    CImgWnd * field_a8;  // 1 access(es); {'undefined8': 2, 'double': 88, 'VirtualCursor': 1, 'longlong': 2, 'CImgWnd *': 1}
    int field_b0;  // 20 access(es); {'int': 20, 'undefined8': 2, 'uint': 6}
    int field_b4;  // 26 access(es); {'int': 26, 'uint': 6}
    CPoint field_b8;  // 1 access(es); {'undefined4': 2, 'undefined8': 2, 'CPoint': 1}
    undefined4 field_bc;  // 2 access(es); {'undefined4': 2}
    undefined2 field_c0;  // 2 access(es); {'undefined2': 2}
    uint8_t _pad_c2[0xe];
    longlong field_d0;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    CRulerBar * field_d8;  // 7 access(es); {'undefined8': 2, 'CRulerBar *': 7}
    CRulerBar * field_e0;  // 7 access(es); {'undefined8': 2, 'CRulerBar *': 7}
    short field_e8;  // 10 access(es); {'undefined2': 2, 'short': 10}
    uint8_t _pad_ea[0x2];
    int field_ec;  // 16 access(es); {'int': 16}
    int field_f0;  // 6 access(es); {'int': 6, 'undefined4': 2, 'LONG': 2}
    int field_f4;  // 6 access(es); {'int': 6, 'undefined4': 2, 'LONG': 2}
    uint8_t _pad_f8[0x8];
    InputProcessor field_100;  // 2 access(es); {'InputProcessor': 2}
    undefined4 field_104;  // 2 access(es); {'undefined4': 2}
    undefined4 field_108;  // 2 access(es); {'undefined4': 2}
    undefined4 field_10c;  // 2 access(es); {'undefined4': 2}
    CImgWnd * field_110;  // 1 access(es); {'CImgWnd *': 1, 'undefined8': 2}
    __uint64 field_118;  // 10 access(es); {'__uint64': 10, 'longlong': 2}
    DWORD field_120;  // 2 access(es); {'DWORD': 2}
    VirtualCursor field_128;  // 1 access(es); {'VirtualCursor': 1}
    CImgWnd * field_130;  // 1 access(es); {'CImgWnd *': 1}
    uint8_t _pad_138[0x10];
    undefined2 field_148;  // 2 access(es); {'undefined2': 2}
    uint8_t _pad_14a[0xe];
    longlong * field_158;  // 3 access(es); {'_Node *': 1, 'longlong': 8, 'undefined8': 4, 'undefined8 *': 5, 'longlong *': 3}
    longlong field_160;  // 6 access(es); {'undefined8': 2, 'longlong': 6}
    uint8_t _pad_168[0x8];
    longlong field_170;  // 4 access(es); {'undefined8': 2, 'longlong': 4, 'PTOUCHINPUT': 2}
    longlong field_178;  // 14 access(es); {'undefined8': 2, 'longlong': 14}
    undefined8 field_180;  // 2 access(es); {'undefined8': 2}
    LPVOID field_188;  // 1 access(es); {'LPVOID': 1}
    uint8_t _pad_190[0x8];
    undefined4 field_198;  // 2 access(es); {'undefined4': 2}
    uint8_t _tail[0x4];
};
