// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledll.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// long __cdecl AfxDllGetClassObject(_GUID * param_1, _GUID * param_2, void * * param_3)
// address 1800185f0
//==========================================================================
/* long __cdecl AfxDllGetClassObject(struct _GUID const & __ptr64,struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) */

long __cdecl AfxDllGetClassObject(_GUID *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulong uVar4;
  AFX_MODULE_STATE *pAVar5;
  ulonglong uVar6;
  CCmdTarget *this;
  
                    /* 0x185f0  1427   */
  *param_3 = (void *)0x0;
  uVar4 = param_1->Data1;
  pAVar5 = AfxGetModuleState();
  AfxLockGlobals(0);
  for (this = *(CCmdTarget **)(pAVar5 + 0x50); this != (CCmdTarget *)0x0;
      this = *(CCmdTarget **)(this + 0x40)) {
    if ((((this[0x7a] != (CCmdTarget)0x0) && (uVar4 == *(ulong *)(this + 0x4c))) &&
        (iVar2._0_2_ = param_1->Data2, iVar2._2_2_ = param_1->Data3, iVar2 == *(int *)(this + 0x50))
        ) && ((*(int *)param_1->Data4 == *(int *)(this + 0x54) &&
              (*(int *)(param_1->Data4 + 4) == *(int *)(this + 0x58))))) goto LAB_180018687;
  }
  AfxUnlockGlobals(0);
  AfxLockGlobals(0);
  lVar3 = *(longlong *)(pAVar5 + 0x2080);
  if (lVar3 == 0) {
    uVar4 = 0x80040111;
  }
  else {
    this = *(CCmdTarget **)(lVar3 + 0x60);
    while( true ) {
      if (this == (CCmdTarget *)0x0) {
        uVar6 = FUN_180028b46(0,lVar3);
        return (long)uVar6;
      }
      if (((this[0x7a] != (CCmdTarget)0x0) && (uVar4 == *(ulong *)(this + 0x4c))) &&
         ((iVar1._0_2_ = param_1->Data2, iVar1._2_2_ = param_1->Data3,
          iVar1 == *(int *)(this + 0x50) &&
          ((*(int *)param_1->Data4 == *(int *)(this + 0x54) &&
           (*(int *)(param_1->Data4 + 4) == *(int *)(this + 0x58))))))) break;
      this = *(CCmdTarget **)(this + 0x40);
    }
LAB_180018687:
    uVar4 = CCmdTarget::InternalQueryInterface(this,param_2,param_3);
  }
  AfxUnlockGlobals(0);
  return uVar4;
}

//==========================================================================
// long __cdecl AfxDllCanUnloadNow(void)
// address 18001db90
//==========================================================================
/* long __cdecl AfxDllCanUnloadNow(void) */

long __cdecl AfxDllCanUnloadNow(void)

{
  int iVar1;
  long lVar2;
  AFX_MODULE_STATE *pAVar3;
  longlong lVar4;
  longlong lVar5;
  
                    /* 0x1db90  1426   */
  iVar1 = AfxOleCanExitApp();
  if (iVar1 == 0) {
    lVar2 = 1;
  }
  else {
    pAVar3 = AfxGetModuleState();
    AfxLockGlobals(0);
    for (lVar4 = *(longlong *)(pAVar3 + 0x50); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x40)) {
      if (1 < *(int *)(lVar4 + 8)) {
        AfxUnlockGlobals(0);
        return 1;
      }
    }
    AfxUnlockGlobals(0);
    AfxLockGlobals(0);
    for (lVar4 = *(longlong *)(pAVar3 + 0x2080); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x78)) {
      for (lVar5 = *(longlong *)(lVar4 + 0x60); lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x40)) {
        if (1 < *(int *)(lVar5 + 8)) {
          AfxUnlockGlobals(0);
          return 1;
        }
      }
    }
    AfxUnlockGlobals(0);
    lVar2 = 0;
  }
  return lVar2;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180022c8f
//==========================================================================
undefined * `AfxDllCanUnloadNow'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_18001dc14;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022cb4
//==========================================================================
undefined * `AfxDllCanUnloadNow'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  AfxUnlockGlobals(0);
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_18001dc0f;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022ce0
//==========================================================================
undefined * `AfxDllCanUnloadNow'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  AfxUnlockGlobals(0);
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18001dc0a;
}
