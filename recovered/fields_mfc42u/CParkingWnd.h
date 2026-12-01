// Inferred fields for CParkingWnd (size=0x81, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CParkingWnd {
    uint8_t _pad_0[0x80];
    CMapPtrToPtr field_80;  // 3 access(es); {'CMapPtrToPtr': 3}
};
