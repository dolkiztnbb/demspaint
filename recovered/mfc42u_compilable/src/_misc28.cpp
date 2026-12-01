#include "recovered.h"
// original compilation unit: _misc28.cpp
// int __thiscall GetDisplayString(CFontHolder * this, CString * param_1)
// address 1800c46f0
int param_1_1588(CFontHolder * p0, CString * p1) {
  int iVar1;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  
                    /* 0xc46f0  3170   */
  iVar1 = __ext__LoadStringW_CString__QEAAHI_Z((void *)p1,0xfe1e,__ext_in_R8,__ext_in_R9D);
  return iVar1;
}
// IFontDisp * __thiscall GetFontDispatch(CFontHolder * this)
// address 1800c4710
IFontDisp * self_1781(CFontHolder * p0) {
  IFontDisp *__ext_pIVar1;
  IFontDisp *local_res8 [4];
  
                    /* 0xc4710  3290   */
  local_res8[0] = (IFontDisp *)0x0;
  __ext_pIVar1 = (IFontDisp *)0x0;
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)p0,__mk_addr_of(__ext_IID_IFontDisp),local_res8);
    __ext_pIVar1 = local_res8[0];
  }
  return __ext_pIVar1;
}
// HFONT__ * __thiscall GetFontHandle(CFontHolder * this, long param_1, long param_2)
// address 1800c4750
uint8_t * param_2_2047(CFontHolder * p0, long p1, long p2) {
  int iVar1;
  uint32_t __ext_in_register_00000014;
  uint8_t *local_res8 [4];
  
                    /* 0xc4750  3291   */
  local_res8[0] = (uint8_t *)0x0;
  if (*(int64_t *)p0 != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)p0,CONCAT44(__ext_in_register_00000014,p1));
    if (-1 < iVar1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,local_res8);
    }
  }
  return local_res8[0];
}
// HFONT__ * __thiscall GetFontHandle(CFontHolder * this)
// address 1800c47b0
uint8_t * self_1782(CFontHolder * p0) {
  uint8_t *__ext_pHVar1;
  
                    /* 0xc47b0  3292   */
  __ext_pHVar1 = __ext_GetFontHandle(p0,__ext_DAT_18014931c,0x9ec);
  return __ext_pHVar1;
}
// void __thiscall InitializeFont(CFontHolder * this, tagFONTDESC * param_1, IDispatch * param_2)
// address 1800c47d0
void param_2_2048(CFontHolder * p0, tagFONTDESC * p1, IDispatch * p2) {
  int iVar1;
  tagFONTDESC *__ext_ptVar2;
  IFont *local_res18;
  uint64_t local_res20;
  
                    /* 0xc47d0  4208   */
  __ext_ReleaseFont(p0);
  local_res18 = (IFont *)0x0;
  if ((p2 == (IDispatch *)0x0) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,__mk_addr_of(__ext_IID_IFont),&local_res20), iVar1 < 0)) {
    __ext_ptVar2 = __mk_addr_of(__ext__afxFontDescDefault);
    if (p1 != (tagFONTDESC *)0x0) {
      __ext_ptVar2 = p1;
    }
    iVar1 = __ext_Ordinal_420(__ext_ptVar2,__mk_addr_of(__ext_IID_IFont),&local_res18);
    if (iVar1 < 0) {
      local_res18 = (IFont *)0x0;
    }
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,&local_res18);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_res18 != (IFont *)0x0) {
    __ext_SetFont(p0,local_res18);
  }
  return;
}
// void __thiscall QueryTextMetrics(CFontHolder * this, tagTEXTMETRICW * param_1)
// address 1800c48a0
void param_1_1589(CFontHolder * p0, tagTEXTMETRICW * p1) {
                    /* 0xc48a0  5798   */
  if (*(int64_t **)p0 == (int64_t *)0x0) {
    p1->tmHeight = 0;
    p1->tmAscent = 0;
    p1->tmDescent = 0;
    p1->tmInternalLeading = 0;
    p1->tmExternalLeading = 0;
    p1->tmAveCharWidth = 0;
    p1->tmMaxCharWidth = 0;
    p1->tmWeight = 0;
    p1->tmOverhang = 0;
    p1->tmDigitizedAspectX = 0;
    p1->tmDigitizedAspectY = 0;
    p1->tmFirstChar = L'\0';
    p1->tmLastChar = L'\0';
    p1->tmDefaultChar = L'\0';
    p1->tmBreakChar = L'\0';
    p1->tmItalic = '\0';
    p1->tmUnderlined = '\0';
    p1->tmStruckOut = '\0';
    p1->tmPitchAndFamily = '\0';
    *(uint32_t *)&p1->tmCharSet = 0;
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)p0 + 0xb8))();
  return;
}
// void __thiscall ReleaseFont(CFontHolder * this)
// address 1800c48e0
void self_1783(CFontHolder * p0) {
                    /* 0xc48e0  5895   */
  if ((*(IUnknown **)p0 != (IUnknown *)0x0) && (*(IUnknown **)(p0 + 0x10) != (IUnknown *)0x0)) {
    __ext_AfxConnectionUnadvise
              (*(IUnknown **)p0,(uint8_t *)__mk_addr_of(__ext_IID_IPropertyNotifySink),*(IUnknown **)(p0 + 0x10),0,
               *(uint32_t *)(p0 + 8));
  }
  __ext__AfxRelease((IUnknown **)p0);
  return;
}
// CFont * __thiscall Select(CFontHolder * this, CDC * param_1, long param_2, long param_3)
// address 1800c4930
CFont * param_3_500(CFontHolder * p0, CDC * p1, long p2, long p3) {
  void * hdc;
  uint8_t *h;
  HGDIOBJ __ext_pvVar1;
  CGdiObject *__ext_pCVar2;
  void * __ext_hdc_00;
  
                    /* 0xc4930  6121   */
  if ((*(int64_t *)p0 == 0) || (h = __ext_GetFontHandle(p0,p2,p3), h == (uint8_t *)0x0)) {
    return (CFont *)0x0;
  }
  hdc = *(void * *)(p1 + 0x10);
  __ext_hdc_00 = *(void * *)(p1 + 8);
  if ((hdc != __ext_hdc_00) && (hdc != (void *)0x0)) {
    __ext_SelectObject(hdc,h);
    __ext_hdc_00 = *(void * *)(p1 + 8);
  }
  __ext_pvVar1 = __ext_SelectObject(__ext_hdc_00,h);
  __ext_pCVar2 = __ext_CGdiObject_FromHandle(__ext_pvVar1);
  return (CFont *)__ext_pCVar2;
}
// void __thiscall SetFont(CFontHolder * this, IFont * param_1)
// address 1800c49b0
void param_1_1590(CFontHolder * p0, IFont * p1) {
                    /* 0xc49b0  6353   */
  if (*(int64_t *)p0 != 0) {
    __ext_ReleaseFont(p0);
  }
  *(IFont **)p0 = p1;
  if (*(IUnknown **)(p0 + 0x10) != (IUnknown *)0x0) {
    __ext_AfxConnectionAdvise((IUnknown *)p1,(uint8_t *)__mk_addr_of(__ext_IID_IPropertyNotifySink),
                        *(IUnknown **)(p0 + 0x10),0,(uint32_t *)(p0 + 8));
  }
  return;
}
// int __cdecl _AfxIsSameFont(CFontHolder * param_1, tagFONTDESC * param_2, IFontDisp * param_3)
// address 1800c4a04
int param_3_501(CFontHolder * p0, tagFONTDESC * p1, IFontDisp * p2) {
  short sVar1;
  short sVar2;
  int iVar3;
  uint32_t uVar4;
  tagFONTDESC *__ext_ptVar5;
  short local_res8;
  uint64_t __ext_uStackX_a;
  int local_res20 [2];
  int64_t local_38;
  short *local_30;
  uint64_t local_28;
  
  local_28 = 0xfffffffffffffffe;
  uVar4 = 0;
  if (*(int64_t *)p0 == 0) {
    uVar4 = 0;
  }
  else if (p2 == (IFontDisp *)0x0) {
    __ext_ptVar5 = __mk_addr_of(__ext__afxFontDescDefault);
    if (p1 != (tagFONTDESC *)0x0) {
      __ext_ptVar5 = p1;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)p0,local_res20);
    if ((((local_res20[0] == *(int *)(__ext_ptVar5 + 0x1c)) &&
         ((*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,local_res20),
         local_res20[0] == *(int *)(__ext_ptVar5 + 0x20))) &&
        ((*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,local_res20),
        local_res20[0] == *(int *)(__ext_ptVar5 + 0x24))) &&
       ((((*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,&local_res8),
         local_res8 == *(short *)(__ext_ptVar5 + 0x1a) &&
         ((*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,&local_res8),
         local_res8 == *(short *)(__ext_ptVar5 + 0x18))) &&
        ((*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,&local_res8),
        CONCAT62(__ext_uStackX_a,local_res8) == *(int64_t *)(__ext_ptVar5 + 0x10))))) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,&local_res8);
      __ext_CString_CString((CString *)&local_30,(uint16_t *)CONCAT62(__ext_uStackX_a,local_res8));
      __ext_CString_CString((CString *)&local_38,*(uint16_t **)(__ext_ptVar5 + 8));
      local_38 = local_38 - (int64_t)local_30;
      do {
        sVar1 = *local_30;
        sVar2 = *(short *)((int64_t)local_30 + local_38);
        if (sVar1 != sVar2) break;
        local_30 = local_30 + 1;
      } while (sVar2 != 0);
      uVar4 = (uint32_t)(sVar1 == sVar2);
      __ext_Ordinal_6(CONCAT62(__ext_uStackX_a,local_res8));
      __ext_CString_CString((CString *)&local_38);
      __ext_CString_CString((CString *)&local_30);
    }
  }
  else {
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,__mk_addr_of(__ext_IID_IFont),&local_res8);
    if (-1 < iVar3) {
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (CONCAT62(__ext_uStackX_a,local_res8),*(uint64_t *)p0);
      uVar4 = (uint32_t)(iVar3 == 0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return uVar4;
}
// undefined __thiscall _AFXCTL_UIACTIVE_INFO(_AFXCTL_UIACTIVE_INFO * this, HMENU__ * param_1, IOleInPlaceFrame * param_2)
// address 1800c4c00
uint8_t * param_2_2050(uint8_t * p0, uint8_t * p1, IOleInPlaceFrame * p2) {
  int iVar1;
  void * __ext_pHVar2;
  HOLEMENU __ext_pvVar3;
  void * __ext_hmenuCombined;
  
                    /* 0xc4c00  280   */
  __ext_hmenuCombined = (void *)0x0;
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  if (p1 != (uint8_t *)0x0) {
    if (p2 == (IOleInPlaceFrame *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_pHVar2 = __ext_CreateMenu();
    *(void * *)(p0 + 0x18) = __ext_pHVar2;
    if (__ext_pHVar2 == (void *)0x0) {
      return p0;
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,__ext_pHVar2,p0);
    if (iVar1 == 0) {
      __ext_AfxMergeMenus(*(uint8_t **)(p0 + 0x18),p1,(long *)p0,1,0);
      __ext_hmenuCombined = *(void * *)(p0 + 0x18);
    }
    else {
      __ext_DestroyMenu(*(uint8_t **)(p0 + 0x18));
      *(uint64_t *)(p0 + 0x18) = 0;
    }
  }
  __ext_pvVar3 = __ext_OleCreateMenuDescriptor(__ext_hmenuCombined,(LPOLEMENUGROUPWIDTHS)p0);
  *(HOLEMENU *)(p0 + 0x20) = __ext_pvVar3;
  return p0;
}
// void __thiscall ~_AFXCTL_UIACTIVE_INFO(_AFXCTL_UIACTIVE_INFO * this)
// address 1800c4ce0
void self_1784(uint8_t * p0) {
                    /* 0xc4ce0  808   */
  if (*(void * *)(p0 + 0x18) != (void *)0x0) {
    __ext_DestroyMenu(*(void * *)(p0 + 0x18));
  }
  if (*(HOLEMENU *)(p0 + 0x20) != (HOLEMENU)0x0) {
    __ext_OleDestroyMenuDescriptor(*(HOLEMENU *)(p0 + 0x20));
  }
  return;
}
// void __thiscall AddFrameLevelUI(COleControl * this)
// address 1800c4d20
void self_1785(COleControl * p0) {
  int64_t lVar1;
  
                    /* 0xc4d20  1345   */
  lVar1 = *(int64_t *)(p0 + 0x140);
  if (lVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x1a0),*(uint64_t *)(lVar1 + 0x18),
               *(uint64_t *)(lVar1 + 0x20),*(uint64_t *)(p0 + 0x40));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return;
}
// ulong __thiscall AddRef(XOleInPlaceActiveObject * this)
// address 1800c4d80
uint32_t self_1786(XOleInPlaceActiveObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x220));
  return uVar1;
}
// ulong __thiscall AddRef(XOleInPlaceObject * this)
// address 1800c4da0
uint32_t self_1787(XOleInPlaceObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x218));
  return uVar1;
}
// int __thiscall BuildSharedMenu(COleControl * this)
// address 1800c4dc0
int self_1788(COleControl * p0) {
  int iVar1;
  uint8_t *__ext_this_00;
  int64_t lVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0xc4dc0  1701   */
  iVar1 = 0;
  if (*(int64_t *)(p0 + 0x140) == 0) {
    if ((*(uint32_t *)(p0 + 0xf8) & 0x20000) == 0) {
      __ext_pHVar3 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      __ext_pHVar3 = (uint8_t *)0x0;
    }
    __ext_this_00 = __ext_operator_new(0x28);
    if (__ext_this_00 == (uint8_t *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = __ext_AFXCTL_UIACTIVE_INFO_AFXCTL_UIACTIVE_INFO
                        (__ext_this_00,__ext_pHVar3,*(IOleInPlaceFrame **)(p0 + 0x1a0));
    }
    *(int64_t *)(p0 + 0x140) = lVar2;
    if ((lVar2 != 0) && (*(int64_t *)(lVar2 + 0x20) != 0)) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall DestroySharedMenu(COleControl * this)
// address 1800c4eb0
void self_1789(COleControl * p0) {
  uint8_t *__ext_this_00;
  uint8_t *__ext_pHVar1;
  
                    /* 0xc4eb0  2450   */
  if (*(int64_t *)(p0 + 0x140) != 0) {
    if (*(int64_t *)(*(int64_t *)(p0 + 0x140) + 0x18) != 0) {
      __ext_pHVar1 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (__ext_pHVar1 != (uint8_t *)0x0) {
        __ext_AfxUnmergeMenus(*(uint8_t **)(*(int64_t *)(p0 + 0x140) + 0x18),__ext_pHVar1,(uint8_t *)0x0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(p0 + 0x1a0),*(uint64_t *)(*(int64_t *)(p0 + 0x140) + 0x18)
                  );
      }
    }
    __ext_this_00 = *(uint8_t **)(p0 + 0x140);
    if (__ext_this_00 != (uint8_t *)0x0) {
      __ext_AFXCTL_UIACTIVE_INFO_AFXCTL_UIACTIVE_INFO(__ext_this_00);
      __ext_free(__ext_this_00);
    }
    *(uint64_t *)(p0 + 0x140) = 0;
  }
  return;
}
// void __thiscall ForwardActivationMsg(COleControl * this, tagMSG * param_1)
// address 1800c4f60
void param_1_1591(COleControl * p0, tagMSG * p1) {
  uint32_t __ext_Msg;
  int iVar1;
  int64_t __ext_lParam;
  POINT local_res8;
  void * local_res10;
  
                    /* 0xc4f60  2860   */
  __ext_Msg = p1->message;
  __ext_lParam = p1->lParam;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400000) == 0) {
    if (__ext_Msg - 0x200 < 10) {
      local_res8 = p1->pt;
      __ext_ScreenToClient(*(void * *)(p0 + 0x40),&local_res8);
      __ext_lParam = (int64_t)CONCAT22((uint16_t)local_res8.y,(uint16_t)local_res8.x);
    }
    __ext_SendMessageW(*(void * *)(p0 + 0x40),__ext_Msg,p1->wParam,__ext_lParam);
  }
  else {
    if (__ext_Msg - 0x200 < 10) {
      local_res8 = p1->pt;
      local_res10 = (void *)0x0;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),&local_res10);
      if (-1 < iVar1) {
        __ext_ScreenToClient(local_res10,&local_res8);
        __ext_lParam = (int64_t)CONCAT22((uint16_t)local_res8.y,(uint16_t)local_res8.x);
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_Msg,p1->wParam,__ext_lParam,0);
  }
  return;
}
// long __thiscall GetWindow(XOleInPlaceActiveObject * this, HWND__ * * param_1)
// address 1800c5070
long param_1_1592(XOleInPlaceActiveObject * p0, uint8_t ** p1) {
  long lVar1;
  
                    /* 0xc5070  4107   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall GetWindow(XOleInPlaceObject * this, HWND__ * * param_1)
// address 1800c5090
long param_1_1593(XOleInPlaceObject * p0, uint8_t ** p1) {
  uint8_t *__ext_pHVar1;
  XOleInPlaceObject *__ext_pXVar2;
  
                    /* 0xc5090  4110   */
  if ((*(uint32_t *)(p0 + -0x120) & 0x400) == 0) {
    __ext_pHVar1 = (uint8_t *)0x0;
  }
  else {
    __ext_pXVar2 = p0 + -0x218;
    if (*(XOleInPlaceObject **)(p0 + -0x130) != (XOleInPlaceObject *)0x0) {
      __ext_pXVar2 = *(XOleInPlaceObject **)(p0 + -0x130);
    }
    __ext_pHVar1 = *(uint8_t **)(__ext_pXVar2 + 0x40);
  }
  *p1 = __ext_pHVar1;
  return ~-(uint32_t)(__ext_pHVar1 != (uint8_t *)0x0) & 0x80004005;
}
// long __thiscall InPlaceDeactivate(XOleInPlaceObject * this)
// address 1800c50e0
long self_1790(XOleInPlaceObject * p0) {
  XOleInPlaceObject *__ext_pXVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc50e0  4229   */
  __ext_pXVar1 = p0 + -0x218;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1e0));
  uVar2 = *(uint32_t *)(p0 + -0x120);
  if ((uVar2 >> 10 & 1) != 0) {
    uVar3 = uVar2 & 0xfffffbff;
    *(uint32_t *)(p0 + -0x120) = uVar3;
    if ((uVar2 >> 0xb & 1) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      uVar3 = *(uint32_t *)(p0 + -0x120);
    }
    if ((uVar3 >> 0x15 & 1) != 0) {
      uVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1);
      if ((uVar4 & 8) != 0) {
        if ((*(uint32_t *)(p0 + -0x120) & 0x400000) == 0) {
          __ext_UpdateWindow(*(void * *)(p0 + -0x1d8));
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1);
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0xa0),1);
        goto LAB_1800c51c9;
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
LAB_1800c51c9:
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall OnActivateInPlace(COleControl * this, int param_1, tagMSG * param_2)
// address 1800c51f0
long param_2_2053(COleControl * p0, int p1, tagMSG * p2) {
  COleControl *__ext_pCVar1;
  tagRECT *__ext_ptVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint8_t __ext_BVar6;
  long lVar7;
  void * __ext_pHVar8;
  uint64_t uVar9;
  CWnd *__ext_pCVar10;
  COleControl *__ext_pCVar11;
  uint8_t __ext_auStackY_a8 [32];
  uint64_t local_68;
  tagRECT local_60;
  tagRECT local_50;
  uint64_t local_40;
  
                    /* 0xc51f0  4683   */
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  uVar4 = *(uint32_t *)(p0 + 0xf8);
  if ((uVar4 >> 0xd & 1) != 0) {
    __ext_pHVar8 = __ext_SetActiveWindow(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar8);
    uVar4 = 5;
    goto LAB_1800c524e;
  }
  __ext_pCVar1 = p0 + 0x178;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    if (*(int64_t *)(p0 + 0x170) == 0) {
      return -0x7fff0001;
    }
    uVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (((uVar9 & 0x10) == 0) ||
       (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(uint64_t *)(p0 + 0x170),__mk_addr_of(__ext_IID_IOleInPlaceSiteWindowless),__ext_pCVar1),
       iVar3 < 0)) {
      uVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if (((uVar9 & 8) == 0) ||
         (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                            (*(uint64_t *)(p0 + 0x170),__mk_addr_of(__ext_IID_IOleInPlaceSiteEx),__ext_pCVar1), iVar3 < 0
         )) {
        iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(uint64_t *)(p0 + 0x170),__mk_addr_of(__ext_IID_IOleInPlaceSite),__ext_pCVar1);
        if (iVar3 < 0) {
          *(int64_t *)__ext_pCVar1 = 0;
          return -0x7fffbffb;
        }
        *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xffdfffff;
      }
      else {
        *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 0x200000;
      }
    }
    else {
      *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 0x600000;
    }
    uVar4 = *(uint32_t *)(p0 + 0xf8);
  }
  if ((((uVar4 >> 10 & 1) != 0) && (p1 == 0)) || ((uVar4 >> 0xb & 1) != 0)) {
    __ext_pCVar11 = p0;
    if (*(COleControl **)(p0 + 0xe8) != (COleControl *)0x0) {
      __ext_pCVar11 = *(COleControl **)(p0 + 0xe8);
    }
    if (((__ext_pCVar11 != (COleControl *)0x0) &&
        (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)__ext_pCVar1,&local_60), -1 < iVar3))
       && (__ext_pHVar8 = __ext_GetParent(*(void * *)(__ext_pCVar11 + 0x40)),
          (void *)CONCAT44(local_60.top,local_60.left) == __ext_pHVar8)) {
      __ext_SetWindowPos(*(void * *)(__ext_pCVar11 + 0x40),(void *)0x0,0,0,0,0,0x57);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xb8,0);
      return 0;
    }
  }
  if (((*(uint32_t *)(p0 + 0xf8) & 0x400000) != 0) &&
     (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar3 != 0)) {
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xffbfffff;
  }
  if ((*(int64_t *)__ext_pCVar1 == 0) || (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar3 != 0))
  {
    lVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,p2);
    return lVar7;
  }
  uVar4 = *(uint32_t *)(p0 + 0xf8);
  if ((uVar4 >> 10 & 1) == 0) {
    if ((uVar4 >> 0x15 & 1) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)__ext_pCVar1,&local_60,uVar4 >> 0x16 & 1);
      uVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if ((uVar9 & 8) != 0) {
        *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xff7fffff;
        *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | (local_60.left & 1U) << 0x17;
      }
    }
  }
  local_68 = 0;
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)__ext_pCVar1,&local_68);
  if (iVar3 < 0) {
LAB_1800c56e5:
    __ext__AfxRelease((IUnknown **)(p0 + 0x1a0));
    __ext__AfxRelease((IUnknown **)(p0 + 0x1c8));
    return -0x7fffbffb;
  }
  __ext_pCVar11 = p0 + 0x1a0;
  *(uint32_t *)(p0 + 0x1a8) = 0x20;
  __ext__AfxRelease((IUnknown **)__ext_pCVar11);
  __ext__AfxRelease((IUnknown **)(p0 + 0x1c8));
  __ext_ptVar2 = (tagRECT *)(p0 + 0xb8);
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)__ext_pCVar1,__ext_pCVar11,p0 + 0x1c8,__ext_ptVar2);
  if (iVar3 < 0) goto LAB_1800c56e5;
  if ((*(uint32_t *)(p0 + 0xf8) >> 0x16 & 1) == 0) {
    __ext__GetClippingCoordinates(__ext_ptVar2,&local_60,&local_50,(tagPOINT *)(p0 + 0xd8));
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68,__ext_ptVar2,&local_50);
    uVar4 = (iVar3 << 10 ^ *(uint32_t *)(p0 + 0xf8)) & 0x400 ^ *(uint32_t *)(p0 + 0xf8);
  }
  else {
    uVar4 = *(uint32_t *)(p0 + 0xf8) | 0x400;
  }
  *(uint32_t *)(p0 + 0xf8) = uVar4;
  if ((uVar4 & 0x400) == 0) goto LAB_1800c56e5;
  if (p1 == 0) {
LAB_1800c56b9:
    if (*(int64_t *)(p0 + 0x40) == 0) goto LAB_1800c56bf;
LAB_1800c56cb:
    if (p2 != (tagMSG *)0x0) {
      __ext_ForwardActivationMsg(p0,p2);
    }
  }
  else {
    if (((uVar4 >> 0x15 & 1) != 0) && (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar3 != 0)
       ) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)__ext_pCVar1,0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 0x800;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(IUnknown **)__ext_pCVar11,p0 + 0x220,0);
    if (*(int64_t *)(p0 + 0x1c8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x1c8),p0 + 0x220,0);
    }
    if (*(int64_t *)(p0 + 0x40) != 0) {
      iVar3 = __ext_AmbientShowGrabHandles(p0);
      iVar5 = __ext_AmbientShowHatching(p0);
      if ((iVar3 != 0) || (iVar5 != 0)) {
        __ext_CreateTracker(p0,iVar3,iVar5,&local_60);
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (p1 == -1) goto LAB_1800c56b9;
    if (*(int64_t *)(p0 + 0x40) != 0) {
      __ext_pCVar10 = __ext_GetFocus(p0);
      __ext_pHVar8 = (void *)0x0;
      if (__ext_pCVar10 != (CWnd *)0x0) {
        __ext_pHVar8 = *(void * *)(__ext_pCVar10 + 0x40);
      }
      __ext_BVar6 = __ext_IsChild(*(void * *)(p0 + 0x40),__ext_pHVar8);
      if (__ext_BVar6 == 0) {
        __ext_SetFocus(p0);
      }
      goto LAB_1800c56b9;
    }
LAB_1800c56bf:
    if ((*(uint32_t *)(p0 + 0xf8) & 0x400000) != 0) goto LAB_1800c56cb;
  }
  uVar4 = 7;
LAB_1800c524e:
  __ext_SendAdvise(p0,uVar4);
  return 0;
}
// long __thiscall OnDocWindowActivate(XOleInPlaceActiveObject * this, int param_1)
// address 1800c5750
long param_1_1594(XOleInPlaceActiveObject * p0, int p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc5750  4871   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1e8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x220);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// STUBBED: int __thiscall OnSetObjectRects(COleControl * this, tagRECT * param_1, tagRECT * param_2)
// address 1800c57d0
int param_2_2054(...) { return {}; }
// void __thiscall OnShowToolBars(COleControl * this)
// address 1800c5960
void self_1791(COleControl * p0) {
                    /* 0xc5960  5434   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x1a0),0);
  return;
}
// long __thiscall QueryInterface(XOleInPlaceActiveObject * this, _GUID * param_1, void * * param_2)
// address 1800c5980
long param_2_2055(XOleInPlaceActiveObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x220),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleInPlaceObject * this, _GUID * param_1, void * * param_2)
// address 1800c59a0
long param_2_2056(XOleInPlaceObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x218),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XOleInPlaceActiveObject * this)
// address 1800c59c0
uint32_t self_1792(XOleInPlaceActiveObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x220));
  return uVar1;
}
// ulong __thiscall Release(XOleInPlaceObject * this)
// address 1800c59e0
uint32_t self_1793(XOleInPlaceObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x218));
  return uVar1;
}
// void __thiscall RemoveFrameLevelUI(COleControl * this)
// address 1800c5a00
void self_1794(COleControl * p0) {
                    /* 0xc5a00  5946   */
  if (*(int64_t *)(p0 + 0x140) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (*(int64_t *)(*(int64_t *)(p0 + 0x140) + 0x18) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// long __thiscall SetObjectRects(XOleInPlaceObject * this, tagRECT * param_1, tagRECT * param_2)
// address 1800c5a60
long param_2_2057(XOleInPlaceObject * p0, tagRECT * p1, tagRECT * p2) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc5a60  6434   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1e0));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x218,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return ~-(uint32_t)(iVar1 != 0) & 0x80004005;
}
// long __thiscall TranslateAcceleratorW(XOleInPlaceActiveObject * this, tagMSG * param_1)
// address 1800c5ae0
long param_1_1595(XOleInPlaceActiveObject * p0, tagMSG * p1) {
  short sVar1;
  int iVar2;
  long lVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc5ae0  6697   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1e8));
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x220,p1);
  lVar3 = 0;
  if ((iVar2 == 0) && (lVar3 = 1, *(int64_t *)(p0 + -0xa0) != 0)) {
    sVar1 = __ext__AfxShiftState();
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0xa0),p1,(int)sVar1)
    ;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// long __thiscall UIDeactivate(XOleInPlaceObject * this)
// address 1800c5b80
long self_1795(XOleInPlaceObject * p0) {
  COleControl *__ext_this_00;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc5b80  6711   */
  __ext_this_00 = (COleControl *)(p0 + -0x218);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1e0));
  *(uint32_t *)(p0 + -0x120) = *(uint32_t *)(p0 + -0x120) & 0xffffefff;
  if ((*(uint32_t *)(p0 + -0x120) & 0x800) != 0) {
    __ext_DestroyTracker(__ext_this_00);
    *(uint32_t *)(p0 + -0x120) = *(uint32_t *)(p0 + -0x120) & 0xfffff7ff;
    if (*(int64_t *)(p0 + -0x50) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x50),0,0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x78),0,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0xa0),0);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __cdecl _GetClippingCoordinates(tagRECT * param_1, tagRECT * param_2, tagRECT * param_3, tagPOINT * param_4)
// address 1800c5c54
void param_4_493(tagRECT * p0, tagRECT * p1, tagRECT * p2, tagPOINT * p3) {
  uint8_t __ext_BVar1;
  int iVar2;
  int iVar3;
  int32_t __ext_LVar4;
  int32_t __ext_LVar5;
  
  __ext_LVar4 = 0;
  __ext_LVar5 = 0;
  if (p1 != (tagRECT *)0x0) {
    __ext_BVar1 = __ext_IsRectEmpty(p1);
    if (__ext_BVar1 == 0) {
      __ext_IntersectRect(p2,p0,p1);
      __ext_LVar4 = p1->left;
      __ext_LVar5 = p1->top;
      goto LAB_1800c5ccd;
    }
  }
  __ext_CopyRect(p2,p0);
LAB_1800c5ccd:
  iVar3 = p0->left - __ext_LVar4;
  iVar2 = 0;
  if (iVar3 < 1) {
    iVar2 = iVar3;
  }
  p3->x = iVar2;
  iVar3 = p0->top - __ext_LVar5;
  iVar2 = 0;
  if (iVar3 < 1) {
    iVar2 = iVar3;
  }
  p3->y = iVar2;
  return;
}
// int __cdecl AfxVerifyLicFile(HINSTANCE__ * param_1, ushort * param_2, ushort * param_3, uint param_4)
// address 1800c5d20
int param_4_494(uint8_t * p0, uint16_t * p1, uint16_t * p2, uint32_t p3) {
  void *__ext__Buf2;
  int64_t lVar1;
  int64_t lVar2;
  uint32_t __ext_DVar3;
  int iVar4;
  uint16_t *__ext_pwVar5;
  uint64_t uVar6;
  uint32_t uVar7;
  uint8_t *__ext_puVar8;
  uint64_t uVar9;
  uint64_t uVar10;
  uint32_t uVar11;
  uint64_t __ext_uStack_2c0;
  uint8_t __ext_auStack_2b8 [32];
  uint32_t local_298 [2];
  uint64_t local_290;
  CFile local_280 [40];
  uint16_t local_258 [264];
  uint64_t local_48;
  
                    /* 0xc5d20  1580   */
  local_290 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)local_298;
  uVar7 = 0;
  local_298[0] = 0;
  __ext_uStack_2c0 = 0x1800c5d71;
  __ext_DVar3 = __ext_GetModuleFileNameW(p0,local_258,0x104);
  if ((__ext_DVar3 != 0) && (__ext_DVar3 != 0x104)) {
    __ext_uStack_2c0 = 0x1800c5d94;
    __ext_pwVar5 = __ext_wcsrchr(local_258,L'\\');
    __ext_pwVar5 = __ext_pwVar5 + 1;
    if ((p1 != (uint16_t *)0x0) && ((p2 != (uint16_t *)0x0 && (local_258 < __ext_pwVar5)))) {
      uVar9 = 0x104 - ((int64_t)__ext_pwVar5 - (int64_t)local_258 >> 1);
      uVar10 = 0xffffffffffffffff;
      uVar6 = 0xffffffffffffffff;
      do {
        uVar6 = uVar6 + 1;
      } while (p1[uVar6] != 0);
      if (uVar6 < uVar9) {
        __ext_uStack_2c0 = 0x1800c5df3;
        __ext_wcscpy_s(__ext_pwVar5,uVar9,(uint16_t *)p1);
        __ext_uStack_2c0 = 0x1800c5e09;
        __ext_CFile_CFile(local_280,(uint16_t *)local_258,0);
        uVar6 = (uint64_t)p3;
        if (p3 == 0xffffffff) {
          do {
            uVar10 = uVar10 + 1;
          } while (p2[uVar10] != 0);
          uVar6 = uVar10;
        }
        uVar11 = (int)uVar6 * 2 + 1;
        uVar6 = (uint64_t)uVar11 + 0xf;
        if (uVar6 <= uVar11) {
          uVar6 = 0xffffffffffffff0;
        }
        __ext_uStack_2c0 = 0x1800c5e4c;
        lVar1 = -(uVar6 & 0xfffffffffffffff0);
        *(uint64_t *)(__ext_auStack_2b8 + lVar1 + -8) = 0x1800c5e5f;
        iVar4 = __ext__wcstombsz((char *)((int64_t)local_298 + lVar1),p2,uVar11);
        __ext_puVar8 = __ext_auStack_2b8 + lVar1;
        if (iVar4 != 0) {
          uVar9 = (uint64_t)(iVar4 - 1U);
          uVar6 = uVar9 + 0xf;
          if (uVar6 <= uVar9) {
            uVar6 = 0xffffffffffffff0;
          }
          *(uint64_t *)(__ext_auStack_2b8 + lVar1 + -8) = 0x1800c5e81;
          lVar2 = -(uVar6 & 0xfffffffffffffff0);
          __ext_puVar8 = __ext_auStack_2b8 + lVar2 + lVar1;
          __ext__Buf2 = (void *)((int64_t)local_298 + lVar2 + lVar1);
          *(uint64_t *)(__ext_auStack_2b8 + lVar2 + lVar1 + -8) = 0x1800c5e95;
          __ext_CFile_Read(local_280,__ext__Buf2,iVar4 - 1U);
          *(uint64_t *)(__ext_auStack_2b8 + lVar2 + lVar1 + -8) = 0x1800c5ea3;
          iVar4 = __ext_memcmp((char *)((int64_t)local_298 + lVar1),__ext__Buf2,uVar9);
          uVar7 = (uint32_t)(iVar4 == 0);
          local_298[0] = uVar7;
        }
        *(uint64_t *)(__ext_puVar8 + -8) = 0x1800c5eb9;
        __ext_CFile_CFile(local_280);
        goto LAB_1800c5ec5;
      }
    }
  }
  __ext_puVar8 = __ext_auStack_2b8;
  uVar7 = 0;
LAB_1800c5ec5:
  *(uint64_t *)(__ext_puVar8 + -8) = 0x1800c5ed4;
  return uVar7;
}
// undefined __thiscall CConnectionPoint(CConnectionPoint * this)
// address 1800c5f20
CConnectionPoint * self_1796(CConnectionPoint * p0) {
                    /* 0xc5f20  320   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x58) = __ext_XConnPt_vftable;
  return p0;
}
// undefined __thiscall CEnumConnPoints(CEnumConnPoints * this, void * param_1, uint param_2)
// address 1800c5f60
CEnumConnPoints * param_2_2060(CEnumConnPoints * p0, void * p1, uint32_t p2) {
                    /* 0xc5f60  361   */
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0,8,p1,p2,1);
  *(uint32_t *)(p0 + 0x70) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CEnumConnections(CEnumConnections * this, void * param_1, uint param_2)
// address 1800c5fa0
CEnumConnections * param_2_2061(CEnumConnections * p0, void * p1, uint32_t p2) {
                    /* 0xc5fa0  360   */
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0,0x10,p1,p2,1);
  *(uint32_t *)(p0 + 0x70) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall COleConnPtContainer(COleConnPtContainer * this)
// address 1800c5fe0
COleConnPtContainer * self_1797(COleConnPtContainer * p0) {
                    /* 0xc5fe0  454   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XConnPt(XConnPt * this)
// address 1800c6000
XConnPt * self_1798(XConnPt * p0) {
                    /* 0xc6000  736   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CConnectionPoint(CConnectionPoint * this)
// address 1800c6020
void self_1799(CConnectionPoint * p0) {
  IUnknown *__ext_pIVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t *local_res8 [4];
  uint64_t uVar2;
  
                    /* 0xc6020  836   */
  uVar2 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  local_res8[0] = __ext_GetStartPosition(p0);
  while (local_res8[0] != (uint8_t *)0x0) {
    __ext_pIVar1 = __ext_GetNextConnection(p0,local_res8);
    if (__ext_pIVar1 != (IUnknown *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
    }
  }
  if (*(int64_t *)(p0 + 0x50) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x50),1,__ext_in_R8,__ext_in_R9,uVar2);
  }
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void __thiscall ~CEnumConnPoints(CEnumConnPoints * this)
// address 1800c60b0
void self_1800(CEnumConnPoints * p0) {
  int64_t lVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0xc60b0  871   */
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar3 = 0;
  if ((*(int64_t *)(p0 + 0x48) == 0) &&
     (lVar1 = *(int64_t *)(p0 + 0x50), *(int *)(p0 + 0x5c) != 0)) {
    do {
      __ext__AfxRelease((IUnknown **)(lVar1 + uVar3 * 8));
      uVar2 = (int)uVar3 + 1;
      uVar3 = (uint64_t)uVar2;
    } while (uVar2 < *(uint32_t *)(p0 + 0x5c));
  }
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0);
  return;
}
// void __thiscall ~CEnumConnections(CEnumConnections * this)
// address 1800c6120
void self_1801(CEnumConnections * p0) {
  int64_t lVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0xc6120  870   */
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar3 = 0;
  if ((*(int64_t *)(p0 + 0x48) == 0) &&
     (lVar1 = *(int64_t *)(p0 + 0x50), *(int *)(p0 + 0x5c) != 0)) {
    do {
      __ext__AfxRelease((IUnknown **)(uVar3 * 0x10 + lVar1));
      uVar2 = (int)uVar3 + 1;
      uVar3 = (uint64_t)uVar2;
    } while (uVar2 < *(uint32_t *)(p0 + 0x5c));
  }
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CEnumConnPoints * this, uint param_1)
// address 1800c6190
void * param_1_1596(CEnumConnPoints * p0, uint32_t p1) {
  ~CEnumConnPoints(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CEnumConnections * this, uint param_1)
// address 1800c61d0
void * param_1_1597(CEnumConnections * p0, uint32_t p1) {
  ~CEnumConnections(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// STUBBED: void __thiscall AddConnPoint(CEnumConnPoints * this, IConnectionPoint * param_1)
// address 1800c6210
void param_1_1598(...) { }
// STUBBED: void __thiscall AddConnection(CEnumConnections * this, tagCONNECTDATA * param_1)
// address 1800c62d0
void param_1_1599(...) { }
// ulong __thiscall AddRef(COleConnPtContainer * this)
// address 1800c63a0
uint32_t self_1802(COleConnPtContainer * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x30));
  return uVar1;
}
// ulong __thiscall AddRef(XConnPt * this)
// address 1800c63b0
uint32_t self_1803(XConnPt * p0) {
  XConnPt *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x50;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// long __thiscall Advise(XConnPt * this, IUnknown * param_1, ulong * param_2)
// address 1800c63d0
long param_2_2062(XConnPt * p0, IUnknown * p1, uint32_t * p2) {
  CConnectionPoint *__ext_this_00;
  long lVar1;
  int iVar2;
  int iVar3;
  void *__ext_pvVar4;
  CPtrArray *__ext_this_01;
  
                    /* 0xc63d0  1393   */
  __ext_this_00 = (CConnectionPoint *)(p0 + -0x58);
  if (p1 == (IUnknown *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    if ((-1 < iVar2) && (iVar3 = __ext_GetConnectionCount(__ext_this_00), iVar3 == iVar2)) {
      return -0x7ffbfdff;
    }
    __ext_pvVar4 = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
    if (__ext_pvVar4 == (void *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      if ((*(int64_t *)(p0 + -0x10) == 0) && (*(int64_t *)(p0 + -8) == 0)) {
        *(void **)(p0 + -0x10) = __ext_pvVar4;
      }
      else {
        __ext_this_01 = *(CPtrArray **)(p0 + -8);
        if (__ext_this_01 == (CPtrArray *)0x0) {
          __ext_CreateConnectionArray(__ext_this_00);
          __ext_this_01 = *(CPtrArray **)(p0 + -8);
        }
        __ext_CPtrArray_SetAtGrow(__ext_this_01,*(int64_t *)(__ext_this_01 + 0x10),__ext_pvVar4);
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
      if (p2 != (uint32_t *)0x0) {
        *p2 = (uint32_t)__ext_pvVar4;
      }
      lVar1 = 0;
    }
  }
  return lVar1;
}
// void __thiscall CreateConnectionArray(CConnectionPoint * this)
// address 1800c64c0
void self_1804(CConnectionPoint * p0) {
  CPtrArray *__ext_this_00;
  
                    /* 0xc64c0  2150   */
  __ext_this_00 = __ext_operator_new(0x28);
  if (__ext_this_00 != (CPtrArray *)0x0) {
    *(uint64_t *)(__ext_this_00 + 8) = 0;
    *(uint64_t *)(__ext_this_00 + 0x20) = 0;
    *(uint64_t *)(__ext_this_00 + 0x18) = 0;
    *(uint64_t *)(__ext_this_00 + 0x10) = 0;
    *(uint8_t ***)__ext_this_00 = __ext_CPtrArray_vftable;
  }
  *(CPtrArray **)(p0 + 0x50) = __ext_this_00;
  if (*(void **)(p0 + 0x48) != (void *)0x0) {
    __ext_CPtrArray_SetAtGrow(__ext_this_00,*(int64_t *)(__ext_this_00 + 0x10),*(void **)(p0 + 0x48));
    *(uint64_t *)(p0 + 0x48) = 0;
  }
  return;
}
// void __thiscall EnableConnections(CCmdTarget * this)
// address 1800c6530
void self_1805(CCmdTarget * p0) {
                    /* 0xc6530  2642   */
  *(uint8_t ***)(p0 + 0x30) = __ext_COleConnPtContainer_vftable;
  return;
}
// long __thiscall EnumConnectionPoints(COleConnPtContainer * this, IEnumConnectionPoints * * param_1)
// address 1800c6550
long param_1_1600(COleConnPtContainer * p0, IEnumConnectionPoints ** p1) {
  int iVar1;
  CEnumConnPoints *__ext_pCVar2;
  CObject *__ext_pCVar3;
  int64_t *__ext_plVar4;
  IEnumConnectionPoints *__ext_pIVar5;
  int64_t *__ext_plVar6;
  uint8_t **local_60;
  uint64_t local_58;
  int64_t local_50;
  uint64_t local_48;
  uint64_t local_40;
  
                    /* 0xc6550  2684   */
  __ext_pIVar5 = (IEnumConnectionPoints *)0x0;
  __ext_pCVar2 = __ext_operator_new(0x78);
  if (__ext_pCVar2 == (CEnumConnPoints *)0x0) {
    __ext_pCVar2 = (CEnumConnPoints *)0x0;
  }
  else {
    __ext_pCVar2 = (CEnumConnPoints *)__ext_CEnumConnPoints_CEnumConnPoints(__ext_pCVar2,(void *)0x0,0);
  }
  local_60 = __ext_CPtrArray_vftable;
  local_58 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x30,&local_60);
  if (iVar1 != 0) {
    for (iVar1 = 0; iVar1 < local_50; iVar1 = iVar1 + 1) {
      __ext_pCVar3 = __ext_CObArray_GetAt((CObArray *)&local_60,(int64_t)iVar1);
      __ext_CEnumConnPoints_AddConnPoint(__ext_pCVar2,(IConnectionPoint *)__ext_pCVar3);
    }
  }
  __ext_plVar4 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x30);
  while (__ext_plVar4 != (int64_t *)0x0) {
    for (__ext_plVar6 = (int64_t *)__ext_plVar4[1]; *__ext_plVar6 != 0; __ext_plVar6 = __ext_plVar6 + 2) {
      __ext_CEnumConnPoints_AddConnPoint(__ext_pCVar2,(IConnectionPoint *)(p0 + __ext_plVar6[1] + 0x28));
    }
    if (*__ext_plVar4 == 0) break;
    __ext_plVar4 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CPtrArray_CPtrArray((CPtrArray *)&local_60);
  if (__ext_pCVar2 != (CEnumConnPoints *)0x0) {
    __ext_pIVar5 = (IEnumConnectionPoints *)(__ext_pCVar2 + 0x68);
  }
  *p1 = __ext_pIVar5;
  return ~-(uint32_t)(__ext_pCVar2 != (CEnumConnPoints *)0x0) & 0x80040200;
}
// long __thiscall EnumConnections(XConnPt * this, IEnumConnections * * param_1)
// address 1800c6710
long param_1_1601(XConnPt * p0, IEnumConnections ** p1) {
  CObject *__ext_pCVar1;
  int64_t lVar2;
  CEnumConnections *__ext_pCVar3;
  IEnumConnections *__ext_pIVar4;
  int iVar5;
  CObject *local_50;
  uint32_t local_48;
  uint64_t local_40;
  int64_t local_38;
  
                    /* 0xc6710  2685   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + -0x20));
  __ext_pIVar4 = (IEnumConnections *)0x0;
  __ext_pCVar3 = __ext_operator_new(0x78);
  if (__ext_pCVar3 == (CEnumConnections *)0x0) {
    __ext_pCVar3 = (CEnumConnections *)0x0;
  }
  else {
    __ext_pCVar3 = (CEnumConnections *)__ext_CEnumConnections_CEnumConnections(__ext_pCVar3,(void *)0x0,0);
  }
  __ext_pCVar1 = *(CObject **)(p0 + -0x10);
  if (__ext_pCVar1 != (CObject *)0x0) {
    local_48 = SUB84(__ext_pCVar1,0);
    local_50 = __ext_pCVar1;
    __ext_CEnumConnections_AddConnection(__ext_pCVar3,(tagCONNECTDATA *)&local_50);
  }
  if (*(int64_t *)(p0 + -8) != 0) {
    lVar2 = *(int64_t *)(*(int64_t *)(p0 + -8) + 0x10);
    for (iVar5 = 0; iVar5 < lVar2; iVar5 = iVar5 + 1) {
      local_50 = __ext_CObArray_GetAt(*(CObArray **)(p0 + -8),(int64_t)iVar5);
      local_48 = SUB84(local_50,0);
      __ext_CEnumConnections_AddConnection(__ext_pCVar3,(tagCONNECTDATA *)&local_50);
    }
  }
  if (__ext_pCVar3 != (CEnumConnections *)0x0) {
    __ext_pIVar4 = (IEnumConnections *)(__ext_pCVar3 + 0x68);
  }
  *p1 = __ext_pIVar4;
  *(uint64_t *)(local_38 + 8) = local_40;
  return ~-(uint32_t)(__ext_pCVar3 != (CEnumConnections *)0x0) & 0x8007000e;
}
// STUBBED: long __thiscall FindConnectionPoint(COleConnPtContainer * this, _GUID * param_1, IConnectionPoint * * param_2)
// address 1800c6890
long param_2_2069(...) { return {}; }
// int __thiscall GetConnectionCount(CConnectionPoint * this)
// address 1800c6960
int self_1806(CConnectionPoint * p0) {
                    /* 0xc6960  3048   */
  if (*(int64_t *)(p0 + 0x48) != 0) {
    return 1;
  }
  if (*(int64_t *)(p0 + 0x50) == 0) {
    return 0;
  }
  return *(int *)(*(int64_t *)(p0 + 0x50) + 0x10);
}
// STUBBED: long __thiscall GetConnectionInterface(XConnPt * this, _GUID * param_1)
// address 1800c6990
long param_1_1602(...) { return {}; }
// long __thiscall GetConnectionPointContainer(XConnPt * this, IConnectionPointContainer * * param_1)
// address 1800c69d0
long param_1_1603(XConnPt * p0, IConnectionPointContainer ** p1) {
  IConnectionPointContainer *__ext_pIVar1;
  
                    /* 0xc69d0  3054   */
  __ext_pIVar1 = (IConnectionPointContainer *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *p1 = __ext_pIVar1;
  return ~-(uint32_t)(__ext_pIVar1 != (IConnectionPointContainer *)0x0) & 0x80004005;
}
// CPtrArray * __thiscall GetConnections(CConnectionPoint * this)
// address 1800c6a10
CPtrArray * self_1807(CConnectionPoint * p0) {
  CPtrArray *__ext_pCVar1;
  
                    /* 0xc6a10  3055   */
  __ext_pCVar1 = *(CPtrArray **)(p0 + 0x50);
  if (__ext_pCVar1 == (CPtrArray *)0x0) {
    __ext_CreateConnectionArray(p0);
    __ext_pCVar1 = *(CPtrArray **)(p0 + 0x50);
  }
  return __ext_pCVar1;
}
// IConnectionPointContainer * __thiscall GetContainer(CConnectionPoint * this)
// address 1800c6a40
IConnectionPointContainer * self_1808(CConnectionPoint * p0) {
  IConnectionPointContainer *local_res8 [4];
  
                    /* 0xc6a40  3056   */
  local_res8[0] = (IConnectionPointContainer *)0x0;
  __ext_CCmdTarget_ExternalQueryInterface
            ((CCmdTarget *)(p0 + -*(int64_t *)(p0 + 0x40)),__mk_addr_of(__ext_IID_IConnectionPointContainer),
             local_res8);
  return local_res8[0];
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CEnumConnPoints * this)
// address 1800c6a70
AFX_INTERFACEMAP * self_1809(CEnumConnPoints * p0) {
                    /* 0xc6a70  3369   */
  return __mk_addr_of(__ext_interfaceMap);
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CEnumConnections * this)
// address 1800c6a80
AFX_INTERFACEMAP * self_1810(CEnumConnections * p0) {
                    /* 0xc6a80  3368   */
  return __mk_addr_of(__ext_interfaceMap);
}
// IUnknown * __thiscall GetNextConnection(CConnectionPoint * this, __POSITION * * param_1)
// address 1800c6a90
IUnknown * param_1_1604(CConnectionPoint * p0, uint8_t ** p1) {
  uint8_t *__ext_p_Var1;
  CObject *__ext_pCVar2;
  CObArray *__ext_this_00;
  
                    /* 0xc6a90  3587   */
  __ext_p_Var1 = *p1;
  if (__ext_p_Var1 == (uint8_t *)0xffffffffffffffff) {
    *p1 = (uint8_t *)0x0;
    return *(IUnknown **)(p0 + 0x48);
  }
  *p1 = __ext_p_Var1 + 1;
  __ext_this_00 = *(CObArray **)(p0 + 0x50);
  if (*(int64_t *)(__ext_this_00 + 0x10) < (int64_t)(__ext_p_Var1 + 1)) {
    *p1 = (uint8_t *)0x0;
    __ext_this_00 = *(CObArray **)(p0 + 0x50);
  }
  __ext_pCVar2 = __ext_CObArray_GetAt(__ext_this_00,(int64_t)((int)__ext_p_Var1 + -1));
  return (IUnknown *)__ext_pCVar2;
}
// __POSITION * __thiscall GetStartPosition(CConnectionPoint * this)
// address 1800c6ad0
uint8_t * self_1811(CConnectionPoint * p0) {
                    /* 0xc6ad0  3991   */
  if (*(int64_t *)(p0 + 0x48) != 0) {
    return (uint8_t *)0xffffffffffffffff;
  }
  if ((*(int64_t *)(p0 + 0x50) == 0) || (*(int64_t *)(*(int64_t *)(p0 + 0x50) + 0x10) == 0))
  {
    return (uint8_t *)0x0;
  }
  return (uint8_t *)__mk_addr_of(__ext_DAT_00000001);
}
// CEnumArray * __thiscall OnClone(CEnumConnections * this)
// address 1800c6b00
CEnumArray * self_1812(CEnumConnections * p0) {
  CEnumConnections *__ext_this_00;
  CEnumArray *__ext_pCVar1;
  
                    /* 0xc6b00  4756   */
  __ext_this_00 = __ext_operator_new(0x78);
  if (__ext_this_00 == (CEnumConnections *)0x0) {
    __ext_pCVar1 = (CEnumArray *)0x0;
  }
  else {
    __ext_pCVar1 = (CEnumArray *)CEnumConnections(__ext_this_00,*(void **)(p0 + 0x50),*(uint32_t *)(p0 + 0x5c));
  }
  *(uint32_t *)(__ext_pCVar1 + 0x60) = 0;
  *(uint32_t *)(__ext_pCVar1 + 0x58) = *(uint32_t *)(p0 + 0x58);
  return __ext_pCVar1;
}
// long __thiscall QueryInterface(COleConnPtContainer * this, _GUID * param_1, void * * param_2)
// address 1800c6b70
long param_2_2071(COleConnPtContainer * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x30),p1,p2);
  return uVar1;
}
// STUBBED: long __thiscall QueryInterface(XConnPt * this, _GUID * param_1, void * * param_2)
// address 1800c6b80
long param_2_2072(...) { return {}; }
// IUnknown * __thiscall QuerySinkInterface(CConnectionPoint * this, IUnknown * param_1)
// address 1800c6bf0
IUnknown * param_1_1605(CConnectionPoint * p0, IUnknown * p1) {
  uint64_t uVar1;
  IUnknown *local_res8;
  
                    /* 0xc6bf0  5793   */
  local_res8 = (IUnknown *)0x0;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar1,&local_res8);
  return local_res8;
}
// ulong __thiscall Release(COleConnPtContainer * this)
// address 1800c6c50
uint32_t self_1813(COleConnPtContainer * p0) {
  uint32_t uVar1;
  
                    /* 0xc6c50  5879   */
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x30));
  return uVar1;
}
// ulong __thiscall Release(XConnPt * this)
// address 1800c6c60
uint32_t self_1814(XConnPt * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x58));
  return uVar1;
}
// long __thiscall Unadvise(XConnPt * this, ulong param_1)
// address 1800c6c70
long param_1_1606(XConnPt * p0, uint32_t p1) {
  int64_t lVar1;
  CObject *__ext_pCVar2;
  int iVar3;
  int64_t __ext__Var4;
  
                    /* 0xc6c70  6715   */
  iVar3 = 0;
  if (*(int64_t *)(p0 + -0x10) == 0) {
    if ((*(int64_t *)(p0 + -8) != 0) &&
       (lVar1 = *(int64_t *)(*(int64_t *)(p0 + -8) + 0x10), 0 < lVar1)) {
      __ext__Var4 = 0;
      do {
        __ext_pCVar2 = __ext_CObArray_GetAt(*(CObArray **)(p0 + -8),__ext__Var4);
        if ((uint32_t)__ext_pCVar2 == p1) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
          __ext_CObArray_RemoveAt(*(CObArray **)(p0 + -8),__ext__Var4,1);
          goto LAB_1800c6cb0;
        }
        iVar3 = iVar3 + 1;
        __ext__Var4 = (int64_t)iVar3;
      } while (__ext__Var4 < lVar1);
    }
  }
  else if ((uint32_t)*(int64_t *)(p0 + -0x10) == p1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + -0x10) = 0;
LAB_1800c6cb0:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x58,0);
    return 0;
  }
  return -0x7ffbfe00;
}
// ulong __thiscall AddRef(XOleObject * this)
// address 1800c6d50
uint32_t self_1815(XOleObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x200));
  return uVar1;
}
// long __thiscall Advise(XOleObject * this, IAdviseSink * param_1, ulong * param_2)
// address 1800c6d70
long param_2_2073(XOleObject * p0, IAdviseSink * p1, uint32_t * p2) {
  XOleObject *__ext_ppOAHolder;
  int32_t __ext_HVar1;
  long lVar2;
  
                    /* 0xc6d70  1395   */
  __ext_ppOAHolder = p0 + -0x78;
  if ((*(LPOLEADVISEHOLDER *)__ext_ppOAHolder == (LPOLEADVISEHOLDER)0x0) &&
     (__ext_HVar1 = __ext_CreateOleAdviseHolder((LPOLEADVISEHOLDER *)__ext_ppOAHolder), __ext_HVar1 < 0)) {
    return __ext_HVar1;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(LPOLEADVISEHOLDER *)__ext_ppOAHolder,p1,p2);
  return lVar2;
}
// long __thiscall Close(XOleObject * this, ulong param_1)
// address 1800c6dd0
long param_1_1607(XOleObject * p0, uint32_t p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc6dd0  1998   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x200,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// STUBBED: long __thiscall DoVerb(XOleObject * this, long param_1, tagMSG * param_2, IOleClientSite * param_3, long param_4, HWND__ * param_5, tagRECT * param_6)
// address 1800c6e30
long param_6_47(...) { return {}; }
// long __thiscall EnumAdvise(XOleObject * this, IEnumSTATDATA * * param_1)
// address 1800c7060
long param_1_1608(XOleObject * p0, IEnumSTATDATA ** p1) {
  long lVar1;
  
                    /* 0xc7060  2679   */
  if (*(int64_t **)(p0 + -0x78) == (int64_t *)0x0) {
    return -0x7fffbffb;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + -0x78) + 0x28))();
  return lVar1;
}
// long __thiscall EnumVerbs(XOleObject * this, IEnumOLEVERB * * param_1)
// address 1800c7090
long param_1_1609(XOleObject * p0, IEnumOLEVERB ** p1) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc7090  2701   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c8));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x200,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return ~-(uint32_t)(iVar1 != 0) & 0x80040180;
}
// long __thiscall GetClientSite(XOleObject * this, IOleClientSite * * param_1)
// address 1800c7100
long param_1_1610(XOleObject * p0, IOleClientSite ** p1) {
  IOleClientSite *__ext_pIVar1;
  
                    /* 0xc7100  3026   */
  __ext_pIVar1 = *(IOleClientSite **)(p0 + -0x90);
  *p1 = __ext_pIVar1;
  if (__ext_pIVar1 != (IOleClientSite *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
  }
  return ~-(uint32_t)(__ext_pIVar1 != (IOleClientSite *)0x0) & 0x80004005;
}
// long __thiscall GetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 1800c7140
long param_2_2075(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
                    /* 0xc7140  3239   */
  if ((p1 & 1) == 0) {
    return -0x7fffbfff;
  }
  p2->cx = *(int32_t *)(p0 + -0x120);
  p2->cy = *(int32_t *)(p0 + -0x11c);
  return 0;
}
// long __thiscall GetMiscStatus(XOleObject * this, ulong param_1, ulong * param_2)
// address 1800c7170
long param_2_2076(XOleObject * p0, uint32_t p1, uint32_t * p2) {
  uint32_t uVar1;
  
                    /* 0xc7170  3548   */
  if (p1 == 1) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    uVar1 = 0;
  }
  *p2 = uVar1;
  return 0;
}
// long __thiscall GetUserClassID(XOleObject * this, _GUID * param_1)
// address 1800c71b0
long param_1_1611(XOleObject * p0, uint8_t * p1) {
  long lVar1;
  
                    /* 0xc71b0  4087   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// void __thiscall GetUserType(COleControl * this, ushort * param_1)
// address 1800c71d0
void param_1_1612(COleControl * p0, uint16_t * p1) {
  uint32_t uVar1;
  
                    /* 0xc71d0  4091   */
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *p1 = 0;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_AfxLoadString(uVar1,p1,0x100);
  return;
}
// long __thiscall GetUserType(XOleObject * this, ulong param_1, ushort * * param_2)
// address 1800c7250
long param_2_2078(XOleObject * p0, uint32_t p1, uint16_t ** p2) {
  uint16_t *__ext_puVar1;
  uint8_t __ext_auStack_248 [32];
  uint64_t local_228;
  int64_t local_220;
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0xc7250  4093   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_228,*(AFX_MODULE_STATE **)(p0 + -0x1c8));
  __ext_COleControl_GetUserType((COleControl *)(p0 + -0x200),local_218);
  __ext_puVar1 = __ext_AfxAllocTaskWideString(local_218);
  *p2 = __ext_puVar1;
  *(uint64_t *)(local_220 + 8) = local_228;
  return 0;
}
// void __thiscall OnClose(COleControl * this, ulong param_1)
// address 1800c72e0
void param_1_1613(COleControl * p0, uint32_t p1) {
                    /* 0xc72e0  4761   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (((p1 & 0xfffffffd) == 0) && (((uint8_t)p0[0xf8] & 4) != 0)) {
    __ext_SendAdvise(p0,3);
    __ext_SendAdvise(p0,0);
  }
  return;
}
// int __thiscall OnDoVerb(COleControl * this, long param_1, tagMSG * param_2, HWND__ * param_3, tagRECT * param_4)
// address 1800c7350
int param_4_495(COleControl * p0, long p1, tagMSG * p2, uint8_t * p3, tagRECT * p4) {
  int iVar1;
  int64_t lVar2;
  AFX_MSGMAP_ENTRY *__ext_pAVar3;
  uint64_t *__ext_puStackX_8;
  
  __ext_pAVar3 = (AFX_MSGMAP_ENTRY *)0x0;
  iVar1 = -1;
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar2 != 0) {
    do {
      if (__ext_pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) goto LAB_1800a2ec0;
      __ext_pAVar3 = *(AFX_MSGMAP_ENTRY **)(lVar2 + 8);
      if (p1 < 0) {
        __ext_pAVar3 = __ext_AfxFindMessageEntry(__ext_pAVar3,0xc002,0,p1);
      }
      else {
        while ((__ext_pAVar3 = __ext_AfxFindMessageEntry(__ext_pAVar3,0xc002,0,1), __ext_pAVar3 != (AFX_MSGMAP_ENTRY *)0x0
               && (iVar1 = iVar1 + 1, iVar1 < p1))) {
          __ext_pAVar3 = __ext_pAVar3 + 0x20;
        }
      }
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    } while (lVar2 != 0);
    if (__ext_pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
LAB_1800a2ec0:
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3,p4);
      if (iVar1 != 0) {
        return 1;
      }
      __ext_puStackX_8 = __ext_operator_new(0x18);
      if (__ext_puStackX_8 != (uint64_t *)0x0) {
        *(uint32_t *)(__ext_puStackX_8 + 2) = 0;
        *__ext_puStackX_8 = __ext_COleException_vftable;
        *(uint32_t *)(__ext_puStackX_8 + 1) = 1;
      }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext__CxxThrowException(__mk_addr_of(__ext_puStackX_8),(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCOleException__));
    }
  }
  return 0;
}
// STUBBED: int __thiscall OnEnumVerbs(COleControl * this, IEnumOLEVERB * * param_1)
// address 1800c7360
int param_1_1614(...) { return {}; }
// STUBBED: int __thiscall OnSetExtent(COleControl * this, tagSIZE * param_1)
// address 1800c7370
int param_1_1615(...) { return {}; }
// long __thiscall QueryInterface(XOleObject * this, _GUID * param_1, void * * param_2)
// address 1800c74e0
long param_2_2079(XOleObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x200),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XOleObject * this)
// address 1800c7500
uint32_t self_1816(XOleObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x200));
  return uVar1;
}
// long __thiscall SetClientSite(XOleObject * this, IOleClientSite * param_1)
// address 1800c7520
long param_1_1616(XOleObject * p0, IOleClientSite * p1) {
  COleControl *__ext_this_00;
  int iVar1;
  uint32_t uVar2;
  uint32_t local_res8 [2];
  IUnknown *local_res10;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0xc7520  6273   */
  __ext_this_00 = (COleControl *)(p0 + -0x200);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x1c8));
  if (p1 != (IOleClientSite *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  __ext__AfxRelease((IUnknown **)(p0 + -0x90));
  *(IOleClientSite **)(p0 + -0x90) = p1;
  __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)(p0 + -0x168));
  if (p1 != (IOleClientSite *)0x0) {
    iVar1 = __ext_GetAmbientProperty(__ext_this_00,-0x2cb,0xb,local_res8);
    *(uint32_t *)(p0 + -0x108) = *(uint32_t *)(p0 + -0x108) & 0xfff7ffff;
    *(uint32_t *)(p0 + -0x108) =
         *(uint32_t *)(p0 + -0x108) | (-(uint32_t)(iVar1 != 0) & local_res8[0] & 1) << 0x13;
    iVar1 = __ext_GetAmbientProperty(__ext_this_00,-0x2c2,0xb,local_res8);
    *(uint32_t *)(p0 + -0x108) = *(uint32_t *)(p0 + -0x108) & 0xffefffff;
    *(uint32_t *)(p0 + -0x108) =
         *(uint32_t *)(p0 + -0x108) | (-(uint32_t)(iVar1 != 0) & local_res8[0] & 1) << 0x14;
    uVar2 = __ext_AmbientUIDead(__ext_this_00);
    *(uint32_t *)(p0 + -0x108) = *(uint32_t *)(p0 + -0x108) & 0xfffdffff;
    *(uint32_t *)(p0 + -0x108) = *(uint32_t *)(p0 + -0x108) | (uVar2 & 1) << 0x11;
  }
  __ext__AfxRelease((IUnknown **)(p0 + -0x88));
  if (p1 == (IOleClientSite *)0x0) {
LAB_1800c7632:
    local_res10 = (IUnknown *)0x0;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__mk_addr_of(__ext_IID_IOleControlSite),&local_res10);
    if (iVar1 < 0) goto LAB_1800c7632;
  }
  __ext__AfxRelease((IUnknown **)(p0 + -0x80));
  *(IUnknown **)(p0 + -0x80) = local_res10;
  if ((p1 != (IOleClientSite *)0x0) && ((*(uint32_t *)(p0 + -0x108) & 0x10000) != 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__mk_addr_of(__ext_IID_ISimpleFrameSite),&local_res10);
    if (-1 < iVar1) goto LAB_1800c7681;
  }
  local_res10 = (IUnknown *)0x0;
LAB_1800c7681:
  __ext__AfxRelease((IUnknown **)(p0 + -0x68));
  *(IUnknown **)(p0 + -0x68) = local_res10;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  *(uint32_t *)(p0 + -0x108) = *(uint32_t *)(p0 + -0x108) & 0xfffffff7;
  *(uint64_t *)(local_20 + 8) = local_28;
  return 0;
}
// long __thiscall SetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 1800c76e0
long param_2_2080(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0xc76e0  6340   */
  if ((p1 & 1) == 0) {
    uVar2 = 0x80004001;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x200,p2);
    uVar2 = ~-(uint32_t)(iVar1 != 0) & 0x80004005;
  }
  return uVar2;
}
// long __thiscall Unadvise(XOleObject * this, ulong param_1)
// address 1800c7730
long param_1_1617(XOleObject * p0, uint32_t p1) {
  long lVar1;
  
                    /* 0xc7730  6717   */
  if (*(int64_t **)(p0 + -0x78) == (int64_t *)0x0) {
    return -0x7fffbffb;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + -0x78) + 0x20))();
  return lVar1;
}
// void __thiscall ~CPictureHolder(CPictureHolder * this)
// address 1800c7760
void self_1817(CPictureHolder * p0) {
                    /* 0xc7760  988   */
  __ext__AfxRelease((IUnknown **)p0);
  return;
}
// int __thiscall CreateEmpty(CPictureHolder * this)
// address 1800c77b0
int self_1818(CPictureHolder * p0) {
  int iVar1;
  uint64_t local_28 [4];
  
                    /* 0xc77b0  2173   */
  __ext__AfxRelease((IUnknown **)p0);
  local_28[0] = 0x18;
  iVar1 = __ext_Ordinal_419(local_28,__mk_addr_of(__ext_IID_IPicture),0,p0);
  return (uint32_t)(-1 < iVar1);
}
// int __thiscall CreateFromBitmap(CPictureHolder * this, uint param_1)
// address 1800c7810
int param_1_1618(CPictureHolder * p0, uint32_t p1) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint8_t **local_20;
  uint64_t local_18;
  
                    /* 0xc7810  2182   */
  local_18 = 0;
  local_20 = __ext_CBitmap_vftable;
  __ext_CBitmap_LoadBitmapW((CBitmap *)&local_20,p1);
  __ext_pHVar2 = __ext_CGdiObject_Detach((CGdiObject *)&local_20);
  iVar1 = __ext_CreateFromBitmap(p0,__ext_pHVar2,(uint8_t *)0x0,1);
  local_20 = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_20);
  return iVar1;
}
// int __thiscall CreateFromBitmap(CPictureHolder * this, HBITMAP__ * param_1, HPALETTE__ * param_2, int param_3)
// address 1800c7890
int param_3_502(CPictureHolder * p0, uint8_t * p1, uint8_t * p2, int p3) {
  int iVar1;
  uint32_t local_28;
  uint32_t local_24;
  uint8_t *local_20;
  uint8_t *local_18;
  
                    /* 0xc7890  2183   */
  __ext__AfxRelease((IUnknown **)p0);
  local_28 = 0x18;
  local_24 = 1;
  local_20 = p1;
  local_18 = p2;
  iVar1 = __ext_Ordinal_419(&local_28,__mk_addr_of(__ext_IID_IPicture),p3,p0);
  return (uint32_t)(-1 < iVar1);
}
// int __thiscall CreateFromBitmap(CPictureHolder * this, CBitmap * param_1, CPalette * param_2, int param_3)
// address 1800c7920
int param_3_503(CPictureHolder * p0, CBitmap * p1, CPalette * p2, int p3) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0xc7920  2184   */
  if (p1 == (CBitmap *)0x0) {
    __ext_pHVar2 = (uint8_t *)0x0;
  }
  else {
    __ext_pHVar2 = *(uint8_t **)(p1 + 8);
  }
  if (p2 == (CPalette *)0x0) {
    __ext_pHVar3 = (uint8_t *)0x0;
  }
  else {
    __ext_pHVar3 = *(uint8_t **)(p2 + 8);
  }
  if (p3 != 0) {
    if (p1 != (CBitmap *)0x0) {
      __ext_CGdiObject_Detach((CGdiObject *)p1);
    }
    if (p2 != (CPalette *)0x0) {
      __ext_CGdiObject_Detach((CGdiObject *)p2);
    }
  }
  iVar1 = __ext_CreateFromBitmap(p0,__ext_pHVar2,__ext_pHVar3,p3);
  return iVar1;
}
// int __thiscall CreateFromIcon(CPictureHolder * this, uint param_1)
// address 1800c79b0
int param_1_1619(CPictureHolder * p0, uint32_t p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0xc79b0  2188   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pHVar3 = __ext_CWinApp_LoadIconW(*(CWinApp **)(__ext_pAVar2 + 8),p1);
  iVar1 = __ext_CreateFromIcon(p0,__ext_pHVar3,1);
  return iVar1;
}
// int __thiscall CreateFromIcon(CPictureHolder * this, HICON__ * param_1, int param_2)
// address 1800c79f0
int param_2_2083(CPictureHolder * p0, uint8_t * p1, int p2) {
  int iVar1;
  uint32_t local_28;
  uint32_t local_24;
  uint8_t *local_20;
  
                    /* 0xc79f0  2189   */
  __ext__AfxRelease((IUnknown **)p0);
  local_28 = 0x18;
  local_24 = 3;
  local_20 = p1;
  iVar1 = __ext_Ordinal_419(&local_28,__mk_addr_of(__ext_IID_IPicture),p2,p0);
  return (uint32_t)(-1 < iVar1);
}
// int __thiscall CreateFromMetafile(CPictureHolder * this, HMETAFILE__ * param_1, int param_2, int param_3, int param_4)
// address 1800c7a60
int param_4_496(CPictureHolder * p0, uint8_t * p1, int p2, int p3, int p4) {
  int iVar1;
  uint32_t local_28;
  uint32_t local_24;
  uint8_t *local_20;
  int local_18;
  int local_14;
  
                    /* 0xc7a60  2190   */
  __ext__AfxRelease((IUnknown **)p0);
  local_28 = 0x18;
  local_24 = 2;
  local_20 = p1;
  local_18 = p2;
  local_14 = p3;
  iVar1 = __ext_Ordinal_419(&local_28,__mk_addr_of(__ext_IID_IPicture),p4,p0);
  return (uint32_t)(-1 < iVar1);
}
// int __thiscall GetDisplayString(CPictureHolder * this, CString * param_1)
// address 1800c7af0
int param_1_1620(CPictureHolder * p0, CString * p1) {
  uint16_t uVar1;
  uint32_t __ext_uID;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t __ext_auStack_268 [32];
  uint16_t *local_248;
  uint8_t *local_240;
  uint64_t local_238;
  uint16_t local_228 [264];
  uint64_t local_18;
  
                    /* 0xc7af0  3171   */
  local_238 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_268;
  uVar1 = __ext_GetType(p0);
  __ext_uID = 0xfe22;
  if (uVar1 < 4) {
    __ext_uID = (int)(short)uVar1 + 0xfe23;
  }
  local_240 = __ext__afxPchNil;
  local_248 = (uint16_t *)__ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_240,__ext_uID,__ext_in_R8,__ext_in_R9D);
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_248,0xfe20,__ext_in_R8,__ext_in_R9D);
  __ext_swprintf_s(local_228,0x104,local_248);
  __ext_CString_operator=(p1,(uint16_t *)local_228);
  __ext_CString_CString((CString *)&local_248);
  __ext_CString_CString((CString *)&local_240);
  return 1;
}
// IPictureDisp * __thiscall GetPictureDispatch(CPictureHolder * this)
// address 1800c7be0
IPictureDisp * self_1819(CPictureHolder * p0) {
  IPictureDisp *__ext_pIVar1;
  IPictureDisp *local_res8 [4];
  
                    /* 0xc7be0  3655   */
  local_res8[0] = (IPictureDisp *)0x0;
  __ext_pIVar1 = (IPictureDisp *)0x0;
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)p0,__mk_addr_of(__ext_IID_IPictureDisp),local_res8);
    __ext_pIVar1 = local_res8[0];
  }
  return __ext_pIVar1;
}
// short __thiscall GetType(CPictureHolder * this)
// address 1800c7c20
short self_1820(CPictureHolder * p0) {
  short sVar1;
  short local_res8 [16];
  
                    /* 0xc7c20  4072   */
  local_res8[0] = -1;
  sVar1 = -1;
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)p0,local_res8);
    sVar1 = local_res8[0];
  }
  return sVar1;
}
// HICON__ * __thiscall LoadIconW(CWinApp * this, uint param_1)
// address 1800c7c60
uint8_t * param_1_1621(CWinApp * p0, uint32_t p1) {
  uint8_t *__ext_hInstance;
  void * __ext_pHVar1;
  
                    /* 0xc7c60  4468   */
  __ext_hInstance = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)(uint16_t)p1,(uint16_t *)0xe);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c7c7f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pHVar1 = ::LoadIconW(__ext_hInstance,(uint16_t *)(uint64_t)(p1 & 0xffff));
  return __ext_pHVar1;
}
// void __thiscall Render(CPictureHolder * this, CDC * param_1, CRect * param_2, CRect * param_3)
// address 1800c7ca0
void param_3_504(CPictureHolder * p0, CDC * p1, CRect * p2, CRect * p3) {
  int local_res8 [2];
  uint32_t local_28 [4];
  
                    /* 0xc7ca0  5977   */
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)p0,local_28);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)p0,*(uint64_t *)(p1 + 8),*(uint32_t *)p2,
               *(int *)(p2 + 4),*(int *)(p2 + 8) - *(int *)p2,
               *(int *)(p2 + 0xc) - *(int *)(p2 + 4),0,local_res8[0] + -1,local_28[0],
               -local_res8[0],p3);
  }
  return;
}
// void __thiscall SetPictureDispatch(CPictureHolder * this, IPictureDisp * param_1)
// address 1800c7d70
void param_1_1622(CPictureHolder * p0, IPictureDisp * p1) {
  int iVar1;
  uint64_t local_res8;
  
                    /* 0xc7d70  6468   */
  local_res8 = 0;
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if ((p1 == (IPictureDisp *)0x0) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__mk_addr_of(__ext_IID_IPicture),&local_res8), iVar1 < 0))
  {
    *(uint64_t *)p0 = 0;
    return;
  }
  *(uint64_t *)p0 = local_res8;
  return;
}
// undefined __thiscall CArchivePropExchange(CArchivePropExchange * this, CArchive * param_1)
// address 1800c7de0
CArchivePropExchange * param_1_1623(CArchivePropExchange * p0, CArchive * p1) {
                    /* 0xc7de0  294   */
  *(uint32_t *)(p0 + 0xc) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(CArchive **)(p0 + 0x18) = p1;
  *(uint32_t *)(p0 + 8) = *(uint32_t *)(p1 + 0x20) & 1;
  return p0;
}
// undefined __thiscall CAsyncPropExchange(CAsyncPropExchange * this, ulong param_1)
// address 1800c7e10
CAsyncPropExchange * param_1_1624(CAsyncPropExchange * p0, uint32_t p1) {
                    /* 0xc7e10  297   */
  *(uint32_t *)(p0 + 0x10) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0xc) = 1;
  *(uint32_t *)(p0 + 8) = 1;
  return p0;
}
// undefined __thiscall CPropExchange(CPropExchange * this)
// address 1800c7e40
CPropExchange * self_1821(CPropExchange * p0) {
                    /* 0xc7e40  565   */
  *(uint32_t *)(p0 + 0xc) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CResetPropExchange(CResetPropExchange * this)
// address 1800c7e60
CResetPropExchange * self_1822(CResetPropExchange * p0) {
                    /* 0xc7e60  586   */
  *(uint32_t *)(p0 + 0xc) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 8) = 1;
  return p0;
}
// STUBBED: int __thiscall ExchangeBlobProp(CArchivePropExchange * this, ushort * param_1, void * * param_2, void * param_3)
// address 1800c7e90
int param_3_505(...) { return {}; }
// int __thiscall ExchangeBlobProp(CResetPropExchange * this, ushort * param_1, void * * param_2, void * param_3)
// address 1800c7fb0
int param_3_506(CResetPropExchange * p0, uint16_t * p1, void ** p2, void * p3) {
  int iVar1;
  
                    /* 0xc7fb0  2719   */
  if (*p2 != (HGLOBAL)0x0) {
    __ext_GlobalFree(*p2);
    *p2 = (void *)0x0;
  }
  iVar1 = 1;
  if (p3 != (void *)0x0) {
    iVar1 = __ext__AfxCopyBlob(p2,p3);
  }
  return iVar1;
}
// int __thiscall ExchangeExtent(COleControl * this, CPropExchange * param_1)
// address 1800c8000
int param_1_1625(COleControl * p0, CPropExchange * p1) {
  int iVar1;
  uint32_t local_res8;
  uint32_t local_resc;
  
                    /* 0xc8000  2720   */
  local_res8 = *(uint32_t *)(p0 + 0xe0);
  local_resc = *(uint32_t *)(p0 + 0xe4);
  iVar1 = __ext_PX_ULong(p1,(uint16_t *)L"_ExtentX",&local_res8);
  if ((iVar1 == 0) || (iVar1 = __ext_PX_ULong(p1,(uint16_t *)L"_ExtentY",&local_resc), iVar1 == 0)) {
    return 0;
  }
  if ((*(int *)(p1 + 8) != 0) &&
     ((*(uint32_t *)(p0 + 0xe0) != local_res8 || (*(uint32_t *)(p0 + 0xe4) != local_resc)))) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x200,1,&local_res8);
  }
  return 1;
}
// STUBBED: int __thiscall ExchangeFontProp(CArchivePropExchange * this, ushort * param_1, CFontHolder * param_2, tagFONTDESC * param_3, IFontDisp * param_4)
// address 1800c80b0
int param_4_497(...) { return {}; }
// int __thiscall ExchangeFontProp(CResetPropExchange * this, ushort * param_1, CFontHolder * param_2, tagFONTDESC * param_3, IFontDisp * param_4)
// address 1800c8200
int param_4_498(CResetPropExchange * p0, uint16_t * p1, CFontHolder * p2, tagFONTDESC * p3, IFontDisp * p4) {
                    /* 0xc8200  2725   */
  __ext_CFontHolder_InitializeFont(p2,p3,(IDispatch *)p4);
  return 1;
}
// STUBBED: int __thiscall ExchangePersistentProp(CArchivePropExchange * this, ushort * param_1, IUnknown * * param_2, _GUID * param_3, IUnknown * param_4)
// address 1800c8230
int param_4_499(...) { return {}; }
// int __thiscall ExchangePersistentProp(CResetPropExchange * this, ushort * param_1, IUnknown * * param_2, _GUID * param_3, IUnknown * param_4)
// address 1800c85a0
int param_4_500(CResetPropExchange * p0, uint16_t * p1, IUnknown ** p2, uint8_t * p3, IUnknown * p4) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0xc85a0  2730   */
  __ext__AfxRelease(p2);
  uVar2 = 1;
  if (p4 != (IUnknown *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p4,p3,p2);
    uVar2 = (uint32_t)(-1 < iVar1);
  }
  return uVar2;
}
// STUBBED: int __thiscall ExchangeProp(CArchivePropExchange * this, ushort * param_1, ushort param_2, void * param_3, void * param_4)
// address 1800c8600
int param_4_501(...) { return {}; }
// int __thiscall ExchangeProp(CResetPropExchange * this, ushort * param_1, ushort param_2, void * param_3, void * param_4)
// address 1800c8790
int param_4_502(CResetPropExchange * p0, uint16_t * p1, uint16_t p2, void * p3, void * p4) {
  int iVar1;
  
                    /* 0xc8790  2735   */
  iVar1 = __ext__AfxCopyPropValue(p2,p3,p4);
  return iVar1;
}
// int __thiscall ExchangeVersion(CAsyncPropExchange * this, ulong * param_1, ulong param_2, int param_3)
// address 1800c87b0
int param_3_507(CAsyncPropExchange * p0, uint32_t * p1, uint32_t p2, int p3) {
                    /* 0xc87b0  2737   */
  if (*(int *)(p0 + 8) != 0) {
    *p1 = *(uint32_t *)(p0 + 0x10);
    return 1;
  }
  if (p3 == 0) {
    p2 = *p1;
  }
  return (int)(*(uint32_t *)(p0 + 0x10) == p2);
}
// int __thiscall ExchangeVersion(CPropExchange * this, ulong * param_1, ulong param_2, int param_3)
// address 1800c87e0
int param_3_508(CPropExchange * p0, uint32_t * p1, uint32_t p2, int p3) {
  int iVar1;
  
                    /* 0xc87e0  2738   */
  if (*(int *)(p0 + 8) == 0) {
    if (p3 == 0) {
      p2 = *p1;
    }
    *(uint32_t *)(p0 + 0x10) = p2;
    iVar1 = __ext_PX_ULong(p0,(uint16_t *)L"_Version",(uint32_t *)(p0 + 0x10));
  }
  else {
    iVar1 = __ext_PX_Long(p0,(uint16_t *)L"_Version",(long *)(p0 + 0x10),p2);
    *p1 = *(uint32_t *)(p0 + 0x10);
  }
  return iVar1;
}
// COleControl * __thiscall GetControl(CDataPathProperty * this)
// address 1800c8840
COleControl * self_1823(CDataPathProperty * p0) {
                    /* 0xc8840  3067   */
  return *(COleControl **)(p0 + 0x58);
}
// CString __thiscall GetPath(CDataPathProperty * this)
// address 1800c8850
void self_1824(CDataPathProperty * p0) {
  CString *__ext_in_RDX;
  
                    /* 0xc8850  3650   */
  __ext_CString_CString(__ext_in_RDX,(CString *)(p0 + 0x60));
  return;
}
// ulong __thiscall GetVersion(CPropExchange * this)
// address 1800c8880
uint32_t self_1825(CPropExchange * p0) {
                    /* 0xc8880  3976  
                       0xc8880  4099   */
  return *(uint32_t *)(p0 + 0x10);
}
// int __thiscall IsAsynchronous(CPropExchange * this)
// address 1800c8890
int self_1826(CPropExchange * p0) {
                    /* 0xc8890  4318   */
  return *(int *)(p0 + 0xc);
}
// int __cdecl PX_Blob(CPropExchange * param_1, ushort * param_2, void * * param_3, void * param_4)
// address 1800c88a0
int param_4_503(CPropExchange * p0, uint16_t * p1, void ** p2, void * p3) {
  int iVar1;
  
                    /* 0xc88a0  5736   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Bool(CPropExchange * param_1, ushort * param_2, int * param_3)
// address 1800c88d0
int param_3_509(CPropExchange * p0, uint16_t * p1, int * p2) {
  int iVar1;
  
                    /* 0xc88d0  5737   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0xb,p2,0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Bool(CPropExchange * param_1, ushort * param_2, int * param_3, int param_4)
// address 1800c8910
int param_4_504(CPropExchange * p0, uint16_t * p1, int * p2, int p3) {
  int iVar1;
  int local_res20 [2];
  
                    /* 0xc8910  5738   */
  if (*(int *)(p0 + 0xc) == 0) {
    local_res20[0] = p3;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0xb,p2,local_res20);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_ULong(CPropExchange * param_1, ushort * param_2, ulong * param_3)
// address 1800c8960
int param_3_510(CPropExchange * p0, uint16_t * p1, uint32_t * p2) {
  int iVar1;
  
                    /* 0xc8960  5739  
                       0xc8960  5751  
                       0xc8960  5760   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,3,p2,0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Long(CPropExchange * param_1, ushort * param_2, long * param_3, long param_4)
// address 1800c89a0
int param_4_505(CPropExchange * p0, uint16_t * p1, long * p2, long p3) {
  int iVar1;
  long local_res20 [2];
  
                    /* 0xc89a0  5740  
                       0xc89a0  5752  
                       0xc89a0  5761   */
  if (*(int *)(p0 + 0xc) == 0) {
    local_res20[0] = p3;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,3,p2,local_res20);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Currency(CPropExchange * param_1, ushort * param_2, tagCY * param_3)
// address 1800c89f0
int param_3_511(CPropExchange * p0, uint16_t * p1, tagCY * p2) {
  int iVar1;
  
                    /* 0xc89f0  5741   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,6,p2,0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Currency(CPropExchange * param_1, ushort * param_2, tagCY * param_3, tagCY param_4)
// address 1800c8a30
int param_4_506(int64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  int iVar1;
  uint64_t local_res20;
  
                    /* 0xc8a30  5742   */
  if (*(int *)(p0 + 0xc) == 0) {
    local_res20 = p3;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,6,p2,&local_res20);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_DataPath(CPropExchange * param_1, ushort * param_2, CDataPathProperty * param_3, ushort * param_4)
// address 1800c8a80
int param_4_507(CPropExchange * p0, uint16_t * p1, CDataPathProperty * p2, uint16_t * p3) {
  int iVar1;
  
                    /* 0xc8a80  5743   */
  iVar1 = __ext__Afx_PX_DataPath(p0,p1,p2,0x1e,p3);
  return iVar1;
}
// int __cdecl PX_DataPath(CPropExchange * param_1, ushort * param_2, CDataPathProperty * param_3, CString * param_4)
// address 1800c8ab0
int param_4_508(CPropExchange * p0, uint16_t * p1, CDataPathProperty * p2, CString * p3) {
  int iVar1;
  
                    /* 0xc8ab0  5744   */
  iVar1 = __ext__Afx_PX_DataPath(p0,p1,p2,8,p3);
  return iVar1;
}
// int __cdecl PX_Double(CPropExchange * param_1, ushort * param_2, double * param_3)
// address 1800c8ae0
int param_3_512(CPropExchange * p0, uint16_t * p1, double * p2) {
  int iVar1;
  
                    /* 0xc8ae0  5745   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,5,p2,0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Double(CPropExchange * param_1, ushort * param_2, double * param_3, double param_4)
// address 1800c8b20
int param_4_509(CPropExchange * p0, uint16_t * p1, double * p2, double p3) {
  int iVar1;
  double local_res20;
  
                    /* 0xc8b20  5746   */
  if (*(int *)(p0 + 0xc) == 0) {
    local_res20 = p3;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,5,p2,&local_res20);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Float(CPropExchange * param_1, ushort * param_2, float * param_3)
// address 1800c8b70
int param_3_513(CPropExchange * p0, uint16_t * p1, float * p2) {
  int iVar1;
  
                    /* 0xc8b70  5747   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,4,p2,0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Float(CPropExchange * param_1, ushort * param_2, float * param_3, float param_4)
// address 1800c8bb0
int param_4_510(CPropExchange * p0, uint16_t * p1, float * p2, float p3) {
  int iVar1;
  float local_res20 [2];
  
                    /* 0xc8bb0  5748   */
  if (*(int *)(p0 + 0xc) == 0) {
    local_res20[0] = p3;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,4,p2,local_res20);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Font(CPropExchange * param_1, ushort * param_2, CFontHolder * param_3, tagFONTDESC * param_4, IFontDisp * param_5)
// address 1800c8c00
int param_5_99(CPropExchange * p0, uint16_t * p1, CFontHolder * p2, tagFONTDESC * p3, IFontDisp * p4) {
  int iVar1;
  
                    /* 0xc8c00  5749   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_IUnknown(CPropExchange * param_1, ushort * param_2, IUnknown * * param_3, _GUID * param_4, IUnknown * param_5)
// address 1800c8c40
int param_5_100(CPropExchange * p0, uint16_t * p1, IUnknown ** p2, uint8_t * p3, IUnknown * p4) {
  int iVar1;
  
                    /* 0xc8c40  5750   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Picture(CPropExchange * param_1, ushort * param_2, CPictureHolder * param_3, CPictureHolder * param_4)
// address 1800c8c80
int param_4_511(CPropExchange * p0, uint16_t * p1, CPictureHolder * p2, CPictureHolder * p3) {
  int iVar1;
  
                    /* 0xc8c80  5754   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = __ext_PX_IUnknown(p0,p1,(IUnknown **)p2,(uint8_t *)__mk_addr_of(__ext_IID_IPicture),
                        *(IUnknown **)p3);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_Picture(CPropExchange * param_1, ushort * param_2, CPictureHolder * param_3)
// address 1800c8cc0
int param_3_514(CPropExchange * p0, uint16_t * p1, CPictureHolder * p2) {
  int iVar1;
  
                    /* 0xc8cc0  5753   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = __ext_PX_IUnknown(p0,p1,(IUnknown **)p2,(uint8_t *)__mk_addr_of(__ext_IID_IPicture),(IUnknown *)0x0)
    ;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_UShort(CPropExchange * param_1, ushort * param_2, ushort * param_3)
// address 1800c8cf0
int param_3_515(CPropExchange * p0, uint16_t * p1, uint16_t * p2) {
  int iVar1;
  
                    /* 0xc8cf0  5755  
                       0xc8cf0  5762   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,2,p2,0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_UShort(CPropExchange * param_1, ushort * param_2, ushort * param_3, ushort param_4)
// address 1800c8d30
int param_4_512(CPropExchange * p0, uint16_t * p1, uint16_t * p2, uint16_t p3) {
  int iVar1;
  uint16_t local_res20 [4];
  
                    /* 0xc8d30  5756  
                       0xc8d30  5763   */
  if (*(int *)(p0 + 0xc) == 0) {
    local_res20[0] = p3;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,2,p2,local_res20);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_String(CPropExchange * param_1, ushort * param_2, CString * param_3, ushort * param_4)
// address 1800c8d80
int param_4_513(CPropExchange * p0, uint16_t * p1, CString * p2, uint16_t * p3) {
  int iVar1;
  
                    /* 0xc8d80  5758   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0x1e,p2,p3);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_String(CPropExchange * param_1, ushort * param_2, CString * param_3)
// address 1800c8dc0
int param_3_516(CPropExchange * p0, uint16_t * p1, CString * p2) {
  int iVar1;
  
                    /* 0xc8dc0  5757   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,8,p2,0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_String(CPropExchange * param_1, ushort * param_2, CString * param_3, CString * param_4)
// address 1800c8e00
int param_4_514(CPropExchange * p0, uint16_t * p1, CString * p2, CString * p3) {
  int iVar1;
  
                    /* 0xc8e00  5759   */
  if (*(int *)(p0 + 0xc) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,8,p2,p3);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __cdecl PX_VBXFontConvert(CPropExchange * param_1, CFontHolder * param_2)
// address 1800c8e40
int param_2_2086(CPropExchange * p0, CFontHolder * p1) {
  int iVar1;
  int64_t lVar2;
  int local_res8 [2];
  uint8_t *local_res18;
  uint64_t local_res20;
  
                    /* 0xc8e40  5764   */
  if ((*(int *)(p0 + 0xc) == 0) && (*(int64_t *)p1 != 0)) {
    local_res18 = __ext__afxPchNil;
    iVar1 = __ext_PX_String(p0,(uint16_t *)L"FontName",(CString *)&local_res18);
    if (iVar1 != 0) {
      lVar2 = __ext_Ordinal_2(local_res18);
      if (lVar2 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p1,lVar2);
        __ext_Ordinal_6(lVar2);
      }
    }
    iVar1 = __ext_PX_Currency(p0,(uint16_t *)L"FontSize",(tagCY *)&local_res20);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p1,local_res20);
    }
    iVar1 = __ext_PX_Bool(p0,(uint16_t *)L"FontBold",local_res8);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p1,local_res8[0]);
    }
    iVar1 = __ext_PX_Bool(p0,(uint16_t *)L"FontItalic",local_res8);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p1,local_res8[0]);
    }
    iVar1 = __ext_PX_Bool(p0,(uint16_t *)L"FontUnderline",local_res8);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p1,local_res8[0]);
    }
    iVar1 = __ext_PX_Bool(p0,(uint16_t *)L"FontStrikethru",local_res8);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p1,local_res8[0]);
    }
    __ext_CString_CString((CString *)&local_res18);
  }
  return 1;
}
// void __thiscall RequestAsynchronousExchange(COleControl * this, ulong param_1)
// address 1800c8fd0
void param_1_1626(COleControl * p0, uint32_t p1) {
                    /* 0xc8fd0  5993   */
  *(uint32_t *)(p0 + 0x1d8) = 0;
  *(uint32_t *)(p0 + 0x1dc) = p1;
  return;
}
// STUBBED: void __thiscall SerializeExtent(COleControl * this, CArchive * param_1)
// address 1800c8ff0
void param_1_1627(...) { }
// STUBBED: ulong __thiscall SerializeVersion(COleControl * this, CArchive * param_1, ulong param_2, int param_3)
// address 1800c9090
uint32_t param_3_517(...) { return {}; }
// void __thiscall SetPath(CDataPathProperty * this, ushort * param_1)
// address 1800c90e0
void param_1_1628(CDataPathProperty * p0, uint16_t * p1) {
                    /* 0xc90e0  6463   */
  __ext_CString_operator=((CString *)(p0 + 0x60),p1);
  return;
}
// int __cdecl _AfxCopyBlob(void * * param_1, void * param_2)
// address 1800c90f0
int param_2_2088(void ** p0, void * p1) {
  int iVar1;
  void * __ext_pvVar2;
  
  iVar1 = 0;
  __ext_pvVar2 = __ext_GlobalLock(p1);
  if (__ext_pvVar2 != (void *)0x0) {
    iVar1 = __ext__AfxInitBlob(p0,__ext_pvVar2);
    __ext_GlobalUnlock(p1);
  }
  return iVar1;
}
// int __cdecl _AfxCopyPropValue(ushort param_1, void * param_2, void * param_3)
// address 1800c9150
int param_3_518(uint16_t p0, void * p1, void * p2) {
  if (p2 != (void *)0x0) {
    if (p0 == 2) {
      *(uint16_t *)p1 = *(uint16_t *)p2;
    }
    else {
      if ((p0 != 3) && (p0 != 4)) {
        if ((p0 == 5) || (p0 == 6)) {
          *(uint64_t *)p1 = *(uint64_t *)p2;
          goto LAB_1800c91d2;
        }
        if (p0 == 8) {
          __ext_CString_operator=(p1,p2);
          goto LAB_1800c91d2;
        }
        if (p0 != 0xb) {
          if (p0 == 0x11) {
            *(uint8_t *)p1 = *(uint8_t *)p2;
          }
          else {
            if (p0 != 0x1e) {
              return 0;
            }
            __ext_CString_operator=(p1,p2);
          }
          goto LAB_1800c91d2;
        }
      }
      *(uint32_t *)p1 = *(uint32_t *)p2;
    }
  }
LAB_1800c91d2:
  return (uint32_t)(p2 != (void *)0x0);
}
// IStream * __cdecl _AfxGetArchiveStream(CArchive * param_1, CArchiveStream * param_2)
// address 1800c91ec
IStream * param_2_2089(CArchive * p0, CArchiveStream * p1) {
  CObject *self;
  int iVar1;
  
  __ext_CArchive_Flush(p0);
  self = *(CObject **)(p0 + 0x30);
  iVar1 = __ext_CObject_IsKindOf(self,(CRuntimeClass *)__mk_addr_of(__ext_COleStreamFile_classCOleStreamFile));
  if (iVar1 == 0) {
    *(CArchive **)(p1 + 8) = p0;
  }
  else {
    p1 = *(CArchiveStream **)(self + 0x20);
  }
  return (IStream *)p1;
}
// int __cdecl _AfxInitBlob(void * * param_1, void * param_2)
// address 1800c9244
int param_2_2090(void ** p0, void * p1) {
  uint32_t uVar1;
  HGLOBAL __ext_hMem;
  void * __ext__Dst;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)p1 != 0) {
    uVar1 = *(uint32_t *)p1;
    __ext_hMem = __ext_GlobalAlloc(2,(uint64_t)uVar1 + 4);
    *p0 = __ext_hMem;
    if (__ext_hMem != (HGLOBAL)0x0) {
      __ext__Dst = __ext_GlobalLock(__ext_hMem);
      __ext_memcpy(__ext__Dst,p1,(uint64_t)uVar1 + 4);
      iVar2 = 1;
      __ext_GlobalUnlock(*p0);
    }
  }
  return iVar2;
}
// int __cdecl _AfxIsSameUnknownObject(_GUID * param_1, IUnknown * param_2, IUnknown * param_3)
// address 1800c92d4
int param_3_519(uint8_t * p0, IUnknown * p1, IUnknown * p2) {
  int iVar1;
  uint32_t uVar2;
  int64_t local_res10;
  int64_t local_res18;
  
  if (p1 == p2) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    if ((p1 == (IUnknown *)0x0) || (p2 == (IUnknown *)0x0)) {
      uVar2 = 0;
    }
    else {
      local_res10 = 0;
      local_res18 = 0;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0,&local_res10);
      if (-1 < iVar1) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,p0,&local_res18);
        if (-1 < iVar1) {
          uVar2 = (uint32_t)(local_res10 == local_res18);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
  }
  return uVar2;
}
// int __cdecl _AfxPeekAtClassIDInStream(IStream * param_1, _GUID * param_2)
// address 1800c9390
int param_2_2091(IStream * p0, uint8_t * p1) {
  int32_t __ext_HVar1;
  int iVar2;
  
  __ext_HVar1 = __ext_ReadClassStm(p0,p1);
  if ((__ext_HVar1 < 0) ||
     (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffffffffffff0,1), iVar2 < 0)) {
    return 0;
  }
  return 1;
}
// int __cdecl _Afx_PX_DataPath(CPropExchange * param_1, ushort * param_2, CDataPathProperty * param_3, ushort param_4, void * param_5)
// address 1800c93f4
int param_5_101(CPropExchange * p0, uint16_t * p1, CDataPathProperty * p2, uint16_t p3, void * p4) {
  uint32_t uVar1;
  int64_t lVar2;
  int iVar3;
  int iVar4;
  uint8_t bVar5;
  uint16_t *local_res8;
  CString local_res18 [16];
  
  iVar4 = *(int *)(p0 + 8);
  lVar2 = *(int64_t *)(p2 + 0x58);
  bVar5 = false;
  if (lVar2 != 0) {
    bVar5 = *(int64_t *)(lVar2 + 0x170) != 0;
  }
  if (*(int *)(p0 + 0xc) == 0) {
    local_res8 = (uint16_t *)__ext__afxPchNil;
    if (iVar4 == 0) {
      __ext_CString_CString(local_res18,(CString *)(p2 + 0x60));
      __ext_CString_operator=((CString *)&local_res8,local_res18);
      __ext_CString_CString(local_res18);
    }
    if (p4 == (void *)0x0) {
      p3 = 8;
      p4 = (void *)0x0;
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p3,&local_res8,p4);
    if (iVar3 == 0) {
      __ext_CString_CString((CString *)&local_res8);
      return 0;
    }
    if (iVar4 != 0) {
      __ext_CString_operator=((CString *)(p2 + 0x60),local_res8);
    }
    if ((lVar2 != 0) && (!bVar5)) {
      uVar1 = *(uint32_t *)(p0 + 0x10);
      *(uint32_t *)(lVar2 + 0x1d8) = 0;
      *(uint32_t *)(lVar2 + 0x1dc) = uVar1;
    }
    __ext_CString_CString((CString *)&local_res8);
    if ((*(int *)(p0 + 0xc) == 0) && (!bVar5)) {
      return 1;
    }
  }
  if (iVar4 == 0) {
    return 1;
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,0);
  return iVar4;
}
// undefined __thiscall AFX_DDPDATA(AFX_DDPDATA * this, void * param_1, int param_2, int param_3, void * param_4, uint param_5, ushort * param_6)
// address 1800c9590
AFX_DDPDATA * param_6_48(AFX_DDPDATA * p0, void * p1, int p2, int p3, void * p4, uint32_t p5, uint16_t * p6) {
                    /* 0xc9590  283   */
  *(void **)(p0 + 8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(void **)(p0 + 0x18) = p4;
  *(uint32_t *)(p0 + 0x20) = p5;
  *(uint16_t **)(p0 + 0x28) = p6;
  *(int *)(p0 + 0x10) = p2;
  *(int *)(p0 + 0x14) = p3;
  return p0;
}
// undefined __thiscall COlePropertyPage(COlePropertyPage * this, uint param_1, uint param_2)
// address 1800c95d0
COlePropertyPage * param_2_2094(COlePropertyPage * p0, uint32_t p1, uint32_t p2) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0xc95d0  496   */
  __ext_CDialog_CDialog((CDialog *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xc0) = __ext_CPtrArray_vftable;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint32_t *)(p0 + 0xe8) = 0;
  *(uint32_t *)(p0 + 0xec) = p1;
  *(uint32_t *)(p0 + 0xf0) = p2;
  *(uint8_t **)(p0 + 0xf8) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x108) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x110) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 0x118) = 0;
  *(uint64_t *)(p0 + 0x120) = 0;
  *(uint64_t *)(p0 + 0x128) = 0;
  *(uint64_t *)(p0 + 0x130) = 0;
  *(uint64_t *)(p0 + 0x138) = 0;
  *(uint64_t *)(p0 + 0x140) = 1;
  *(uint64_t *)(p0 + 0x148) = 0;
  *(uint8_t ***)(p0 + 0x150) = __ext_CDWordArray_vftable;
  *(uint64_t *)(p0 + 0x158) = 0;
  *(uint64_t *)(p0 + 0x170) = 0;
  *(uint64_t *)(p0 + 0x168) = 0;
  *(uint64_t *)(p0 + 0x160) = 0;
  *(uint64_t *)(p0 + 0x178) = 0;
  *(uint8_t ***)(p0 + 0x180) = __ext_XPropertyPage_vftable;
  *(uint8_t ***)(p0 + 0x188) = __ext_XPropNotifySink_vftable;
  *(uint64_t *)(p0 + 0x88) = (uint64_t)*(uint16_t *)(p0 + 0xec);
  __ext_pAVar1 = AfxGetModuleState();
  __ext_LOCK();
  *(int *)(__ext_pAVar1 + 0x60) = *(int *)(__ext_pAVar1 + 0x60) + 1;
  __ext_UNLOCK();
  return p0;
}
// undefined __thiscall XPropNotifySink(XPropNotifySink * this)
// address 1800c9790
XPropNotifySink * self_1827(XPropNotifySink * p0) {
                    /* 0xc9790  786   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPropertyPage(XPropertyPage * this)
// address 1800c97b0
XPropertyPage * self_1828(XPropertyPage * p0) {
                    /* 0xc97b0  785   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COlePropertyPage(COlePropertyPage * this)
// address 1800c97d0
void self_1829(COlePropertyPage * p0) {
                    /* 0xc97d0  974   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(HGLOBAL *)(p0 + 0x178) != (HGLOBAL)0x0) {
    __ext_GlobalFree(*(HGLOBAL *)(p0 + 0x178));
  }
  if (*(void **)(p0 + 0x148) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 0x148));
    *(uint64_t *)(p0 + 0x148) = 0;
  }
  __ext__AfxCleanupDDPs((CPtrArray *)(p0 + 0xc0));
  __ext__AfxRelease((IUnknown **)(p0 + 0x120));
  __ext_CleanupObjectArray(p0);
  AfxOleUnlockApp();
  __ext_CDWordArray_CDWordArray((CDWordArray *)(p0 + 0x150));
  __ext_CString_CString((CString *)(p0 + 0x110));
  __ext_CString_CString((CString *)(p0 + 0x108));
  __ext_CString_CString((CString *)(p0 + 0xf8));
  __ext_CPtrArray_CPtrArray((CPtrArray *)(p0 + 0xc0));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(COlePropertyPage * this, uint param_1)
// address 1800c98b0
void * param_1_1629(COlePropertyPage * p0, uint32_t p1) {
  ~COlePropertyPage(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// STUBBED: long __thiscall Activate(XPropertyPage * this, HWND__ * param_1, tagRECT * param_2, int param_3)
// address 1800c98f0
long param_3_520(...) { return {}; }
// ulong __thiscall AddRef(XPropertyPage * this)
// address 1800c9a80
uint32_t self_1830(XPropertyPage * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x180));
  return uVar1;
}
// long __thiscall Apply(XPropertyPage * this)
// address 1800c9aa0
long self_1831(XPropertyPage * p0) {
  int iVar1;
  int iVar2;
  int64_t lVar3;
  long lVar4;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc9aa0  1632   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x148));
  lVar4 = 0;
  if (*(int *)(p0 + -0x98) != 0) {
    iVar2 = __ext_CWnd_UpdateData((CWnd *)(p0 + -0x180),1);
    if (iVar2 == 0) {
      lVar4 = -0x7fffbffb;
    }
    else {
      *(uint32_t *)(p0 + -0x98) = 0;
    }
    iVar1 = *(int *)(p0 + -0x48);
    if (iVar1 != 0) {
      __ext_CWnd_UpdateData((CWnd *)(p0 + -0x180),0);
      *(uint32_t *)(p0 + -0x48) = 0;
    }
    if (((iVar1 != 0 || iVar2 != 0) && (*(int64_t *)(p0 + -0x38) != 0)) &&
       (iVar2 = 0, 0 < *(int *)(p0 + -0x3c))) {
      lVar3 = 0;
      do {
        lVar3 = lVar3 + 8;
        iVar2 = iVar2 + 1;
        *(uint32_t *)(*(int64_t *)(p0 + -0x38) + -4 + lVar3) = 0;
      } while (iVar2 < *(int *)(p0 + -0x3c));
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar4;
}
// void __thiscall CleanupObjectArray(COlePropertyPage * this)
// address 1800c9b70
void self_1832(COlePropertyPage * p0) {
  void *__ext_pvVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0xc9b70  1953   */
  __ext_pvVar1 = *(void **)(p0 + 0x130);
  if (__ext_pvVar1 != (void *)0x0) {
    uVar3 = 0;
    if (*(int *)(p0 + 0x13c) != 0) {
      do {
        __ext_AfxConnectionUnadvise
                  (*(IUnknown **)(*(int64_t *)(p0 + 0x128) + uVar3 * 8),
                   (uint8_t *)__mk_addr_of(__ext_IID_IPropertyNotifySink),(IUnknown *)(p0 + 0x188),0,
                   *(uint32_t *)(*(int64_t *)(p0 + 0x130) + uVar3 * 4));
        uVar2 = (int)uVar3 + 1;
        uVar3 = (uint64_t)uVar2;
      } while (uVar2 < *(uint32_t *)(p0 + 0x13c));
      __ext_pvVar1 = *(void **)(p0 + 0x130);
    }
    __ext_free(__ext_pvVar1);
    *(uint64_t *)(p0 + 0x130) = 0;
  }
  __ext_pvVar1 = *(void **)(p0 + 0x128);
  if (__ext_pvVar1 != (void *)0x0) {
    uVar3 = 0;
    if (*(int *)(p0 + 0x13c) != 0) {
      do {
        __ext__AfxRelease((IUnknown **)(*(int64_t *)(p0 + 0x128) + uVar3 * 8));
        uVar2 = (int)uVar3 + 1;
        uVar3 = (uint64_t)uVar2;
      } while (uVar2 < *(uint32_t *)(p0 + 0x13c));
      __ext_pvVar1 = *(void **)(p0 + 0x128);
    }
    __ext_free(__ext_pvVar1);
    *(uint64_t *)(p0 + 0x128) = 0;
  }
  return;
}
// void __cdecl DDP_Check(CDataExchange * param_1, int param_2, int * param_3, ushort * param_4)
// address 1800c9c50
void param_4_515(CDataExchange * p0, int p1, int * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xc9c50  2288   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropCheck(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndCheck;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 0;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 3;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_EndCheck(CDataExchange * param_1, int param_2, int * param_3, ushort * param_4)
// address 1800c9d60
void param_4_516(CDataExchange * p0, int p1, int * p2, uint16_t * p3) {
                    /* 0xc9d60  2289   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropCheck(*(COlePropertyPage **)(p0 + 8),p3,*p2);
  }
  return;
}
// void __cdecl DDP_EndRadio(CDataExchange * param_1, int param_2, int * param_3, ushort * param_4)
// address 1800c9da0
void param_4_517(CDataExchange * p0, int p1, int * p2, uint16_t * p3) {
                    /* 0xc9da0  2290   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropRadio(*(COlePropertyPage **)(p0 + 8),p3,*p2);
  }
  return;
}
// void __cdecl DDP_EndText(CDataExchange * param_1, int param_2, uchar * param_3, ushort * param_4)
// address 1800c9de0
void param_4_518(CDataExchange * p0, int p1, uchar * p2, uint16_t * p3) {
                    /* 0xc9de0  2291   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropText(*(COlePropertyPage **)(p0 + 8),p3,p2);
  }
  return;
}
// void __cdecl DDP_EndText(CDataExchange * param_1, int param_2, short * param_3, ushort * param_4)
// address 1800c9e10
void param_4_519(CDataExchange * p0, int p1, short * p2, uint16_t * p3) {
                    /* 0xc9e10  2292   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropText(*(COlePropertyPage **)(p0 + 8),p3,p2);
  }
  return;
}
// void __cdecl DDP_EndText(CDataExchange * param_1, int param_2, int * param_3, ushort * param_4)
// address 1800c9e40
void param_4_520(CDataExchange * p0, int p1, int * p2, uint16_t * p3) {
                    /* 0xc9e40  2293  
                       0xc9e40  2294  
                       0xc9e40  2295  
                       0xc9e40  2296   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropText(*(COlePropertyPage **)(p0 + 8),p3,p2);
  }
  return;
}
// void __cdecl DDP_EndText(CDataExchange * param_1, int param_2, float * param_3, ushort * param_4)
// address 1800c9e70
void param_4_521(CDataExchange * p0, int p1, float * p2, uint16_t * p3) {
                    /* 0xc9e70  2297   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropText(*(COlePropertyPage **)(p0 + 8),p3,p2);
  }
  return;
}
// void __cdecl DDP_EndText(CDataExchange * param_1, int param_2, double * param_3, ushort * param_4)
// address 1800c9ea0
void param_4_522(CDataExchange * p0, int p1, double * p2, uint16_t * p3) {
                    /* 0xc9ea0  2298   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropText(*(COlePropertyPage **)(p0 + 8),p3,p2);
  }
  return;
}
// void __cdecl DDP_EndText(CDataExchange * param_1, int param_2, CString * param_3, ushort * param_4)
// address 1800c9ed0
void param_4_523(CDataExchange * p0, int p1, CString * p2, uint16_t * p3) {
                    /* 0xc9ed0  2299   */
  if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    __ext_COlePropertyPage_SetPropText(*(COlePropertyPage **)(p0 + 8),p3,p2);
  }
  return;
}
// void __cdecl DDP_PostProcessing(CDataExchange * param_1)
// address 1800c9f00
void param_1_1630(CDataExchange * p0) {
  int iVar1;
  int64_t lVar2;
  void *__ext_pvVar3;
  void **__ext_ppvVar4;
  int64_t lVar5;
  CPtrArray *self;
  
                    /* 0xc9f00  2300   */
  if (p0 == (CDataExchange *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 != 0) {
    self = (CPtrArray *)(*(int64_t *)(p0 + 8) + 0xc0);
    lVar2 = *(int64_t *)(*(int64_t *)(p0 + 8) + 0xd0);
    for (lVar5 = 0; lVar5 < lVar2; lVar5 = lVar5 + 1) {
      __ext_ppvVar4 = __ext_CPtrArray_ElementAt(self,lVar5);
      __ext_pvVar3 = *__ext_ppvVar4;
      if (*(int *)((int64_t)__ext_pvVar3 + 0x14) == 0) {
        __ext_CDataExchange_PrepareCtrl(p0,*(int *)((int64_t)__ext_pvVar3 + 0x10));
      }
      else {
        __ext_CDataExchange_PrepareCtrl(p0,*(int *)((int64_t)__ext_pvVar3 + 0x10));
        *(uint32_t *)(p0 + 0x18) = 1;
      }
      iVar1 = *(int *)((int64_t)__ext_pvVar3 + 0x20);
      if (iVar1 == 2) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,*(uint32_t *)((int64_t)__ext_pvVar3 + 0x10),
                   *(uint64_t *)((int64_t)__ext_pvVar3 + 0x18),*(uint64_t *)((int64_t)__ext_pvVar3 + 0x28)
                  );
      }
      else if (((((iVar1 == 3) || (iVar1 == 4)) || (iVar1 == 5)) ||
               ((iVar1 == 8 || (iVar1 == 0x10)))) ||
              ((iVar1 == 0x11 || ((iVar1 == 0x12 || (iVar1 == 0x13)))))) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,*(uint32_t *)((int64_t)__ext_pvVar3 + 0x10),
                   *(uint64_t *)((int64_t)__ext_pvVar3 + 0x18),*(uint64_t *)((int64_t)__ext_pvVar3 + 0x28)
                  );
      }
    }
    __ext__AfxCleanupDDPs(self);
  }
  return;
}
// void __cdecl DDP_Radio(CDataExchange * param_1, int param_2, int * param_3, ushort * param_4)
// address 1800ca0b0
void param_4_524(CDataExchange * p0, int p1, int * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca0b0  2301   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropRadio(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndRadio;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 0;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 3;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, uchar * param_3, ushort * param_4)
// address 1800ca1c0
void param_4_525(CDataExchange * p0, int p1, uchar * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca1c0  2302   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 0x11;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, short * param_3, ushort * param_4)
// address 1800ca2d0
void param_4_526(CDataExchange * p0, int p1, short * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca2d0  2303   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 2;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, int * param_3, ushort * param_4)
// address 1800ca3e0
void param_4_527(CDataExchange * p0, int p1, int * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca3e0  2304   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 3;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, uint * param_3, ushort * param_4)
// address 1800ca4f0
void param_4_528(CDataExchange * p0, int p1, uint32_t * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca4f0  2305   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 0x13;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, long * param_3, ushort * param_4)
// address 1800ca600
void param_4_529(CDataExchange * p0, int p1, long * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca600  2306   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 3;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, ulong * param_3, ushort * param_4)
// address 1800ca710
void param_4_530(CDataExchange * p0, int p1, uint32_t * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca710  2307   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 0x13;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, float * param_3, ushort * param_4)
// address 1800ca820
void param_4_531(CDataExchange * p0, int p1, float * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca820  2308   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 4;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, double * param_3, ushort * param_4)
// address 1800ca930
void param_4_532(CDataExchange * p0, int p1, double * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xca930  2309   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 5;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// void __cdecl DDP_Text(CDataExchange * param_1, int param_2, CString * param_3, ushort * param_4)
// address 1800caa40
void param_4_533(CDataExchange * p0, int p1, CString * p2, uint16_t * p3) {
  COlePropertyPage *self;
  int iVar1;
  uint64_t *__ext_puVar2;
  
                    /* 0xcaa40  2310   */
  self = *(COlePropertyPage **)(p0 + 8);
  if (self == (COlePropertyPage *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)p0 == 0) {
    __ext_COlePropertyPage_GetPropText(self,p3,p2);
    __ext_COlePropertyPage_SetControlStatus(self,p1,0);
  }
  else {
    iVar1 = __ext_COlePropertyPage_GetControlStatus(self,p1);
    if (iVar1 != 0) {
      __ext_puVar2 = __ext_operator_new(0x30);
      if (__ext_puVar2 != (uint64_t *)0x0) {
        *__ext_puVar2 = __ext_AFX_DDPDATA_vftable;
        __ext_puVar2[1] = __ext_DDP_EndText;
        *(int *)(__ext_puVar2 + 2) = p1;
        *(uint32_t *)((int64_t)__ext_puVar2 + 0x14) = 1;
        __ext_puVar2[3] = p2;
        *(uint32_t *)(__ext_puVar2 + 4) = 8;
        __ext_puVar2[5] = p3;
      }
      __ext_CPtrArray_SetAtGrow((CPtrArray *)(self + 0xc0),*(int64_t *)(self + 0xd0),__ext_puVar2);
    }
  }
  return;
}
// long __thiscall Deactivate(XPropertyPage * this)
// address 1800cab50
long self_1833(XPropertyPage * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xcab50  2387   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x148));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x180);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall EditProperty(XPropertyPage * this, long param_1)
// address 1800caba0
long param_1_1631(XPropertyPage * p0, long p1) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xcaba0  2621   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x148));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x180,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return ~-(uint32_t)(iVar1 != 0) & 0x80004001;
}
// int __cdecl EnumChildProc(HWND__ * param_1, __int64 param_2)
// address 1800cac10
int param_2_2114(uint8_t * p0, int64_t p1) {
                    /* 0xcac10  2683   */
  if (p1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(int *)(p1 + 0x144) = *(int *)(p1 + 0x144) + 1;
  return 1;
}
// int __cdecl EnumControls(HWND__ * param_1, __int64 param_2)
// address 1800cac40
int param_2_2115(uint8_t * p0, int64_t p1) {
  int iVar1;
  
                    /* 0xcac40  2686   */
  iVar1 = __ext_GetDlgCtrlID(p0);
  *(int *)(*(int64_t *)(p1 + 0x148) + (int64_t)*(int *)(p1 + 0x144) * 8) = iVar1;
  *(uint32_t *)(*(int64_t *)(p1 + 0x148) + 4 + (int64_t)*(int *)(p1 + 0x144) * 8) = 0;
  *(int *)(p1 + 0x144) = *(int *)(p1 + 0x144) + 1;
  return 1;
}
// int __thiscall GetControlStatus(COlePropertyPage * this, uint param_1)
// address 1800caca0
int param_1_1632(COlePropertyPage * p0, uint32_t p1) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0xcaca0  3075   */
  iVar1 = 0;
  if (0 < *(int *)(p0 + 0x144)) {
    lVar2 = 0;
    do {
      if (*(uint32_t *)(*(int64_t *)(p0 + 0x148) + lVar2 * 8) == p1) {
        return *(int *)(*(int64_t *)(p0 + 0x148) + 4 + (int64_t)iVar1 * 8);
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(p0 + 0x144));
  }
  return 1;
}
// ulong __thiscall GetDefID(CDialog * this)
// address 1800cace0
uint32_t self_1834(CDialog * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xcace0  3152   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800cacef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x400,0,0);
  return (uint32_t)__ext_LVar1;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COlePropertyPage * this)
// address 1800cad10
AFX_INTERFACEMAP * self_1835(COlePropertyPage * p0) {
                    /* 0xcad10  3385   */
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// IDispatch * * __thiscall GetObjectArray(COlePropertyPage * this, ulong * param_1)
// address 1800cad20
IDispatch ** param_1_1633(COlePropertyPage * p0, uint32_t * p1) {
                    /* 0xcad20  3607   */
  if (p1 != (uint32_t *)0x0) {
    *p1 = *(uint32_t *)(p0 + 0x13c);
  }
  return *(IDispatch ***)(p0 + 0x128);
}
// long __thiscall GetPageInfo(XPropertyPage * this, tagPROPPAGEINFO * param_1)
// address 1800cad40
long param_1_1634(XPropertyPage * p0, tagPROPPAGEINFO * p1) {
  uint16_t *__ext_puVar1;
  
                    /* 0xcad40  3633   */
  if (p1 == (tagPROPPAGEINFO *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_puVar1 = __ext_AfxAllocTaskWideString(*(uint16_t **)(p0 + -0x88));
  *(uint16_t **)(p1 + 8) = __ext_puVar1;
  *(uint64_t *)(p1 + 0x10) = *(uint64_t *)(p0 + -0x80);
  __ext_puVar1 = __ext_AfxAllocTaskWideString(*(uint16_t **)(p0 + -0x78));
  *(uint16_t **)(p1 + 0x18) = __ext_puVar1;
  __ext_puVar1 = __ext_AfxAllocTaskWideString(*(uint16_t **)(p0 + -0x70));
  *(uint16_t **)(p1 + 0x20) = __ext_puVar1;
  *(uint32_t *)(p1 + 0x28) = *(uint32_t *)(p0 + -0x68);
  return 0;
}
// IPropertyPageSite * __thiscall GetPageSite(COlePropertyPage * this)
// address 1800cadb0
IPropertyPageSite * self_1836(COlePropertyPage * p0) {
                    /* 0xcadb0  3636   */
  return *(IPropertyPageSite **)(p0 + 0x120);
}
// int __thiscall GetPropCheck(COlePropertyPage * this, ushort * param_1, int * param_2)
// address 1800cadc0
int param_2_2116(COlePropertyPage * p0, uint16_t * p1, int * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  int local_res8 [2];
  long local_res10 [2];
  uint16_t *local_res20;
  int *__ext_in_stack_ffffffffffffff98;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcadc0  3683   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff98 = (int *)((uint64_t)__ext_in_stack_ffffffffffffff98 & 0xffffffff00000000)
      ;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff98,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        __ext_in_stack_ffffffffffffff98 = local_res8;
        local_40 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_40,local_res10[0],2,0xb,__ext_in_stack_ffffffffffffff98,
                   (uchar *)0x0);
        local_40 = 0;
        if ((int)uVar5 == 0) {
          *p2 = (uint32_t)(local_res8[0] != 0);
        }
        else if ((uint32_t)(local_res8[0] != 0) != *p2) {
          *p2 = 2;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}