// Inferred fields for CHARFORMAT2W (size=0x22, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CHARFORMAT2W {
    uint8_t _pad_0[0xc];
    int field_c;  // 2 access(es); {'int': 2}
    int field_10;  // 2 access(es); {'int': 2}
    uint8_t _pad_14[0x6];
    wchar_t field_1a;  // 1 access(es); {'wchar_t': 1}
};
