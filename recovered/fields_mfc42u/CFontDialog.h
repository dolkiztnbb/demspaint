// Inferred fields for CFontDialog (size=0x208, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFontDialog {
    uint8_t _base[0xc0];
    undefined4 field_c0;  // 4 access(es); {'undefined4': 4}
    uint8_t _pad_c4[0xc];
    undefined8 field_d0;  // 4 access(es); {'undefined8': 4}
    CFontDialog * field_d8;  // 2 access(es); {'CFontDialog *': 2, 'tagLOGFONTW *': 1, 'longlong': 14}
    int field_e0;  // 2 access(es); {'int': 2}
    uint field_e4;  // 34 access(es); {'ulong': 4, 'uint': 34}
    undefined4 field_e8;  // 4 access(es); {'undefined4': 4}
    uint8_t _pad_ec[0xc];
    code * field_f8;  // 2 access(es); {'code *': 2}
    uint8_t _pad_100[0x10];
    CFontDialog * field_110;  // 2 access(es); {'CFontDialog *': 2}
    uint8_t _pad_118[0x10];
    int field_128;  // 2 access(es); {'int': 2, 'undefined4': 2, 'undefined8': 2}
    uint8_t _pad_12c[0x4];
    undefined8 field_130;  // 4 access(es); {'undefined8': 4}
    undefined4 field_134;  // 2 access(es); {'undefined4': 2}
    uint field_138;  // 2 access(es); {'undefined8': 4, 'uint': 2, 'undefined4': 2}
    uint8_t _pad_13c[0x4];
    undefined8 field_140;  // 4 access(es); {'undefined8': 4, 'undefined2': 2}
    wchar_t field_144;  // 1 access(es); {'undefined2': 2, 'wchar_t': 1}
    undefined8 field_148;  // 4 access(es); {'undefined8': 4}
    undefined8 field_150;  // 4 access(es); {'undefined8': 4}
    undefined8 field_158;  // 4 access(es); {'undefined8': 4}
    undefined8 field_160;  // 4 access(es); {'undefined8': 4}
    undefined8 field_168;  // 4 access(es); {'undefined8': 4}
    undefined8 field_170;  // 4 access(es); {'undefined8': 4}
    undefined8 field_178;  // 4 access(es); {'undefined8': 4}
    undefined4 field_180;  // 4 access(es); {'undefined4': 4}
    uint8_t _tail[0x84];
};
