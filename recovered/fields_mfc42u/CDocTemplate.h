// Inferred fields for CDocTemplate (size=0xc0, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDocTemplate {
    uint8_t _base[0x40];
    undefined4 field_40;  // 4 access(es); {'undefined4': 4}
    uint8_t _pad_44[0x4];
    longlong field_48;  // 2 access(es); {'undefined8': 2, 'longlong': 2}
    undefined8 field_50;  // 2 access(es); {'undefined8': 2}
    undefined8 field_58;  // 2 access(es); {'undefined8': 2}
    undefined8 field_60;  // 2 access(es); {'undefined8': 2}
    undefined8 field_68;  // 2 access(es); {'undefined8': 2}
    undefined8 field_70;  // 2 access(es); {'undefined8': 2}
    undefined8 field_78;  // 2 access(es); {'undefined8': 2}
    uint field_80;  // 2 access(es); {'uint': 2, 'undefined4': 2}
    uint field_84;  // 2 access(es); {'undefined8': 2, 'uint': 2, 'undefined4': 2}
    uint field_88;  // 2 access(es); {'uint': 2}
    uint field_8c;  // 2 access(es); {'undefined4': 2, 'uint': 2}
    CRuntimeClass * field_90;  // 1 access(es); {'CRuntimeClass *': 1}
    CRuntimeClass * field_98;  // 3 access(es); {'CRuntimeClass *': 3}
    CRuntimeClass * field_a0;  // 1 access(es); {'CRuntimeClass *': 1, 'undefined8': 2}
    CRuntimeClass * field_a8;  // 3 access(es); {'undefined8': 2, 'CRuntimeClass *': 3}
    CRuntimeClass * field_b0;  // 1 access(es); {'undefined8': 4, 'CRuntimeClass *': 1}
    ushort * field_b8;  // 1 access(es); {'undefined *': 1, 'ushort *': 1}
};
