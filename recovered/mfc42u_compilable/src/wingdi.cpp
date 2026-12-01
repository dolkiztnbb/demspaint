#include "recovered.h"
// original compilation unit: wingdi.cpp
// undefined __fastcall `dynamic_initializer_for_'_simpleResourceException''(void)
// address 180001290
void dynamic_initializer_for_simpleResourceException(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___simpleResourceException__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_simpleUserException''(void)
// address 1800012a0
void dynamic_initializer_for_simpleUserException(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___simpleUserException__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleResourceException''(void)
// address 1800012d0
void dynamic_atexit_destructor_for_simpleResourceException(void) {
  __ext__simpleResourceException = (uint8_t *)__ext_CObject_vftable;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_simpleUserException''(void)
// address 1800012e0
void dynamic_atexit_destructor_for_simpleUserException(void) {
  __ext__simpleUserException = (uint8_t *)__ext_CObject_vftable;
  return;
}
// HGDIOBJ __stdcall ?SelectObject@CDC@@UEAAPEAVCFont@@PEAV2@@Z(HDC hdc, HGDIOBJ h)
// address 18000cfe0
HGDIOBJ h(void * p0, HGDIOBJ p1) {
  void *__ext_pvVar1;
  CGdiObject *__ext_pCVar2;
  void * __ext_hdc_00;
  HGDIOBJ __ext_h_00;
  HGDIOBJ __ext_h_01;
  
                    /* 0xcfe0  6130  
                       0xcfe0  6131  
                       0xcfe0  6133   */
  __ext_h_01 = (HGDIOBJ)0x0;
  __ext_hdc_00 = *(void * *)(p0 + 4);
  __ext_pvVar1 = (void *)0x0;
  if (*(void * *)(p0 + 2) != __ext_hdc_00) {
    if (p1 == (HGDIOBJ)0x0) {
      __ext_h_00 = (HGDIOBJ)0x0;
    }
    else {
      __ext_h_00 = *(HGDIOBJ *)((int64_t)p1 + 8);
    }
    __ext_pvVar1 = __ext_SelectObject(*(void * *)(p0 + 2),__ext_h_00);
    __ext_hdc_00 = *(void * *)(p0 + 4);
  }
  if (__ext_hdc_00 != (void *)0x0) {
    if (p1 != (HGDIOBJ)0x0) {
      __ext_h_01 = *(HGDIOBJ *)((int64_t)p1 + 8);
    }
    __ext_pvVar1 = __ext_SelectObject(__ext_hdc_00,__ext_h_01);
  }
  __ext_pCVar2 = __ext_CGdiObject_FromHandle(__ext_pvVar1);
  return __ext_pCVar2;
}
// COLORREF __stdcall ?SetTextColor@CDC@@UEAAKK@Z(HDC hdc, COLORREF color)
// address 180011250
uint32_t color(void * p0, uint32_t p1) {
  uint32_t __ext_CVar1;
  void * __ext_hdc_00;
  
                    /* 0x11250  6577   */
  __ext_CVar1 = 0xffffffff;
  __ext_hdc_00 = *(void * *)(p0 + 4);
  if (*(void * *)(p0 + 2) != __ext_hdc_00) {
    __ext_CVar1 = __ext_SetTextColor(*(void * *)(p0 + 2),p1);
    __ext_hdc_00 = *(void * *)(p0 + 4);
  }
  if (__ext_hdc_00 != (void *)0x0) {
    __ext_CVar1 = __ext_SetTextColor(__ext_hdc_00,p1);
  }
  return __ext_CVar1;
}
// COLORREF __stdcall ?SetBkColor@CDC@@UEAAKK@Z(HDC hdc, COLORREF color)
// address 180011630
uint32_t color_2(void * p0, uint32_t p1) {
  uint32_t __ext_CVar1;
  void * __ext_hdc_00;
  
                    /* 0x11630  6238   */
  __ext_CVar1 = 0xffffffff;
  __ext_hdc_00 = *(void * *)(p0 + 4);
  if (*(void * *)(p0 + 2) != __ext_hdc_00) {
    __ext_CVar1 = __ext_SetBkColor(*(void * *)(p0 + 2),p1);
    __ext_hdc_00 = *(void * *)(p0 + 4);
  }
  if (__ext_hdc_00 != (void *)0x0) {
    __ext_CVar1 = __ext_SetBkColor(__ext_hdc_00,p1);
  }
  return __ext_CVar1;
}
// CPoint __thiscall MoveTo(CDC * this, int param_1, int param_2)
// address 18001a8d0
LPPOINT param_2_123(CDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPPOINT __ext_lppt;
  int __ext_in_R9D;
  
                    /* 0x1a8d0  4621   */
  __ext_lppt = (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_MoveToEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,__ext_lppt);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_MoveToEx(hdc,p2,__ext_in_R9D,__ext_lppt);
  }
  return __ext_lppt;
}
// BOOL __stdcall ?LineTo@CDC@@QEAAHHH@Z(HDC hdc, int x, int y)
// address 18001aa10
uint8_t y(void * p0, int p1, int p2) {
  void * __ext_hdc_00;
  uint8_t __ext_BVar1;
  
                    /* 0x1aa10  4442   */
  __ext_hdc_00 = *(void * *)(p0 + 4);
  if ((__ext_hdc_00 != (void *)0x0) && (*(void * *)(p0 + 2) != __ext_hdc_00)) {
    __ext_MoveToEx(__ext_hdc_00,p1,p2,(LPPOINT)0x0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001aa52. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = __ext_LineTo(*(uint64_t *)(p0 + 2),p1,p2);
  return __ext_BVar1;
}
// int __stdcall ?IntersectClipRect@CDC@@QEAAHPEBUtagRECT@@@Z(HDC hdc, int left, int top, int right, int bottom)
// address 18001aec0
int bottom(void * p0, int p1, int p2, int p3, int p4) {
  int iVar1;
  void * __ext_hdc_00;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar2;
  
                    /* 0x1aec0  4297   */
  __ext_piVar2 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  iVar1 = 0;
  __ext_hdc_00 = *(void * *)(p0 + 4);
  if (*(void * *)(p0 + 2) != __ext_hdc_00) {
    iVar1 = __ext_IntersectClipRect(*(void * *)(p0 + 2),*__ext_piVar2,__ext_piVar2[1],__ext_piVar2[2],__ext_piVar2[3]);
    __ext_hdc_00 = *(void * *)(p0 + 4);
  }
  if (__ext_hdc_00 != (void *)0x0) {
    iVar1 = __ext_IntersectClipRect(__ext_hdc_00,*__ext_piVar2,__ext_piVar2[1],__ext_piVar2[2],__ext_piVar2[3]);
  }
  return iVar1;
}
// int __stdcall ?ExcludeClipRect@CDC@@QEAAHPEBUtagRECT@@@Z(HDC hdc, int left, int top, int right, int bottom)
// address 18001af20
int bottom_2(void * p0, int p1, int p2, int p3, int p4) {
  int iVar1;
  void * __ext_hdc_00;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar2;
  
                    /* 0x1af20  2740   */
  __ext_piVar2 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  iVar1 = 0;
  __ext_hdc_00 = *(void * *)(p0 + 4);
  if (*(void * *)(p0 + 2) != __ext_hdc_00) {
    iVar1 = __ext_ExcludeClipRect(*(void * *)(p0 + 2),*__ext_piVar2,__ext_piVar2[1],__ext_piVar2[2],__ext_piVar2[3]);
    __ext_hdc_00 = *(void * *)(p0 + 4);
  }
  if (__ext_hdc_00 != (void *)0x0) {
    iVar1 = __ext_ExcludeClipRect(__ext_hdc_00,*__ext_piVar2,__ext_piVar2[1],__ext_piVar2[2],__ext_piVar2[3]);
  }
  return iVar1;
}
// STUBBED: BOOL __stdcall ?ScreenToClient@CWnd@@QEBAXPEAUtagRECT@@@Z(HWND hWnd, LPPOINT lpPoint)
// address 18001af80
uint8_t lpPoint(...) { return {}; }
// BOOL __stdcall ?RestoreDC@CDC@@UEAAHH@Z(HDC hdc, int nSavedDC)
// address 18001ba50
uint8_t nSavedDC(void * p0, int p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  void * __ext_hdc_00;
  
                    /* 0x1ba50  6015   */
  __ext_hdc_00 = *(void * *)(p0 + 4);
  iVar2 = 1;
  if (*(void * *)(p0 + 2) != __ext_hdc_00) {
    iVar2 = __ext_RestoreDC(*(void * *)(p0 + 2),p1);
    __ext_hdc_00 = *(void * *)(p0 + 4);
  }
  if (__ext_hdc_00 != (void *)0x0) {
    if ((iVar2 != 0) && (__ext_BVar1 = __ext_RestoreDC(__ext_hdc_00,p1), __ext_BVar1 != 0)) {
      return 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}
// int __stdcall ?SaveDC@CDC@@UEAAHXZ(HDC hdc)
// address 18001c3c0
int hdc(void * p0) {
  int iVar1;
  int iVar2;
  void * __ext_pHVar3;
  
                    /* 0x1c3c0  6076   */
  iVar1 = 0;
  __ext_pHVar3 = (void *)0x0;
  if (*(void * *)(p0 + 4) != (void *)0x0) {
    iVar1 = __ext_SaveDC(*(void * *)(p0 + 4));
    __ext_pHVar3 = *(void * *)(p0 + 4);
  }
  if ((*(void * *)(p0 + 2) != __ext_pHVar3) && (iVar2 = __ext_SaveDC(*(void * *)(p0 + 2)), iVar2 != 0)) {
    iVar1 = -1;
  }
  return iVar1;
}
// STUBBED: BOOL __stdcall ?ClientToScreen@CWnd@@QEBAXPEAUtagRECT@@@Z(HWND hWnd, LPPOINT lpPoint)
// address 18001cd90
uint8_t lpPoint_2(...) { return {}; }
// int __stdcall ?SetStretchBltMode@CDC@@QEAAHH@Z(HDC hdc, int mode)
// address 18001d2b0
int mode(void * p0, int p1) {
  int iVar1;
  void * __ext_hdc_00;
  
                    /* 0x1d2b0  6559   */
  iVar1 = 0;
  __ext_hdc_00 = *(void * *)(p0 + 4);
  if (*(void * *)(p0 + 2) != __ext_hdc_00) {
    iVar1 = __ext_SetStretchBltMode(*(void * *)(p0 + 2),p1);
    __ext_hdc_00 = *(void * *)(p0 + 4);
  }
  if (__ext_hdc_00 != (void *)0x0) {
    iVar1 = __ext_SetStretchBltMode(__ext_hdc_00,p1);
  }
  return iVar1;
}
// CPoint __thiscall SetViewportOrg(CDC * this, int param_1, int param_2)
// address 18001d5a0
LPPOINT param_2_142(CDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPPOINT __ext_lppt;
  int __ext_in_R9D;
  
                    /* 0x1d5a0  6603   */
  __ext_lppt = (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_SetViewportOrgEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,__ext_lppt);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_SetViewportOrgEx(hdc,p2,__ext_in_R9D,__ext_lppt);
  }
  return __ext_lppt;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c66
void param_2_182(uint64_t p0, int64_t p1) {
  __ext_CDC_CDC(*(CDC **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005aba7
void param_2_802(uint64_t p0, int64_t p1) {
  __ext_CGdiObject_CGdiObject(*(CGdiObject **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ac12
void param_2_803(uint64_t p0, int64_t p1) {
  __ext_CGdiObject_CGdiObject(*(CGdiObject **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ac84
void param_2_804(uint64_t p0, int64_t p1) {
  __ext_CGdiObject_CGdiObject(*(CGdiObject **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005acfe
void param_2_805(uint64_t p0, int64_t p1) {
  __ext_CGdiObject_CGdiObject(*(CGdiObject **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ad89
void param_2_806(uint64_t p0, int64_t p1) {
  __ext_CGdiObject_CGdiObject(*(CGdiObject **)(p1 + 0x50));
  return;
}