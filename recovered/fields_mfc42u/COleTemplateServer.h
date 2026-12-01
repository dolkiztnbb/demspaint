// Inferred fields for COleTemplateServer (size=0x90, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleTemplateServer {
    uint8_t _pad_0[0x4c];
    _GUID field_4c;  // 2 access(es); {'undefined8': 2, '_GUID': 2}
    undefined8 field_54;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_5c[0xc];
    int field_68;  // 2 access(es); {'int': 2}
    uint8_t _pad_6c[0x1c];
    CDocTemplate * field_88;  // 1 access(es); {'CDocTemplate *': 1, 'undefined8': 16, 'longlong': 2}
};
