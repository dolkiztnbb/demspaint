// Inferred fields for COleStreamFile (size=0x30, own fields at 0x20)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleStreamFile {
    uint8_t _base[0x20];
    IStream * field_20;  // 3 access(es); {'IStream *': 3, 'LPSTREAM': 1, 'undefined8': 10, 'longlong': 2}
    CString field_28;  // 3 access(es); {'CString': 3}
};
