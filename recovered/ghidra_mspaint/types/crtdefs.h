// Types recovered from PDB for: crtdefs.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef int errno_t;

// size=0x98 align=8
struct lconv {
    /* +0x00 */ char *decimal_point;
    /* +0x08 */ char *thousands_sep;
    /* +0x10 */ char *grouping;
    /* +0x18 */ char *int_curr_symbol;
    /* +0x20 */ char *currency_symbol;
    /* +0x28 */ char *mon_decimal_point;
    /* +0x30 */ char *mon_thousands_sep;
    /* +0x38 */ char *mon_grouping;
    /* +0x40 */ char *positive_sign;
    /* +0x48 */ char *negative_sign;
    /* +0x50 */ char int_frac_digits;
    /* +0x51 */ char frac_digits;
    /* +0x52 */ char p_cs_precedes;
    /* +0x53 */ char p_sep_by_space;
    /* +0x54 */ char n_cs_precedes;
    /* +0x55 */ char n_sep_by_space;
    /* +0x56 */ char p_sign_posn;
    /* +0x57 */ char n_sign_posn;
    /* +0x58 */ wchar_t *_W_decimal_point;
    /* +0x60 */ wchar_t *_W_thousands_sep;
    /* +0x68 */ wchar_t *_W_int_curr_symbol;
    /* +0x70 */ wchar_t *_W_currency_symbol;
    /* +0x78 */ wchar_t *_W_mon_decimal_point;
    /* +0x80 */ wchar_t *_W_mon_thousands_sep;
    /* +0x88 */ wchar_t *_W_positive_sign;
    /* +0x90 */ wchar_t *_W_negative_sign;
};

typedef size_t rsize_t;

typedef ulonglong size_t;

