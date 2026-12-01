// Inferred fields for COleFrameHook (size=0x90, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleFrameHook {
    uint8_t _pad_0[0x38];
    longlong field_38;  // 2 access(es); {'longlong': 2}
    CFrameWnd * field_40;  // 1 access(es); {'CFrameWnd *': 1, 'HWND': 2}
    longlong field_48;  // 12 access(es); {'undefined8': 8, 'longlong': 12}
    CObject * field_50;  // 5 access(es); {'COleClientItem *': 2, 'longlong': 12, 'CObject *': 5}
    HWND__ * field_58;  // 1 access(es); {'undefined8': 2, 'HWND__ *': 1}
    undefined8 field_60;  // 2 access(es); {'undefined8': 2}
    undefined8 field_68;  // 2 access(es); {'undefined8': 2}
    int field_70;  // 6 access(es); {'undefined4': 2, 'int': 6}
    uint8_t _pad_74[0x4];
    undefined * field_78;  // 1 access(es); {'undefined *': 1}
    undefined ** field_80;  // 1 access(es); {'undefined **': 1}
    IUnknown field_88;  // 1 access(es); {'undefined **': 1, 'IUnknown': 1}
};
