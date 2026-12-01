// Inferred fields for CWindowlessDC (size=0x28, own fields at 0x20)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CWindowlessDC {
    uint8_t _base[0x20];
    int field_20;  // 2 access(es); {'undefined8': 2, 'int': 2}
    int field_24;  // 2 access(es); {'int': 2}
};
