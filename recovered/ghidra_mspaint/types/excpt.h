// Types recovered from PDB for: excpt.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x4d0 align=8
struct _CONTEXT {
    /* +0x00 */ DWORD64 P1Home;
    /* +0x08 */ DWORD64 P2Home;
    /* +0x10 */ DWORD64 P3Home;
    /* +0x18 */ DWORD64 P4Home;
    /* +0x20 */ DWORD64 P5Home;
    /* +0x28 */ DWORD64 P6Home;
    /* +0x30 */ DWORD ContextFlags;
    /* +0x34 */ DWORD MxCsr;
    /* +0x38 */ WORD SegCs;
    /* +0x3a */ WORD SegDs;
    /* +0x3c */ WORD SegEs;
    /* +0x3e */ WORD SegFs;
    /* +0x40 */ WORD SegGs;
    /* +0x42 */ WORD SegSs;
    /* +0x44 */ DWORD EFlags;
    /* +0x48 */ DWORD64 Dr0;
    /* +0x50 */ DWORD64 Dr1;
    /* +0x58 */ DWORD64 Dr2;
    /* +0x60 */ DWORD64 Dr3;
    /* +0x68 */ DWORD64 Dr6;
    /* +0x70 */ DWORD64 Dr7;
    /* +0x78 */ DWORD64 Rax;
    /* +0x80 */ DWORD64 Rcx;
    /* +0x88 */ DWORD64 Rdx;
    /* +0x90 */ DWORD64 Rbx;
    /* +0x98 */ DWORD64 Rsp;
    /* +0xa0 */ DWORD64 Rbp;
    /* +0xa8 */ DWORD64 Rsi;
    /* +0xb0 */ DWORD64 Rdi;
    /* +0xb8 */ DWORD64 R8;
    /* +0xc0 */ DWORD64 R9;
    /* +0xc8 */ DWORD64 R10;
    /* +0xd0 */ DWORD64 R11;
    /* +0xd8 */ DWORD64 R12;
    /* +0xe0 */ DWORD64 R13;
    /* +0xe8 */ DWORD64 R14;
    /* +0xf0 */ DWORD64 R15;
    /* +0xf8 */ DWORD64 Rip;
    /* +0x100 */ _union_54 u;
    /* +0x300 */ M128A VectorRegister[26];
    /* +0x4a0 */ DWORD64 VectorControl;
    /* +0x4a8 */ DWORD64 DebugControl;
    /* +0x4b0 */ DWORD64 LastBranchToRip;
    /* +0x4b8 */ DWORD64 LastBranchFromRip;
    /* +0x4c0 */ DWORD64 LastExceptionToRip;
    /* +0x4c8 */ DWORD64 LastExceptionFromRip;
};

// size=0x1 align=1
struct _DISPATCHER_CONTEXT {
};

// size=0x4
enum _EXCEPTION_DISPOSITION {
    ExceptionContinueExecution = 0,
    ExceptionContinueSearch = 1,
    ExceptionNestedException = 2,
    ExceptionCollidedUnwind = 3
};

// size=0x10 align=8
struct _EXCEPTION_POINTERS {
    /* +0x00 */ PEXCEPTION_RECORD ExceptionRecord;
    /* +0x08 */ PCONTEXT ContextRecord;
};

// size=0x98 align=8
struct _EXCEPTION_RECORD {
    /* +0x00 */ DWORD ExceptionCode;
    /* +0x04 */ DWORD ExceptionFlags;
    /* +0x08 */ struct _EXCEPTION_RECORD *ExceptionRecord;
    /* +0x10 */ PVOID ExceptionAddress;
    /* +0x18 */ DWORD NumberParameters;
    /* +0x20 */ ULONG_PTR ExceptionInformation[15];
};

typedef enum _EXCEPTION_DISPOSITION EXCEPTION_DISPOSITION;

