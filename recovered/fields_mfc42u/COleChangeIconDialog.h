// Inferred fields for COleChangeIconDialog (size=0x330, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleChangeIconDialog {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x4];
    uint field_cc;  // 4 access(es); {'ulong': 2, 'uint': 4}
    uint8_t _pad_d0[0x10];
    code * field_e0;  // 1 access(es); {'code *': 1}
    uint8_t _pad_e8[0x20];
    void * field_108;  // 2 access(es); {'void *': 2}
    _GUID field_110;  // 1 access(es); {'_GUID': 1}
    uint8_t _tail[0x218];
};
