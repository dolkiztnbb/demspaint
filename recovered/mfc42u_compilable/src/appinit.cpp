#include "recovered.h"
// original compilation unit: appinit.cpp
// uint __cdecl AfxGetFileName(ushort * param_1, ushort * param_2, uint param_3)
// address 18000d9b0
uint32_t param_3_14(uint16_t * p0, uint16_t * p1, uint32_t p2) {
  uint16_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint16_t *__ext_puVar4;
  
                    /* 0xd9b0  1455   */
  uVar1 = *p0;
  __ext_puVar4 = p0;
  while (uVar1 != 0) {
    if (((uint16_t)(uVar1 - 0x2f) < 0x2e) &&
       ((0x200000000801U >> ((uint64_t)(uint16_t)(uVar1 - 0x2f) & 0x3f) & 1) != 0)) {
      p0 = __ext_puVar4 + 1;
    }
    __ext_puVar4 = __ext_puVar4 + 1;
    uVar1 = *__ext_puVar4;
  }
  if (p1 == (uint16_t *)0x0) {
    iVar2 = __ext_lstrlenW((uint16_t *)p0);
    uVar3 = iVar2 + 1;
  }
  else {
    __ext_wcscpy_s((uint16_t *)p1,(uint64_t)p2,(uint16_t *)p0);
    uVar3 = 0;
  }
  return uVar3;
}