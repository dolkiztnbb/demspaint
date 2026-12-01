// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winmain.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __cdecl AfxWinMain(HINSTANCE__ * param_1, HINSTANCE__ * param_2, ushort * param_3, int param_4)
// address 18000e9c0
//==========================================================================
/* int __cdecl AfxWinMain(struct HINSTANCE__ * __ptr64,struct HINSTANCE__ * __ptr64,unsigned short *
   __ptr64,int) */

int __cdecl AfxWinMain(HINSTANCE__ *param_1,HINSTANCE__ *param_2,ushort *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  CWinThread *pCVar4;
  AFX_MODULE_STATE *pAVar5;
  
                    /* 0xe9c0  1584   */
  iVar3 = -1;
  pCVar4 = AfxGetThread();
  pAVar5 = AfxGetModuleState();
  lVar1 = *(longlong *)(pAVar5 + 8);
  iVar2 = AfxWinInit(param_1,param_2,param_3,param_4);
  if ((iVar2 != 0) &&
     ((lVar1 == 0 || (iVar2 = (*(code *)__guard_dispatch_icall_fptr)(lVar1), iVar2 != 0)))) {
    iVar2 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
    if ((iVar2 == 0) && (*(longlong *)(pCVar4 + 0x40) != 0)) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar4);
  }
  AfxWinTerm();
  return iVar3;
}
