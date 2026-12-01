// Inferred fields for CMDIFrameWnd (size=0x158, own fields at 0x150)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMDIFrameWnd {
    uint8_t _base[0x150];
    HWND field_150;  // 16 access(es); {'HWND': 16}
};
