// Inferred fields for CSizeComboBox (size=0x48, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSizeComboBox {
    uint8_t _pad_0[0x40];
    HWND field_40;  // 12 access(es); {'HWND': 12}
};
