// Types recovered from PDB for: commdlg.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef LPOFNHOOKPROC * LPOFNHOOKPROC;

typedef struct tagOFNW * LPOPENFILENAMEW;

// size=0x98 align=8
struct tagOFNW {
    /* +0x00 */ DWORD lStructSize;
    /* +0x08 */ HWND hwndOwner;
    /* +0x10 */ HINSTANCE hInstance;
    /* +0x18 */ LPCWSTR lpstrFilter;
    /* +0x20 */ LPWSTR lpstrCustomFilter;
    /* +0x28 */ DWORD nMaxCustFilter;
    /* +0x2c */ DWORD nFilterIndex;
    /* +0x30 */ LPWSTR lpstrFile;
    /* +0x38 */ DWORD nMaxFile;
    /* +0x40 */ LPWSTR lpstrFileTitle;
    /* +0x48 */ DWORD nMaxFileTitle;
    /* +0x50 */ LPCWSTR lpstrInitialDir;
    /* +0x58 */ LPCWSTR lpstrTitle;
    /* +0x60 */ DWORD Flags;
    /* +0x64 */ WORD nFileOffset;
    /* +0x66 */ WORD nFileExtension;
    /* +0x68 */ LPCWSTR lpstrDefExt;
    /* +0x70 */ LPARAM lCustData;
    /* +0x78 */ LPOFNHOOKPROC lpfnHook;
    /* +0x80 */ LPCWSTR lpTemplateName;
    /* +0x88 */ void *pvReserved;
    /* +0x90 */ DWORD dwReserved;
    /* +0x94 */ DWORD FlagsEx;
};

