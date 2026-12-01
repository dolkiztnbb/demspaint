// Inferred fields for CThreadSlotData (size=0x28, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CThreadSlotData {
    uint8_t _pad_0[0xc];
    int field_c;  // 16 access(es); {'int': 16, 'undefined4': 2}
    longlong field_10;  // 6 access(es); {'longlong': 6}
    CThreadData * field_18;  // 1 access(es); {'longlong': 2, 'CThreadData *': 1, 'CSimpleList': 1, 'undefined8': 2, 'undefined8 *': 1}
    longlong field_20;  // 2 access(es); {'longlong': 2}
};
