// Inferred fields for CCheckListBox (size=0x88, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCheckListBox {
    uint8_t _base[0x80];
    int field_80;  // 4 access(es); {'int': 4}
    int field_84;  // 16 access(es); {'int': 16, 'uint': 2}
};
