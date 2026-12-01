// Inferred fields for CPropertySheet (size=0x108, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropertySheet {
    uint8_t _base[0x80];
    undefined4 field_80;  // 2 access(es); {'undefined4': 2}
    uint field_84;  // 4 access(es); {'undefined4': 2, 'uint': 4}
    uint8_t _pad_88[0x18];
    undefined8 field_a0;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_a8[0x8];
    uint field_b0;  // 2 access(es); {'uint': 2}
    uint8_t _pad_b4[0x4];
    void * field_b8;  // 3 access(es); {'void *': 3}
    uint8_t _pad_c0[0x10];
    undefined8 field_d0;  // 4 access(es); {'undefined8': 4}
    int field_d8;  // 4 access(es); {'undefined8': 4, '__int64': 2, 'int': 4, 'longlong': 2}
    uint8_t _pad_dc[0x4];
    undefined8 field_e0;  // 4 access(es); {'undefined8': 4}
    undefined8 field_e8;  // 4 access(es); {'undefined8': 4}
    CString field_f0;  // 3 access(es); {'undefined *': 2, 'CString': 3, 'undefined8': 4}
    CWnd * field_f8;  // 1 access(es); {'CWnd *': 1}
    int field_100;  // 2 access(es); {'undefined4': 2, 'int': 2}
    int field_104;  // 4 access(es); {'undefined4': 4, 'int': 4}
};
