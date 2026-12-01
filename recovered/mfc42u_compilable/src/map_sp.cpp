#include "recovered.h"
// original compilation unit: map_sp.cpp
// int __thiscall Lookup(CMapStringToPtr * this, ushort * param_1, void * * param_2)
// address 1800143b0
int param_2_73(CMapStringToPtr * p0, uint16_t * p1, void ** p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0x143b0  4503   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    *p2 = *(void **)(__ext_pCVar1 + 0x18);
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}