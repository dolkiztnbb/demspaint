// Inferred fields for CPropertyPageEx (size=0x128, own fields at 0x118)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropertyPageEx {
    uint8_t _base[0x118];
    undefined * field_118;  // 2 access(es); {'undefined *': 2}
    undefined * field_120;  // 2 access(es); {'undefined *': 2}
};
