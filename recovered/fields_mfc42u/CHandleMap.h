// Inferred fields for CHandleMap (size=0x84, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CHandleMap {
    uint8_t _pad_0[0x10];
    uint field_10;  // 6 access(es); {'undefined4': 2, 'int': 2, 'uint': 6}
    uint8_t _pad_14[0x4];
    undefined8 field_18;  // 2 access(es); {'undefined8': 2}
    undefined8 * field_20;  // 1 access(es); {'undefined8': 4, 'undefined8 *': 1}
    undefined8 field_28;  // 2 access(es); {'undefined8': 2}
    undefined4 field_30;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_34[0x4];
    CMapPtrToPtr field_38;  // 3 access(es); {'undefined **': 1, 'CMapPtrToPtr': 3}
    uint8_t _pad_39[0x7];
    longlong field_40;  // 4 access(es); {'undefined8': 2, 'longlong': 4}
    uint field_48;  // 2 access(es); {'undefined4': 2, 'uint': 2}
    uint8_t _pad_4c[0x4];
    undefined8 field_50;  // 2 access(es); {'undefined8': 2}
    undefined8 field_58;  // 2 access(es); {'undefined8': 2}
    undefined8 field_60;  // 2 access(es); {'undefined8': 2}
    undefined4 field_68;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_6c[0x4];
    CRuntimeClass * field_70;  // 2 access(es); {'CRuntimeClass *': 2}
    longlong field_78;  // 4 access(es); {'__uint64': 2, 'longlong': 4}
    int field_80;  // 6 access(es); {'int': 6}
};
