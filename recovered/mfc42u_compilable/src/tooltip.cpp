#include "recovered.h"
// original compilation unit: tooltip.cpp
// __int64 __thiscall OnWindowFromPoint(CToolTipCtrl * this, __uint64 param_1, __int64 param_2)
// address 180016300
int64_t param_2_90(CToolTipCtrl * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  uint8_t __ext_BVar2;
  void * hWnd;
  void * __ext_hWnd_00;
  POINT local_res18 [2];
  
                    /* 0x16300  5571   */
  local_res18[0] = *(POINT *)p2;
  hWnd = __ext_WindowFromPoint(local_res18[0]);
  __ext_hWnd_00 = hWnd;
  if (hWnd != (void *)0x0) {
    __ext_hWnd_00 = __ext_GetParent(hWnd);
    if ((__ext_hWnd_00 == (void *)0x0) || (iVar1 = __ext__AfxIsComboBoxControl(__ext_hWnd_00,2), iVar1 == 0)) {
      __ext_ScreenToClient(hWnd,local_res18);
      __ext_hWnd_00 = __ext__AfxChildWindowFromPoint(hWnd,local_res18[0]);
      if ((__ext_hWnd_00 == (uint8_t *)0x0) || (__ext_BVar2 = __ext_IsWindowEnabled(__ext_hWnd_00), __ext_BVar2 != 0)) {
        __ext_hWnd_00 = hWnd;
      }
    }
    else {
    }
  }
  return (int64_t)__ext_hWnd_00;
}
// int __thiscall AddTool(CToolTipCtrl * this, CWnd * param_1, ushort * param_2, tagRECT * param_3, __uint64 param_4)
// address 18001c1f0
int param_4_44(CToolTipCtrl * p0, CWnd * p1, uint16_t * p2, tagRECT * p3, uint64_t p4) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_88 [32];
  tagTOOLINFOW local_68 [24];
  int32_t local_50;
  int32_t __ext_LStack_4c;
  int32_t __ext_LStack_48;
  int32_t __ext_LStack_44;
  uint16_t *local_38;
  uint64_t local_28;
  
                    /* 0x1c1f0  1387   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  __ext_FillInToolInfo(p0,local_68,p1,p4);
  if (p3 != (tagRECT *)0x0) {
    local_50 = p3->left;
    __ext_LStack_4c = p3->top;
    __ext_LStack_48 = p3->right;
    __ext_LStack_44 = p3->bottom;
  }
  local_38 = p2;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x432,0,(int64_t)local_68);
  return (int)__ext_LVar1;
}
// int __thiscall _EnableToolTips(CWnd * this, int param_1, uint param_2)
// address 18001de98
int param_2_145(CWnd * p0, int p1, uint32_t p2) {
  int64_t lVar1;
  uint8_t *__ext_p_Var2;
  uint8_t __ext_auStack_78 [32];
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  lVar1 = *(int64_t *)(__ext_p_Var2 + 0x2c8);
  if (p1 == 0) {
    if ((*(uint32_t *)(p0 + 0x50) & p2) != 0) {
      if (*(CWnd **)(__ext_p_Var2 + 0x2d0) == p0) {
        __ext_CancelToolTips(1);
      }
      if ((lVar1 != 0) && (*(int64_t *)(lVar1 + 0x40) != 0)) {
        __ext_memset(&local_58,0,0x40);
        local_50 = *(uint64_t *)(p0 + 0x40);
        local_58 = 0x38;
        local_54 = 1;
        local_48 = local_50;
        ::SendMessageW(*(void * *)(lVar1 + 0x40),0x433,0,(int64_t)&local_58);
      }
      *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) & ~p2;
    }
  }
  else if ((*(uint32_t *)(p0 + 0x50) & p2) == 0) {
    *(code_t **)(*(int64_t *)(p0 + 0x38) + 0x2078) = __ext__FilterToolTipMessage;
    *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) | p2;
  }
  return 1;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180022b12
uint8_t * param_2_281(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_18001cbb0);
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022b42
void param_2_282(uint64_t p0, int64_t p1) {
  __ext_CMapStringToPtr_CMapStringToPtr((CMapStringToPtr *)(*(int64_t *)(p1 + 0x40) + 0x80));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003df98
void param_2_522(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003e2a4
void param_2_524(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}