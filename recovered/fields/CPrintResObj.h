// Inferred fields for CPrintResObj (size=0x70, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPrintResObj {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    int * field_10;  // 1 access(es); {'undefined8': 2, 'char *': 1, 'int *': 1, 'longlong': 2, 'BITMAPINFO *': 1}
    ulonglong field_18;  // 2 access(es); {'ulonglong': 2, 'void *': 1}
    double field_20;  // 2 access(es); {'undefined8': 2, 'double': 2}
    CPalette * field_28;  // 3 access(es); {'undefined8': 2, 'CPalette *': 3, 'longlong': 4}
    int field_30;  // 2 access(es); {'undefined8': 2, 'int': 2}
    int field_34;  // 2 access(es); {'int': 2}
    int field_38;  // 6 access(es); {'undefined4': 2, 'int': 6}
    int field_3c;  // 8 access(es); {'undefined4': 2, 'int': 8}
    int field_40;  // 6 access(es); {'int': 6, 'undefined4': 2}
    int field_44;  // 6 access(es); {'int': 6, 'undefined4': 2}
    int field_48;  // 4 access(es); {'int': 4, 'undefined4': 2}
    int field_4c;  // 4 access(es); {'int': 4, 'undefined4': 2}
    int field_50;  // 2 access(es); {'CPoint': 1, 'int': 2}
    int field_54;  // 2 access(es); {'int': 2}
    int field_58;  // 6 access(es); {'CSize': 1, 'int': 6}
    int field_5c;  // 6 access(es); {'int': 6}
    int field_60;  // 4 access(es); {'int': 4, 'CSize': 1}
    uint8_t _pad_64[0x4];
    uint field_68;  // 4 access(es); {'int': 3, 'uint': 4}
    uint8_t _tail[0x4];
};
