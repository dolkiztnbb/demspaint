#include "recovered.h"
// original compilation unit: afxcrit.cpp
// void __cdecl AfxLockGlobals(int param_1)
// address 18000c670
void param_1_106(int p0) {
  int *__ext_piVar1;
  int64_t lVar2;
  
                    /* 0xc670  1490  ?__ext_AfxLockGlobals@@__ext_YAXH@__ext_Z */
  lVar2 = (int64_t)p0;
  if (__ext__afxCriticalInit == 0) {
    AfxCriticalInit();
  }
  if (__ext__afxCriticalWin32s == 0) {
    if (*(int *)((int64_t)__mk_addr_of(__ext__afxLockInit) + lVar2 * 4) == 0) {
      __ext_EnterCriticalSection(__mk_addr_of(__ext__afxLockInitLock));
      if (*(int *)((int64_t)__mk_addr_of(__ext__afxLockInit) + lVar2 * 4) == 0) {
        __ext_InitializeCriticalSection((LPCRITICAL_SECTION)(__mk_addr_of(__ext__afxResourceLock) + lVar2 * 5));
        __ext_piVar1 = (int *)((int64_t)__mk_addr_of(__ext__afxLockInit) + lVar2 * 4);
        *__ext_piVar1 = *__ext_piVar1 + 1;
      }
      __ext_LeaveCriticalSection(__mk_addr_of(__ext__afxLockInitLock));
    }
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__mk_addr_of(__ext__afxResourceLock) + lVar2 * 5));
  }
  return;
}
// int __cdecl AfxCriticalInit(void)
// address 180010680
int AfxCriticalInit(void) {
  uint32_t __ext_DVar1;
  
                    /* 0x10680  1418   */
  if (__ext__afxCriticalInit == 0) {
    __ext__afxCriticalInit = 1;
    __ext_DVar1 = __ext_GetVersion();
    if (((uint8_t)__ext_DVar1 < 4) && ((int)__ext_DVar1 < 0)) {
      __ext__afxCriticalWin32s = 1;
    }
    else {
      __ext__afxCriticalWin32s = 0;
      __ext_InitializeCriticalSection(__mk_addr_of(__ext__afxLockInitLock));
    }
  }
  return __ext__afxCriticalInit;
}