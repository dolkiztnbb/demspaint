// Inferred fields for CPrimitiveEllipse (size=0x18, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPrimitiveEllipse {
    uint8_t _pad_0[0xc];
    int field_c;  // 6 access(es); {'undefined4': 6, 'int': 6}
    int field_10;  // 4 access(es); {'undefined4': 6, 'int': 4}
    int field_14;  // 4 access(es); {'undefined4': 6, 'int': 4}
};
