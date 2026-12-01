// Inferred fields for CInternetConnection (size=0x30, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CInternetConnection {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    __uint64 field_10;  // 2 access(es); {'__uint64': 2}
    CInternetSession * field_18;  // 1 access(es); {'CInternetSession *': 1}
    CString field_20;  // 1 access(es); {'CString': 1}
    ushort field_28;  // 2 access(es); {'ushort': 2}
    uint8_t _tail[0x6];
};
