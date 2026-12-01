// Inferred fields for CDockBar (size=0x118, own fields at 0xd0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDockBar {
    uint8_t _base[0xd0];
    int field_d0;  // 28 access(es); {'int': 28, 'undefined4': 2}
    uint8_t _pad_d4[0x4];
    CPtrArray field_d8;  // 18 access(es); {'undefined **': 1, 'CPtrArray': 18, 'CObArray': 5}
    uint8_t _pad_d9[0x7];
    undefined8 field_e0;  // 2 access(es); {'undefined8': 2}
    __int64 field_e8;  // 10 access(es); {'undefined8': 2, '__int64': 10, 'longlong': 8, 'int': 4}
    undefined8 field_f0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_f8;  // 2 access(es); {'undefined8': 2}
    int field_100;  // 8 access(es); {'undefined4': 6, 'uint': 2, 'int': 8}
    RECT field_104;  // 2 access(es); {'RECT': 2}
    int field_108;  // 2 access(es); {'int': 2}
    int field_10c;  // 2 access(es); {'undefined8': 4, 'int': 2}
    int field_110;  // 2 access(es); {'int': 2}
    uint8_t _tail[0x4];
};
