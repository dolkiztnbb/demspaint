// Inferred fields for COleDBRecordView (size=0xe0, own fields at 0xd8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDBRecordView {
    uint8_t _base[0xd8];
    int field_d8;  // 2 access(es); {'undefined4': 6, 'int': 2}
    int field_dc;  // 2 access(es); {'undefined4': 8, 'int': 2}
};
