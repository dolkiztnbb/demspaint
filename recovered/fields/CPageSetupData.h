// Inferred fields for CPageSetupData (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPageSetupData {
    uint8_t _pad_0[0xc];
    uint field_c;  // 4 access(es); {'uint': 4, 'UINT': 2}
    int field_10;  // 4 access(es); {'int': 4, 'UINT': 2}
    int field_14;  // 4 access(es); {'int': 4, 'UINT': 2}
    double field_18;  // 6 access(es); {'double': 6}
    double field_20;  // 6 access(es); {'double': 6}
};
