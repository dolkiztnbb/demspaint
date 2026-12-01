#include "recovered.h"
// original compilation unit: mtex.cpp
// undefined __thiscall CSingleLock(CSingleLock * this, CSyncObject * param_1, int param_2)
// address 180012590
CSingleLock * param_2_55(CSingleLock * p0, CSyncObject * p1, int p2) {
  uint64_t uVar1;
  uint32_t uVar2;
  
                    /* 0x12590  599   */
  if (p1 == (CSyncObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(CSyncObject **)p0 = p1;
  uVar1 = *(uint64_t *)(p1 + 8);
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = uVar1;
  if (p2 != 0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0xffffffff);
    *(uint32_t *)(p0 + 0x10) = uVar2;
  }
  return p0;
}
// int __thiscall Unlock(CSingleLock * this)
// address 180012780
int self_186(CSingleLock * p0) {
  int iVar1;
  uint8_t bVar2;
  
                    /* 0x12780  6734   */
  bVar2 = *(int *)(p0 + 0x10) == 0;
  if (!bVar2) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint32_t *)(p0 + 0x10) = (uint32_t)(iVar1 == 0);
    bVar2 = (iVar1 == 0) == 0;
  }
  return (uint32_t)bVar2;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180037037
void param_2_463(uint64_t p0, int64_t p1) {
  __ext_CSyncObject_CSyncObject(*(CSyncObject **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003719d
void param_2_464(uint64_t p0, int64_t p1) {
  __ext_CSyncObject_CSyncObject(*(CSyncObject **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800371ff
void param_2_465(uint64_t p0, int64_t p1) {
  __ext_CSyncObject_CSyncObject(*(CSyncObject **)(p1 + 0x40));
  return;
}