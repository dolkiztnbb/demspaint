// Inferred fields for CPropbagPropExchange (size=0x2c, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropbagPropExchange {
    uint8_t _pad_0[0xc];
    undefined4 field_c;  // 2 access(es); {'undefined4': 2}
    undefined4 field_10;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_14[0x4];
    IPropertyBag * field_18;  // 1 access(es); {'IPropertyBag *': 1, 'undefined8': 14, 'longlong': 4}
    IErrorLog * field_20;  // 1 access(es); {'IErrorLog *': 1, 'undefined8': 8}
    int field_28;  // 8 access(es); {'int': 8}
};
