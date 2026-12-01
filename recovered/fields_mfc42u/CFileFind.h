// Inferred fields for CFileFind (size=0x38, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFileFind {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    LPWIN32_FIND_DATAW field_10;  // 2 access(es); {'void *': 1, 'LPWIN32_FIND_DATAW': 2}
    HANDLE field_18;  // 2 access(es); {'HANDLE': 2}
    undefined4 field_20;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_24[0x4];
    CString field_28;  // 1 access(es); {'CString': 1}
    uint8_t _tail[0x8];
};
