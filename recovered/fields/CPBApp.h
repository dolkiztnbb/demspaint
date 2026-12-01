// Inferred fields for CPBApp (size=0x938, own fields at 0x168)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CPBApp {
    uint8_t _base[0x168];
    uint8_t _pad_168[0x8];
    longlong * field_170;  // 1 access(es); {'longlong *': 1, 'undefined8': 2}
    uint8_t _pad_178[0x8];
    uint field_180;  // 8 access(es); {'uint': 8}
    uint field_184;  // 4 access(es); {'uint': 4}
    uint8_t _pad_188[0x70];
    CPaintToolManager field_1f8;  // 2 access(es); {'CPaintToolManager': 2}
    uint8_t _pad_1f9[0x7b];
    int field_274;  // 2 access(es); {'int': 2}
    uint8_t _pad_278[0x70];
    longlong field_2e8;  // 2 access(es); {'longlong': 2, 'undefined8': 8}
    longlong field_2f0;  // 2 access(es); {'longlong': 2}
    uint8_t _pad_2f8[0x10];
    longlong field_308;  // 4 access(es); {'longlong': 4}
    short field_310;  // 4 access(es); {'short': 4}
    uint8_t _pad_312[0xa];
    short field_31c;  // 4 access(es); {'short': 4}
    uint8_t _pad_31e[0xa6];
    short field_3c4;  // 2 access(es); {'short': 2}
    uint8_t _pad_3c6[0x1e];
    int field_3e4;  // 2 access(es); {'int': 2}
    uint8_t _pad_3e8[0x4];
    uint field_3ec;  // 2 access(es); {'uint': 2}
    uint field_3f0;  // 2 access(es); {'uint': 2}
    uint field_3f4;  // 2 access(es); {'uint': 2}
    uint8_t _pad_3f8[0x50];
    CGdiObject field_448;  // 2 access(es); {'CGdiObject': 2}
    uint8_t _pad_449[0x7];
    longlong field_450;  // 2 access(es); {'longlong': 2}
    uint8_t _pad_458[0xbc];
    int field_514;  // 10 access(es); {'int': 10}
    int field_518;  // 10 access(es); {'int': 10}
    int field_51c;  // 2 access(es); {'int': 2}
    int field_520;  // 2 access(es); {'int': 2}
    int field_524;  // 4 access(es); {'int': 4}
    int field_528;  // 4 access(es); {'int': 4}
    int field_52c;  // 4 access(es); {'int': 4}
    int field_530;  // 4 access(es); {'int': 4}
    int field_534;  // 2 access(es); {'int': 2}
    int field_538;  // 2 access(es); {'int': 2}
    int field_53c;  // 2 access(es); {'int': 2}
    int field_540;  // 2 access(es); {'int': 2}
    int field_544;  // 2 access(es); {'int': 2}
    uint8_t _pad_548[0x128];
    EdpAppMode field_670;  // 6 access(es); {'undefined4': 6, 'EdpAppMode': 6}
    ushort field_674;  // 1 access(es); {'undefined2': 4, 'ushort': 1, 'wchar_t': 1}
    uint8_t _pad_676[0x20a];
    undefined8 * field_880;  // 2 access(es); {'undefined8 *': 2}
    uint8_t _pad_888[0x10];
    undefined8 * field_898;  // 2 access(es); {'undefined8 *': 2}
    uint8_t _pad_8a0[0x50];
    int field_8f0;  // 4 access(es); {'int': 4}
    uint8_t _pad_8f4[0x1c];
    CString field_910;  // 1 access(es); {'CString': 1}
    uint field_918;  // 2 access(es); {'uint': 2}
    uint8_t _pad_91c[0x14];
    longlong field_930;  // 2 access(es); {'undefined8': 10, 'longlong': 2}
};
