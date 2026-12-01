// Inferred fields for CAppletStatusBar (size=0x118, own fields at 0xd8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAppletStatusBar {
    uint8_t _base[0xd8];
    uint8_t _pad_d8[0x8];
    PANELPROPERTIES * field_e0;  // 1 access(es); {'PANELPROPERTIES *': 1, 'longlong': 16}
    PANELPROPERTIES * field_e8;  // 2 access(es); {'PANELPROPERTIES *': 2, 'longlong': 8}
    longlong field_f0;  // 2 access(es); {'longlong': 2}
    uint8_t _pad_f8[0x8];
    longlong field_100;  // 16 access(es); {'longlong': 16}
    longlong field_108;  // 4 access(es); {'longlong': 4, 'undefined4 *': 3}
    longlong field_110;  // 2 access(es); {'longlong': 2}
};
