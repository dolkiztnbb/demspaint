// Inferred fields for CBezierTool (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CBezierTool {
    uint8_t _pad_0[0x10];
    undefined8 * field_10;  // 1 access(es); {'undefined8 *': 1, 'void *': 1}
    undefined8 * field_18;  // 1 access(es); {'undefined8 *': 1, 'void *': 1}
    longlong field_20;  // 2 access(es); {'longlong': 2, 'undefined8': 2}
};
