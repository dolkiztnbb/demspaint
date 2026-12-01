// Inferred fields for CGopherFile (size=0x90, own fields at 0x78)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CGopherFile {
    uint8_t _base[0x78];
    CGopherLocator field_78;  // 2 access(es); {'CGopherLocator': 2}
    uint8_t _tail[0x10];
};
