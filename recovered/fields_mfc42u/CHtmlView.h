// Inferred fields for CHtmlView (size=0x160, own fields at 0xd8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CHtmlView {
    uint8_t _base[0xd8];
    CWnd field_d8;  // 4 access(es); {'CWnd': 4}
    HWND field_118;  // 2 access(es); {'HWND': 2}
    uint8_t _pad_120[0x30];
    longlong field_150;  // 4 access(es); {'longlong': 4}
    undefined8 field_158;  // 16 access(es); {'undefined8': 16}
};
