// Inferred fields for CInternetFile (size=0x78, own fields at 0x28)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CInternetFile {
    uint8_t _base[0x28];
    longlong field_28;  // 6 access(es); {'void *': 3, 'undefined8': 18, 'longlong': 6}
    int field_30;  // 12 access(es); {'int': 12}
    uint8_t _pad_34[0x4];
    __uint64 field_38;  // 32 access(es); {'__uint64': 32, 'undefined8': 4}
    uint8_t _pad_40[0x8];
    CString field_48;  // 2 access(es); {'undefined *': 2, 'CString': 2}
    uint field_50;  // 8 access(es); {'undefined4': 4, 'uint': 8}
    uint field_54;  // 10 access(es); {'undefined4': 8, 'uint': 10, 'int': 2}
    longlong field_58;  // 6 access(es); {'undefined8': 6, 'void *': 3, 'longlong': 6}
    uint field_60;  // 8 access(es); {'undefined4': 12, 'uint': 8}
    uint8_t _pad_64[0x4];
    ushort * field_68;  // 1 access(es); {'undefined8': 10, 'longlong': 12, 'void *': 5, 'ushort *': 1}
    uint field_70;  // 10 access(es); {'undefined4': 4, 'uint': 10, 'int': 6}
    uint8_t _tail[0x4];
};
