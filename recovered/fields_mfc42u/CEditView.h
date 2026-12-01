// Inferred fields for CEditView (size=0xe8, own fields at 0x98)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CEditView {
    uint8_t _base[0x98];
    int field_98;  // 4 access(es); {'int': 4}
    uint8_t _pad_9c[0x14];
    CDWordArray field_b0;  // 3 access(es); {'CDWordArray': 3, 'CUIntArray': 1}
    uint field_c0;  // 6 access(es); {'__int64': 4, 'uint': 6, 'int': 2}
    uint8_t _pad_c4[0x14];
    longlong field_d8;  // 2 access(es); {'longlong': 2, 'HFONT': 2, 'void *': 3, 'undefined8': 4}
    HFONT field_e0;  // 2 access(es); {'HFONT': 2, 'void *': 1}
};
