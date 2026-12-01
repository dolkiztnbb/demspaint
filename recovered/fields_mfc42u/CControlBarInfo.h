// Inferred fields for CControlBarInfo (size=0x60, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CControlBarInfo {
    uint8_t _pad_0[0xc];
    int field_c;  // 4 access(es); {'UINT': 2, 'int': 4, 'long': 2}
    int field_10;  // 2 access(es); {'int': 2}
    int field_14;  // 6 access(es); {'ulonglong': 2, 'CPoint': 2, 'int': 6}
    int field_18;  // 6 access(es); {'int': 6}
    int field_1c;  // 6 access(es); {'UINT': 2, 'int': 6, 'long': 2}
    int field_20;  // 8 access(es); {'UINT': 2, 'int': 8, 'long': 2}
    int field_24;  // 4 access(es); {'UINT': 2, 'int': 4, 'long': 2}
    ulonglong field_28;  // 2 access(es); {'ulonglong': 2, 'CRect': 2, 'int': 2}
    int field_2c;  // 2 access(es); {'int': 2}
    ulonglong field_30;  // 2 access(es); {'ulonglong': 2, 'int': 2}
    int field_34;  // 2 access(es); {'int': 2}
    UINT field_38;  // 2 access(es); {'UINT': 2, 'int': 2, 'long': 2, 'ulong': 1}
    ulonglong field_3c;  // 4 access(es); {'ulonglong': 4, 'CPoint': 2, 'int': 2}
    int field_40;  // 2 access(es); {'int': 2}
    uint8_t _pad_44[0x4];
    CPtrArray field_48;  // 6 access(es); {'CPtrArray': 6}
    uint8_t _pad_49[0xf];
    longlong field_58;  // 12 access(es); {'__int64': 2, 'longlong': 12, 'int': 2, 'ushort': 2}
};
