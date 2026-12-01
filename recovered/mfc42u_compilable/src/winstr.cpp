#include "recovered.h"
// original compilation unit: winstr.cpp
// int __cdecl AfxExtractSubString(CString * param_1, ushort * param_2, int param_3, ushort param_4)
// address 180005620
int param_4_5(CString * p0, uint16_t * p1, int p2, uint16_t p3) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  uint16_t *__ext__Dst;
  
                    /* 0x5620  1436   */
  if (p1 == (uint16_t *)0x0) {
LAB_180023e5a:
    iVar1 = 0;
  }
  else {
    while (p2 != 0) {
      p2 = p2 + -1;
      __ext_pwVar2 = __ext_wcschr((uint16_t *)p1,p3);
      if (__ext_pwVar2 == (uint16_t *)0x0) {
        __ext_CString_Empty(p0);
        goto LAB_180023e5a;
      }
      p1 = (uint16_t *)(__ext_pwVar2 + 1);
    }
    __ext_pwVar2 = __ext_wcschr((uint16_t *)p1,p3);
    if (__ext_pwVar2 == (uint16_t *)0x0) {
      iVar1 = __ext_lstrlenW((uint16_t *)p1);
    }
    else {
      iVar1 = (int)((int64_t)__ext_pwVar2 - (int64_t)p1 >> 1);
    }
    __ext__Dst = __ext_CString_GetBufferSetLength(p0,iVar1);
    __ext_memcpy(__ext__Dst,p1,(int64_t)iVar1 * 2);
    __ext_CString_ReleaseBuffer(p0,-1);
    iVar1 = 1;
  }
  return iVar1;
}
// int __stdcall ?LoadStringW@CString@@QEAAHI@Z(HINSTANCE hInstance, UINT uID, LPWSTR lpBuffer, int cchBufferMax)
// address 180008b20
int cchBufferMax(void * p0, uint32_t p1, uint16_t * p2, int p3) {
  int iVar1;
  uint16_t *__ext_puVar2;
  uint32_t uVar4;
  uint32_t uVar3;
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0x8b20  4473   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  iVar1 = __ext_AfxLoadString(p1,local_228,0x100);
  if (0x100U - (int64_t)iVar1 < 2) {
    uVar4 = 0x100;
    do {
      uVar3 = uVar4 + 0x100;
      __ext_puVar2 = __ext_CString_GetBuffer((CString *)p0,uVar4 + 0xff);
      iVar1 = __ext_AfxLoadString(p1,__ext_puVar2,uVar3);
      uVar4 = uVar3;
    } while ((int)(uVar3 - iVar1) < 2);
    __ext_CString_ReleaseBuffer((CString *)p0,-1);
  }
  else {
    __ext_CString_operator=((CString *)p0,local_228);
  }
  return (int)(0 < iVar1);
}