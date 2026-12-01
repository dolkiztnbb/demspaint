// Types recovered from PDB for: ehdata.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef int __ehstate_t;

// size=0x10 align=4
struct _s_ThrowInfo {
    /* +0x00 */ uint attributes;
    /* +0x04 */ PMFN pmfnUnwind;
    /* +0x08 */ int pForwardCompat;
    /* +0x0c */ int pCatchableTypeArray;
};

// size=0xc align=4
struct PMD {
    /* +0x00 */ int mdisp;
    /* +0x04 */ int pdisp;
    /* +0x08 */ int vdisp;
};

typedef int PMFN;

typedef struct _s_ThrowInfo ThrowInfo;

// size=0x10 align=8
struct TypeDescriptor {
    /* +0x00 */ void *pVFTable;
    /* +0x08 */ void *spare;
    /* +0x10 */ char name[0];
};

