// Inferred fields for CDynLinkLibrary (size=0x80, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDynLinkLibrary {
    uint8_t _base[0x40];
    HINSTANCE__ * field_40;  // 1 access(es); {'undefined8': 2, 'HINSTANCE__ *': 1}
    HINSTANCE__ * field_48;  // 1 access(es); {'undefined8': 2, 'HINSTANCE__ *': 1}
    undefined8 field_50;  // 6 access(es); {'undefined8': 6}
    undefined8 field_58;  // 4 access(es); {'undefined8': 4}
    undefined8 field_60;  // 6 access(es); {'undefined8': 6}
    undefined8 field_68;  // 4 access(es); {'undefined8': 4}
    int field_70;  // 2 access(es); {'int': 2, 'undefined4': 2}
    uint8_t _tail[0xc];
};
