// Inferred fields for CSocket (size=0x28, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSocket {
    uint8_t _base[0x10];
    UINT field_10;  // 2 access(es); {'UINT': 2}
    int * field_18;  // 1 access(es); {'longlong': 12, 'int *': 1, 'undefined8': 2}
    int field_20;  // 4 access(es); {'undefined4': 2, 'int': 4, 'uint': 2}
    uint8_t _tail[0x4];
};
