// Inferred fields for CColorGallerySite (size=0x30, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CColorGallerySite {
    uint8_t _pad_0[0x10];
    longlong * field_10;  // 5 access(es); {'longlong *': 5, 'undefined8 *': 1, 'longlong': 2, 'list<unsigned_long,std::allocator<unsigned_long>> *': 2}
    longlong field_18;  // 22 access(es); {'longlong': 22, 'ulonglong': 2}
    uint8_t _pad_20[0xc];
    int field_2c;  // 4 access(es); {'int': 4, 'undefined4': 2}
};
