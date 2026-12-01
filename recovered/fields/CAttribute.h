// Inferred fields for CAttribute (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAttribute {
    uint8_t _pad_0[0x10];
    _Node * field_10;  // 1 access(es); {'_Node *': 1}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    undefined8 field_20;  // 2 access(es); {'undefined8': 2}
};
