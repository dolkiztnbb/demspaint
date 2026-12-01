// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): afxmem.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void * __cdecl operator_new(__uint64 param_1)
// address 180008fb0
//==========================================================================
/* void * __ptr64 __cdecl operator new(unsigned __int64) */

void * __cdecl operator_new(__uint64 param_1)

{
  int iVar1;
  void *pvVar2;
  AFX_MODULE_STATE *pAVar3;
  AFX_MODULE_THREAD_STATE *pAVar4;
  longlong lVar5;
  
                    /* 0x8fb0  6886   */
  lVar5 = -1;
  while( true ) {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    if (lVar5 == -1) {
      pAVar3 = AfxGetModuleState();
      pAVar4 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                         ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar3 + 0x20f8));
      lVar5 = *(longlong *)(pAVar4 + 0x50);
    }
    if (lVar5 == 0) break;
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(param_1);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}
