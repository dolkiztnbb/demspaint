// Inferred fields for CMiniDockFrameWnd (size=0x280, own fields at 0x168)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMiniDockFrameWnd {
    uint8_t _base[0x168];
    CWnd field_168;  // 2 access(es); {'CDockBar': 1, 'CWnd': 2}
    uint8_t _pad_1e8[0x58];
    CObArray field_240;  // 3 access(es); {'CObArray': 3}
    uint8_t _pad_241[0xf];
    longlong field_250;  // 6 access(es); {'longlong': 6}
    uint8_t _tail[0x28];
};
