// Types recovered from PDB for: evntprov.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x10 align=8
struct _EVENT_DATA_DESCRIPTOR {
    /* +0x00 */ ULONGLONG Ptr;
    /* +0x08 */ ULONG Size;
    /* +0x0c */ ULONG Reserved;
};

// size=0x10 align=8
struct _EVENT_DESCRIPTOR {
    /* +0x00 */ USHORT Id;
    /* +0x02 */ UCHAR Version;
    /* +0x03 */ UCHAR Channel;
    /* +0x04 */ UCHAR Level;
    /* +0x05 */ UCHAR Opcode;
    /* +0x06 */ USHORT Task;
    /* +0x08 */ ULONGLONG Keyword;
};

// size=0x10 align=8
struct _EVENT_FILTER_DESCRIPTOR {
    /* +0x00 */ ULONGLONG Ptr;
    /* +0x08 */ ULONG Size;
    /* +0x0c */ ULONG Type;
};

typedef struct _EVENT_DESCRIPTOR EVENT_DESCRIPTOR;

typedef EVENT_DESCRIPTOR * PCEVENT_DESCRIPTOR;

typedef PENABLECALLBACK * PENABLECALLBACK;

typedef struct _EVENT_DATA_DESCRIPTOR * PEVENT_DATA_DESCRIPTOR;

typedef struct _EVENT_FILTER_DESCRIPTOR * PEVENT_FILTER_DESCRIPTOR;

typedef ULONGLONG * PREGHANDLE;

typedef ULONGLONG REGHANDLE;

