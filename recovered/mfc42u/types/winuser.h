// Types recovered from PDB for: winuser.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef DLGPROC * DLGPROC;

// size=0x12 align=2
struct DLGTEMPLATE {
    /* +0x00 */ DWORD style;
    /* +0x04 */ DWORD dwExtendedStyle;
    /* +0x08 */ WORD cdit;
    /* +0x0a */ short x;
    /* +0x0c */ short y;
    /* +0x0e */ short cx;
    /* +0x10 */ short cy;
};

typedef HANDLE HDWP;

typedef HOOKPROC * HOOKPROC;

typedef struct tagACCEL * LPACCEL;

typedef LPCDLGTEMPLATEA LPCDLGTEMPLATE;

typedef struct DLGTEMPLATE * LPCDLGTEMPLATEA;

typedef struct DLGTEMPLATE * LPCDLGTEMPLATEW;

typedef SCROLLINFO * LPCSCROLLINFO;

typedef struct tagMSG * LPMSG;

typedef struct tagPAINTSTRUCT * LPPAINTSTRUCT;

typedef struct tagSCROLLINFO * LPSCROLLINFO;

typedef struct tagWNDCLASSW * LPWNDCLASSW;

typedef struct tagMSG MSG;

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef struct tagSCROLLINFO SCROLLINFO;

// size=0x6 align=2
struct tagACCEL {
    /* +0x00 */ BYTE fVirt;
    /* +0x02 */ WORD key;
    /* +0x04 */ WORD cmd;
};

// size=0x30 align=8
struct tagMSG {
    /* +0x00 */ HWND hwnd;
    /* +0x08 */ UINT message;
    /* +0x10 */ WPARAM wParam;
    /* +0x18 */ LPARAM lParam;
    /* +0x20 */ DWORD time;
    /* +0x24 */ POINT pt;
};

// size=0x48 align=8
struct tagPAINTSTRUCT {
    /* +0x00 */ HDC hdc;
    /* +0x08 */ BOOL fErase;
    /* +0x0c */ RECT rcPaint;
    /* +0x1c */ BOOL fRestore;
    /* +0x20 */ BOOL fIncUpdate;
    /* +0x24 */ BYTE rgbReserved[32];
};

// size=0x1c align=4
struct tagSCROLLINFO {
    /* +0x00 */ UINT cbSize;
    /* +0x04 */ UINT fMask;
    /* +0x08 */ int nMin;
    /* +0x0c */ int nMax;
    /* +0x10 */ UINT nPage;
    /* +0x14 */ int nPos;
    /* +0x18 */ int nTrackPos;
};

// size=0x2c align=4
struct tagWINDOWPLACEMENT {
    /* +0x00 */ UINT length;
    /* +0x04 */ UINT flags;
    /* +0x08 */ UINT showCmd;
    /* +0x0c */ POINT ptMinPosition;
    /* +0x14 */ POINT ptMaxPosition;
    /* +0x1c */ RECT rcNormalPosition;
};

// size=0x48 align=8
struct tagWNDCLASSW {
    /* +0x00 */ UINT style;
    /* +0x08 */ WNDPROC lpfnWndProc;
    /* +0x10 */ int cbClsExtra;
    /* +0x14 */ int cbWndExtra;
    /* +0x18 */ HINSTANCE hInstance;
    /* +0x20 */ HICON hIcon;
    /* +0x28 */ HCURSOR hCursor;
    /* +0x30 */ HBRUSH hbrBackground;
    /* +0x38 */ LPCWSTR lpszMenuName;
    /* +0x40 */ LPCWSTR lpszClassName;
};

typedef TIMERPROC * TIMERPROC;

typedef struct tagWINDOWPLACEMENT WINDOWPLACEMENT;

typedef struct tagWNDCLASSW WNDCLASSW;

typedef WNDENUMPROC * WNDENUMPROC;

typedef WNDPROC * WNDPROC;

