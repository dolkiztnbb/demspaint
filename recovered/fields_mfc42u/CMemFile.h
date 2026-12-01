// Inferred fields for CMemFile (size=0x40, own fields at 0x20)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMemFile {
    uint8_t _base[0x20];
    uint field_20;  // 6 access(es); {'uint': 6, 'int': 4}
    uint field_24;  // 24 access(es); {'undefined8': 2, 'undefined4': 4, 'uint': 24, 'int': 16, 'long': 2, 'ulong': 2}
    uint field_28;  // 18 access(es); {'uint': 18, 'int': 2}
    uint field_2c;  // 20 access(es); {'undefined4': 4, 'uint': 20, 'int': 2, 'ulong': 2}
    uchar * field_30;  // 2 access(es); {'undefined8': 2, 'uchar *': 2, 'longlong': 16}
    undefined4 field_38;  // 6 access(es); {'undefined4': 6}
    uint8_t _tail[0x4];
};
