// Types recovered from PDB for: winnt.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x8 align=2
struct _ACL {
    /* +0x00 */ BYTE AclRevision;
    /* +0x01 */ BYTE Sbz1;
    /* +0x02 */ WORD AclSize;
    /* +0x04 */ WORD AceCount;
    /* +0x06 */ WORD Sbz2;
};

// size=0x4
enum _ACL_INFORMATION_CLASS {
    AclRevisionInformation = 1,
    AclSizeInformation = 2
};

// size=0x4
enum _HEAP_INFORMATION_CLASS {
    HeapCompatibilityInformation = 0,
    HeapEnableTerminationOnCorruption = 1
};

// size=0x28 align=4
struct _IMAGE_SECTION_HEADER {
    /* +0x00 */ BYTE Name[8];
    /* +0x08 */ _union_238 Misc;
    /* +0x0c */ DWORD VirtualAddress;
    /* +0x10 */ DWORD SizeOfRawData;
    /* +0x14 */ DWORD PointerToRawData;
    /* +0x18 */ DWORD PointerToRelocations;
    /* +0x1c */ DWORD PointerToLinenumbers;
    /* +0x20 */ WORD NumberOfRelocations;
    /* +0x22 */ WORD NumberOfLinenumbers;
    /* +0x24 */ DWORD Characteristics;
};

// size=0x100 align=8
struct _KNONVOLATILE_CONTEXT_POINTERS {
    /* +0x00 */ _union_61 u;
    /* +0x80 */ _union_63 u2;
};

// size=0x10 align=8
struct _LIST_ENTRY {
    /* +0x00 */ struct _LIST_ENTRY *Flink;
    /* +0x08 */ struct _LIST_ENTRY *Blink;
};

// size=0x8 align=4
struct _LUID {
    /* +0x00 */ DWORD LowPart;
    /* +0x04 */ LONG HighPart;
};

// size=0xc align=4
struct _LUID_AND_ATTRIBUTES {
    /* +0x00 */ LUID Luid;
    /* +0x08 */ DWORD Attributes;
};

// size=0x10 align=8
struct _M128A {
    /* +0x00 */ ULONGLONG Low;
    /* +0x08 */ LONGLONG High;
};

// size=0x30 align=8
struct _MEMORY_BASIC_INFORMATION {
    /* +0x00 */ PVOID BaseAddress;
    /* +0x08 */ PVOID AllocationBase;
    /* +0x10 */ DWORD AllocationProtect;
    /* +0x18 */ SIZE_T RegionSize;
    /* +0x20 */ DWORD State;
    /* +0x24 */ DWORD Protect;
    /* +0x28 */ DWORD Type;
};

// size=0x11c align=4
struct _OSVERSIONINFOEXW {
    /* +0x00 */ DWORD dwOSVersionInfoSize;
    /* +0x04 */ DWORD dwMajorVersion;
    /* +0x08 */ DWORD dwMinorVersion;
    /* +0x0c */ DWORD dwBuildNumber;
    /* +0x10 */ DWORD dwPlatformId;
    /* +0x14 */ WCHAR szCSDVersion[128];
    /* +0x114 */ WORD wServicePackMajor;
    /* +0x116 */ WORD wServicePackMinor;
    /* +0x118 */ WORD wSuiteMask;
    /* +0x11a */ BYTE wProductType;
    /* +0x11b */ BYTE wReserved;
};

// size=0x8 align=8
struct _RTL_CONDITION_VARIABLE {
    /* +0x00 */ PVOID Ptr;
};

// size=0x28 align=8
struct _RTL_CRITICAL_SECTION {
    /* +0x00 */ PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    /* +0x08 */ LONG LockCount;
    /* +0x0c */ LONG RecursionCount;
    /* +0x10 */ HANDLE OwningThread;
    /* +0x18 */ HANDLE LockSemaphore;
    /* +0x20 */ ULONG_PTR SpinCount;
};

// size=0x30 align=8
struct _RTL_CRITICAL_SECTION_DEBUG {
    /* +0x00 */ WORD Type;
    /* +0x02 */ WORD CreatorBackTraceIndex;
    /* +0x08 */ struct _RTL_CRITICAL_SECTION *CriticalSection;
    /* +0x10 */ LIST_ENTRY ProcessLocksList;
    /* +0x20 */ DWORD EntryCount;
    /* +0x24 */ DWORD ContentionCount;
    /* +0x28 */ DWORD Flags;
    /* +0x2c */ WORD CreatorBackTraceIndexHigh;
    /* +0x2e */ WORD SpareWORD;
};

// size=0x8 align=8
struct _RTL_SRWLOCK {
    /* +0x00 */ PVOID Ptr;
};

// size=0xc align=4
struct _RUNTIME_FUNCTION {
    /* +0x00 */ DWORD BeginAddress;
    /* +0x04 */ DWORD EndAddress;
    /* +0x08 */ DWORD UnwindData;
};

// size=0x8 align=4
struct _struct_19 {
    /* +0x00 */ DWORD LowPart;
    /* +0x04 */ LONG HighPart;
};

// size=0x8 align=4
struct _struct_20 {
    /* +0x00 */ DWORD LowPart;
    /* +0x04 */ LONG HighPart;
};

// size=0x8 align=4
struct _struct_22 {
    /* +0x00 */ DWORD LowPart;
    /* +0x04 */ DWORD HighPart;
};

// size=0x8 align=4
struct _struct_23 {
    /* +0x00 */ DWORD LowPart;
    /* +0x04 */ DWORD HighPart;
};

// size=0x1a0 align=8
struct _struct_55 {
    /* +0x00 */ M128A Header[2];
    /* +0x20 */ M128A Legacy[8];
    /* +0xa0 */ M128A Xmm0;
    /* +0xb0 */ M128A Xmm1;
    /* +0xc0 */ M128A Xmm2;
    /* +0xd0 */ M128A Xmm3;
    /* +0xe0 */ M128A Xmm4;
    /* +0xf0 */ M128A Xmm5;
    /* +0x100 */ M128A Xmm6;
    /* +0x110 */ M128A Xmm7;
    /* +0x120 */ M128A Xmm8;
    /* +0x130 */ M128A Xmm9;
    /* +0x140 */ M128A Xmm10;
    /* +0x150 */ M128A Xmm11;
    /* +0x160 */ M128A Xmm12;
    /* +0x170 */ M128A Xmm13;
    /* +0x180 */ M128A Xmm14;
    /* +0x190 */ M128A Xmm15;
};

// size=0x80 align=8
struct _struct_62 {
    /* +0x00 */ PM128A Xmm0;
    /* +0x08 */ PM128A Xmm1;
    /* +0x10 */ PM128A Xmm2;
    /* +0x18 */ PM128A Xmm3;
    /* +0x20 */ PM128A Xmm4;
    /* +0x28 */ PM128A Xmm5;
    /* +0x30 */ PM128A Xmm6;
    /* +0x38 */ PM128A Xmm7;
    /* +0x40 */ PM128A Xmm8;
    /* +0x48 */ PM128A Xmm9;
    /* +0x50 */ PM128A Xmm10;
    /* +0x58 */ PM128A Xmm11;
    /* +0x60 */ PM128A Xmm12;
    /* +0x68 */ PM128A Xmm13;
    /* +0x70 */ PM128A Xmm14;
    /* +0x78 */ PM128A Xmm15;
};

// size=0x80 align=8
struct _struct_64 {
    /* +0x00 */ PDWORD64 Rax;
    /* +0x08 */ PDWORD64 Rcx;
    /* +0x10 */ PDWORD64 Rdx;
    /* +0x18 */ PDWORD64 Rbx;
    /* +0x20 */ PDWORD64 Rsp;
    /* +0x28 */ PDWORD64 Rbp;
    /* +0x30 */ PDWORD64 Rsi;
    /* +0x38 */ PDWORD64 Rdi;
    /* +0x40 */ PDWORD64 R8;
    /* +0x48 */ PDWORD64 R9;
    /* +0x50 */ PDWORD64 R10;
    /* +0x58 */ PDWORD64 R11;
    /* +0x60 */ PDWORD64 R12;
    /* +0x68 */ PDWORD64 R13;
    /* +0x70 */ PDWORD64 R14;
    /* +0x78 */ PDWORD64 R15;
};

// size=0x10 align=4
struct _TOKEN_PRIVILEGES {
    /* +0x00 */ DWORD PrivilegeCount;
    /* +0x04 */ LUID_AND_ATTRIBUTES Privileges[1];
};

// size=0xd8 align=8
struct _UNWIND_HISTORY_TABLE {
    /* +0x00 */ DWORD Count;
    /* +0x04 */ BYTE LocalHint;
    /* +0x05 */ BYTE GlobalHint;
    /* +0x06 */ BYTE Search;
    /* +0x07 */ BYTE Once;
    /* +0x08 */ DWORD64 LowAddress;
    /* +0x10 */ DWORD64 HighAddress;
    /* +0x18 */ UNWIND_HISTORY_TABLE_ENTRY Entry[12];
};

// size=0x10 align=8
struct _UNWIND_HISTORY_TABLE_ENTRY {
    /* +0x00 */ DWORD64 ImageBase;
    /* +0x08 */ PRUNTIME_FUNCTION FunctionEntry;
};

// size=0x200 align=8
struct _XSAVE_FORMAT {
    /* +0x00 */ WORD ControlWord;
    /* +0x02 */ WORD StatusWord;
    /* +0x04 */ BYTE TagWord;
    /* +0x05 */ BYTE Reserved1;
    /* +0x06 */ WORD ErrorOpcode;
    /* +0x08 */ DWORD ErrorOffset;
    /* +0x0c */ WORD ErrorSelector;
    /* +0x0e */ WORD Reserved2;
    /* +0x10 */ DWORD DataOffset;
    /* +0x14 */ WORD DataSelector;
    /* +0x16 */ WORD Reserved3;
    /* +0x18 */ DWORD MxCsr;
    /* +0x1c */ DWORD MxCsr_Mask;
    /* +0x20 */ M128A FloatRegisters[8];
    /* +0xa0 */ M128A XmmRegisters[16];
    /* +0x1a0 */ BYTE Reserved4[96];
};

typedef DWORD ACCESS_MASK;

typedef struct _ACL ACL;

typedef enum _ACL_INFORMATION_CLASS ACL_INFORMATION_CLASS;

typedef char CHAR;

typedef ULONGLONG DWORDLONG;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_ROUTINE EXCEPTION_ROUTINE;

typedef void * HANDLE;

typedef enum _HEAP_INFORMATION_CLASS HEAP_INFORMATION_CLASS;

typedef long HRESULT;

typedef _LARGE_INTEGER LARGE_INTEGER;

typedef DWORD LCID;

typedef struct _LIST_ENTRY LIST_ENTRY;

typedef long LONG;

typedef longlong LONGLONG;

typedef CHAR * LPCSTR;

typedef WCHAR * LPCWSTR;

typedef struct _OSVERSIONINFOEXW * LPOSVERSIONINFOEXW;

typedef CHAR * LPSTR;

typedef WCHAR * LPWSTR;

typedef struct _LUID LUID;

typedef struct _LUID_AND_ATTRIBUTES LUID_AND_ATTRIBUTES;

typedef struct _M128A M128A;

typedef ACL * PACL;

typedef struct _CONTEXT * PCONTEXT;

typedef WCHAR * PCWSTR;

typedef EXCEPTION_RECORD * PEXCEPTION_RECORD;

typedef EXCEPTION_ROUTINE * PEXCEPTION_ROUTINE;

typedef HANDLE * PHANDLE;

typedef struct _IMAGE_SECTION_HEADER * PIMAGE_SECTION_HEADER;

typedef struct _KNONVOLATILE_CONTEXT_POINTERS * PKNONVOLATILE_CONTEXT_POINTERS;

typedef LARGE_INTEGER * PLARGE_INTEGER;

typedef struct _LUID * PLUID;

typedef struct _M128A * PM128A;

typedef struct _MEMORY_BASIC_INFORMATION * PMEMORY_BASIC_INFORMATION;

typedef struct _RTL_CRITICAL_SECTION * PRTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG * PRTL_CRITICAL_SECTION_DEBUG;

typedef struct _RUNTIME_FUNCTION * PRUNTIME_FUNCTION;

typedef PVOID PSECURITY_DESCRIPTOR;

typedef PVOID PSID;

typedef struct _TOKEN_PRIVILEGES * PTOKEN_PRIVILEGES;

typedef struct _UNWIND_HISTORY_TABLE * PUNWIND_HISTORY_TABLE;

typedef void * PVOID;

typedef struct _RTL_CONDITION_VARIABLE RTL_CONDITION_VARIABLE;

typedef struct _RTL_SRWLOCK RTL_SRWLOCK;

typedef DWORD SECURITY_INFORMATION;

typedef short SHORT;

typedef _ULARGE_INTEGER ULARGE_INTEGER;

typedef ulonglong ULONGLONG;

typedef struct _UNWIND_HISTORY_TABLE_ENTRY UNWIND_HISTORY_TABLE_ENTRY;

typedef wchar_t WCHAR;

typedef XSAVE_FORMAT XMM_SAVE_AREA32;

typedef struct _XSAVE_FORMAT XSAVE_FORMAT;

