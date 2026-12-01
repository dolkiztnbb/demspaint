// Inferred fields for CFindReplaceDialog (size=0x310, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFindReplaceDialog {
    uint8_t _base[0xc0];
    uint8_t _pad_c0[0x18];
    uint field_d8;  // 4 access(es); {'uint': 4}
    uint8_t _pad_dc[0xc];
    CFindReplaceDialog * field_e8;  // 1 access(es); {'CFindReplaceDialog *': 1}
    undefined4 field_f0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_f4[0x1c];
    wchar_t field_110;  // 1 access(es); {'wchar_t': 1}
    uint8_t _pad_118[0xf8];
    wchar_t field_210;  // 1 access(es); {'wchar_t': 1}
    uint8_t _tail[0xf8];
};
