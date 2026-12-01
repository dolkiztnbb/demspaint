// Types recovered from PDB for: mbstring.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x30 align=8
struct _iobuf {
    /* +0x00 */ char *_ptr;
    /* +0x08 */ int _cnt;
    /* +0x10 */ char *_base;
    /* +0x18 */ int _flag;
    /* +0x1c */ int _file;
    /* +0x20 */ int _charbuf;
    /* +0x24 */ int _bufsiz;
    /* +0x28 */ char *_tmpfname;
};

typedef struct _iobuf FILE;

