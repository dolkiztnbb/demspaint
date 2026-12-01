// Inferred fields for CSocketFile (size=0x30, own fields at 0x20)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSocketFile {
    uint8_t _base[0x20];
    CSocket * field_20;  // 1 access(es); {'CSocket *': 1, 'undefined8': 2}
    int field_28;  // 4 access(es); {'int': 4}
    uint8_t _tail[0x4];
};
