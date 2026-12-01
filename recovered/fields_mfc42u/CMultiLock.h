// Inferred fields for CMultiLock (size=0x7c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMultiLock {
    uint8_t _pad_0[0x60];
    CSyncObject ** field_60;  // 1 access(es); {'CSyncObject **': 1, 'longlong': 2}
    HANDLE * field_68;  // 2 access(es); {'CMultiLock *': 1, 'void *': 1, 'longlong': 2, 'HANDLE *': 2}
    CMultiLock * field_70;  // 1 access(es); {'CMultiLock *': 1, 'longlong': 10}
    uint field_78;  // 12 access(es); {'ulong': 2, 'uint': 12, 'int': 6, 'DWORD': 4}
};
