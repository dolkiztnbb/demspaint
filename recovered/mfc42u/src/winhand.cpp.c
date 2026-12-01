// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winhand.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __cdecl AfxUnlockTempMaps(int param_1)
// address 180007b90
//==========================================================================
/* int __cdecl AfxUnlockTempMaps(int) */

int __cdecl AfxUnlockTempMaps(int param_1)

{
  longlong lVar1;
  AFX_MODULE_STATE *pAVar2;
  AFX_MODULE_THREAD_STATE *pAVar3;
  _AFX_THREAD_STATE *p_Var4;
  size_t sVar5;
  void *pvVar6;
  ulonglong uVar7;
  CWinThread *pCVar8;
  CThreadLocal<AFX_MODULE_THREAD_STATE> *this;
  int iVar9;
  
                    /* 0x7b90  1577   */
  pAVar2 = AfxGetModuleState();
  this = (CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar2 + 0x20f8);
  pAVar3 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData(this);
  if ((*(int *)(pAVar3 + 0x20) != 0) &&
     (iVar9 = *(int *)(pAVar3 + 0x20) + -1, *(int *)(pAVar3 + 0x20) = iVar9, iVar9 == 0)) {
    if (param_1 != 0) {
      if (param_1 != -1) {
        pCVar8 = AfxGetThread();
        if ((pCVar8 != (CWinThread *)0x0) && (*(longlong *)(pCVar8 + 0xa8) != 0)) {
          (*(code *)__guard_dispatch_icall_fptr)(0,0);
        }
      }
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar3 + 0x40));
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar3 + 0x38));
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar3 + 0x30));
      CHandleMap::DeleteTemp(*(CHandleMap **)(pAVar3 + 0x28));
      this = *(CThreadLocal<AFX_MODULE_THREAD_STATE> **)(pAVar3 + 0x48);
      CHandleMap::DeleteTemp((CHandleMap *)this);
    }
    pAVar2 = AfxGetModuleState();
    lVar1 = *(longlong *)(pAVar2 + 8);
    p_Var4 = CThreadLocal<_AFX_THREAD_STATE>::GetData((CThreadLocal<_AFX_THREAD_STATE> *)this);
    if (lVar1 != 0) {
      if (*(void **)(p_Var4 + 0x18) != (void *)0x0) {
        sVar5 = _msize(*(void **)(p_Var4 + 0x18));
        if (*(ulonglong *)(lVar1 + 0x158) <= sVar5) goto LAB_180007c3e;
      }
      sVar5 = *(size_t *)(lVar1 + 0x158);
      if (sVar5 != 0) {
        if (*(longlong *)(p_Var4 + 0x18) != 0) {
          _msize(*(void **)(p_Var4 + 0x18));
          free(*(void **)(p_Var4 + 0x18));
          sVar5 = *(size_t *)(lVar1 + 0x158);
        }
        pvVar6 = malloc(sVar5);
        *(void **)(p_Var4 + 0x18) = pvVar6;
        if (pvVar6 == (void *)0x0) {
          uVar7 = FUN_18002457d();
          return (int)uVar7;
        }
      }
    }
  }
LAB_180007c3e:
  return (uint)(*(int *)(pAVar3 + 0x20) != 0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021d65
//==========================================================================
void `CHandleMap::CHandleMap'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr(*(CMapPtrToPtr **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021d77
//==========================================================================
void `CHandleMap::CHandleMap'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022070
//==========================================================================
void `CHandleMap::FromHandle'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  AfxSetNewHandler(*(_func_int___uint64 **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
