// Inferred fields for CHttpConnection (size=0x38, own fields at 0x30)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CHttpConnection {
    uint8_t _base[0x30];
    undefined * field_30;  // 3 access(es); {'undefined *': 3}
};
