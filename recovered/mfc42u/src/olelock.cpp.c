// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olelock.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __cdecl AfxOleOnReleaseAllObjects(void)
// address 1800170c0
//==========================================================================
/* void __cdecl AfxOleOnReleaseAllObjects(void) */

void __cdecl AfxOleOnReleaseAllObjects(void)

{
  HWND hWnd;
  BOOL BVar1;
  AFX_MODULE_STATE *pAVar2;
  
                    /* 0x170c0  1509   */
  pAVar2 = AfxGetModuleState();
  if (*(int *)(pAVar2 + 100) == 0) {
    pAVar2 = AfxGetModuleState();
    *(undefined4 *)(pAVar2 + 100) = 1;
    pAVar2 = AfxGetModuleState();
    if ((*(longlong *)(pAVar2 + 8) == 0) ||
       (hWnd = *(HWND *)(*(longlong *)(pAVar2 + 8) + 0x40), hWnd == (HWND)0x0)) {
      pAVar2 = AfxGetModuleState();
      if (pAVar2[0x28] == (AFX_MODULE_STATE)0x0) {
        AfxPostQuitMessage(0);
      }
    }
    else {
      BVar1 = _IsWindowEnabled_CWnd__QEBAHXZ(hWnd);
      if (BVar1 != 0) {
        (*(code *)__guard_dispatch_icall_fptr)();
      }
    }
  }
  return;
}
