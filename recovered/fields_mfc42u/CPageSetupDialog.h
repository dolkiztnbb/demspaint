// Inferred fields for CPageSetupDialog (size=0x140, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPageSetupDialog {
    uint8_t _base[0xc0];
    undefined4 field_c0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_c4[0x1c];
    uint field_e0;  // 4 access(es); {'ulong': 2, 'uint': 4}
    uint8_t _pad_e4[0x8];
    undefined8 field_ec;  // 2 access(es); {'undefined8': 2}
    undefined8 field_f4;  // 2 access(es); {'undefined8': 2}
    undefined8 field_fc;  // 2 access(es); {'undefined8': 2}
    undefined8 field_104;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_10c[0x14];
    code * field_120;  // 1 access(es); {'code *': 1}
    code * field_128;  // 1 access(es); {'code *': 1}
    uint8_t _tail[0x10];
};
