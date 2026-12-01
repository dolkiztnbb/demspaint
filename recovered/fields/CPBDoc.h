// Inferred fields for CPBDoc (size=0x1f8, own fields at 0x1b0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPBDoc {
    uint8_t _base[0x1b0];
    CBitmapObj * field_1b0;  // 7 access(es); {'CBitmapObj *': 7, 'longlong': 18, 'TypeDescriptor *': 1}
    CBitmapObj * field_1b8;  // 2 access(es); {'longlong': 2, 'CBitmapObj *': 2}
    CString field_1c0;  // 2 access(es); {'CString': 2}
    undefined4 field_1c8;  // 4 access(es); {'undefined4': 4}
    int field_1cc;  // 4 access(es); {'undefined4': 2, 'int': 4}
    int field_1d0;  // 2 access(es); {'int': 2}
    uint field_1d4;  // 2 access(es); {'uint': 2, 'int': 2}
    int field_1d8;  // 2 access(es); {'int': 2, 'undefined4': 4}
    LONG field_1dc;  // 4 access(es); {'undefined4': 6, 'LONG': 4}
    FILE_EXT field_1e0;  // 2 access(es); {'FILE_EXT': 2}
    int field_1e8;  // 3 access(es); {'undefined4': 4, 'int': 3}
    uint8_t _tail[0xc];
};
