#include "recovered.h"
// original compilation unit: map_wp.cpp
// void __thiscall InitHashTable(CMapPtrToPtr * this, uint param_1, int param_2)
// address 180008950
void param_2_22(CMapPtrToPtr * p0, uint32_t p1, int p2) {
  uint64_t __ext__Var1;
  void *__ext__Dst;
  uint32_t uVar2;
  
                    /* 0x8950  4199  
                       0x8950  4202  
                       0x8950  4205   */
  uVar2 = 0x11;
  if (p1 != 0) {
    uVar2 = p1;
  }
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  if (p2 != 0) {
    __ext__Var1 = SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(uVar2),0);
    if (SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(uVar2),8) != 0) {
      __ext__Var1 = 0xffffffffffffffff;
    }
    __ext__Dst = __ext_operator_new(__ext__Var1);
    *(void **)(p0 + 8) = __ext__Dst;
    __ext_memset(__ext__Dst,0,(uint64_t)uVar2 << 3);
  }
  *(uint32_t *)(p0 + 0x10) = uVar2;
  return;
}
// void * * __thiscall operator[](CMapWordToPtr * this, ushort param_1)
// address 18000fe50
void ** param_1_133(CMapWordToPtr * p0, uint16_t p1) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res18 [4];
  
                    /* 0xfe50  1225   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res18);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
    if (*(int64_t *)(p0 + 8) == 0) {
      __ext_CMapPtrToPtr_InitHashTable((CMapPtrToPtr *)p0,*(uint32_t *)(p0 + 0x10),1);
      if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    __ext_pCVar1 = __ext_NewAssoc(p0);
    *(uint16_t *)(__ext_pCVar1 + 8) = p1;
    *(uint64_t *)__ext_pCVar1 = *(uint64_t *)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8)
    ;
    *(CAssoc **)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8) = __ext_pCVar1;
  }
  return (void **)(__ext_pCVar1 + 0x10);
}
// void __thiscall GetNextAssoc(CMapWordToPtr * this, __POSITION * * param_1, ushort * param_2, void * * param_3)
// address 180010460
void param_3_25(CMapWordToPtr * p0, uint8_t ** p1, uint16_t * p2, void ** p3) {
  uint8_t *__ext_p_Var1;
  uint32_t uVar2;
  uint8_t *__ext_p_Var3;
  uint32_t uVar4;
  uint64_t uVar5;
  
                    /* 0x10460  3585   */
  __ext_p_Var3 = *p1;
  if (__ext_p_Var3 != (uint8_t *)0x0) {
    if ((__ext_p_Var3 == (uint8_t *)0xffffffffffffffff) && (uVar5 = 0, *(int *)(p0 + 0x10) != 0)) {
      while (__ext_p_Var3 = *(uint8_t **)(*(int64_t *)(p0 + 8) + uVar5 * 8),
            __ext_p_Var3 == (uint8_t *)0x0) {
        uVar4 = (int)uVar5 + 1;
        uVar5 = (uint64_t)uVar4;
        if (*(uint32_t *)(p0 + 0x10) <= uVar4) {
          __ext_FUN_180026d58(*(int64_t *)(p0 + 8),p1);
          return;
        }
      }
    }
    __ext_p_Var1 = *(uint8_t **)__ext_p_Var3;
    if (__ext_p_Var1 == (uint8_t *)0x0) {
      uVar4 = *(uint32_t *)(p0 + 0x10);
      uVar2 = (uint32_t)(*(uint16_t *)(__ext_p_Var3 + 8) >> 4) % uVar4 + 1;
      if (uVar2 < uVar4) {
        do {
          __ext_p_Var1 = *(uint8_t **)(*(int64_t *)(p0 + 8) + (uint64_t)uVar2 * 8);
          if (__ext_p_Var1 != (uint8_t *)0x0) break;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar4);
      }
    }
    *p1 = __ext_p_Var1;
    *p2 = *(uint16_t *)(__ext_p_Var3 + 8);
    *p3 = *(void **)(__ext_p_Var3 + 0x10);
  }
  return;
}