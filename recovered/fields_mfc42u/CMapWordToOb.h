// Inferred fields for CMapWordToOb (size=0x38, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMapWordToOb {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    uint field_10;  // 14 access(es); {'uint': 14, 'undefined4': 2, 'int': 4}
    uint8_t _pad_14[0x4];
    __uint64 field_18;  // 2 access(es); {'undefined8': 2, '__uint64': 2, 'longlong': 2}
    undefined8 * field_20;  // 1 access(es); {'undefined8': 4, 'undefined8 *': 1}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    int field_30;  // 2 access(es); {'int': 2}
    uint8_t _tail[0x4];
};
