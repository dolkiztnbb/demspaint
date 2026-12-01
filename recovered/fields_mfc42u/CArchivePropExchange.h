// Inferred fields for CArchivePropExchange (size=0x20, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CArchivePropExchange {
    uint8_t _pad_0[0xc];
    undefined4 field_c;  // 2 access(es); {'undefined4': 2}
    undefined4 field_10;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_14[0x4];
    CArchive * field_18;  // 36 access(es); {'CArchive *': 36, 'undefined8': 2}
};
