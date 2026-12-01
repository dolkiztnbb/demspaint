// Recovered declarations for CWinThread
// Source: PDB symbols of mspaint.exe (18 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180003550
void __thiscall ~CWinThread(CWinThread * this);

// (no compiland)  180004850
undefined __thiscall CWinThread(CWinThread * this);

// (no compiland)  180004890
void __thiscall CommonConstruct(CWinThread * this);

// thrdcore.cpp  18000a620
int __thiscall PreTranslateMessage(CWinThread * this, tagMSG * param_1);

// thrdcore.cpp  18000b0b0
int __thiscall OnIdle(CWinThread * this, long param_1);

// (no compiland)  18000d160
CWnd * __thiscall GetMainWnd(CWinThread * this);

// (no compiland)  18000fae0
int __thiscall Run(CWinThread * this);

// (no compiland)  18000fbf0
int __thiscall PumpMessage(CWinThread * this);

// (no compiland)  18000fcf0
int __thiscall IsIdleMessage(CWinThread * this, tagMSG * param_1);

// (no compiland)  180013380
undefined __thiscall CWinThread(CWinThread * this, _func_uint_void_ptr * param_1, void * param_2);

// thrdcore.cpp  180015f40
int __thiscall ProcessMessageFilter(CWinThread * this, int param_1, tagMSG * param_2);

// (no compiland)  18001f120
void * __thiscall `scalar_deleting_destructor'(CWinThread * this, uint param_1);

// thrdcore.cpp  18001f410
void __thiscall Delete(CWinThread * this);

// (no compiland)  1800727b0
void __thiscall DispatchThreadMessage(CWinThread * this, tagMSG * param_1);

// (no compiland)  1800727c0
int __thiscall DispatchThreadMessageEx(CWinThread * this, tagMSG * param_1);

// (no compiland)  180072970
__int64 __thiscall ProcessWndProcException(CWinThread * this, CException * param_1, tagMSG * param_2);

// (no compiland)  1800729b0
ulong __thiscall ResumeThread(CWinThread * this);

// (no compiland)  1800729d0
int __thiscall SetThreadPriority(CWinThread * this, int param_1);
