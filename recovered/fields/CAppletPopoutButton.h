// Inferred fields for CAppletPopoutButton (size=0xdc, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAppletPopoutButton {
    uint8_t _pad_0[0x40];
    HWND field_40;  // 6 access(es); {'longlong': 2, 'HWND': 6}
    uint8_t _pad_48[0x38];
    CImageList field_80;  // 1 access(es); {'CImageList': 1}
    HIMAGELIST field_88;  // 14 access(es); {'HIMAGELIST': 14}
    uint field_90;  // 2 access(es); {'uint': 2, 'short': 2}
    int field_94;  // 2 access(es); {'int': 2}
    int field_98;  // 2 access(es); {'int': 2}
    int field_9c;  // 2 access(es); {'int': 2}
    int field_a0;  // 2 access(es); {'int': 2}
    int field_a4;  // 4 access(es); {'int': 4, 'undefined4': 2}
    int field_a8;  // 4 access(es); {'int': 4, 'undefined4': 2}
    int field_ac;  // 4 access(es); {'undefined4': 2, 'int': 4}
    CGdiObject field_b0;  // 2 access(es); {'CGdiObject': 2, 'CBrush': 1}
    uint8_t _pad_b1[0xf];
    CGdiObject field_c0;  // 2 access(es); {'CGdiObject': 2, 'CPen': 1}
    uint8_t _pad_c1[0x13];
    int field_d4;  // 4 access(es); {'int': 4}
    int field_d8;  // 4 access(es); {'int': 4}
};
