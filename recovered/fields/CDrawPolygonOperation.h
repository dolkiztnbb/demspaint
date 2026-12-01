// Inferred fields for CDrawPolygonOperation (size=0x128, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDrawPolygonOperation {
    uint8_t _pad_0[0xf0];
    longlong field_f0;  // 12 access(es); {'void *': 2, 'undefined8': 4, 'longlong': 12}
    longlong field_f8;  // 12 access(es); {'undefined8': 4, 'longlong': 12}
    longlong field_100;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    uint8_t _pad_108[0x8];
    int * field_110;  // 1 access(es); {'void *': 2, 'undefined8': 4, 'longlong': 8, 'int *': 1}
    longlong field_118;  // 12 access(es); {'undefined8': 4, 'longlong': 12}
    longlong field_120;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
};
