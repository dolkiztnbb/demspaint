// Inferred fields for CToolBar (size=0x108, own fields at 0xd0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CToolBar {
    uint8_t _base[0xd0];
    HRSRC field_d0;  // 2 access(es); {'HRSRC': 2, 'undefined8': 2}
    HINSTANCE__ * field_d8;  // 1 access(es); {'HINSTANCE__ *': 1, 'undefined8': 2}
    uint8_t _pad_e0[0x8];
    int field_e8;  // 2 access(es); {'undefined4': 14, 'int': 2}
    int field_ec;  // 4 access(es); {'int': 4, 'tagSIZE': 4, 'CSize': 1}
    uint8_t _pad_f0[0x4];
    int field_f4;  // 4 access(es); {'int': 4, 'tagSIZE': 4, 'CSize': 1}
    int field_f8;  // 8 access(es); {'int': 8}
    uint8_t _pad_fc[0x4];
    CMapStringToPtr * field_100;  // 3 access(es); {'longlong': 8, 'CMapStringToOb *': 1, 'CMapStringToPtr *': 3, 'undefined8 *': 1}
};
