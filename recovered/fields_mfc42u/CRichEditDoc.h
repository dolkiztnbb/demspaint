// Inferred fields for CRichEditDoc (size=0x1b8, own fields at 0x1b0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRichEditDoc {
    uint8_t _base[0x1b0];
    uint8_t _tail[0x8];
};
