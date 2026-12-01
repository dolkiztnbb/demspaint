// Inferred fields for COleObjectFactory (size=0x88, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleObjectFactory {
    uint8_t _base[0x40];
    undefined8 field_40;  // 2 access(es); {'undefined8': 2}
    undefined4 field_48;  // 2 access(es); {'undefined4': 2}
    _GUID field_4c;  // 1 access(es); {'undefined8': 2, '_GUID': 1}
    undefined8 field_54;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_5c[0x4];
    CRuntimeClass * field_60;  // 1 access(es); {'CRuntimeClass *': 1}
    int field_68;  // 2 access(es); {'int': 2}
    uint8_t _pad_6c[0x4];
    ushort * field_70;  // 2 access(es); {'ushort *': 2}
    undefined2 field_78;  // 2 access(es); {'undefined2': 2}
    uint8_t _pad_7a[0x6];
    undefined ** field_80;  // 1 access(es); {'undefined **': 1}
};
