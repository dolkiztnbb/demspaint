// Inferred fields for CFrameWnd (size=0x150, own fields at 0x80)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFrameWnd {
    uint8_t _base[0x80];
    int field_80;  // 2 access(es); {'int': 2}
    int field_84;  // 4 access(es); {'int': 4}
    HMENU__ * field_88;  // 1 access(es); {'HMENU': 2, 'HMENU__ *': 1}
    HACCEL field_90;  // 2 access(es); {'HACCEL': 2, 'undefined8': 6}
    uint8_t _pad_98[0x4];
    int field_9c;  // 4 access(es); {'int': 4}
    uint8_t _pad_a0[0x8];
    tagRECT field_a8;  // 2 access(es); {'RECT': 1, 'tagRECT': 2}
    CThreadLocal<_AFX_THREAD_STATE> * field_b8;  // 1 access(es); {'longlong': 22, 'CThreadLocal<_AFX_THREAD_STATE> *': 1}
    CPtrList field_c0;  // 7 access(es); {'CPtrList': 7}
    uint8_t _pad_c1[0x3b];
    int field_fc;  // 6 access(es); {'uint': 2, 'int': 6}
    uint field_100;  // 8 access(es); {'int': 6, 'uint': 8}
    int field_104;  // 4 access(es); {'int': 4, 'uint': 4}
    CView * field_108;  // 2 access(es); {'HWND': 4, 'longlong': 18, 'CView *': 2, 'undefined8': 2}
    longlong field_110;  // 2 access(es); {'undefined8': 4, 'longlong': 2}
    int field_118;  // 2 access(es); {'int': 2}
    uint8_t _pad_11c[0xc];
    HMENU__ * field_128;  // 1 access(es); {'HMENU__ *': 1}
    ushort * field_130;  // 1 access(es); {'ushort *': 1, 'CString': 5}
    int field_138;  // 2 access(es); {'int': 2, 'undefined4': 4}
    uint8_t _pad_13c[0x4];
    CRuntimeClass * field_140;  // 1 access(es); {'undefined **': 1, 'CRuntimeClass *': 1}
    uint field_148;  // 20 access(es); {'uint': 20}
    uint8_t _tail[0x4];
};
