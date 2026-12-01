// Inferred fields for CDataExchange (size=0xd8, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDataExchange {
    uint8_t _pad_0[0x10];
    HWND__ * field_10;  // 5 access(es); {'undefined8': 2, 'HWND': 10, 'HWND__ *': 5, 'longlong': 2}
    int field_18;  // 2 access(es); {'int': 2, 'undefined4': 24}
    uint8_t _pad_1c[0x5c];
    longlong field_78;  // 18 access(es); {'longlong': 18}
    uint8_t _pad_80[0x40];
    CPtrArray field_c0;  // 11 access(es); {'CPtrArray': 11}
    uint8_t _pad_c1[0xf];
    __int64 field_d0;  // 22 access(es); {'__int64': 22}
};
