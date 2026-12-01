// Inferred fields for CUndoBmObj (size=0xa68, own fields at 0x9f8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CUndoBmObj {
    uint8_t _base[0x9f8];
    uint8_t _pad_9f8[0x20];
    CObList field_a18;  // 1 access(es); {'CObList': 1}
    uint8_t _tail[0x18];
};
