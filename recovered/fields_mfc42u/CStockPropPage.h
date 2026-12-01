// Inferred fields for CStockPropPage (size=0x1a8, own fields at 0x190)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStockPropPage {
    uint8_t _base[0x190];
    uint8_t _pad_190[0x8];
    CString field_198;  // 4 access(es); {'undefined *': 1, 'CString': 4}
    int field_1a0;  // 4 access(es); {'undefined4': 2, 'int': 4}
    uint8_t _tail[0x4];
};
