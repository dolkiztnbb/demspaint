// Types recovered from PDB for: _s__RTTIClassHierarchyDescriptor.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x10 align=4
struct _s__RTTIClassHierarchyDescriptor {
    /* +0x00 */ dword signature;
    /* +0x04 */ dword attributes;
    /* +0x08 */ dword numBaseClasses;
    /* +0x0c */ RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative)) pBaseClassArray;
};

