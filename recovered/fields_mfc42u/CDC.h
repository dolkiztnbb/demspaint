// Inferred fields for CDC (size=0x20, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDC {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    HDC field_10;  // 162 access(es); {'HDC': 162, 'longlong': 2}
    uint8_t _tail[0x8];
};
