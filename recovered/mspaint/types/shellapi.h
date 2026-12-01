// Types recovered from PDB for: shellapi.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x70 align=8
struct _SHELLEXECUTEINFOW {
    /* +0x00 */ DWORD cbSize;
    /* +0x04 */ ULONG fMask;
    /* +0x08 */ HWND hwnd;
    /* +0x10 */ LPCWSTR lpVerb;
    /* +0x18 */ LPCWSTR lpFile;
    /* +0x20 */ LPCWSTR lpParameters;
    /* +0x28 */ LPCWSTR lpDirectory;
    /* +0x30 */ int nShow;
    /* +0x38 */ HINSTANCE hInstApp;
    /* +0x40 */ void *lpIDList;
    /* +0x48 */ LPCWSTR lpClass;
    /* +0x50 */ HKEY hkeyClass;
    /* +0x58 */ DWORD dwHotKey;
    /* +0x60 */ _union_1230 u;
    /* +0x68 */ HANDLE hProcess;
};

typedef struct HDROP__ * HDROP;

// size=0x4 align=4
struct HDROP__ {
    /* +0x00 */ int unused;
};

typedef struct _SHELLEXECUTEINFOW SHELLEXECUTEINFOW;

