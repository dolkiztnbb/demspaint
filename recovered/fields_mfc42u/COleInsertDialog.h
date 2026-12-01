// Inferred fields for COleInsertDialog (size=0x380, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleInsertDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    uint field_cc;  // 16 access(es); {'ulong': 2, 'uint': 16}
    uint8_t _pad_d0[0x10];
    code * field_e0;  // 1 access(es); {'code *': 1}
    uint8_t _pad_e8[0x20];
    _GUID field_108;  // 1 access(es); {'_GUID': 1}
    uint8_t _pad_110[0x8];
    COleInsertDialog * field_118;  // 1 access(es); {'COleInsertDialog *': 1, 'LPCOLESTR': 2}
    undefined4 field_120;  // 2 access(es); {'undefined4': 2}
    int field_124;  // 2 access(es); {'undefined4': 4, 'int': 2}
    _GUID * field_128;  // 1 access(es); {'undefined8': 4, '_GUID *': 1}
    uint8_t _pad_130[0x40];
    void * field_170;  // 1 access(es); {'void *': 1}
    ushort field_178;  // 2 access(es); {'undefined2': 2, 'ushort': 2}
    uint8_t _tail[0x206];
};
