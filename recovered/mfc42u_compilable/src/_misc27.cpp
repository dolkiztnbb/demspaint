#include "recovered.h"
// original compilation unit: _misc27.cpp
// CControlFrameWnd * __thiscall CreateFrameWindow(COleControl * this)
// address 1800bf140
CControlFrameWnd * self_1729(COleControl * p0) {
  int iVar1;
  uint64_t uVar2;
  uint8_t __ext_auStack_248 [32];
  uint64_t local_228;
  CControlFrameWnd *local_220;
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0xbf140  2181   */
  local_228 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  __ext_GetUserType(p0,local_218);
  local_220 = __ext_operator_new(0x88);
  uVar2 = 0;
  if (local_220 != (CControlFrameWnd *)0x0) {
    uVar2 = __ext_CControlFrameWnd_CControlFrameWnd(local_220,p0);
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,local_218);
  return (CControlFrameWnd *)(-(uint64_t)(iVar1 != 0) & uVar2);
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 1800bf1f0
CNoTrackObject * CThreadLocal_CreateObject_3(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x30);
  if (__ext_pCVar1 != (CNoTrackObject *)0x0) {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFXCTL_AMBIENT_CACHE_vftable;
  }
  return __ext_pCVar1;
}
// void __thiscall CreateWindowForSubclassedControl(COleControl * this)
// address 1800bf220
void self_1730(COleControl * p0) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint8_t __ext_auStack_68 [48];
  tagSIZE local_38;
  tagSIZE local_30;
  uint32_t local_28;
  uint32_t local_24;
  int32_t local_20;
  int32_t local_1c;
  uint64_t local_18;
  
                    /* 0xbf220  2279   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((iVar1 != 0) && (*(int64_t *)(p0 + 0x40) == 0)) {
    __ext_pHVar2 = __ext__AfxGetParkingWindow();
    if (__ext_pHVar2 != (uint8_t *)0x0) {
      local_38.cx = *(int32_t *)(p0 + 0xe0);
      local_38.cy = *(int32_t *)(p0 + 0xe4);
      __ext__AfxXformSizeInHimetricToPixels((uint8_t *)(uint64_t)(uint32_t)local_38.cy,&local_38,&local_30);
      local_28 = 0;
      local_24 = 0;
      local_1c = local_30.cy;
      local_20 = local_30.cx;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pHVar2,&local_28,0);
    }
  }
  return;
}
// __int64 __thiscall DefWindowProcW(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 1800bf2e0
int64_t param_3_469(COleControl * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext_LVar1;
  int64_t *__ext_plVar2;
  WNDPROC __ext_lpPrevWndFunc;
  void * hWnd;
  
                    /* 0xbf2e0  2398   */
  if (*(int64_t *)(p0 + 0x40) == 0) {
    return 0;
  }
  __ext_lpPrevWndFunc = *(WNDPROC *)(p0 + 0x58);
  if (__ext_lpPrevWndFunc == (WNDPROC)0x0) {
    __ext_plVar2 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_lpPrevWndFunc = (WNDPROC)*__ext_plVar2;
    hWnd = *(void * *)(p0 + 0x40);
    if (__ext_lpPrevWndFunc == (WNDPROC)0x0) {
      __ext_LVar1 = ::DefWindowProcW(hWnd,p1,p2,p3);
      return __ext_LVar1;
    }
  }
  else {
    hWnd = *(void * *)(p0 + 0x40);
  }
  __ext_LVar1 = __ext_CallWindowProcW(__ext_lpPrevWndFunc,hWnd,p1,p2,p3);
  return __ext_LVar1;
}
// void __thiscall DoClick(COleControl * this)
// address 1800bf300
void self_1731(COleControl * p0) {
                    /* 0xbf300  2499   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  return;
}
// void __thiscall DoPropExchange(COleControl * this, CPropExchange * param_1)
// address 1800bf320
void param_1_1537(COleControl * p0, CPropExchange * p1) {
                    /* 0xbf320  2546   */
  __ext_ExchangeExtent(p0,p1);
  __ext_ExchangeStockProps(p0,p1);
  return;
}
// void __thiscall DoSuperclassPaint(COleControl * this, CDC * param_1, CRect * param_2)
// address 1800bf350
void param_2_1980(COleControl * p0, CDC * p1, CRect * p2) {
  uint64_t __ext_wParam;
  void * hWnd;
  int iVar1;
  uint64_t *__ext_puVar2;
  uint8_t __ext_auStackY_68 [32];
  uint8_t local_38 [8];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint64_t local_20;
  
                    /* 0xbf350  2550   */
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  if ((*(int64_t *)(p0 + 0x40) == 0) &&
     (__ext_CreateWindowForSubclassedControl(p0), *(int64_t *)(p0 + 0x40) == 0)) {
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_30);
  if ((local_28 - local_30 != *(int *)(p2 + 8) - *(int *)p2) ||
     (local_24 - local_2c != *(int *)(p2 + 0xc) - *(int *)(p2 + 4))) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_38,local_28,local_24);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p1,local_38,*(int *)(p2 + 8) - *(int *)p2,
               *(int *)(p2 + 0xc) - *(int *)(p2 + 4));
  }
  __ext_CDC_SetWindowOrg(p1,(int)local_38,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p1,local_38,*(uint32_t *)p2,*(uint32_t *)(p2 + 4));
  iVar1 = __ext_DAT_180149380;
  __ext_wParam = *(uint64_t *)(p1 + 8);
  hWnd = *(void * *)(p0 + 0x40);
  __ext_puVar2 = (uint64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_CallWindowProcW((WNDPROC)*__ext_puVar2,hWnd,(-(uint32_t)(iVar1 != 0) & 0x308) + 0xf,__ext_wParam,
                  (uint64_t)(-(uint32_t)(iVar1 != 0) & 0x14));
  return;
}
// void __thiscall DrawContent(COleControl * this, CDC * param_1, CRect * param_2)
// address 1800bf4e0
void param_2_1981(COleControl * p0, CDC * p1, CRect * p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint8_t local_res8 [8];
  
                    /* 0xbf4e0  2577   */
  __ext_LPtoDP(*(void * *)(p1 + 0x10),(LPPOINT)p2,2);
  iVar4 = 0;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x1000000) == 0) {
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res8,0,0);
  __ext_CDC_SetWindowOrg(p1,(int)local_res8,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  uVar1 = *(uint32_t *)(p2 + 4);
  uVar2 = *(uint32_t *)(p2 + 8);
  uVar3 = *(uint32_t *)(p2 + 0xc);
  *(uint32_t *)(p0 + 200) = *(uint32_t *)p2;
  *(uint32_t *)(p0 + 0xcc) = uVar1;
  *(uint32_t *)(p0 + 0xd0) = uVar2;
  *(uint32_t *)(p0 + 0xd4) = uVar3;
  iVar5 = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),2);
  if (iVar5 == 1) {
    __ext__AfxDrawBorders(p1,p2,(uint32_t)(*(short *)(p0 + 0x132) == 1),
                    (uint32_t)(*(short *)(p0 + 0x130) == 1));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,p2);
  if (((*(uint32_t *)(p0 + 0xf8) & 0x1000000) == 0) && (iVar4 != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,iVar4);
  }
  return;
}
// void __thiscall DrawMetafile(COleControl * this, CDC * param_1, CRect * param_2)
// address 1800bf630
void param_2_1982(COleControl * p0, CDC * p1, CRect * p2) {
  uint64_t uVar1;
  int iVar2;
  
                    /* 0xbf630  2600   */
  iVar2 = 0;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x1000000) == 0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  uVar1 = *(uint64_t *)(p2 + 8);
  *(uint64_t *)(p0 + 200) = *(uint64_t *)p2;
  *(uint64_t *)(p0 + 0xd0) = uVar1;
  __ext__AfxDrawBorders(p1,p2,(uint32_t)(*(short *)(p0 + 0x132) == 1),
                  (uint32_t)(*(short *)(p0 + 0x130) == 1));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2);
  if (((*(uint32_t *)(p0 + 0xf8) & 0x1000000) == 0) && (iVar2 != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,iVar2);
  }
  return;
}
// void __thiscall EnableSimpleFrame(COleControl * this)
// address 1800bf700
void self_1732(COleControl * p0) {
                    /* 0xbf700  2654   */
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 0x10000;
  return;
}
// long __thiscall FreezeEvents(XOleControl * this, int param_1)
// address 1800bf710
long param_1_1538(XOleControl * p0, int p1) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbf710  2894   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1f8));
  iVar1 = *(int *)(p0 + -0x188) + 1;
  if (p1 == 0) {
    iVar1 = *(int *)(p0 + -0x188) + -1;
  }
  *(int *)(p0 + -0x188) = iVar1;
  if (((iVar1 == 1) && (p1 != 0)) || ((iVar1 == 0 && (p1 == 0)))) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x230,p1);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// IOleClientSite * __thiscall GetClientSite(COleControl * this)
// address 1800bf790
IOleClientSite * self_1733(COleControl * p0) {
                    /* 0xbf790  3023   */
  return *(IOleClientSite **)(p0 + 0x170);
}
// ulong __thiscall GetControlFlags(COleControl * this)
// address 1800bf7a0
uint32_t self_1734(COleControl * p0) {
                    /* 0xbf7a0  3069   */
  return 2;
}
// long __thiscall GetControlInfo(XOleControl * this, tagCONTROLINFO * param_1)
// address 1800bf7b0
long param_1_1539(XOleControl * p0, tagCONTROLINFO * p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbf7b0  3071   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1f8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x230,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall GetControlSize(COleControl * this, int * param_1, int * param_2)
// address 1800bf810
void param_2_1983(COleControl * p0, int * p1, int * p2) {
  tagSIZE local_res8;
  tagSIZE local_res10;
  
                    /* 0xbf810  3074   */
  local_res8.cx = *(int32_t *)(p0 + 0xe0);
  local_res8.cy = *(int32_t *)(p0 + 0xe4);
  __ext__AfxXformSizeInHimetricToPixels((uint8_t *)p0,&local_res8,&local_res10);
  *p1 = local_res10.cx;
  *p2 = local_res10.cy;
  return;
}
// _AFXCTL_AMBIENT_CACHE * __thiscall GetData(CThreadLocal<_AFXCTL_AMBIENT_CACHE> * this)
// address 1800bf864
uint8_t * self_1735(uint8_t * p0) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CThreadLocalObject_GetData((CThreadLocalObject *)__mk_addr_of(__ext__afxAmbientCache),__ext_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint8_t *)__ext_pCVar1;
}
// STUBBED: int __thiscall GetDispatchIID(COleControl * this, _GUID * param_1)
// address 1800bf8a0
int param_1_1540(...) { return {}; }
// IDispatch * __thiscall GetExtendedControl(COleControl * this)
// address 1800bf8d0
IDispatch * self_1736(COleControl * p0) {
  IDispatch *__ext_pIVar1;
  IDispatch *local_res8 [4];
  
                    /* 0xbf8d0  3235   */
  local_res8[0] = (IDispatch *)0x0;
  __ext_pIVar1 = (IDispatch *)0x0;
  if (*(int64_t *)(p0 + 0x180) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x180),local_res8);
    __ext_pIVar1 = local_res8[0];
  }
  return __ext_pIVar1;
}
// _GUID * __thiscall GetIID(XPropConnPt * this)
// address 1800bf910
uint8_t * self_1737(XPropConnPt * p0) {
                    /* 0xbf910  3351   */
  return (uint8_t *)__mk_addr_of(__ext_IID_IPropertyNotifySink);
}
// IUnknown * __thiscall GetInterfaceHook(COleControl * this, void * param_1)
// address 1800bf920
IUnknown * param_1_1541(COleControl * p0, void * p1) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint64_t uVar3;
  
                    /* 0xbf920  3363   */
  if ((*(uint8_t **)(p0 + 0x80) != (uint8_t *)0x0) &&
     (iVar1 = __ext__AfxIsEqualGUID(*(uint8_t **)(p0 + 0x80),p1), iVar1 != 0)) {
    __ext_pIVar2 = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IDispatch));
    return __ext_pIVar2;
  }
  iVar1 = __ext__AfxIsEqualGUID((uint8_t *)__mk_addr_of(__ext_IID_IPointerInactive),p1);
  if ((iVar1 == 0) || (uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0), (uVar3 & 4) == 0)) {
    return (IUnknown *)0x0;
  }
  return (IUnknown *)(p0 + 0x260);
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleControl * this)
// address 1800bf9a0
AFX_INTERFACEMAP * self_1738(COleControl * p0) {
                    /* 0xbf9a0  3374   */
  return __mk_addr_of(__ext_interfaceMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(COleControl * this)
// address 1800bf9b0
AFX_MSGMAP * self_1739(COleControl * p0) {
                    /* 0xbf9b0  3507   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// void __thiscall GetMessageString(COleControl * this, uint param_1, CString * param_2)
// address 1800bf9c0
void param_2_1984(COleControl * p0, uint32_t p1, CString * p2) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  
                    /* 0xbf9c0  3537   */
  __ext_pwVar2 = (uint16_t *)__ext_CString_GetBuffer(p2,0xff);
  iVar1 = __ext_AfxLoadString(p1,(uint16_t *)__ext_pwVar2,0x100);
  if (iVar1 != 0) {
    __ext_pwVar2 = __ext_wcschr(__ext_pwVar2,L'\n');
    if (__ext_pwVar2 != (uint16_t *)0x0) {
      *__ext_pwVar2 = L'\0';
    }
  }
  __ext_CString_ReleaseBuffer(p2,-1);
  return;
}
// STUBBED: int __thiscall GetMetafileData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 1800bfa40
int param_2_1985(...) { return {}; }
// CWnd * __thiscall GetOuterWindow(COleControl * this)
// address 1800bfc60
CWnd * self_1740(COleControl * p0) {
                    /* 0xbfc60  3626   */
  if (*(CWnd **)(p0 + 0xe8) != (CWnd *)0x0) {
    p0 = (COleControl *)*(CWnd **)(p0 + 0xe8);
  }
  return (CWnd *)p0;
}
// long __thiscall GetPages(XSpecifyPropertyPages * this, tagCAUUID * param_1)
// address 1800bfc80
long param_1_1542(XSpecifyPropertyPages * p0, tagCAUUID * p1) {
  void *__ext__Src;
  void * __ext__Dst;
  long lVar1;
  uint32_t local_res8 [2];
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbfc80  3635   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x208));
  lVar1 = 0;
  if (p1 == (tagCAUUID *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *(uint32_t *)p1 = 0;
    *(uint64_t *)(p1 + 8) = 0;
    __ext__Src = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x240,local_res8);
    if (local_res8[0] == 0) {
      *(uint32_t *)p1 = 0;
      *(uint64_t *)(p1 + 8) = 0;
    }
    else {
      __ext__Dst = __ext_CoTaskMemAlloc((uint64_t)local_res8[0] << 4);
      *(void * *)(p1 + 8) = __ext__Dst;
      if (__ext__Dst == (void *)0x0) {
        lVar1 = -0x7ff8fff2;
      }
      else {
        *(uint32_t *)p1 = local_res8[0];
        __ext_memcpy(__ext__Dst,__ext__Src,(int64_t)(int)(local_res8[0] << 4));
      }
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// _GUID * __thiscall GetPropPageIDs(COleControl * this, ulong * param_1)
// address 1800bfd50
uint8_t * param_1_1543(COleControl * p0, uint32_t * p1) {
                    /* 0xbfd50  3692   */
  *p1 = 0;
  return (uint8_t *)0x0;
}
// int __thiscall GetRectInContainer(COleControl * this, tagRECT * param_1)
// address 1800bfd60
int param_1_1544(COleControl * p0, tagRECT * p1) {
  uint32_t uVar1;
  
                    /* 0xbfd60  3721   */
  uVar1 = *(uint32_t *)(p0 + 0xf8);
  if ((uVar1 >> 10 & 1) != 0) {
    __ext_CopyRect(p1,(RECT *)(p0 + 0xb8));
    uVar1 = *(uint32_t *)(p0 + 0xf8);
  }
  return uVar1 >> 10 & 1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleControl * this)
// address 1800bfdb0
CRuntimeClass * self_1741(COleControl * p0) {
                    /* 0xbfdb0  3836   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleControl);
}
// int __thiscall IgnoreWindowMessage(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 1800bfdc0
int param_4_483(COleControl * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  void * hWnd;
  int64_t __ext_LVar2;
  
                    /* 0xbfdc0  4185   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x20000) == 0) {
LAB_1800bfddc:
    iVar1 = 0;
  }
  else {
    if (p1 == 0x20) {
      hWnd = __ext_GetParent(*(void * *)(p0 + 0x40));
      __ext_LVar2 = __ext_SendMessageW(hWnd,0x20,p2,p3);
      *p4 = __ext_LVar2;
    }
    else {
      if ((p1 != 0x84) && (8 < p1 - 0x100)) goto LAB_1800bfddc;
      *p4 = 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall InitializeIIDs(COleControl * this, _GUID * param_1, _GUID * param_2)
// address 1800bfe50
void param_2_1987(COleControl * p0, uint8_t * p1, uint8_t * p2) {
                    /* 0xbfe50  4209   */
  *(uint8_t **)(p0 + 0x80) = p1;
  *(uint8_t **)(p0 + 0x88) = p2;
  __ext_CCmdTarget_EnableTypeLib((CCmdTarget *)p0);
  __ext_InitStockEventMask(p0);
  __ext_InitStockPropMask(p0);
  return;
}
// void __thiscall InvalidateControl(COleControl * this, tagRECT * param_1, int param_2)
// address 1800bfe90
void param_2_1988(COleControl * p0, tagRECT * p1, int p2) {
  tagRECT *__ext_ptVar1;
  uint8_t __ext_auStack_58 [32];
  int local_38;
  int __ext_iStack_34;
  tagRECT local_30;
  uint64_t local_20;
  
                    /* 0xbfe90  4301   */
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    __ext_ptVar1 = (tagRECT *)0x0;
    if (p1 != (tagRECT *)0x0) {
      local_38 = 0;
      __ext_iStack_34 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xb8,&local_38);
      __ext_CopyRect(&local_30,p1);
      __ext_OffsetRect(&local_30,local_38,__ext_iStack_34);
      __ext_ptVar1 = &local_30;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),__ext_ptVar1,p2);
  }
  else if ((*(uint32_t *)(p0 + 0xf8) & 0x2400) == 0) {
    __ext_SendAdvise(p0,8);
  }
  else {
    __ext_InvalidateRect(*(void * *)(p0 + 0x40),p1,p2);
  }
  if (((uint8_t)p0[0xf8] & 4) != 0) {
    __ext_SendAdvise(p0,4);
  }
  return;
}
// int __thiscall IsInvokeAllowed(COleControl * this, long param_1)
// address 1800bffb0
int param_1_1545(COleControl * p0, long p1) {
                    /* 0xbffb0  4372   */
  return *(uint32_t *)(p0 + 0xf8) >> 0x12 & 1;
}
// int __thiscall IsModified(COleControl * this)
// address 1800bffd0
int self_1742(COleControl * p0) {
                    /* 0xbffd0  4387   */
  return *(uint32_t *)(p0 + 0xf8) >> 2 & 1;
}
// int __thiscall IsSubclassedControl(COleControl * this)
// address 1800bfff0
int self_1743(COleControl * p0) {
  COleControl *__ext_pCVar1;
  int iVar2;
  
                    /* 0xbfff0  4412   */
  iVar2 = 0;
  if (*(int64_t *)(p0 + 0x58) == 0) {
    __ext_pCVar1 = (COleControl *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (__ext_pCVar1 != p0 + 0x58) {
      iVar2 = 1;
    }
  }
  return iVar2;
}
// void __thiscall LPtoDP(CDC * this, tagRECT * param_1)
// address 1800c0040
void param_1_1546(CDC * p0, tagRECT * p1) {
                    /* 0xc0040  4518   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c004a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::LPtoDP(*(void * *)(p0 + 0x10),(LPPOINT)p1,2);
  return;
}
// long __thiscall LoadState(COleControl * this, IStream * param_1)
// address 1800c0060
long param_1_1547(COleControl * p0, IStream * p1) {
  uint8_t *__ext_this_00;
  COleStreamFile *__ext_this_01;
  COleStreamFile local_a8 [48];
  CArchive local_78 [112];
  
                    /* 0xc0060  4471   */
  __ext_COleStreamFile_COleStreamFile(local_a8,p1);
  __ext_CArchive_CArchive(local_78,(CFile *)local_a8,1,0x1000,(void *)0x0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_CArchive_CArchive(local_78);
  __ext_this_01 = local_a8;
  __ext_COleStreamFile_COleStreamFile(__ext_this_01);
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xfffffffb;
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 0x40008;
  __ext_this_00 = __ext_CThreadLocal_GetData
                      ((uint8_t *)__ext_this_01);
  __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_00,(tagQACONTAINER *)0x0);
  return 0;
}
// int __thiscall LockInPlaceActive(COleControl * this, int param_1)
// address 1800c0190
int param_1_1548(COleControl * p0, int p1) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0xc0190  4489   */
  if (*(int64_t *)(p0 + 0x180) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    uVar2 = (uint32_t)(-1 < iVar1);
  }
  return uVar2;
}
// long __thiscall OnAmbientPropertyChange(XOleControl * this, long param_1)
// address 1800c01d0
long param_1_1549(XOleControl * p0, long p1) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc01d0  4696   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1f8));
  if ((p1 == -0x2c6) || (p1 == -1)) {
    uVar1 = __ext_AmbientUIDead((COleControl *)(p0 + -0x230));
    *(uint32_t *)(p0 + -0x138) = *(uint32_t *)(p0 + -0x138) & 0xfffdffff;
    *(uint32_t *)(p0 + -0x138) = *(uint32_t *)(p0 + -0x138) | (uVar1 & 1) << 0x11;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((COleControl *)(p0 + -0x230),p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall OnCreate(COleControl * this, tagCREATESTRUCTW * param_1)
// address 1800c0260
int param_1_1550(COleControl * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0xc0260  4808   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    return 0;
  }
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  return (int)__ext__Var2;
}
// void __thiscall OnDestroy(COleControl * this)
// address 1800c02a0
void self_1744(COleControl * p0) {
                    /* 0xc02a0  4853   */
  if (*(int64_t *)(p0 + 0x128) != 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x30,0,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x110),*(uint64_t *)(p0 + 0x128));
    *(uint64_t *)(p0 + 0x128) = 0;
  }
  __ext_CWnd_OnDestroy((CWnd *)p0);
  return;
}
// void __thiscall OnDrawMetafile(COleControl * this, CDC * param_1, CRect * param_2)
// address 1800c0310
void param_2_1992(COleControl * p0, CDC * p1, CRect * p2) {
                    /* 0xc0310  4895   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// int __thiscall OnEdit(COleControl * this, tagMSG * param_1, HWND__ * param_2, tagRECT * param_3)
// address 1800c0340
int param_3_470(COleControl * p0, tagMSG * p1, uint8_t * p2, tagRECT * p3) {
  int iVar1;
  
                    /* 0xc0340  4904   */
  __ext_CopyRect((LPRECT)(p0 + 0xb8),p3);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,p1);
  return (uint32_t)(-1 < iVar1);
}
// void __thiscall OnEnterIdle(COleControl * this, uint param_1, CWnd * param_2)
// address 1800c03a0
void param_2_1993(COleControl * p0, uint32_t p1, CWnd * p2) {
                    /* 0xc03a0  4949   */
  if ((p1 == 2) && (*(uint32_t *)(p0 + 0xf0) != *(uint32_t *)(p0 + 0xf4))) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,(uint64_t)*(uint32_t *)(p0 + 0xf0),0);
  }
  return;
}
// int __thiscall OnEraseBkgnd(COleControl * this, CDC * param_1)
// address 1800c03e0
int param_1_1551(COleControl * p0, CDC * p1) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0xc03e0  4953   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    return 1;
  }
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  return (int)__ext__Var2;
}
// void __thiscall OnFinalRelease(COleControl * this)
// address 1800c0420
void self_1745(COleControl * p0) {
                    /* 0xc0420  4985   */
  if ((*(uint32_t *)(p0 + 0xf8) & 2) == 0) {
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 2;
    __ext_ReleaseCaches(p0);
    if (*(int64_t *)(p0 + 0x40) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
    __ext_CCmdTarget_OnFinalRelease((CCmdTarget *)p0);
  }
  return;
}
// void __thiscall OnFrameClose(COleControl * this)
// address 1800c0470
void self_1746(COleControl * p0) {
  COleControl *__ext_this_00;
  
                    /* 0xc0470  5000   */
  __ext_this_00 = p0;
  if (*(CWnd **)(p0 + 0xe8) != (CWnd *)0x0) {
    __ext_this_00 = (COleControl *)*(CWnd **)(p0 + 0xe8);
  }
  if (__ext_this_00 != (COleControl *)0x0) {
    __ext_SetWindowPos(*(void * *)(__ext_this_00 + 0x40),(void *)0x0,0,0,0,0,0x97);
    __ext_CWnd_SetParent((CWnd *)__ext_this_00,(CWnd *)0x0);
  }
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xffffdfff;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x200,0);
  __ext_SendAdvise(p0,6);
  __ext_SendAdvise(p0,1);
  return;
}
// void __thiscall OnGetControlInfo(COleControl * this, tagCONTROLINFO * param_1)
// address 1800c0520
void param_1_1552(COleControl * p0, tagCONTROLINFO * p1) {
                    /* 0xc0520  5011   */
  *(uint64_t *)(p1 + 8) = 0;
  *(uint16_t *)(p1 + 0x10) = 0;
  *(uint32_t *)(p1 + 0x14) = 0;
  return;
}
// long __thiscall OnHide(COleControl * this)
// address 1800c0540
long self_1747(COleControl * p0) {
  COleControl *__ext_pCVar1;
  
                    /* 0xc0540  5054   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x2000) == 0) {
    __ext_pCVar1 = p0;
    if (*(COleControl **)(p0 + 0xe8) != (COleControl *)0x0) {
      __ext_pCVar1 = *(COleControl **)(p0 + 0xe8);
    }
  }
  else {
    __ext_pCVar1 = *(COleControl **)(p0 + 0xb0);
  }
  if ((__ext_pCVar1 != (COleControl *)0x0) && (*(void * *)(__ext_pCVar1 + 0x40) != (void *)0x0)) {
    __ext_ShowWindow(*(void * *)(__ext_pCVar1 + 0x40),0);
  }
  __ext__AfxRelease((IUnknown **)(p0 + 0x1a0));
  __ext__AfxRelease((IUnknown **)(p0 + 0x1c8));
  if ((*(uint32_t *)(p0 + 0xf8) & 0x2000) != 0) {
    __ext_SendAdvise(p0,6);
  }
  return 0;
}
// void __thiscall OnInitMenuPopup(COleControl * this, CMenu * param_1, uint param_2, int param_3)
// address 1800c05d0
void param_3_471(COleControl * p0, CMenu * p1, uint32_t p2, int p3) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  CWnd *__ext_pCVar3;
  void * __ext_pHVar4;
  void * __ext_pHVar5;
  uint8_t *__ext_this_00;
  int __ext_nPos;
  uint8_t **local_58;
  uint32_t local_50;
  uint32_t local_4c;
  CMenu *local_48;
  CMenu *local_40;
  uint64_t local_38;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  CMenu *local_20;
  
                    /* 0xc05d0  5094   */
  __ext_this_00 = *(uint8_t **)(p0 + 0x40);
  __ext_AfxCancelModes((uint8_t *)__ext_this_00);
  if (p3 == 0) {
    local_28 = 0;
    local_4c = 0;
    local_50 = 0;
    local_20 = (CMenu *)0x0;
    local_40 = (CMenu *)0x0;
    local_38 = 0;
    local_2c = 0;
    local_30 = 0;
    local_58 = __ext_CCmdUI_vftable;
    local_48 = p1;
    __ext_p_Var2 = __ext_CThreadLocal_GetData(__ext_this_00);
    if (*(int64_t *)(__ext_p_Var2 + 0x98) == *(int64_t *)(p1 + 8)) {
      local_20 = p1;
    }
    else {
      __ext_pCVar3 = __ext_CWnd_GetTopLevelParent((CWnd *)p0);
      if ((__ext_pCVar3 != (CWnd *)0x0) &&
         (__ext_pHVar5 = __ext_GetMenu(*(void * *)(__ext_pCVar3 + 0x40)), __ext_pHVar5 != (void *)0x0)) {
        iVar1 = __ext_GetMenuItemCount(__ext_pHVar5);
        __ext_nPos = 0;
        if (0 < iVar1) {
          do {
            __ext_pHVar4 = __ext_GetSubMenu(__ext_pHVar5,__ext_nPos);
            if (__ext_pHVar4 == *(void * *)(p1 + 8)) {
              local_20 = __ext_CMenu_FromHandle(__ext_pHVar5);
              break;
            }
            __ext_nPos = __ext_nPos + 1;
          } while (__ext_nPos < iVar1);
        }
      }
    }
    local_28 = __ext_GetMenuItemCount(*(void * *)(p1 + 8));
    local_4c = 0;
    if (local_28 != 0) {
      do {
        local_50 = __ext_GetMenuItemID(*(void * *)(p1 + 8),local_4c);
        if (local_50 != 0) {
          if (local_50 == 0xffffffff) {
            __ext_pHVar5 = __ext_GetSubMenu(*(void * *)(p1 + 8),local_4c);
            local_40 = __ext_CMenu_FromHandle(__ext_pHVar5);
            if ((local_40 == (CMenu *)0x0) ||
               (local_50 = __ext_GetMenuItemID(*(void * *)(local_40 + 8),0), 0xfffffffd < local_50 - 1))
            goto LAB_1800c073c;
LAB_1800c072d:
            iVar1 = 0;
          }
          else {
            local_40 = (CMenu *)0x0;
            if ((((uint8_t)p0[0xf8] & 1) == 0) || (0xefff < local_50)) goto LAB_1800c072d;
            iVar1 = 1;
          }
          __ext_CCmdUI_DoUpdate((CCmdUI *)&local_58,(CCmdTarget *)p0,iVar1);
        }
LAB_1800c073c:
        local_4c = local_4c + 1;
      } while (local_4c < local_28);
    }
  }
  return;
}
// void __thiscall OnKillFocus(COleControl * this, CWnd * param_1)
// address 1800c0790
void param_1_1553(COleControl * p0, CWnd * p1) {
                    /* 0xc0790  5115   */
  __ext_CWnd_Default((CWnd *)p0);
  if (*(int64_t *)(p0 + 0x180) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x180),0);
  }
  return;
}
// void __thiscall OnMenuSelect(COleControl * this, uint param_1, uint param_2, HMENU__ * param_3)
// address 1800c07d0
void param_3_472(COleControl * p0, uint32_t p1, uint32_t p2, uint8_t * p3) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xc07d0  5153   */
  if (p2 == 0xffff) {
    *(uint32_t *)(p0 + 0xf0) = 0xe001;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,0xe001,0);
    p1 = *(uint32_t *)(p0 + 0xf0);
  }
  else if ((p1 == 0) || ((p2 & 0x870) != 0)) {
    *(uint32_t *)(p0 + 0xf0) = 0;
    p1 = 0;
  }
  else {
    if (p1 - 0xf000 < 0x1f0) {
      p1 = (p1 - 0xf000 >> 4) + 0xef00;
    }
    else if (0xfeff < p1) {
      p1 = 0xef1f;
    }
    *(uint32_t *)(p0 + 0xf0) = p1;
  }
  if (p1 != *(uint32_t *)(p0 + 0xf4)) {
    __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    if (__ext_pCVar2 != (CWnd *)0x0) {
      __ext_PostMessageW(*(void * *)(p0 + 0x40),0,0,0);
    }
  }
  return;
}
// long __thiscall OnMnemonic(XOleControl * this, tagMSG * param_1)
// address 1800c08a0
long param_1_1554(XOleControl * p0, tagMSG * p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc08a0  5158   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1f8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x230,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall OnMouseActivate(COleControl * this, CWnd * param_1, uint param_2, uint param_3)
// address 1800c0900
int param_3_473(COleControl * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int64_t __ext__Var1;
  
                    /* 0xc0900  5162   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0xc00) == 0x400) {
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 0x1000;
  }
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  return (int)__ext__Var1;
}
// void __thiscall OnMove(COleControl * this, int param_1, int param_2)
// address 1800c0930
void param_2_1994(COleControl * p0, int p1, int p2) {
  int iVar1;
  
                    /* 0xc0930  5170  
                       0xc0930  5437  
                       0xc0930  5445   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 != 0) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// int __thiscall OnNcCreate(COleControl * this, tagCREATESTRUCTW * param_1)
// address 1800c0970
int param_1_1555(COleControl * p0, tagCREATESTRUCTW * p1) {
  int64_t __ext__Var1;
  
                    /* 0xc0970  5187   */
  if (*(int64_t *)(p0 + 0xe8) != 0) {
    *(COleControl **)(*(int64_t *)(p0 + 0xe8) + 0x80) = p0;
  }
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  return (int)__ext__Var1;
}
// __int64 __thiscall OnOcmCtlColorBtn(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c0990
int64_t param_2_1995(COleControl * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xc0990  5237   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c099f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::DefWindowProcW(*(void * *)(p0 + 0x40),0x135,p1,p2);
  return __ext_LVar1;
}
// __int64 __thiscall OnOcmCtlColorDlg(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c09c0
int64_t param_2_1996(COleControl * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xc09c0  5238   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c09cf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::DefWindowProcW(*(void * *)(p0 + 0x40),0x136,p1,p2);
  return __ext_LVar1;
}
// __int64 __thiscall OnOcmCtlColorEdit(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c09f0
int64_t param_2_1997(COleControl * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xc09f0  5239   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c09ff. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::DefWindowProcW(*(void * *)(p0 + 0x40),0x133,p1,p2);
  return __ext_LVar1;
}
// __int64 __thiscall OnOcmCtlColorListBox(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c0a20
int64_t param_2_1998(COleControl * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xc0a20  5240   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c0a2f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::DefWindowProcW(*(void * *)(p0 + 0x40),0x134,p1,p2);
  return __ext_LVar1;
}
// __int64 __thiscall OnOcmCtlColorMsgBox(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c0a50
int64_t param_2_1999(COleControl * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xc0a50  5241   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c0a5f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::DefWindowProcW(*(void * *)(p0 + 0x40),0x132,p1,p2);
  return __ext_LVar1;
}
// __int64 __thiscall OnOcmCtlColorScrollBar(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c0a80
int64_t param_2_2000(COleControl * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xc0a80  5242   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c0a8f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::DefWindowProcW(*(void * *)(p0 + 0x40),0x137,p1,p2);
  return __ext_LVar1;
}
// __int64 __thiscall OnOcmCtlColorStatic(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c0ab0
int64_t param_2_2001(COleControl * p0, uint64_t p1, int64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xc0ab0  5243   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c0abf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = ::DefWindowProcW(*(void * *)(p0 + 0x40),0x138,p1,p2);
  return __ext_LVar1;
}
// long __thiscall OnOpen(COleControl * this, int param_1, tagMSG * param_2)
// address 1800c0ae0
long param_2_2002(COleControl * p0, int p1, tagMSG * p2) {
  int iVar1;
  uint32_t uVar2;
  int64_t lVar3;
  void * __ext_pHVar4;
  uint8_t __ext_auStack_58 [48];
  int local_28;
  int local_24;
  tagRECT local_20;
  uint64_t local_10;
  
                    /* 0xc0ae0  5248   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x2000) == 0) {
    if ((p1 != 0) && (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), -1 < iVar1)) {
      return 0;
    }
    uVar2 = *(uint32_t *)(p0 + 0xf8);
    if ((uVar2 >> 10 & 1) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      uVar2 = *(uint32_t *)(p0 + 0xf8);
    }
    *(uint32_t *)(p0 + 0xf8) = uVar2 | 0x2000;
    if (*(int64_t *)(p0 + 0xb0) == 0) {
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      *(int64_t *)(p0 + 0xb0) = lVar3;
      if (lVar3 == 0) {
        return -0x7fffbffb;
      }
      __ext_GetControlSize(p0,&local_24,&local_28);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_24,local_28);
      ::GetClientRect(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40),&local_20);
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,*(uint64_t *)(*(int64_t *)(p0 + 0xb0) + 0x40),&local_20,&local_20
                        );
      if (iVar1 == 0) {
        return -0x7fffbffb;
      }
    }
  }
  __ext__ShowWindow_CWnd__QEAAHH_Z(*(void * *)(p0 + 0xb0),5);
  __ext_pHVar4 = __ext_SetActiveWindow(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40));
  __ext_CWnd_FromHandle(__ext_pHVar4);
  __ext_SendAdvise(p0,5);
  return 0;
}
// STUBBED: void __thiscall OnPaint(COleControl * this, CDC * param_1)
// address 1800c0c60
void param_1_1556(...) { }
// int __thiscall OnProperties(COleControl * this, tagMSG * param_1, HWND__ * param_2, tagRECT * param_3)
// address 1800c0e40
int param_3_474(COleControl * p0, tagMSG * p1, uint8_t * p2, tagRECT * p3) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint8_t *hWnd;
  uint64_t uVar3;
  uint8_t __ext_auStack_2c8 [32];
  uint32_t local_2a8;
  IDispatch **local_2a0;
  uint32_t local_298;
  uint64_t local_290;
  uint32_t local_288;
  uint32_t local_280;
  uint64_t local_278;
  uint32_t local_268 [2];
  IDispatch *local_260;
  tagRECT local_258;
  tagRECT local_248;
  uint16_t local_238 [256];
  uint64_t local_38;
  
                    /* 0xc0e40  5302   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2c8;
  if (*(int64_t *)(p0 + 0x180) != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (-1 < (int)uVar1) goto LAB_1800c0f72;
  }
  local_260 = __ext_CCmdTarget_GetIDispatch((CCmdTarget *)p0,0);
  hWnd = __ext_CWnd_GetSafeOwner(p2,(uint8_t **)0x0);
  uVar2 = __ext_AmbientLocaleID(p0);
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_268);
  __ext_GetWindowRect(p2,&local_258);
  __ext_GetWindowRect(hWnd,&local_248);
  __ext_GetUserType(p0,local_238);
  __ext_PreModalDialog(p0,hWnd);
  local_278 = 0;
  local_280 = 0;
  local_298 = local_268[0];
  local_2a0 = &local_260;
  local_2a8 = 1;
  local_290 = uVar3;
  local_288 = uVar2;
  uVar1 = __ext_Ordinal_417(hWnd,local_258.left - local_248.left,local_258.top - local_248.top,local_238);
  __ext_PostModalDialog(p0,hWnd);
LAB_1800c0f72:
  return ~uVar1 >> 0x1f;
}
// void __thiscall OnReflectorDestroyed(COleControl * this)
// address 1800c0fb0
void self_1748(COleControl * p0) {
                    /* 0xc0fb0  5322   */
  *(uint64_t *)(p0 + 0xe8) = 0;
  return;
}
// void __thiscall OnResetState(COleControl * this)
// address 1800c0fc0
void self_1749(COleControl * p0) {
                    /* 0xc0fc0  5353   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_InvalidateControl(p0,(tagRECT *)0x0,1);
  return;
}
// void __thiscall OnSetClientSite(COleControl * this)
// address 1800c1020
void self_1750(COleControl * p0) {
  uint8_t **local_28;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  
                    /* 0xc1020  5385   */
  if (*(int *)(p0 + 0x1d8) == 0) {
    local_1c = 1;
    local_28 = __ext_CAsyncPropExchange_vftable;
    local_18 = *(uint32_t *)(p0 + 0x1dc);
    local_20 = 1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_28);
    *(uint32_t *)(p0 + 0x1d8) = 1;
  }
  return;
}
// void __thiscall OnSetFocus(COleControl * this, CWnd * param_1)
// address 1800c1090
void param_1_1557(COleControl * p0, CWnd * p1) {
                    /* 0xc1090  5403   */
  __ext_CWnd_Default((CWnd *)p0);
  if (*(int64_t *)(p0 + 0x180) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x180),1);
  }
  return;
}
// __int64 __thiscall OnSetMessageString(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800c10d0
int64_t param_2_2004(COleControl * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  int64_t lVar2;
  uint64_t __ext_in_R9;
  uint16_t *local_res8;
  
                    /* 0xc10d0  5413   */
  lVar2 = *(int64_t *)(p0 + 0x1a0);
  if (lVar2 == 0) goto LAB_1800c1155;
  local_res8 = (uint16_t *)__ext__afxPchNil;
  if (p2 == 0) {
    if (p1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,&local_res8,__ext_in_R9,0xfffffffffffffffe);
      lVar2 = *(int64_t *)(p0 + 0x1a0);
      p2 = (int64_t)local_res8;
      if (local_res8 != (uint16_t *)0x0) goto LAB_1800c113a;
    }
    p2 = (int64_t)L"";
  }
LAB_1800c113a:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,p2);
  __ext_CString_CString((CString *)&local_res8);
LAB_1800c1155:
  uVar1 = *(uint32_t *)(p0 + 0xf4);
  *(int *)(p0 + 0xf4) = (int)p1;
  *(int *)(p0 + 0xf0) = (int)p1;
  return (uint64_t)uVar1;
}
// void __thiscall PostModalDialog(COleControl * this, HWND__ * param_1)
// address 1800c1190
void param_1_1558(COleControl * p0, uint8_t * p1) {
  int64_t *__ext_plVar1;
  uint8_t *hWnd;
  
                    /* 0xc1190  5655   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x1a0);
  if (__ext_plVar1 != (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(*__ext_plVar1 + 0x68))(__ext_plVar1,1);
    return;
  }
  hWnd = __ext__AfxGetTopLevelWindow(p1);
  if (hWnd != (uint8_t *)0x0) {
    __ext_EnableWindow(hWnd,1);
  }
  return;
}
// void __thiscall PreModalDialog(COleControl * this, HWND__ * param_1)
// address 1800c11f0
void param_1_1559(COleControl * p0, uint8_t * p1) {
  int64_t *__ext_plVar1;
  uint8_t *hWnd;
  
                    /* 0xc11f0  5691   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x1a0);
  if (__ext_plVar1 != (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(*__ext_plVar1 + 0x68))(__ext_plVar1,0);
    return;
  }
  hWnd = __ext__AfxGetTopLevelWindow(p1);
  if (hWnd != (uint8_t *)0x0) {
    __ext_EnableWindow(hWnd,0);
  }
  return;
}
// void * __thiscall QueryDefHandler(COleControl * this, _GUID * param_1)
// address 1800c1240
void * param_1_1560(COleControl * p0, uint8_t * p1) {
  int32_t __ext_HVar1;
  int iVar2;
  LPUNKNOWN __ext_pUnkOuter;
  uint8_t __ext_auStack_48 [32];
  void *local_28;
  IID local_20;
  uint64_t local_10;
  
                    /* 0xc1240  5770   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_pUnkOuter = *(LPUNKNOWN *)(p0 + 0x10);
  if (__ext_pUnkOuter == (LPUNKNOWN)0x0) {
    __ext_pUnkOuter = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IUnknown));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_20);
  if ((*(int64_t *)(p0 + 0x148) == 0) &&
     (__ext_HVar1 = __ext_CreateDataCache(__ext_pUnkOuter,&local_20,(IID *)__mk_addr_of(__ext_IID_IUnknown),(void * *)(p0 + 0x148)),
     __ext_HVar1 < 0)) {
    return (void *)0x0;
  }
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x148),p1,&local_28);
  if (-1 < iVar2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pUnkOuter);
  }
  return local_28;
}
// long __thiscall QueryInterface(XOleControl * this, _GUID * param_1, void * * param_2)
// address 1800c1320
long param_2_2006(XOleControl * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x230),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XSpecifyPropertyPages * this, _GUID * param_1, void * * param_2)
// address 1800c1340
long param_2_2007(XSpecifyPropertyPages * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x240),p1,p2);
  return uVar1;
}
// void __thiscall RecreateControlWindow(COleControl * this)
// address 1800c1360
void self_1751(COleControl * p0) {
  uint32_t uVar1;
  uint8_t *__ext_pHVar2;
  tagRECT *__ext_ptVar3;
  uint8_t __ext_auStack_58 [48];
  int32_t local_28;
  int32_t local_24;
  tagRECT local_20;
  uint64_t local_10;
  
                    /* 0xc1360  5851   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  uVar1 = *(uint32_t *)(p0 + 0xf8);
  if ((uVar1 >> 10 & 1) == 0) {
    if ((uVar1 >> 0xd & 1) == 0) {
      __ext_pHVar2 = __ext__AfxGetParkingWindow();
      if (__ext_pHVar2 == (uint8_t *)0x0) {
        return;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      __ext_GetControlSize(p0,&local_28,&local_24);
      local_20.left = 0;
      local_20.top = 0;
      local_20.right = local_28;
      __ext_ptVar3 = (tagRECT *)0x0;
      local_20.bottom = local_24;
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      ::GetClientRect(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40),&local_20);
      __ext_ptVar3 = &local_20;
      __ext_pHVar2 = *(uint8_t **)(*(int64_t *)(p0 + 0xb0) + 0x40);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pHVar2,&local_20,__ext_ptVar3);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1 >> 0xb & 1,0);
  }
  return;
}
// void __thiscall Refresh(COleControl * this)
// address 1800c14a0
void self_1752(COleControl * p0) {
                    /* 0xc14a0  5863   */
  __ext_InvalidateControl(p0,(tagRECT *)0x0,1);
  if (*(void * *)(p0 + 0x40) != (void *)0x0) {
    __ext_UpdateWindow(*(void * *)(p0 + 0x40));
  }
  return;
}
// ulong __thiscall Release(XOleControl * this)
// address 1800c14e0
uint32_t self_1753(XOleControl * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x230));
  return uVar1;
}
// ulong __thiscall Release(XSpecifyPropertyPages * this)
// address 1800c1500
uint32_t self_1754(XSpecifyPropertyPages * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x240));
  return uVar1;
}
// void __thiscall ReleaseCaches(COleControl * this)
// address 1800c1520
void self_1755(COleControl * p0) {
  IUnknown *__ext_pIVar1;
  
                    /* 0xc1520  5888   */
  __ext__AfxRelease((IUnknown **)(p0 + 0x170));
  __ext__AfxRelease((IUnknown **)(p0 + 0x188));
  __ext__AfxRelease((IUnknown **)(p0 + 400));
  __ext__AfxRelease((IUnknown **)(p0 + 0x178));
  __ext__AfxRelease((IUnknown **)(p0 + 0x1a0));
  __ext__AfxRelease((IUnknown **)(p0 + 0x1c8));
  __ext__AfxRelease((IUnknown **)(p0 + 0x180));
  __ext__AfxRelease((IUnknown **)(p0 + 0x198));
  __ext_pIVar1 = *(IUnknown **)(p0 + 0x10);
  if (__ext_pIVar1 == (IUnknown *)0x0) {
    __ext_pIVar1 = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IUnknown));
  }
  __ext_LOCK();
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + 1;
  __ext_UNLOCK();
  if (*(IUnknown **)(p0 + 0x158) != (IUnknown *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
    __ext__AfxRelease((IUnknown **)(p0 + 0x158));
  }
  if (*(IUnknown **)(p0 + 0x160) != (IUnknown *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
    __ext__AfxRelease((IUnknown **)(p0 + 0x160));
  }
  if (*(IUnknown **)(p0 + 0x168) != (IUnknown *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
    __ext__AfxRelease((IUnknown **)(p0 + 0x168));
  }
  if (*(int64_t *)(p0 + 0x150) != 0) {
    __ext__AfxRelease((IUnknown **)(*(int64_t *)(p0 + 0x150) + 8));
    __ext_free(*(void **)(p0 + 0x150));
    *(uint64_t *)(p0 + 0x150) = 0;
  }
  __ext__AfxRelease((IUnknown **)(p0 + 0x148));
  __ext_LOCK();
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + -1;
  __ext_UNLOCK();
  return;
}
// void __thiscall ReparentControlWindow(COleControl * this, HWND__ * param_1, HWND__ * param_2)
// address 1800c1680
void param_2_2008(COleControl * p0, uint8_t * p1, uint8_t * p2) {
                    /* 0xc1680  5978   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c1686. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SetParent(p1,p2);
  return;
}
// void __thiscall ResizeFrameWindow(COleControl * this, int param_1, int param_2)
// address 1800c16a0
void param_2_2009(COleControl * p0, int p1, int p2) {
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xc16a0  6011   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z(*(void * *)(p0 + 0xb0),(void *)0x0,0,0,100,100,0x16);
  ::GetClientRect(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40),&local_28);
  __ext_GetWindowRect(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40),&local_38);
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
            (*(void * *)(p0 + 0xb0),(void *)0x0,0,0,
             ((local_38.right - local_28.right) - local_38.left) + local_28.left + p1,
             ((local_28.top - local_28.bottom) - local_38.top) + local_38.bottom + p2,0x16);
  return;
}
// void __thiscall ResizeOpenControl(COleControl * this, int param_1, int param_2)
// address 1800c17a0
void param_2_2010(COleControl * p0, int p1, int p2) {
  COleControl *__ext_pCVar1;
  
                    /* 0xc17a0  6013   */
  __ext_pCVar1 = p0;
  if (*(COleControl **)(p0 + 0xe8) != (COleControl *)0x0) {
    __ext_pCVar1 = *(COleControl **)(p0 + 0xe8);
  }
  if ((__ext_pCVar1 != (COleControl *)0x0) && (*(void * *)(__ext_pCVar1 + 0x40) != (void *)0x0)) {
    __ext_SetWindowPos(*(void * *)(__ext_pCVar1 + 0x40),(void *)0x0,0,0,p1,p2,0x16);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x398))(p0,p1,p2);
  return;
}
// long __thiscall SaveState(COleControl * this, IStream * param_1)
// address 1800c1830
long param_1_1561(COleControl * p0, IStream * p1) {
  COleStreamFile local_a8 [48];
  CArchive local_78 [112];
  
                    /* 0xc1830  6088   */
  __ext_COleStreamFile_COleStreamFile(local_a8,p1);
  __ext_CArchive_CArchive(local_78,(CFile *)local_a8,0,0x1000,(void *)0x0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_78);
  __ext_CArchive_CArchive(local_78);
  __ext_COleStreamFile_COleStreamFile(local_a8);
  return 0;
}
// void __thiscall SendAdvise(COleControl * this, uint param_1)
// address 1800c1910
void param_1_1562(COleControl * p0, uint32_t p1) {
  int64_t lVar1;
  int iVar2;
  int64_t *__ext_plVar3;
  uint64_t uVar4;
  uint8_t local_res10 [8];
  uint8_t local_res18 [8];
  int64_t local_res20;
  
                    /* 0xc1910  6143   */
  if (p1 == 0) {
    lVar1 = *(int64_t *)(p0 + 0x188);
  }
  else if (p1 == 1) {
    lVar1 = *(int64_t *)(p0 + 0x188);
  }
  else if (p1 == 3) {
    if (((uint8_t)p0[0xf8] & 4) == 0) {
      return;
    }
    lVar1 = *(int64_t *)(p0 + 0x170);
  }
  else {
    if (p1 == 4) {
      if (*(int64_t *)(p0 + 400) == 0) {
        return;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 400),p0 + 0x210,0,0);
      return;
    }
    if (p1 == 5) {
      __ext_plVar3 = *(int64_t **)(p0 + 0x170);
      if (__ext_plVar3 == (int64_t *)0x0) {
        return;
      }
      uVar4 = 1;
LAB_1800c19fb:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      (**(code_t **)(*__ext_plVar3 + 0x38))(__ext_plVar3,uVar4);
      return;
    }
    if (p1 == 6) {
      __ext_plVar3 = *(int64_t **)(p0 + 0x170);
      if (__ext_plVar3 == (int64_t *)0x0) {
        return;
      }
      uVar4 = 0;
      goto LAB_1800c19fb;
    }
    if (p1 != 7) {
      if (p1 != 8) {
        return;
      }
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0 + 0x208,local_res18,local_res10,&local_res20);
      if (iVar2 < 0) {
        return;
      }
      if (local_res20 == 0) {
        return;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,1);
      goto LAB_1800c1a7e;
    }
    lVar1 = *(int64_t *)(p0 + 0x170);
  }
  if (lVar1 == 0) {
    return;
  }
LAB_1800c1a7e:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall Serialize(COleControl * this, CArchive * param_1)
// address 1800c1a90
void param_1_1563(COleControl * p0, CArchive * p1) {
                    /* 0xc1a90  6175   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (((uint8_t)p1[0x20] & 1) != 0) {
    __ext_BoundPropertyChanged(p0,-1);
    __ext_InvalidateControl(p0,(tagRECT *)0x0,1);
  }
  return;
}
// int __thiscall SetControlSize(COleControl * this, int param_1, int param_2)
// address 1800c1b10
int param_2_2014(COleControl * p0, int p1, int p2) {
  int iVar1;
  tagSIZE local_res8 [3];
  tagSIZE local_res20;
  
                    /* 0xc1b10  6291   */
  local_res8[0].cx = p1;
  local_res8[0].cy = p2;
  __ext__AfxXformSizeInPixelsToHimetric((uint8_t *)p0,local_res8,&local_res20);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x200,1,&local_res20);
  return (uint32_t)(-1 < iVar1);
}
// void __thiscall SetInitialSize(COleControl * this, int param_1, int param_2)
// address 1800c1b70
void param_2_2015(COleControl * p0, int p1, int p2) {
  tagSIZE local_res8 [3];
  tagSIZE local_res20;
  
                    /* 0xc1b70  6382   */
  local_res8[0].cx = p1;
  local_res8[0].cy = p2;
  __ext__AfxXformSizeInPixelsToHimetric((uint8_t *)p0,local_res8,&local_res20);
  *(int32_t *)(p0 + 0xe0) = local_res20.cx;
  *(int32_t *)(p0 + 0xe4) = local_res20.cy;
  return;
}
// void __thiscall SetModifiedFlag(COleControl * this, int param_1)
// address 1800c1bb0
void param_1_1564(COleControl * p0, int p1) {
                    /* 0xc1bb0  6420   */
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xfffffffb;
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | (p1 & 1U) << 2;
  return;
}
// int __thiscall SetRectInContainer(COleControl * this, tagRECT * param_1)
// address 1800c1bd0
int param_1_1565(COleControl * p0, tagRECT * p1) {
                    /* 0xc1bd0  6507   */
  if ((*(int64_t *)(p0 + 0x178) == 0) || ((*(uint32_t *)(p0 + 0xf8) & 0x400) == 0)) {
    if ((*(uint32_t *)(p0 + 0xf8) & 0x2000) == 0) {
      return 0;
    }
    __ext_ResizeOpenControl(p0,p1->right - p1->left,p1->bottom - p1->top);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x178));
  }
  return 1;
}
// noreturn void __thiscall ThrowError(COleControl * this, long param_1, uint param_2, uint param_3)
// address 1800c1c40
void param_3_475(COleControl * p0, long p1, uint32_t p2, uint32_t p3) {
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0xc1c40  6681   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  __ext_AfxLoadString(p2,local_228,0x100);
  if (p3 == 0xffffffff) {
    p3 = p2;
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_ThrowError(p0,p1,local_228,p3);
}
// noreturn void __thiscall ThrowError(COleControl * this, long param_1, ushort * param_2, uint param_3)
// address 1800c1ca0
void param_3_476(COleControl * p0, long p1, uint16_t * p2, uint32_t p3) {
  COleDispatchException *__ext_pCVar1;
  COleDispatchException *local_18;
  uint64_t local_10;
  
                    /* 0xc1ca0  6682   */
  local_10 = 0xfffffffffffffffe;
  local_18 = __ext_operator_new(0x40);
  __ext_pCVar1 = (COleDispatchException *)0x0;
  if (local_18 != (COleDispatchException *)0x0) {
    __ext_pCVar1 = (COleDispatchException *)
             __ext_COleDispatchException_COleDispatchException(local_18,p2,p3,0);
  }
  *(long *)(__ext_pCVar1 + 0x38) = p1;
  local_18 = __ext_pCVar1;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_18,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCOleDispatchException__));
}
// STUBBED: void __thiscall TransformCoords(COleControl * this, _POINTL * param_1, tagPOINTF * param_2, ulong param_3)
// address 1800c1d20
void param_3_477(...) { }
// ulong __thiscall TranslateColor(COleControl * this, ulong param_1, HPALETTE__ * param_2)
// address 1800c1da0
uint32_t param_2_2017(COleControl * p0, uint32_t p1, uint8_t * p2) {
  uint32_t local_res20 [2];
  
                    /* 0xc1da0  6702   */
  local_res20[0] = 0;
  __ext_Ordinal_421(p1,p2,local_res20);
  return local_res20[0];
}
// void __thiscall ValidateRect(CWnd * this, tagRECT * param_1)
// address 1800c1de0
void param_1_1566(CWnd * p0, tagRECT * p1) {
                    /* 0xc1de0  6795   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800c1de4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::ValidateRect(*(void * *)(p0 + 0x40),p1);
  return;
}
// int __thiscall WillAmbientsBeValidDuringLoad(COleControl * this)
// address 1800c1e00
int self_1756(COleControl * p0) {
                    /* 0xc1e00  6804   */
  return *(uint32_t *)(p0 + 0xf8) >> 3 & 1;
}
// __int64 __thiscall WindowProc(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 1800c1e20
int64_t param_3_478(COleControl * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int iVar1;
  uint32_t local_res10 [2];
  int64_t local_18 [2];
  
                    /* 0xc1e20  6807   */
  __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)p0);
  if (p1 < 0x2112) {
    if ((p1 == 0x2111) ||
       ((0x202a < p1 && (((p1 < 0x2030 || (p1 == 0x2039)) || (p1 == 0x204e))))))
    {
LAB_1800c1e99:
      iVar1 = __ext_CWnd_ReflectChildNotify((CWnd *)p0,p1 - 0x2000,p2,p3,local_18);
      if (iVar1 != 0) goto LAB_1800c1fab;
    }
  }
  else if ((0x2113 < p1) &&
          ((p1 < 0x2116 || ((0x2131 < p1 && ((p1 < 0x2139 || (p1 == 0x2210))))))
          )) goto LAB_1800c1e99;
  if (*(int64_t *)(p0 + 0x198) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x198),*(uint64_t *)(p0 + 0x40),p1,p2,
                       p3,local_18,local_res10);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        iVar1 = __ext_IgnoreWindowMessage(p0,p1,p2,p3,local_18);
        if (iVar1 == 0) {
          local_18[0] = __ext_CWnd_WindowProc((CWnd *)p0,p1,p2,p3);
        }
        if (*(int64_t *)(p0 + 0x198) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(int64_t *)(p0 + 0x198),*(uint64_t *)(p0 + 0x40),p1,p2,
                     p3,local_18,local_res10[0]);
        }
      }
      goto LAB_1800c1fab;
    }
  }
  iVar1 = __ext_IgnoreWindowMessage(p0,p1,p2,p3,local_18);
  if (iVar1 == 0) {
    local_18[0] = __ext_CWnd_WindowProc((CWnd *)p0,p1,p2,p3);
  }
LAB_1800c1fab:
  __ext_CCmdTarget_ExternalRelease((CCmdTarget *)p0);
  return local_18[0];
}
// void __cdecl _AfxDrawBorders(CDC * param_1, CRect * param_2, int param_3, int param_4)
// address 1800c1fd4
void param_4_484(CDC * p0, CRect * p1, int p2, int p3) {
  if (p2 != 0) {
    __ext_DrawEdge(*(void * *)(p0 + 8),(LPRECT)p1,(-(uint32_t)(p3 != 0) & 9) + 3,
             (-(uint32_t)(p3 != 0) & 0xffffc000) + 0xa00f);
  }
  if (p3 != 0) {
    __ext_DrawEdge(*(void * *)(p0 + 8),(LPRECT)p1,10,0x200f);
  }
  return;
}
// HWND__ * __cdecl _AfxGetParkingWindow(void)
// address 1800c2060
uint8_t * AfxGetParkingWindow(void) {
  uint8_t *__ext_p_Var1;
  CParkingWnd *self;
  uint64_t uVar2;
  uint8_t *__ext_in_RCX;
  int64_t lVar3;
  uint64_t local_30;
  int64_t local_28;
  
  __ext_p_Var1 = __ext_CThreadLocal_GetData(__ext_in_RCX);
  lVar3 = *(int64_t *)(__ext_p_Var1 + 0x330);
  if (lVar3 == 0) {
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
              ((AFX_MAINTAIN_STATE2 *)&local_30,(AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
    self = __ext_operator_new(0xb8);
    if (self == (CParkingWnd *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = __ext_CParkingWnd_CParkingWnd(self);
    }
    *(uint64_t *)(__ext_p_Var1 + 0x330) = uVar2;
    *(uint64_t *)(local_28 + 8) = local_30;
    lVar3 = *(int64_t *)(__ext_p_Var1 + 0x330);
    if (lVar3 == 0) {
      return (uint8_t *)0x0;
    }
  }
  return *(uint8_t **)(lVar3 + 0x40);
}
// HWND__ * __cdecl _AfxGetTopLevelWindow(HWND__ * param_1)
// address 1800c2168
uint8_t * param_1_1567(uint8_t * p0) {
  void * hWnd;
  
  do {
    hWnd = p0;
    p0 = __ext_GetParent(hWnd);
  } while (p0 != (void *)0x0);
  return hWnd;
}
// STUBBED: int __cdecl _AfxIsEqualGUID(_GUID * param_1, _GUID * param_2)
// address 1800c2198
int param_2_2021(...) { return {}; }
// void __cdecl _AfxReleaseParkingWindow(void)
// address 1800c21c8
void AfxReleaseParkingWindow(void) {
  uint8_t *__ext_p_Var1;
  uint8_t *hWnd;
  uint8_t *__ext_in_RCX;
  uint64_t local_20;
  int64_t local_18;
  
  __ext_p_Var1 = __ext_CThreadLocal_GetData(__ext_in_RCX);
  if (*(int64_t *)(__ext_p_Var1 + 0x330) != 0) {
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
              ((AFX_MAINTAIN_STATE2 *)&local_20,(AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
    hWnd = __ext_CWnd_Detach(*(CWnd **)(__ext_p_Var1 + 0x330));
    __ext_SetWindowLongPtrW(hWnd,-4,(int64_t)__ext_DefWindowProcW_exref);
    __ext_DestroyWindow(hWnd);
    if (*(int64_t *)(__ext_p_Var1 + 0x330) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_p_Var1 + 0x330),1);
    }
    *(uint64_t *)(__ext_p_Var1 + 0x330) = 0;
    *(uint64_t *)(local_18 + 8) = local_20;
  }
  return;
}
// ulong __thiscall AddRef(XProvideClassInfo * this)
// address 1800c2290
uint32_t self_1757(XProvideClassInfo * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x238));
  return uVar1;
}
// int __cdecl AfxConnectionAdvise(IUnknown * param_1, _GUID * param_2, IUnknown * param_3, int param_4, ulong * param_5)
// address 1800c22b0
int param_5_96(IUnknown * p0, uint8_t * p1, IUnknown * p2, int p3, uint32_t * p4) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_res8;
  uint64_t local_18 [2];
  
                    /* 0xc22b0  1413   */
  uVar2 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__mk_addr_of(__ext_IID_IConnectionPointContainer),local_18);
  if (-1 < iVar1) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_18[0],p1,&local_res8);
    if (-1 < iVar1) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,p2,p4);
      uVar2 = (uint32_t)(-1 < iVar1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if ((uVar2 != 0) && (p3 == 0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return uVar2;
}
// int __cdecl AfxConnectionUnadvise(IUnknown * param_1, _GUID * param_2, IUnknown * param_3, int param_4, ulong param_5)
// address 1800c2390
int param_5_97(IUnknown * p0, uint8_t * p1, IUnknown * p2, int p3, uint32_t p4) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_res8;
  uint64_t local_28 [2];
  
                    /* 0xc2390  1414   */
  if (p3 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
  }
  uVar2 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__mk_addr_of(__ext_IID_IConnectionPointContainer),local_28);
  if (-1 < iVar1) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_28[0],p1,&local_res8);
    if (-1 < iVar1) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,p4);
      uVar2 = (uint32_t)(-1 < iVar1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if ((p3 == 0) && (uVar2 == 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
  }
  return uVar2;
}
// long __thiscall GetClassInfoW(XProvideClassInfo * this, ITypeInfo * * param_1)
// address 1800c2480
long param_1_1568(XProvideClassInfo * p0, ITypeInfo ** p1) {
  LCID __ext_LVar1;
  long lVar2;
  uint8_t __ext_auStack_58 [32];
  uint64_t local_38;
  int64_t local_30;
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xc2480  3017   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_38,*(AFX_MODULE_STATE **)(p0 + -0x200));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((CCmdTarget *)(p0 + -0x238),&local_28);
  __ext_LVar1 = __ext_GetUserDefaultLCID();
  lVar2 = __ext_CCmdTarget_GetTypeInfoOfGuid((CCmdTarget *)(p0 + -0x238),__ext_LVar1,&local_28,p1);
  *(uint64_t *)(local_30 + 8) = local_38;
  return lVar2;
}
// STUBBED: IConnectionPoint * __thiscall GetConnectionHook(COleControl * this, _GUID * param_1)
// address 1800c2520
IConnectionPoint * param_1_1569(...) { return {}; }
// AFX_CONNECTIONMAP * __thiscall GetConnectionMap(COleControl * this)
// address 1800c2560
AFX_CONNECTIONMAP * self_1758(COleControl * p0) {
                    /* 0xc2560  3053   */
  return __mk_addr_of(__ext_connectionMap);
}
// int __thiscall GetExtraConnectionPoints(COleControl * this, CPtrArray * param_1)
// address 1800c2570
int param_1_1570(COleControl * p0, CPtrArray * p1) {
                    /* 0xc2570  3244   */
  __ext_CPtrArray_SetAtGrow(p1,*(int64_t *)(p1 + 0x10),p0 + 0x2c0);
  return 1;
}
// STUBBED: long __thiscall GetGUID(XProvideClassInfo * this, ulong param_1, _GUID * param_2)
// address 1800c25a0
long param_2_2023(...) { return {}; }
// _GUID * __thiscall GetIID(XEventConnPt * this)
// address 1800c25d0
uint8_t * self_1759(XEventConnPt * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0xc25d0  3350   */
  __ext_p_Var1 = *(uint8_t **)(p0 + -0x1e0);
  if (__ext_p_Var1 == (uint8_t *)0x0) {
    __ext_p_Var1 = (uint8_t *)__mk_addr_of(__ext_GUID_NULL);
  }
  return __ext_p_Var1;
}
// void __thiscall OnAdvise(XEventConnPt * this, int param_1)
// address 1800c25f0
void param_1_1571(XEventConnPt * p0, int p1) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_20;
  int64_t local_18;
  
                    /* 0xc25f0  4693   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_20,*(AFX_MODULE_STATE **)(p0 + -0x230));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x268,p1,__ext_in_R8,__ext_in_R9,uVar1);
  *(uint64_t *)(local_18 + 8) = local_20;
  return;
}
// long __thiscall QueryInterface(XProvideClassInfo * this, _GUID * param_1, void * * param_2)
// address 1800c2660
long param_2_2025(XProvideClassInfo * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x238),p1,p2);
  return uVar1;
}
// IUnknown * __thiscall QuerySinkInterface(XEventConnPt * this, IUnknown * param_1)
// address 1800c2680
IUnknown * param_1_1572(XEventConnPt * p0, IUnknown * p1) {
  int iVar1;
  IUnknown *local_res8 [4];
  
                    /* 0xc2680  5794   */
  local_res8[0] = (IUnknown *)0x0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint64_t *)(p0 + -0x1e0),local_res8);
  if (iVar1 < 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__mk_addr_of(__ext_IID_IDispatch),local_res8);
  }
  return local_res8[0];
}
// ulong __thiscall Release(XProvideClassInfo * this)
// address 1800c26e0
uint32_t self_1760(XProvideClassInfo * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x238));
  return uVar1;
}
// undefined __thiscall CControlDataSource(CControlDataSource * this, COleControl * param_1)
// address 1800c2700
CControlDataSource * param_1_1573(CControlDataSource * p0, COleControl * p1) {
                    /* 0xc2700  323   */
  __ext_COleDataSource_COleDataSource((COleDataSource *)p0);
  *(COleControl **)(p0 + 0x60) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x50) = 4;
  return p0;
}
// void __thiscall ~CControlDataSource(CControlDataSource * this)
// address 1800c2740
void self_1761(CControlDataSource * p0) {
                    /* 0xc2740  839   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_COleDataSource_COleDataSource((COleDataSource *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CControlDataSource * this, uint param_1)
// address 1800c2760
void * param_1_1574(CControlDataSource * p0, uint32_t p1) {
  ~CControlDataSource(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XDataObject * this)
// address 1800c27a0
uint32_t self_1762(XDataObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x210));
  return uVar1;
}
// long __thiscall DAdvise(XDataObject * this, tagFORMATETC * param_1, ulong param_2, IAdviseSink * param_3, ulong * param_4)
// address 1800c27c0
long param_4_485(XDataObject * p0, tagFORMATETC * p1, uint32_t p2, IAdviseSink * p3, uint32_t * p4) {
  XDataObject *__ext_ppDAHolder;
  int32_t __ext_HVar1;
  long lVar2;
  
                    /* 0xc27c0  2282   */
  __ext_ppDAHolder = p0 + -0x80;
  *p4 = 0;
  if ((*(LPDATAADVISEHOLDER *)__ext_ppDAHolder == (LPDATAADVISEHOLDER)0x0) &&
     (__ext_HVar1 = __ext_CreateDataAdviseHolder((LPDATAADVISEHOLDER *)__ext_ppDAHolder), __ext_HVar1 != 0)) {
    return -0x7ff8fff2;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(LPDATAADVISEHOLDER *)__ext_ppDAHolder,p0,p1,p2,p3,p4);
  return lVar2;
}
// long __thiscall DUnadvise(XDataObject * this, ulong param_1)
// address 1800c2860
long param_1_1575(XDataObject * p0, uint32_t p1) {
  long lVar1;
  
                    /* 0xc2860  2609   */
  if (*(int64_t **)(p0 + -0x80) == (int64_t *)0x0) {
    return -0x7fffbffb;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + -0x80) + 0x20))();
  return lVar1;
}
// long __thiscall EnumDAdvise(XDataObject * this, IEnumSTATDATA * * param_1)
// address 1800c2890
long param_1_1576(XDataObject * p0, IEnumSTATDATA ** p1) {
  long lVar1;
  
                    /* 0xc2890  2687   */
  *p1 = (IEnumSTATDATA *)0x0;
  if (*(int64_t **)(p0 + -0x80) == (int64_t *)0x0) {
    return -0x7fffbffb;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + -0x80) + 0x28))();
  return lVar1;
}
// long __thiscall EnumFormatEtc(XDataObject * this, ulong param_1, IEnumFORMATETC * * param_2)
// address 1800c28c0
long param_2_2026(XDataObject * p0, uint32_t p1, IEnumFORMATETC ** p2) {
  long lVar1;
  CControlDataSource *__ext_pCVar2;
  
                    /* 0xc28c0  2693   */
  __ext_pCVar2 = __ext_GetDataSource((COleControl *)(p0 + -0x210));
  if (__ext_pCVar2 == (CControlDataSource *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2 + 0x58,p1,p2);
  }
  return lVar1;
}
// long __thiscall GetCanonicalFormatEtc(XDataObject * this, tagFORMATETC * param_1, tagFORMATETC * param_2)
// address 1800c2910
long param_2_2027(XDataObject * p0, tagFORMATETC * p1, tagFORMATETC * p2) {
  long lVar1;
  CControlDataSource *__ext_pCVar2;
  
                    /* 0xc2910  2988   */
  __ext_pCVar2 = __ext_GetDataSource((COleControl *)(p0 + -0x210));
  if (__ext_pCVar2 == (CControlDataSource *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2 + 0x58,p1,p2);
  }
  return lVar1;
}
// long __thiscall GetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 1800c2970
long param_2_2028(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  long lVar1;
  CControlDataSource *__ext_pCVar2;
  
                    /* 0xc2970  3118   */
  __ext_pCVar2 = __ext_GetDataSource((COleControl *)(p0 + -0x210));
  if (__ext_pCVar2 == (CControlDataSource *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2 + 0x58,p1,p2);
  }
  return lVar1;
}
// long __thiscall GetDataHere(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 1800c29d0
long param_2_2029(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  long lVar1;
  CControlDataSource *__ext_pCVar2;
  
                    /* 0xc29d0  3124   */
  __ext_pCVar2 = __ext_GetDataSource((COleControl *)(p0 + -0x210));
  if (__ext_pCVar2 == (CControlDataSource *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2 + 0x58,p1,p2);
  }
  return lVar1;
}
// CControlDataSource * __thiscall GetDataSource(COleControl * this)
// address 1800c2a30
CControlDataSource * self_1763(COleControl * p0) {
  CControlDataSource *__ext_this_00;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xc2a30  3130   */
  uVar1 = 0;
  if (*(int64_t *)(p0 + 0x1d0) == 0) {
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
              ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + 0x38));
    __ext_this_00 = __ext_operator_new(0x68);
    if (__ext_this_00 != (CControlDataSource *)0x0) {
      uVar1 = __ext_CControlDataSource_CControlDataSource(__ext_this_00,p0);
    }
    *(uint64_t *)(p0 + 0x1d0) = uVar1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint64_t *)(local_10 + 8) = local_18;
  }
  return *(CControlDataSource **)(p0 + 0x1d0);
}
// int __thiscall OnRenderData(CControlDataSource * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 1800c2b10
int param_2_2033(CControlDataSource * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  int iVar1;
  
                    /* 0xc2b10  5327   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    iVar1 = __ext_COleDataSource_OnRenderData((COleDataSource *)p0,p1,p2);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall OnRenderData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 1800c2b70
int param_2_2034(COleControl * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  int iVar1;
  uint8_t local_18;
  
                    /* 0xc2b70  5329   */
  if (p1->lindex == -1) {
    if (p1->cfFormat == 3) {
      iVar1 = __ext_GetMetafileData(p0,p1,p2);
      return iVar1;
    }
    iVar1 = __ext__AfxOleMatchPropsetClipFormat(p1->cfFormat,&local_18);
    if (iVar1 != 0) {
      iVar1 = __ext_GetPropsetData(p0,p1,p2,&local_18);
      return iVar1;
    }
  }
  return 0;
}
// int __thiscall OnRenderFileData(CControlDataSource * this, tagFORMATETC * param_1, CFile * param_2)
// address 1800c2be0
int param_2_2035(CControlDataSource * p0, tagFORMATETC * p1, CFile * p2) {
  int iVar1;
  
                    /* 0xc2be0  5332   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall OnRenderGlobalData(CControlDataSource * this, tagFORMATETC * param_1, void * * param_2)
// address 1800c2c00
int param_2_2036(CControlDataSource * p0, tagFORMATETC * p1, void ** p2) {
  int iVar1;
  
                    /* 0xc2c00  5337   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall OnSetData(CControlDataSource * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 1800c2c20
int param_3_479(CControlDataSource * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  int iVar1;
  
                    /* 0xc2c20  5393   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall OnSetData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 1800c2c50
int param_3_480(COleControl * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  int iVar1;
  int iVar2;
  uint8_t __ext_auStack_58 [32];
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0xc2c50  5395   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  iVar2 = 0;
  iVar1 = __ext__AfxOleMatchPropsetClipFormat(p1->cfFormat,&local_38);
  if (iVar1 != 0) {
    iVar2 = __ext_SetPropsetData(p0,p1,p2,&local_38);
    if ((iVar2 != 0) && (p3 != 0)) {
      __ext_ReleaseStgMedium(p2);
    }
  }
  return iVar2;
}
// long __thiscall QueryGetData(XDataObject * this, tagFORMATETC * param_1)
// address 1800c2cf0
long param_1_1577(XDataObject * p0, tagFORMATETC * p1) {
  long lVar1;
  CControlDataSource *__ext_pCVar2;
  
                    /* 0xc2cf0  5771   */
  __ext_pCVar2 = __ext_GetDataSource((COleControl *)(p0 + -0x210));
  if (__ext_pCVar2 == (CControlDataSource *)0x0) {
    return -0x7ff8fff2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(*(int64_t *)(__ext_pCVar2 + 0x58) + 0x28))(__ext_pCVar2 + 0x58,p1);
  return lVar1;
}
// long __thiscall QueryInterface(XDataObject * this, _GUID * param_1, void * * param_2)
// address 1800c2d40
long param_2_2037(XDataObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x210),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XDataObject * this)
// address 1800c2d60
uint32_t self_1764(XDataObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x210));
  return uVar1;
}
// long __thiscall SetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 1800c2d80
long param_3_481(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  long lVar1;
  CControlDataSource *__ext_pCVar2;
  
                    /* 0xc2d80  6305   */
  __ext_pCVar2 = __ext_GetDataSource((COleControl *)(p0 + -0x210));
  if (__ext_pCVar2 == (CControlDataSource *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2 + 0x58,p1,p2,p3);
  }
  return lVar1;
}
// STUBBED: void __thiscall SetInitialDataFormats(COleControl * this)
// address 1800c2df0
void self_1765(...) { }
// ushort __cdecl _AfxGetClipboardFormatConvertVBX(void)
// address 1800c2ea4
uint16_t AfxGetClipboardFormatConvertVBX(void) {
  if (__ext_DAT_18014f1a0 == 0) {
    __ext_DAT_18014f1a0 = __ext__AfxRegisterClipFormat((uint8_t *)__mk_addr_of(__ext_CLSID_ConvertVBX));
  }
  return __ext_DAT_18014f1a0;
}
// ushort __cdecl _AfxGetClipboardFormatPersistPropset(void)
// address 1800c2ed4
uint16_t AfxGetClipboardFormatPersistPropset(void) {
  if (__ext_DAT_18014f1a4 == 0) {
    __ext_DAT_18014f1a4 = __ext__AfxRegisterClipFormat((uint8_t *)__mk_addr_of(__ext_CLSID_PersistPropset));
  }
  return __ext_DAT_18014f1a4;
}
// STUBBED: int __cdecl _AfxOleMatchPropsetClipFormat(ushort param_1, _GUID * param_2)
// address 1800c2f04
int param_2_2038(...) { return {}; }
// STUBBED: ushort __cdecl _AfxRegisterClipFormat(_GUID * param_1)
// address 1800c2f58
uint16_t param_1_1578(...) { return {}; }
// void __thiscall ButtonDblClk(COleControl * this, ushort param_1, uint param_2, CPoint param_3)
// address 1800c3040
void param_2_2039(COleControl * p0, uint32_t p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  int64_t lVar3;
  
                    /* 0xc3040  1706   */
  lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar1 = **(uint32_t **)(lVar3 + 0x10);
  if ((uVar1 & 0xa3) != 0) {
    __ext_SetCapture(p0);
    uVar2 = *(uint32_t *)(p0 + 0xf8);
    *(uint32_t *)(p0 + 0xf8) = (((p1 & 0xffff) << 4 | uVar2) ^ uVar2) & 0x70 ^ uVar2;
    if ((uVar1 & 2) != 0) {
      __ext_FireEvent(p0,-0x259,(uchar *)0x0);
      uVar1 = *(uint32_t *)(p0 + 0xf8);
      *(uint32_t *)(p0 + 0xf8) = (((p1 & 0xffff) << 7 | uVar1) ^ uVar1) & 0x380 ^ uVar1;
    }
  }
  return;
}
// void __thiscall ButtonDown(COleControl * this, ushort param_1, uint param_2, CPoint param_3)
// address 1800c30e0
void param_4_486(COleControl * p0, uint16_t p1, uint64_t p2, uint64_t p3) {
  uint32_t uVar1;
  short sVar2;
  uint32_t uVar3;
  int64_t lVar4;
  long __ext_lStackX_24;
  
                    /* 0xc30e0  1707   */
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar1 = **(uint32_t **)(lVar4 + 0x10);
  if (((uVar1 & 0xa3) != 0) || ((*(uint32_t *)(p0 + 0xf8) & 0x1000) != 0)) {
    uVar3 = *(uint32_t *)(p0 + 0xf8);
    if ((uVar3 & 0x70) == 0) {
      __ext_SetCapture(p0);
      uVar3 = *(uint32_t *)(p0 + 0xf8);
    }
    uVar3 = (((uint32_t)p1 << 4 | uVar3) ^ uVar3) & 0x70 ^ uVar3;
    *(uint32_t *)(p0 + 0xf8) = uVar3;
    if ((uVar1 & 0x20) != 0) {
      sVar2 = __ext__AfxShiftState();
      __ext_lStackX_24 = (long)((uint64_t)p3 >> 0x20);
      __ext_FireMouseDown(p0,p1,sVar2,(long)p3,__ext_lStackX_24);
      uVar3 = *(uint32_t *)(p0 + 0xf8);
    }
    *(uint32_t *)(p0 + 0xf8) = (~(uint32_t)p1 << 7 | 0xfffffc7f) & uVar3;
  }
  return;
}
// void __thiscall ButtonUp(COleControl * this, ushort param_1, uint param_2, CPoint param_3)
// address 1800c31b0
void param_4_487(COleControl * p0, uint16_t p1, uint64_t p2, POINT p3) {
  short sVar1;
  uint32_t uVar2;
  uint8_t __ext_BVar3;
  int64_t lVar4;
  uint32_t uVar5;
  long __ext_lStackX_24;
  uint8_t __ext_auStackY_78 [32];
  RECT local_48;
  uint64_t local_38;
  
                    /* 0xc31b0  1708   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x70) != 0) {
    uVar5 = ~(uint32_t)p1;
    uVar2 = (uVar5 << 4 | 0xffffff8f) & *(uint32_t *)(p0 + 0xf8);
    *(uint32_t *)(p0 + 0xf8) = uVar2;
    if ((uVar2 & 0x70) == 0) {
      __ext_ReleaseCapture(p0);
    }
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    uVar2 = **(uint32_t **)(lVar4 + 0x10);
    if ((char)uVar2 < '\0') {
      sVar1 = __ext__AfxShiftState();
      __ext_lStackX_24 = p3.y;
      __ext_FireMouseUp(p0,p1,sVar1,p3.x,__ext_lStackX_24);
    }
    if (((uVar2 & 1) != 0) && ((*(uint32_t *)(p0 + 0xf8) >> 7 & (uint32_t)p1 & 7) == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_48);
      __ext_BVar3 = __ext_PtInRect(&local_48,p3);
      if (__ext_BVar3 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
      }
    }
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & (uVar5 << 7 | 0xfffffc7f);
  }
  return;
}
// void __thiscall DisplayError(COleControl * this, long param_1, ushort * param_2, ushort * param_3, ushort * param_4, uint param_5)
// address 1800c32e0
void param_5_98(COleControl * p0, long p1, uint16_t * p2, uint16_t * p3, uint16_t * p4, uint32_t p5) {
                    /* 0xc32e0  2491   */
  __ext_CWnd_MessageBoxW((CWnd *)p0,p2,p3,0);
  return;
}
// void __thiscall FireClick(COleControl * this)
// address 1800c3300
void self_1766(COleControl * p0) {
                    /* 0xc3300  2813   */
  __ext_FireEvent(p0,-600,(uchar *)0x0);
  return;
}
// void __thiscall FireDblClick(COleControl * this)
// address 1800c3320
void self_1767(COleControl * p0) {
                    /* 0xc3320  2814   */
  __ext_FireEvent(p0,-0x259,(uchar *)0x0);
  return;
}
// STUBBED: void __thiscall FireError(COleControl * this, long param_1, ushort * param_2, uint param_3)
// address 1800c3340
void param_3_482(...) { }
// void __thiscall FireEvent(COleControl * this, long param_1, uchar * param_2, ...)
// address 1800c3450
void param_2_2040(COleControl * p0, long p1, uchar * p2, ...) {
  uint64_t __ext_in_R9;
  uint64_t local_res20;
  
                    /* 0xc3450  2816   */
  local_res20 = __ext_in_R9;
  __ext_FireEventV(p0,p1,p2,(char *)&local_res20);
  return;
}
// void __thiscall FireEventV(COleControl * this, long param_1, uchar * param_2, char * param_3)
// address 1800c3480
void param_3_483(COleControl * p0, long p1, uchar * p2, char * p3) {
  IUnknown *__ext_pIVar1;
  uint8_t *local_res8;
  long local_res10;
  uchar *local_res18;
  char *local_res20;
  IUnknown *local_40;
  uint32_t local_38;
  
                    /* 0xc3480  2818   */
  local_40 = (IUnknown *)0x0;
  local_38 = 1;
  local_res10 = p1;
  local_res18 = p2;
  local_res20 = p3;
  local_res8 = __ext_CConnectionPoint_GetStartPosition((CConnectionPoint *)(p0 + 0x268));
  while (local_res8 != (uint8_t *)0x0) {
    __ext_pIVar1 = __ext_CConnectionPoint_GetNextConnection((CConnectionPoint *)(p0 + 0x268),&local_res8);
    if (__ext_pIVar1 != (IUnknown *)0x0) {
      __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
      local_38 = 0;
      local_40 = __ext_pIVar1;
      __ext_COleDispatchDriver_InvokeHelperV
                ((COleDispatchDriver *)&local_40,p1,1,0,(void *)0x0,p2,p3);
      local_40 = (IUnknown *)0x0;
    }
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return;
}
// void __thiscall FireKeyDown(COleControl * this, ushort * param_1, short param_2)
// address 1800c35b0
void param_2_2043(COleControl * p0, uint16_t * p1, short p2) {
                    /* 0xc35b0  2819   */
  __ext_FireEvent(p0,-0x25a,(uchar *)"B\x02",p1,(int)p2);
  return;
}
// void __thiscall FireKeyPress(COleControl * this, ushort * param_1)
// address 1800c35e0
void param_1_1579(COleControl * p0, uint16_t * p1) {
                    /* 0xc35e0  2820   */
  __ext_FireEvent(p0,-0x25b,(uchar *)"B",p1);
  return;
}
// void __thiscall FireKeyUp(COleControl * this, ushort * param_1, short param_2)
// address 1800c3600
void param_2_2044(COleControl * p0, uint16_t * p1, short p2) {
                    /* 0xc3600  2821   */
  __ext_FireEvent(p0,-0x25c,(uchar *)"B\x02",p1,(int)p2);
  return;
}
// void __thiscall FireMouseDown(COleControl * this, short param_1, short param_2, long param_3, long param_4)
// address 1800c3630
void param_4_488(COleControl * p0, short p1, short p2, long p3, long p4) {
                    /* 0xc3630  2822   */
  __ext_FireEvent(p0,-0x25d,(uchar *)"\x02\x02\x03\x03",(uint64_t)(uint32_t)(int)p1,(int)p2,
            p3,p4);
  return;
}
// void __thiscall FireMouseMove(COleControl * this, short param_1, short param_2, long param_3, long param_4)
// address 1800c3670
void param_4_489(COleControl * p0, short p1, short p2, long p3, long p4) {
                    /* 0xc3670  2823   */
  __ext_FireEvent(p0,-0x25e,(uchar *)"\x02\x02\x03\x03",(uint64_t)(uint32_t)(int)p1,(int)p2,
            p3,p4);
  return;
}
// void __thiscall FireMouseUp(COleControl * this, short param_1, short param_2, long param_3, long param_4)
// address 1800c36b0
void param_4_490(COleControl * p0, short p1, short p2, long p3, long p4) {
                    /* 0xc36b0  2824   */
  __ext_FireEvent(p0,-0x25f,(uchar *)"\x02\x02\x03\x03",(uint64_t)(uint32_t)(int)p1,(int)p2,
            p3,p4);
  return;
}
// AFX_EVENTMAP * __thiscall GetEventMap(COleControl * this)
// address 1800c36f0
AFX_EVENTMAP * self_1768(COleControl * p0) {
                    /* 0xc36f0  3228   */
  return __mk_addr_of(__ext_eventMap);
}
// AFX_EVENTMAP_ENTRY * __thiscall GetEventMapEntry(COleControl * this, ushort * param_1, long * param_2)
// address 1800c3700
AFX_EVENTMAP_ENTRY * param_2_2045(COleControl * p0, uint16_t * p1, long * p2) {
  short sVar1;
  short sVar2;
  uint64_t *__ext_puVar3;
  AFX_EVENTMAP_ENTRY *__ext_pAVar4;
  uint32_t uVar5;
  short *__ext_psVar6;
  uint32_t uVar7;
  int64_t lVar8;
  
                    /* 0xc3700  3229   */
  __ext_puVar3 = (uint64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar7 = 1;
  do {
    if (__ext_puVar3 == (uint64_t *)0x0) {
      return (AFX_EVENTMAP_ENTRY *)0x0;
    }
    __ext_pAVar4 = (AFX_EVENTMAP_ENTRY *)__ext_puVar3[1];
    if (__ext_pAVar4 != (AFX_EVENTMAP_ENTRY *)0x0) {
      for (; __ext_psVar6 = *(short **)(__ext_pAVar4 + 8), __ext_psVar6 != (short *)0x0; __ext_pAVar4 = __ext_pAVar4 + 0x18) {
        lVar8 = (int64_t)p1 - (int64_t)__ext_psVar6;
        do {
          sVar1 = *__ext_psVar6;
          sVar2 = *(short *)((int64_t)__ext_psVar6 + lVar8);
          if (sVar1 != sVar2) break;
          __ext_psVar6 = __ext_psVar6 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          uVar5 = *(uint32_t *)(__ext_pAVar4 + 4);
          if (*(uint32_t *)(__ext_pAVar4 + 4) == 0xffffffff) {
            uVar5 = uVar7;
          }
          *p2 = uVar5;
          return __ext_pAVar4;
        }
        uVar7 = uVar7 + 1;
      }
    }
    __ext_puVar3 = (uint64_t *)*__ext_puVar3;
    uVar7 = (uint32_t)(uint16_t)((short)(uVar7 >> 0x10) + 1) << 0x10 | 1;
  } while( true );
}
// ulong __thiscall GetStockEventMask(COleControl * this)
// address 1800c37c0
uint32_t self_1769(COleControl * p0) {
  int64_t lVar1;
  
                    /* 0xc37c0  4006   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return **(uint32_t **)(lVar1 + 0x10);
}
// void __thiscall InitStockEventMask(COleControl * this)
// address 1800c37f0
void self_1770(COleControl * p0) {
  uint32_t uVar1;
  int64_t *__ext_plVar2;
  uint8_t *__ext_pbVar3;
  uint32_t uVar4;
  int64_t *__ext_plVar5;
  
                    /* 0xc37f0  4225   */
  __ext_plVar2 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (*(int *)__ext_plVar2[2] == -1) {
    __ext_AfxLockGlobals(0xe);
    if (*(uint32_t *)__ext_plVar2[2] == 0xffffffff) {
      uVar4 = 0;
      __ext_plVar5 = __ext_plVar2;
      do {
        for (__ext_pbVar3 = (uint8_t *)__ext_plVar5[1]; (__ext_pbVar3 != (uint8_t *)0x0 && (*(int64_t *)(__ext_pbVar3 + 8) != 0))
            ; __ext_pbVar3 = __ext_pbVar3 + 0x18) {
          uVar1 = -*(int *)(__ext_pbVar3 + 4) - 600;
          if (((*__ext_pbVar3 & 1) != 0) &&
             (((-1 < (int)uVar1 && (uVar1 < 10)) &&
              (*(int *)((int64_t)__mk_addr_of(__ext__afxStockEvents) + (int64_t)(int)uVar1 * 4) != 0)))) {
            uVar4 = uVar4 | *(uint32_t *)((int64_t)__mk_addr_of(__ext__afxStockEvents) + (int64_t)(int)uVar1 * 4);
          }
        }
        __ext_plVar5 = (int64_t *)*__ext_plVar5;
      } while (__ext_plVar5 != (int64_t *)0x0);
      if ((__ext_plVar2 != (int64_t *)0x0) && (__ext_plVar2[2] != 0)) {
        *(uint32_t *)__ext_plVar2[2] = uVar4;
      }
    }
    __ext_AfxUnlockGlobals(0xe);
  }
  return;
}
// void __thiscall KeyDown(COleControl * this, ushort * param_1)
// address 1800c38a0
void param_1_1580(COleControl * p0, uint16_t * p1) {
  short sVar1;
  int64_t lVar2;
  
                    /* 0xc38a0  4431   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((**(uint8_t **)(lVar2 + 0x10) & 4) != 0) {
    sVar1 = __ext__AfxShiftState();
    __ext_FireEvent(p0,-0x25a,(uchar *)"B\x02",p1,(int)sVar1);
    if (*p1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*p1,sVar1);
    }
  }
  return;
}
// void __thiscall KeyUp(COleControl * this, ushort * param_1)
// address 1800c3930
void param_1_1581(COleControl * p0, uint16_t * p1) {
  short sVar1;
  int64_t lVar2;
  
                    /* 0xc3930  4432   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((**(uint8_t **)(lVar2 + 0x10) & 0x10) != 0) {
    sVar1 = __ext__AfxShiftState();
    __ext_FireEvent(p0,-0x25c,(uchar *)"B\x02",p1,(int)sVar1);
    if (*p1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*p1,sVar1);
    }
  }
  return;
}
// void __thiscall OnButtonDblClk(COleControl * this, ushort param_1, uint param_2, CPoint param_3)
// address 1800c39c0
void self_1771(COleControl * p0) {
  int64_t lVar1;
  
                    /* 0xc39c0  4717   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  __ext_ButtonDblClk();
  if (*(int64_t *)(p0 + 0x40) == lVar1) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// void __thiscall OnButtonDown(COleControl * this, ushort param_1, uint param_2, CPoint param_3)
// address 1800c3a00
void param_4_491(COleControl * p0, short p1, uint32_t p2, uint64_t p3) {
  int64_t lVar1;
  
                    /* 0xc3a00  4718   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  if (p1 == 1) {
    __ext_SetFocus(p0);
  }
  __ext_ButtonDown(p0,p1,p2,p3);
  if (*(int64_t *)(p0 + 0x40) == lVar1) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// void __thiscall OnButtonUp(COleControl * this, ushort param_1, uint param_2, CPoint param_3)
// address 1800c3a80
void param_4_492(COleControl * p0, uint16_t p1, uint32_t p2, uint64_t p3) {
  uint32_t uVar1;
  int64_t lVar2;
  uint8_t __ext_BVar3;
  void * hWnd;
  
                    /* 0xc3a80  4719   */
  lVar2 = *(int64_t *)(p0 + 0x40);
  __ext_CWnd_Default((CWnd *)p0);
  __ext_ButtonUp(p0,p1,p2,p3);
  if ((((*(int64_t *)(p0 + 0x40) == lVar2) &&
       (uVar1 = *(uint32_t *)(p0 + 0xf8), (uVar1 >> 10 & 1) != 0)) && ((uVar1 >> 0xb & 1) == 0)) &&
     ((uVar1 >> 0xc & 1) != 0)) {
    *(uint32_t *)(p0 + 0xf8) = uVar1 & 0xffffefff;
    hWnd = ::GetFocus();
    if ((hWnd != *(void * *)(p0 + 0x40)) &&
       (__ext_BVar3 = __ext_IsChild(*(void * *)(p0 + 0x40),hWnd), __ext_BVar3 == 0)) {
      return;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// void __thiscall OnCancelMode(COleControl * this)
// address 1800c3b50
void self_1772(COleControl * p0) {
                    /* 0xc3b50  4724   */
  __ext_CWnd_Default((CWnd *)p0);
  if (((*(uint32_t *)(p0 + 0xf8) >> 3 | *(uint32_t *)(p0 + 0xf8)) & 0x70) != 0) {
    __ext_ReleaseCapture(p0);
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xfffffc0f;
  }
  return;
}
// void __thiscall OnChar(COleControl * this, uint param_1, uint param_2, uint param_3)
// address 1800c3b90
void param_3_484(COleControl * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  uint8_t __ext_BVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  int64_t lVar4;
  uint16_t uVar5;
  uint8_t __ext_auStackY_d8 [32];
  uint16_t local_a8 [4];
  tagMSG local_a0;
  uint16_t local_70 [12];
  uint64_t local_58;
  
                    /* 0xc3b90  4735   */
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_d8;
  uVar5 = (uint16_t)p1;
  local_a8[0] = uVar5;
  __ext_BVar1 = __ext_IsDBCSLeadByte((uint8_t)p1);
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if ((**(uint8_t **)(lVar4 + 0x10) & 8) != 0) {
    if ((__ext_BVar1 != 0) &&
       (__ext_BVar2 = __ext_PeekMessageW(&local_a0,*(void * *)(p0 + 0x40),0x102,0x102,2), __ext_BVar2 != 0)) {
      local_a8[0] = local_a8[0] << 8 | (uint16_t)local_a0.wParam;
    }
    uVar5 = local_a8[0];
    lVar4 = *(int64_t *)(p0 + 0x40);
    __ext_FireEvent(p0,-0x25b,(uchar *)"B",local_a8);
    if (local_a8[0] != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_a8[0]);
    }
    if (*(int64_t *)(p0 + 0x40) != lVar4) {
      return;
    }
  }
  if (local_a8[0] == 0) goto LAB_1800c3d2f;
  if (uVar5 != local_a8[0]) {
    p1 = (uint32_t)local_a8[0];
    __ext_BVar2 = __ext_IsDBCSLeadByte((uint8_t)(local_a8[0] >> 8));
    if (__ext_BVar1 == 0) {
      if (__ext_BVar2 != 0) goto LAB_1800c3cf2;
    }
    else if (__ext_BVar2 == 0) {
      __ext_PeekMessageW(&local_a0,*(void * *)(p0 + 0x40),0x102,0x102,3);
    }
    else {
      __ext_PeekMessageW(&local_a0,*(void * *)(p0 + 0x40),0x102,0x102,3);
LAB_1800c3cf2:
      __ext__AfxPostTrailByte((CWnd *)p0,(uchar)local_a8[0]);
      p1 = (uint32_t)(local_a8[0] >> 8);
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,0x102,p1,(int64_t)(int)(p3 << 0x10 | p2 & 0xffff));
LAB_1800c3d2f:
  if ((__ext_BVar1 != 0) &&
     ((iVar3 = __ext_GetClassNameW(*(void * *)(p0 + 0x40),local_70,10), iVar3 == 0 ||
      (((iVar3 = __ext_CompareStringW(0x7f,1,local_70,-1,L"Edit",-1), iVar3 != 2 &&
        (iVar3 = __ext_CompareStringW(0x7f,1,local_70,-1,L"ListBox",-1), iVar3 != 2)) &&
       (iVar3 = __ext_CompareStringW(0x7f,1,local_70,-1,L"ComboBox",-1), iVar3 != 2)))))) {
    __ext_PeekMessageW(&local_a0,*(void * *)(p0 + 0x40),0x102,0x102,3);
  }
  return;
}
// void __thiscall OnClick(COleControl * this, ushort param_1)
// address 1800c3e40
void param_1_1582(COleControl * p0, uint16_t p1) {
  int64_t lVar1;
  uint64_t __ext_in_register_00000012;
  
                    /* 0xc3e40  4754   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT62(__ext_in_register_00000012,p1));
  if ((**(uint8_t **)(lVar1 + 0x10) & 1) != 0) {
    __ext_FireEvent(p0,-600,(uchar *)0x0);
  }
  return;
}
// uint __thiscall OnGetDlgCode(COleControl * this)
// address 1800c3e80
uint32_t self_1773(COleControl * p0) {
  int iVar1;
  uint32_t uVar2;
  int64_t __ext__Var3;
  int64_t lVar4;
  
                    /* 0xc3e80  5013   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
    uVar2 = (uint32_t)__ext__Var3;
  }
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  return (**(uint32_t **)(lVar4 + 0x10) & 8) << 4 | uVar2;
}
// void __thiscall OnKeyDown(COleControl * this, uint param_1, uint param_2, uint param_3)
// address 1800c3ef0
void param_3_485(COleControl * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int64_t lVar1;
  uint16_t local_res10 [4];
  
                    /* 0xc3ef0  5106   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  local_res10[0] = (uint16_t)p1;
  __ext_KeyDown(p0,local_res10);
  if ((*(int64_t *)(p0 + 0x40) == lVar1) && (local_res10[0] != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,0x100,local_res10[0],(int64_t)(int)(p3 << 0x10 | p2 & 0xffff));
  }
  return;
}
// void __thiscall OnKeyUp(COleControl * this, uint param_1, uint param_2, uint param_3)
// address 1800c3f80
void param_3_486(COleControl * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int64_t lVar1;
  uint16_t local_res10 [4];
  
                    /* 0xc3f80  5112   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  local_res10[0] = (uint16_t)p1;
  __ext_KeyUp(p0,local_res10);
  if ((*(int64_t *)(p0 + 0x40) == lVar1) && (local_res10[0] != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,0x101,local_res10[0],(int64_t)(int)(p3 << 0x10 | p2 & 0xffff));
  }
  return;
}
// void __thiscall OnLButtonDblClk(COleControl * this, uint param_1, CPoint param_2)
// address 1800c4010
void param_3_487(COleControl * p0, uint32_t p1, uint64_t p2) {
  int64_t lVar1;
  
                    /* 0xc4010  5129   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  __ext_ButtonDblClk(p0,1,p1,p2);
  if (*(int64_t *)(p0 + 0x40) == lVar1) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// void __thiscall OnLButtonDown(COleControl * this, uint param_1, CPoint param_2)
// address 1800c4060
void param_3_488(COleControl * p0, uint32_t p1, uint64_t p2) {
                    /* 0xc4060  5134   */
  __ext_OnButtonDown(p0,1,p1,p2);
  return;
}
// void __thiscall OnLButtonUp(COleControl * this, uint param_1, CPoint param_2)
// address 1800c4080
void param_3_489(COleControl * p0, uint32_t p1, uint64_t p2) {
                    /* 0xc4080  5140   */
  __ext_OnButtonUp(p0,1,p1,p2);
  return;
}
// void __thiscall OnMButtonDblClk(COleControl * this, uint param_1, CPoint param_2)
// address 1800c40a0
void param_3_490(COleControl * p0, uint32_t p1, uint64_t p2) {
  int64_t lVar1;
  
                    /* 0xc40a0  5144   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  __ext_ButtonDblClk(p0,4,p1,p2);
  if (*(int64_t *)(p0 + 0x40) == lVar1) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// void __thiscall OnMButtonDown(COleControl * this, uint param_1, CPoint param_2)
// address 1800c40f0
void param_3_491(COleControl * p0, uint32_t p1, uint64_t p2) {
                    /* 0xc40f0  5145   */
  __ext_OnButtonDown(p0,4,p1,p2);
  return;
}
// void __thiscall OnMButtonUp(COleControl * this, uint param_1, CPoint param_2)
// address 1800c4110
void param_3_492(COleControl * p0, uint32_t p1, uint64_t p2) {
                    /* 0xc4110  5146   */
  __ext_OnButtonUp(p0,4,p1,p2);
  return;
}
// void __thiscall OnMouseMove(COleControl * this, uint param_1, CPoint param_2)
// address 1800c4130
void param_3_493(COleControl * p0, uint64_t p1, uint64_t p2) {
  short sVar1;
  int64_t lVar2;
  long __ext_lStackX_1c;
  
                    /* 0xc4130  5166   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((**(uint8_t **)(lVar2 + 0x10) & 0x40) != 0) {
    lVar2 = *(int64_t *)(p0 + 0x40);
    sVar1 = __ext__AfxShiftState();
    __ext_lStackX_1c = (long)((uint64_t)p2 >> 0x20);
    __ext_FireMouseMove(p0,(uint16_t)(*(uint32_t *)(p0 + 0xf8) >> 4) & 7,sVar1,(long)p2,__ext_lStackX_1c);
    if (*(int64_t *)(p0 + 0x40) != lVar2) {
      return;
    }
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnRButtonDblClk(COleControl * this, uint param_1, CPoint param_2)
// address 1800c41c0
void param_3_494(COleControl * p0, uint32_t p1, uint64_t p2) {
  int64_t lVar1;
  
                    /* 0xc41c0  5314   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  __ext_ButtonDblClk(p0,2,p1,p2);
  if (*(int64_t *)(p0 + 0x40) == lVar1) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// void __thiscall OnRButtonDown(COleControl * this, uint param_1, CPoint param_2)
// address 1800c4210
void param_3_495(COleControl * p0, uint32_t p1, uint64_t p2) {
                    /* 0xc4210  5315   */
  __ext_OnButtonDown(p0,2,p1,p2);
  return;
}
// void __thiscall OnRButtonUp(COleControl * this, uint param_1, CPoint param_2)
// address 1800c4230
void param_3_496(COleControl * p0, uint32_t p1, uint64_t p2) {
                    /* 0xc4230  5316   */
  __ext_OnButtonUp(p0,2,p1,p2);
  return;
}
// void __thiscall OnSysKeyDown(COleControl * this, uint param_1, uint param_2, uint param_3)
// address 1800c4250
void param_3_497(COleControl * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int64_t lVar1;
  uint16_t local_res10 [4];
  
                    /* 0xc4250  5473   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  local_res10[0] = (uint16_t)p1;
  __ext_KeyDown(p0,local_res10);
  if ((*(int64_t *)(p0 + 0x40) == lVar1) && (local_res10[0] != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,0x104,local_res10[0],(int64_t)(int)(p3 << 0x10 | p2 & 0xffff));
  }
  return;
}
// void __thiscall OnSysKeyUp(COleControl * this, uint param_1, uint param_2, uint param_3)
// address 1800c42e0
void param_3_498(COleControl * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int64_t lVar1;
  uint16_t local_res10 [4];
  
                    /* 0xc42e0  5474   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  local_res10[0] = (uint16_t)p1;
  __ext_KeyUp(p0,local_res10);
  if ((*(int64_t *)(p0 + 0x40) == lVar1) && (local_res10[0] != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,0x105,local_res10[0],(int64_t)(int)(p3 << 0x10 | p2 & 0xffff));
  }
  return;
}
// void __cdecl _AfxPostTrailByte(CWnd * param_1, uchar param_2)
// address 1800c4364
void param_2_2046(CWnd * p0, uchar p1) {
  uint8_t __ext_BVar1;
  tagMSG local_38;
  
  __ext_PostMessageW(*(void * *)(p0 + 0x40),0x379,0,0);
  __ext_PostMessageW(*(void * *)(p0 + 0x40),0x102,(uint64_t)p1,0);
  while( true ) {
    __ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0,0,3);
    if ((__ext_BVar1 == 0) || (local_38.message == 0x379)) break;
    __ext_PostMessageW(local_38.hwnd,local_38.message,local_38.wParam,local_38.lParam);
  }
  return;
}
// short __cdecl _AfxShiftState(void)
// address 1800c440c
short AfxShiftState(void) {
  int16_t __ext_SVar1;
  int16_t __ext_SVar2;
  short sVar3;
  short sVar4;
  
  __ext_SVar1 = __ext_GetKeyState(0x10);
  __ext_SVar2 = __ext_GetKeyState(0x11);
  sVar3 = 0;
  if (__ext_SVar2 < 0) {
    sVar3 = 2;
  }
  __ext_SVar2 = __ext_GetKeyState(0x12);
  sVar4 = 0;
  if (__ext_SVar2 < 0) {
    sVar4 = 4;
  }
  return sVar4 + (uint16_t)(__ext_SVar1 < 0) + sVar3;
}
// int __thiscall ExitInstance(COleControlModule * this)
// address 1800c4490
int self_1774(COleControlModule * p0) {
  int iVar1;
  
                    /* 0xc4490  2751   */
  COleObjectFactory_RevokeAll();
  iVar1 = __ext_CWinApp_ExitInstance((CWinApp *)p0);
  return iVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleControlModule * this)
// address 1800c44c0
CRuntimeClass * self_1775(COleControlModule * p0) {
                    /* 0xc44c0  3837   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleControlModule);
}
// int __thiscall InitInstance(COleControlModule * this)
// address 1800c44d0
int self_1776(COleControlModule * p0) {
                    /* 0xc44d0  4213   */
  COleObjectFactory_RegisterAll();
  return 1;
}
// undefined __thiscall CControlFrameWnd(CControlFrameWnd * this, COleControl * param_1)
// address 1800c44f0
CControlFrameWnd * param_1_1583(CControlFrameWnd * p0, COleControl * p1) {
                    /* 0xc44f0  324   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(COleControl **)(p0 + 0x80) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CControlFrameWnd(CControlFrameWnd * this)
// address 1800c4530
void self_1777(CControlFrameWnd * p0) {
                    /* 0xc4530  840   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CControlFrameWnd * this, uint param_1)
// address 1800c4550
void * param_1_1584(CControlFrameWnd * p0, uint32_t p1) {
  ~CControlFrameWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall Create(CControlFrameWnd * this, ushort * param_1)
// address 1800c4590
int param_1_1585(CControlFrameWnd * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0xc4590  2091   */
  iVar1 = __ext_CWnd_CreateEx((CWnd *)p0,0,(uint16_t *)0x0,p1,0xc80000,-0x80000000,-0x80000000,
                         -0x80000000,-0x80000000,(uint8_t *)0x0,(uint8_t *)0x0,(void *)0x0);
  return (uint32_t)(iVar1 != 0);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CControlFrameWnd * this)
// address 1800c45f0
AFX_MSGMAP * self_1778(CControlFrameWnd * p0) {
                    /* 0xc45f0  3489   */
  return __mk_addr_of(__ext_messageMap);
}
// void __thiscall OnActivate(CControlFrameWnd * this, uint param_1, CWnd * param_2, int param_3)
// address 1800c4600
void param_3_499(CControlFrameWnd * p0, uint32_t p1, CWnd * p2, int p3) {
                    /* 0xc4600  4676   */
  __ext_CWnd_Default((CWnd *)p0);
  __ext_COleControl_SetFocus(*(COleControl **)(p0 + 0x80));
  return;
}
// void __thiscall OnClose(CControlFrameWnd * this)
// address 1800c4630
void self_1779(CControlFrameWnd * p0) {
                    /* 0xc4630  4758   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xc0))(p0);
  return;
}
// STUBBED: int __thiscall PreCreateWindow(CControlFrameWnd * this, tagCREATESTRUCTW * param_1)
// address 1800c4670
int param_1_1586(...) { return {}; }
// undefined __thiscall CFontHolder(CFontHolder * this, IPropertyNotifySink * param_1)
// address 1800c46b0
CFontHolder * param_1_1587(CFontHolder * p0, IPropertyNotifySink * p1) {
                    /* 0xc46b0  382   */
  *(uint64_t *)p0 = 0;
  *(uint32_t *)(p0 + 8) = 0;
  *(IPropertyNotifySink **)(p0 + 0x10) = p1;
  return p0;
}
// void __thiscall ~CFontHolder(CFontHolder * this)
// address 1800c46d0
void self_1780(CFontHolder * p0) {
                    /* 0xc46d0  886   */
  __ext_ReleaseFont(p0);
  return;
}