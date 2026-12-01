// Inferred fields for CPropertyPage (size=0x118, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropertyPage {
    uint8_t _base[0xc0];
    undefined4 field_c0;  // 4 access(es); {'undefined4': 4}
    uint field_c4;  // 16 access(es); {'undefined4': 4, 'uint': 16}
    uint8_t _pad_c8[0x8];
    ushort * field_d0;  // 2 access(es); {'ushort *': 2, 'undefined8': 4}
    uint8_t _pad_d8[0x8];
    undefined8 field_e0;  // 4 access(es); {'undefined8': 4}
    code * field_e8;  // 2 access(es); {'code *': 2}
    CPropertyPage * field_f0;  // 2 access(es); {'CPropertyPage *': 2}
    code * field_f8;  // 2 access(es); {'code *': 2}
    uint8_t _pad_100[0x8];
    undefined * field_108;  // 2 access(es); {'undefined *': 2, 'undefined8': 4}
    undefined4 field_110;  // 4 access(es); {'undefined4': 4}
    uint8_t _tail[0x4];
};
