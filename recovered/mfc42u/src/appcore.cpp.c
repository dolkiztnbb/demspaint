// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): appcore.cpp
// Functions: 14
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxWinState''(void)
// address 1800013d0
//==========================================================================
void _dynamic_initializer_for___afxWinState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxWinState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxWinState''(void)
// address 1800013e0
//==========================================================================
void _dynamic_atexit_destructor_for___afxWinState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxWinState);
  return;
}

//==========================================================================
// void __cdecl AfxPostQuitMessage(int param_1)
// address 180001a90
//==========================================================================
/* void __cdecl AfxPostQuitMessage(int) */

void __cdecl AfxPostQuitMessage(int param_1)

{
  CWinThread *pCVar1;
  
                    /* 0x1a90  1533   */
  pCVar1 = AfxGetThread();
  if ((pCVar1 != (CWinThread *)0x0) && (*(longlong *)(pCVar1 + 0xa8) != 0)) {
    (*(code *)__guard_dispatch_icall_fptr)(1,1);
  }
                    /* WARNING: Could not recover jumptable at 0x000180001ab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(param_1);
  return;
}

//==========================================================================
// void __thiscall ParseParam(CCommandLineInfo * this, ushort * param_1, int param_2, int param_3)
// address 1800024c0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: virtual void __cdecl CCommandLineInfo::ParseParam(unsigned short const * __ptr64,int,int)
   __ptr64 */

void __thiscall
CCommandLineInfo::ParseParam(CCommandLineInfo *this,ushort *param_1,int param_2,int param_3)

{
  char *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined1 auStack_38 [32];
  ulonglong local_18 [2];
  
                    /* 0x24c0  5637   */
  puVar4 = auStack_38;
  local_18[0] = __security_cookie ^ (ulonglong)local_18;
  pcVar1 = (char *)0x0;
  if (param_2 == 0) {
    uStack_40 = 0x1800024f7;
    ParseParamNotFlag(this,param_1);
    puVar4 = auStack_38;
  }
  else {
    if (param_1 != (ushort *)0x0) {
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (param_1[lVar2] != 0);
      iVar5 = (int)lVar2 * 2 + 2;
      uVar3 = (longlong)iVar5 + 0xf;
      if (uVar3 <= (ulonglong)(longlong)iVar5) {
        uVar3 = 0xffffffffffffff0;
      }
      uStack_40 = 0x180023562;
      lVar2 = -(uVar3 & 0xfffffffffffffff0);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x180023572;
      pcVar1 = AtlW2AHelper((char *)((longlong)local_18 + lVar2),param_1,iVar5,0);
      puVar4 = auStack_38 + lVar2;
    }
    *(undefined8 *)(puVar4 + -8) = 0x18002357d;
    ParseParamFlag(this,pcVar1);
  }
  *(undefined8 *)(puVar4 + -8) = 0x180002501;
  ParseLast(this,param_3);
  *(undefined8 *)(puVar4 + -8) = 0x18000250d;
  return;
}

//==========================================================================
// void __thiscall ParseParamNotFlag(CCommandLineInfo * this, ushort * param_1)
// address 180002530
//==========================================================================
/* protected: void __cdecl CCommandLineInfo::ParseParamNotFlag(unsigned short const * __ptr64)
   __ptr64 */

void __thiscall CCommandLineInfo::ParseParamNotFlag(CCommandLineInfo *this,ushort *param_1)

{
  CString *this_00;
  
                    /* 0x2530  5640   */
  if (*(int *)(*(longlong *)(this + 0x18) + -8) == 0) {
    this_00 = (CString *)(this + 0x18);
  }
  else {
    if (*(int *)(this + 0x14) != 3) {
      return;
    }
    if (*(int *)(*(longlong *)(this + 0x20) + -8) == 0) {
      this_00 = (CString *)(this + 0x20);
    }
    else if (*(int *)(*(longlong *)(this + 0x28) + -8) == 0) {
      this_00 = (CString *)(this + 0x28);
    }
    else {
      this_00 = (CString *)(this + 0x30);
      if (*(int *)(*(longlong *)this_00 + -8) != 0) {
        return;
      }
    }
  }
  CString::operator=(this_00,param_1);
  return;
}

//==========================================================================
// void __thiscall ~CWinApp(CWinApp * this)
// address 180003190
//==========================================================================
/* public: virtual __cdecl CWinApp::~CWinApp(void) __ptr64 */

void __thiscall CWinApp::~CWinApp(CWinApp *this)

{
  longlong lVar1;
  AFX_MODULE_STATE *pAVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  
                    /* 0x3190  1063   */
  *(undefined ***)this = _vftable_;
  if (*(longlong *)(this + 0xf8) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)
              (*(longlong *)(this + 0xf8),1,in_R8,in_R9,0xfffffffffffffffe);
  }
  if (*(longlong *)(this + 0x140) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x140),1);
  }
  pAVar2 = AfxGetModuleState();
  if (pAVar2[0x28] == (AFX_MODULE_STATE)0x0) {
    if (CDocManager::pStaticList != (CPtrList *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(CDocManager::pStaticList,1);
      CDocManager::pStaticList = (CPtrList *)0x0;
    }
    if (CDocManager::pStaticDocManager != (CDocManager *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(CDocManager::pStaticDocManager,1);
      CDocManager::pStaticDocManager = (CDocManager *)0x0;
    }
  }
  if (*(void **)(this + 0x120) != (void *)0x0) {
    AfxGlobalFree(*(void **)(this + 0x120));
  }
  if (*(void **)(this + 0x128) != (void *)0x0) {
    AfxGlobalFree(*(void **)(this + 0x128));
  }
  if (*(ATOM *)(this + 0x150) != 0) {
    GlobalDeleteAtom(*(ATOM *)(this + 0x150));
  }
  if (*(ATOM *)(this + 0x152) != 0) {
    GlobalDeleteAtom(*(ATOM *)(this + 0x152));
  }
  if (*(longlong *)(this + 0x148) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x148),1);
  }
  lVar1 = *(longlong *)(this + 0x38);
  if (*(longlong *)(lVar1 + 0x20) == *(longlong *)(this + 0xe8)) {
    *(undefined8 *)(lVar1 + 0x20) = 0;
  }
  if (*(CWinApp **)(lVar1 + 8) == this) {
    *(undefined8 *)(lVar1 + 8) = 0;
  }
  free(*(void **)(this + 0xe8));
  free(*(void **)(this + 0xf0));
  free(*(void **)(this + 0x108));
  free(*(void **)(this + 0x110));
  free(*(void **)(this + 0x118));
  *(undefined8 *)(this + 0x58) = 0;
  CWinThread::~CWinThread((CWinThread *)this);
  return;
}

//==========================================================================
// undefined __thiscall CWinApp(CWinApp * this, ushort * param_1)
// address 180004720
//==========================================================================
/* public: __cdecl CWinApp::CWinApp(unsigned short const * __ptr64) __ptr64 */

CWinApp * __thiscall CWinApp::CWinApp(CWinApp *this,ushort *param_1)

{
  longlong lVar1;
  DWORD DVar2;
  AFX_MODULE_THREAD_STATE *pAVar3;
  HANDLE pvVar4;
  wchar_t *pwVar5;
  
                    /* 0x4720  659   */
  CWinThread::CWinThread((CWinThread *)this);
  *(undefined ***)this = _vftable_;
  if (param_1 == (ushort *)0x0) {
    pwVar5 = (wchar_t *)0x0;
  }
  else {
    pwVar5 = _wcsdup((wchar_t *)param_1);
  }
  *(wchar_t **)(this + 0xe8) = pwVar5;
  lVar1 = *(longlong *)(this + 0x38);
  if (lVar1 != 0) {
    pAVar3 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                       ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(lVar1 + 0x20f8));
    if (pAVar3 != (AFX_MODULE_THREAD_STATE *)0x0) {
      *(CWinApp **)(pAVar3 + 8) = this;
      pvVar4 = GetCurrentThread();
      *(HANDLE *)(this + 0x58) = pvVar4;
      DVar2 = GetCurrentThreadId();
      *(DWORD *)(this + 0x60) = DVar2;
      *(CWinApp **)(lVar1 + 8) = this;
      *(undefined8 *)(this + 200) = 0;
      *(undefined8 *)(this + 0x110) = 0;
      *(undefined8 *)(this + 0x118) = 0;
      *(undefined8 *)(this + 0xf0) = 0;
      *(undefined8 *)(this + 0x108) = 0;
      *(undefined8 *)(this + 0x140) = 0;
      *(undefined8 *)(this + 0xf8) = 0;
      *(undefined8 *)(this + 0x150) = 0;
      *(undefined8 *)(this + 0xd8) = 0;
      *(undefined8 *)(this + 0x148) = 0;
      *(undefined4 *)(this + 0x134) = 0;
      *(undefined8 *)(this + 0x138) = 0;
      *(undefined8 *)(this + 0x120) = 0;
      *(undefined8 *)(this + 0x128) = 0;
      *(undefined8 *)(this + 0x160) = 0;
      *(undefined4 *)(this + 0x100) = 0;
      *(undefined8 *)(this + 0x158) = 0x200;
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// int __thiscall OnIdle(CWinApp * this, long param_1)
// address 18000a980
//==========================================================================
/* public: virtual int __cdecl CWinApp::OnIdle(long) __ptr64 */

int __thiscall CWinApp::OnIdle(CWinApp *this,long param_1)

{
  CThreadSlotData *pCVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  AFX_MODULE_STATE *pAVar5;
  CNoTrackObject *pCVar6;
  CNoTrackObject *pCVar7;
  longlong lVar8;
  size_t sVar9;
  void *pvVar10;
  ulonglong uVar11;
  longlong local_res18;
  
                    /* 0xa980  5065   */
  if (param_1 < 1) {
    CWinThread::OnIdle((CWinThread *)this,param_1);
    if (*(longlong *)(this + 0xf8) != 0) {
      local_res18 = (*(code *)__guard_dispatch_icall_fptr)();
      while (local_res18 != 0) {
        uVar3 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0xf8),&local_res18);
        (*(code *)__guard_dispatch_icall_fptr)(uVar3);
      }
    }
    goto LAB_18000a9ac;
  }
  if (param_1 != 1) goto LAB_18000a9ac;
  lVar8 = *(longlong *)(this + 0x38);
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_18000ac8f;
  iVar2 = *(int *)(lVar8 + 0x20f8);
  if (iVar2 == 0) {
    iVar2 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(lVar8 + 0x20f8) = iVar2;
    if (iVar2 == 0) goto LAB_18000ac8f;
  }
  pCVar1 = _afxThreadData;
  EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
  if ((((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) ||
      (pvVar4 = TlsGetValue(*(DWORD *)pCVar1), pvVar4 == (LPVOID)0x0)) ||
     (*(int *)((longlong)pvVar4 + 0x10) <= iVar2)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
LAB_180024fa9:
    pCVar6 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(lVar8 + 0x20f8),pCVar6);
    if (pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  }
  else {
    pCVar6 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar4 + 0x18) + (longlong)iVar2 * 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
    if (pCVar6 == (CNoTrackObject *)0x0) goto LAB_180024fa9;
  }
  if (*(int *)(pCVar6 + 0x20) != 0) goto LAB_18000a9ac;
  pAVar5 = AfxGetModuleState();
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_18000ac8f;
  iVar2 = *(int *)(pAVar5 + 0x20f8);
  if (iVar2 == 0) {
    iVar2 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)(pAVar5 + 0x20f8) = iVar2;
    if (iVar2 == 0) goto LAB_18000ac8f;
  }
  pCVar1 = _afxThreadData;
  EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
  if (((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) ||
     ((pvVar4 = TlsGetValue(*(DWORD *)pCVar1), pvVar4 == (LPVOID)0x0 ||
      (*(int *)((longlong)pvVar4 + 0x10) <= iVar2)))) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
LAB_18002502e:
    pCVar6 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar5 + 0x20f8),pCVar6);
    if (pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  }
  else {
    pCVar6 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar4 + 0x18) + (longlong)iVar2 * 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
    if (pCVar6 == (CNoTrackObject *)0x0) goto LAB_18002502e;
  }
  *(int *)(pCVar6 + 0x20) = *(int *)(pCVar6 + 0x20) + 1;
  pAVar5 = AfxGetModuleState();
  pCVar6 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)(pAVar5 + 0x20f8),
                      CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
  if (pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  if ((*(int *)(pCVar6 + 0x20) == 0) ||
     (iVar2 = *(int *)(pCVar6 + 0x20) + -1, *(int *)(pCVar6 + 0x20) = iVar2, iVar2 != 0))
  goto LAB_18000a9ac;
  pAVar5 = AfxGetModuleState();
  pCVar7 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)(pAVar5 + 0x20f8),
                      CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
  if (pCVar7 == (CNoTrackObject *)0x0) goto LAB_18000ac8f;
  lVar8 = *(longlong *)(pCVar7 + 8);
  if (lVar8 == 0) {
    pAVar5 = AfxGetModuleState();
    lVar8 = *(longlong *)(pAVar5 + 8);
    if (lVar8 != 0) goto LAB_18000abbf;
  }
  else {
LAB_18000abbf:
    if (*(longlong *)(lVar8 + 0xa8) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)(0,0);
    }
  }
  CHandleMap::DeleteTemp(*(CHandleMap **)(pCVar6 + 0x40));
  CHandleMap::DeleteTemp(*(CHandleMap **)(pCVar6 + 0x38));
  CHandleMap::DeleteTemp(*(CHandleMap **)(pCVar6 + 0x30));
  CHandleMap::DeleteTemp(*(CHandleMap **)(pCVar6 + 0x28));
  CHandleMap::DeleteTemp(*(CHandleMap **)(pCVar6 + 0x48));
  pAVar5 = AfxGetModuleState();
  lVar8 = *(longlong *)(pAVar5 + 8);
  pCVar6 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&_afxThreadState,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (pCVar6 != (CNoTrackObject *)0x0) {
    if ((lVar8 != 0) &&
       (((*(void **)(pCVar6 + 0x18) == (void *)0x0 ||
         (sVar9 = _msize(*(void **)(pCVar6 + 0x18)), sVar9 < *(ulonglong *)(lVar8 + 0x158))) &&
        (sVar9 = *(size_t *)(lVar8 + 0x158), sVar9 != 0)))) {
      if (*(void **)(pCVar6 + 0x18) != (void *)0x0) {
        _msize(*(void **)(pCVar6 + 0x18));
        free(*(void **)(pCVar6 + 0x18));
        sVar9 = *(size_t *)(lVar8 + 0x158);
      }
      pvVar10 = malloc(sVar9);
      *(void **)(pCVar6 + 0x18) = pvVar10;
      if (pvVar10 == (void *)0x0) {
        uVar11 = FUN_18002509f();
        return (int)uVar11;
      }
    }
LAB_18000a9ac:
    return (uint)(param_1 < 1);
  }
LAB_18000ac8f:
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// int __thiscall Run(CWinApp * this)
// address 18000fab0
//==========================================================================
/* public: virtual int __cdecl CWinApp::Run(void) __ptr64 */

int __thiscall CWinApp::Run(CWinApp *this)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  
                    /* 0xfab0  6053   */
  if (*(longlong *)(this + 0x40) == 0) {
    pAVar2 = AfxGetModuleState();
    if (*(int *)(pAVar2 + 100) != 0) {
      AfxPostQuitMessage(0);
    }
  }
  iVar1 = CWinThread::Run((CWinThread *)this);
  return iVar1;
}

//==========================================================================
// void __thiscall SaveStdProfileSettings(CWinApp * this)
// address 180011d50
//==========================================================================
/* protected: void __cdecl CWinApp::SaveStdProfileSettings(void) __ptr64 */

void __thiscall CWinApp::SaveStdProfileSettings(CWinApp *this)

{
                    /* 0x11d50  6090   */
  if (*(longlong *)(this + 0x140) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (*(int *)(this + 0x154) != 0) {
    WriteProfileInt(this,(ushort *)L"Settings",(ushort *)L"PreviewPages",*(int *)(this + 0x154));
  }
  return;
}

//==========================================================================
// void __thiscall ParseCommandLine(CWinApp * this, CCommandLineInfo * param_1)
// address 18001e380
//==========================================================================
/* public: void __cdecl CWinApp::ParseCommandLine(class CCommandLineInfo & __ptr64) __ptr64 */

void __thiscall CWinApp::ParseCommandLine(CWinApp *this,CCommandLineInfo *param_1)

{
  short *psVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  bool bVar5;
  
                    /* 0x1e380  5630   */
  iVar2 = 1;
  iVar4 = *(int *)__argc_exref;
  if (1 < iVar4) {
    lVar3 = 8;
    do {
      psVar1 = *(short **)(lVar3 + *(longlong *)__wargv_exref);
      iVar2 = iVar2 + 1;
      bVar5 = (*psVar1 - 0x2dU & 0xfffd) == 0;
      if (bVar5) {
        psVar1 = psVar1 + 1;
      }
      (*(code *)__guard_dispatch_icall_fptr)(param_1,psVar1,bVar5,iVar2 == iVar4);
      lVar3 = lVar3 + 8;
      iVar4 = *(int *)__argc_exref;
    } while (iVar2 < iVar4);
  }
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180021ba6
//==========================================================================
undefined * `CWinApp::~CWinApp'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_1800239c8;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021bd6
//==========================================================================
void `CWinApp::CWinApp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWinThread::~CWinThread(*(CWinThread **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c42
//==========================================================================
void `CWinApp::LoadStdProfileSettings'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x50));
  return;
}
