// Inferred fields for COleChangeSourceDialog (size=0x178, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleChangeSourceDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    uint field_cc;  // 4 access(es); {'undefined4': 2, 'uint': 4}
    uint8_t _pad_d0[0x10];
    code * field_e0;  // 1 access(es); {'code *': 1}
    uint8_t _pad_e8[0x38];
    COleChangeSourceDialog * field_120;  // 1 access(es); {'COleChangeSourceDialog *': 1}
    int field_128;  // 2 access(es); {'int': 2}
    uint8_t _pad_12c[0x24];
    undefined ** field_150;  // 1 access(es); {'undefined **': 1}
    undefined8 field_158;  // 2 access(es); {'undefined8': 2}
    undefined8 field_160;  // 2 access(es); {'undefined8': 2}
    undefined8 field_168;  // 2 access(es); {'undefined8': 2}
    undefined4 field_170;  // 2 access(es); {'undefined4': 2}
    undefined4 field_174;  // 2 access(es); {'undefined4': 2}
};
