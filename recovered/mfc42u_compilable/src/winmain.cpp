#include "recovered.h"
// original compilation unit: winmain.cpp
// int __cdecl AfxWinMain(HINSTANCE__ * param_1, HINSTANCE__ * param_2, ushort * param_3, int param_4)
// address 18000e9c0
int param_4_20(uint8_t * p0, uint8_t * p1, uint16_t * p2, int p3) {
  int64_t lVar1;
  int iVar2;
  int iVar3;
  CWinThread *__ext_pCVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  
                    /* 0xe9c0  1584   */
  iVar3 = -1;
  __ext_pCVar4 = AfxGetThread();
  __ext_pAVar5 = AfxGetModuleState();
  lVar1 = *(int64_t *)(__ext_pAVar5 + 8);
  iVar2 = __ext_AfxWinInit(p0,p1,p2,p3);
  if ((iVar2 != 0) &&
     ((lVar1 == 0 || (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1), iVar2 != 0)))) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
    if ((iVar2 == 0) && (*(int64_t *)(__ext_pCVar4 + 0x40) != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
  }
  AfxWinTerm();
  return iVar3;
}