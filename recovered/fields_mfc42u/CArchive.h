// Inferred fields for CArchive (size=0x70, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CArchive {
    uint8_t _pad_0[0xc];
    int field_c;  // 8 access(es); {'int': 8, 'undefined4': 2}
    uint field_10;  // 4 access(es); {'uint': 4, 'undefined4': 6}
    uint8_t _pad_14[0x4];
    ushort * field_18;  // 19 access(es); {'ushort *': 19, 'undefined *': 1, 'CString': 1}
    CArchiveStream * field_20;  // 1 access(es); {'CArchiveStream *': 1, 'uint': 2}
    undefined4 field_24;  // 4 access(es); {'undefined4': 4}
    uint field_28;  // 8 access(es); {'int': 6, 'undefined4': 6, 'uint': 8}
    uint8_t _pad_2c[0x4];
    CObject * field_30;  // 1 access(es); {'undefined8': 16, 'CObject *': 1, 'CFile *': 1}
    uchar * field_38;  // 4 access(es); {'uchar *': 4, 'longlong': 68, 'ushort *': 4, 'ulong *': 2, '__uint64 *': 4, 'long *': 2, 'int': 12, 'void *': 9, 'undefined8': 2, 'ulonglong': 8, 'undefined4 *': 2, 'float *': 2, 'double *': 2, 'short *': 4, 'int *': 2}
    uchar * field_40;  // 2 access(es); {'uchar *': 2, 'int': 20, 'ushort *': 2, 'ulong *': 1, '__uint64 *': 2, 'long *': 1, 'ulonglong': 2, 'undefined4 *': 1, 'float *': 1, 'double *': 1, 'short *': 2, 'int *': 1, 'void *': 1}
    longlong field_48;  // 4 access(es); {'void *': 7, 'longlong': 4, 'undefined8': 4}
    int field_50;  // 24 access(es); {'undefined4': 4, 'uint': 20, 'int': 24}
    uint8_t _pad_54[0x4];
    CMapPtrToPtr * field_58;  // 8 access(es); {'longlong': 8, 'CPtrArray *': 5, 'CMapPtrToPtr *': 8, 'CObArray *': 3, 'undefined8': 2}
    CMapPtrToPtr * field_60;  // 7 access(es); {'CMapPtrToPtr *': 7, 'longlong': 1, 'undefined8': 2}
    uint field_68;  // 8 access(es); {'int': 2, 'uint': 8}
    uint field_6c;  // 2 access(es); {'uint': 2, 'undefined4': 2}
};
