// Inferred fields for COleBusyDialog (size=0x120, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleBusyDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    ulong field_cc;  // 4 access(es); {'ulong': 4}
    uint8_t _pad_d0[0x10];
    code * field_e0;  // 1 access(es); {'code *': 1}
    uint8_t _pad_e8[0x20];
    HTASK__ * field_108;  // 1 access(es); {'HTASK__ *': 1}
    uint8_t _tail[0x10];
};
