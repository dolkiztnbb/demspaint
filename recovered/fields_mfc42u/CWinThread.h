// Inferred fields for CWinThread (size=0xc8, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CWinThread {
    uint8_t _base[0x40];
    CWnd * field_40;  // 1 access(es); {'CWnd *': 1, 'longlong': 2}
    longlong field_48;  // 2 access(es); {'longlong': 2, 'HWND': 2}
    uint8_t _pad_50[0x8];
    HANDLE field_58;  // 2 access(es); {'HANDLE': 2}
    uint8_t _pad_60[0x38];
    void * field_98;  // 1 access(es); {'void *': 1}
    _func_uint_void_ptr * field_a0;  // 1 access(es); {'_func_uint_void_ptr *': 1}
    uint8_t _pad_a8[0x10];
    int field_b8;  // 2 access(es); {'int': 2, 'POINT': 2}
    int field_bc;  // 2 access(es); {'int': 2}
    UINT field_c0;  // 4 access(es); {'UINT': 4}
};
