// Inferred fields for CControlBar (size=0xd0, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CControlBar {
    uint8_t _base[0x80];
    uint8_t _pad_80[0x4];
    int field_84;  // 6 access(es); {'int': 6, 'LONG': 2}
    int field_88;  // 6 access(es); {'int': 6, 'LONG': 2}
    int field_8c;  // 8 access(es); {'int': 8, 'LONG': 2}
    int field_90;  // 10 access(es); {'int': 10, 'LONG': 2}
    uint8_t _pad_94[0x4];
    undefined4 field_98;  // 4 access(es); {'undefined4': 4}
    int field_9c;  // 2 access(es); {'int': 2}
    void * field_a0;  // 2 access(es); {'void *': 2}
    uint field_a8;  // 30 access(es); {'uint': 30}
    uint field_ac;  // 22 access(es); {'uint': 22, 'ulong': 4, 'undefined4': 2}
    ulong field_b0;  // 2 access(es); {'ulong': 2}
    uint8_t _pad_b4[0x4];
    CWnd * field_b8;  // 1 access(es); {'CWnd *': 1}
    CWnd * field_c0;  // 2 access(es); {'longlong': 8, 'HWND': 2, 'CWnd *': 2}
    uint8_t _tail[0x8];
};
