// Inferred fields for CPicturePropPage (size=0x2b0, own fields at 0x1a8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPicturePropPage {
    uint8_t _base[0x1a8];
    CWnd field_1a8;  // 1 access(es); {'CWnd': 1}
    CWnd field_228;  // 1 access(es); {'CWnd': 1}
    IPictureDisp * field_2a8;  // 1 access(es); {'longlong': 2, 'undefined8': 2, 'IPictureDisp *': 1}
};
