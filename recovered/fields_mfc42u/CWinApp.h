// Inferred fields for CWinApp (size=0x168, own fields at 0xc8)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CWinApp {
    uint8_t _base[0xc8];
    uint8_t _pad_c8[0x10];
    undefined8 field_d8;  // 2 access(es); {'undefined8': 2}
    int field_e0;  // 2 access(es); {'int': 2, 'undefined4': 4}
    uint8_t _pad_e4[0x4];
    wchar_t * field_e8;  // 2 access(es); {'wchar_t *': 2, 'WCHAR *': 1}
    wchar_t * field_f0;  // 1 access(es); {'void *': 1, 'wchar_t *': 1, 'undefined8': 2, 'longlong': 6}
    longlong * field_f8;  // 4 access(es); {'longlong *': 4, 'longlong': 4, 'undefined8': 4, 'CDocManager *': 1}
    undefined4 field_100;  // 4 access(es); {'undefined4': 4}
    uint8_t _pad_104[0x4];
    undefined8 field_108;  // 2 access(es); {'undefined8': 2}
    undefined8 field_110;  // 2 access(es); {'undefined8': 2}
    wchar_t * field_118;  // 1 access(es); {'void *': 1, 'wchar_t *': 1, 'undefined8': 2, 'LPCWSTR': 2}
    HGLOBAL field_120;  // 10 access(es); {'void *': 12, 'HGLOBAL': 10, 'undefined8': 12}
    HGLOBAL field_128;  // 16 access(es); {'void *': 7, 'longlong': 2, 'HGLOBAL': 16, 'undefined8': 10}
    uint8_t _pad_130[0x4];
    int field_134;  // 8 access(es); {'int': 8, 'undefined4': 4}
    HCURSOR field_138;  // 4 access(es); {'HCURSOR': 4, 'undefined8': 2}
    CCmdUI * field_140;  // 1 access(es); {'undefined8': 6, 'longlong': 4, 'CCmdUI *': 1}
    CCommandLineInfo * field_148;  // 1 access(es); {'undefined8': 4, 'longlong': 6, 'CCommandLineInfo *': 1}
    undefined8 field_150;  // 2 access(es); {'undefined8': 2}
    UINT field_154;  // 2 access(es); {'UINT': 2}
    undefined8 field_158;  // 2 access(es); {'undefined8': 2}
    undefined8 field_160;  // 2 access(es); {'undefined8': 2}
};
