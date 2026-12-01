// Inferred fields for CFieldExchange (size=0x58, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CFieldExchange {
    uint8_t _pad_0[0x10];
    int field_10;  // 60 access(es); {'undefined4': 2, 'int': 60, 'undefined2': 10}
    uint8_t _pad_14[0x4];
    CString * field_18;  // 28 access(es); {'undefined8': 2, 'CString *': 28}
    int field_20;  // 26 access(es); {'undefined4': 4, 'int': 26}
    uint8_t _pad_24[0x4];
    int * field_28;  // 2 access(es); {'void *': 2, 'longlong': 28, 'CByteArray *': 1, 'int *': 2, 'uchar *': 1, 'tagTIMESTAMP_STRUCT *': 1, 'COleDateTime *': 1, 'CTime *': 1, 'long *': 1, 'CLongBinary *': 1, 'CString *': 1, 'ushort *': 1, 'double *': 1, 'float *': 1}
    ushort * field_30;  // 8 access(es); {'ushort *': 8}
    uint field_38;  // 4 access(es); {'undefined8': 2, 'undefined2': 2, 'uint': 4, 'int': 4}
    uint field_3c;  // 4 access(es); {'uint': 4, 'int': 4}
    int field_40;  // 24 access(es); {'undefined4': 2, 'int': 24, 'undefined2': 12}
    uint8_t _pad_44[0x4];
    undefined8 field_48;  // 38 access(es); {'undefined8': 38}
    int field_50;  // 2 access(es); {'undefined4': 2, 'int': 2}
    int field_54;  // 2 access(es); {'undefined4': 2, 'int': 2}
};
