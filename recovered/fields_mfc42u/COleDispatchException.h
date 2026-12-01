// Inferred fields for COleDispatchException (size=0x40, own fields at 0x10)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleDispatchException {
    uint8_t _base[0x10];
    ushort field_10;  // 2 access(es); {'ushort': 2}
    uint8_t _pad_12[0x6];
    wchar_t * field_18;  // 1 access(es); {'undefined *': 1, 'CString': 1, 'wchar_t *': 1}
    uint field_20;  // 2 access(es); {'uint': 2}
    uint8_t _pad_24[0x4];
    undefined * field_28;  // 1 access(es); {'undefined *': 1}
    undefined * field_30;  // 1 access(es); {'undefined *': 1}
    uint field_38;  // 2 access(es); {'uint': 2}
    uint8_t _tail[0x4];
};
