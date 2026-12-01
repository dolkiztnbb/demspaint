// Inferred fields for CHttpFile (size=0x88, own fields at 0x78)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CHttpFile {
    uint8_t _base[0x78];
    CString field_78;  // 2 access(es); {'CString': 2}
    CString field_80;  // 2 access(es); {'CString': 2}
};
