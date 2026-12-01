// Inferred fields for COleLinkingDoc (size=0x148, own fields at 0x100)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleLinkingDoc {
    uint8_t _base[0x100];
    COleObjectFactory * field_100;  // 2 access(es); {'longlong': 4, 'COleObjectFactory *': 2}
    int field_108;  // 6 access(es); {'int': 6}
    uint8_t _pad_10c[0x4];
    CException * field_110;  // 4 access(es); {'CException *': 4, 'undefined8': 2}
    uint8_t _pad_118[0x10];
    short * field_128;  // 1 access(es); {'short *': 1, 'LPCOLESTR': 4, 'CString': 2}
    int field_130;  // 4 access(es); {'int': 4}
    uint8_t _tail[0x14];
};
