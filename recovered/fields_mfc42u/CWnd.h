// Inferred fields for CWnd (size=0x80, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CWnd {
    uint8_t _base[0x40];
    HWND__ * field_40;  // 13 access(es); {'undefined8': 30, 'HWND__ *': 13, 'longlong': 6, 'HWND': 148, 'LPARAM': 2}
    undefined8 field_48;  // 2 access(es); {'undefined8': 2}
    uint field_50;  // 40 access(es); {'uint': 40}
    uint8_t _pad_54[0x4];
    WNDPROC field_58;  // 2 access(es); {'WNDPROC': 2}
    int field_60;  // 4 access(es); {'int': 4, 'undefined4': 2}
    uint8_t _pad_64[0xc];
    longlong * field_70;  // 5 access(es); {'longlong': 38, 'longlong *': 5}
    longlong * field_78;  // 4 access(es); {'longlong': 18, 'longlong *': 4, 'COleControlSite *': 4}
};
