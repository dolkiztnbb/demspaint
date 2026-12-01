// Inferred fields for CPreviewView (size=0x198, own fields at 0xb8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPreviewView {
    uint8_t _base[0xb8];
    undefined8 field_b8;  // 2 access(es); {'undefined8': 2}
    CView * field_c0;  // 1 access(es); {'longlong': 2, 'undefined8': 8, 'CView *': 1}
    uint8_t _pad_c8[0x8];
    CDC field_d0;  // 1 access(es); {'CDC': 1}
    longlong field_d8;  // 2 access(es); {'longlong': 2}
    HDC field_e0;  // 4 access(es); {'HDC': 4}
    undefined4 field_e8;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_ec[0xc];
    longlong field_f8;  // 4 access(es); {'longlong': 4, 'HWND': 2}
    longlong field_100;  // 40 access(es); {'longlong': 40, 'undefined8 *': 2}
    uint8_t _pad_108[0x54];
    int field_15c;  // 2 access(es); {'undefined4': 2, 'int': 2, 'uint': 2}
    int field_160;  // 38 access(es); {'int': 38}
    int field_164;  // 6 access(es); {'int': 6, 'uint': 6}
    int field_168;  // 20 access(es); {'uint': 14, 'int': 20}
    uint field_16c;  // 10 access(es); {'undefined4': 6, 'int': 8, 'uint': 10}
    int field_170;  // 2 access(es); {'int': 2}
    uint8_t _pad_174[0x4];
    HCURSOR field_178;  // 4 access(es); {'HCURSOR': 4}
    int field_180;  // 4 access(es); {'int': 4}
    int field_184;  // 4 access(es); {'int': 4}
    uint8_t _tail[0x10];
};
