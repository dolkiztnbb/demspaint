#include "recovered.h"
// original compilation unit: winhand.cpp
// int __cdecl AfxUnlockTempMaps(int param_1)
// address 180007b90
int param_1_72(int p0) {
  int64_t lVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  uint8_t *__ext_p_Var4;
  size_t sVar5;
  void *__ext_pvVar6;
  uint64_t uVar7;
  CWinThread *__ext_pCVar8;
  uint8_t *self;
  int iVar9;
  
                    /* 0x7b90  1577   */
  __ext_pAVar2 = AfxGetModuleState();
  self = (uint8_t *)(__ext_pAVar2 + 0x20f8);
  __ext_pAVar3 = __ext_CThreadLocal_GetData(self);
  if ((*(int *)(__ext_pAVar3 + 0x20) != 0) &&
     (iVar9 = *(int *)(__ext_pAVar3 + 0x20) + -1, *(int *)(__ext_pAVar3 + 0x20) = iVar9, iVar9 == 0)) {
    if (p0 != 0) {
      if (p0 != -1) {
        __ext_pCVar8 = AfxGetThread();
        if ((__ext_pCVar8 != (CWinThread *)0x0) && (*(int64_t *)(__ext_pCVar8 + 0xa8) != 0)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(0,0);
        }
      }
      __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar3 + 0x40));
      __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar3 + 0x38));
      __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar3 + 0x30));
      __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar3 + 0x28));
      self = *(uint8_t **)(__ext_pAVar3 + 0x48);
      __ext_CHandleMap_DeleteTemp((CHandleMap *)self);
    }
    __ext_pAVar2 = AfxGetModuleState();
    lVar1 = *(int64_t *)(__ext_pAVar2 + 8);
    __ext_p_Var4 = __ext_CThreadLocal_GetData((uint8_t *)self);
    if (lVar1 != 0) {
      if (*(void **)(__ext_p_Var4 + 0x18) != (void *)0x0) {
        sVar5 = __ext__msize(*(void **)(__ext_p_Var4 + 0x18));
        if (*(uint64_t *)(lVar1 + 0x158) <= sVar5) goto LAB_180007c3e;
      }
      sVar5 = *(size_t *)(lVar1 + 0x158);
      if (sVar5 != 0) {
        if (*(int64_t *)(__ext_p_Var4 + 0x18) != 0) {
          __ext__msize(*(void **)(__ext_p_Var4 + 0x18));
          __ext_free(*(void **)(__ext_p_Var4 + 0x18));
          sVar5 = *(size_t *)(lVar1 + 0x158);
        }
        __ext_pvVar6 = __ext_malloc(sVar5);
        *(void **)(__ext_p_Var4 + 0x18) = __ext_pvVar6;
        if (__ext_pvVar6 == (void *)0x0) {
          uVar7 = FUN_18002457d();
          return (int)uVar7;
        }
      }
    }
  }
LAB_180007c3e:
  return (uint32_t)(*(int *)(__ext_pAVar3 + 0x20) != 0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021d65
void param_2_191(uint64_t p0, int64_t p1) {
  __ext_CMapPtrToPtr_CMapPtrToPtr(*(CMapPtrToPtr **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021d77
void param_2_192(uint64_t p0, int64_t p1) {
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(*(int64_t *)(p1 + 0x40) + 0x38));
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022070
void param_2_211(uint64_t p0, int64_t p1) {
  __ext_AfxSetNewHandler(*(uint8_t **)(p1 + 0x48));
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}