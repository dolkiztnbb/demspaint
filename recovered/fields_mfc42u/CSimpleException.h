// Inferred fields for CSimpleException (size=0x24, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSimpleException {
    uint8_t _pad_0[0x14];
    int field_14;  // 2 access(es); {'undefined4': 2, 'int': 2}
    int field_18;  // 4 access(es); {'undefined4': 2, 'int': 4}
    wchar_t field_1c;  // 1 access(es); {'wchar_t': 1}
};
