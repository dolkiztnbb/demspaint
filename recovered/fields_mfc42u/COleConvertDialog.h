// Inferred fields for COleConvertDialog (size=0x188, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleConvertDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    uint field_cc;  // 4 access(es); {'ulong': 2, 'uint': 4}
    uint8_t _pad_d0[0x10];
    code * field_e0;  // 1 access(es); {'code *': 1}
    uint8_t _pad_e8[0x20];
    _GUID field_108;  // 1 access(es); {'_GUID': 1}
    undefined8 field_110;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_118[0x20];
    longlong field_138;  // 2 access(es); {'longlong': 2}
    longlong field_140;  // 2 access(es); {'longlong': 2}
    int field_148;  // 2 access(es); {'undefined4': 4, 'int': 2}
    CLIPFORMAT field_14c;  // 2 access(es); {'CLIPFORMAT': 2}
    uint field_150;  // 2 access(es); {'uint': 2}
    uint8_t _pad_154[0x4];
    void * field_158;  // 2 access(es); {'void *': 2}
    LPOLESTR field_160;  // 4 access(es); {'LPOLESTR': 4, 'longlong': 2, 'undefined8': 2}
    int field_168;  // 2 access(es); {'int': 2}
    uint8_t _tail[0x1c];
};
