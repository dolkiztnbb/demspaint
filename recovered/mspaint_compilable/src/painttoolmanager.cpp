#include "recovered.h"
// original compilation unit: painttoolmanager.cpp
// undefined * __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 1400974d6
uint8_t * param_2_434(uint64_t p0, int64_t p1) {
  int iVar1;
  int64_t *__ext_plVar2;
  uint32_t uVar3;
  
  __ext_plVar2 = *(int64_t **)(p1 + 0x60);
  iVar1 = *(int *)(*__ext_plVar2 + 4);
  uVar3 = *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) & 0x17 | 4;
  *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) = uVar3;
  if ((*(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x14) & uVar3) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return __mk_addr_of(__ext_DAT_14000f7fb);
}
// undefined * __fastcall catch$9(undefined8 param_1, longlong param_2)
// address 1400982e8
uint8_t * param_2_539(uint64_t p0, int64_t p1) {
  int iVar1;
  int64_t *__ext_plVar2;
  uint32_t uVar3;
  
  __ext_plVar2 = *(int64_t **)(p1 + 0x60);
  iVar1 = *(int *)(*__ext_plVar2 + 4);
  uVar3 = *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) & 0x17 | 4;
  *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) = uVar3;
  if ((*(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x14) & uVar3) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return __mk_addr_of(__ext_DAT_1400350b8);
}