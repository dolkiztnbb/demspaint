// Types recovered from PDB for: _IMAGE_RUNTIME_FUNCTION_ENTRY.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0xc align=1
struct _IMAGE_RUNTIME_FUNCTION_ENTRY {
    /* +0x00 */ ImageBaseOffset32 BeginAddress;
    /* +0x04 */ dword EndAddress;
    /* +0x08 */ ImageBaseOffset32 UnwindInfoAddressOrData;
};

