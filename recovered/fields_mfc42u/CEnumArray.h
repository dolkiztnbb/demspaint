// Inferred fields for CEnumArray (size=0x70, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CEnumArray {
    uint8_t _pad_0[0x40];
    size_t field_40;  // 4 access(es); {'__uint64': 2, 'size_t': 4}
    undefined8 field_48;  // 2 access(es); {'undefined8': 2}
    longlong field_50;  // 2 access(es); {'void *': 1, 'longlong': 2}
    int field_58;  // 4 access(es); {'undefined4': 2, 'uint': 2, 'int': 4}
    uint field_5c;  // 4 access(es); {'uint': 4}
    int field_60;  // 2 access(es); {'int': 2}
    uint8_t _pad_64[0x4];
    undefined ** field_68;  // 1 access(es); {'undefined **': 1}
};
