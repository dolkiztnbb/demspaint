#include "recovered.h"
// original compilation unit: afxmem.cpp
// void * __cdecl operator_new(__uint64 param_1)
// address 180008fb0
void * param_1_87(uint64_t p0) {
  int iVar1;
  void *__ext_pvVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  AFX_MODULE_THREAD_STATE *__ext_pAVar4;
  int64_t lVar5;
  
                    /* 0x8fb0  6886   */
  lVar5 = -1;
  while( true ) {
    __ext_pvVar2 = __ext_malloc(p0);
    if (__ext_pvVar2 != (void *)0x0) {
      return __ext_pvVar2;
    }
    if (lVar5 == -1) {
      __ext_pAVar3 = AfxGetModuleState();
      __ext_pAVar4 = __ext_CThreadLocal_GetData
                         ((uint8_t *)(__ext_pAVar3 + 0x20f8));
      lVar5 = *(int64_t *)(__ext_pAVar4 + 0x50);
    }
    if (lVar5 == 0) break;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}