// Inferred fields for CCachedDataPathProperty (size=0xa8, own fields at 0x68)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCachedDataPathProperty {
    uint8_t _base[0x68];
    CMemFile field_68;  // 1 access(es); {'undefined **': 2, 'CMemFile': 1}
    undefined8 field_70;  // 2 access(es); {'undefined8': 2}
    undefined4 field_78;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_7c[0x4];
    undefined * field_80;  // 1 access(es); {'undefined *': 1}
    undefined8 field_88;  // 2 access(es); {'undefined8': 2}
    undefined8 field_90;  // 2 access(es); {'undefined8': 2}
    undefined8 field_98;  // 2 access(es); {'undefined8': 2}
    undefined4 field_a0;  // 2 access(es); {'undefined4': 2}
    uint8_t _tail[0x4];
};
