// Inferred fields for CCaligraphicBrushTool (size=0xa0, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CCaligraphicBrushTool {
    uint8_t _pad_0[0x10];
    undefined8 * field_10;  // 1 access(es); {'undefined8 *': 1, 'void *': 1}
    undefined8 * field_18;  // 1 access(es); {'undefined8 *': 1, 'void *': 1}
    uint8_t _pad_20[0x30];
    longlong field_50;  // 24 access(es); {'longlong': 24}
    undefined4 * field_58;  // 9 access(es); {'undefined4 *': 9}
    longlong field_60;  // 8 access(es); {'longlong': 8}
    uint8_t _pad_68[0x18];
    undefined8 field_80;  // 2 access(es); {'undefined8': 2}
    undefined8 field_88;  // 2 access(es); {'undefined8': 2}
    uint8_t _pad_90[0x8];
    BRUSH_CROSSSECTION field_98;  // 2 access(es); {'BRUSH_CROSSSECTION': 2}
};
