// Types recovered from PDB for: winnls.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x28 align=8
struct _numberfmtW {
    /* +0x00 */ UINT NumDigits;
    /* +0x04 */ UINT LeadingZero;
    /* +0x08 */ UINT Grouping;
    /* +0x10 */ LPWSTR lpDecimalSep;
    /* +0x18 */ LPWSTR lpThousandSep;
    /* +0x20 */ UINT NegativeOrder;
};

typedef DWORD LCTYPE;

typedef struct _numberfmtW NUMBERFMTW;

