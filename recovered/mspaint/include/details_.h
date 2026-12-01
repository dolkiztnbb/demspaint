// Recovered declarations for details
// Source: PDB symbols of mspaint.exe (39 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// stdafx.cpp  1400013e0
undefined __fastcall `dynamic_initializer_for_'g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse''(void);

// stdafx.cpp  140001420
undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeResultExceptions''(void);

// stdafx.cpp  140001460
undefined __fastcall `dynamic_initializer_for_'g_processLocalData''(void);

// stdafx.cpp  140001480
undefined __fastcall `dynamic_initializer_for_'g_threadFailureCallbacks''(void);

// stdafx.cpp  1400014a0
undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeResultHeader''(void);

// stdafx.cpp  1400014e0
undefined __fastcall `dynamic_initializer_for_'g_header_init_WilInitialize_ResultMacros_DesktopOrSystem''(void);

// loadimag.cpp  140001920
undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeStagingHeaderApi''(void);

// (no compiland)  1400029fc
ushort * __cdecl LogStringPrintf(ushort * param_1, ushort * param_2, ushort * param_3, ...);

// (no compiland)  140002dc8
int __cdecl RecordException(long param_1);

// (no compiland)  140002de8
int __cdecl RecordReturn(long param_1);

// (no compiland)  140002e08
int __cdecl RecordLog(long param_1);

// (no compiland)  140002e30
int __cdecl RecordFailFast(long param_1);

// (no compiland)  140002e44
void __cdecl WilRaiseFailFastException(_EXCEPTION_RECORD * param_1, _CONTEXT * param_2, ulong param_3);

// (no compiland)  140002e70
bool __cdecl GetModuleInformation(void * param_1, uint * param_2, char * param_3, __uint64 param_4);

// (no compiland)  140002fb0
char * __cdecl GetCurrentModuleName(void);

// (no compiland)  140003000
void __cdecl DebugBreak(void);

// (no compiland)  140003020
void __cdecl WilDynamicLoadRaiseFailFastException(_EXCEPTION_RECORD * param_1, _CONTEXT * param_2, ulong param_3);

// (no compiland)  14000308c
long __cdecl GetLastErrorFailHr(void);

// (no compiland)  1400030f0
long __cdecl StringCchPrintfA(char * param_1, __uint64 param_2, char * param_3, ...);

// (no compiland)  140003744
long __cdecl RecognizeCaughtExceptionFromCallback(ushort * param_1, __uint64 param_2);

// (no compiland)  1400037a0
void __cdecl Rethrow(void);

// (no compiland)  1400037c0
void __cdecl ThrowResultExceptionInternal(FailureInfo * param_1);

// (no compiland)  1400038f0
long __cdecl ResultFromCaughtExceptionInternal(ushort * param_1, __uint64 param_2, bool * param_3);

// (no compiland)  1400039b0
void __cdecl LogFailure(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7, long param_8, ushort * param_9, bool param_10, ushort * param_11, __uint64 param_12, char * param_13, __uint64 param_14, FailureInfo * param_15);

// (no compiland)  140003c6c
void __cdecl WilFailFast(FailureInfo * param_1);

// (no compiland)  140003d08
void __cdecl ReportFailure(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7, long param_8, ushort * param_9, ReportFailureOptions param_10);

// (no compiland)  140003e44
void __cdecl ReportFailure_Hr(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7, long param_8);

// (no compiland)  140003e94
ulong __cdecl ReportFailure_GetLastError(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7);

// (no compiland)  140003f60
long __cdecl ReportFailure_GetLastErrorHr(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7);

// (no compiland)  1400040f0
void __cdecl CloseHandle(void * param_1);

// (no compiland)  140004120
void __cdecl ReleaseMutex(void * param_1);

// (no compiland)  140004870
void __cdecl GetContextAndNotifyFailure(FailureInfo * param_1, char * param_2, __uint64 param_3);

// (no compiland)  1400049d0
uchar __cdecl RtlDllShutdownInProgress(void);

// (no compiland)  140004a50
long __cdecl RtlDisownModuleHeapAllocation(void * param_1, void * param_2);

// (no compiland)  1400051e4
uchar * __cdecl WriteResultString<unsigned_short_const**>(uchar * param_1, uchar * param_2, ushort * param_3, ushort * * param_4);

// (no compiland)  140005274
uchar * __cdecl WriteResultString<char_const**>(uchar * param_1, uchar * param_2, char * param_3, char * * param_4);

// (no compiland)  140048998
long __cdecl ReportFailure_CaughtException(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7, SupportedExceptions param_8);

// stdafx.cpp  14009b640
undefined __fastcall `dynamic_atexit_destructor_for_'g_processLocalData''(void);

// stdafx.cpp  14009b670
undefined __fastcall `dynamic_atexit_destructor_for_'g_threadFailureCallbacks''(void);
