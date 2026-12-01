// Inferred fields for CRuntimeClass (size=0xe, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRuntimeClass {
    uint8_t _pad_0[0xc];
    ushort field_c;  // 2 access(es); {'ushort': 2}
};
