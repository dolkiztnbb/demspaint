// Inferred fields for CRichEditCntrItem (size=0xe8, own fields at 0xd8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRichEditCntrItem {
    uint8_t _base[0xd8];
    undefined8 field_d8;  // 4 access(es); {'undefined8': 4}
    int field_e0;  // 2 access(es); {'undefined8': 2, 'int': 2}
    uint8_t _tail[0x4];
};
