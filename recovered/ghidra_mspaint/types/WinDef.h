// Types recovered from PDB for: WinDef.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x8 align=4
struct _FILETIME {
    /* +0x00 */ DWORD dwLowDateTime;
    /* +0x04 */ DWORD dwHighDateTime;
};

// size=0x8 align=4
struct _POINTL {
    /* +0x00 */ LONG x;
    /* +0x04 */ LONG y;
};

typedef WORD ATOM;

typedef int BOOL;

typedef uchar BYTE;

typedef DWORD COLORREF;

typedef ulong DWORD;

typedef FARPROC * FARPROC;

typedef struct _FILETIME FILETIME;

typedef float FLOAT;

typedef struct HBITMAP__ * HBITMAP;

// size=0x4 align=4
struct HBITMAP__ {
    /* +0x00 */ int unused;
};

typedef struct HBRUSH__ * HBRUSH;

// size=0x4 align=4
struct HBRUSH__ {
    /* +0x00 */ int unused;
};

typedef HICON HCURSOR;

typedef struct HDC__ * HDC;

// size=0x4 align=4
struct HDC__ {
    /* +0x00 */ int unused;
};

typedef struct HENHMETAFILE__ * HENHMETAFILE;

// size=0x4 align=4
struct HENHMETAFILE__ {
    /* +0x00 */ int unused;
};

typedef struct HFONT__ * HFONT;

// size=0x4 align=4
struct HFONT__ {
    /* +0x00 */ int unused;
};

typedef void * HGDIOBJ;

typedef HANDLE HGLOBAL;

typedef struct HICON__ * HICON;

// size=0x4 align=4
struct HICON__ {
    /* +0x00 */ int unused;
};

typedef struct HINSTANCE__ * HINSTANCE;

// size=0x4 align=4
struct HINSTANCE__ {
    /* +0x00 */ int unused;
};

typedef struct HKEY__ * HKEY;

// size=0x4 align=4
struct HKEY__ {
    /* +0x00 */ int unused;
};

typedef struct HKL__ * HKL;

// size=0x4 align=4
struct HKL__ {
    /* +0x00 */ int unused;
};

typedef HANDLE HLOCAL;

typedef struct HMENU__ * HMENU;

// size=0x4 align=4
struct HMENU__ {
    /* +0x00 */ int unused;
};

typedef struct HMETAFILE__ * HMETAFILE;

// size=0x4 align=4
struct HMETAFILE__ {
    /* +0x00 */ int unused;
};

typedef HINSTANCE HMODULE;

typedef struct HMONITOR__ * HMONITOR;

// size=0x4 align=4
struct HMONITOR__ {
    /* +0x00 */ int unused;
};

typedef struct HPALETTE__ * HPALETTE;

// size=0x4 align=4
struct HPALETTE__ {
    /* +0x00 */ int unused;
};

typedef struct HPEN__ * HPEN;

// size=0x4 align=4
struct HPEN__ {
    /* +0x00 */ int unused;
};

typedef struct HRGN__ * HRGN;

// size=0x4 align=4
struct HRGN__ {
    /* +0x00 */ int unused;
};

typedef struct HRSRC__ * HRSRC;

// size=0x4 align=4
struct HRSRC__ {
    /* +0x00 */ int unused;
};

typedef struct HWND__ * HWND;

// size=0x4 align=4
struct HWND__ {
    /* +0x00 */ int unused;
};

typedef int INT;

typedef LONG_PTR LPARAM;

typedef BOOL * LPBOOL;

typedef BYTE * LPBYTE;

typedef RECT * LPCRECT;

typedef void * LPCVOID;

typedef DWORD * LPDWORD;

typedef struct _FILETIME * LPFILETIME;

typedef HANDLE * LPHANDLE;

typedef long * LPLONG;

typedef struct tagPOINT * LPPOINT;

typedef struct tagRECT * LPRECT;

typedef struct tagSIZE * LPSIZE;

typedef void * LPVOID;

typedef LONG_PTR LRESULT;

typedef BOOL * PBOOL;

typedef BYTE * PBYTE;

typedef DWORD * PDWORD;

typedef struct _FILETIME * PFILETIME;

typedef HKEY * PHKEY;

typedef struct tagPOINT POINT;

typedef struct _POINTL POINTL;

typedef UCHAR * PUCHAR;

typedef struct tagRECT RECT;

// size=0x8 align=4
struct tagPOINT {
    /* +0x00 */ LONG x;
    /* +0x04 */ LONG y;
};

// size=0x10 align=4
struct tagRECT {
    /* +0x00 */ LONG left;
    /* +0x04 */ LONG top;
    /* +0x08 */ LONG right;
    /* +0x0c */ LONG bottom;
};

// size=0x8 align=4
struct tagSIZE {
    /* +0x00 */ LONG cx;
    /* +0x04 */ LONG cy;
};

typedef uchar UCHAR;

typedef uint UINT;

typedef ulong ULONG;

typedef ushort USHORT;

typedef ushort WORD;

typedef UINT_PTR WPARAM;

