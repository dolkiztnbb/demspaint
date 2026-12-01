// Inferred fields for CSplitterWnd (size=0x118, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSplitterWnd {
    uint8_t _base[0x80];
    undefined8 field_80;  // 6 access(es); {'undefined8': 6}
    int field_88;  // 12 access(es); {'int': 12}
    int field_8c;  // 12 access(es); {'int': 12}
    int field_90;  // 10 access(es); {'int': 10}
    int field_94;  // 10 access(es); {'int': 10}
    int field_98;  // 6 access(es); {'int': 6}
    int field_9c;  // 6 access(es); {'int': 6}
    int field_a0;  // 6 access(es); {'int': 6}
    int field_a4;  // 6 access(es); {'int': 6}
    int field_a8;  // 18 access(es); {'int': 18}
    int field_ac;  // 18 access(es); {'int': 18}
    int field_b0;  // 78 access(es); {'int': 78, 'undefined4': 2}
    int field_b4;  // 78 access(es); {'int': 78, 'undefined4': 2}
    int field_b8;  // 20 access(es); {'int': 20, 'uint': 2}
    int field_bc;  // 20 access(es); {'int': 20, 'uint': 2}
    longlong field_c0;  // 42 access(es); {'longlong': 42, 'void *': 1}
    uint8_t _pad_c8[0x8];
    int field_d0;  // 8 access(es); {'int': 8, 'undefined4': 4}
    int field_d4;  // 4 access(es); {'undefined4': 6, 'int': 4}
    int field_d8;  // 4 access(es); {'undefined8': 6, 'int': 4}
    int field_dc;  // 4 access(es); {'int': 4, 'undefined4': 8}
    int field_e0;  // 10 access(es); {'LONG': 2, 'int': 10}
    int field_e4;  // 10 access(es); {'LONG': 2, 'int': 10}
    int field_e8;  // 14 access(es); {'int': 14}
    int field_ec;  // 14 access(es); {'int': 14}
    uint8_t _pad_f0[0x4];
    int field_f4;  // 8 access(es); {'int': 8, 'LONG': 4, 'undefined4': 4}
    uint8_t _pad_f8[0x18];
    int field_110;  // 8 access(es); {'int': 8}
    uint8_t _tail[0x4];
};
