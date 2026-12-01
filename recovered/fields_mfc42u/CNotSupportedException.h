// Inferred fields for CNotSupportedException (size=0x120, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CNotSupportedException {
    uint8_t _base[0x10];
    uint8_t _pad_10[0x4];
    undefined4 field_14;  // 2 access(es); {'undefined4': 2}
    undefined4 field_18;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_1c[0x100];
    uint field_11c;  // 2 access(es); {'uint': 2}
};
