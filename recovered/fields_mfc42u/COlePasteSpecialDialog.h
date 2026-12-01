// Inferred fields for COlePasteSpecialDialog (size=0x170, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COlePasteSpecialDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    uint field_cc;  // 8 access(es); {'ulong': 2, 'uint': 8}
    uint8_t _pad_d0[0x10];
    code * field_e0;  // 1 access(es); {'code *': 1}
    uint8_t _pad_e8[0x20];
    IDataObject * field_108;  // 1 access(es); {'IDataObject *': 1, 'undefined8': 2}
    void * field_110;  // 4 access(es); {'undefined8': 2, 'void *': 4}
    int field_118;  // 16 access(es); {'undefined4': 2, 'int': 16}
    uint8_t _pad_11c[0x4];
    COlePasteSpecialDialog * field_120;  // 1 access(es); {'COlePasteSpecialDialog *': 1, 'uint *': 1, 'longlong': 2}
    int field_128;  // 10 access(es); {'undefined4': 2, 'int': 10}
    uint8_t _pad_12c[0x14];
    void * field_140;  // 1 access(es); {'void *': 1}
    uint8_t _tail[0x28];
};
