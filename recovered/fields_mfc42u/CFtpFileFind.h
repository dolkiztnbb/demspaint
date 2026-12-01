// Inferred fields for CFtpFileFind (size=0x48, own fields at 0x38)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFtpFileFind {
    uint8_t _base[0x38];
    CFtpConnection * field_38;  // 3 access(es); {'CFtpConnection *': 3, 'longlong': 8}
    __uint64 field_40;  // 2 access(es); {'__uint64': 2, 'undefined8': 2}
};
