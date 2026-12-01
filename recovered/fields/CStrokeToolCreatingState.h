// Inferred fields for CStrokeToolCreatingState (size=0x18, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStrokeToolCreatingState {
    uint8_t _pad_0[0x10];
    CStrokeTool * field_10;  // 9 access(es); {'CStrokeTool *': 9, 'longlong': 12}
};
