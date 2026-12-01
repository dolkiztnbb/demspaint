// Types recovered from PDB for: winspool.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x18 align=8
struct _PRINTER_DEFAULTSW {
    /* +0x00 */ LPWSTR pDatatype;
    /* +0x08 */ LPDEVMODEW pDevMode;
    /* +0x10 */ ACCESS_MASK DesiredAccess;
};

typedef struct _PRINTER_DEFAULTSW * LPPRINTER_DEFAULTSW;

