// Inferred fields for COleControlContainer (size=0xa8, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleControlContainer {
    uint8_t _pad_0[0x40];
    CWnd * field_40;  // 4 access(es); {'CWnd *': 4, 'longlong': 8}
    CMapPtrToPtr field_48;  // 5 access(es); {'CMapPtrToPtr': 5, 'undefined **': 1}
    uint8_t _pad_49[0x7];
    undefined8 field_50;  // 2 access(es); {'undefined8': 2}
    undefined4 field_58;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_5c[0x4];
    longlong field_60;  // 12 access(es); {'undefined8': 2, 'longlong': 12}
    undefined8 field_68;  // 2 access(es); {'undefined8': 2}
    undefined8 field_70;  // 2 access(es); {'undefined8': 2}
    undefined4 field_78;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_7c[0x4];
    int field_80;  // 2 access(es); {'undefined4': 2, 'int': 2, 'COLORREF': 2, 'LCID': 2}
    COLORREF field_84;  // 2 access(es); {'undefined4': 2, 'COLORREF': 2, 'LCID': 2}
    longlong field_88;  // 4 access(es); {'undefined8': 8, 'longlong': 4}
    COleControlSite * field_90;  // 2 access(es); {'undefined8': 4, 'longlong': 2, 'COleControlSite *': 2}
    undefined ** field_98;  // 1 access(es); {'undefined **': 1}
    undefined ** field_a0;  // 1 access(es); {'undefined **': 1}
};
