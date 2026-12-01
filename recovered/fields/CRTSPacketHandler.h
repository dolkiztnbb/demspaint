// Inferred fields for CRTSPacketHandler (size=0x88, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRTSPacketHandler {
    uint8_t _pad_0[0x58];
    longlong field_58;  // 18 access(es); {'longlong': 18, 'undefined8': 6}
    CRTSPacketFilter field_60;  // 1 access(es); {'CRTSPacketFilter': 1}
    uint8_t _pad_68[0x18];
    int field_80;  // 4 access(es); {'int': 4}
    int field_84;  // 4 access(es); {'int': 4}
};
