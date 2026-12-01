// Inferred fields for COleCmdUI (size=0x60, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleCmdUI {
    uint8_t _pad_0[0xc];
    uint field_c;  // 16 access(es); {'uint': 16}
    undefined8 field_10;  // 2 access(es); {'undefined8': 2}
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    undefined8 field_20;  // 2 access(es); {'undefined8': 2}
    int field_28;  // 6 access(es); {'undefined4': 6, 'int': 6}
    undefined8 field_2c;  // 2 access(es); {'undefined8': 2}
    ulong field_30;  // 2 access(es); {'ulong': 2}
    uint8_t _pad_34[0x4];
    undefined8 field_38;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_40[0x8];
    _tagOLECMD * field_48;  // 1 access(es); {'_tagOLECMD *': 1, 'longlong': 20}
    _GUID * field_50;  // 1 access(es); {'_GUID *': 1}
    CString field_58;  // 1 access(es); {'undefined *': 1, 'CString': 1}
};
