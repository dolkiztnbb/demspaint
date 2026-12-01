// Inferred fields for CImageAttr (size=0xf4, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CImageAttr {
    uint8_t _pad_0[0x40];
    HWND field_40;  // 4 access(es); {'HWND': 4}
    uint8_t _pad_48[0x78];
    CString field_c0;  // 3 access(es); {'CString': 3}
    uint8_t _pad_c8[0xc];
    int field_d4;  // 6 access(es); {'int': 6, 'eUNITS': 4}
    int field_d8;  // 2 access(es); {'int': 2, 'undefined4': 2}
    ulong field_dc;  // 2 access(es); {'ulong': 2, 'int': 2}
    ulong field_e0;  // 2 access(es); {'ulong': 2, 'undefined4': 2, 'int': 2}
    ulong field_e4;  // 4 access(es); {'ulong': 4, 'int': 4}
    ulong field_e8;  // 4 access(es); {'ulong': 4, 'int': 4, 'undefined4': 2}
    int field_ec;  // 14 access(es); {'int': 14, 'ulong': 2}
    int field_f0;  // 14 access(es); {'int': 14, 'ulong': 2}
};
