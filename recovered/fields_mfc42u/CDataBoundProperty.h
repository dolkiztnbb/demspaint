// Inferred fields for CDataBoundProperty (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDataBoundProperty {
    uint8_t _pad_0[0xc];
    long field_c;  // 2 access(es); {'long': 2}
    COleControlSite * field_10;  // 2 access(es); {'undefined8': 2, 'COleControlSite *': 2}
    uint8_t _pad_18[0x4];
    undefined4 field_1c;  // 2 access(es); {'undefined4': 2}
    CDataBoundProperty * field_20;  // 1 access(es); {'CDataBoundProperty *': 1}
};
