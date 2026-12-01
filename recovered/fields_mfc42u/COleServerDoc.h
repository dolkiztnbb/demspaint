// Inferred fields for COleServerDoc (size=0x1b0, own fields at 0x148)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct COleServerDoc {
    uint8_t _base[0x148];
    IUnknown * field_148;  // 3 access(es); {'IUnknown *': 3, 'longlong': 16}
    ushort * field_150;  // 1 access(es); {'CString': 1, 'ushort *': 1}
    int field_158;  // 4 access(es); {'int': 4}
    int field_15c;  // 2 access(es); {'int': 2, 'undefined4': 4}
    uint8_t _pad_160[0x8];
    CFrameWnd * field_168;  // 2 access(es); {'longlong': 26, 'CFrameWnd *': 2}
    CWnd * field_170;  // 2 access(es); {'CWnd *': 2, 'longlong': 2, 'undefined8': 2}
    ulong field_178;  // 2 access(es); {'ulong': 2, 'uint': 2}
    ulong field_17c;  // 2 access(es); {'ulong': 2, 'uint': 2}
    CCmdTarget * field_180;  // 2 access(es); {'longlong': 2, 'CCmdTarget *': 2}
    uint8_t _tail[0x28];
};
