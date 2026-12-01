#include "recovered.h"
// original compilation unit: strcore.cpp
// void __thiscall CopyBeforeWrite(CString * this)
// address 180005750
void self_59(CString * p0) {
  void *__ext__Src;
  
                    /* 0x5750  2076   */
  __ext__Src = *(void **)p0;
  if (1 < *(int *)((int64_t)__ext__Src + -0xc)) {
    __ext_Release(p0);
    __ext_AllocBuffer(p0,*(int *)((int64_t)__ext__Src + -8));
    __ext_memcpy(*(void **)p0,__ext__Src,(int64_t)(*(int *)((int64_t)__ext__Src + -8) + 1) * 2);
  }
  return;
}
// void __thiscall AllocCopy(CString * this, CString * param_1, int param_2, int param_3, int param_4)
// address 1800076e0
void param_4_7(CString * p0, CString * p1, int p2, int p3, int p4) {
  int iVar1;
  
                    /* 0x76e0  1596   */
  iVar1 = p2 + p4;
  if ((iVar1 < p2) || (iVar1 < p4)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (iVar1 == 0) {
    *(uint8_t **)p1 = __ext__afxPchNil;
  }
  else {
    __ext_AllocBuffer(p1,iVar1);
    __ext_memcpy(*(void **)p1,(void *)(*(int64_t *)p0 + (int64_t)p3 * 2),
           (int64_t)p2 * 2);
  }
  return;
}
// CString * __thiscall operator=(CString * this, CString * param_1)
// address 180007ef0
CString * param_1_73(CString * p0, CString * p1) {
  int *__ext_piVar1;
  uint16_t *__ext_puVar2;
  int64_t lVar3;
  int **__ext_ppiVar4;
  
                    /* 0x7ef0  1122   */
  __ext_puVar2 = *(uint16_t **)p1;
  if (*(uint16_t **)p0 != __ext_puVar2) {
    __ext_ppiVar4 = (int **)(*(uint16_t **)p0 + -6);
    if (((*(int *)__ext_ppiVar4 < 0) && (__ext_ppiVar4 != __mk_addr_of(__ext__afxInitData))) || (*(int *)(__ext_puVar2 + -6) < 0)) {
      __ext_AssignCopy(p0,*(int *)(__ext_puVar2 + -4),__ext_puVar2);
    }
    else {
      __ext_Release(p0);
      lVar3 = *(int64_t *)p1;
      *(int64_t *)p0 = lVar3;
      __ext_LOCK();
      __ext_piVar1 = (int *)(lVar3 + -0xc);
      *__ext_piVar1 = *__ext_piVar1 + 1;
      __ext_UNLOCK();
    }
  }
  return p0;
}
// undefined __thiscall CString(CString * this, ushort * param_1)
// address 1800088d0
CString * param_1_79(CString * p0, uint16_t * p1) {
  int iVar1;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  
                    /* 0x88d0  624   */
  *(uint8_t **)p0 = __ext__afxPchNil;
  if (p1 != (uint16_t *)0x0) {
    if (p1 < (uint16_t *)0x10000) {
      __ext__LoadStringW_CString__QEAAHI_Z((void *)p0,(uint32_t)p1 & 0xffff,__ext_in_R8,__ext_in_R9D);
    }
    else {
      iVar1 = __ext_lstrlenW((uint16_t *)p1);
      if (iVar1 != 0) {
        __ext_AllocBuffer(p0,iVar1);
        __ext_memcpy(*(void **)p0,p1,(int64_t)iVar1 * 2);
      }
    }
  }
  return p0;
}
// void __thiscall AllocBuffer(CString * this, int param_1)
// address 180008f30
void param_1_86(CString * p0, int p1) {
  uint32_t *__ext_puVar1;
  
                    /* 0x8f30  1594   */
  if (0x7ffffffe < (uint32_t)p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (p1 == 0) {
    *(uint8_t **)p0 = __ext__afxPchNil;
  }
  else {
    __ext_puVar1 = __ext_operator_new((int64_t)p1 * 2 + 0xe);
    if (__ext_puVar1 == (uint32_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
    __ext_puVar1[2] = p1;
    *__ext_puVar1 = 1;
    *(uint16_t *)((int64_t)__ext_puVar1 + (int64_t)p1 * 2 + 0xc) = 0;
    __ext_puVar1[1] = p1;
    *(uint32_t **)p0 = __ext_puVar1 + 3;
  }
  return;
}
// STUBBED: void __thiscall Empty(CString * this)
// address 180011140
void self_158(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022a4d
void param_2_276(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x30) & 1) != 0) {
    *(uint32_t *)(p1 + 0x30) = *(uint32_t *)(p1 + 0x30) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x50));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180035121
void param_2_436(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x30) & 1) != 0) {
    *(uint32_t *)(p1 + 0x30) = *(uint32_t *)(p1 + 0x30) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x50));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800351cf
void param_2_437(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x30) & 1) != 0) {
    *(uint32_t *)(p1 + 0x30) = *(uint32_t *)(p1 + 0x30) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x50));
  }
  return;
}