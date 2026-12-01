// Inferred fields for CFile (size=0x20, own fields at 0x8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFile {
    uint8_t _base[0x8];
    uint8_t _pad_8[0x8];
    undefined4 field_10;  // 6 access(es); {'undefined4': 6}
    uint8_t _pad_14[0x4];
    ushort * field_18;  // 2 access(es); {'wchar_t *': 1, 'LPCWSTR': 4, 'undefined *': 2, 'CString': 3, 'ushort *': 2}
};
