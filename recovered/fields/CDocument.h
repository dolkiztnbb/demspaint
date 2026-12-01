// Inferred fields for CDocument (size=0xa0, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDocument {
    uint8_t _base[0x40];
    uint8_t _pad_40[0x50];
    int field_90;  // 2 access(es); {'int': 2}
    uint8_t _tail[0xc];
};
