// Inferred fields for CImgBrush (size=0x120, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CImgBrush {
    uint8_t _pad_0[0x18];
    CGdiObject field_18;  // 1 access(es); {'CGdiObject': 1}
    uint8_t _pad_19[0x7];
    longlong field_20;  // 6 access(es); {'longlong': 6, 'HRGN': 4}
    CDC field_28;  // 9 access(es); {'CDC': 9}
    HDC__ * field_30;  // 2 access(es); {'longlong': 4, 'HDC': 28, 'HDC__ *': 2}
    uint8_t _pad_38[0x10];
    CGdiObject field_48;  // 2 access(es); {'CGdiObject': 2}
    uint8_t _pad_49[0xf];
    int field_58;  // 34 access(es); {'int': 34, 'undefined8': 2, 'uint': 4}
    int field_5c;  // 34 access(es); {'int': 34, 'uint': 4}
    CDC field_60;  // 3 access(es); {'CDC': 3}
    CImgBrush * field_68;  // 2 access(es); {'longlong': 2, 'HDC': 12, 'HDC__ *': 1, 'CImgBrush *': 2}
    uint8_t _pad_70[0x10];
    CGdiObject field_80;  // 2 access(es); {'CGdiObject': 2}
    uint8_t _pad_81[0xf];
    void * field_90;  // 2 access(es); {'void *': 2, 'undefined8': 2}
    void * field_98;  // 2 access(es); {'void *': 2, 'undefined8': 2}
    undefined4 field_a0;  // 2 access(es); {'undefined4': 2}
    undefined4 field_a4;  // 2 access(es); {'undefined4': 2}
    undefined4 field_a8;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_ac[0x4];
    undefined4 field_b0;  // 2 access(es); {'undefined4': 2}
    undefined4 field_b4;  // 2 access(es); {'undefined4': 2}
    undefined4 field_b8;  // 2 access(es); {'undefined4': 2}
    int field_bc;  // 2 access(es); {'undefined4': 2, 'int': 2}
    undefined4 field_c0;  // 2 access(es); {'undefined4': 2}
    undefined8 field_c4;  // 2 access(es); {'undefined8': 2}
    undefined8 field_cc;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_d4[0xc];
    undefined8 field_e0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_e8;  // 2 access(es); {'undefined8': 2}
    undefined8 field_f0;  // 2 access(es); {'undefined8': 2}
    undefined8 field_f8;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_100[0x8];
    HGDIOBJ field_108;  // 6 access(es); {'HGDIOBJ': 6, 'longlong': 2}
    int field_110;  // 4 access(es); {'int': 4}
    int field_114;  // 4 access(es); {'int': 4}
    COLORREF field_118;  // 2 access(es); {'COLORREF': 2}
};
