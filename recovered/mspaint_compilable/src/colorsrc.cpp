#include "recovered.h"
// original compilation unit: colorsrc.cpp
// undefined4 __fastcall EditColorHook(HWND param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 140014ec0
uint32_t param_4_13(void * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  uint16_t * local_res8;
  
  if (p1 == 0x110) {
    __ext_CString_CString((CString *)&local_res8);
    __ext_CString_LoadStringW((CString *)&local_res8,0xc36b);
    SetWindowTextW(p0,local_res8);
    __ext_CString_CString((CString *)&local_res8);
  }
  uVar1 = 0;
  if ((p0 != (void *)0x0) && ((p1 == 0x30 || (p1 == 0x110)))) {
    __ext__Var2 = AfxDlgProc(p0,p1,p2,p3);
    uVar1 = (uint32_t)__ext__Var2;
  }
  return uVar1;
}
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140097825
void param_2_440(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  void *__ext_pvVar2;
  
  *(uint64_t *)(p1 + 0x38) = *(uint64_t *)(p1 + 0x28);
  lVar1 = *(int64_t *)(p1 + 0x50);
  __ext_pvVar2 = *(void **)(lVar1 + 8);
  if (__ext_pvVar2 != (void *)0x0) {
    __ext_operator_delete__(__ext_pvVar2);
    *(uint64_t *)(lVar1 + 8) = 0;
  }
  AfxThrowLastCleanup();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009786e
void param_2_441(uint64_t p0, int64_t p1) {
  __ext_CColorDialog_CColorDialog((CColorDialog *)(p1 + 0x30));
  return;
}