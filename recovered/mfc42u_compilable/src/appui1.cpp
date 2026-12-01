#include "recovered.h"
// original compilation unit: appui1.cpp
// HWND__ * __cdecl GetSafeOwner_(HWND__ * param_1, HWND__ * * param_2)
// address 18001e730
uint8_t * param_2_149(uint8_t * p0, uint8_t ** p1) {
  void * hWnd;
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  void * __ext_pHVar3;
  uint8_t *__ext_p_Var4;
  CWnd *__ext_pCVar5;
  void * __ext_hWnd_00;
  void * __ext_hWnd_01;
  
                    /* 0x1e730  3928   */
  __ext_hWnd_00 = p0;
  if (p0 == (uint8_t *)0x0) {
    __ext_p_Var4 = __ext_CThreadLocal_GetData((uint8_t *)0x0);
    if (*(int64_t *)(__ext_p_Var4 + 0x2b8) == 0) {
      __ext_pCVar5 = AfxGetMainWnd();
      if (__ext_pCVar5 == (CWnd *)0x0) {
        __ext_hWnd_00 = (void *)0x0;
        __ext_pHVar3 = __ext_hWnd_00;
        __ext_hWnd_01 = __ext_hWnd_00;
        goto __ext_joined_r0x00018001e77d;
      }
      __ext_hWnd_00 = *(void * *)(__ext_pCVar5 + 0x40);
    }
    else {
      __ext_hWnd_00 = *(void * *)(*(int64_t *)(__ext_p_Var4 + 0x2b8) + 0x40);
    }
    __ext_pHVar3 = __ext_hWnd_00;
    __ext_hWnd_01 = __ext_hWnd_00;
    if (__ext_hWnd_00 == (void *)0x0) goto __ext_joined_r0x00018001e77d;
  }
  do {
    uVar1 = __ext_GetWindowLongW(__ext_hWnd_00,-0x10);
    __ext_pHVar3 = __ext_hWnd_00;
    __ext_hWnd_01 = __ext_hWnd_00;
    if ((uVar1 >> 0x1e & 1) == 0) break;
    __ext_hWnd_00 = ::GetParent(__ext_hWnd_00);
    __ext_pHVar3 = __ext_hWnd_00;
    __ext_hWnd_01 = __ext_hWnd_00;
  } while (__ext_hWnd_00 != (void *)0x0);
__ext_joined_r0x00018001e77d:
  while (hWnd = __ext_pHVar3, hWnd != (void *)0x0) {
    __ext_pHVar3 = ::GetParent(hWnd);
    __ext_hWnd_00 = hWnd;
  }
  if ((p0 == (uint8_t *)0x0) && (__ext_hWnd_01 != (void *)0x0)) {
    __ext_hWnd_01 = ::GetLastActivePopup(__ext_hWnd_01);
  }
  if (p1 != (uint8_t **)0x0) {
    if (((__ext_hWnd_00 == (void *)0x0) || (__ext_BVar2 = ::IsWindowEnabled(__ext_hWnd_00), __ext_BVar2 == 0)) ||
       (__ext_hWnd_00 == __ext_hWnd_01)) {
      *p1 = (uint8_t *)0x0;
    }
    else {
      *p1 = __ext_hWnd_00;
      ::EnableWindow(__ext_hWnd_00,0);
    }
  }
  return __ext_hWnd_01;
}
// void __thiscall EnableModeless(CWinApp * this, int param_1)
// address 18001e9c0
void param_1_269(CWinApp * p0, int p1) {
  int iVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x1e9c0  2647   */
  __ext_pCVar2 = AfxGetMainWnd();
  if (__ext_pCVar2 != (CWnd *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
    if ((iVar1 != 0) && (*(int64_t *)(__ext_pCVar2 + 0xb8) != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_pCVar2 + 0xb8),p1);
    }
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800731d9
void param_2_1076(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}