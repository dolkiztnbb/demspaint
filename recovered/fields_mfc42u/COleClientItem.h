// Inferred fields for COleClientItem (size=0xd8, own fields at 0x48)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleClientItem {
    uint8_t _base[0x48];
    IUnknown * field_48;  // 22 access(es); {'undefined8': 20, 'LPVOID': 7, 'IUnknown *': 22, 'longlong': 10, 'IOleObject *': 1, 'LPUNKNOWN': 4}
    IUnknown * field_50;  // 3 access(es); {'undefined8': 14, 'longlong': 4, 'IUnknown *': 3}
    ulong field_58;  // 19 access(es); {'undefined4': 2, 'ulong': 19, 'long': 2, 'uint': 4}
    tagDVASPECT field_5c;  // 8 access(es); {'undefined8': 2, 'tagDVASPECT': 8, 'ulong': 2, 'long': 2, 'undefined4': 2}
    long field_60;  // 6 access(es); {'HRESULT': 2, 'int': 4, 'undefined4': 10, 'uint': 2, 'long': 6}
    uint8_t _pad_64[0x4];
    IUnknown * field_68;  // 3 access(es); {'undefined8': 8, 'LPSTORAGE': 30, 'IUnknown *': 3, 'IStorage *': 1}
    LPLOCKBYTES field_70;  // 2 access(es); {'undefined8': 4, 'LPLOCKBYTES': 2}
    int field_78;  // 2 access(es); {'undefined4': 10, 'int': 2}
    undefined2 field_7c;  // 2 access(es); {'undefined2': 2}
    uint8_t _pad_7e[0x1];
    undefined2 field_7f;  // 2 access(es); {'undefined2': 2}
    uint8_t _pad_81[0x7];
    LPSTORAGE field_88;  // 4 access(es); {'undefined8': 2, 'LPSTORAGE': 4}
    int field_90;  // 12 access(es); {'undefined8': 2, 'int': 12, 'undefined4': 6}
    int field_94;  // 2 access(es); {'int': 2}
    CWnd * field_98;  // 4 access(es); {'undefined8': 8, 'longlong': 6, 'CWnd *': 4, 'CView *': 1}
    uint field_a0;  // 2 access(es); {'uint': 2}
    uint8_t _pad_a4[0x4];
    CCmdTarget * field_a8;  // 2 access(es); {'undefined8': 4, 'longlong': 16, 'CCmdTarget *': 2}
    CCmdTarget * field_b0;  // 2 access(es); {'undefined8': 4, 'longlong': 20, 'CCmdTarget *': 2}
    undefined8 field_b8;  // 4 access(es); {'undefined8': 4}
    undefined ** field_c0;  // 1 access(es); {'undefined **': 1}
    uint8_t _pad_c8[0x8];
    undefined ** field_d0;  // 1 access(es); {'undefined **': 1}
};
