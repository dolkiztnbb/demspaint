// Inferred fields for CPrintDialog (size=0x140, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPrintDialog {
    uint8_t _base[0xc0];
    tagPDW * field_c0;  // 1 access(es); {'tagPDW *': 1, 'CPrintDialog *': 1, 'undefined4 *': 1, 'longlong': 18}
    uint8_t _tail[0x78];
};
