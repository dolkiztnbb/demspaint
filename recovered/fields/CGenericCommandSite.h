// Inferred fields for CGenericCommandSite (size=0x78, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CGenericCommandSite {
    uint8_t _pad_0[0x40];
    undefined ** field_40;  // 1 access(es); {'undefined **': 1}
    uint8_t _pad_48[0x8];
    longlong * field_50;  // 2 access(es); {'_Node *': 1, 'longlong': 10, 'undefined8': 4, 'longlong *': 2}
    undefined8 field_58;  // 2 access(es); {'undefined8': 2}
    IAppRibbonService * field_60;  // 1 access(es); {'IAppRibbonService *': 1}
    IUIRibbonService * field_68;  // 1 access(es); {'IUIRibbonService *': 1}
    IUIImageFromBitmap * field_70;  // 1 access(es); {'IUIImageFromBitmap *': 1, 'longlong': 2}
};
