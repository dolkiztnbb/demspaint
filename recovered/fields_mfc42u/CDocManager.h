// Inferred fields for CDocManager (size=0x40, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDocManager {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    __POSITION * field_10;  // 4 access(es); {'__POSITION *': 4}
    uint8_t _tail[0x28];
};
