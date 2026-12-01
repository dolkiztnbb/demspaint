// Inferred fields for CScrollView (size=0xb8, own fields at 0x88)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CScrollView {
    uint8_t _base[0x88];
    int field_88;  // 20 access(es); {'int': 20, 'undefined4': 2}
    tagSIZE field_8c;  // 6 access(es); {'ulonglong': 4, 'tagSIZE': 6, 'tagPOINT': 2}
    int field_94;  // 10 access(es); {'int': 10, 'LONG': 6, 'tagSIZE': 2, 'ulonglong': 6}
    int field_98;  // 18 access(es); {'int': 18, 'LONG': 4}
    int field_9c;  // 12 access(es); {'int': 12, 'tagSIZE': 3}
    int field_a0;  // 22 access(es); {'int': 22}
    int field_a4;  // 8 access(es); {'int': 8, 'tagSIZE': 3}
    int field_a8;  // 18 access(es); {'int': 18}
    int field_ac;  // 2 access(es); {'int': 2}
    uint8_t _tail[0x8];
};
