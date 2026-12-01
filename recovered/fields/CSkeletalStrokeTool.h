// Inferred fields for CSkeletalStrokeTool (size=0xa0, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CSkeletalStrokeTool {
    uint8_t _pad_0[0x10];
    undefined8 * field_10;  // 1 access(es); {'undefined8 *': 1, 'void *': 1}
    undefined8 * field_18;  // 1 access(es); {'undefined8 *': 1, 'void *': 1}
    longlong field_20;  // 2 access(es); {'longlong': 2}
    undefined8 field_28;  // 4 access(es); {'undefined8': 4}
    uint8_t _pad_30[0xc];
    undefined4 field_3c;  // 2 access(es); {'undefined4': 2}
    undefined4 field_40;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_44[0xc];
    longlong field_50;  // 2 access(es); {'longlong': 2}
    longlong field_58;  // 4 access(es); {'longlong': 4}
    uint8_t _pad_60[0x20];
    longlong field_80;  // 2 access(es); {'undefined8 *': 1, 'longlong': 2}
    uint8_t _pad_88[0x10];
    undefined4 field_98;  // 4 access(es); {'undefined4': 4}
    int field_9c;  // 2 access(es); {'undefined4': 4, 'int': 2}
};
