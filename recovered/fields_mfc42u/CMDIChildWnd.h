// Inferred fields for CMDIChildWnd (size=0x160, own fields at 0x150)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMDIChildWnd {
    uint8_t _base[0x150];
    HMENU__ * field_150;  // 2 access(es); {'HMENU__ *': 2, 'undefined8': 2}
    int field_158;  // 2 access(es); {'undefined4': 4, 'int': 2}
    uint8_t _tail[0x4];
};
