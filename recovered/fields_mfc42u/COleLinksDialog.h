// Inferred fields for COleLinksDialog (size=0x138, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleLinksDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    uint field_cc;  // 4 access(es); {'ulong': 2, 'uint': 4}
    uint8_t _pad_d0[0x10];
    code * field_e0;  // 1 access(es); {'code *': 1}
    uint8_t _pad_e8[0x20];
    COleLinksDialog * field_108;  // 1 access(es); {'COleLinksDialog *': 1}
    undefined ** field_110;  // 1 access(es); {'undefined **': 1}
    COleDocument * field_118;  // 1 access(es); {'COleDocument *': 1}
    undefined8 field_120;  // 4 access(es); {'undefined8': 4}
    undefined8 field_128;  // 2 access(es); {'undefined8': 2}
    undefined8 field_130;  // 2 access(es); {'undefined8': 2}
};
