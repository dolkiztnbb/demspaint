// Inferred fields for CMirrorFile (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMirrorFile {
    uint8_t _pad_0[0x18];
    CString field_18;  // 1 access(es); {'CString': 1}
    CString field_20;  // 2 access(es); {'CString': 2}
};
