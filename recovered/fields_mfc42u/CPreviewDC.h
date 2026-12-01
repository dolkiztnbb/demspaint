// Inferred fields for CPreviewDC (size=0x58, own fields at 0x20)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPreviewDC {
    uint8_t _base[0x20];
    int field_20;  // 6 access(es); {'int': 6}
    int field_24;  // 6 access(es); {'int': 6}
    int field_28;  // 2 access(es); {'int': 2}
    int field_2c;  // 4 access(es); {'int': 4}
    undefined8 field_30;  // 2 access(es); {'undefined8': 2}
    HGDIOBJ field_38;  // 4 access(es); {'HGDIOBJ': 4}
    longlong field_40;  // 4 access(es); {'longlong': 4, 'HGDIOBJ': 4}
    int field_48;  // 4 access(es); {'int': 4}
    int field_4c;  // 8 access(es); {'int': 8}
    int field_50;  // 4 access(es); {'int': 4}
    int field_54;  // 10 access(es); {'int': 10, 'long': 2}
};
