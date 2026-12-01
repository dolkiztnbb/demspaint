// Inferred fields for CFontTableReader (size=0x1c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFontTableReader {
    uint8_t _pad_0[0x10];
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    undefined4 field_18;  // 2 access(es); {'undefined4': 2}
};
