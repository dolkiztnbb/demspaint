// Inferred fields for CBitmapObj (size=0x9f8, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CBitmapObj {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    int field_10;  // 8 access(es); {'undefined4': 2, 'int': 8}
    int field_14;  // 10 access(es); {'undefined4': 2, 'int': 10}
    int field_18;  // 6 access(es); {'undefined4': 10, 'int': 6}
    undefined8 field_1c;  // 2 access(es); {'undefined8': 2, 'undefined4': 2}
    undefined4 field_20;  // 2 access(es); {'undefined4': 2}
    undefined4 field_24;  // 2 access(es); {'undefined4': 2}
    undefined4 field_28;  // 2 access(es); {'undefined4': 2}
    int field_2c;  // 2 access(es); {'int': 2}
    uint8_t _pad_30[0x4];
    uint field_34;  // 4 access(es); {'undefined4': 6, 'int': 2, 'uint': 4}
    HGLOBAL field_38;  // 10 access(es); {'HGLOBAL': 10, 'longlong': 10, 'void *': 2}
    uint field_40;  // 6 access(es); {'undefined4': 6, 'uint': 6, 'int': 2}
    uint field_44;  // 6 access(es); {'uint': 6, 'ulong': 2}
    uint8_t _pad_48[0x8];
    uint field_50;  // 1 access(es); {'uint': 1}
    uint8_t _pad_54[0x4];
    undefined8 field_58;  // 1 access(es); {'undefined8': 1}
    PROPVARIANT field_60;  // 1 access(es); {'PROPVARIANT': 1}
    uint8_t _pad_68[0x958];
    CObList field_9c0;  // 2 access(es); {'CObList': 2}
    undefined8 * field_9c8;  // 1 access(es); {'undefined8 *': 1}
    uint8_t _tail[0x28];
};
