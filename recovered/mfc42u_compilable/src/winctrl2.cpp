#include "recovered.h"
// original compilation unit: winctrl2.cpp
// int __thiscall OnChildNotify(CHeaderCtrl * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18001e440
int param_4_54(CHeaderCtrl * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  
                    /* 0x1e440  4745   */
  if (p1 == 0x2b) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    return 1;
  }
  iVar1 = __ext_CWnd_OnChildNotify((CWnd *)p0,p1,p2,p3,p4);
  return iVar1;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c8a
void param_2_184(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x20) & 1) != 0) {
    *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(p1 + 0x20) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x88));
  }
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022171
uint8_t * param_2_217(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_18000d387);
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18004cf2a
void param_2_642(uint64_t p0, int64_t p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18004cfea
void param_2_643(uint64_t p0, int64_t p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004d2f0
void param_2_645(uint64_t p0, int64_t p1) {
  __ext_CRgn_CRgn((CRgn *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004d458
void param_2_646(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004d84f
void param_2_652(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x20) & 1) != 0) {
    *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(p1 + 0x20) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x88));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18004dcdd
void param_2_657(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x20) & 1) != 0) {
    *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(p1 + 0x20) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x48));
  }
  return;
}