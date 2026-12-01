// Inferred fields for CPropertySheetEx (size=0x168, own fields at 0x108)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPropertySheetEx {
    uint8_t _base[0x108];
    undefined4 field_108;  // 2 access(es); {'undefined4': 2}
    uint field_10c;  // 16 access(es); {'undefined4': 2, 'uint': 16}
    uint8_t _pad_110[0x18];
    undefined8 field_128;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_130[0x8];
    uint field_138;  // 2 access(es); {'uint': 2}
    uint8_t _pad_13c[0x4];
    void * field_140;  // 3 access(es); {'void *': 3}
    uint8_t _pad_148[0x8];
    HBITMAP__ * field_150;  // 1 access(es); {'HBITMAP__ *': 1}
    HPALETTE__ * field_158;  // 1 access(es); {'HPALETTE__ *': 1}
    HBITMAP__ * field_160;  // 1 access(es); {'HBITMAP__ *': 1}
};
