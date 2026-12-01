// Types recovered from PDB for: winuser.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef struct tagHARDWAREINPUT HARDWAREINPUT;

typedef struct HTOUCHINPUT__ * HTOUCHINPUT;

// size=0x4 align=4
struct HTOUCHINPUT__ {
    /* +0x00 */ int unused;
};

typedef struct tagKEYBDINPUT KEYBDINPUT;

typedef struct tagINPUT * LPINPUT;

typedef struct tagMONITORINFO * LPMONITORINFO;

typedef struct tagMSG * LPMSG;

typedef struct tagTRACKMOUSEEVENT * LPTRACKMOUSEEVENT;

typedef struct tagWNDCLASSW * LPWNDCLASSW;

typedef struct tagMOUSEINPUT MOUSEINPUT;

typedef struct tagGESTURECONFIG * PGESTURECONFIG;

typedef struct tagTOUCHINPUT * PTOUCHINPUT;

// size=0xc align=4
struct tagGESTURECONFIG {
    /* +0x00 */ DWORD dwID;
    /* +0x04 */ DWORD dwWant;
    /* +0x08 */ DWORD dwBlock;
};

// size=0x8 align=4
struct tagHARDWAREINPUT {
    /* +0x00 */ DWORD uMsg;
    /* +0x04 */ WORD wParamL;
    /* +0x06 */ WORD wParamH;
};

// size=0x28 align=8
struct tagINPUT {
    /* +0x00 */ DWORD type;
    /* +0x08 */ _union_881 /* anonymous */;
};

// size=0x18 align=8
struct tagKEYBDINPUT {
    /* +0x00 */ WORD wVk;
    /* +0x02 */ WORD wScan;
    /* +0x04 */ DWORD dwFlags;
    /* +0x08 */ DWORD time;
    /* +0x10 */ ULONG_PTR dwExtraInfo;
};

// size=0x28 align=4
struct tagMONITORINFO {
    /* +0x00 */ DWORD cbSize;
    /* +0x04 */ RECT rcMonitor;
    /* +0x14 */ RECT rcWork;
    /* +0x24 */ DWORD dwFlags;
};

// size=0x20 align=8
struct tagMOUSEINPUT {
    /* +0x00 */ LONG dx;
    /* +0x04 */ LONG dy;
    /* +0x08 */ DWORD mouseData;
    /* +0x0c */ DWORD dwFlags;
    /* +0x10 */ DWORD time;
    /* +0x18 */ ULONG_PTR dwExtraInfo;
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

// size=0x30 align=8
struct tagTOUCHINPUT {
    /* +0x00 */ LONG x;
    /* +0x04 */ LONG y;
    /* +0x08 */ HANDLE hSource;
    /* +0x10 */ DWORD dwID;
    /* +0x14 */ DWORD dwFlags;
    /* +0x18 */ DWORD dwMask;
    /* +0x1c */ DWORD dwTime;
    /* +0x20 */ ULONG_PTR dwExtraInfo;
    /* +0x28 */ DWORD cxContact;
    /* +0x2c */ DWORD cyContact;
};

// size=0x18 align=8
struct tagTRACKMOUSEEVENT {
    /* +0x00 */ DWORD cbSize;
    /* +0x04 */ DWORD dwFlags;
    /* +0x08 */ HWND hwndTrack;
    /* +0x10 */ DWORD dwHoverTime;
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

typedef WNDPROC * WNDPROC;

