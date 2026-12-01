// Inferred fields for CTextTool (size=0x68, own fields at 0x60)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CTextTool {
    uint8_t _base[0x60];
    CTedit * field_60;  // 9 access(es); {'longlong': 26, 'CTedit *': 9, 'CWnd *': 2}
};
