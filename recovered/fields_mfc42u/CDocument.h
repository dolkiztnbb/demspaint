// Inferred fields for CDocument (size=0xa0, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDocument {
    uint8_t _base[0x40];
    CString field_40;  // 2 access(es); {'CString': 2}
    CString field_48;  // 2 access(es); {'CString': 2, 'undefined8': 2}
    longlong field_50;  // 4 access(es); {'longlong': 4, 'undefined8': 2}
    CPtrList field_58;  // 3 access(es); {'CPtrList': 3}
    uint8_t _pad_59[0x37];
    int field_90;  // 2 access(es); {'int': 2}
    uint8_t _pad_94[0x4];
    undefined4 field_98;  // 2 access(es); {'undefined4': 2}
    uint8_t _tail[0x4];
};
