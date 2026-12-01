// Inferred fields for CMapPtrToWord (size=0x38, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMapPtrToWord {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    uint field_10;  // 10 access(es); {'undefined4': 2, 'uint': 10, 'int': 2}
    uint8_t _pad_14[0x4];
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    CAssoc * field_20;  // 1 access(es); {'undefined8': 6, 'CAssoc *': 1, 'undefined8 *': 1}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    int field_30;  // 2 access(es); {'int': 2}
    uint8_t _tail[0x4];
};
