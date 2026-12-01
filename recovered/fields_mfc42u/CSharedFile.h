// Inferred fields for CSharedFile (size=0x58, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSharedFile {
    uint8_t _base[0x40];
    UINT field_40;  // 4 access(es); {'uint': 2, 'UINT': 4}
    HGLOBAL field_48;  // 14 access(es); {'undefined8': 2, 'HGLOBAL': 14, 'void *': 1}
    int field_50;  // 4 access(es); {'undefined4': 2, 'int': 4}
    uint8_t _tail[0x4];
};
