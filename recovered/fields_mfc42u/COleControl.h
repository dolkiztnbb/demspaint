// Inferred fields for COleControl (size=0x328, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleControl {
    uint8_t _base[0x80];
    _GUID * field_80;  // 3 access(es); {'undefined8 *': 1, 'longlong': 2, '_GUID *': 3}
    _GUID * field_88;  // 1 access(es); {'_GUID *': 1, 'longlong *': 1}
    ulong field_90;  // 5 access(es); {'ulong': 5}
    uint8_t _pad_94[0x1c];
    CRectTracker * field_b0;  // 4 access(es); {'longlong': 58, 'HWND': 6, 'CRectTracker *': 4}
    RECT field_b8;  // 2 access(es); {'RECT': 2, 'tagRECT': 2, 'undefined8': 2}
    LONG field_bc;  // 4 access(es); {'LONG': 4}
    LONG field_c0;  // 2 access(es); {'LONG': 2, 'undefined8': 4}
    LONG field_c4;  // 2 access(es); {'LONG': 2}
    int field_cc;  // 4 access(es); {'undefined4': 2, 'int': 4}
    undefined4 field_d0;  // 2 access(es); {'undefined4': 2, 'undefined8': 2}
    int field_d4;  // 2 access(es); {'undefined4': 2, 'int': 2}
    tagPOINT field_d8;  // 3 access(es); {'int': 2, 'tagPOINT': 3}
    int field_dc;  // 4 access(es); {'int': 4}
    LONG field_e0;  // 8 access(es); {'LONG': 8, 'undefined4': 2, 'ulong': 6, 'long': 2, 'int': 2}
    LONG field_e4;  // 8 access(es); {'LONG': 8, 'undefined4': 2, 'ulong': 6, 'long': 4, 'int': 2}
    COleControl * field_e8;  // 12 access(es); {'longlong': 14, 'undefined8': 6, 'CReflectorWnd *': 1, 'COleControl *': 12}
    uint field_f0;  // 8 access(es); {'uint': 8, 'undefined4': 4, 'int': 2}
    uint field_f4;  // 6 access(es); {'uint': 6, 'int': 2}
    uint field_f8;  // 246 access(es); {'uint': 246}
    ulong field_fc;  // 9 access(es); {'ulong': 9, 'long': 3}
    ulong field_100;  // 9 access(es); {'ulong': 9, 'long': 3}
    uint8_t _pad_104[0x4];
    ushort * field_108;  // 2 access(es); {'ushort *': 2, 'CString': 2}
    CFontHolder field_110;  // 8 access(es); {'CFontHolder': 8, 'longlong': 2}
    uint8_t _pad_118[0x18];
    short field_130;  // 12 access(es); {'short': 12, 'ushort': 2}
    short field_132;  // 18 access(es); {'short': 18, 'ushort': 2}
    int field_134;  // 6 access(es); {'int': 6, 'long': 2}
    uint8_t _pad_138[0x10];
    longlong field_148;  // 2 access(es); {'longlong': 2, 'undefined8': 2, 'LPVOID': 1}
    uint8_t _pad_150[0x20];
    longlong * field_170;  // 2 access(es); {'longlong': 6, 'longlong *': 2, 'undefined8': 6}
    longlong field_178;  // 8 access(es); {'undefined8': 16, 'longlong': 8}
    longlong field_180;  // 14 access(es); {'longlong': 14}
    longlong field_188;  // 4 access(es); {'longlong': 4}
    uint8_t _pad_190[0x8];
    longlong field_198;  // 8 access(es); {'longlong': 8}
    longlong * field_1a0;  // 2 access(es); {'longlong': 4, 'longlong *': 2}
    undefined4 field_1a8;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_1ac[0x1c];
    longlong field_1c8;  // 4 access(es); {'longlong': 4}
    uint8_t _pad_1d0[0x8];
    undefined4 field_1d8;  // 2 access(es); {'undefined4': 2}
    ulong field_1dc;  // 2 access(es); {'ulong': 2}
    uint8_t _pad_1e0[0x80];
    IUnknown field_260;  // 1 access(es); {'IUnknown': 1}
    CConnectionPoint field_268;  // 2 access(es); {'CConnectionPoint': 2}
    uint8_t _pad_269[0x57];
    IConnectionPoint field_2c0;  // 1 access(es); {'IConnectionPoint': 1}
    CConnectionPoint field_2c8;  // 4 access(es); {'CConnectionPoint': 4}
    uint8_t _tail[0x5f];
};
