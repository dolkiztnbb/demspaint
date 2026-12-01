// Inferred fields for COlePropertiesDialog (size=0x258, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COlePropertiesDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    uint field_cc;  // 8 access(es); {'undefined4': 2, 'uint': 8}
    COlePropertiesDialog * field_d0;  // 1 access(es); {'COlePropertiesDialog *': 1}
    int field_d8;  // 2 access(es); {'int': 2}
    uint8_t _pad_dc[0x4];
    COlePropertiesDialog * field_e0;  // 1 access(es); {'COlePropertiesDialog *': 1}
    int field_e8;  // 2 access(es); {'int': 2}
    uint8_t _pad_ec[0x4];
    COlePropertiesDialog * field_f0;  // 1 access(es); {'COlePropertiesDialog *': 1}
    COlePropertiesDialog * field_f8;  // 1 access(es); {'COlePropertiesDialog *': 1}
    COlePropertiesDialog * field_100;  // 1 access(es); {'COlePropertiesDialog *': 1}
    COlePropertiesDialog * field_108;  // 1 access(es); {'COlePropertiesDialog *': 1}
    uint8_t _pad_110[0x4];
    undefined4 field_114;  // 2 access(es); {'undefined4': 2}
    undefined8 field_118;  // 2 access(es); {'undefined8': 2}
    code * field_120;  // 1 access(es); {'undefined8': 2, 'code *': 1}
    undefined8 field_128;  // 2 access(es); {'undefined8': 2}
    undefined8 field_130;  // 2 access(es); {'undefined8': 2}
    undefined8 field_138;  // 2 access(es); {'undefined8': 2}
    undefined8 field_140;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_148[0x4];
    undefined4 field_14c;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_150[0x8];
    code * field_158;  // 1 access(es); {'code *': 1}
    uint8_t _pad_160[0x20];
    uint field_180;  // 2 access(es); {'uint': 2}
    uint field_184;  // 2 access(es); {'uint': 2}
    uint8_t _pad_188[0x4];
    undefined4 field_18c;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_190[0x8];
    code * field_198;  // 1 access(es); {'undefined8': 2, 'code *': 1}
    undefined8 field_1a0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_1a8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_1b0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_1b8;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_1c0[0x60];
    COleDocument * field_220;  // 1 access(es); {'COleDocument *': 1}
    undefined ** field_228;  // 1 access(es); {'undefined **': 1}
    undefined ** field_230;  // 1 access(es); {'undefined **': 1}
    COleDocument * field_238;  // 1 access(es); {'undefined8': 2, 'COleDocument *': 1}
    undefined8 field_240;  // 4 access(es); {'undefined8': 4}
    undefined8 field_248;  // 4 access(es); {'undefined8': 4}
    undefined8 field_250;  // 4 access(es); {'undefined8': 4}
};
