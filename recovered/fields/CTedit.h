// Inferred fields for CTedit (size=0x1f8, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CTedit {
    uint8_t _base[0x80];
    CWnd field_80;  // 6 access(es); {'CWnd': 6}
    HWND__ * field_c0;  // 1 access(es); {'HWND': 54, 'HWND__ *': 1, 'longlong': 4}
    uint8_t _pad_c8[0x38];
    int field_100;  // 2 access(es); {'int': 2}
    uint8_t _pad_104[0x14];
    CTedit * field_118;  // 1 access(es); {'CTedit *': 1}
    uint8_t _pad_120[0x18];
    undefined4 field_138;  // 4 access(es); {'undefined4': 4}
    int field_13c;  // 14 access(es); {'ulong': 2, 'int': 14, 'undefined4': 2}
    int field_140;  // 2 access(es); {'int': 2, 'undefined4': 4}
    int field_144;  // 12 access(es); {'undefined4': 2, 'int': 12}
    uint8_t _pad_148[0xc];
    uint field_154;  // 4 access(es); {'uint': 4, 'int': 2, 'undefined4': 4}
    ulong field_158;  // 6 access(es); {'ulong': 6, 'undefined4': 2}
    ulong field_15c;  // 4 access(es); {'ulong': 4, 'uint': 2, 'COLORREF': 2}
    int field_160;  // 2 access(es); {'undefined8': 6, 'int': 2}
    int field_164;  // 2 access(es); {'int': 2}
    int field_168;  // 2 access(es); {'undefined8': 6, 'int': 2}
    int field_16c;  // 2 access(es); {'int': 2}
    ulonglong field_170;  // 2 access(es); {'ulonglong': 2}
    int field_174;  // 2 access(es); {'int': 2}
    ulonglong field_178;  // 2 access(es); {'ulonglong': 2, 'undefined8': 6, 'int': 2}
    int field_17c;  // 2 access(es); {'int': 2}
    int field_180;  // 2 access(es); {'int': 2}
    int field_184;  // 2 access(es); {'int': 2}
    int field_188;  // 2 access(es); {'int': 2}
    int field_18c;  // 2 access(es); {'int': 2}
    uint8_t _pad_190[0x4];
    LONG field_194;  // 4 access(es); {'LONG': 4}
    uint8_t _pad_19c[0x3c];
    CImgWnd * field_1d8;  // 14 access(es); {'CImgWnd *': 14, 'CWnd *': 8, 'longlong': 16}
    CGdiObject field_1e0;  // 2 access(es); {'CGdiObject': 2}
    uint8_t _pad_1e1[0x7];
    HBRUSH field_1e8;  // 2 access(es); {'HBRUSH': 2}
    uint8_t _tail[0x8];
};
