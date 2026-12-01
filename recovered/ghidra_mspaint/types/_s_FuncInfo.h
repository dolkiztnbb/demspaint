// Types recovered from PDB for: _s_FuncInfo.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x28 align=4
struct _s_FuncInfo {
    /* +0x00 */ uint magicNumber_and_bbtFlags;
    /* +0x04 */ __ehstate_t maxState;
    /* +0x08 */ ImageBaseOffset32 dispUnwindMap;
    /* +0x0c */ uint nTryBlocks;
    /* +0x10 */ ImageBaseOffset32 dispTryBlockMap;
    /* +0x14 */ uint nIPMapEntries;
    /* +0x18 */ ImageBaseOffset32 dispIPToStateMap;
    /* +0x1c */ int dispUnwindHelp;
    /* +0x20 */ ImageBaseOffset32 dispESTypeList;
    /* +0x24 */ int EHFlags;
};

