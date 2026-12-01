#include "recovered.h"
// original compilation unit: array_p.cpp
// void __thiscall SetSize(CPtrArray * this, __int64 param_1, __int64 param_2)
// address 180013a40
void param_2_67(CPtrArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  int64_t __ext__Var5;
  
                    /* 0x13a40  6543   */
  if (p1 < 0) {
LAB_180013ac0:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (-1 < p2) {
    *(int64_t *)(p0 + 0x20) = p2;
  }
  __ext_pvVar2 = *(void **)(p0 + 8);
  if (p1 == 0) {
    __ext_free(__ext_pvVar2);
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    if (__ext_pvVar2 == (void *)0x0) {
      __ext_pvVar2 = __ext_operator_new(p1 << 3);
      *(void **)(p0 + 8) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,p1 << 3);
      *(int64_t *)(p0 + 0x18) = p1;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x18);
      if (lVar1 < p1) {
        lVar4 = *(int64_t *)(p0 + 0x20);
        if ((*(int64_t *)(p0 + 0x20) == 0) &&
           (((lVar3 = *(int64_t *)(p0 + 0x10) / 8, lVar3 < 4 || (lVar4 = 0x400, lVar3 < 0x401))
            && (lVar4 = lVar3, lVar3 < 4)))) {
          lVar4 = 4;
        }
        __ext__Var5 = p1;
        if (p1 < lVar4 + lVar1) {
          __ext__Var5 = lVar4 + lVar1;
        }
        if (lVar1 <= __ext__Var5) {
          __ext_pvVar2 = __ext_operator_new(__ext__Var5 << 3);
          __ext_memcpy(__ext_pvVar2,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 3);
          __ext_memset((void *)((int64_t)__ext_pvVar2 + *(int64_t *)(p0 + 0x10) * 8),0,
                 (p1 - *(int64_t *)(p0 + 0x10)) * 8);
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext_pvVar2;
          *(int64_t *)(p0 + 0x10) = p1;
          *(int64_t *)(p0 + 0x18) = __ext__Var5;
          return;
        }
        goto LAB_180013ac0;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_memset((void *)((int64_t)__ext_pvVar2 + lVar1 * 8),0,(p1 - lVar1) * 8);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}