// Inferred fields for CControlFrameWnd (size=0x88, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CControlFrameWnd {
    uint8_t _pad_0[0x80];
    COleControl * field_80;  // 2 access(es); {'COleControl *': 2}
};
