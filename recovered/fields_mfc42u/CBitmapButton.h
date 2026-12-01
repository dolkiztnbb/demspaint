// Inferred fields for CBitmapButton (size=0xc0, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CBitmapButton {
    uint8_t _base[0x80];
    CGdiObject field_80;  // 1 access(es); {'CGdiObject': 1, 'CBitmap': 1}
    uint8_t _pad_81[0x7];
    longlong field_88;  // 2 access(es); {'longlong': 2}
    CGdiObject field_90;  // 1 access(es); {'CGdiObject': 1, 'CBitmap': 1}
    uint8_t _pad_91[0x7];
    longlong field_98;  // 2 access(es); {'longlong': 2}
    CGdiObject field_a0;  // 1 access(es); {'CGdiObject': 1, 'CBitmap': 1}
    uint8_t _pad_a1[0x7];
    longlong field_a8;  // 2 access(es); {'longlong': 2}
    CGdiObject field_b0;  // 1 access(es); {'CGdiObject': 1, 'CBitmap': 1}
    uint8_t _pad_b1[0x7];
    longlong field_b8;  // 2 access(es); {'longlong': 2}
};
