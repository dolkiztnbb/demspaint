// Inferred fields for CCmdTarget (size=0x40, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCmdTarget {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    undefined8 * field_10;  // 1 access(es); {'undefined8 *': 1}
    uint8_t _pad_18[0x20];
    AFX_MODULE_STATE * field_38;  // 3 access(es); {'AFX_MODULE_STATE *': 3}
};
