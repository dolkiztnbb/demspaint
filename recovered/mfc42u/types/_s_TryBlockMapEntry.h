// Types recovered from PDB for: _s_TryBlockMapEntry.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x14 align=4
struct _s_TryBlockMapEntry {
    /* +0x00 */ __ehstate_t tryLow;
    /* +0x04 */ __ehstate_t tryHigh;
    /* +0x08 */ __ehstate_t catchHigh;
    /* +0x0c */ int nCatches;
    /* +0x10 */ ImageBaseOffset32 dispHandlerArray;
};

