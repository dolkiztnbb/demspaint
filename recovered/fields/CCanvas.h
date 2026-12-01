// Inferred fields for CCanvas (size=0x38, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCanvas {
    uint8_t _pad_0[0x28];
    undefined8 * field_28;  // 1 access(es); {'undefined8 *': 1}
    longlong field_30;  // 2 access(es); {'longlong': 2}
};
