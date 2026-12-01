// Inferred fields for CRichEditView (size=0x200, own fields at 0x98)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CRichEditView {
    uint8_t _base[0x98];
    int field_98;  // 4 access(es); {'int': 4}
    uint8_t _pad_9c[0x4];
    IRichEditOle * field_a0;  // 1 access(es); {'undefined8': 2, 'IRichEditOle *': 1}
    uint8_t _pad_a8[0x24];
    int field_cc;  // 4 access(es); {'int': 4}
    int field_d0;  // 2 access(es); {'int': 2, 'undefined4': 14}
    undefined4 field_d4;  // 2 access(es); {'undefined4': 2, 'undefined8': 2}
    undefined4 field_d8;  // 2 access(es); {'undefined4': 2}
    int field_dc;  // 2 access(es); {'int': 2, 'undefined8': 2}
    int field_e0;  // 2 access(es); {'int': 2}
    int field_e4;  // 2 access(es); {'undefined8': 12, 'int': 2}
    int field_e8;  // 2 access(es); {'int': 2}
    uint8_t _pad_ec[0x4];
    CDWordArray field_f0;  // 3 access(es); {'CDWordArray': 3, 'CUIntArray': 1}
    uint field_100;  // 6 access(es); {'__int64': 4, 'uint': 6, 'int': 2}
    uint8_t _pad_104[0x14];
    _paraformat field_118;  // 1 access(es); {'_paraformat': 1}
    undefined4 field_11c;  // 2 access(es); {'undefined4': 2}
    ushort field_120;  // 2 access(es); {'ushort': 2}
    uint8_t _pad_122[0xe];
    ushort field_130;  // 4 access(es); {'ushort': 4}
    uint8_t _pad_132[0x82];
    undefined8 field_1b4;  // 4 access(es); {'undefined8': 4}
    uint field_1b8;  // 4 access(es); {'uint': 4, 'ulong': 2, 'undefined4': 2}
    uint field_1bc;  // 8 access(es); {'uint': 8, 'undefined8': 4, 'undefined4': 2}
    uint8_t _pad_1c0[0x4];
    undefined8 field_1c4;  // 4 access(es); {'undefined8': 4}
    ulong field_1c8;  // 2 access(es); {'ulong': 2}
    undefined8 field_1cc;  // 4 access(es); {'undefined8': 4}
    undefined4 field_1d4;  // 4 access(es); {'undefined4': 4}
    undefined4 field_1d8;  // 4 access(es); {'undefined4': 4}
    undefined4 field_1dc;  // 4 access(es); {'undefined4': 4}
    undefined4 field_1e0;  // 4 access(es); {'undefined4': 4}
    undefined8 field_1e4;  // 4 access(es); {'undefined8': 4}
    undefined4 field_1ec;  // 4 access(es); {'undefined4': 4}
    undefined4 field_1f0;  // 4 access(es); {'undefined4': 4}
    uint8_t _tail[0xc];
};
