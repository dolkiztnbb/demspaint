// Inferred fields for CDrawLineOperation (size=0x10c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDrawLineOperation {
    uint8_t _pad_0[0x38];
    undefined4 field_38;  // 2 access(es); {'undefined4': 2}
    undefined4 field_3c;  // 2 access(es); {'undefined4': 2}
    undefined8 field_40;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_48[0x18];
    int field_60;  // 8 access(es); {'int': 8, 'undefined8': 2}
    uint8_t _pad_64[0x4];
    int field_68;  // 12 access(es); {'int': 12, 'undefined8': 2}
    int field_6c;  // 12 access(es); {'int': 12}
    uint8_t _pad_70[0x5c];
    float field_cc;  // 8 access(es); {'undefined4': 2, 'float': 8}
    uint8_t _pad_d0[0x8];
    float field_d8;  // 2 access(es); {'float': 2}
    float field_dc;  // 2 access(es); {'float': 2}
    uint8_t _pad_e0[0x8];
    int field_e8;  // 2 access(es); {'int': 2}
    int field_ec;  // 2 access(es); {'int': 2}
    uint8_t _pad_f0[0x8];
    int field_f8;  // 2 access(es); {'int': 2, 'undefined8': 2, 'PGSPoint': 2}
    int field_fc;  // 2 access(es); {'int': 2}
    PGSPoint field_100;  // 1 access(es); {'undefined8': 2, 'PGSPoint': 1}
    int field_108;  // 18 access(es); {'int': 18, 'undefined4': 2}
};
