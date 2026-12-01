// Inferred fields for COleUILinkInfo (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleUILinkInfo {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    int field_20;  // 2 access(es); {'undefined8': 2, 'int': 2}
    int field_24;  // 2 access(es); {'int': 2}
};
