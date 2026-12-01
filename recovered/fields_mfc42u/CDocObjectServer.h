// Inferred fields for CDocObjectServer (size=0x90, own fields at 0x40)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDocObjectServer {
    uint8_t _base[0x40];
    IOleDocumentSite * field_40;  // 2 access(es); {'IOleDocumentSite *': 2}
    COleServerDoc * field_48;  // 1 access(es); {'COleServerDoc *': 1, 'longlong': 4}
    undefined4 field_50;  // 2 access(es); {'undefined4': 2}
    uint8_t _pad_54[0xc];
    undefined8 field_60;  // 2 access(es); {'undefined8': 2}
    undefined ** field_68;  // 1 access(es); {'undefined **': 1}
    undefined ** field_70;  // 1 access(es); {'undefined **': 1}
    undefined ** field_78;  // 1 access(es); {'undefined **': 1}
    undefined ** field_80;  // 1 access(es); {'undefined **': 1}
    undefined ** field_88;  // 1 access(es); {'undefined **': 1}
};
