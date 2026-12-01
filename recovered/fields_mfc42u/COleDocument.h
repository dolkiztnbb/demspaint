// Inferred fields for COleDocument (size=0x100, own fields at 0xa0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDocument {
    uint8_t _base[0xa0];
    CObList field_a0;  // 3 access(es); {'CObList': 3, 'CPtrList': 1}
    uint8_t _pad_d8[0x8];
    int field_e0;  // 4 access(es); {'int': 4}
    uint8_t _pad_e4[0x4];
    IStorage * field_e8;  // 2 access(es); {'IStorage *': 2, 'undefined8': 8, 'longlong': 2}
    int field_f0;  // 8 access(es); {'int': 8, 'undefined4': 2}
    int field_f4;  // 6 access(es); {'int': 6, 'undefined4': 2}
    tagDVTARGETDEVICE * field_f8;  // 1 access(es); {'LPVOID': 2, 'tagDVTARGETDEVICE *': 1}
};
