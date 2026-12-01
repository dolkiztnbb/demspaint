#include "recovered.h"
// original compilation unit: winutil.cpp
// void __cdecl AfxDeleteObject(void * * param_1)
// address 180011c90
void param_1_148(void ** p0) {
                    /* 0x11c90  1423   */
  if (*p0 != (HGDIOBJ)0x0) {
    __ext_DeleteObject(*p0);
    *p0 = (void *)0x0;
  }
  return;
}
// void __cdecl AfxCancelModes(HWND__ * param_1)
// address 180016280
void param_1_188(uint8_t * p0) {
  int iVar1;
  uint32_t uVar2;
  void * hWnd;
  void * __ext_pHVar3;
  void * __ext_pHVar4;
  
                    /* 0x16280  1408   */
  hWnd = __ext_GetFocus();
  if (((hWnd != (void *)0x0) && (hWnd != p0)) &&
     ((iVar1 = __ext__AfxIsComboBoxControl(hWnd,3), iVar1 != 0 ||
      ((hWnd = __ext_GetParent(hWnd), hWnd != p0 &&
       (iVar1 = __ext__AfxIsComboBoxControl(hWnd,2), iVar1 != 0)))))) {
    if ((p0 != (uint8_t *)0x0) &&
       (uVar2 = __ext_GetWindowLongW(p0,-0x10), (uVar2 >> 0x1e & 1) != 0)) {
      __ext_pHVar3 = __ext_GetParent(p0);
      __ext_pHVar4 = __ext_GetDesktopWindow();
      if (__ext_pHVar3 == __ext_pHVar4) {
        return;
      }
    }
    __ext_SendMessageW(hWnd,0x14f,0,0);
  }
  return;
}
// HWND__ * __cdecl _AfxChildWindowFromPoint(HWND__ * param_1, tagPOINT param_2)
// address 180016398
uint8_t * param_2_91(uint8_t * p0, tagPOINT p1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t __ext_BVar3;
  uint32_t __ext_uCmd;
  uint8_t __ext_auStack_48 [32];
  tagPOINT local_28;
  tagRECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_28 = p1;
  __ext_ClientToScreen(p0,&local_28);
  __ext_uCmd = 5;
  do {
    p0 = __ext_GetWindow(p0,__ext_uCmd);
    if (p0 == (void *)0x0) {
      return (uint8_t *)0x0;
    }
    iVar1 = __ext_GetDlgCtrlID(p0);
    if (((short)iVar1 != -1) && (uVar2 = __ext_GetWindowLongW(p0,-0x10), (uVar2 >> 0x1c & 1) != 0)) {
      __ext_GetWindowRect(p0,&local_20);
      __ext_BVar3 = __ext_PtInRect(&local_20,local_28);
      if (__ext_BVar3 != 0) {
        return p0;
      }
    }
    __ext_uCmd = 2;
  } while( true );
}
// int __cdecl _AfxIsComboBoxControl(HWND__ * param_1, uint param_2)
// address 180016404
int param_2_92(uint8_t * p0, uint32_t p1) {
  uint32_t uVar1;
  int iVar2;
  uint8_t __ext_auStackY_58 [32];
  uint16_t local_28 [12];
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  if ((p0 == (uint8_t *)0x0) ||
     (uVar1 = __ext_GetWindowLongW(p0,-0x10), (uVar1 & 0xf) != p1)) {
    return 0;
  }
  __ext_GetClassNameW(p0,local_28,10);
  iVar2 = __ext_CompareStringW(0x7f,1,local_28,-1,L"combobox",-1);
  return (uint32_t)(iVar2 == 2);
}
// void __cdecl AfxGlobalFree(void * param_1)
// address 18001ed70
void param_1_273(void * p0) {
  uint32_t __ext_UVar1;
  uint32_t uVar2;
  
                    /* 0x1ed70  1474   */
  if (p0 != (void *)0x0) {
    __ext_UVar1 = __ext_GlobalFlags(p0);
    uVar2 = __ext_UVar1 & 0xff;
    if ((char)__ext_UVar1 != '\0') {
      do {
        __ext_GlobalUnlock(p0);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    __ext_GlobalFree(p0);
  }
  return;
}