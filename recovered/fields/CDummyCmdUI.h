// Inferred fields for CDummyCmdUI (size=0x80, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDummyCmdUI {
    uint8_t _pad_0[0x40];
    int field_40;  // 2 access(es); {'int': 2}
    uint field_44;  // 2 access(es); {'uint': 2, 'int': 2}
    undefined4 field_48;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_4c[0x4];
    CString field_50;  // 1 access(es); {'CString': 1}
    uint8_t _pad_58[0x18];
    undefined4 field_70;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_74[0x4];
    HBITMAP__ * field_78;  // 1 access(es); {'HBITMAP__ *': 1}
};
