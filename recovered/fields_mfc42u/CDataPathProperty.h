// Inferred fields for CDataPathProperty (size=0x68, own fields at 0x58)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CDataPathProperty {
    uint8_t _base[0x58];
    COleControl * field_58;  // 4 access(es); {'longlong': 4, 'COleControl *': 4}
    ushort * field_60;  // 1 access(es); {'CString': 4, 'ushort *': 1, 'undefined *': 1}
};
