#include "recovered.h"
// original compilation unit: oleenum.cpp
// long __thiscall Next(XEnumVOID * this, ulong param_1, void * param_2, ulong * param_3)
// address 18001bd50
long param_3_46(XEnumVOID * p0, uint32_t p1, void * p2, uint32_t * p3) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x1bd50  4644   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x30));
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  for (uVar2 = p1; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68,p2);
    if (iVar1 == 0) break;
    p2 = (void *)((int64_t)p2 + *(int64_t *)(p0 + -0x28));
  }
  if (p3 != (uint32_t *)0x0) {
    *p3 = p1 - uVar2;
  }
  *(uint64_t *)(local_20 + 8) = local_28;
  return (uint32_t)(uVar2 != 0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021b69
void param_2_171(uint64_t p0, int64_t p1) {
  __ext_CCmdTarget_CCmdTarget(*(CCmdTarget **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800224fb
void param_2_244(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022a8c
uint8_t * param_2_278(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18001be09);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022ae2
uint8_t * param_2_280(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_18001c1d5);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098242
void param_2_1401(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009824e
uint8_t * param_2_1402(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009821d);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800982d3
void param_2_1403(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800983b4
void param_2_1405(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800983c0
uint8_t * param_2_1406(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_180098387);
}