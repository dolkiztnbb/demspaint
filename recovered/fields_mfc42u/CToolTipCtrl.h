// Inferred fields for CToolTipCtrl (size=0xb8, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CToolTipCtrl {
    uint8_t _base[0x80];
    CMapStringToPtr field_80;  // 1 access(es); {'CMapStringToPtr': 1}
    uint8_t _tail[0x37];
};
