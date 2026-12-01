// Inferred fields for CDrawAutoShapeOperation (size=0xf0, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDrawAutoShapeOperation {
    uint8_t _pad_0[0x60];
    undefined8 field_60;  // 2 access(es); {'undefined8': 2}
    undefined8 field_68;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_70[0x48];
    undefined8 field_b8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_c0;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_c8[0x4];
    float field_cc;  // 2 access(es); {'float': 2}
    float field_d0;  // 4 access(es); {'float': 4}
    float field_d4;  // 4 access(es); {'float': 4}
    uint8_t _pad_d8[0x10];
    CPaintShape * field_e8;  // 1 access(es); {'CPaintShape *': 1, 'longlong': 4}
};
