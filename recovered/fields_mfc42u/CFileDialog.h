// Inferred fields for CFileDialog (size=0x3e8, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFileDialog {
    uint8_t _base[0xc0];
    undefined4 field_c0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_c4[0xc];
    undefined8 field_d0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_d8;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_e0[0x10];
    ushort * field_f0;  // 3 access(es); {'CFileDialog *': 1, 'ushort *': 3, 'short *': 1}
    undefined4 field_f8;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_fc[0x4];
    CFileDialog * field_100;  // 1 access(es); {'CFileDialog *': 1}
    undefined4 field_108;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_10c[0x14];
    uint field_120;  // 22 access(es); {'uint': 22}
    uint8_t _pad_124[0x4];
    ushort * field_128;  // 1 access(es); {'ushort *': 1}
    uint8_t _pad_130[0x8];
    code * field_138;  // 1 access(es); {'code *': 1}
    ushort * field_140;  // 1 access(es); {'ushort *': 1}
    int field_148;  // 2 access(es); {'int': 2}
    uint8_t _pad_14c[0x4];
    CString field_150;  // 2 access(es); {'CString': 2}
    undefined2 field_158;  // 2 access(es); {'undefined2': 2}
    uint8_t _pad_15a[0x286];
    undefined8 field_3e0;  // 2 access(es); {'undefined8': 2}
};
