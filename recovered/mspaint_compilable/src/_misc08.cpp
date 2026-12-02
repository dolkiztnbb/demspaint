#include "recovered.h"
// original compilation unit: _misc08.cpp
// uint __thiscall Insert(CUndoBmObj * this, void * param_1, int param_2)
// address 140063894
uint32_t param_2_212(CUndoBmObj * p0, void * p1, int p2) {
  code_t *__ext_pcVar1;
  uint32_t uVar2;
  int64_t lVar3;
  
  __ext_CByteArray_InsertAt((CByteArray *)__ext_DAT_1400dfca8,0,'\0',(int64_t)p2);
  if (0 < p2) {
    lVar3 = 0;
    do {
      if ((lVar3 < 0) || (*(int64_t *)(__ext_DAT_1400dfca8 + 0x10) <= lVar3)) {
        AfxThrowInvalidArgException();
        __ext_pcVar1 = (code_t *)__ext_swi(3);
        uVar2 = (*__ext_pcVar1)();
        return uVar2;
      }
      *(uint8_t *)(lVar3 + *(int64_t *)(__ext_DAT_1400dfca8 + 8)) =
           *(uint8_t *)(lVar3 + (int64_t)p1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < p2);
  }
  return p2;
}
// void __thiscall Add(CUndoAdapter * this, CBitmapUndoRecord * param_1)
// address 140063920
void param_1_432(CUndoAdapter * p0, CBitmapUndoRecord * p1) {
  CBitmapObj *__ext_this_00;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_this_00 = *(CBitmapObj **)(*(IMG **)(__ext_CImgWnd_c_pImgWndCur + 0x90) + 8);
  __ext_SetUndo(*(IMG **)(__ext_CImgWnd_c_pImgWndCur + 0x90));
  CopyRect(&local_28,(RECT *)(p1 + 8));
  __ext_CBitmapObj_FinishUndo(__ext_this_00,(CRect *)&local_28);
  return;
}
// STUBBED: long __cdecl ElevateUninstallIfNeeded(bool param_1)
// address 1400639d4
long param_1_434(...) { return {}; }
// void __cdecl ShowUninstallDialog(HINSTANCE__ * param_1, long param_2, ulong param_3, ulong param_4)
// address 140063cdc
void param_4_62(uint8_t * p0, long p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  uint16_t *local_c8;
  CString local_c0 [8];
  uint64_t local_b8;
  uint64_t local_b0;
  uint32_t local_a8 [3];
  uint8_t *local_9c;
  uint32_t local_94;
  uint32_t local_90;
  uint64_t local_8c;
  int64_t local_84;
  code_t *local_1c;
  
  local_b0 = 0xfffffffffffffffe;
  __ext_CString_CString((CString *)&local_b8);
  __ext_CString_CString((CString *)&local_c8);
  __ext_CString_CString(local_c0);
  __ext_memset(local_a8,0,0xa0);
  iVar1 = __ext_CString_LoadStringW((CString *)&local_b8,0xe000);
  if ((iVar1 != 0) && (iVar1 = __ext_CString_LoadStringW((CString *)&local_c8,0x502), iVar1 != 0)) {
    if (p1 < 0) {
      __ext_CString_Format(local_c0,local_c8,(uint64_t)(uint32_t)p1);
    }
    local_a8[0] = 0xa0;
    local_94 = 0x1000001;
    local_8c = local_b8;
    local_90 = 1;
    local_84 = (uint64_t)(p1 >> 0x1f & 1) + 0xfffd;
    local_1c = __ext_UninstallDialogCallback;
    local_9c = p0;
    __ext_Ordinal_345(local_a8,0,0,0);
  }
  __ext_CString_CString(local_c0);
  __ext_CString_CString((CString *)&local_c8);
  __ext_CString_CString((CString *)&local_b8);
  return;
}
// void __cdecl _FailFast_Unexpected(void * param_1, uint param_2, char * param_3)
// address 140064660
void param_3_123(void * p0, uint32_t p1, char * p2) {
  void *__ext_unaff_retaddr;
  
  __ext_ReportFailure_Hr(p0,0xcac,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                   (char *)0x0,(char *)0x0,__ext_unaff_retaddr,3,-0x7fff0001);
  return;
}
// CPoint __thiscall GetCursorPos(VirtualCursor * this)
// address 1400646a4
void self_520(VirtualCursor * p0) {
  uint8_t __ext_BVar1;
  uint64_t *__ext_in_RDX;
  POINT local_res8;
  
  ::GetCursorPos(&local_res8);
  ScreenToClient(*(void * *)(*(int64_t *)(p0 + 8) + 0x40),&local_res8);
  __ext_BVar1 = PtInRect((RECT *)(p0 + 0x10),local_res8);
  if (__ext_BVar1 != 0) {
    __ext_CImgWnd_ClientToImage(*(CImgWnd **)(p0 + 8),(CPoint *)&local_res8);
    *(POINT *)p0 = local_res8;
  }
  *__ext_in_RDX = *(uint64_t *)p0;
  return;
}
// STUBBED: void __thiscall MoveCursor(VirtualCursor * this, CPoint * param_1)
// address 140064728
void param_1_436(...) { }
// CPoint __thiscall ClampToBounds(VirtualCursor * this, CPoint * param_1, CPoint * param_2)
// address 140064868
CPoint * param_2_213(VirtualCursor * p0, CPoint * p1, CPoint * p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *__ext_in_R9;
  tagPOINT local_res8 [2];
  
  iVar2 = *(int *)p2;
  iVar3 = iVar2 + (int)*(uint64_t *)__ext_in_R9;
  iVar4 = *(int *)(p2 + 4) + (int)((uint64_t)*(uint64_t *)__ext_in_R9 >> 0x20);
  *(int *)p1 = iVar3;
  iVar1 = *(int *)(p0 + 0x10);
  *(int *)(p1 + 4) = iVar4;
  if ((iVar3 <= iVar1) || (iVar1 = *(int *)(p0 + 0x18), iVar1 < iVar3)) {
    *__ext_in_R9 = iVar1 - iVar2;
  }
  iVar2 = *(int *)(p0 + 0x14);
  if ((iVar4 <= iVar2) || (iVar2 = *(int *)(p0 + 0x1c), iVar2 < iVar4)) {
    __ext_in_R9[1] = iVar2 - *(int *)(p2 + 4);
  }
  local_res8[0] = *(tagPOINT *)p2;
  ClientToScreen(*(void * *)(*(int64_t *)(p0 + 8) + 0x40),local_res8);
  *(uint64_t *)p1 =
       CONCAT44((int)((uint64_t)*(uint64_t *)__ext_in_R9 >> 0x20) + local_res8[0].y,
                local_res8[0].x + (int)*(uint64_t *)__ext_in_R9);
  return p1;
}
// void __cdecl DrawViewBackground(CDC * param_1, CRect * param_2)
// address 140064920
void param_2_214(CDC * p0, CRect * p1) {
  uint8_t bVar1;
  uint32_t __ext_DVar2;
  void * __ext_hdc;
  uint8_t __ext_auStackY_78 [32];
  uint8_t **local_48;
  void * local_40;
  __Opaque local_38;
  int local_28;
  int local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  bVar1 = IsHighContrastOn();
  __ext_hdc = (void *)0x0;
  if (bVar1) {
    __ext_DVar2 = GetSysColor(5);
    __ext_CBrush_CBrush((CBrush *)&local_48,__ext_DVar2);
    FillRect(*(void * *)(p0 + 8),(RECT *)p1,local_40);
    local_48 = __ext_CBrush_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_48);
  }
  else {
    local_28 = *(int *)(p1 + 8) - *(int *)p1;
    local_24 = *(int *)(p1 + 0xc) - *(int *)(p1 + 4);
    local_38.x = 0;
    local_38.y = 0;
    local_38.Red = 0xc500;
    local_38.Green = 0xcf00;
    local_38.Blue = 0xdf00;
    local_38.Alpha = 0xff00;
    local_20 = 0xe600dd00;
    local_1c = 0xff00f300;
    local_48 = (uint8_t **)0x100000000;
    if (p0 != (CDC *)0x0) {
      __ext_hdc = *(void * *)(p0 + 8);
    }
    GdiGradientFill(__ext_hdc,&local_38,2,&local_48,1,1);
  }
  return;
}
// STUBBED: void __cdecl DrawDropShadow(HDC__ * param_1, CRect * param_2, CRect * param_3, SHADOWRECTTYPE param_4)
// address 140064a30
void param_4_63(...) { }
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 1400650e0
CRuntimeClass * CAppletStatusBar_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCStatusBar_exref;
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 1400650f0
AFX_MSGMAP * CAppletStatusBar_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// void * __thiscall `vector_deleting_destructor'(CAppletStatusBar * this, uint param_1)
// address 140065100
void * param_1_437(CAppletStatusBar * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CAppletStatusBar(CAppletStatusBar * this)
// address 140065140
void self_521(CAppletStatusBar * p0) {
  PANELPROPERTIES *__ext_pPVar1;
  void *__ext_pvVar2;
  PANELPROPERTIES *__ext_pPVar3;
  PANELPROPERTIES *__ext_this_00;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pPVar3 = *(PANELPROPERTIES **)(p0 + 0xe8);
  __ext_pPVar1 = *(PANELPROPERTIES **)(p0 + 0xe0);
  if (__ext_pPVar1 != __ext_pPVar3) {
    __ext_this_00 = __ext_pPVar1;
    do {
      __ext_PANELPROPERTIES_PANELPROPERTIES(__ext_this_00);
      __ext_this_00 = __ext_this_00 + 0x40;
    } while (__ext_this_00 != __ext_pPVar3);
    *(PANELPROPERTIES **)(p0 + 0xe8) = __ext_pPVar1;
  }
  __ext_pvVar2 = *(void **)(p0 + 0x100);
  if (__ext_pvVar2 != *(void **)(p0 + 0x108)) {
    *(void **)(p0 + 0x108) = __ext_pvVar2;
  }
  if (__ext_pvVar2 != (void *)0x0) {
    __ext_operator_delete(__ext_pvVar2);
  }
  *(uint64_t *)(p0 + 0x100) = 0;
  *(uint64_t *)(p0 + 0x108) = 0;
  *(uint64_t *)(p0 + 0x110) = 0;
  __ext_pPVar3 = *(PANELPROPERTIES **)(p0 + 0xe0);
  if (__ext_pPVar3 != (PANELPROPERTIES *)0x0) {
    __ext_pPVar1 = *(PANELPROPERTIES **)(p0 + 0xe8);
    if (__ext_pPVar3 != __ext_pPVar1) {
      do {
        __ext_PANELPROPERTIES_PANELPROPERTIES(__ext_pPVar3);
        __ext_pPVar3 = __ext_pPVar3 + 0x40;
      } while (__ext_pPVar3 != __ext_pPVar1);
      __ext_pPVar3 = *(PANELPROPERTIES **)(p0 + 0xe0);
    }
    __ext_operator_delete(__ext_pPVar3);
  }
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xf0) = 0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006524d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CStatusBar_CStatusBar((CStatusBar *)p0);
  return;
}
// STUBBED: int __thiscall SetIndicators(CAppletStatusBar * this, uint * param_1, int param_2)
// address 140065260
int param_2_215(...) { return {}; }
// void __thiscall MoveChildControls(CAppletStatusBar * this, int param_1, int param_2)
// address 14006541c
void param_2_216(CAppletStatusBar * p0, int p1, int p2) {
  int64_t lVar1;
  int64_t lVar2;
  int iVar3;
  int64_t lVar4;
  int64_t lVar5;
  int iVar6;
  int64_t lVar7;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_48;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  lVar4 = (int64_t)p1 * 0x40;
  lVar5 = *(int64_t *)(lVar4 + 8 + *(int64_t *)(p0 + 0xe0));
  if (lVar5 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)(*(int64_t *)(lVar4 + 0x10 + *(int64_t *)(p0 + 0xe0)) - lVar5 >> 3);
  }
  lVar5 = (int64_t)(iVar6 + -1);
  if (-1 < iVar6 + -1) {
    lVar7 = lVar5 * 4 + 4;
    do {
      lVar1 = *(int64_t *)(p0 + 0xe0);
      lVar2 = *(int64_t *)(lVar1 + 0x28 + lVar4);
      if (lVar2 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)(*(int64_t *)(lVar1 + 0x30 + lVar4) - lVar2 >> 2);
      }
      if (iVar6 < iVar3) {
        p2 = p2 - *(int *)(lVar2 + lVar7);
      }
      GetWindowRect(*(void * *)(*(int64_t *)(*(int64_t *)(lVar4 + 8 + lVar1) + lVar5 * 8) + 0x40),
                    &local_48);
      __ext_CWnd_ScreenToClient((CWnd *)p0,&local_48);
      __ext_CWnd_MoveWindow(*(CWnd **)(*(int64_t *)(*(int64_t *)(p0 + 0xe0) + 8 + lVar4) + lVar5 * 8)
                       ,local_48.left + -1 + (p2 - local_48.right),local_48.top,
                       local_48.right - local_48.left,local_48.bottom - local_48.top,1);
      iVar6 = iVar6 + -1;
      lVar7 = lVar7 + -4;
      p2 = p2 + (local_48.left - local_48.right);
      lVar5 = lVar5 + -1;
    } while (-1 < lVar5);
  }
  return;
}
// STUBBED: void __thiscall OnSize(CAppletStatusBar * this, uint param_1, int param_2, int param_3)
// address 140065570
void param_3_124(...) { }
// void __thiscall AutosizePanel(CAppletStatusBar * this, int param_1)
// address 140065870
void param_1_438(CAppletStatusBar * p0, int p1) {
  int64_t lVar1;
  int64_t lVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  int64_t lVar5;
  int64_t lVar6;
  int iVar7;
  int64_t lVar8;
  uint8_t __ext_auStackY_88 [32];
  uint32_t local_58;
  uint32_t local_54;
  int local_50 [2];
  tagRECT local_48;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  lVar5 = 0;
  lVar6 = (int64_t)p1 * 0x40;
  iVar7 = 0;
  uVar4 = 0;
  while( true ) {
    lVar1 = *(int64_t *)(p0 + 0xe0);
    lVar2 = *(int64_t *)(lVar1 + 8 + lVar6);
    if (lVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int64_t *)(lVar1 + 0x10 + lVar6) - lVar2 >> 3;
    }
    if (uVar3 <= uVar4) break;
    if ((*(int64_t *)(lVar1 + 0x28 + lVar6) != 0) &&
       (uVar4 < (uint64_t)
                (*(int64_t *)(lVar1 + 0x30 + lVar6) - *(int64_t *)(lVar1 + 0x28 + lVar6) >> 2))) {
      iVar7 = iVar7 + *(int *)(*(int64_t *)(lVar1 + 0x28 + lVar6) + uVar4 * 4);
    }
    GetWindowRect(*(void * *)(*(int64_t *)(lVar2 + uVar4 * 8) + 0x40),&local_48);
    iVar7 = iVar7 + (local_48.right - local_48.left);
    uVar4 = (uint64_t)((int)uVar4 + 1);
  }
  lVar8 = (int64_t)p1 * 0x40;
  lVar6 = *(int64_t *)(lVar8 + 0x28 + lVar1);
  if (lVar6 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int64_t *)(lVar8 + 0x30 + lVar1) - lVar6 >> 2;
  }
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int64_t *)(lVar8 + 0x10 + lVar1) - lVar2 >> 3;
  }
  if (uVar3 < uVar4) {
    if (lVar2 != 0) {
      lVar5 = *(int64_t *)(lVar8 + 0x10 + lVar1) - lVar2 >> 3;
    }
    iVar7 = iVar7 + *(int *)(lVar6 + lVar5 * 4);
  }
  __ext_CStatusBar_GetPaneInfo((CStatusBar *)p0,p1,&local_54,&local_58,local_50);
  __ext_CStatusBar_SetPaneInfo((CStatusBar *)p0,p1,local_54,local_58,iVar7);
  return;
}
// int __thiscall CanShowPanel(CAppletStatusBar * this, int param_1)
// address 1400659e4
int param_1_439(CAppletStatusBar * p0, int p1) {
  uint64_t uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int64_t *)(p0 + 0xe0) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int64_t *)(p0 + 0xe8) - *(int64_t *)(p0 + 0xe0) >> 6;
  }
  if ((uint32_t)p1 < uVar1) {
    iVar2 = *(int *)(*(int64_t *)(p0 + 0x100) + (int64_t)p1 * 4);
  }
  return iVar2;
}
// void __thiscall reserve(vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>> * this, __uint64 param_1)
// address 140065a2c
void param_1_440(uint8_t * p0, uint64_t p1) {
  PANELPROPERTIES *__ext_pPVar1;
  uint64_t uVar2;
  void *__ext_pvVar3;
  uint64_t __ext__Var4;
  int64_t lVar5;
  PANELPROPERTIES *__ext_this_00;
  bad_alloc local_30 [24];
  
  if (0x3ffffffffffffff < p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  lVar5 = 0;
  if (*(int64_t *)(p0 + 8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int64_t *)(p0 + 0x18) - *(int64_t *)(p0 + 8) >> 6;
  }
  if (uVar2 < p1) {
    if (p1 == 0) {
      __ext__Var4 = 0;
    }
    else {
      __ext__Var4 = p1;
      if (0xffffffffffffffff / p1 < 0x40) {
        __ext_bad_alloc_bad_alloc(local_30,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_30,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar3 = __ext_operator_new(__ext__Var4 << 6);
    __ext__Uninit_copy
              (*(uint64_t *)(p0 + 8),*(uint64_t *)(p0 + 0x10),__ext_pvVar3);
    __ext_this_00 = *(PANELPROPERTIES **)(p0 + 8);
    if (__ext_this_00 != (PANELPROPERTIES *)0x0) {
      __ext_pPVar1 = *(PANELPROPERTIES **)(p0 + 0x10);
      lVar5 = (int64_t)__ext_pPVar1 - (int64_t)__ext_this_00 >> 6;
      if (__ext_this_00 != __ext_pPVar1) {
        do {
          __ext_PANELPROPERTIES_PANELPROPERTIES(__ext_this_00);
          __ext_this_00 = __ext_this_00 + 0x40;
        } while (__ext_this_00 != __ext_pPVar1);
        __ext_this_00 = *(PANELPROPERTIES **)(p0 + 8);
      }
      __ext_operator_delete(__ext_this_00);
    }
    *(void **)(p0 + 0x18) = (void *)(p1 * 0x40 + (int64_t)__ext_pvVar3);
    *(void **)(p0 + 0x10) = (void *)(lVar5 * 0x40 + (int64_t)__ext_pvVar3);
    *(void **)(p0 + 8) = __ext_pvVar3;
  }
  return;
}
// void __thiscall reserve(vector<int,std::allocator<int>> * this, __uint64 param_1)
// address 140065be4
void param_1_441(uint8_t * p0, uint64_t p1) {
  void *__ext_pvVar1;
  uint64_t uVar2;
  void *__ext_pvVar3;
  uint64_t __ext__Var4;
  int64_t lVar5;
  bad_alloc local_20 [24];
  
  if (0x3fffffffffffffff < p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  lVar5 = 0;
  if (*(int64_t *)(p0 + 8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int64_t *)(p0 + 0x18) - *(int64_t *)(p0 + 8) >> 2;
  }
  if (uVar2 < p1) {
    if (p1 == 0) {
      __ext__Var4 = 0;
    }
    else {
      __ext__Var4 = p1;
      if (0xffffffffffffffff / p1 < 4) {
        __ext_bad_alloc_bad_alloc(local_20,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_20,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar3 = __ext_operator_new(__ext__Var4 << 2);
    __ext__Uninit_copy
              (*(uint64_t *)(p0 + 8),*(uint64_t *)(p0 + 0x10),__ext_pvVar3);
    __ext_pvVar1 = *(void **)(p0 + 8);
    if (__ext_pvVar1 != (void *)0x0) {
      lVar5 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar1 >> 2;
      __ext_operator_delete(__ext_pvVar1);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar3 + p1 * 4);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext_pvVar3 + lVar5 * 4);
    *(void **)(p0 + 8) = __ext_pvVar3;
  }
  return;
}
// void __thiscall _Destroy(vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>> * this, PANELPROPERTIES * param_1, PANELPROPERTIES * param_2)
// address 140065cf4
void param_2_217(uint8_t * p0, PANELPROPERTIES * p1, PANELPROPERTIES * p2) {
  if (p1 != p2) {
    do {
      __ext_PANELPROPERTIES_PANELPROPERTIES(p1);
      p1 = p1 + 0x40;
    } while (p1 != p2);
  }
  return;
}
// void __thiscall _Insert_n(vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>> * this, _Vector_iterator<PANELPROPERTIES,std::allocator<PANELPROPERTIES>> param_1, __uint64 param_2, PANELPROPERTIES * param_3)
// address 140065d2c
void param_4_64(uint8_t * p0, uint8_t * p1, uint64_t p2, uint8_t * p3) {
  PANELPROPERTIES *__ext_pPVar1;
  int64_t lVar2;
  void *__ext_pvVar3;
  PANELPROPERTIES *__ext_pPVar4;
  uint64_t uVar5;
  uint8_t *__ext_pvVar6;
  int64_t lVar7;
  int64_t lVar8;
  uint64_t uVar9;
  bad_alloc local_90 [24];
  uint8_t local_78 [8];
  uint64_t local_70;
  uint64_t local_68;
  uint64_t __ext_uStack_60;
  uint8_t local_58 [8];
  uint64_t local_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  
  lVar7 = 0;
  local_70 = 0;
  local_68 = 0;
  __ext_uStack_60 = 0;
  local_50 = 0;
  local_48 = 0;
  __ext_uStack_40 = 0;
  __ext_vector_operator=(local_78,p3);
  __ext_vector_operator=
            (local_58,(uint8_t *)(p3 + 0x20));
  lVar8 = *(int64_t *)(p0 + 8);
  if (lVar8 == 0) {
    uVar5 = 0;
    lVar2 = 0;
  }
  else {
    uVar5 = *(int64_t *)(p0 + 0x18) - lVar8 >> 6;
    lVar2 = *(int64_t *)(p0 + 0x10) - lVar8 >> 6;
  }
  if (lVar2 == 0x3ffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar8 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(int64_t *)(p0 + 0x10) - lVar8 >> 6;
  }
  if (uVar5 < lVar2 + 1U) {
    uVar9 = 0;
    if (uVar5 <= 0x3ffffffffffffff - (uVar5 >> 1)) {
      uVar9 = (uVar5 >> 1) + uVar5;
    }
    if (lVar8 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(int64_t *)(p0 + 0x10) - lVar8 >> 6;
    }
    if (uVar9 < lVar2 + 1U) {
      if (lVar8 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = *(int64_t *)(p0 + 0x10) - lVar8 >> 6;
      }
      uVar9 = lVar8 + 1;
    }
    if (uVar9 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar9;
      if (0xffffffffffffffff / uVar9 < 0x40) {
        __ext_bad_alloc_bad_alloc(local_90,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_90,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar3 = __ext_operator_new(uVar5 << 6);
    __ext_pPVar4 = __ext__Uninit_copy
                       (*(uint64_t *)(p0 + 8),p1,__ext_pvVar3);
    __ext__Uninit_fill_n
              (__ext_pPVar4,1,local_78);
    __ext__Uninit_copy
              (p1,*(uint64_t *)(p0 + 0x10),__ext_pPVar4 + 0x40);
    __ext_pPVar4 = *(PANELPROPERTIES **)(p0 + 8);
    if (__ext_pPVar4 != (PANELPROPERTIES *)0x0) {
      __ext_pPVar1 = *(PANELPROPERTIES **)(p0 + 0x10);
      lVar7 = (int64_t)__ext_pPVar1 - (int64_t)__ext_pPVar4 >> 6;
      if (__ext_pPVar4 != __ext_pPVar1) {
        do {
          __ext_PANELPROPERTIES_PANELPROPERTIES(__ext_pPVar4);
          __ext_pPVar4 = __ext_pPVar4 + 0x40;
        } while (__ext_pPVar4 != __ext_pPVar1);
        __ext_pPVar4 = *(PANELPROPERTIES **)(p0 + 8);
      }
      __ext_operator_delete(__ext_pPVar4);
    }
    *(void **)(p0 + 0x18) = (void *)(uVar9 * 0x40 + (int64_t)__ext_pvVar3);
    *(void **)(p0 + 0x10) = (void *)((lVar7 + 1) * 0x40 + (int64_t)__ext_pvVar3);
    *(void **)(p0 + 8) = __ext_pvVar3;
  }
  else {
    lVar8 = *(int64_t *)(p0 + 0x10);
    if (lVar8 - (int64_t)p1 >> 6 == 0) {
      __ext__Uninit_copy
                (p1,lVar8,p1 + 0x40);
      __ext__Uninit_fill_n
                (*(int64_t *)(p0 + 0x10),
                 1 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 6),local_78);
      __ext_pvVar6 = *(uint8_t **)(p0 + 0x10);
      *(uint8_t **)(p0 + 0x10) = __ext_pvVar6 + 0x40;
      for (; p1 != __ext_pvVar6; p1 = p1 + 0x40) {
        __ext_vector_operator=
                  (p1,(uint8_t *
                           )local_78);
        __ext_vector_operator=
                  ((uint8_t *)(p1 + 0x20),
                   (uint8_t *)local_58);
      }
    }
    else {
      __ext_pPVar4 = __ext__Uninit_copy
                         ((uint8_t *)(lVar8 + -0x40),
                          lVar8,lVar8);
      *(PANELPROPERTIES **)(p0 + 0x10) = __ext_pPVar4;
      __ext_pvVar6 = (uint8_t *)(lVar8 + -0x40);
      while (__ext_pvVar6 != p1) {
        __ext_vector_operator=
                  (__ext_pvVar6,(uint8_t *)
                          (__ext_pvVar6 + -0x40));
        __ext_vector_operator=
                  ((uint8_t *)(__ext_pvVar6 + 0x20),
                   (uint8_t *)(__ext_pvVar6 + -0x20));
        __ext_pvVar6 = __ext_pvVar6 + -0x40;
      }
      __ext_pvVar6 = p1 + 0x40;
      for (; p1 != __ext_pvVar6; p1 = p1 + 0x40) {
        __ext_vector_operator=
                  (p1,(uint8_t *
                           )local_78);
        __ext_vector_operator=
                  ((uint8_t *)(p1 + 0x20),
                   (uint8_t *)local_58);
      }
    }
  }
  __ext_PANELPROPERTIES_PANELPROPERTIES((PANELPROPERTIES *)local_78);
  return;
}
// void __thiscall _Insert_n(vector<int,std::allocator<int>> * this, _Vector_iterator<int,std::allocator<int>> param_1, __uint64 param_2, int * param_3)
// address 140066050
void param_4_65(uint8_t * p0, uint32_t * p1, uint64_t p2, uint32_t * p3) {
  uint32_t uVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext__Dst;
  uint64_t uVar5;
  rsize_t __ext__DstSize;
  int64_t lVar6;
  uint32_t *__ext_puVar7;
  rsize_t __ext__DstSize_00;
  uint64_t uVar8;
  bad_alloc local_40 [24];
  
  uVar1 = *p3;
  lVar4 = *(int64_t *)(p0 + 8);
  lVar6 = 0;
  if (lVar4 == 0) {
    uVar5 = 0;
    lVar3 = 0;
  }
  else {
    uVar5 = *(int64_t *)(p0 + 0x18) - lVar4 >> 2;
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
  }
  if (lVar3 == 0x3fffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
  }
  if (uVar5 < lVar3 + 1U) {
    uVar8 = 0;
    if (uVar5 <= 0x3fffffffffffffff - (uVar5 >> 1)) {
      uVar8 = (uVar5 >> 1) + uVar5;
    }
    if (lVar4 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
    }
    if (uVar8 < lVar3 + 1U) {
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(int64_t *)(p0 + 0x10) - lVar4 >> 2;
      }
      uVar8 = lVar4 + 1;
    }
    if (uVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar8;
      if (0xffffffffffffffff / uVar8 < 4) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext__Dst = __ext_operator_new(uVar5 << 2);
    lVar4 = (int64_t)p1 - (int64_t)*(void **)(p0 + 8) >> 2;
    __ext__DstSize_00 = lVar4 * 4;
    if (lVar4 != 0) {
      memmove_s(__ext__Dst,__ext__DstSize_00,*(void **)(p0 + 8),__ext__DstSize_00);
    }
    *(uint32_t *)(__ext__DstSize_00 + (int64_t)__ext__Dst) = uVar1;
    lVar4 = *(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 2;
    if (lVar4 != 0) {
      __ext__DstSize = lVar4 << 2;
      memmove_s((void *)(__ext__DstSize_00 + 4 + (int64_t)__ext__Dst),__ext__DstSize,p1,__ext__DstSize);
    }
    __ext_pvVar2 = *(void **)(p0 + 8);
    if (__ext_pvVar2 != (void *)0x0) {
      lVar6 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar2 >> 2;
      __ext_operator_delete(__ext_pvVar2);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext__Dst + uVar8 * 4);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext__Dst + (lVar6 + 1) * 4);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  else {
    __ext_puVar7 = *(uint32_t **)(p0 + 0x10);
    if ((int64_t)__ext_puVar7 - (int64_t)p1 >> 2 == 0) {
      lVar4 = 1 - ((int64_t)__ext_puVar7 - (int64_t)p1 >> 2);
      if (lVar4 != 0) {
        for (; lVar4 != 0; lVar4 = lVar4 + -1) {
          *__ext_puVar7 = uVar1;
          __ext_puVar7 = __ext_puVar7 + 1;
        }
      }
      __ext_puVar7 = *(uint32_t **)(p0 + 0x10);
      *(uint32_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      uVar5 = (uint64_t)((int64_t)__ext_puVar7 + (3 - (int64_t)p1)) >> 2;
      if (__ext_puVar7 < p1) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        return;
      }
    }
    else {
      memmove_s(__ext_puVar7,4,__ext_puVar7 + -1,4);
      *(uint32_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      lVar4 = (int64_t)(__ext_puVar7 + -1) - (int64_t)p1 >> 2;
      if (0 < lVar4) {
        memmove_s(__ext_puVar7 + -lVar4,lVar4 * 4,p1,lVar4 * 4);
      }
      uVar5 = (uint64_t)(p1 <= p1 + 1);
      if (p1 + 1 < p1) {
        return;
      }
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *p1 = uVar1;
      p1 = p1 + 1;
    }
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CAppletZoomControl * this)
// address 1400664c0
AFX_MSGMAP * self_522(CAppletZoomControl * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// void * __thiscall `vector_deleting_destructor'(CAppletZoomControl * this, uint param_1)
// address 1400664d0
void * param_1_442(CAppletZoomControl * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CAppletZoomControl(CAppletZoomControl * this)
// address 140066510
void self_523(CAppletZoomControl * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x4d8) = __ext_CFont_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x4d8));
  if (*(void **)(p0 + 0x4a0) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x4a0));
  }
  *(uint64_t *)(p0 + 0x4a0) = 0;
  *(uint64_t *)(p0 + 0x4a8) = 0;
  *(uint64_t *)(p0 + 0x4b0) = 0;
  __ext_CSliderCtrl_CSliderCtrl((CSliderCtrl *)(p0 + 0x3f8));
  __ext_CAppletPopoutButton_CAppletPopoutButton((CAppletPopoutButton *)(p0 + 0x318));
  __ext_CAppletPopoutButton_CAppletPopoutButton((CAppletPopoutButton *)(p0 + 0x238));
  __ext_CStatic_CStatic((CStatic *)(p0 + 0x1b8));
  __ext_CStatic_CStatic((CStatic *)(p0 + 0x138));
  __ext_CToolTipCtrl_CToolTipCtrl((CToolTipCtrl *)(p0 + 0x80));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400665d5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// int __thiscall Create(CAppletZoomControl * this, IZoomListener * param_1, CWnd * param_2, tagRECT * param_3, ulong param_4, ulong param_5, uint param_6)
// address 1400665e8
int param_6_3(CAppletZoomControl * p0, IZoomListener * p1, CWnd * p2, tagRECT * p3, uint32_t p4, uint32_t p5, uint32_t p6) {
  CAppletPopoutButton *__ext_pCVar1;
  CSliderCtrl *__ext_this_00;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int32_t __ext_HVar6;
  uint16_t *__ext_puVar7;
  uint64_t *__ext_puVar8;
  void *__ext_pvVar9;
  CGdiObject *__ext_pCVar10;
  void * __ext_pHVar11;
  int64_t __ext_LVar12;
  int iVar13;
  uint64_t __ext_wParam;
  int iVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  uint8_t __ext_auStackY_168 [32];
  int local_120;
  uint32_t __ext_uStack_11c;
  int local_118;
  int local_114;
  uint64_t local_110;
  CClientDC local_108 [16];
  void * local_f8;
  tagRECT local_d8;
  tagRECT local_c8;
  LOGFONTW local_b8;
  uint64_t local_58;
  
  local_110 = 0xfffffffffffffffe;
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_168;
  *(IZoomListener **)(p0 + 0x488) = p1;
  __ext_puVar7 = AfxRegisterWndClass(0,(uint8_t *)0x0,(uint8_t *)0x0,(uint8_t *)0x0);
  __ext_CString_CString((CString *)&local_120,__ext_puVar7);
  iVar3 = __ext_CWnd_Create((CWnd *)p0,(uint16_t *)CONCAT44(__ext_uStack_11c,local_120),(uint16_t *)0x0,
                       0x50010000,p3,p2,0xd001,(CCreateContext *)0x0);
  __ext_CString_CString((CString *)&local_120);
  __ext_CClientDC_CClientDC(local_108,(CWnd *)p0);
  iVar4 = GetDeviceCaps(local_f8,0x58);
  dVar17 = (double)iVar4 / __ext____real_4058000000000000;
  iVar4 = GetDeviceCaps(local_f8,0x5a);
  dVar16 = (double)iVar4 / __ext____real_4058000000000000;
  iVar13 = (int)(dVar17 + dVar17);
  iVar15 = (int)dVar16;
  local_118 = (int)(dVar16 * __ext___real_4010000000000000);
  dVar2 = dVar17 * __ext____real_4044000000000000;
  iVar14 = (int)(dVar16 * __ext____real_4038000000000000);
  iVar5 = (int)(dVar17 * __ext____real_0000000000000000);
  local_114 = (int)(dVar17 * __ext___real_4010000000000000);
  dVar16 = dVar17 * __ext____real_4036000000000000;
  dVar17 = dVar17 * __ext___real_4059000000000000;
  iVar4 = 0;
  local_120 = iVar15;
  if (iVar3 != 0) {
    __ext_puVar8 = (uint64_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),&local_c8,3);
    iVar3 = __ext_CStatic_Create((CStatic *)(p0 + 0x138),(uint16_t *)*__ext_puVar8,0x40000000,&local_d8,
                            (CWnd *)p0,0xd002);
    __ext_CString_CString((CString *)&local_c8);
    iVar4 = 0;
    if (iVar3 != 0) {
      local_c8.top = local_118;
      local_c8.right = (int)dVar2 + iVar13;
      local_c8.left = iVar13;
      local_c8.bottom = iVar14;
      iVar3 = __ext_CStatic_Create((CStatic *)(p0 + 0x1b8),(uint16_t *)L"",0x50000202,&local_c8,
                              (CWnd *)p0,0xd003);
      iVar13 = iVar13 + local_114 + (int)dVar2;
      if (p2 != (CWnd *)0x0) {
        __ext_pvVar9 = (void *)SendMessageW(*(void * *)(p2 + 0x40),0x31,0,0);
        __ext_pCVar10 = __ext_CGdiObject_FromHandle(__ext_pvVar9);
        if (__ext_pCVar10 != (CGdiObject *)0x0) {
          GetObjectW(*(void * *)(__ext_pCVar10 + 8),0x5c,&local_b8);
          __ext_pHVar11 = CreateFontIndirectW(&local_b8);
          __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0x4d8),__ext_pHVar11);
          if ((CGdiObject *)(p0 + 0x4d8) == (CGdiObject *)0x0) {
            __ext_wParam = 0;
          }
          else {
            __ext_wParam = *(uint64_t *)(p0 + 0x4e0);
          }
          SendMessageW(*(void * *)(p0 + 0x1f8),0x30,__ext_wParam,1);
        }
      }
      __ext_UpdateLabel(p0);
      iVar4 = 0;
      if (iVar3 != 0) {
        __ext_puVar8 = (uint64_t *)
                 (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),&local_c8,1);
        local_d8.top = iVar15 * 2;
        iVar4 = iVar13 + (int)dVar16;
        __ext_pCVar1 = (CAppletPopoutButton *)(p0 + 0x238);
        local_d8.left = iVar13;
        local_d8.right = iVar4;
        local_d8.bottom = iVar14 - iVar15;
        iVar3 = __ext_CAppletPopoutButton_Create(__ext_pCVar1,(uint16_t *)*__ext_puVar8,&local_d8,(CWnd *)p0,0xd004);
        __ext_CString_CString((CString *)&local_c8);
        iVar13 = iVar4 + iVar5;
        if (*(int64_t *)(p0 + 0x4c8) == 0) {
          *(CAppletPopoutButton **)(p0 + 0x4c8) = __ext_pCVar1;
        }
        *(CAppletPopoutButton **)(p0 + 0x4d0) = __ext_pCVar1;
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = iVar13 + (int)dVar17;
          __ext_this_00 = (CSliderCtrl *)(p0 + 0x3f8);
          local_d8.left = iVar13;
          local_d8.top = iVar15;
          local_d8.right = iVar4;
          local_d8.bottom = iVar14;
          iVar3 = __ext_CSliderCtrl_Create(__ext_this_00,0x50010410,&local_d8,(CWnd *)p0,0xd006);
          iVar13 = iVar4 + iVar5;
          SendMessageW(*(void * *)(p0 + 0x438),0x405,1,0x32);
          __ext_LVar12 = SendMessageW(*(void * *)(p0 + 0x438),0x400,0,0);
          *(int *)(p0 + 0x480) = (int)__ext_LVar12;
          __ext_HVar6 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_AccPropServices),(LPUNKNOWN)0x0,1,
                                   (IID *)__mk_addr_of(__ext__GUID_6e26e776_04f0_495d_80e4_3330352e3169),
                                   (void * *)(p0 + 0x490));
          if (-1 < __ext_HVar6) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),&local_c8,4);
            local_d8.left = __ext__PROPID_ACC_NAME;
            local_d8.top = __ext__UNK_1400ad5dc;
            local_d8.right = __ext__UNK_1400ad5e0;
            local_d8.bottom = __ext__UNK_1400ad5e4;
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(void * *)(p0 + 0x490));
            __ext_CString_CString((CString *)&local_c8);
            __ext_CreateValueMapAnnotation(p0);
          }
          if (*(int64_t *)(p0 + 0x4c8) == 0) {
            *(CSliderCtrl **)(p0 + 0x4c8) = __ext_this_00;
          }
          *(CSliderCtrl **)(p0 + 0x4d0) = __ext_this_00;
          iVar4 = 0;
          if (iVar3 != 0) {
            __ext_puVar8 = (uint64_t *)
                     (*(code_t *)__ext___guard_dispatch_icall_fptr)
                               (*(uint64_t *)(p0 + 0x488),&local_c8,0);
            local_d8.top = local_120 * 2;
            iVar3 = iVar13 + (int)dVar16;
            __ext_pCVar1 = (CAppletPopoutButton *)(p0 + 0x318);
            local_d8.left = iVar13;
            local_d8.right = iVar3;
            local_d8.bottom = iVar14 - iVar15;
            iVar4 = __ext_CAppletPopoutButton_Create
                              (__ext_pCVar1,(uint16_t *)*__ext_puVar8,&local_d8,(CWnd *)p0,0xd005);
            __ext_CString_CString((CString *)&local_c8);
            iVar13 = iVar3 + iVar5;
            if (*(int64_t *)(p0 + 0x4c8) == 0) {
              *(CAppletPopoutButton **)(p0 + 0x4c8) = __ext_pCVar1;
            }
            *(CAppletPopoutButton **)(p0 + 0x4d0) = __ext_pCVar1;
          }
        }
      }
    }
  }
  __ext_CWnd_SetWindowPos((CWnd *)p0,(CWnd *)0x0,0,0,iVar13,iVar14,2);
  __ext_CClientDC_CClientDC(local_108);
  return iVar4;
}
// void __thiscall CenterControl(CAppletZoomControl * this, CWnd * param_1)
// address 140066bd8
void param_1_443(CAppletZoomControl * p0, CWnd * p1) {
  uint8_t __ext_auStackY_68 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  GetClientRect(*(void * *)(p0 + 0x40),&local_28);
  GetWindowRect(*(void * *)(p1 + 0x40),&local_38);
  __ext_CWnd_ScreenToClient((CWnd *)p0,&local_38);
  local_38.bottom = local_28.bottom;
  local_38.top = local_28.top;
  __ext_CWnd_MoveWindow(p1,local_38.left,local_28.top,local_38.right - local_38.left,
                   local_28.bottom - local_28.top,1);
  return;
}
// void __thiscall OnSize(CAppletZoomControl * this, uint param_1, int param_2, int param_3)
// address 140066ca0
void param_3_125(CAppletZoomControl * p0, uint32_t p1, int p2, int p3) {
  __ext_CenterControl(p0,(CWnd *)(p0 + 0x238));
  __ext_CenterControl(p0,(CWnd *)(p0 + 0x318));
  __ext_CenterControl(p0,(CWnd *)(p0 + 0x1b8));
  __ext_CenterControl(p0,(CWnd *)(p0 + 0x3f8));
  InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140066d00. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall CreateToolTipCtrl(CAppletZoomControl * this)
// address 140066d14
void self_524(CAppletZoomControl * p0) {
  CToolTipCtrl *__ext_this_00;
  uint64_t *__ext_puVar1;
  CString local_res8 [8];
  
  if (*(int64_t *)(p0 + 0xc0) == 0) {
    __ext_this_00 = (CToolTipCtrl *)(p0 + 0x80);
    __ext_CToolTipCtrl_Create(__ext_this_00,(CWnd *)p0,0);
    SendMessageW(*(void * *)(p0 + 0xc0),0x401,1,0);
    __ext_puVar1 = (uint64_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),local_res8,5);
    __ext_CToolTipCtrl_AddTool(__ext_this_00,(CWnd *)(p0 + 0x1b8),(uint16_t *)*__ext_puVar1,(tagRECT *)0x0,0);
    __ext_CString_CString(local_res8);
    __ext_puVar1 = (uint64_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),local_res8,7);
    __ext_CToolTipCtrl_AddTool(__ext_this_00,(CWnd *)(p0 + 0x238),(uint16_t *)*__ext_puVar1,(tagRECT *)0x0,0);
    __ext_CString_CString(local_res8);
    __ext_puVar1 = (uint64_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),local_res8,6);
    __ext_CToolTipCtrl_AddTool(__ext_this_00,(CWnd *)(p0 + 0x318),(uint16_t *)*__ext_puVar1,(tagRECT *)0x0,0);
    __ext_CString_CString(local_res8);
    __ext_puVar1 = (uint64_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),local_res8,8);
    __ext_CToolTipCtrl_AddTool(__ext_this_00,(CWnd *)(p0 + 0x3f8),(uint16_t *)*__ext_puVar1,(tagRECT *)0x0,0);
    __ext_CString_CString(local_res8);
    __ext_CWnd_ModifyStyle((CWnd *)(p0 + 0x1b8),0,0x100,0);
  }
  return;
}
// int __thiscall PreTranslateMessage(CAppletZoomControl * this, tagMSG * param_1)
// address 140066f00
int param_1_444(CAppletZoomControl * p0, tagMSG * p1) {
  void * __ext_pHVar1;
  char cVar2;
  int16_t __ext_SVar3;
  int iVar4;
  CWinThread *__ext_pCVar5;
  int64_t lVar6;
  
  __ext_pHVar1 = p1->hwnd;
  if ((((__ext_pHVar1 == *(void * *)(p0 + 0x1f8)) || (__ext_pHVar1 == *(void * *)(p0 + 0x278))) ||
      (__ext_pHVar1 == *(void * *)(p0 + 0x358))) || (__ext_pHVar1 == *(void * *)(p0 + 0x438))) {
    __ext_CreateToolTipCtrl(p0);
    SendMessageW(*(void * *)(p0 + 0xc0),0x407,0,(int64_t)p1);
  }
  if (p1->message == 0x100) {
    if (p1->wParam == 9) {
      __ext_SVar3 = GetKeyState(0x10);
      cVar2 = __ext_SelectExtControl(p0,9,(uint32_t)(__ext_SVar3 < 0));
    }
    else {
      if (p1->wParam != 0x1b) goto LAB_140066fc2;
      cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x488),2);
    }
    if (cVar2 != '\0') {
      return 1;
    }
  }
LAB_140066fc2:
  __ext_pCVar5 = AfxGetThread();
  if (__ext_pCVar5 == (CWinThread *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5);
  }
  if ((lVar6 == 0) || (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar6,p1), iVar4 == 0)) {
    iVar4 = __ext_CWnd_PreTranslateInput((CWnd *)p0,p1);
    return iVar4;
  }
  return iVar4;
}
// double __thiscall GetZoomFromSliderPosition(CAppletZoomControl * this, int param_1)
// address 140067038
double param_1_445(CAppletZoomControl * p0, int p1) {
  double dVar1;
  
  if (p1 < 0x32) {
    dVar1 = ((__ext___real_3ff0000000000000 - *(double *)(p0 + 0x4b8)) * (double)p1) /
            __ext___real_4049000000000000 + *(double *)(p0 + 0x4b8);
  }
  else {
    dVar1 = ((*(double *)(p0 + 0x4c0) - __ext___real_3ff0000000000000) * (double)(p1 + -0x32)) /
            __ext___real_4049000000000000 + __ext___real_3ff0000000000000;
  }
  return dVar1;
}
// int __thiscall GetSliderPositionFromZoom(CAppletZoomControl * this, double param_1)
// address 1400670a8
int param_1_446(CAppletZoomControl * p0, double p1) {
  int64_t lVar1;
  double dVar2;
  
  lVar1 = *(int64_t *)(p0 + 0x4a0);
  if (p1 < __ext___real_3ff0000000000000) {
    if (lVar1 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x4a8) - lVar1 >> 3;
    }
    dVar2 = ((p1 - *(double *)(p0 + 0x4b8)) /
            (__ext___real_3ff0000000000000 - *(double *)(p0 + 0x4b8))) * __ext___real_4049000000000000;
    if (lVar1 == 0) {
      dVar2 = (double)(int)(dVar2 + __ext___real_3fe0000000000000);
    }
    return (int)dVar2;
  }
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(int64_t *)(p0 + 0x4a8) - lVar1 >> 3;
  }
  dVar2 = ((p1 - __ext___real_3ff0000000000000) /
          (*(double *)(p0 + 0x4c0) - __ext___real_3ff0000000000000)) * __ext___real_4049000000000000;
  if (lVar1 == 0) {
    dVar2 = (double)(int)(dVar2 + __ext___real_3fe0000000000000);
  }
  return (int)dVar2 + 0x32;
}
// double __thiscall GetNextHigherPreset(CAppletZoomControl * this, double param_1)
// address 14006716c
double param_1_447(CAppletZoomControl * p0, double p1) {
  double *__ext_pdVar1;
  double *__ext_pdVar2;
  int64_t lVar3;
  double dVar4;
  double dVar5;
  
  __ext_pdVar2 = *(double **)(p0 + 0x4a0);
  if (__ext_pdVar2 != (double *)0x0) {
    lVar3 = (int64_t)*(double **)(p0 + 0x4a8) - (int64_t)__ext_pdVar2 >> 3;
    if (lVar3 != 0) {
      __ext_pdVar1 = __ext_pdVar2 + lVar3 + -1;
      while( true ) {
        if (__ext_pdVar2 == *(double **)(p0 + 0x4a8)) {
          return *__ext_pdVar1;
        }
        if (p1 < *__ext_pdVar2) break;
        __ext_pdVar2 = __ext_pdVar2 + 1;
      }
      return *__ext_pdVar2;
    }
  }
  dVar5 = (double)(int)(p1 * __ext___real_4024000000000000 + __ext___real_3ff0000000000000 +
                       __ext____real_3f847ae147ae147b) / __ext___real_4024000000000000;
  dVar4 = *(double *)(p0 + 0x4c0);
  if (dVar5 <= *(double *)(p0 + 0x4c0)) {
    dVar4 = dVar5;
  }
  return dVar4;
}
// double __thiscall GetNextLowerPreset(CAppletZoomControl * this, double param_1)
// address 1400671f0
double param_1_448(CAppletZoomControl * p0, double p1) {
  double *__ext_pdVar1;
  double *__ext_pdVar2;
  double dVar3;
  double dVar4;
  
  __ext_pdVar1 = *(double **)(p0 + 0x4a0);
  if ((__ext_pdVar1 == (double *)0x0) ||
     (__ext_pdVar2 = *(double **)(p0 + 0x4a8), (int64_t)__ext_pdVar2 - (int64_t)__ext_pdVar1 >> 3 == 0)) {
    dVar4 = (double)(int)(p1 * __ext___real_4024000000000000 - __ext____real_3f847ae147ae147b) /
            __ext___real_4024000000000000;
    dVar3 = *(double *)(p0 + 0x4b8);
    if (*(double *)(p0 + 0x4b8) <= dVar4) {
      dVar3 = dVar4;
    }
    return dVar3;
  }
  do {
    __ext_pdVar2 = __ext_pdVar2 + -1;
    if (__ext_pdVar2 == __ext_pdVar1) {
      return *__ext_pdVar1;
    }
  } while (p1 <= *__ext_pdVar2);
  return *__ext_pdVar2;
}
// void __thiscall OnPlus(CAppletZoomControl * this)
// address 140067270
void self_525(CAppletZoomControl * p0) {
  int iVar1;
  int64_t __ext_LVar2;
  CAppletZoomControl *__ext_this_00;
  double dVar3;
  double dVar4;
  
  dVar4 = *(double *)(p0 + 0x478);
  __ext_this_00 = p0;
  dVar3 = __ext_GetNextHigherPreset(p0,dVar4);
  *(double *)(__ext_this_00 + 0x478) = dVar3;
  if (dVar4 != dVar3) {
    __ext_UpdateLabel(__ext_this_00);
    iVar1 = __ext_GetSliderPositionFromZoom(p0,*(double *)(p0 + 0x478));
    SendMessageW(*(void * *)(p0 + 0x438),0x405,1,(int64_t)iVar1);
    __ext_LVar2 = SendMessageW(*(void * *)(p0 + 0x438),0x400,0,0);
    *(int *)(p0 + 0x480) = (int)__ext_LVar2;
    if (*(int64_t *)(p0 + 0x488) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(int64_t *)(p0 + 0x488),*(uint64_t *)(p0 + 0x478),p0);
    }
  }
  return;
}
// void __thiscall OnMinus(CAppletZoomControl * this)
// address 140067330
void self_526(CAppletZoomControl * p0) {
  int iVar1;
  int64_t __ext_LVar2;
  CAppletZoomControl *__ext_this_00;
  double dVar3;
  double dVar4;
  
  dVar4 = *(double *)(p0 + 0x478);
  __ext_this_00 = p0;
  dVar3 = __ext_GetNextLowerPreset(p0,dVar4);
  *(double *)(__ext_this_00 + 0x478) = dVar3;
  if (dVar4 != dVar3) {
    __ext_UpdateLabel(__ext_this_00);
    iVar1 = __ext_GetSliderPositionFromZoom(p0,*(double *)(p0 + 0x478));
    SendMessageW(*(void * *)(p0 + 0x438),0x405,1,(int64_t)iVar1);
    __ext_LVar2 = SendMessageW(*(void * *)(p0 + 0x438),0x400,0,0);
    *(int *)(p0 + 0x480) = (int)__ext_LVar2;
    if (*(int64_t *)(p0 + 0x488) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(int64_t *)(p0 + 0x488),*(uint64_t *)(p0 + 0x478),p0);
    }
  }
  return;
}
// void __thiscall OnHScroll(CAppletZoomControl * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 1400673f0
void param_3_126(CAppletZoomControl * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  double dVar1;
  double dVar2;
  double *__ext_pdVar3;
  int __ext_extraout_EAX;
  int iVar4;
  int64_t __ext_LVar5;
  double *__ext_pdVar6;
  int64_t lVar7;
  double dVar8;
  double dVar9;
  
  __ext_LVar5 = SendMessageW(*(void * *)(p0 + 0x438),0x400,0,0);
  __ext_extraout_EAX = (int)__ext_LVar5;
  dVar1 = *(double *)(p0 + 0x478);
  if ((*(int64_t *)(p0 + 0x4a0) == 0) ||
     (*(int64_t *)(p0 + 0x4a8) - *(int64_t *)(p0 + 0x4a0) >> 3 == 0)) {
    dVar8 = __ext_GetZoomFromSliderPosition(p0,__ext_extraout_EAX);
    *(double *)(p0 + 0x478) = dVar8;
    goto LAB_1400675c8;
  }
  if (p1 == 0) {
LAB_14006754c:
    dVar8 = __ext_GetNextLowerPreset(p0,dVar1);
LAB_140067554:
    *(double *)(p0 + 0x478) = dVar8;
LAB_14006755c:;
  }
  else {
    if (p1 == 1) {
LAB_140067542:
      dVar8 = __ext_GetNextHigherPreset(p0,dVar1);
      goto LAB_140067554;
    }
    if (p1 == 2) goto LAB_14006754c;
    if (p1 == 3) goto LAB_140067542;
    dVar8 = dVar1;
    if (p1 != 4) {
      if (p1 != 5) goto LAB_14006755f;
      dVar8 = __ext_GetZoomFromSliderPosition(p0,__ext_extraout_EAX);
      *(double *)(p0 + 0x478) = dVar8;
      __ext_pdVar6 = *(double **)(p0 + 0x4a0);
      if (__ext_pdVar6 == (double *)0x0) goto LAB_14006755f;
      __ext_pdVar3 = *(double **)(p0 + 0x4a8);
      lVar7 = (int64_t)__ext_pdVar3 - (int64_t)__ext_pdVar6 >> 3;
      if (lVar7 == 0) goto LAB_14006755f;
      dVar9 = *__ext_pdVar6;
      if ((dVar8 < dVar9) || (dVar9 = __ext_pdVar6[lVar7 + -1], dVar9 < dVar8)) {
LAB_14006751f:
        *(double *)(p0 + 0x478) = dVar9;
        dVar8 = dVar9;
        goto LAB_14006755f;
      }
      if (__ext_pdVar6 == __ext_pdVar3) goto LAB_14006755f;
      do {
        dVar9 = *__ext_pdVar6;
        if ((dVar9 < dVar8) && (dVar2 = __ext_pdVar6[1], dVar8 < dVar2)) {
          dVar8 = dVar2 * __ext___real_3fe0000000000000 + dVar9;
          if (*(double *)(p0 + 0x478) <= dVar8 && dVar8 != *(double *)(p0 + 0x478))
          goto LAB_14006751f;
          *(double *)(p0 + 0x478) = dVar2;
          dVar8 = dVar2;
          goto LAB_14006755f;
        }
        __ext_pdVar6 = __ext_pdVar6 + 1;
      } while (__ext_pdVar6 != __ext_pdVar3);
      goto LAB_14006755c;
    }
    iVar4 = *(int *)(p0 + 0x480);
    if (__ext_extraout_EAX != iVar4) {
      if (__ext_extraout_EAX < iVar4) goto LAB_14006754c;
      if (iVar4 < __ext_extraout_EAX) goto LAB_140067542;
    }
  }
LAB_14006755f:
  iVar4 = __ext_GetSliderPositionFromZoom(p0,dVar8);
  SendMessageW(*(void * *)(p0 + 0x438),0x405,1,(int64_t)iVar4);
  __ext_LVar5 = SendMessageW(*(void * *)(p0 + 0x438),0x400,0,0);
  dVar8 = *(double *)(p0 + 0x478);
  *(int *)(p0 + 0x480) = (int)__ext_LVar5;
LAB_1400675c8:
  if (dVar1 != dVar8) {
    __ext_UpdateLabel(p0);
    if (*(int64_t *)(p0 + 0x488) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(int64_t *)(p0 + 0x488),*(uint64_t *)(p0 + 0x478),p0);
    }
  }
  return;
}
// void __thiscall UpdateLabel(CAppletZoomControl * this)
// address 140067614
void self_527(CAppletZoomControl * p0) {
  double __ext_in_XMM1_Qa;
  uint16_t *local_res8 [4];
  
  if (*(int64_t *)(p0 + 0x1f8) != 0) {
    __ext_GetLocalizedPercentageString(p0,__ext_in_XMM1_Qa);
    __ext_CWnd_SetWindowTextW((CWnd *)(p0 + 0x1b8),local_res8[0]);
    __ext_CString_CString((CString *)local_res8);
  }
  return;
}
// bool __thiscall SelectExtControl(CAppletZoomControl * this, __uint64 param_1, int param_2)
// address 14006767c
uint8_t param_2_218(CAppletZoomControl * p0, uint64_t p1, int p2) {
  uint8_t uVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  int64_t lVar4;
  uint8_t bVar5;
  
  if (p1 == 0x1b) {
    lVar4 = *(int64_t *)(p0 + 0x488);
    uVar1 = 2;
  }
  else {
    uVar1 = p2 != 0;
    if (p2 == 0) {
      __ext_pHVar2 = GetFocus();
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
      bVar5 = __ext_pCVar3 == *(CWnd **)(p0 + 0x4d0);
    }
    else {
      __ext_pHVar2 = GetFocus();
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
      bVar5 = __ext_pCVar3 == *(CWnd **)(p0 + 0x4c8);
    }
    if (!bVar5) {
      return false;
    }
    lVar4 = *(int64_t *)(p0 + 0x488);
    if (lVar4 == 0) {
      return false;
    }
  }
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4,uVar1);
  return (uint8_t)uVar1;
}
// void __thiscall OnDestroy(CAppletZoomControl * this)
// address 140067730
void self_528(CAppletZoomControl * p0) {
  uint8_t __ext_auStack_78 [32];
  uint32_t *local_58;
  uint32_t local_50;
  uint32_t local_38;
  uint32_t __ext_uStack_34;
  uint32_t __ext_uStack_30;
  uint32_t __ext_uStack_2c;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  if (*(int64_t *)(p0 + 0x490) != 0) {
    local_58 = &local_38;
    local_50 = 2;
    local_38 = __ext__PROPID_ACC_VALUEMAP;
    __ext_uStack_34 = __ext__UNK_1400ad604;
    __ext_uStack_30 = __ext__UNK_1400ad608;
    __ext_uStack_2c = __ext__UNK_1400ad60c;
    local_28 = __ext__PROPID_ACC_NAME;
    __ext_uStack_24 = __ext__UNK_1400ad5dc;
    __ext_uStack_20 = __ext__UNK_1400ad5e0;
    __ext_uStack_1c = __ext__UNK_1400ad5e4;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x490),*(uint64_t *)(p0 + 0x438),0xfffffffc,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x490) = 0;
  }
  __ext_CWnd_OnDestroy((CWnd *)p0);
  return;
}
// STUBBED: void __thiscall CreateValueMapAnnotation(CAppletZoomControl * this)
// address 1400677e4
void self_529(...) { }
// STUBBED: CString __thiscall GetLocalizedPercentageString(CAppletZoomControl * this, double param_1)
// address 140067a5c
void param_1_449(...) { }
// void * __thiscall `scalar_deleting_destructor'(CSliderCtrl * this, uint param_1)
// address 1400680b0
void * param_1_450(CSliderCtrl * p0, uint32_t p1) {
  __ext_CSliderCtrl_CSliderCtrl(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CStatic * this, uint param_1)
// address 140068100
void * param_1_451(CStatic * p0, uint32_t p1) {
  __ext_CStatic_CStatic(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CAppletPopoutButton * this)
// address 140068150
AFX_MSGMAP * self_530(CAppletPopoutButton * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// undefined __thiscall CAppletPopoutButton(CAppletPopoutButton * this)
// address 140068160
CAppletPopoutButton * self_531(CAppletPopoutButton * p0) {
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CImageList_CImageList((CImageList *)(p0 + 0x80));
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint8_t ***)(p0 + 0xb0) = __ext_CBrush_vftable;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint8_t ***)(p0 + 0xc0) = __ext_CPen_vftable;
  p0[0xdc] = (CAppletPopoutButton)0x0;
  *(uint32_t *)(p0 + 0xd0) = 0;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CAppletPopoutButton * this, uint param_1)
// address 1400681f0
void * param_1_452(CAppletPopoutButton * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CAppletPopoutButton(CAppletPopoutButton * this)
// address 140068230
void self_532(CAppletPopoutButton * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xc0) = __ext_CPen_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0xc0));
  *(uint8_t ***)(p0 + 0xb0) = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0xb0));
  __ext_CImageList_CImageList((CImageList *)(p0 + 0x80));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006828a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CButton_CButton((CButton *)p0);
  return;
}
// void __thiscall PreSubclassWindow(CAppletPopoutButton * this)
// address 1400682a0
void self_533(CAppletPopoutButton * p0) {
  __ext_CWnd_ModifyStyle((CWnd *)p0,0,0xb,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400682c6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_PreSubclassWindow((CWnd *)p0);
  return;
}
// void __thiscall CreateGDIObjects(CAppletPopoutButton * this, ulong param_1)
// address 1400682d8
void param_1_453(CAppletPopoutButton * p0, uint32_t p1) {
  void * __ext_pHVar1;
  void * __ext_pHVar2;
  
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0xc0));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0xb0));
  __ext_pHVar1 = CreateSolidBrush(p1);
  __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0xb0),__ext_pHVar1);
  __ext_pHVar2 = CreatePen(0,1,p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140068364. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0xc0),__ext_pHVar2);
  return;
}
// void __thiscall OnSysColorChange(CAppletPopoutButton * this)
// address 140068380
void self_534(CAppletPopoutButton * p0) {
  uint32_t __ext_DVar1;
  
  if (*(int *)(p0 + 0xd0) == 0) {
    __ext_DVar1 = GetSysColor(0xf);
    __ext_CreateGDIObjects(p0,__ext_DVar1);
  }
  return;
}
// void __thiscall UpdateIcons(CAppletPopoutButton * this, uint param_1, int param_2)
// address 1400683bc
void param_2_219(CAppletPopoutButton * p0, uint32_t p1, int p2) {
  int iVar1;
  void * __ext_pHVar2;
  int __ext_i;
  void * local_res8;
  CClientDC local_38 [48];
  
  if (*(int64_t *)(p0 + 0x40) != 0) {
    *(uint32_t *)(p0 + 0xac) = 5;
    __ext_i = 0;
    iVar1 = ImageList_GetImageCount(*(HIMAGELIST *)(p0 + 0x88));
    if (0 < iVar1) {
      do {
        ImageList_Remove(*(HIMAGELIST *)(p0 + 0x88),__ext_i);
        __ext_i = __ext_i + 1;
        iVar1 = ImageList_GetImageCount(*(HIMAGELIST *)(p0 + 0x88));
      } while (__ext_i < iVar1);
    }
    __ext_CImageList_Create((CImageList *)(p0 + 0x80),*(int *)(p0 + 0xa4),*(int *)(p0 + 0xa8),0x21,
                       5,0);
    __ext_CClientDC_CClientDC(local_38,(CWnd *)p0);
    *(uint32_t *)(p0 + 0x90) = p1;
    __ext_pHVar2 = GetModuleHandleW((uint16_t *)0x0);
    iVar1 = 0;
    if (0 < *(int *)(p0 + 0xac)) {
      do {
        local_res8 = (void *)0x0;
        __ext_Ordinal_381(__ext_pHVar2,*(short *)(p0 + 0x90) + (short)iVar1,*(uint32_t *)(p0 + 0xa4),
                    *(uint32_t *)(p0 + 0xa8),&local_res8);
        ImageList_ReplaceIcon(*(HIMAGELIST *)(p0 + 0x88),-1,local_res8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(p0 + 0xac));
    }
    __ext_CClientDC_CClientDC(local_38);
  }
  return;
}
// int __thiscall Create(CAppletPopoutButton * this, ushort * param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 140068520
int param_4_66(CAppletPopoutButton * p0, uint16_t * p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  int iVar2;
  uint32_t __ext_DVar3;
  double dVar4;
  double dVar5;
  CClientDC local_40 [16];
  void * local_30;
  
  iVar1 = __ext_CButton_Create((CButton *)p0,p1,0x50010000,p2,p3,p4);
  CopyRect((LPRECT)(p0 + 0x94),p2);
  __ext_CClientDC_CClientDC(local_40,(CWnd *)p0);
  iVar2 = GetDeviceCaps(local_30,0x58);
  dVar5 = (double)iVar2 / __ext____real_4058000000000000;
  iVar2 = GetDeviceCaps(local_30,0x5a);
  dVar4 = (double)iVar2 / __ext____real_4058000000000000;
  *(int *)(p0 + 0xa4) = (int)(dVar5 * __ext____real_4030000000000000);
  *(int *)(p0 + 0xa8) = (int)(dVar4 * __ext____real_4030000000000000);
  *(int *)(p0 + 0xd4) = (int)(dVar5 * __ext___real_4008000000000000);
  *(int *)(p0 + 0xd8) = (int)(dVar4 * __ext___real_4008000000000000);
  __ext_DVar3 = GetSysColor(0xf);
  __ext_CreateGDIObjects(p0,__ext_DVar3);
  __ext_CClientDC_CClientDC(local_40);
  return iVar1;
}
// void __thiscall DrawItem(CAppletPopoutButton * this, tagDRAWITEMSTRUCT * param_1)
// address 140068680
void param_1_454(CAppletPopoutButton * p0, tagDRAWITEMSTRUCT * p1) {
  int __ext_y;
  int __ext_x;
  uint8_t *__ext_pHVar1;
  int iVar2;
  HIMAGELIST __ext_himl;
  uint32_t uVar3;
  uint8_t __ext_auStackY_a8 [32];
  CDC local_78 [8];
  void * local_70;
  uint64_t local_58;
  tagRECT local_50;
  uint64_t local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  uVar3 = *(uint32_t *)(p1 + 0x10);
  CopyRect(&local_50,(RECT *)(p1 + 0x28));
  __ext_pHVar1 = *(uint8_t **)(p1 + 0x20);
  __ext_CDC_CDC(local_78);
  __ext_CDC_Attach(local_78,__ext_pHVar1);
  __ext_CDC_SaveDC(local_78);
  __ext_CDC_SelectObject(local_78,(CPen *)(p0 + 0xc0));
  __ext_CDC_SelectObject(local_78,(CBrush *)(p0 + 0xb0));
  Rectangle(local_70,0,0,*(int *)(p0 + 0x9c) - *(int *)(p0 + 0x94),
            *(int *)(p0 + 0xa0) - *(int *)(p0 + 0x98));
  __ext_y = *(int *)(p0 + 0xd8);
  __ext_x = *(int *)(p0 + 0xd4);
  iVar2 = ImageList_GetImageCount(*(HIMAGELIST *)(p0 + 0x88));
  if (((uVar3 & 4) == 0) && ((uVar3 & 0x80) == 0)) {
    __ext_himl = *(HIMAGELIST *)(p0 + 0x88);
    if ((uVar3 & 1) == 0) {
      if (p0[0xdc] == (CAppletPopoutButton)0x0) {
        if ((uVar3 & 0x10) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
          if (3 < iVar2) {
            uVar3 = 3;
          }
        }
      }
      else {
        uVar3 = 0;
        if (2 < iVar2) {
          uVar3 = 2;
        }
      }
    }
    else {
      uVar3 = (uint32_t)(1 < iVar2);
    }
  }
  else {
    uVar3 = 0;
    if (4 < iVar2) {
      uVar3 = 4;
    }
    __ext_himl = *(HIMAGELIST *)(p0 + 0x88);
  }
  ImageList_Draw(__ext_himl,uVar3,local_70,__ext_x,__ext_y,0);
  __ext_CDC_RestoreDC(local_78,-1);
  __ext_CDC_CDC(local_78);
  return;
}
// STUBBED: void __thiscall OnMouseMove(CAppletPopoutButton * this, uint param_1, CPoint param_2)
// address 140068880
void self_535(...) { }
// void __thiscall OnMouseLeave(CAppletPopoutButton * this, __uint64 param_1, __int64 param_2)
// address 140068900
void param_2_220(CAppletPopoutButton * p0, uint64_t p1, int64_t p2) {
  p0[0xdc] = (CAppletPopoutButton)0x0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140068910. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,0);
  return;
}
// void __thiscall OnLButtonDblClk(CAppletPopoutButton * this, uint param_1, CPoint param_2)
// address 140068930
void self_536(CAppletPopoutButton * p0) {
  tagMSG *__ext_ptVar1;
  
  __ext_ptVar1 = __ext_CWnd_GetCurrentMessage();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x201,__ext_ptVar1->wParam,__ext_ptVar1->lParam);
  return;
}
// STUBBED: long __cdecl Convert32bppWICBitmapSourceToHBITMAP(IWICBitmapSource * param_1, HBITMAP__ * * param_2)
// address 140068978
long param_2_221(...) { return {}; }
// long __cdecl ConvertWICBitmapToHBITMAP(IWICImagingFactory * param_1, IWICBitmapSource * param_2, HBITMAP__ * * param_3)
// address 140068abc
long param_3_127(IWICImagingFactory * p0, IWICBitmapSource * p1, uint8_t ** p2) {
  int32_t __ext_HVar1;
  int64_t local_res8;
  IWICImagingFactory *local_res18;
  IWICBitmapSource *local_res20;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  
  *p2 = (uint8_t *)0x0;
  local_res18 = p0;
  if (p0 != (IWICImagingFactory *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if ((local_res18 != (IWICImagingFactory *)0x0) ||
     (__ext_HVar1 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WICImagingFactory2),(LPUNKNOWN)0x0,1,
                               (IID *)__mk_addr_of(__ext__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70),&local_res18),
     -1 < __ext_HVar1)) {
    local_28 = __ext__GUID_WICPixelFormat32bppBGRA;
    __ext_uStack_24 = __ext__UNK_1400ad9d4;
    __ext_uStack_20 = __ext__UNK_1400ad9d8;
    __ext_uStack_1c = __ext__UNK_1400ad9dc;
    local_res20 = (IWICBitmapSource *)0x0;
    local_res8 = 0;
    __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext__GUID_WICPixelFormat32bppBGRA,&local_res8);
    if ((-1 < __ext_HVar1) &&
       (__ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,p1,&local_28,0,0,0,0),
       -1 < __ext_HVar1)) {
      __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (local_res8,__mk_addr_of(__ext__GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94),&local_res20);
    }
    if (local_res8 != 0) {
      local_res8 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (-1 < __ext_HVar1) {
      __ext_HVar1 = __ext_Convert32bppWICBitmapSourceToHBITMAP(local_res20,p2);
    }
    if (local_res20 != (IWICBitmapSource *)0x0) {
      local_res20 = (IWICBitmapSource *)0x0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_res18 != (IWICImagingFactory *)0x0) {
    local_res18 = (IWICImagingFactory *)0x0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return __ext_HVar1;
}
// STUBBED: long __cdecl _CreateStreamOnModuleResource(HINSTANCE__ * param_1, ushort * param_2, ushort * param_3, IStream * * param_4)
// address 140068c34
long param_4_67(...) { return {}; }
// long __cdecl SaveRibbon(IUIRibbon * param_1, HKEY__ * param_2)
// address 140068e88
long param_2_222(IUIRibbon * p0, uint8_t * p1) {
  int32_t __ext_HVar1;
  int iVar2;
  LPSTREAM local_res18 [2];
  
  local_res18[0] = (LPSTREAM)(uintptr_t)((IStream *)(LPSTREAM)(uintptr_t)(0x0));
  __ext_HVar1 = CreateStreamOnHGlobal((HGLOBAL)0x0,1,local_res18);
  if (-1 < __ext_HVar1) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar2 < 0) {
      if (local_res18[0] != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      local_res18[0] = (LPSTREAM)(uintptr_t)((IStream *)(LPSTREAM)(uintptr_t)(0x0));
    }
    __ext_HVar1 = __ext_SaveRibbonData(p1,local_res18[0]);
  }
  if (local_res18[0] != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return __ext_HVar1;
}
// STUBBED: long __cdecl SaveRibbonData(HKEY__ * param_1, IStream * param_2)
// address 140068f44
long param_2_223(...) { return {}; }
// STUBBED: long __cdecl LoadRibbon(IUIRibbon * param_1, HKEY__ * param_2)
// address 140069188
long param_2_224(...) { return {}; }
// long __cdecl SetXmlDoc2ndLevelProperty(IXMLDOMDocument * param_1, ushort * param_2, tagVARIANT param_3)
// address 140069340
long param_3_129(int64_t p0, uint64_t p1, uint32_t * p2) {
  int iVar1;
  int64_t lVar2;
  int64_t local_res10;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  
  iVar1 = 0;
  local_res10 = 0;
  if (p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,__mk_addr_of(__ext__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60),&local_res10,p0,
               0xfffffffffffffffe);
  }
  if (local_res10 != 0) {
    lVar2 = __ext_Ordinal_2(L"ProhibitDTD");
    if (lVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      local_28 = *p2;
      __ext_uStack_24 = p2[1];
      __ext_uStack_20 = p2[2];
      __ext_uStack_1c = p2[3];
      local_18 = *(uint64_t *)(p2 + 4);
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10,lVar2,&local_28);
      if (iVar1 == -0x7fffbffb) {
        iVar1 = -0x3ffbfe00;
      }
      __ext_Ordinal_6(lVar2);
    }
  }
  if (local_res10 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// STUBBED: long __cdecl _CreateXmlDomDocumentFromClsid(_GUID * param_1, IXMLDOMDocument * * param_2)
// address 140069438
long param_2_225(...) { return {}; }
// STUBBED: long __cdecl XmlStringToStream(ushort * param_1, IStream * * param_2)
// address 14006957c
long param_2_226(...) { return {}; }
// int __cdecl GetFontFacePrimaryCharSetProc(tagENUMLOGFONTEXW * param_1, tagNEWTEXTMETRICW * param_2, int param_3, __int64 param_4)
// address 140069720
int param_4_68(tagENUMLOGFONTEXW * p0, tagNEWTEXTMETRICW * p1, int p2, int64_t p3) {
  *(tagNEWTEXTMETRICW *)p3 = p1[0x38];
  return 0;
}
// STUBBED: void __cdecl CharFormat2FromIPropStore(IPropertyStore * param_1, CHARFORMAT2W * param_2, int param_3)
// address 140069730
void param_3_130(...) { }
// STUBBED: void __cdecl IPropStoreFromCharFormat2(CHARFORMAT2W * param_1, IPropertyStore * param_2)
// address 140069cc4
void param_2_227(...) { }
// uint __cdecl GetNearestDPIIndex(uint * param_1, uint param_2)
// address 140069f74
uint32_t param_2_228(uint32_t * p0, uint32_t p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  void * __ext_hdc;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  
  uVar5 = 0xffffffff;
  uVar4 = 0;
  __ext_hdc = GetDC((void *)0x0);
  uVar2 = GetDeviceCaps(__ext_hdc,0x58);
  ReleaseDC((void *)0x0,__ext_hdc);
  uVar3 = 0;
  while( true ) {
    if (((uVar2 < uVar5) && (uVar1 = *p0, *p0 < uVar5)) ||
       ((uVar5 < uVar2 && ((uVar1 = *p0, uVar5 < uVar1 && (uVar1 <= uVar2)))))) {
      uVar5 = uVar1;
      uVar4 = uVar3;
    }
    if (uVar5 == uVar2) break;
    uVar3 = uVar3 + 1;
    p0 = p0 + 1;
    if (1 < uVar3) {
      return uVar4;
    }
  }
  return uVar4;
}
// STUBBED: ushort __cdecl GetBestIconResource(uint * param_1, ushort * param_2, uint param_3)
// address 14006a020
uint16_t param_3_131(...) { return {}; }
// long __cdecl LoadImageResource(HINSTANCE__ * param_1, uint param_2, HBITMAP__ * * param_3)
// address 14006a080
long param_3_132(uint8_t * p0, uint32_t p1, uint8_t ** p2) {
  IWICImagingFactory *__ext_pIVar1;
  IStream *__ext_pIVar2;
  int iVar3;
  uint8_t *__ext_pHVar4;
  IWICImagingFactory *local_res18;
  IWICBitmapSource *local_res20;
  IStream *local_48;
  uint64_t local_40;
  
  local_40 = 0xfffffffffffffffe;
  *p2 = (uint8_t *)0x0;
  local_res18 = (IWICImagingFactory *)0x0;
  iVar3 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WICImagingFactory2),(LPUNKNOWN)0x0,1,
                           (IID *)__mk_addr_of(__ext__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70),&local_res18);
  __ext_pIVar1 = local_res18;
  if (-1 < iVar3) {
    local_res20 = (IWICBitmapSource *)0x0;
    local_48 = (IStream *)0x0;
    iVar3 = __ext__CreateStreamOnModuleResource
                      (p0,(uint16_t *)(uint64_t)(p1 & 0xffff),(uint16_t *)L"Image",&local_48)
    ;
    __ext_pIVar2 = local_48;
    if (-1 < iVar3) {
      iVar3 = __ext__LoadImageWithWIC((int64_t *)__ext_pIVar1,local_48,&local_res20);
    }
    if (__ext_pIVar2 != (IStream *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    }
    if (-1 < iVar3) {
      iVar3 = __ext_ConvertWICBitmapToHBITMAP(local_res18,local_res20,p2);
    }
    if (local_res20 != (IWICBitmapSource *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (-1 < iVar3) goto LAB_14006a19b;
  }
  __ext_pHVar4 = LoadImageW(p0,(uint16_t *)(uint64_t)(p1 & 0xffff),0,0,0,0x2000);
  *p2 = __ext_pHVar4;
  if (__ext_pHVar4 != (uint8_t *)0x0) {
    iVar3 = 0;
  }
LAB_14006a19b:
  if (local_res18 != (IWICImagingFactory *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar3;
}
// long __thiscall QueryStringValue(CRegKey * this, ushort * param_1, ushort * param_2, ulong * param_3)
// address 14006a1d4
long param_3_133(CRegKey * p0, uint16_t * p1, uint16_t * p2, uint32_t * p3) {
  LSTATUS __ext_LVar1;
  long lVar2;
  uint32_t local_res8 [2];
  uint64_t local_res10;
  
  local_res10 = CONCAT44((int)((uint64_t)p1 >> 0x20),*p3 * 2);
  *p3 = 0;
  __ext_LVar1 = RegQueryValueExW(*(void * *)p0,L"QatItems",(LPDWORD)0x0,local_res8,(LPBYTE)(uintptr_t)p2,
                           (LPDWORD)(uintptr_t)&local_res10);
  if (__ext_LVar1 != 0) {
    return __ext_LVar1;
  }
  if (local_res8[0] - 1 < 2) {
    if (p2 != (uint16_t *)0x0) {
      if ((uint32_t)local_res10 == 0) {
        *p2 = 0;
      }
      else if (((local_res10 & 1) != 0) || (p2[(uint64_t)((uint32_t)local_res10 >> 1) - 1] != 0))
      goto LAB_14006a252;
    }
    *p3 = (uint32_t)local_res10 >> 1;
    lVar2 = 0;
  }
  else {
LAB_14006a252:
    lVar2 = 0xd;
  }
  return lVar2;
}
// void __thiscall ~CRegKey(CRegKey * this)
// address 14006a27c
void self_537(CRegKey * p0) {
  if (*(void * *)p0 != (void *)0x0) {
    RegCloseKey(*(void * *)p0);
    *(uint64_t *)p0 = 0;
  }
  return;
}
// void __thiscall ~CComVariant(CComVariant * this)
// address 14006a2ac
void self_538(CComVariant * p0) {
  if (*(short *)p0 == 0xfff) {
    *(uint16_t *)p0 = 8;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006a2be. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_Ordinal_9();
  return;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CApplication * this)
// address 14006a2d0
AFX_INTERFACEMAP * self_539(CApplication * p0) {
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// void * __thiscall `vector_deleting_destructor'(CApplication * this, uint param_1)
// address 14006a2e0
void * param_1_455(CApplication * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x58) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x50) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x48) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// long __thiscall Initialize(CApplication * this, IAppRibbonService * param_1, IUIRibbonService * param_2)
// address 14006a384
long param_2_229(CApplication * p0, IAppRibbonService * p1, IUIRibbonService * p2) {
  CApplication *__ext_pCVar1;
  CGenericCommandSite *__ext_this_00;
  int64_t lVar2;
  CGenericGallerySite *__ext_this_01;
  CApplication *__ext_pCVar3;
  int32_t local_38 [4];
  uint64_t local_28;
  
  local_28 = 0xfffffffffffffffe;
  *(IAppRibbonService **)(p0 + 0x60) = p1;
  *(IUIRibbonService **)(p0 + 0x68) = p2;
  __ext_pCVar3 = p0 + 0x58;
  local_38[0] = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_UIRibbonImageFromBitmapFactory),(LPUNKNOWN)0x0,1,
                                 (IID *)__mk_addr_of(__ext__GUID_18aba7f3_4c1c_4ba2_bf6c_f5c3326fa816),(void * *)__ext_pCVar3
                                );
  if (local_38[0] < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException(local_38,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
  }
  __ext_this_00 = __ext_operator_new(0x78);
  if (__ext_this_00 == (CGenericCommandSite *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = __ext_CGenericCommandSite_CGenericCommandSite
                      (__ext_this_00,*(IAppRibbonService **)(p0 + 0x60),p2,
                       *(IUIImageFromBitmap **)__ext_pCVar3);
  }
  if (lVar2 == 0) {
    local_38[1] = 0x8007000e;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException(local_38 + 1,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
  }
  lVar2 = lVar2 + 0x40;
  __ext_pCVar1 = p0 + 0x48;
  if (__ext_pCVar1 != (CApplication *)0x0) {
    if (lVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2);
    }
    if (*(int64_t *)__ext_pCVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(int64_t *)__ext_pCVar1 = lVar2;
  }
  __ext_this_01 = __ext_operator_new(0x70);
  if (__ext_this_01 == (CGenericGallerySite *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = __ext_CGenericGallerySite_CGenericGallerySite(__ext_this_01,p2,*(IUIImageFromBitmap **)__ext_pCVar3)
    ;
  }
  if (lVar2 == 0) {
    local_38[2] = 0x8007000e;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException(local_38 + 2,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
  }
  lVar2 = lVar2 + 0x40;
  __ext_pCVar3 = p0 + 0x50;
  if (__ext_pCVar3 != (CApplication *)0x0) {
    if (lVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2);
    }
    if (*(int64_t *)__ext_pCVar3 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(int64_t *)__ext_pCVar3 = lVar2;
  }
  return 0;
}
// ulong __thiscall AddRef(XGenericGallerySiteCommandHandler * this)
// address 14006a540
uint32_t self_540(XGenericGallerySiteCommandHandler * p0) {
  XGenericGallerySiteCommandHandler *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x38;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall Release(XGenericCommandSiteCommandHandler * this)
// address 14006a560
uint32_t self_541(XGenericCommandSiteCommandHandler * p0) {
  uint32_t uVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006a564. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x40));
  return uVar1;
}
// long __thiscall QueryInterface(XRibbonApplication * this, _GUID * param_1, void * * param_2)
// address 14006a580
long param_2_230(XRibbonApplication * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006a584. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x40),p1,p2);
  return uVar1;
}
// long __thiscall OnViewChanged(XRibbonApplication * this, uint param_1, UI_VIEWTYPE param_2, IUnknown * param_3, UI_VIEWVERB param_4, int param_5)
// address 14006a5a0
long param_5_18(XRibbonApplication * p0, uint32_t p1, UI_VIEWTYPE p2, IUnknown * p3, UI_VIEWVERB p4, int p5) {
  int iVar1;
  IUIRibbon *local_res8;
  uint8_t *local_18;
  uint64_t local_10;
  
  local_10 = 0xfffffffffffffffe;
  iVar1 = -0x7fffbfff;
  local_res8 = (IUIRibbon *)0x0;
  if (p4 == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p3,__mk_addr_of(__ext__GUID_803982ab_370a_4f7e_a9e7_8784036a6e26),&local_res8);
    if (iVar1 < 0) goto LAB_14006a6fe;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),local_res8);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),&local_18);
    if (iVar1 < 0) goto LAB_14006a6fe;
    iVar1 = __ext_LoadRibbon(local_res8,local_18);
  }
  else {
    if (p4 != 1) {
      if (p4 == 2) {
        p4 = 0;
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p3,__mk_addr_of(__ext__GUID_803982ab_370a_4f7e_a9e7_8784036a6e26),&local_res8);
        if (-1 < iVar1) {
          iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,&p4);
          if (-1 < iVar1) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x28),p4);
          }
        }
      }
      goto LAB_14006a6fe;
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p3,__mk_addr_of(__ext__GUID_803982ab_370a_4f7e_a9e7_8784036a6e26),&local_res8);
    if (iVar1 < 0) goto LAB_14006a6fe;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),&local_18);
    if (iVar1 < 0) goto LAB_14006a6fe;
    iVar1 = __ext_SaveRibbon(local_res8,local_18);
  }
  RegCloseKey(local_18);
LAB_14006a6fe:
  if (local_res8 != (IUIRibbon *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// long __thiscall OnCreateUICommand(XRibbonApplication * this, uint param_1, UI_COMMANDTYPE param_2, IUICommandHandler * * param_3)
// address 14006a730
long param_3_134(XRibbonApplication * p0, uint32_t p1, UI_COMMANDTYPE p2, IUICommandHandler ** p3) {
  int iVar1;
  uint64_t uVar2;
  uint32_t __ext_in_register_00000014;
  uint32_t __ext_in_register_00000084;
  
  *p3 = (IUICommandHandler *)0x0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x28),CONCAT44(__ext_in_register_00000014,p1),
                     CONCAT44(__ext_in_register_00000084,p2),p3,*(uint64_t *)(p0 + 0x18));
  if (iVar1 < 0) {
    if ((p2 - 5 < 2) || (p2 == 0xc)) {
      uVar2 = *(uint64_t *)(p0 + 0x10);
    }
    else {
      uVar2 = *(uint64_t *)(p0 + 8);
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (uVar2,__mk_addr_of(__ext__GUID_75ae0a2d_dc03_4c9f_8883_069660d0beb6),p3);
  }
  return iVar1;
}
// STUBBED: undefined __thiscall CGenericCommandSite(CGenericCommandSite * this, IAppRibbonService * param_1, IUIRibbonService * param_2, IUIImageFromBitmap * param_3)
// address 14006a7b0
CGenericCommandSite * param_3_135(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CGenericCommandSite * this, uint param_1)
// address 14006a890
void * param_1_456(...) { return {}; }
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CGenericCommandSite * this)
// address 14006a950
AFX_INTERFACEMAP * self_542(CGenericCommandSite * p0) {
  return __mk_addr_of(__ext_interfaceMap);
}
// STUBBED: long __thiscall UpdateProperty(XGenericCommandSiteCommandHandler * this, uint param_1, _tagpropertykey * param_2, tagPROPVARIANT * param_3, tagPROPVARIANT * param_4)
// address 14006a960
long param_4_69(...) { return {}; }
// void __thiscall ~CDummyCmdUI(CDummyCmdUI * this)
// address 14006b4a4
void self_543(CDummyCmdUI * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006b4a8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p0 + 0x50));
  return;
}
// long __thiscall Execute(XGenericCommandSiteCommandHandler * this, uint param_1, UI_EXECUTIONVERB param_2, _tagpropertykey * param_3, tagPROPVARIANT * param_4, IUISimplePropertySet * param_5)
// address 14006b4c0
long param_5_19(XGenericCommandSiteCommandHandler * p0, uint32_t p1, UI_EXECUTIONVERB p2, uint8_t * p3, tagPROPVARIANT * p4, IUISimplePropertySet * p5) {
  uint64_t *__ext_puVar1;
  uint32_t uVar2;
  int iVar3;
  int64_t lVar4;
  uint64_t *__ext_puVar5;
  uint64_t *__ext_puVar6;
  uint64_t *__ext_puVar7;
  uint16_t uVar8;
  AFX_EXCEPTION_LINK local_18 [16];
  
  if (p2 != 0) {
    return 0;
  }
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar4 == 0) {
    return 0;
  }
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (p1 == uVar2) {
    if (p3 == (uint8_t *)0x0) {
      return 0;
    }
    if (*(int *)(p3 + 0x10) != 0x13) {
      return 0;
    }
    if (*(int64_t *)p3 != __ext_UI_PKEY_SelectedItem) {
      return 0;
    }
    if (*(int64_t *)(p3 + 8) != __ext_DAT_1400ad4f0) {
      return 0;
    }
    iVar3 = PropVariantToUInt32WithDefault(p4,0);
    uVar2 = iVar3 + 0xe110;
    goto LAB_14006b5c0;
  }
  uVar8 = 0;
  __ext_puVar1 = *(uint64_t **)(p0 + 0x10);
  __ext_puVar5 = (uint64_t *)__ext_puVar1[1];
  __ext_puVar7 = __ext_puVar1;
  if (*(char *)((int64_t)__ext_puVar1[1] + 0x21) == '\0') {
    do {
      if (*(uint32_t *)(__ext_puVar5 + 3) < p1) {
        __ext_puVar6 = (uint64_t *)__ext_puVar5[2];
      }
      else {
        __ext_puVar6 = (uint64_t *)*__ext_puVar5;
        __ext_puVar7 = __ext_puVar5;
      }
      __ext_puVar5 = __ext_puVar6;
    } while (*(char *)((int64_t)__ext_puVar6 + 0x21) == '\0');
    if ((__ext_puVar7 == __ext_puVar1) || (p1 < *(uint32_t *)(__ext_puVar7 + 3))) goto LAB_14006b5af;
  }
  else {
LAB_14006b5af:
    __ext_puVar7 = __ext_puVar1;
  }
  if (__ext_puVar7 != __ext_puVar1) {
    uVar8 = *(uint16_t *)((int64_t)__ext_puVar7 + 0x1c);
  }
  uVar2 = (uint32_t)uVar8;
LAB_14006b5c0:
  if (uVar2 != 0) {
    __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4,uVar2,0,0,0);
    AfxTryCleanup();
  }
  return 0;
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 14006b630
AFX_MSGMAP * CRibbonBar_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CRibbonBar * this)
// address 14006b640
AFX_MSGMAP * self_544(CRibbonBar * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// void * __thiscall `scalar_deleting_destructor'(CRibbonBar * this, uint param_1)
// address 14006b650
void * param_1_457(CRibbonBar * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CRibbonBar(CRibbonBar * this)
// address 14006b6a0
void self_545(CRibbonBar * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006b6aa. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  return;
}
// CSize __thiscall CalcFixedLayout(CRibbonBar * this, int param_1, int param_2)
// address 14006b6c0
int64_t param_2_231(CRibbonBar * p0, int p1, int p2) {
  uint32_t uVar1;
  uint32_t __ext_in_register_00000014;
  
  __ext_CControlBar_CalcFixedLayout((CControlBar *)p0,p1,p2);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(CONCAT44(__ext_in_register_00000014,p1) + 4) = uVar1;
  return CONCAT44(__ext_in_register_00000014,p1);
}
// void __thiscall DoPaint(CRibbonBar * this, CDC * param_1)
// address 14006b710
void param_1_458(CRibbonBar * p0, CDC * p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006b710. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CControlBar_DoPaint((CControlBar *)p0,p1);
  return;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CSimplePropertySet * this)
// address 14006b730
AFX_INTERFACEMAP * self_546(CSimplePropertySet * p0) {
  return __mk_addr_of(__ext_interfaceMap);
}
// ulong __thiscall AddRef(XSimplePropSet * this)
// address 14006b740
uint32_t self_547(XSimplePropSet * p0) {
  XSimplePropSet *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x50;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall Release(XSimplePropSet * this)
// address 14006b760
uint32_t self_548(XSimplePropSet * p0) {
  uint32_t uVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006b764. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x58));
  return uVar1;
}
// long __thiscall QueryInterface(XSimplePropSet * this, _GUID * param_1, void * * param_2)
// address 14006b780
long param_2_232(XSimplePropSet * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006b784. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x58),p1,p2);
  return uVar1;
}
// long __thiscall GetValue(XSimplePropSet * this, _tagpropertykey * param_1, tagPROPVARIANT * param_2)
// address 14006b7a0
long param_2_233(XSimplePropSet * p0, uint8_t * p1, tagPROPVARIANT * p2) {
  char cVar1;
  uint64_t *__ext_puVar2;
  int iVar3;
  int32_t __ext_HVar4;
  uint64_t *__ext_puVar5;
  uint64_t *__ext_puVar6;
  uint64_t *__ext_puVar7;
  uint32_t local_38;
  uint32_t __ext_uStack_34;
  uint32_t __ext_uStack_30;
  uint32_t __ext_uStack_2c;
  uint64_t local_28;
  
  *(uint64_t *)p2 = 0;
  *(uint64_t *)(p2 + 8) = 0;
  *(uint64_t *)(p2 + 0x10) = 0;
  __ext_puVar2 = *(uint64_t **)(p0 + -0x10);
  cVar1 = *(char *)((int64_t)__ext_puVar2[1] + 0x49);
  __ext_puVar7 = __ext_puVar2;
  __ext_puVar6 = (uint64_t *)__ext_puVar2[1];
  while (cVar1 == '\0') {
    iVar3 = __ext_memcmp(__ext_puVar6 + 3,p1,0x10);
    if (iVar3 < 0) {
      __ext_puVar5 = (uint64_t *)__ext_puVar6[2];
      __ext_puVar6 = __ext_puVar7;
    }
    else {
      __ext_puVar5 = (uint64_t *)*__ext_puVar6;
    }
    __ext_puVar7 = __ext_puVar6;
    __ext_puVar6 = __ext_puVar5;
    cVar1 = *(char *)((int64_t)__ext_puVar5 + 0x49);
  }
  if ((__ext_puVar7 == __ext_puVar2) || (iVar3 = __ext_memcmp(p1,__ext_puVar7 + 3,0x10), iVar3 < 0)) {
    __ext_puVar7 = __ext_puVar2;
  }
  if (__ext_puVar7 == __ext_puVar2) {
    __ext_HVar4 = -0x7fffbffb;
  }
  else {
    local_38 = *(uint32_t *)(__ext_puVar7 + 6);
    __ext_uStack_34 = *(uint32_t *)((int64_t)__ext_puVar7 + 0x34);
    __ext_uStack_30 = *(uint32_t *)(__ext_puVar7 + 7);
    __ext_uStack_2c = *(uint32_t *)((int64_t)__ext_puVar7 + 0x3c);
    local_28 = __ext_puVar7[8];
    __ext_HVar4 = PropVariantCopy(p2,(PROPVARIANT *)&local_38);
  }
  return __ext_HVar4;
}
// STUBBED: undefined __thiscall CSimplePropertySet(CSimplePropertySet * this)
// address 14006b878
CSimplePropertySet * self_549(...) { return {}; }
// void * __thiscall `scalar_deleting_destructor'(CSimplePropertySet * this, uint param_1)
// address 14006b900
void * param_1_459(CSimplePropertySet * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: void __thiscall ~CSimplePropertySet(CSimplePropertySet * this)
// address 14006b940
void self_550(...) { }
// STUBBED: long __thiscall Set(CSimplePropertySet * this, _tagpropertykey * param_1, tagPROPVARIANT * param_2)
// address 14006ba04
long param_2_234(...) { return {}; }
// void __thiscall Enable(CDummyCmdUI * this, int param_1)
// address 14006c6e0
void param_1_460(CDummyCmdUI * p0, int p1) {
  *(int *)(p0 + 0x40) = p1;
  return;
}
// void __thiscall SetCheck(CDummyCmdUI * this, int param_1)
// address 14006c6f0
void param_1_461(CDummyCmdUI * p0, int p1) {
  *(uint32_t *)(p0 + 0x44) = (uint32_t)(p1 == 1);
  return;
}
// void __thiscall SetRadio(CDummyCmdUI * this, int param_1)
// address 14006c710
void param_1_462(CDummyCmdUI * p0, int p1) {
  *(int *)(p0 + 0x44) = p1;
  return;
}
// void __thiscall SetText(CDummyCmdUI * this, ushort * param_1)
// address 14006c720
void param_1_463(CDummyCmdUI * p0, uint16_t * p1) {
  *(uint32_t *)(p0 + 0x48) = 1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014006c72b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_operator=((CString *)(p0 + 0x50),p1);
  return;
}
// void __thiscall SetBitmap(CDummyCmdUI * this, HBITMAP__ * param_1)
// address 14006c740
void param_1_464(CDummyCmdUI * p0, uint8_t * p1) {
  *(uint32_t *)(p0 + 0x70) = 1;
  *(uint8_t **)(p0 + 0x78) = p1;
  return;
}
// STUBBED: undefined __thiscall CGenericGallerySite(CGenericGallerySite * this, IUIRibbonService * param_1, IUIImageFromBitmap * param_2)
// address 14006c754
CGenericGallerySite * param_2_235(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CGenericGallerySite * this, uint param_1)
// address 14006c820
void * param_1_465(...) { return {}; }
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CGenericGallerySite * this)
// address 14006c960
AFX_INTERFACEMAP * self_551(CGenericGallerySite * p0) {
  return __mk_addr_of(__ext_interfaceMap);
}
// STUBBED: long __thiscall UpdateProperty(XGenericGallerySiteCommandHandler * this, uint param_1, _tagpropertykey * param_2, tagPROPVARIANT * param_3, tagPROPVARIANT * param_4)
// address 14006c970
long param_4_70(...) { return {}; }
// long __thiscall Execute(XGenericGallerySiteCommandHandler * this, uint param_1, UI_EXECUTIONVERB param_2, _tagpropertykey * param_3, tagPROPVARIANT * param_4, IUISimplePropertySet * param_5)
// address 14006dae0
long param_5_20(XGenericGallerySiteCommandHandler * p0, uint32_t p1, UI_EXECUTIONVERB p2, uint8_t * p3, tagPROPVARIANT * p4, IUISimplePropertySet * p5) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  long lVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 0x10);
  lVar3 = 0;
  __ext_puVar2 = (uint64_t *)__ext_puVar1[1];
  __ext_puVar5 = __ext_puVar1;
  while (__ext_puVar4 = __ext_puVar2, *(char *)((int64_t)__ext_puVar4 + 0x29) == '\0') {
    if (*(uint32_t *)(__ext_puVar4 + 3) < p1) {
      __ext_puVar2 = (uint64_t *)__ext_puVar4[2];
    }
    else {
      __ext_puVar2 = (uint64_t *)*__ext_puVar4;
      __ext_puVar5 = __ext_puVar4;
    }
  }
  if ((__ext_puVar5 == __ext_puVar1) || (p1 < *(uint32_t *)(__ext_puVar5 + 3))) {
    __ext_puVar5 = __ext_puVar1;
  }
  if ((__ext_puVar5 != __ext_puVar1) && (__ext_puVar5[4] != 0)) {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar3;
}
// long __thiscall GetUnmarshalClass(FtmBase * this, _GUID * param_1, void * param_2, ulong param_3, void * param_4, ulong param_5, _GUID * param_6)
// address 14006e070
long param_6_4(FtmBase * p0, uint8_t * p1, void * p2, uint32_t p3, void * p4, uint32_t p5, uint8_t * p6) {
  long lVar1;
  
  if (*(int64_t *)(p0 + 0x18) == 0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x18),p1,p2,p3,p4,p5,p6);
  }
  return lVar1;
}
// long __thiscall GetMarshalSizeMax(FtmBase * this, _GUID * param_1, void * param_2, ulong param_3, void * param_4, ulong param_5, ulong * param_6)
// address 14006e0d0
long param_6_5(FtmBase * p0, uint8_t * p1, void * p2, uint32_t p3, void * p4, uint32_t p5, uint32_t * p6) {
  long lVar1;
  
  if (*(int64_t *)(p0 + 0x18) == 0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x18),p1,p2,p3,p4,p5,p6);
  }
  return lVar1;
}
// long __thiscall MarshalInterface(FtmBase * this, IStream * param_1, _GUID * param_2, void * param_3, ulong param_4, void * param_5, ulong param_6)
// address 14006e130
long param_6_6(FtmBase * p0, IStream * p1, uint8_t * p2, void * p3, uint32_t p4, void * p5, uint32_t p6) {
  long lVar1;
  
  if (*(int64_t *)(p0 + 0x18) == 0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x18),p1,p2,p3,p4,p5,p6);
  }
  return lVar1;
}
// long __thiscall UnmarshalInterface(FtmBase * this, IStream * param_1, _GUID * param_2, void * * param_3)
// address 14006e190
long param_3_136(FtmBase * p0, IStream * p1, uint8_t * p2, void ** p3) {
  long lVar1;
  
  if (*(int64_t *)(p0 + 0x18) == 0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall ReleaseMarshalData(FtmBase * this, IStream * param_1)
// address 14006e1c0
long param_1_466(FtmBase * p0, IStream * p1) {
  long lVar1;
  
  if (*(int64_t **)(p0 + 0x18) == (int64_t *)0x0) {
    return -0x7ff8fff2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + 0x18) + 0x38))();
  return lVar1;
}
// long __thiscall DisconnectObject(FtmBase * this, ulong param_1)
// address 14006e1f0
long param_1_467(FtmBase * p0, uint32_t p1) {
  long lVar1;
  
  if (*(int64_t **)(p0 + 0x18) == (int64_t *)0x0) {
    return -0x7ff8fff2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + 0x18) + 0x40))();
  return lVar1;
}
// STUBBED: long __cdecl IStorage_GetStorageFileFromPath(ushort * param_1, IStorageFile * * param_2)
// address 14006e214
long param_2_236(...) { return {}; }
// long __cdecl GetFileProtectionInfoSync(ushort * param_1, IFileProtectionInfo * * param_2)
// address 14006e380
long param_2_237(uint16_t * p0, IFileProtectionInfo ** p1) {
  uint8_t *__ext_pIVar1;
  long lVar2;
  int iVar3;
  uint32_t uVar4;
  int64_t lVar5;
  uint8_t **__ext_ppIVar6;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_88 [32];
  uint8_t *local_68;
  int64_t local_60;
  int64_t local_58;
  IStorageFile *local_50;
  uint8_t local_48 [24];
  uint64_t local_30;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  local_50 = (IStorageFile *)0x0;
  lVar2 = __ext_IStorage_GetStorageFileFromPath(p0,&local_50);
  if (lVar2 < 0) {
    __ext_wil_details_in1diag3_Return_Hr
              (__ext_unaff_retaddr,0x25,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp"
               ,lVar2);
  }
  else {
    local_58 = 0;
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_50,__mk_addr_of(__ext__GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30),&local_58);
    if (lVar2 < 0) {
      __ext_wil_details_in1diag3_Return_Hr
                (__ext_unaff_retaddr,0x27,
                 "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar2);
    }
    else {
      local_60 = 0;
      local_30 = 0;
      uVar4 = 0x35;
      iVar3 = WindowsCreateStringReference
                        (L"Windows.Security.EnterpriseData.FileProtectionManager",0x35,local_48,
                         &local_30);
      if (iVar3 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_Microsoft_WRL_Details_RaiseException(iVar3,uVar4);
      }
      lVar2 = RoGetActivationFactory(local_30,__mk_addr_of(__ext__GUID_5846fc9b_e613_426b_bb38_88cba1dc9adb),&local_60)
      ;
      if (lVar2 < 0) {
        __ext_wil_details_in1diag3_Return_Hr
                  (__ext_unaff_retaddr,0x29,
                   "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar2);
      }
      else {
        __ext_ppIVar6 = &local_68;
        local_68 = (uint8_t
                    *)0x0;
        lVar5 = local_58;
        lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        __ext_pIVar1 = local_68;
        if (lVar2 < 0) {
          __ext_wil_details_in1diag3_Return_Hr
                    (__ext_unaff_retaddr,0x2b,
                     "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar2);
        }
        else {
          lVar2 = __ext_WaitForCompletion
                            (local_68,(tagCOWAIT_FLAGS)lVar5,__ext_ppIVar6);
          if (-1 < lVar2) {
            lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1,p1);
          }
        }
        if (local_68 !=
            (uint8_t *)0x0)
        {
          local_68 = (uint8_t
                      *)0x0;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
      }
      if (local_60 != 0) {
        local_60 = 0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    if (local_58 != 0) {
      local_58 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_50 != (IStorageFile *)0x0) {
    local_50 = (IStorageFile *)0x0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar2;
}
// long __fastcall DetermineEdpAppModeFromFileProtectionStatus(ushort * param_1, ushort * param_2, int param_3, undefined4 * param_4)
// address 14006e584
long param_4_71(uint16_t * p0, uint16_t * p1, int p2, uint32_t * p3) {
  IFileProtectionInfo *__ext_pIVar1;
  uint8_t uVar2;
  long lVar3;
  uint64_t __ext_extraout_var;
  uint16_t *__ext_puVar4;
  uint32_t uVar5;
  void *__ext_unaff_retaddr;
  IFileProtectionInfo *local_res10;
  int local_res18 [2];
  uint64_t local_res20;
  
  *p3 = 0;
  *p1 = 0;
  local_res18[0] = p2;
  uVar2 = ProtectionPolicyManager_IsProtectionEnabled();
  if ((int)CONCAT71(__ext_extraout_var,uVar2) == 0) {
    *p3 = 5;
    return 0;
  }
  local_res10 = (IFileProtectionInfo *)0x0;
  lVar3 = __ext_GetFileProtectionInfoSync(p0,&local_res10);
  if (lVar3 < 0) {
    uVar5 = 0x36;
  }
  else {
    local_res18[0] = 0;
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10,local_res18);
    __ext_pIVar1 = local_res10;
    if (-1 < lVar3) {
      local_res20 = 0;
      if (local_res18[0] != 1) {
        if (local_res18[0] == 2) {
          *p3 = 3;
          goto LAB_14006e700;
        }
        if (local_res18[0] == 3) {
          WindowsDeleteString();
          lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1,&local_res20);
          if (lVar3 < 0) {
            uVar5 = 0x48;
          }
          else {
            __ext_puVar4 = (uint16_t *)WindowsGetStringRawBuffer(local_res20,0);
            lVar3 = __ext_StringCchCopyW(p1,0xfd,__ext_puVar4);
            if (-1 < lVar3) {
              *p3 = 2;
              goto LAB_14006e700;
            }
            uVar5 = 0x49;
          }
          __ext_wil_details_in1diag3_Return_Hr
                    (__ext_unaff_retaddr,uVar5,
                     "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar3);
          WindowsDeleteString(local_res20);
          local_res20 = 0;
          goto LAB_14006e6c8;
        }
        if (local_res18[0] != 6) {
          *p3 = 4;
          goto LAB_14006e700;
        }
      }
      *p3 = 1;
LAB_14006e700:
      WindowsDeleteString(local_res20);
      local_res20 = 0;
      if (local_res10 != (IFileProtectionInfo *)0x0) {
        local_res10 = (IFileProtectionInfo *)0x0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      return 0;
    }
    uVar5 = 0x39;
  }
  __ext_wil_details_in1diag3_Return_Hr
            (__ext_unaff_retaddr,uVar5,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",
             lVar3);
LAB_14006e6c8:
  if (local_res10 != (IFileProtectionInfo *)0x0) {
    local_res10 = (IFileProtectionInfo *)0x0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar3;
}
// long __fastcall ProtectionPolicyManager_ClearProcessUIPolicy(void)
// address 14006e748
long ProtectionPolicyManager_ClearProcessUIPolicy(void) {
  int iVar1;
  long lVar2;
  uint32_t uVar3;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_58 [32];
  int64_t local_38;
  uint8_t local_30 [24];
  uint64_t local_18;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_38 = 0;
  local_18 = 0;
  uVar3 = 0x37;
  iVar1 = WindowsCreateStringReference
                    (L"Windows.Security.EnterpriseData.ProtectionPolicyManager",0x37,local_30,
                     &local_18);
  if (iVar1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Microsoft_WRL_Details_RaiseException(iVar1,uVar3);
  }
  lVar2 = RoGetActivationFactory(local_18,__mk_addr_of(__ext__GUID_c0bffc66_8c3d_4d56_8804_c68f0ad32ec5),&local_38);
  if (lVar2 < 0) {
    __ext_wil_details_in1diag3_Return_Hr
              (__ext_unaff_retaddr,0x67,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp"
               ,lVar2);
  }
  else {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_38 != 0) {
    local_38 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar2;
}
// STUBBED: uint __fastcall FileProtectionManager_ProtectFileSync(ushort * param_1, undefined8 param_2)
// address 14006e824
uint32_t param_2_238(...) { return {}; }
// long __fastcall ClipboardServer_GetEnterpriseId(ushort * param_1)
// address 14006eaac
long param_1_468(uint16_t * p0) {
  int64_t lVar1;
  uint64_t uVar2;
  int iVar3;
  long lVar4;
  uint16_t *__ext_puVar5;
  uint32_t uVar6;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_78 [32];
  int64_t local_58;
  uint64_t local_50;
  int64_t local_48;
  int64_t local_40;
  int64_t local_38;
  uint8_t local_30 [24];
  uint64_t local_18;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  *p0 = 0;
  local_58 = 0;
  local_18 = 0;
  uVar6 = 0x2f;
  iVar3 = WindowsCreateStringReference
                    (L"Windows.ApplicationModel.DataTransfer.Clipboard",0x2f,local_30,&local_18);
  uVar2 = local_18;
  if (iVar3 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Microsoft_WRL_Details_RaiseException(iVar3,uVar6);
  }
  if (local_58 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  lVar4 = RoGetActivationFactory(uVar2,__mk_addr_of(__ext__GUID_c627e291_34e2_4963_8eed_93cbb0ea3d70),&local_58);
  if (lVar4 < 0) {
    __ext_wil_details_in1diag3_Return_Hr
              (__ext_unaff_retaddr,0x9e,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp"
               ,lVar4);
  }
  else {
    local_38 = 0;
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_58,&local_38);
    if (lVar4 < 0) {
      __ext_wil_details_in1diag3_Return_Hr
                (__ext_unaff_retaddr,0xa0,
                 "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar4);
    }
    else {
      local_40 = 0;
      lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_38,&local_40);
      if (lVar4 < 0) {
        __ext_wil_details_in1diag3_Return_Hr
                  (__ext_unaff_retaddr,0xa2,
                   "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar4);
      }
      else {
        local_48 = 0;
        lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (local_40,__mk_addr_of(__ext__GUID_db764ce5_d174_495c_84fc_1a51f6ab45d7),&local_48);
        lVar1 = local_48;
        if (lVar4 < 0) {
          __ext_wil_details_in1diag3_Return_Hr
                    (__ext_unaff_retaddr,0xa4,
                     "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar4);
        }
        else {
          WindowsDeleteString(0);
          local_50 = 0;
          lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,&local_50);
          if (lVar4 < 0) {
            __ext_wil_details_in1diag3_Return_Hr
                      (__ext_unaff_retaddr,0xa7,
                       "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar4);
          }
          else {
            __ext_puVar5 = (uint16_t *)WindowsGetStringRawBuffer(local_50,0);
            lVar4 = __ext_StringCchCopyW(p0,0xfd,__ext_puVar5);
          }
          WindowsDeleteString(local_50);
          local_50 = 0;
        }
        if (local_48 != 0) {
          local_48 = 0;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
      }
      if (local_40 != 0) {
        local_40 = 0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    if (local_38 != 0) {
      local_38 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_58 != 0) {
    local_58 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar4;
}
// STUBBED: long __fastcall ProtectionPolicyManager_RegisterForEnterpriseIdRevoked(wchar_t * param_1, undefined8 param_2, undefined8 param_3)
// address 14006ed38
long param_3_137(...) { return {}; }
// long __fastcall ProtectionPolicyManager_UnregisterForEnterpriseIdRevoked(undefined8 param_1)
// address 14006ef4c
long param_1_469(uint64_t p0) {
  uint64_t uVar1;
  int iVar2;
  long lVar3;
  uint32_t uVar4;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_58 [32];
  int64_t local_38;
  uint8_t local_30 [24];
  uint64_t local_18;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_38 = 0;
  local_18 = 0;
  uVar4 = 0x37;
  iVar2 = WindowsCreateStringReference
                    (L"Windows.Security.EnterpriseData.ProtectionPolicyManager",0x37,local_30,
                     &local_18);
  uVar1 = local_18;
  if (iVar2 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Microsoft_WRL_Details_RaiseException(iVar2,uVar4);
  }
  if (local_38 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  lVar3 = RoGetActivationFactory(uVar1,__mk_addr_of(__ext__GUID_c0bffc66_8c3d_4d56_8804_c68f0ad32ec5),&local_38);
  if (lVar3 < 0) {
    __ext_wil_details_in1diag3_Return_Hr
              (__ext_unaff_retaddr,0xca,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp"
               ,lVar3);
  }
  else {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_38,p0);
  }
  if (local_38 != 0) {
    local_38 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar3;
}
// undefined1 __fastcall ProtectionPolicyManager_IsProtectionEnabled(void)
// address 14006f054
uint8_t ProtectionPolicyManager_IsProtectionEnabled(void) {
  uint8_t uVar1;
  uint64_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint8_t __ext_auStack_68 [32];
  uint8_t local_48 [8];
  int64_t local_40;
  uint8_t local_38 [24];
  uint64_t local_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  local_40 = 0;
  local_20 = 0;
  uVar4 = 0x37;
  local_48[0] = 0;
  iVar3 = WindowsCreateStringReference
                    (L"Windows.Security.EnterpriseData.ProtectionPolicyManager",0x37,local_38,
                     &local_20);
  uVar2 = local_20;
  if (iVar3 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Microsoft_WRL_Details_RaiseException(iVar3,uVar4);
  }
  if (local_40 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  iVar3 = RoGetActivationFactory(uVar2,__mk_addr_of(__ext__GUID_b68f9a8c_39e0_4649_b2e4_070ab8a579b3),&local_40);
  if (-1 < iVar3) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_40,local_48);
  }
  uVar1 = local_48[0];
  if (local_40 != 0) {
    local_40 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return uVar1;
}
// STUBBED: long __fastcall ProtectionPolicyManager_RegisterForProtectionPolicyChanged(longlong param_1, undefined8 param_2)
// address 14006f13c
long param_2_239(...) { return {}; }
// long __fastcall ProtectionPolicyManager_UnregisterForProtectionPolicyChanged(undefined8 param_1)
// address 14006f2e4
long param_1_470(uint64_t p0) {
  uint64_t uVar1;
  int iVar2;
  long lVar3;
  uint32_t uVar4;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_58 [32];
  int64_t local_38;
  uint8_t local_30 [24];
  uint64_t local_18;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_38 = 0;
  local_18 = 0;
  uVar4 = 0x37;
  iVar2 = WindowsCreateStringReference
                    (L"Windows.Security.EnterpriseData.ProtectionPolicyManager",0x37,local_30,
                     &local_18);
  uVar1 = local_18;
  if (iVar2 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Microsoft_WRL_Details_RaiseException(iVar2,uVar4);
  }
  if (local_38 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  lVar3 = RoGetActivationFactory(uVar1,__mk_addr_of(__ext__GUID_b68f9a8c_39e0_4649_b2e4_070ab8a579b3),&local_38);
  if (lVar3 < 0) {
    __ext_wil_details_in1diag3_Return_Hr
              (__ext_unaff_retaddr,0xfd,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp"
               ,lVar3);
  }
  else {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_38,p0);
  }
  if (local_38 != 0) {
    local_38 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar3;
}
// STUBBED: long __cdecl WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile**>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile**>>(IAsyncOperation<Windows::Storage::StorageFile**> * param_1, tagCOWAIT_FLAGS param_2, void * param_3)
// address 14006f864
long param_3_138(...) { return {}; }
// STUBBED: long __cdecl WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo**>,Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::FileProtectionInfo**>>(IAsyncOperation<Windows::Security::EnterpriseData::FileProtectionInfo**> * param_1, tagCOWAIT_FLAGS param_2, void * param_3)
// address 14006fb28
long param_3_139(...) { return {}; }
// STUBBED: undefined __thiscall RecoveryData(RecoveryData * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 1400702a0
RecoveryData * param_1_471(...) { return {}; }
// int __thiscall IsOld(RecoveryData * this)
// address 1400703a4
int self_552(RecoveryData * p0) {
  int32_t __ext_LVar1;
  uint8_t __ext_auStack_58 [32];
  uint8_t local_38;
  uint8_t local_30;
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  GetSystemTime(&local_28);
  SystemTimeToFileTime(&local_28,&local_38);
  SystemTimeToFileTime((SYSTEMTIME *)(p0 + 0x50),&local_30);
  local_38 = (uint8_t)((int64_t)local_38 + -72000000000);
  __ext_LVar1 = CompareFileTime(&local_38,&local_30);
  return (uint32_t)(0 < __ext_LVar1);
}
// STUBBED: int __thiscall CleanSubKeys(RecoveryData * this, HKEY__ * param_1)
// address 14007045c
int param_1_472(...) { return {}; }
// STUBBED: int __thiscall GetKeyValues(RecoveryData * this, HKEY__ * param_1)
// address 14007078c
int param_1_473(...) { return {}; }
// STUBBED: int __thiscall Load(RecoveryData * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140070b18
int param_1_474(...) { return {}; }
// STUBBED: int __thiscall Save(RecoveryData * this)
// address 140070c48
int self_553(...) { return {}; }
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetFilenameToSave(RecoveryData * this)
// address 140070fd8
void self_554(...) { }
// STUBBED: int __thiscall IsValid(RecoveryData * this)
// address 1400711d4
int self_555(...) { return {}; }
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetOriginalFilename(RecoveryData * this)
// address 140071358
void self_556(...) { }
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetRecoveryFilename(RecoveryData * this)
// address 140071494
void self_557(...) { }
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetRecoveryKey(RecoveryData * this)
// address 1400715c8
void self_558(...) { }
// STUBBED: int __thiscall CleanUp(RecoveryData * this)
// address 1400716a0
int self_559(...) { return {}; }
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __cdecl operator+<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>(ushort * param_1, basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>,class__STL70> * param_2)
// address 1400733ec
uint16_t * param_2_240(...) { return {}; }
// STUBBED: int __thiscall StartRecovery(RecoveryHandler * this)
// address 1400734b8
int self_560(...) { return {}; }
// STUBBED: ulong __thiscall SaveRecoveryData(RecoveryHandler * this, int param_1)
// address 140073628
uint32_t param_1_475(...) { return {}; }
// ulong __cdecl s_windowsRecoveryCallback(void * param_1)
// address 140073a00
uint32_t param_1_476(void * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_SaveRecoveryData(p0,1);
  return uVar1;
}
// STUBBED: ulong __cdecl ProcessTimerThread(void * param_1)
// address 140073a10
uint32_t param_1_477(...) { return {}; }
// STUBBED: void __thiscall CleanUp(RecoveryHandler * this)
// address 140073b54
void self_561(...) { }
// STUBBED: int __thiscall IsRestart(RestartHandler * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140073c54
int param_1_478(...) { return {}; }
// STUBBED: int __thiscall RegisterRestart(RestartHandler * this)
// address 140073e84
int self_562(...) { return {}; }
// STUBBED: void __thiscall SetRestartParameter(RestartHandler * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, int param_2)
// address 140073f88
void param_2_241(...) { }
// STUBBED: void __thiscall _tokenizeW(RestartHandler * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, vector<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>,std::allocator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>>> * param_2)
// address 140073fe4
void param_2_242(...) { }
// STUBBED: void * __thiscall `vector_deleting_destructor'(basic_iostream<unsigned_short,std::char_traits<unsigned_short>> * this, uint param_1)
// address 140074420
void * param_1_479(...) { return {}; }
// STUBBED: basic_istream<unsigned_short,std::char_traits<unsigned_short>> * __cdecl operator>><unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>(basic_istream<unsigned_short,struct_std::char_traits<unsigned_short>> * param_1, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_2)
// address 1400748b8
uint8_t * param_2_243(...) { return {}; }
// void __thiscall Cleanup(CFontTableReader * this)
// address 140074be8
void self_563(CFontTableReader * p0) {
  if (*(int64_t *)(p0 + 0x10) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)p0 = 0;
  }
  if (*(int64_t *)(p0 + 8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 8) = 0;
  }
  return;
}
// STUBBED: long __thiscall Init(CFontTableReader * this, IStream * param_1)
// address 140074c50
long param_1_480(...) { return {}; }
// long __thiscall GetAttrValue(CFontTableReader * this, IXMLDOMNamedNodeMap * param_1, ushort * * param_2, ushort * param_3, uint param_4)
// address 140074e58
long param_4_72(CFontTableReader * p0, IXMLDOMNamedNodeMap * p1, uint16_t ** p2, uint16_t * p3, uint32_t p4) {
  int iVar1;
  int64_t local_res8;
  uint8_t local_28 [8];
  uint16_t *local_20;
  
  local_res8 = 0;
  __ext_Ordinal_8(local_28);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*p2,&local_res8);
  if (iVar1 == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,local_28);
    if (iVar1 == 0) {
      wcscpy_s((uint16_t *)p3,0x20,local_20);
      __ext_Ordinal_9(local_28);
    }
  }
  if (local_res8 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// STUBBED: long __thiscall SetFontInfoField(CFontTableReader * this, IXMLDOMNode * param_1, FontInfo * param_2, FieldType param_3)
// address 140074f20
long param_3_140(...) { return {}; }
// STUBBED: void __thiscall _SetFonts(CDefaultFontHelper * this, bool param_1, HWND__ * param_2, ITextServices * param_3)
// address 140075128
void param_3_141(...) { }
// undefined __thiscall CAttribute(CAttribute * this, Value * param_1)
// address 140075458
CAttribute * param_1_481(CAttribute * p0, Value * p1) {
  uint8_t *__ext_p_Var1;
  uint64_t uVar2;
  
  *(uint8_t ***)p0 = __ext_CEventPublisher_vftable;
  __ext_p_Var1 = __ext_std_list_Buynode
                     ((uint8_t *)p0
                     );
  *(uint8_t **)(p0 + 0x10) = __ext_p_Var1;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  *(uint64_t *)(p0 + 0x20) = uVar2;
  return p0;
}
// bool __thiscall SetValue(CAttribute * this, Value * param_1)
// address 1400754c4
uint8_t param_1_482(CAttribute * p0, Value * p1) {
  char cVar1;
  uint32_t local_18 [2];
  CAttribute *local_10;
  
  cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (cVar1 != '\0') {
    local_18[0] = 10;
    local_10 = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  }
  return (uint8_t)cVar1;
}
// STUBBED: long __cdecl PaintTraceLoggingRegister(void)
// address 140075530
long PaintTraceLoggingRegister(...) { return {}; }
// STUBBED: void __cdecl TraceLaunch(void)
// address 1400755dc
void TraceLaunch(...) { }
// void __cdecl TraceAppStartState(int param_1, int param_2, int param_3)
// address 1400757fc
void param_3_142(int p0, int p1, int p2) {
  uint8_t __ext_auStackY_c8 [32];
  int local_98;
  uint32_t local_94;
  int local_90 [2];
  uint8_t local_88 [2];
  int *local_68;
  uint64_t local_60;
  uint8_t *local_58;
  uint64_t local_50;
  int *local_48;
  uint64_t local_40;
  uint32_t *local_38;
  uint64_t local_30;
  int *local_28;
  uint64_t local_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  if (((4 < __ext_DAT_1400d8078) && ((__ext__DAT_1400d8088 & 0x400000000000) != 0)) &&
     ((__ext_DAT_1400d8090 & 0x400000000000) == __ext_DAT_1400d8090)) {
    local_90[1] = 1;
    local_20 = 4;
    local_94 = (uint32_t)(0 < p1);
    local_30 = 4;
    local_28 = &local_98;
    local_40 = 4;
    local_38 = &local_94;
    local_50 = 0x10;
    local_48 = local_90;
    local_58 = __mk_addr_of(__ext_DAT_1400dfdb8);
    local_68 = local_90 + 1;
    local_60 = 4;
    local_98 = p2;
    local_90[0] = p0;
    __ext__tlgWriteTransfer_EventWriteTransfer
              (0x1400d8078,__mk_addr_of(__ext_DAT_1400c0b8c),(LPCGUID)0x0,(LPCGUID)0x0,7,local_88);
  }
  return;
}
// STUBBED: void __cdecl TraceLaunchWithP(void)
// address 1400758fc
void TraceLaunchWithP(...) { }
// STUBBED: void __cdecl TraceLaunchWithPT(void)
// address 14007598c
void TraceLaunchWithPT(...) { }
// STUBBED: void __cdecl TraceLaunchWithDocument(void)
// address 140075a1c
void TraceLaunchWithDocument(...) { }
// STUBBED: void __cdecl TraceLaunchWithEmbedding(void)
// address 140075aac
void TraceLaunchWithEmbedding(...) { }
// STUBBED: void __cdecl TraceLaunchWithAutomation(void)
// address 140075b3c
void TraceLaunchWithAutomation(...) { }
// void __cdecl TraceExit(EdpTelemetryInfo * param_1)
// address 140075bcc
void param_1_483(EdpTelemetryInfo * p0) {
  uint8_t __ext_auStackY_128 [32];
  uint16_t local_f8;
  uint16_t local_f6;
  uint16_t local_f4;
  uint16_t local_f2;
  uint16_t local_f0;
  uint16_t local_ee;
  uint16_t local_ec [2];
  uint32_t local_e8 [2];
  int64_t local_e0;
  uint8_t local_d8 [2];
  uint32_t *local_b8;
  uint64_t local_b0;
  uint8_t *local_a8;
  uint64_t local_a0;
  int64_t *local_98;
  uint64_t local_90;
  uint16_t *local_88;
  uint64_t local_80;
  uint16_t *local_78;
  uint64_t local_70;
  uint16_t *local_68;
  uint64_t local_60;
  uint16_t *local_58;
  uint64_t local_50;
  uint16_t *local_48;
  uint64_t local_40;
  uint16_t *local_38;
  uint64_t local_30;
  uint16_t *local_28;
  uint64_t local_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_128;
  if (((4 < __ext_DAT_1400d8078) && ((__ext__DAT_1400d8088 & 0x400000000000) != 0)) &&
     ((__ext_DAT_1400d8090 & 0x400000000000) == __ext_DAT_1400d8090)) {
    __ext_DAT_1400dfdc8 = __ext_DAT_1400dfdc8 + 1;
    local_e8[0] = 1;
    local_f8 = *(uint16_t *)(p0 + 10);
    local_f6 = *(uint16_t *)(p0 + 8);
    local_f4 = *(uint16_t *)(p0 + 6);
    local_f2 = *(uint16_t *)(p0 + 4);
    local_f0 = *(uint16_t *)(p0 + 2);
    local_ee = *(uint16_t *)(p0 + 0xc);
    local_ec[0] = *(uint16_t *)p0;
    local_28 = &local_f8;
    local_38 = &local_f6;
    local_48 = &local_f4;
    local_58 = &local_f2;
    local_68 = &local_f0;
    local_78 = &local_ee;
    local_88 = local_ec;
    local_98 = &local_e0;
    local_a8 = __mk_addr_of(__ext_DAT_1400dfdb8);
    local_b8 = local_e8;
    local_20 = 2;
    local_30 = 2;
    local_40 = 2;
    local_50 = 2;
    local_60 = 2;
    local_70 = 2;
    local_80 = 2;
    local_90 = 8;
    local_a0 = 0x10;
    local_b0 = 4;
    local_e0 = __ext_DAT_1400dfdc8;
    __ext__tlgWriteTransfer_EventWriteTransfer
              (0x1400d8078,__mk_addr_of(__ext_DAT_1400c08ff),(LPCGUID)0x0,(LPCGUID)0x0,0xc,local_d8);
  }
  return;
}
// STUBBED: void __cdecl TraceActivate(void)
// address 140075d80
void TraceActivate(...) { }
// STUBBED: void __cdecl TraceDeactivate(void)
// address 140075e10
void TraceDeactivate(...) { }
// STUBBED: void __cdecl TraceCut(void)
// address 140075ea0
void TraceCut(...) { }
// STUBBED: void __cdecl TraceCopy(void)
// address 140075f30
void TraceCopy(...) { }
// STUBBED: void __cdecl TracePaste(void)
// address 140075fc0
void TracePaste(...) { }
// STUBBED: void __cdecl TraceDrawStart(uint param_1)
// address 140076050
void param_1_484(...) { }
// STUBBED: void __cdecl TraceShapeStart(uint param_1)
// address 1400760f0
void param_1_485(...) { }
// STUBBED: void __cdecl TraceSelectStart(void)
// address 140076190
void TraceSelectStart(...) { }
// STUBBED: void __cdecl TraceTextStart(void)
// address 140076220
void TraceTextStart(...) { }
// STUBBED: void __cdecl TraceImageRotate(void)
// address 1400762b0
void TraceImageRotate(...) { }
// STUBBED: void __cdecl TraceFileOpen(uint param_1)
// address 140076340
void param_1_486(...) { }
// STUBBED: void __cdecl TraceFileNew(void)
// address 1400763e0
void TraceFileNew(...) { }
// STUBBED: void __cdecl TraceFileSave(uint param_1)
// address 140076470
void param_1_487(...) { }
// STUBBED: void __cdecl TraceFileSaveAs(uint param_1)
// address 140076510
void param_1_488(...) { }
// STUBBED: void __cdecl TraceResize(void)
// address 1400765b0
void TraceResize(...) { }
// STUBBED: void __cdecl TraceSkew(int param_1)
// address 140076640
void param_1_489(...) { }
// STUBBED: void __cdecl TraceDelete(void)
// address 1400766dc
void TraceDelete(...) { }
// STUBBED: void __cdecl TraceCrop(void)
// address 14007676c
void TraceCrop(...) { }
// STUBBED: void __cdecl TraceUndo(ushort * param_1)
// address 1400767fc
void param_1_490(...) { }
// STUBBED: void __cdecl TraceRedo(void)
// address 140076898
void TraceRedo(...) { }
// STUBBED: void __cdecl TraceSendMail(void)
// address 140076928
void TraceSendMail(...) { }
// STUBBED: void __cdecl TraceNewFromScanner(void)
// address 1400769b8
void TraceNewFromScanner(...) { }
// STUBBED: void __cdecl TracePrint(void)
// address 140076a48
void TracePrint(...) { }
// STUBBED: void __cdecl TracePrintSetup(void)
// address 140076ad8
void TracePrintSetup(...) { }
// STUBBED: void __cdecl TracePrintPreview(void)
// address 140076b68
void TracePrintPreview(...) { }