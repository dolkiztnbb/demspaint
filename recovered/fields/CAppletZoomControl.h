// Inferred fields for CAppletZoomControl (size=0x4e8, own fields at 0x0)
// Heuristic reconstruction from typed accesses in Ghidra pseudocode.
// Names are synthetic; verify against the live-memory dump before use.
#pragma once
#include <stdint.h>

struct CAppletZoomControl {
    uint8_t _pad_0[0x40];
    HWND field_40;  // 4 access(es); {'HWND': 4}
    uint8_t _pad_48[0x78];
    HWND field_c0;  // 2 access(es); {'HWND': 2}
    uint8_t _pad_c8[0x70];
    CStatic field_138;  // 1 access(es); {'CStatic': 1}
    uint8_t _pad_139[0x7f];
    CStatic field_1b8;  // 1 access(es); {'CStatic': 1, 'CWnd': 1}
    uint8_t _pad_1b9[0x3f];
    HWND field_1f8;  // 4 access(es); {'HWND': 4}
    uint8_t _pad_200[0x38];
    CAppletPopoutButton field_238;  // 1 access(es); {'CAppletPopoutButton': 1, 'CWnd': 1}
    uint8_t _pad_239[0x3f];
    HWND field_278;  // 2 access(es); {'HWND': 2}
    uint8_t _pad_280[0x98];
    CAppletPopoutButton field_318;  // 1 access(es); {'CAppletPopoutButton': 1, 'CWnd': 1}
    uint8_t _pad_319[0x3f];
    HWND field_358;  // 2 access(es); {'HWND': 2}
    uint8_t _pad_360[0x98];
    CSliderCtrl field_3f8;  // 1 access(es); {'CSliderCtrl': 1, 'CWnd': 1}
    uint8_t _pad_3f9[0x3f];
    HWND field_438;  // 12 access(es); {'HWND': 12}
    uint8_t _pad_440[0x38];
    double field_478;  // 18 access(es); {'double': 18, 'undefined8': 2}
    int field_480;  // 6 access(es); {'int': 6}
    uint8_t _pad_484[0x4];
    IZoomListener * field_488;  // 1 access(es); {'IZoomListener *': 1, 'undefined8': 10, 'longlong': 12}
    LPVOID field_490;  // 3 access(es); {'LPVOID': 3}
    uint8_t _pad_498[0x8];
    double * field_4a0;  // 3 access(es); {'longlong': 10, 'double *': 3}
    double * field_4a8;  // 4 access(es); {'longlong': 8, 'double *': 4}
    uint8_t _pad_4b0[0x8];
    double field_4b8;  // 12 access(es); {'double': 12}
    double field_4c0;  // 8 access(es); {'double': 8}
    CAppletPopoutButton * field_4c8;  // 2 access(es); {'longlong': 6, 'CAppletPopoutButton *': 2, 'CSliderCtrl *': 1, 'CWnd *': 1}
    CAppletPopoutButton * field_4d0;  // 2 access(es); {'CAppletPopoutButton *': 2, 'CSliderCtrl *': 1, 'CWnd *': 1}
    CGdiObject field_4d8;  // 2 access(es); {'CGdiObject': 2}
    uint8_t _pad_4d9[0x7];
    WPARAM field_4e0;  // 2 access(es); {'WPARAM': 2}
};
