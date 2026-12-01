// Inferred fields for CFtpConnection (size=0x38, own fields at 0x30)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFtpConnection {
    uint8_t _base[0x30];
    CString field_30;  // 2 access(es); {'undefined *': 2, 'CString': 2}
};
