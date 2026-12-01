// Inferred fields for CDatabase (size=0x90, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDatabase {
    uint8_t _base[0x8];
    uint8_t _pad_8[0xc];
    undefined4 field_14;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_18[0x8];
    CString field_20;  // 2 access(es); {'CString': 2}
    uint8_t _pad_28[0x54];
    undefined4 field_7c;  // 2 access(es); {'undefined4': 2}
    void * field_80;  // 1 access(es); {'void *': 1}
    int field_88;  // 4 access(es); {'int': 4, 'undefined4': 2}
    uint8_t _tail[0x4];
};
