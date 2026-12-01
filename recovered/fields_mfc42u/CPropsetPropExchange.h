// Inferred fields for CPropsetPropExchange (size=0x2c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropsetPropExchange {
    uint8_t _pad_0[0xc];
    undefined4 field_c;  // 2 access(es); {'undefined4': 2}
    undefined4 field_10;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_14[0x4];
    CPropertySection * field_18;  // 15 access(es); {'CPropertySection *': 15}
    IStorage * field_20;  // 1 access(es); {'IStorage *': 1}
    ulong field_28;  // 18 access(es); {'undefined4': 2, 'int': 14, 'ulong': 18}
};
