#include "recovered.h"
// original compilation unit: olelock.cpp
// void __cdecl AfxOleOnReleaseAllObjects(void)
// address 1800170c0
void AfxOleOnReleaseAllObjects(void) {
  void * hWnd;
  uint8_t __ext_BVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x170c0  1509   */
  __ext_pAVar2 = AfxGetModuleState();
  if (*(int *)(__ext_pAVar2 + 100) == 0) {
    __ext_pAVar2 = AfxGetModuleState();
    *(uint32_t *)(__ext_pAVar2 + 100) = 1;
    __ext_pAVar2 = AfxGetModuleState();
    if ((*(int64_t *)(__ext_pAVar2 + 8) == 0) ||
       (hWnd = *(void * *)(*(int64_t *)(__ext_pAVar2 + 8) + 0x40), hWnd == (void *)0x0)) {
      __ext_pAVar2 = AfxGetModuleState();
      if (__ext_pAVar2[0x28] == (AFX_MODULE_STATE)0x0) {
        __ext_AfxPostQuitMessage(0);
      }
    }
    else {
      __ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(hWnd);
      if (__ext_BVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
  }
  return;
}