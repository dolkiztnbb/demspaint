// Inferred fields for CStdioFile (size=0x28, own fields at 0x20)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStdioFile {
    uint8_t _base[0x20];
    FILE * field_20;  // 15 access(es); {'_iobuf *': 1, 'undefined8': 2, 'FILE *': 15, 'longlong': 2}
};
