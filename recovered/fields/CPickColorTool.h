// Inferred fields for CPickColorTool (size=0x58, own fields at 0x50)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPickColorTool {
    uint8_t _base[0x50];
    DWORD field_50;  // 4 access(es); {'DWORD': 4, 'COLORREF': 2, 'ulong': 4}
};
