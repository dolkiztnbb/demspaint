// Inferred fields for CPBView (size=0xd8, own fields at 0x88)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPBView {
    uint8_t _base[0x88];
    uint8_t _pad_88[0x8];
    CImgWnd * field_90;  // 5 access(es); {'longlong': 46, 'CImgWnd *': 5, 'CWnd *': 1}
    longlong field_98;  // 6 access(es); {'longlong': 6}
    uint8_t _pad_a0[0x8];
    longlong field_a8;  // 2 access(es); {'longlong': 2}
    CWnd * field_b0;  // 3 access(es); {'CWnd *': 3, 'longlong': 10}
    CWnd * field_b8;  // 6 access(es); {'CWnd *': 6, 'longlong': 8}
    CWnd * field_c0;  // 6 access(es); {'CWnd *': 6}
    uint8_t _pad_c8[0x8];
    undefined8 field_d0;  // 4 access(es); {'undefined8': 4}
};
