// Inferred fields for CAsyncMonikerFile (size=0x58, own fields at 0x38)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAsyncMonikerFile {
    uint8_t _base[0x38];
    _AfxBindStatusCallback * field_38;  // 1 access(es); {'_AfxBindStatusCallback *': 1}
    undefined4 field_40;  // 4 access(es); {'undefined4': 4}
    uint8_t _pad_44[0x4];
    IBinding * field_48;  // 2 access(es); {'IBinding *': 2}
    tagFORMATETC * field_50;  // 1 access(es); {'tagFORMATETC *': 1}
};
