// Inferred fields for CPencilToolCreatingState (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPencilToolCreatingState {
    uint8_t _pad_0[0x18];
    longlong field_18;  // 4 access(es); {'longlong': 4, 'undefined8': 4}
    tagPOINT field_20;  // 4 access(es); {'undefined8': 2, 'tagPOINT': 4}
};
