#include "recovered.h"
// original compilation unit: oleunk.cpp
// ulong __thiscall ExternalRelease(CCmdTarget * this)
// address 180019130
uint32_t self_292(CCmdTarget * p0) {
  int64_t *__ext_plVar1;
  uint32_t uVar2;
  
                    /* 0x19130  2757   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x10);
  if (__ext_plVar1 == (int64_t *)0x0) {
    uVar2 = __ext_InternalRelease(p0);
    return uVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar2 = (**(code_t **)(*__ext_plVar1 + 0x10))(__ext_plVar1);
  return uVar2;
}
// ulong __thiscall ExternalQueryInterface(CCmdTarget * this, void * param_1, void * * param_2)
// address 180019770
uint32_t param_2_118(CCmdTarget * p0, void * p1, void ** p2) {
  uint64_t *__ext_puVar1;
  uint32_t uVar2;
  
                    /* 0x19770  2756   */
  __ext_puVar1 = *(uint64_t **)(p0 + 0x10);
  if (__ext_puVar1 == (uint64_t *)0x0) {
    uVar2 = __ext_InternalQueryInterface(p0,p1,p2);
    return uVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar2 = (**(code_t **)*__ext_puVar1)(__ext_puVar1);
  return uVar2;
}
// IUnknown * __thiscall GetInterface(CCmdTarget * this, void * param_1)
// address 1800197f0
IUnknown * param_1_209(CCmdTarget * p0, void * p1) {
  int iVar1;
  int *__ext_piVar2;
  IUnknown *__ext_pIVar3;
  int64_t lVar4;
  int64_t *__ext_plVar5;
  uint64_t *__ext_puVar6;
  
                    /* 0x197f0  3361   */
  __ext_pIVar3 = (IUnknown *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (__ext_pIVar3 == (IUnknown *)0x0) {
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    iVar1 = *(int *)p1;
    if ((((__ext_IID_IUnknown == iVar1) && (*(int *)((int64_t)p1 + 4) == __ext_DAT_1801057b4)) &&
        (*(int *)((int64_t)p1 + 8) == __ext_DAT_1801057b8)) &&
       (*(int *)((int64_t)p1 + 0xc) == __ext_DAT_1801057bc)) {
      do {
        for (__ext_plVar5 = *(int64_t **)(lVar4 + 8); *__ext_plVar5 != 0; __ext_plVar5 = __ext_plVar5 + 2) {
          if (*(int *)(p0 + __ext_plVar5[1]) != 0) {
            return (IUnknown *)(p0 + __ext_plVar5[1]);
          }
        }
        lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      } while (lVar4 != 0);
    }
    else {
      do {
        for (__ext_puVar6 = *(uint64_t **)(lVar4 + 8); __ext_piVar2 = (int *)*__ext_puVar6, __ext_piVar2 != (int *)0x0;
            __ext_puVar6 = __ext_puVar6 + 2) {
          if (((*__ext_piVar2 == iVar1) && (__ext_piVar2[1] == *(int *)((int64_t)p1 + 4))) &&
             ((__ext_piVar2[2] == *(int *)((int64_t)p1 + 8) &&
              ((__ext_piVar2[3] == *(int *)((int64_t)p1 + 0xc) && (*(int *)(p0 + __ext_puVar6[1]) != 0))
              )))) {
            return (IUnknown *)(p0 + __ext_puVar6[1]);
          }
        }
        lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      } while (lVar4 != 0);
    }
    __ext_pIVar3 = (IUnknown *)0x0;
  }
  return __ext_pIVar3;
}
// ulong __thiscall ExternalAddRef(CCmdTarget * this)
// address 1800198f0
uint32_t self_298(CCmdTarget * p0) {
  CCmdTarget *__ext_pCVar1;
  int iVar2;
  int64_t *__ext_plVar3;
  uint32_t uVar4;
  
                    /* 0x198f0  2754   */
  __ext_plVar3 = *(int64_t **)(p0 + 0x10);
  if (__ext_plVar3 == (int64_t *)0x0) {
    __ext_LOCK();
    __ext_pCVar1 = p0 + 8;
    iVar2 = *(int *)__ext_pCVar1;
    *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + 1;
    __ext_UNLOCK();
    return iVar2 + 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar4 = (**(code_t **)(*__ext_plVar3 + 8))(__ext_plVar3);
  return uVar4;
}
// IUnknown * __thiscall QueryAggregates(CCmdTarget * this, void * param_1)
// address 180019910
IUnknown * param_1_210(CCmdTarget * p0, void * p1) {
  int iVar1;
  int64_t lVar2;
  int64_t *__ext_plVar3;
  IUnknown *local_res8;
  
                    /* 0x19910  5767   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    for (__ext_plVar3 = *(int64_t **)(lVar2 + 8); *__ext_plVar3 != 0; __ext_plVar3 = __ext_plVar3 + 2) {
    }
    for (__ext_plVar3 = __ext_plVar3 + 1; *__ext_plVar3 != -1; __ext_plVar3 = __ext_plVar3 + 2) {
      if (*(int64_t *)(p0 + *__ext_plVar3) != 0) {
        local_res8 = (IUnknown *)0x0;
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(int64_t *)(p0 + *__ext_plVar3),p1,&local_res8);
        if ((iVar1 == 0) && (local_res8 != (IUnknown *)0x0)) {
          return local_res8;
        }
      }
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar2 == 0) {
      return (IUnknown *)0x0;
    }
  } while( true );
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800227d7
void param_2_261(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x28));
  return;
}