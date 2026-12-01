// Inferred fields for CEnumFormatEtc (size=0x74, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CEnumFormatEtc {
    uint8_t _pad_0[0x50];
    void * field_50;  // 4 access(es); {'void *': 4}
    uint8_t _pad_58[0x4];
    uint field_5c;  // 8 access(es); {'uint': 8, 'int': 4}
    uint8_t _pad_60[0x10];
    int field_70;  // 4 access(es); {'uint': 2, 'int': 4}
};
