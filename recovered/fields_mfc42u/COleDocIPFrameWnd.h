// Inferred fields for COleDocIPFrameWnd (size=0x1f8, own fields at 0x1f0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDocIPFrameWnd {
    uint8_t _base[0x1f0];
    uint8_t _tail[0x8];
};
