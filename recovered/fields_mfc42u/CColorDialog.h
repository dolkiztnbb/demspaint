// Inferred fields for CColorDialog (size=0x108, own fields at 0xc0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CColorDialog {
    uint8_t _base[0xc0];
    undefined4 field_c0;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_c4[0x14];
    ulong field_d8;  // 2 access(es); {'ulong': 2}
    uint8_t _pad_dc[0x4];
    CNoTrackObject * field_e0;  // 1 access(es); {'CNoTrackObject *': 1}
    uint field_e8;  // 8 access(es); {'ulong': 2, 'uint': 8}
    uint8_t _pad_ec[0xc];
    code * field_f8;  // 1 access(es); {'code *': 1}
    uint8_t _tail[0x8];
};
