// Inferred fields for CReObject (size=0x44, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CReObject {
    uint8_t _pad_0[0x18];
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    undefined8 field_20;  // 2 access(es); {'undefined8': 2}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    undefined8 field_30;  // 2 access(es); {'undefined8': 2}
    undefined4 field_38;  // 2 access(es); {'undefined4': 2}
    undefined8 field_3c;  // 2 access(es); {'undefined8': 2}
};
