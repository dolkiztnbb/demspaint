// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): afxstate.cpp
// Functions: 12
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxBaseModuleState''(void)
// address 180001100
//==========================================================================
void _dynamic_initializer_for___afxBaseModuleState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxBaseModuleState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxThreadState''(void)
// address 180001110
//==========================================================================
void _dynamic_initializer_for___afxThreadState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxThreadState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxBaseModuleState''(void)
// address 180001120
//==========================================================================
void _dynamic_atexit_destructor_for___afxBaseModuleState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxBaseModuleState);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxThreadState''(void)
// address 180001130
//==========================================================================
void _dynamic_atexit_destructor_for___afxThreadState__(void)

{
  CThreadLocalObject::~CThreadLocalObject((CThreadLocalObject *)&_afxThreadState);
  return;
}

//==========================================================================
// void __thiscall ~AFX_MODULE_STATE(AFX_MODULE_STATE * this)
// address 1800034f0
//==========================================================================
/* public: virtual __cdecl AFX_MODULE_STATE::~AFX_MODULE_STATE(void) __ptr64 */

void __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(AFX_MODULE_STATE *this)

{
  undefined8 in_R8;
  undefined8 in_R9;
  
                    /* 0x34f0  812   */
  *(undefined ***)this = _vftable_;
  if (*(longlong *)(this + 0x20b0) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)
              (*(longlong *)(this + 0x20b0),1,in_R8,in_R9,0xfffffffffffffffe);
  }
  if (*(longlong *)(this + 0x20f0) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x20f0),this + 0x20b8);
    if (*(longlong *)(this + 0x20f0) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x20f0),1);
    }
  }
  CThreadLocalObject::~CThreadLocalObject((CThreadLocalObject *)(this + 0x20f8));
  return;
}

//==========================================================================
// void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
// address 180005aa0
//==========================================================================
/* public: virtual __cdecl _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void) __ptr64 */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar1;
  
                    /* 0x5aa0  805   */
  uVar1 = 0xfffffffffffffffe;
  *(undefined ***)this = _vftable_;
  if (*(longlong *)(this + 0x2c8) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
    if (*(longlong *)(this + 0x2c8) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x2c8),1,in_R8,in_R9,uVar1);
    }
  }
  if (*(HHOOK *)(this + 0x58) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(this + 0x58));
  }
  if (*(HHOOK *)(this + 0x50) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)(this + 0x50));
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    free(*(void **)(this + 0x18));
  }
  return;
}

//==========================================================================
// void __thiscall ~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE * this)
// address 180006d30
//==========================================================================
/* public: virtual __cdecl AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(void) __ptr64 */

void __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE *this)

{
  CPtrList *this_00;
  void *_Memory;
  uint in_EDX;
  
                    /* 0x6d30  813   */
  *(undefined ***)this = _vftable_;
  if (*(CHandleMap **)(this + 0x28) != (CHandleMap *)0x0) {
    CHandleMap::_scalar_deleting_destructor_(*(CHandleMap **)(this + 0x28),in_EDX);
  }
  if (*(CHandleMap **)(this + 0x30) != (CHandleMap *)0x0) {
    CHandleMap::_scalar_deleting_destructor_(*(CHandleMap **)(this + 0x30),in_EDX);
  }
  if (*(CHandleMap **)(this + 0x38) != (CHandleMap *)0x0) {
    CHandleMap::_scalar_deleting_destructor_(*(CHandleMap **)(this + 0x38),in_EDX);
  }
  if (*(CHandleMap **)(this + 0x40) != (CHandleMap *)0x0) {
    CHandleMap::_scalar_deleting_destructor_(*(CHandleMap **)(this + 0x40),in_EDX);
  }
  if (*(CHandleMap **)(this + 0x48) != (CHandleMap *)0x0) {
    CHandleMap::_scalar_deleting_destructor_(*(CHandleMap **)(this + 0x48),in_EDX);
  }
  this_00 = (CPtrList *)(this + 0xd0);
  if (this_00 != (CPtrList *)0x0) {
    while (*(longlong *)(this + 0xe8) != 0) {
      _Memory = CPtrList::RemoveHead(this_00);
      free(_Memory);
    }
  }
  CPtrList::~CPtrList(this_00);
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(this + 0x98));
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(this + 0x60));
  return;
}

//==========================================================================
// AFX_MODULE_THREAD_STATE * __thiscall GetData(CThreadLocal<AFX_MODULE_THREAD_STATE> * this)
// address 1800098bc
//==========================================================================
/* public: class AFX_MODULE_THREAD_STATE * __ptr64 __cdecl CThreadLocal<class
   AFX_MODULE_THREAD_STATE>::GetData(void) __ptr64 */

AFX_MODULE_THREAD_STATE * __thiscall
CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData(CThreadLocal<AFX_MODULE_THREAD_STATE> *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  CThreadSlotData *pCVar1;
  int iVar2;
  LPVOID pvVar3;
  CNoTrackObject *pCVar4;
  AFX_MODULE_THREAD_STATE *pAVar5;
  
  if ((_afxThreadData == (CThreadSlotData *)0x0) &&
     (_afxThreadData =
           (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
     _afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180009992;
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    iVar2 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)this = iVar2;
    if (iVar2 == 0) goto LAB_180009992;
  }
  pCVar1 = _afxThreadData;
  lpCriticalSection = (LPCRITICAL_SECTION)(_afxThreadData + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if ((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) {
    LeaveCriticalSection(lpCriticalSection);
    pAVar5 = (AFX_MODULE_THREAD_STATE *)0x0;
LAB_180009945:
    if (pAVar5 != (AFX_MODULE_THREAD_STATE *)0x0) {
      return pAVar5;
    }
  }
  else {
    pvVar3 = TlsGetValue(*(DWORD *)pCVar1);
    if ((pvVar3 != (LPVOID)0x0) && (iVar2 < *(int *)((longlong)pvVar3 + 0x10))) {
      pAVar5 = *(AFX_MODULE_THREAD_STATE **)
                (*(longlong *)((longlong)pvVar3 + 0x18) + (longlong)iVar2 * 8);
      LeaveCriticalSection(lpCriticalSection);
      goto LAB_180009945;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  pCVar4 = CreateObject();
  CThreadSlotData::SetValue(_afxThreadData,*(int *)this,pCVar4);
  if (pCVar4 != (CNoTrackObject *)0x0) {
    return (AFX_MODULE_THREAD_STATE *)pCVar4;
  }
LAB_180009992:
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// __int64 __cdecl AfxWndProcBase(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 18000adb0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* __int64 __cdecl AfxWndProcBase(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64) */

__int64 __cdecl AfxWndProcBase(HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  CNoTrackObject *pCVar5;
  CNoTrackObject *pCVar6;
  AFX_MODULE_STATE *pAVar7;
  __int64 _Var8;
  ulonglong uVar9;
  CWnd *pCVar10;
  
                    /* 0xadb0  1587   */
  pCVar5 = CProcessLocalObject::GetData
                     ((CProcessLocalObject *)&_afxBaseModuleState,
                      CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject);
  if (((pCVar5 == (CNoTrackObject *)0x0) ||
      ((_afxThreadData == (CThreadSlotData *)0x0 &&
       (_afxThreadData =
             (CThreadSlotData *)
             CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
       _afxThreadData == (CThreadSlotData *)0x0)))) ||
     ((__afxThreadState == 0 &&
      (__afxThreadState = CThreadSlotData::AllocSlot(_afxThreadData), __afxThreadState == 0)))) {
LAB_18000af30:
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  pCVar6 = CThreadSlotData::GetThreadValue(_afxThreadData,__afxThreadState);
  if (pCVar6 == (CNoTrackObject *)0x0) {
    pCVar6 = CThreadLocal<_AFX_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,__afxThreadState,pCVar6);
    if (pCVar6 == (CNoTrackObject *)0x0) goto LAB_18000af30;
  }
  uVar1 = *(undefined8 *)(pCVar6 + 8);
  *(CNoTrackObject **)(pCVar6 + 8) = pCVar5;
  if (param_2 == 0x360) {
    _Var8 = 1;
  }
  else {
    pAVar7 = AfxGetModuleState();
    if ((_afxThreadData == (CThreadSlotData *)0x0) &&
       (_afxThreadData =
             (CThreadSlotData *)
             CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
       _afxThreadData == (CThreadSlotData *)0x0)) {
LAB_1800251a3:
                    /* WARNING: Subroutine does not return */
      AfxThrowInvalidArgException();
    }
    iVar4 = *(int *)(pAVar7 + 0x20f8);
    if (iVar4 == 0) {
      iVar4 = CThreadSlotData::AllocSlot(_afxThreadData);
      *(int *)(pAVar7 + 0x20f8) = iVar4;
      if (iVar4 == 0) goto LAB_1800251a3;
    }
    pCVar5 = CThreadSlotData::GetThreadValue(_afxThreadData,iVar4);
    if (pCVar5 == (CNoTrackObject *)0x0) {
      pCVar5 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
      CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar7 + 0x20f8),pCVar5);
      if (pCVar5 == (CNoTrackObject *)0x0) goto LAB_1800251a3;
    }
    lVar2 = *(longlong *)(pCVar5 + 0x28);
    if (lVar2 != 0) {
      if (*(longlong *)(lVar2 + 8) != 0) {
        uVar9 = (ulonglong)param_1 >> 4 & 0xfffffff;
        if (*(int *)(lVar2 + 0x10) == 0x11) {
          uVar9 = (ulonglong)(uint)((int)uVar9 + (int)(uVar9 / 0x11) * -0x11);
        }
        else {
          uVar9 = uVar9 % (ulonglong)*(uint *)(lVar2 + 0x10);
        }
        for (puVar3 = *(undefined8 **)(*(longlong *)(lVar2 + 8) + uVar9 * 8);
            puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
          if ((HWND__ *)puVar3[1] == param_1) {
            pCVar10 = (CWnd *)puVar3[2];
            goto LAB_18000aeda;
          }
        }
      }
      pCVar10 = (CWnd *)0x0;
LAB_18000aeda:
      if ((pCVar10 != (CWnd *)0x0) && (*(HWND__ **)(pCVar10 + 0x40) == param_1)) {
        _Var8 = AfxCallWndProc(pCVar10,param_1,param_2,param_3,param_4);
        goto LAB_18000af01;
      }
    }
    _Var8 = DefWindowProcW(param_1,param_2,param_3,param_4);
  }
LAB_18000af01:
  *(undefined8 *)(pCVar6 + 8) = uVar1;
  return _Var8;
}

//==========================================================================
// AFX_MODULE_STATE * __cdecl AfxGetModuleState(void)
// address 18000b8b0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* class AFX_MODULE_STATE * __ptr64 __cdecl AfxGetModuleState(void) */

AFX_MODULE_STATE * __cdecl AfxGetModuleState(void)

{
  CThreadSlotData *pCVar1;
  int iVar2;
  LPVOID pvVar3;
  AFX_MODULE_STATE *pAVar4;
  CNoTrackObject *pCVar5;
  
                    /* 0xb8b0  1463   */
  if (((_afxThreadData != (CThreadSlotData *)0x0) ||
      (_afxThreadData =
            (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData)
      , _afxThreadData != (CThreadSlotData *)0x0)) &&
     ((__afxThreadState != 0 ||
      (__afxThreadState = CThreadSlotData::AllocSlot(_afxThreadData), __afxThreadState != 0)))) {
    iVar2 = __afxThreadState;
    pCVar1 = _afxThreadData;
    EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
    if ((((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) ||
        (pvVar3 = TlsGetValue(*(DWORD *)pCVar1), pvVar3 == (LPVOID)0x0)) ||
       (*(int *)((longlong)pvVar3 + 0x10) <= iVar2)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
    }
    else {
      pCVar5 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar3 + 0x18) + (longlong)iVar2 * 8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
      if (pCVar5 != (CNoTrackObject *)0x0) goto LAB_18000b944;
    }
    pCVar5 = CThreadLocal<_AFX_THREAD_STATE>::CreateObject();
    CThreadSlotData::SetValue(_afxThreadData,__afxThreadState,pCVar5);
    if (pCVar5 != (CNoTrackObject *)0x0) {
LAB_18000b944:
      pAVar4 = *(AFX_MODULE_STATE **)(pCVar5 + 8);
      if ((pAVar4 == (AFX_MODULE_STATE *)0x0) &&
         (pAVar4 = (AFX_MODULE_STATE *)
                   CProcessLocalObject::GetData
                             ((CProcessLocalObject *)&_afxBaseModuleState,
                              CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject),
         pAVar4 == (AFX_MODULE_STATE *)0x0)) {
                    /* WARNING: Subroutine does not return */
        AfxThrowInvalidArgException();
      }
      return pAVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021fa0
//==========================================================================
undefined * `AfxGetModuleState'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800257c6;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180036c88
//==========================================================================
undefined8
`AFX_MAINTAIN_STATE::~AFX_MAINTAIN_STATE'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return 0x180036c81;
}
