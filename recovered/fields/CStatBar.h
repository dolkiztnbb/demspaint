// Inferred fields for CStatBar (size=0x670, own fields at 0x118)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CStatBar {
    uint8_t _base[0x118];
    uint8_t _pad_118[0x18];
    undefined8 field_130;  // 2 access(es); {'undefined8': 2}
    undefined8 field_138;  // 2 access(es); {'undefined8': 2}
    undefined8 field_140;  // 2 access(es); {'undefined8': 2}
    CWnd field_148;  // 1 access(es); {'CWnd': 1}
    longlong field_188;  // 4 access(es); {'HWND': 2, 'longlong': 4}
    uint8_t _pad_190[0x4a0];
    LPARAM field_630;  // 2 access(es); {'LPARAM': 2}
    LPARAM field_638;  // 2 access(es); {'LPARAM': 2}
    LPARAM field_640;  // 2 access(es); {'LPARAM': 2}
    LPARAM field_648;  // 2 access(es); {'LPARAM': 2}
    uint8_t _tail[0x20];
};
