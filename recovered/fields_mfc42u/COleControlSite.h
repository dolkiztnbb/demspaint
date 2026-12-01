// Inferred fields for COleControlSite (size=0x170, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleControlSite {
    uint8_t _pad_0[0x40];
    COleControlContainer * field_40;  // 1 access(es); {'COleControlContainer *': 1, 'longlong': 4}
    HWND__ * field_48;  // 2 access(es); {'undefined8': 2, 'HWND__ *': 2, 'HWND': 4}
    CWnd * field_50;  // 1 access(es); {'undefined8': 2, 'CWnd *': 1, 'longlong': 4}
    int field_58;  // 4 access(es); {'undefined4': 6, 'uint': 2, 'int': 4}
    tagPOINT field_5c;  // 4 access(es); {'tagPOINT': 4, 'int': 4}
    int field_60;  // 6 access(es); {'int': 6}
    uint8_t _pad_64[0x4];
    int field_68;  // 4 access(es); {'int': 4}
    _GUID field_6c;  // 3 access(es); {'_GUID': 3}
    uint8_t _pad_74[0xc];
    longlong field_80;  // 12 access(es); {'undefined8': 20, 'longlong': 12}
    undefined8 field_88;  // 4 access(es); {'undefined8': 4}
    undefined8 field_90;  // 2 access(es); {'undefined8': 2}
    COleDispatchDriver field_98;  // 1 access(es); {'undefined8': 2, 'COleDispatchDriver': 1}
    undefined4 field_a0;  // 4 access(es); {'undefined4': 4}
    uint8_t _pad_a4[0x4];
    ulong field_a8;  // 4 access(es); {'undefined8': 2, 'ulong': 4, 'undefined4': 2}
    ulong field_ac;  // 4 access(es); {'ulong': 4, 'undefined4': 2}
    uint field_b0;  // 2 access(es); {'undefined4': 4, 'uint': 2}
    uint field_b4;  // 12 access(es); {'uint': 12, 'ulong': 2}
    uint field_b8;  // 12 access(es); {'undefined4': 2, 'uint': 12}
    uint8_t _pad_bc[0x14];
    ushort field_d0;  // 6 access(es); {'ushort': 6}
    uint8_t _pad_d2[0x6];
    ulong field_d8;  // 4 access(es); {'undefined4': 4, 'ulong': 4}
    uint8_t _pad_dc[0x4];
    undefined8 field_e0;  // 2 access(es); {'undefined8': 2}
    CDataBoundProperty * field_e8;  // 1 access(es); {'undefined8': 4, 'void *': 2, 'undefined8 *': 2, 'longlong': 4, 'CDataBoundProperty *': 1}
    longlong field_f0;  // 8 access(es); {'undefined8': 6, 'longlong': 8}
    long field_f8;  // 2 access(es); {'undefined8': 2, 'long': 2}
    uint field_fc;  // 2 access(es); {'uint': 2}
    CString field_100;  // 1 access(es); {'undefined *': 1, 'CString': 1}
    undefined8 field_108;  // 2 access(es); {'undefined8': 2}
    undefined8 field_110;  // 2 access(es); {'undefined8': 2, 'undefined2': 2}
    undefined8 field_118;  // 2 access(es); {'undefined8': 2}
    undefined8 field_120;  // 2 access(es); {'undefined8': 2}
    undefined ** field_128;  // 1 access(es); {'undefined **': 1}
    undefined ** field_130;  // 1 access(es); {'undefined **': 1}
    undefined ** field_138;  // 1 access(es); {'undefined **': 1}
    undefined ** field_140;  // 1 access(es); {'undefined **': 1}
    IUnknown field_148;  // 1 access(es); {'undefined **': 1, 'IUnknown': 1}
    IUnknown field_150;  // 1 access(es); {'undefined **': 1, 'IUnknown': 1}
    undefined ** field_158;  // 1 access(es); {'undefined **': 1}
    IUnknown field_160;  // 1 access(es); {'undefined **': 1, 'IUnknown': 1}
    undefined ** field_168;  // 1 access(es); {'undefined **': 1}
};
