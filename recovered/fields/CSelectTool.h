// Inferred fields for CSelectTool (size=0x60, own fields at 0x50)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSelectTool {
    uint8_t _base[0x50];
    uint8_t _tail[0x10];
};
