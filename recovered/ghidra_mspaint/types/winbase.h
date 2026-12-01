// Types recovered from PDB for: winbase.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x20 align=8
struct _OVERLAPPED {
    /* +0x00 */ ULONG_PTR Internal;
    /* +0x08 */ ULONG_PTR InternalHigh;
    /* +0x10 */ _union_540 u;
    /* +0x18 */ HANDLE hEvent;
};

// size=0x18 align=8
struct _SECURITY_ATTRIBUTES {
    /* +0x00 */ DWORD nLength;
    /* +0x08 */ LPVOID lpSecurityDescriptor;
    /* +0x10 */ BOOL bInheritHandle;
};

// size=0x68 align=8
struct _STARTUPINFOW {
    /* +0x00 */ DWORD cb;
    /* +0x08 */ LPWSTR lpReserved;
    /* +0x10 */ LPWSTR lpDesktop;
    /* +0x18 */ LPWSTR lpTitle;
    /* +0x20 */ DWORD dwX;
    /* +0x24 */ DWORD dwY;
    /* +0x28 */ DWORD dwXSize;
    /* +0x2c */ DWORD dwYSize;
    /* +0x30 */ DWORD dwXCountChars;
    /* +0x34 */ DWORD dwYCountChars;
    /* +0x38 */ DWORD dwFillAttribute;
    /* +0x3c */ DWORD dwFlags;
    /* +0x40 */ WORD wShowWindow;
    /* +0x42 */ WORD cbReserved2;
    /* +0x48 */ LPBYTE lpReserved2;
    /* +0x50 */ HANDLE hStdInput;
    /* +0x58 */ HANDLE hStdOutput;
    /* +0x60 */ HANDLE hStdError;
};

// size=0x4
enum _STREAM_INFO_LEVELS {
    FindStreamInfoStandard = 0,
    FindStreamInfoMaxInfoLevel = 1
};

// size=0x8 align=4
struct _struct_541 {
    /* +0x00 */ DWORD Offset;
    /* +0x04 */ DWORD OffsetHigh;
};

// size=0x4 align=2
struct _struct_553 {
    /* +0x00 */ WORD wProcessorArchitecture;
    /* +0x02 */ WORD wReserved;
};

// size=0x30 align=8
struct _SYSTEM_INFO {
    /* +0x00 */ _union_552 u;
    /* +0x04 */ DWORD dwPageSize;
    /* +0x08 */ LPVOID lpMinimumApplicationAddress;
    /* +0x10 */ LPVOID lpMaximumApplicationAddress;
    /* +0x18 */ DWORD_PTR dwActiveProcessorMask;
    /* +0x20 */ DWORD dwNumberOfProcessors;
    /* +0x24 */ DWORD dwProcessorType;
    /* +0x28 */ DWORD dwAllocationGranularity;
    /* +0x2c */ WORD wProcessorLevel;
    /* +0x2e */ WORD wProcessorRevision;
};

// size=0x10 align=2
struct _SYSTEMTIME {
    /* +0x00 */ WORD wYear;
    /* +0x02 */ WORD wMonth;
    /* +0x04 */ WORD wDayOfWeek;
    /* +0x06 */ WORD wDay;
    /* +0x08 */ WORD wHour;
    /* +0x0a */ WORD wMinute;
    /* +0x0c */ WORD wSecond;
    /* +0x0e */ WORD wMilliseconds;
};

// size=0x250 align=4
struct _WIN32_FIND_DATAW {
    /* +0x00 */ DWORD dwFileAttributes;
    /* +0x04 */ FILETIME ftCreationTime;
    /* +0x0c */ FILETIME ftLastAccessTime;
    /* +0x14 */ FILETIME ftLastWriteTime;
    /* +0x1c */ DWORD nFileSizeHigh;
    /* +0x20 */ DWORD nFileSizeLow;
    /* +0x24 */ DWORD dwReserved0;
    /* +0x28 */ DWORD dwReserved1;
    /* +0x2c */ WCHAR cFileName[260];
    /* +0x234 */ WCHAR cAlternateFileName[14];
};

typedef APPLICATION_RECOVERY_CALLBACK * APPLICATION_RECOVERY_CALLBACK;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef struct _OVERLAPPED * LPOVERLAPPED;

typedef struct _SECURITY_ATTRIBUTES * LPSECURITY_ATTRIBUTES;

typedef struct _STARTUPINFOW * LPSTARTUPINFOW;

typedef struct _SYSTEM_INFO * LPSYSTEM_INFO;

typedef struct _SYSTEMTIME * LPSYSTEMTIME;

typedef PTHREAD_START_ROUTINE LPTHREAD_START_ROUTINE;

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct _WIN32_FIND_DATAW * LPWIN32_FIND_DATAW;

typedef RTL_CONDITION_VARIABLE * PCONDITION_VARIABLE;

typedef RTL_SRWLOCK * PSRWLOCK;

typedef PTHREAD_START_ROUTINE * PTHREAD_START_ROUTINE;

typedef PTOP_LEVEL_EXCEPTION_FILTER * PTOP_LEVEL_EXCEPTION_FILTER;

typedef enum _STREAM_INFO_LEVELS STREAM_INFO_LEVELS;

typedef struct _SYSTEMTIME SYSTEMTIME;

