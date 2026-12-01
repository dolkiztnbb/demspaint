// Inferred fields for CDragListBox (size=0x88, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDragListBox {
    uint8_t _base[0x80];
    int field_80;  // 6 access(es); {'undefined4': 2, 'int': 6}
    uint8_t _tail[0x4];
};
