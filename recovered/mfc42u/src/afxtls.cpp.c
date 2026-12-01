// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): afxtls.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall Remove(CSimpleList * this, void * param_1)
// address 180005a00
//==========================================================================
/* public: int __cdecl CSimpleList::Remove(void * __ptr64) __ptr64 */

int __thiscall CSimpleList::Remove(CSimpleList *this,void *param_1)

{
  longlong lVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  
                    /* 0x5a00  5911   */
  pvVar4 = *(void **)this;
  iVar3 = 0;
  if (pvVar4 != (void *)0x0) {
    lVar1 = *(longlong *)(this + 8);
    if (pvVar4 == param_1) {
      *(undefined8 *)this = *(undefined8 *)(lVar1 + (longlong)param_1);
    }
    else {
      do {
        pvVar2 = *(void **)(lVar1 + (longlong)pvVar4);
        if (pvVar2 == param_1) break;
        pvVar4 = pvVar2;
      } while (pvVar2 != (void *)0x0);
      if (pvVar4 == (void *)0x0) {
        return 0;
      }
      *(undefined8 *)(lVar1 + (longlong)pvVar4) = *(undefined8 *)(lVar1 + (longlong)param_1);
    }
    iVar3 = 1;
  }
  return iVar3;
}

//==========================================================================
// CNoTrackObject * __thiscall GetData(CThreadLocalObject * this, _func_CNoTrackObject_ptr * param_1)
// address 18000bbe0
//==========================================================================
/* public: class CNoTrackObject * __ptr64 __cdecl CThreadLocalObject::GetData(class CNoTrackObject *
   __ptr64 (__cdecl*)(void)) __ptr64 */

CNoTrackObject * __thiscall
CThreadLocalObject::GetData(CThreadLocalObject *this,_func_CNoTrackObject_ptr *param_1)

{
  CThreadSlotData *pCVar1;
  int iVar2;
  LPVOID pvVar3;
  CNoTrackObject *pCVar4;
  
                    /* 0xbbe0  3117   */
  if ((param_1 == (_func_CNoTrackObject_ptr *)0x0) ||
     ((_afxThreadData == (CThreadSlotData *)0x0 &&
      (_afxThreadData =
            (CThreadSlotData *)CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData)
      , _afxThreadData == (CThreadSlotData *)0x0)))) {
    return (CNoTrackObject *)0x0;
  }
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    iVar2 = CThreadSlotData::AllocSlot(_afxThreadData);
    *(int *)this = iVar2;
    if (iVar2 == 0) {
      return (CNoTrackObject *)0x0;
    }
  }
  pCVar1 = _afxThreadData;
  EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
  if ((((iVar2 < 1) || (*(int *)(pCVar1 + 0xc) <= iVar2)) ||
      (pvVar3 = TlsGetValue(*(DWORD *)pCVar1), pvVar3 == (LPVOID)0x0)) ||
     (*(int *)((longlong)pvVar3 + 0x10) <= iVar2)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
  }
  else {
    pCVar4 = *(CNoTrackObject **)(*(longlong *)((longlong)pvVar3 + 0x18) + (longlong)iVar2 * 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar1 + 0x28));
    if (pCVar4 != (CNoTrackObject *)0x0) {
      return pCVar4;
    }
  }
  pCVar4 = (CNoTrackObject *)(*(code *)__guard_dispatch_icall_fptr)();
  CThreadSlotData::SetValue(_afxThreadData,*(int *)this,pCVar4);
  return pCVar4;
}

//==========================================================================
// void __thiscall SetValue(CThreadSlotData * this, int param_1, void * param_2)
// address 18000c800
//==========================================================================
/* public: void __cdecl CThreadSlotData::SetValue(int,void * __ptr64) __ptr64 */

void __thiscall CThreadSlotData::SetValue(CThreadSlotData *this,int param_1,void *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined8 *lpTlsValue;
  HLOCAL pvVar1;
  
                    /* 0xc800  6596   */
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if ((param_1 < 1) || (*(int *)(this + 0xc) <= param_1)) goto LAB_18000c921;
  lpTlsValue = TlsGetValue(*(DWORD *)this);
  if (lpTlsValue == (undefined8 *)0x0) {
    lpTlsValue = CNoTrackObject::operator_new(0x20);
    if (lpTlsValue != (undefined8 *)0x0) {
      *lpTlsValue = CThreadData::_vftable_;
    }
    *(undefined4 *)(lpTlsValue + 2) = 0;
    lpTlsValue[3] = 0;
    *(undefined8 *)((longlong)lpTlsValue + *(longlong *)(this + 0x20)) =
         *(undefined8 *)(this + 0x18);
    *(undefined8 **)(this + 0x18) = lpTlsValue;
LAB_18000c8ab:
    if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
      pvVar1 = LocalAlloc(0,(longlong)*(int *)(this + 0xc) << 3);
    }
    else {
      pvVar1 = LocalReAlloc((HLOCAL)lpTlsValue[3],(longlong)*(int *)(this + 0xc) << 3,2);
    }
    if (pvVar1 == (HLOCAL)0x0) {
      LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Subroutine does not return */
      AfxThrowMemoryException();
    }
    lpTlsValue[3] = pvVar1;
    memset((void *)((longlong)pvVar1 + (longlong)*(int *)(lpTlsValue + 2) * 8),0,
           (longlong)(*(int *)(this + 0xc) - *(int *)(lpTlsValue + 2)) << 3);
    *(undefined4 *)(lpTlsValue + 2) = *(undefined4 *)(this + 0xc);
    TlsSetValue(*(DWORD *)this,lpTlsValue);
  }
  else if ((*(int *)(lpTlsValue + 2) <= param_1) && (param_2 != (void *)0x0)) goto LAB_18000c8ab;
  if ((lpTlsValue[3] != 0) && (param_1 < *(int *)(lpTlsValue + 2))) {
    *(void **)(lpTlsValue[3] + (longlong)param_1 * 8) = param_2;
  }
LAB_18000c921:
                    /* WARNING: Could not recover jumptable at 0x00018000c937. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}

//==========================================================================
// int __thiscall AllocSlot(CThreadSlotData * this)
// address 180010fb0
//==========================================================================
/* public: int __cdecl CThreadSlotData::AllocSlot(void) __ptr64 */

int __thiscall CThreadSlotData::AllocSlot(CThreadSlotData *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  CThreadSlotData *pCVar1;
  uint *puVar2;
  HGLOBAL pvVar3;
  LPVOID pvVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
                    /* 0x10fb0  1604   */
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  iVar8 = *(int *)(this + 4);
  iVar7 = *(int *)(this + 8);
  if ((iVar8 <= iVar7) ||
     ((*(byte *)(*(longlong *)(this + 0x10) + (longlong)iVar7 * 0x10) & 1) != 0)) {
    iVar7 = 1;
    if (1 < iVar8) {
      pbVar5 = *(byte **)(this + 0x10);
      lVar6 = 1;
      do {
        pbVar5 = pbVar5 + 0x10;
        if ((*pbVar5 & 1) == 0) break;
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar8);
      if (iVar7 < iVar8) goto LAB_180011002;
    }
    iVar8 = iVar8 + 0x20;
    pCVar1 = this + 0x10;
    if (*(LPCVOID *)pCVar1 == (LPCVOID)0x0) {
      pvVar3 = GlobalAlloc(2,(longlong)iVar8 << 4);
    }
    else {
      pvVar3 = GlobalHandle(*(LPCVOID *)pCVar1);
      GlobalUnlock(pvVar3);
      pvVar3 = GlobalReAlloc(pvVar3,(longlong)iVar8 << 4,2);
    }
    if (pvVar3 == (HGLOBAL)0x0) {
      if ((*(LPCVOID *)pCVar1 != (LPCVOID)0x0) &&
         (pvVar3 = GlobalHandle(*(LPCVOID *)pCVar1), pvVar3 != (HGLOBAL)0x0)) {
        GlobalLock(pvVar3);
      }
      LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Subroutine does not return */
      AfxThrowMemoryException();
    }
    pvVar4 = GlobalLock(pvVar3);
    memset((void *)((longlong)*(int *)(this + 4) * 0x10 + (longlong)pvVar4),0,
           (longlong)(iVar8 - *(int *)(this + 4)) << 4);
    *(int *)(this + 4) = iVar8;
    *(LPVOID *)pCVar1 = pvVar4;
  }
LAB_180011002:
  if (*(int *)(this + 0xc) <= iVar7) {
    *(int *)(this + 0xc) = iVar7 + 1;
  }
  puVar2 = (uint *)(*(longlong *)(this + 0x10) + (longlong)iVar7 * 0x10);
  *puVar2 = *puVar2 | 1;
  *(int *)(this + 8) = iVar7 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return iVar7;
}

//==========================================================================
// undefined __fastcall catch$0(void)
// address 180021fd0
//==========================================================================
void `CProcessLocalObject::GetData'::__l1::catch_0(void)

{
  AfxUnlockGlobals(0x10);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800220c1
//==========================================================================
void `CThreadSlotData::SetValue'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x28));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
