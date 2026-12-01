// Inferred fields for CMarshalStream (size=0x30, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CMarshalStream {
    uint8_t _pad_0[0xc];
    undefined4 field_c;  // 2 access(es); {'undefined4': 2}
    longlong field_10;  // 8 access(es); {'longlong': 8, 'undefined8': 8, 'LPSTREAM': 3}
    MARSHAL_KIND field_18;  // 2 access(es); {'MARSHAL_KIND': 2}
    longlong field_20;  // 6 access(es); {'longlong': 6, 'undefined8': 2}
    DWORD field_28;  // 4 access(es); {'DWORD': 4}
};
