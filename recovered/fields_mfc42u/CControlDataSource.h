// Inferred fields for CControlDataSource (size=0x68, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CControlDataSource {
    uint8_t _pad_0[0x50];
    undefined4 field_50;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_54[0xc];
    COleControl * field_60;  // 1 access(es); {'COleControl *': 1}
};
