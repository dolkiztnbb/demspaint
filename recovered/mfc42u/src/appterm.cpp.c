// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): appterm.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __cdecl AfxWinTerm(void)
// address 18000dfe0
//==========================================================================
/* void __cdecl AfxWinTerm(void) */

void __cdecl AfxWinTerm(void)

{
  wchar_t wVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  AFX_MODULE_STATE *pAVar4;
  _AFX_THREAD_STATE *p_Var5;
  wchar_t *pwVar6;
  AFX_MODULE_STATE *pAVar7;
  CThreadLocal<_AFX_THREAD_STATE> *this;
  
                    /* 0xdfe0  1585   */
  pAVar3 = AfxGetModuleState();
  AfxLockGlobals(1);
  pAVar4 = pAVar3 + 0x68;
  wVar1 = *(wchar_t *)(pAVar3 + 0x68);
  while (wVar1 != L'\0') {
    pwVar6 = wcschr((wchar_t *)pAVar4,L'\n');
    pAVar7 = AfxGetModuleState();
    UnregisterClassW((LPCWSTR)pAVar4,*(HINSTANCE *)(pAVar7 + 0x10));
    if (pwVar6 == (wchar_t *)0x0) break;
    pAVar4 = (AFX_MODULE_STATE *)(pwVar6 + 1);
    *pwVar6 = L'\0';
    wVar1 = *(wchar_t *)pAVar4;
  }
  this = (CThreadLocal<_AFX_THREAD_STATE> *)&DAT_00000001;
  *(undefined2 *)(pAVar3 + 0x68) = 0;
  AfxUnlockGlobals(1);
  pAVar4 = AfxGetModuleState();
  if ((*(longlong *)(pAVar4 + 8) != 0) && (*(longlong *)(*(longlong *)(pAVar4 + 8) + 0xa8) != 0)) {
    this = (CThreadLocal<_AFX_THREAD_STATE> *)&DAT_00000001;
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  p_Var5 = CThreadLocal<_AFX_THREAD_STATE>::GetData(this);
  if ((*(CToolTipCtrl **)(p_Var5 + 0x2c8) != (CToolTipCtrl *)0x0) &&
     (iVar2 = CToolTipCtrl::DestroyToolTipCtrl(*(CToolTipCtrl **)(p_Var5 + 0x2c8)), iVar2 != 0)) {
    *(undefined8 *)(p_Var5 + 0x2c8) = 0;
  }
  pAVar4 = AfxGetModuleState();
  if (pAVar4[0x28] == (AFX_MODULE_STATE)0x0) {
    if (*(HHOOK *)(p_Var5 + 0x58) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var5 + 0x58));
      *(undefined8 *)(p_Var5 + 0x58) = 0;
    }
    if (*(HHOOK *)(p_Var5 + 0x50) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var5 + 0x50));
      *(undefined8 *)(p_Var5 + 0x50) = 0;
    }
  }
  return;
}
