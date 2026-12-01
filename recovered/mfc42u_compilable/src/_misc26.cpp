#include "recovered.h"
// original compilation unit: _misc26.cpp
// undefined __thiscall XPrint(XPrint * this)
// address 1800b8ff0
XPrint * self_1639(XPrint * p0) {
                    /* 0xb8ff0  782   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CDocObjectServer(CDocObjectServer * this)
// address 1800b9010
void self_1640(CDocObjectServer * p0) {
                    /* 0xb9010  860   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_ReleaseDocSite(p0);
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void __thiscall ~CDocObjectServerItem(CDocObjectServerItem * this)
// address 1800b9090
void self_1641(CDocObjectServerItem * p0) {
                    /* 0xb9090  861   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_COleServerItem_COleServerItem((COleServerItem *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CDocObjectServer * this, uint param_1)
// address 1800b90b0
void * param_1_1495(CDocObjectServer * p0, uint32_t p1) {
  ~CDocObjectServer(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CDocObjectServerItem * this, uint param_1)
// address 1800b90f0
void * param_1_1496(CDocObjectServerItem * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_COleServerItem_COleServerItem((COleServerItem *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall ActivateDocObject(CDocObjectServer * this)
// address 1800b9140
void self_1642(CDocObjectServer * p0) {
                    /* 0xb9140  1314   */
  if (*(int64_t *)(*(int64_t *)(p0 + 0x48) + 0x180) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x40),0);
  }
  return;
}
// ulong __thiscall AddRef(XOleDocument * this)
// address 1800b9180
uint32_t self_1643(XOleDocument * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x38));
  uVar1 = __ext_CCmdTarget_ExternalAddRef(*(CCmdTarget **)(p0 + -0x28));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall AddRef(XOleObject * this)
// address 1800b91c0
uint32_t self_1644(XOleObject * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  uVar1 = __ext_CCmdTarget_ExternalAddRef(*(CCmdTarget **)(p0 + -0x20));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall AddRef(XPrint * this)
// address 1800b9200
uint32_t self_1645(XPrint * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x50));
  uVar1 = __ext_CCmdTarget_ExternalAddRef(*(CCmdTarget **)(p0 + -0x40));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// long __thiscall Advise(XOleObject * this, IAdviseSink * param_1, ulong * param_2)
// address 1800b9240
long param_2_1897(XOleObject * p0, IAdviseSink * p1, uint32_t * p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9240  1394   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall Close(XOleObject * this, ulong param_1)
// address 1800b92b0
long param_1_1497(XOleObject * p0, uint32_t p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb92b0  1997   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall CreateView(XOleDocument * this, IOleInPlaceSite * param_1, IStream * param_2, ulong param_3, IOleDocumentView * * param_4)
// address 1800b9310
long param_4_479(XOleDocument * p0, IOleInPlaceSite * p1, IStream * p2, uint32_t p3, IOleDocumentView ** p4) {
  int iVar1;
  IOleDocumentView *__ext_pIVar2;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0xb9310  2278   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x38));
  iVar1 = -0x7fffbffb;
  *p4 = (IOleDocumentView *)0x0;
  if (((p3 == 0) && (*(int64_t *)(p0 + -0x30) != 0)) && (*(int64_t *)(p0 + -0x10) == 0))
  {
    __ext_pIVar2 = (IOleDocumentView *)
             __ext_CCmdTarget_GetInterface((CCmdTarget *)(p0 + -0x70),__mk_addr_of(__ext_IID_IOleDocumentView));
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1);
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
      *p4 = __ext_pIVar2;
    }
    if (p2 != (IStream *)0x0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p2);
    }
  }
  *(uint64_t *)(local_20 + 8) = local_28;
  return iVar1;
}
// void __thiscall DoBeginPrinting(CDocObjectServer * this, CView * param_1, CDC * param_2, CPrintInfo * param_3)
// address 1800b93f0
void param_3_446(CDocObjectServer * p0, CView * p1, CDC * p2, CPrintInfo * p3) {
                    /* 0xb93f0  2492   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3);
  return;
}
// void __thiscall DoEndPrinting(CDocObjectServer * this, CView * param_1, CDC * param_2, CPrintInfo * param_3)
// address 1800b9420
void param_3_447(CDocObjectServer * p0, CView * p1, CDC * p2, CPrintInfo * p3) {
                    /* 0xb9420  2511   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3);
  return;
}
// void __thiscall DoPrepareDC(CDocObjectServer * this, CView * param_1, CDC * param_2, CPrintInfo * param_3)
// address 1800b9450
void param_3_448(CDocObjectServer * p0, CView * p1, CDC * p2, CPrintInfo * p3) {
                    /* 0xb9450  2538   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3);
  return;
}
// int __thiscall DoPreparePrinting(CDocObjectServer * this, CView * param_1, CPrintInfo * param_2)
// address 1800b9480
int param_2_1898(CDocObjectServer * p0, CView * p1, CPrintInfo * p2) {
  int iVar1;
  
                    /* 0xb9480  2539   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2);
  return iVar1;
}
// void __thiscall DoPrint(CDocObjectServer * this, CView * param_1, CDC * param_2, CPrintInfo * param_3)
// address 1800b94a0
void param_3_449(CDocObjectServer * p0, CView * p1, CDC * p2, CPrintInfo * p3) {
                    /* 0xb94a0  2541   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3);
  return;
}
// long __thiscall DoVerb(XOleObject * this, long param_1, tagMSG * param_2, IOleClientSite * param_3, long param_4, HWND__ * param_5, tagRECT * param_6)
// address 1800b94d0
long param_6_45(XOleObject * p0, long p1, tagMSG * p2, IOleClientSite * p3, long p4, uint8_t * p5, tagRECT * p6) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb94d0  2555   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(int64_t *)(p0 + -0x20) + 400,p1,p2,p3,p4,p5,
                     p6);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall EnumAdvise(XOleObject * this, IEnumSTATDATA * * param_1)
// address 1800b9570
long param_1_1498(XOleObject * p0, IEnumSTATDATA ** p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9570  2678   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall EnumVerbs(XOleObject * this, IEnumOLEVERB * * param_1)
// address 1800b95d0
long param_1_1499(XOleObject * p0, IEnumOLEVERB ** p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb95d0  2700   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall EnumViews(XOleDocument * this, IEnumOleDocumentViews * * param_1, IOleDocumentView * * param_2)
// address 1800b9630
long param_2_1899(XOleDocument * p0, IEnumOleDocumentViews ** p1, IOleDocumentView ** p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9630  2704   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x38));
  *p1 = (IEnumOleDocumentViews *)0x0;
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__mk_addr_of(__ext_IID_IOleDocumentView),p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetClientSite(XOleObject * this, IOleClientSite * * param_1)
// address 1800b96a0
long param_1_1500(XOleObject * p0, IOleClientSite ** p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb96a0  3025   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetClipboardData(XOleObject * this, ulong param_1, IDataObject * * param_2)
// address 1800b9700
long param_2_1900(XOleObject * p0, uint32_t p1, IDataObject ** p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9700  3032   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// COleDocIPFrameWnd * __thiscall GetControllingFrame(CDocObjectServer * this)
// address 1800b9770
COleDocIPFrameWnd * self_1646(CDocObjectServer * p0) {
  CWnd *__ext_this_00;
  CFrameWnd *__ext_pCVar1;
  CObject *__ext_pCVar2;
  int64_t local_res8;
  
                    /* 0xb9770  3072   */
  __ext_pCVar2 = (CObject *)0x0;
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (local_res8 != 0) {
    __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)
                                (*(uint64_t *)(p0 + 0x48),&local_res8);
    if (__ext_this_00 != (CWnd *)0x0) {
      __ext_pCVar1 = __ext_CWnd_GetParentFrame(__ext_this_00);
      __ext_pCVar2 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocIPFrameWnd_classCOleDocIPFrameWnd),
                                  (CObject *)__ext_pCVar1);
    }
  }
  return (COleDocIPFrameWnd *)__ext_pCVar2;
}
// long __thiscall GetDocMiscStatus(XOleDocument * this, ulong * param_1)
// address 1800b97f0
long param_1_1501(XOleDocument * p0, uint32_t * p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb97f0  3190   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x38));
  *p1 = 0;
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall GetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 1800b9830
long param_2_1901(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9830  3238   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CDocObjectServer * this)
// address 1800b98a0
AFX_INTERFACEMAP * self_1647(CDocObjectServer * p0) {
                    /* 0xb98a0  3367   */
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CDocObjectServer * this)
// address 1800b98b0
AFX_MSGMAP * self_1648(CDocObjectServer * p0) {
                    /* 0xb98b0  3494   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// long __thiscall GetMiscStatus(XOleObject * this, ulong param_1, ulong * param_2)
// address 1800b98c0
long param_2_1902(XOleObject * p0, uint32_t p1, uint32_t * p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb98c0  3547   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetMoniker(XOleObject * this, ulong param_1, ulong param_2, IMoniker * * param_3)
// address 1800b9930
long param_3_450(XOleObject * p0, uint32_t p1, uint32_t p2, IMoniker ** p3) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9930  3560   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(int64_t *)(p0 + -0x20) + 400,p1,p2,p3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetPageInfo(XPrint * this, long * param_1, long * param_2)
// address 1800b99b0
long param_2_1903(XPrint * p0, long * p1, long * p2) {
  uint16_t uVar1;
  int iVar2;
  int64_t lVar3;
  long lVar4;
  uint8_t __ext_auStack_c8 [32];
  int64_t local_a8;
  uint64_t local_a0;
  int64_t local_98;
  int64_t local_88;
  uint32_t local_80;
  uint32_t local_44;
  uint64_t local_38;
  
                    /* 0xb99b0  3632   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_a0,*(AFX_MODULE_STATE **)(p0 + -0x50));
  local_a8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  lVar4 = 0;
  if (local_a8 != 0) {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x40),&local_a8);
    if (lVar3 != 0) {
      __ext_CPrintInfo_CPrintInfo((CPrintInfo *)&local_88);
      local_80 = 1;
      local_44 = 0x10;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar3,&local_88);
      if (iVar2 == 0) {
        lVar4 = -0x7fff0001;
      }
      else {
        if (p1 != (long *)0x0) {
          if (*(int *)(p0 + -0x38) == -1) {
            *p1 = (uint32_t)*(uint16_t *)(*(int64_t *)(local_88 + 0xc0) + 0x30);
          }
          else {
            *p1 = *(int *)(p0 + -0x38);
          }
        }
        if (p2 != (long *)0x0) {
          uVar1 = *(uint16_t *)(*(int64_t *)(local_88 + 0xc0) + 0x2e);
          if (uVar1 == 0xffff) {
            *p2 = 0xffff;
          }
          else {
            *p2 = ((uint32_t)uVar1 - (uint32_t)*(uint16_t *)(*(int64_t *)(local_88 + 0xc0) + 0x2c)) + 1;
          }
        }
      }
      __ext_CPrintInfo_CPrintInfo((CPrintInfo *)&local_88);
      goto LAB_1800b9acc;
    }
  }
  lVar4 = -0x7fff0001;
LAB_1800b9acc:
  *(uint64_t *)(local_98 + 8) = local_a0;
  return lVar4;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDocObjectServer * this)
// address 1800b9b10
CRuntimeClass * self_1649(CDocObjectServer * p0) {
                    /* 0xb9b10  3767   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDocObjectServer);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDocObjectServerItem * this)
// address 1800b9b20
CRuntimeClass * self_1650(CDocObjectServerItem * p0) {
                    /* 0xb9b20  3768   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDocObjectServerItem);
}
// long __thiscall GetUserClassID(XOleObject * this, _GUID * param_1)
// address 1800b9b30
long param_1_1502(XOleObject * p0, uint8_t * p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9b30  4086   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetUserType(XOleObject * this, ulong param_1, ushort * * param_2)
// address 1800b9b90
long param_2_1904(XOleObject * p0, uint32_t p1, uint16_t ** p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9b90  4092   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall InitFromData(XOleObject * this, IDataObject * param_1, int param_2, ulong param_3)
// address 1800b9c00
long param_3_451(XOleObject * p0, IDataObject * p1, int p2, uint32_t p3) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9c00  4195   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(int64_t *)(p0 + -0x20) + 400,p1,p2,p3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall IsUpToDate(XOleObject * this)
// address 1800b9c80
long self_1651(XOleObject * p0) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb9c80  4418   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// void __thiscall OnCloseDocument(CDocObjectServer * this)
// address 1800b9cd0
void self_1652(CDocObjectServer * p0) {
                    /* 0xb9cd0  4765   */
  __ext_ReleaseDocSite(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(p0 + 0x48) + 0x108))();
  return;
}
// void __thiscall OnDoVerb(CDocObjectServerItem * this, long param_1)
// address 1800b9d00
void param_1_1503(CDocObjectServerItem * p0, long p1) {
                    /* 0xb9d00  4873   */
  if ((*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x180) == 0) || ((p1 + 5U & 0xfffffffb) != 0)
     ) {
    __ext_COleServerItem_OnDoVerb((COleServerItem *)p0,p1);
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x108))();
  return;
}
// long __thiscall OnExecOleCmd(CDocObjectServer * this, _GUID * param_1, ulong param_2, ulong param_3, tagVARIANT * param_4, tagVARIANT * param_5)
// address 1800b9d40
long param_5_93(CDocObjectServer * p0, uint8_t * p1, uint32_t p2, uint32_t p3, tagVARIANT * p4, tagVARIANT * p5) {
  long lVar1;
  
                    /* 0xb9d40  4963   */
  if (*(int64_t *)(p0 + 0x48) == 0) {
    lVar1 = -0x7fffbfff;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x48),p1,p2,p3,p4,p5);
  }
  return lVar1;
}
// void __thiscall OnHide(CDocObjectServerItem * this)
// address 1800b9d90
void self_1653(CDocObjectServerItem * p0) {
                    /* 0xb9d90  5053   */
  if (*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x180) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(-0x7ffbfe7f);
  }
  __ext_COleServerItem_OnHide((COleServerItem *)p0);
  return;
}
// void __thiscall OnOpen(CDocObjectServerItem * this)
// address 1800b9dc0
void self_1654(CDocObjectServerItem * p0) {
                    /* 0xb9dc0  5247   */
  if (*(CDocObjectServer **)(*(int64_t *)(p0 + 0x40) + 0x180) == (CDocObjectServer *)0x0) {
    __ext_COleServerItem_OnOpen((COleServerItem *)p0);
    return;
  }
  __ext_CDocObjectServer_ActivateDocObject(*(CDocObjectServer **)(*(int64_t *)(p0 + 0x40) + 0x180));
  return;
}
// void __thiscall OnShow(CDocObjectServerItem * this)
// address 1800b9df0
void self_1655(CDocObjectServerItem * p0) {
                    /* 0xb9df0  5427   */
  if (*(CDocObjectServer **)(*(int64_t *)(p0 + 0x40) + 0x180) == (CDocObjectServer *)0x0) {
    __ext_COleServerItem_OnShow((COleServerItem *)p0);
    return;
  }
  __ext_CDocObjectServer_ActivateDocObject(*(CDocObjectServer **)(*(int64_t *)(p0 + 0x40) + 0x180));
  return;
}
// STUBBED: long __thiscall Print(XPrint * this, ulong param_1, tagDVTARGETDEVICE * * param_2, tagPAGESET * * param_3, tagSTGMEDIUM * param_4, IContinueCallback * param_5, long param_6, long * param_7, long * param_8)
// address 1800b9e20
long param_8_17(...) { return {}; }
// long __thiscall QueryInterface(XOleDocument * this, _GUID * param_1, void * * param_2)
// address 1800ba640
long param_2_1905(XOleDocument * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x38));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x70),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// long __thiscall QueryInterface(XOleObject * this, _GUID * param_1, void * * param_2)
// address 1800ba6a0
long param_2_1906(XOleObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface(*(CCmdTarget **)(p0 + -0x20),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// long __thiscall QueryInterface(XPrint * this, _GUID * param_1, void * * param_2)
// address 1800ba700
long param_2_1907(XPrint * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x50));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x88),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall Release(XOleDocument * this)
// address 1800ba760
uint32_t self_1656(XOleDocument * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x38));
  uVar1 = __ext_CCmdTarget_ExternalRelease(*(CCmdTarget **)(p0 + -0x28));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall Release(XOleObject * this)
// address 1800ba7a0
uint32_t self_1657(XOleObject * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  uVar1 = __ext_CCmdTarget_ExternalRelease(*(CCmdTarget **)(p0 + -0x20));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall Release(XPrint * this)
// address 1800ba7e0
uint32_t self_1658(XPrint * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x50));
  uVar1 = __ext_CCmdTarget_ExternalRelease(*(CCmdTarget **)(p0 + -0x40));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// void __thiscall ReleaseDocSite(CDocObjectServer * this)
// address 1800ba820
void self_1659(CDocObjectServer * p0) {
                    /* 0xba820  5893   */
  if (*(int64_t *)(p0 + 0x40) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x40) = 0;
  }
  return;
}
// long __thiscall SetClientSite(XOleObject * this, IOleClientSite * param_1)
// address 1800ba860
long param_1_1504(XOleObject * p0, IOleClientSite * p1) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xba860  6272   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  if (iVar1 == 0) {
    __ext_ReleaseDocSite((CDocObjectServer *)(p0 + -0x68));
    if (p1 != (IOleClientSite *)0x0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__mk_addr_of(__ext_IID_IOleDocumentSite),p0 + -0x28);
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return iVar1;
}
// long __thiscall SetColorScheme(XOleObject * this, tagLOGPALETTE * param_1)
// address 1800ba900
long param_1_1505(XOleObject * p0, tagLOGPALETTE * p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xba900  6280   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// void __thiscall SetDocSite(CDocObjectServer * this, IOleDocumentSite * param_1)
// address 1800ba960
void param_1_1506(CDocObjectServer * p0, IOleDocumentSite * p1) {
                    /* 0xba960  6330   */
  __ext_ReleaseDocSite(p0);
  *(IOleDocumentSite **)(p0 + 0x40) = p1;
  return;
}
// long __thiscall SetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 1800ba990
long param_2_1908(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xba990  6339   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  if (*(int64_t *)(*(int64_t *)(p0 + -0x20) + 0x180) == 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  }
  else {
    lVar1 = -0x7fffbffb;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall SetHostNames(XOleObject * this, ushort * param_1, ushort * param_2)
// address 1800baa10
long param_2_1909(XOleObject * p0, uint16_t * p1, uint16_t * p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbaa10  6370   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall SetInitialPageNum(XPrint * this, long param_1)
// address 1800baa80
long param_1_1507(XPrint * p0, long p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbaa80  6381   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x50));
  *(long *)(p0 + -0x38) = p1;
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall SetMoniker(XOleObject * this, ulong param_1, IMoniker * param_2)
// address 1800baad0
long param_2_1910(XOleObject * p0, uint32_t p1, IMoniker * p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbaad0  6424   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall Unadvise(XOleObject * this, ulong param_1)
// address 1800bab40
long param_1_1508(XOleObject * p0, uint32_t p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbab40  6716   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x20) + 400,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall Update(XOleObject * this)
// address 1800baba0
long self_1660(XOleObject * p0) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbaba0  6756   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// undefined __thiscall COleCmdUI(COleCmdUI * this, _tagOLECMD * param_1, ulong param_2, _GUID * param_3)
// address 1800babf0
COleCmdUI * param_3_452(COleCmdUI * p0, uint8_t * p1, uint32_t p2, uint8_t * p3) {
                    /* 0xbabf0  452   */
  *(uint64_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x58) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x48) = p1;
  *(uint32_t *)(p0 + 0x30) = p2;
  *(uint8_t **)(p0 + 0x50) = p3;
  return p0;
}
// void __thiscall ~COleCmdUI(COleCmdUI * this)
// address 1800bac40
void self_1661(COleCmdUI * p0) {
                    /* 0xbac40  947   */
  __ext_CString_CString((CString *)(p0 + 0x58));
  return;
}
// ulong __thiscall AddRef(XOleCommandTarget * this)
// address 1800bac50
uint32_t self_1662(XOleCommandTarget * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  uVar1 = __ext_CCmdTarget_ExternalAddRef(*(CCmdTarget **)(p0 + -0x38));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// int __thiscall DoUpdate(COleCmdUI * this, CCmdTarget * param_1, int param_2)
// address 1800bac90
int param_2_1911(COleCmdUI * p0, CCmdTarget * p1, int p2) {
  uint32_t *__ext_puVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t local_18 [2];
  
                    /* 0xbac90  2552   */
  *(uint32_t *)(p0 + 0x28) = 0;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p1,*(uint32_t *)(p0 + 8),0xfffffffd,p0,0);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p1,*(uint32_t *)(p0 + 8),0xffffffff,p0,0);
  }
  if ((p2 == 0) || (*(int *)(p0 + 0x28) != 0)) {
    uVar4 = *(uint32_t *)(*(int64_t *)(p0 + 0x48) + 4 + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8);
    if (*(int *)(p0 + 0x28) == 0) {
      uVar4 = uVar4 & 0xfffffffe;
    }
    else {
      uVar4 = uVar4 | 1;
    }
    *(uint32_t *)(*(int64_t *)(p0 + 0x48) + 4 + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8) = uVar4;
  }
  else {
    local_18[0] = 0;
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p1,*(uint32_t *)(p0 + 8),0,p0,local_18);
    if ((iVar3 == 0) && (*(int *)(p0 + 0x28) == 0)) {
      __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0x48) + 4 + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8);
      *__ext_puVar1 = *__ext_puVar1 & 0xfffffffe;
    }
    else {
      __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0x48) + 4 + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8);
      *__ext_puVar1 = *__ext_puVar1 | 1;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar3);
  }
  return iVar3;
}
// void __thiscall Enable(COleCmdUI * this, int param_1)
// address 1800bada0
void param_1_1509(COleCmdUI * p0, int p1) {
  int64_t lVar1;
  uint32_t uVar2;
  
                    /* 0xbada0  2633   */
  if (*(int64_t *)(p0 + 0x48) != 0) {
    lVar1 = *(int64_t *)(p0 + 0x48) + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8;
    uVar2 = *(uint32_t *)(lVar1 + 4);
    if (p1 == 0) {
      uVar2 = uVar2 & 0xfffffffd;
    }
    else {
      uVar2 = uVar2 | 2;
    }
    *(uint32_t *)(lVar1 + 4) = uVar2;
    *(uint32_t *)(p0 + 0x28) = 1;
  }
  return;
}
// long __thiscall Exec(XOleCommandTarget * this, _GUID * param_1, ulong param_2, ulong param_3, tagVARIANT * param_4, tagVARIANT * param_5)
// address 1800bade0
long param_5_94(XOleCommandTarget * p0, uint8_t * p1, uint32_t p2, uint32_t p3, tagVARIANT * p4, tagVARIANT * p5) {
  long lVar1;
  COleDocIPFrameWnd *__ext_pCVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbade0  2741   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  lVar1 = __ext_OnExecOleCmd((CDocObjectServer *)(p0 + -0x80),p1,p2,p3,p4,p5);
  if (lVar1 == -0x7fffbfff) {
    __ext_pCVar2 = __ext_GetControllingFrame((CDocObjectServer *)(p0 + -0x80));
    lVar1 = __ext__AfxExecOleCommandHelper((CCmdTarget *)__ext_pCVar2,p1,p2,p3,p4,p5);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall QueryInterface(XOleCommandTarget * this, _GUID * param_1, void * * param_2)
// address 1800bae90
long param_2_1912(XOleCommandTarget * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface(*(CCmdTarget **)(p0 + -0x38),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// long __thiscall QueryStatus(XOleCommandTarget * this, _GUID * param_1, ulong param_2, _tagOLECMD * param_3, _tagOLECMDTEXT * param_4)
// address 1800baef0
long param_4_480(XOleCommandTarget * p0, uint8_t * p1, uint32_t p2, uint8_t * p3, uint8_t * p4) {
  long lVar1;
  COleDocIPFrameWnd *__ext_pCVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbaef0  5795   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  __ext_pCVar2 = __ext_GetControllingFrame((CDocObjectServer *)(p0 + -0x80));
  lVar1 = __ext__AfxQueryStatusOleCommandHelper((CCmdTarget *)__ext_pCVar2,p1,p2,p3,p4);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// ulong __thiscall Release(XOleCommandTarget * this)
// address 1800baf70
uint32_t self_1663(XOleCommandTarget * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  uVar1 = __ext_CCmdTarget_ExternalRelease(*(CCmdTarget **)(p0 + -0x38));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// void __thiscall SetCheck(COleCmdUI * this, int param_1)
// address 1800bafb0
void param_1_1510(COleCmdUI * p0, int p1) {
  uint32_t *__ext_puVar1;
  
                    /* 0xbafb0  6264   */
  if (*(int64_t *)(p0 + 0x48) != 0) {
    __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0x48) + 4 + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8);
    *__ext_puVar1 = *__ext_puVar1 & 0xfffffff3;
    if (p1 == 1) {
      __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0x48) + 4 + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8);
      *__ext_puVar1 = *__ext_puVar1 | 4;
      return;
    }
    if (p1 == 2) {
      __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0x48) + 4 + (uint64_t)*(uint32_t *)(p0 + 0xc) * 8);
      *__ext_puVar1 = *__ext_puVar1 | 8;
    }
  }
  return;
}
// void __thiscall SetText(COleCmdUI * this, ushort * param_1)
// address 1800bb000
void param_1_1511(COleCmdUI * p0, uint16_t * p1) {
                    /* 0xbb000  6570   */
  __ext_CString_operator=((CString *)(p0 + 0x58),p1);
  return;
}
// long __cdecl _AfxExecOleCommandHelper(CCmdTarget * param_1, _GUID * param_2, ulong param_3, ulong param_4, tagVARIANT * param_5, tagVARIANT * param_6)
// address 1800bb010
long param_6_46(CCmdTarget * p0, uint8_t * p1, uint32_t p2, uint32_t p3, tagVARIANT * p4, tagVARIANT * p5) {
  int iVar1;
  uint32_t uVar2;
  uint32_t local_res8;
  uint32_t local_resc;
  uint8_t **local_68;
  uint32_t local_60;
  uint32_t local_5c;
  uint64_t local_58;
  uint64_t local_50;
  uint64_t local_48;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint64_t local_30;
  uint32_t *local_20;
  uint8_t *local_18;
  uint8_t *local_10;
  
  if (p0 == (CCmdTarget *)0x0) {
    return -0x7ffbfefe;
  }
  local_30 = 0;
  local_50 = 0;
  local_58 = 0;
  local_48 = 0;
  local_3c = 0;
  local_40 = 0;
  local_68 = __ext_COleCmdUI_vftable;
  local_10 = __ext__afxPchNil;
  local_20 = &local_res8;
  local_38 = 1;
  local_5c = 0;
  local_resc = 0;
  local_res8 = p2;
  local_60 = p2;
  local_18 = p1;
  if (p3 != 3) {
    iVar1 = __ext_COleCmdUI_DoUpdate((COleCmdUI *)&local_68,p0,1);
    if (iVar1 == 0) {
      uVar2 = 0x80040100;
      goto LAB_1800bb0ee;
    }
    if ((local_resc & 2) != 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_60,0,0,0);
      uVar2 = ~-(uint32_t)(iVar1 != 0) & 0x80004005;
      goto LAB_1800bb0ee;
    }
  }
  uVar2 = 0x80040101;
LAB_1800bb0ee:
  __ext_CString_CString((CString *)&local_10);
  return uVar2;
}
// long __cdecl _AfxQueryStatusOleCommandHelper(CCmdTarget * param_1, _GUID * param_2, ulong param_3, _tagOLECMD * param_4, _tagOLECMDTEXT * param_5)
// address 1800bb124
long param_5_95(CCmdTarget * p0, uint8_t * p1, uint32_t p2, uint8_t * p3, uint8_t * p4) {
  uint8_t *__ext_p_Var1;
  CString *__ext_pCVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  long lVar5;
  CString local_res20 [8];
  uint8_t **local_78;
  uint32_t local_70;
  uint32_t local_6c;
  uint64_t local_68;
  uint64_t local_60;
  uint64_t local_58;
  uint32_t local_50;
  uint32_t local_4c;
  uint32_t local_48;
  uint64_t local_40;
  uint32_t local_38;
  uint8_t *local_30;
  uint8_t *local_28;
  uint16_t *local_20;
  
  uVar4 = (uint64_t)p2;
  lVar5 = -0x7fffbffd;
  if (p3 != (uint8_t *)0x0) {
    lVar5 = 0;
    if (p0 == (CCmdTarget *)0x0) {
      if (p2 != 0) {
        __ext_p_Var1 = p3 + 4;
        do {
          *(uint32_t *)__ext_p_Var1 = 0;
          __ext_p_Var1 = __ext_p_Var1 + 8;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    else {
      local_70 = 0;
      local_40 = 0;
      local_60 = 0;
      local_68 = 0;
      local_58 = 0;
      local_4c = 0;
      local_50 = 0;
      local_78 = __ext_COleCmdUI_vftable;
      local_20 = (uint16_t *)__ext__afxPchNil;
      if (p4 == (uint8_t *)0x0) {
        local_38 = 0;
      }
      else {
        local_38 = *(uint32_t *)p4;
      }
      uVar4 = 0;
      local_6c = 0;
      local_48 = p2;
      local_30 = p3;
      local_28 = p1;
      if (p2 != 0) {
        do {
          local_70 = *(uint32_t *)(p3 + uVar4 * 8);
          __ext_COleCmdUI_DoUpdate((COleCmdUI *)&local_78,p0,1);
          local_6c = local_6c + 1;
          uVar4 = (uint64_t)local_6c;
        } while (local_6c < p2);
      }
      if ((p4 != (uint8_t *)0x0) && (*(int *)p4 != 0)) {
        __ext_pCVar2 = (CString *)__ext_CString_Right((CString *)&local_20,(int)local_res20);
        __ext_CString_operator=((CString *)&local_20,__ext_pCVar2);
        __ext_CString_CString(local_res20);
        uVar3 = *(uint32_t *)(p4 + 8) - 1;
        if (*(uint32_t *)(local_20 + -4) < uVar3) {
          uVar3 = *(uint32_t *)(local_20 + -4);
        }
        *(uint32_t *)(p4 + 4) = uVar3;
        __ext_wcscpy_s((uint16_t *)(p4 + 0xc),(uint64_t)*(uint32_t *)(p4 + 8),local_20);
      }
      __ext_CString_CString((CString *)&local_20);
    }
  }
  return lVar5;
}
// undefined __thiscall COleDocIPFrameWnd(COleDocIPFrameWnd * this)
// address 1800bb2b0
COleDocIPFrameWnd * self_1664(COleDocIPFrameWnd * p0) {
                    /* 0xbb2b0  481   */
  __ext_COleIPFrameWnd_COleIPFrameWnd((COleIPFrameWnd *)p0);
  *(uint64_t *)(p0 + 0x1f0) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleDocIPFrameWnd(COleDocIPFrameWnd * this)
// address 1800bb2e0
void self_1665(COleDocIPFrameWnd * p0) {
                    /* 0xbb2e0  959   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_COleIPFrameWnd_COleIPFrameWnd((COleIPFrameWnd *)p0);
  return;
}
// int __thiscall BuildSharedMenu(COleDocIPFrameWnd * this)
// address 1800bb300
int self_1666(COleDocIPFrameWnd * p0) {
  COleDocIPFrameWnd *__ext_lpMenuWidths;
  int iVar1;
  uint8_t *__ext_pHVar2;
  void * __ext_pHVar3;
  HOLEMENU __ext_pvVar4;
  
                    /* 0xbb300  1702   */
  __ext_pHVar2 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pHVar3 = __ext_CreateMenu();
  *(void * *)(p0 + 0x198) = __ext_pHVar3;
  if (__ext_pHVar3 != (void *)0x0) {
    __ext_lpMenuWidths = p0 + 0x1a0;
    *(uint64_t *)__ext_lpMenuWidths = 0;
    *(uint64_t *)(p0 + 0x1a8) = 0;
    *(uint64_t *)(p0 + 0x1b0) = 0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x178),*(uint64_t *)(p0 + 0x198),__ext_lpMenuWidths);
    if (iVar1 == 0) {
      if (__ext_pHVar2 == (uint8_t *)0x0) {
        return 1;
      }
      __ext_pHVar2 = __ext_AfxMergeMenus(*(uint8_t **)(p0 + 0x198),__ext_pHVar2,(long *)__ext_lpMenuWidths,1,1);
      *(uint8_t **)(p0 + 0x1f0) = __ext_pHVar2;
      __ext_pvVar4 = __ext_OleCreateMenuDescriptor(*(void * *)(p0 + 0x198),(LPOLEMENUGROUPWIDTHS)__ext_lpMenuWidths);
      *(HOLEMENU *)(p0 + 0x1b8) = __ext_pvVar4;
      return (uint32_t)(__ext_pvVar4 != (HOLEMENU)0x0);
    }
    __ext_DestroyMenu(*(void * *)(p0 + 0x198));
    *(uint64_t *)(p0 + 0x198) = 0;
  }
  return 0;
}
// CObject * __cdecl CreateObject(void)
// address 1800bb410
CObject * COleDocIPFrameWnd_CreateObject(void) {
  COleDocIPFrameWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0xbb410  2236   */
  self = __ext_operator_new(0x1f8);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (COleDocIPFrameWnd *)0x0) {
    __ext_pCVar1 = (CObject *)COleDocIPFrameWnd(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DestroySharedMenu(COleDocIPFrameWnd * this)
// address 1800bb460
void self_1667(COleDocIPFrameWnd * p0) {
  uint8_t *__ext_pHVar1;
  
                    /* 0xbb460  2451   */
  if (*(int64_t *)(p0 + 0x198) != 0) {
    __ext_pHVar1 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (__ext_pHVar1 != (uint8_t *)0x0) {
      __ext_AfxUnmergeMenus(*(uint8_t **)(p0 + 0x198),__ext_pHVar1,*(uint8_t **)(p0 + 0x1f0));
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(p0 + 0x178),*(uint64_t *)(p0 + 0x198));
      __ext_DestroyMenu(*(void * *)(p0 + 0x198));
      *(uint64_t *)(p0 + 0x198) = 0;
      if (*(HOLEMENU *)(p0 + 0x1b8) != (HOLEMENU)0x0) {
        __ext_OleDestroyMenuDescriptor(*(HOLEMENU *)(p0 + 0x1b8));
        *(uint64_t *)(p0 + 0x1b8) = 0;
      }
      *(uint64_t *)(p0 + 0x1f0) = 0;
    }
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(COleDocIPFrameWnd * this)
// address 1800bb510
AFX_MSGMAP * self_1668(COleDocIPFrameWnd * p0) {
                    /* 0xbb510  3509   */
  return __mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleDocIPFrameWnd * this)
// address 1800bb520
CRuntimeClass * self_1669(COleDocIPFrameWnd * p0) {
                    /* 0xbb520  3842   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleDocIPFrameWnd);
}
// void __thiscall RecalcLayout(COleDocIPFrameWnd * this, int param_1)
// address 1800bb530
void param_1_1512(COleDocIPFrameWnd * p0, int p1) {
  int64_t lVar1;
  void * __ext_pHVar2;
  CWnd *hWnd;
  uint64_t uVar3;
  uint8_t __ext_auStackY_98 [32];
  RECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xbb530  5842   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((lVar1 == 0) || (*(int64_t *)(lVar1 + 0x180) == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
  hWnd = __ext_CWnd_FromHandle(__ext_pHVar2);
  local_48.left = __ext____xmm_3fffffff3fffffff0000000000000000;
  local_48.top = __ext__UNK_18011eec4;
  local_48.right = __ext__UNK_18011eec8;
  local_48.bottom = __ext__UNK_18011eecc;
  __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,1,&local_38,&local_48,1);
  local_58.left = *(int *)(p0 + 0x1c0) - local_38.left;
  local_58.top = *(int *)(p0 + 0x1c4) - local_38.top;
  local_58.bottom = *(int *)(p0 + 0x1cc) + (0x3fffffff - local_38.bottom);
  local_58.right = *(int *)(p0 + 0x1c8) + (0x3fffffff - local_38.right);
  __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xe900);
  if (__ext_pHVar2 != (void *)0x0) {
    local_48._0_8_ = *(uint64_t *)(p0 + 0x1c0);
    local_48._8_8_ = *(uint64_t *)(p0 + 0x1c8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar2,&local_48,uVar3);
    local_58.left = local_58.left + (local_48.left - *(int *)(p0 + 0x1c0));
    local_58.top = local_58.top + (local_48.top - *(int *)(p0 + 0x1c4));
    local_58.right = local_58.right + (local_48.right - *(int *)(p0 + 0x1c8));
    local_58.bottom = local_58.bottom + (local_48.bottom - *(int *)(p0 + 0x1cc));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_58,uVar3);
  __ext_IntersectRect(&local_28,&local_58,(RECT *)(p0 + 0x1d0));
  __ext_AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)0x0,*(uint8_t **)(p0 + 0x40),&local_28);
  __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)hWnd,(LPPOINT)&local_58);
  __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_58);
  __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,0,(tagRECT *)0x0,&local_58,1);
  return;
}
// undefined __thiscall COleDocObjectItem(COleDocObjectItem * this, COleDocument * param_1)
// address 1800bb740
COleDocObjectItem * param_1_1513(COleDocObjectItem * p0, COleDocument * p1) {
                    /* 0xbb740  482   */
  __ext_COleClientItem_COleClientItem((COleClientItem *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xf8) = __ext_XOleDocumentSite_vftable;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint32_t *)(p0 + 0xf0) = 0;
  return p0;
}
// undefined __thiscall XOleDocumentSite(XOleDocumentSite * this)
// address 1800bb7a0
XOleDocumentSite * self_1670(XOleDocumentSite * p0) {
                    /* 0xbb7a0  758   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleDocObjectItem(COleDocObjectItem * this)
// address 1800bb7c0
void self_1671(COleDocObjectItem * p0) {
                    /* 0xbb7c0  960   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0xd8) != 0) {
    __ext_RemoveMenu(*(void * *)(*(int64_t *)(p0 + 0xd8) + 8),0,0x400);
    if (*(int64_t *)(p0 + 0xd8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xd8),1);
    }
  }
  __ext_COleClientItem_COleClientItem((COleClientItem *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(COleDocObjectItem * this, uint param_1)
// address 1800bb830
void * param_1_1514(COleDocObjectItem * p0, uint32_t p1) {
  ~COleDocObjectItem(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall ActivateAndShow(COleDocObjectItem * this)
// address 1800bb870
void self_1672(COleDocObjectItem * p0) {
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xbb870  1311   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xe0),1);
  __ext_GetClientRect(*(void * *)(*(int64_t *)(p0 + 0x98) + 0x40),&local_28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xe0),&local_28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xe0),1);
  return;
}
// long __thiscall ActivateMe(XOleDocumentSite * this, IOleDocumentView * param_1)
// address 1800bb910
long param_1_1515(XOleDocumentSite * p0, IOleDocumentView * p1) {
  CCmdTarget *__ext_this_00;
  int iVar1;
  int64_t lVar2;
  IUnknown *__ext_pIVar3;
  IOleDocumentView *__ext_pIVar4;
  long lVar5;
  IOleDocumentView *local_res10;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xbb910  1319   */
  __ext_this_00 = (CCmdTarget *)(p0 + -0xf8);
  local_res10 = p1;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0xc0));
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  __ext_pIVar3 = __ext_CCmdTarget_GetInterface(__ext_this_00,__mk_addr_of(__ext_IID_IOleInPlaceSite));
  lVar5 = 0;
  if ((lVar2 == 0) || (__ext_pIVar3 == (IUnknown *)0x0)) {
LAB_1800bbab8:
    lVar5 = -0x7fffbffb;
  }
  else {
    __ext_pIVar4 = *(IOleDocumentView **)(p0 + -0x18);
    if (local_res10 == (IOleDocumentView *)0x0) {
      if ((__ext_pIVar4 == (IOleDocumentView *)0x0) || (*(int64_t *)(p0 + -0x60) == 0)) {
        if (*(IUnknown **)(p0 + -0xb0) != (IUnknown *)0x0) {
          __ext_pIVar4 = (IOleDocumentView *)
                   __ext__AfxQueryInterface(*(IUnknown **)(p0 + -0xb0),(uint8_t *)__mk_addr_of(__ext_IID_IOleDocument));
          if (__ext_pIVar4 != (IOleDocumentView *)0x0) {
            iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,__ext_pIVar3,0,0,&local_res10);
            if (iVar1 < 0) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)();
              lVar5 = -0x7ff8fff2;
              goto LAB_1800bbabd;
            }
            goto LAB_1800bba37;
          }
        }
        goto LAB_1800bbab8;
      }
    }
    else if ((__ext_pIVar4 == (IOleDocumentView *)0x0) || (__ext_pIVar4 != local_res10)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10,__ext_pIVar3);
      __ext_pIVar4 = local_res10;
LAB_1800bba37:
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4);
      if (*(int64_t *)(p0 + -0x18) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x18),0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x18),0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        if (*(int64_t *)(p0 + -0x10) - 1U < 0xfffffffffffffffe) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        *(uint64_t *)(p0 + -0x10) = 0;
      }
      *(IOleDocumentView **)(p0 + -0x18) = local_res10;
    }
    __ext_ActivateAndShow((COleDocObjectItem *)__ext_this_00);
  }
LAB_1800bbabd:
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar5;
}
// ulong __thiscall AddRef(XOleDocumentSite * this)
// address 1800bbaf0
uint32_t self_1673(XOleDocumentSite * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0xc0));
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0xf8));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// int __thiscall CreateMenu(CMenu * this)
// address 1800bbb30
int self_1674(CMenu * p0) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0xbbb30  2208   */
  __ext_pHVar2 = ::CreateMenu();
  iVar1 = __ext_Attach(p0,__ext_pHVar2);
  return iVar1;
}
// long __thiscall ExecCommand(COleDocObjectItem * this, ulong param_1, ulong param_2, _GUID * param_3)
// address 1800bbb60
long param_3_453(COleDocObjectItem * p0, uint32_t p1, uint32_t p2, uint8_t * p3) {
  long lVar1;
  IUnknown *local_res8;
  
                    /* 0xbbb60  2743   */
  local_res8 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleCommandTarget));
  lVar1 = -0x7fffbfff;
  if (local_res8 != (IUnknown *)0x0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,p3,p1,p2,0,0);
  }
  __ext__AfxRelease(&local_res8);
  return lVar1;
}
// IOleDocumentView * __thiscall GetActiveView(COleDocObjectItem * this)
// address 1800bbbf0
IOleDocumentView * self_1675(COleDocObjectItem * p0) {
                    /* 0xbbbf0  2927   */
  return *(IOleDocumentView **)(p0 + 0xe0);
}
// CMenu * __thiscall GetHelpMenu(COleDocObjectItem * this, uint * param_1)
// address 1800bbc00
CMenu * param_1_1516(COleDocObjectItem * p0, uint32_t * p1) {
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  CMenu *__ext_pCVar3;
  
                    /* 0xbbc00  3325   */
  __ext_pCVar2 = __ext_CWnd_GetTopLevelFrame(*(CWnd **)(p0 + 0x98));
  __ext_pCVar3 = __ext_CMenu_FromHandle(*(uint8_t **)(__ext_pCVar2 + 0x88));
  if (__ext_pCVar3 != (CMenu *)0x0) {
    iVar1 = __ext_GetMenuItemCount(*(void * *)(__ext_pCVar3 + 8));
    *p1 = iVar1 - 1;
  }
  return __ext_pCVar3;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleDocObjectItem * this)
// address 1800bbc60
AFX_INTERFACEMAP * self_1676(COleDocObjectItem * p0) {
                    /* 0xbbc60  3378   */
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// int __thiscall GetPageCount(COleDocObjectItem * this, long * param_1, long * param_2)
// address 1800bbc70
int param_2_1917(COleDocObjectItem * p0, long * p1, long * p2) {
  int iVar1;
  long local_res20 [2];
  long local_18 [4];
  
                    /* 0xbbc70  3629   */
  iVar1 = __ext_SupportsIPrint(p0);
  if (iVar1 != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0xe8),local_res20,local_18);
    if (p1 != (long *)0x0) {
      *p1 = local_res20[0];
    }
    if (p2 != (long *)0x0) {
      *p2 = local_18[0];
    }
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleDocObjectItem * this)
// address 1800bbcf0
CRuntimeClass * self_1677(COleDocObjectItem * p0) {
                    /* 0xbbcf0  3843   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleDocObjectItem);
}
// void __thiscall OnInsertMenus(COleDocObjectItem * this, CMenu * param_1, tagOleMenuGroupWidths * param_2)
// address 1800bbd00
void param_2_1918(COleDocObjectItem * p0, CMenu * p1, tagOleMenuGroupWidths * p2) {
  uint8_t *__ext_pHVar1;
  uint16_t * __ext_lpNewItem;
  int iVar2;
  CMenu *__ext_pCVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  void * __ext_uIDNewItem;
  void * __ext_pHVar5;
  uint8_t *__ext_pHVar6;
  int64_t lVar7;
  uint32_t local_res8 [2];
  uint16_t * local_res18;
  uint16_t * local_res20;
  
                    /* 0xbbd00  5101   */
  p2->width[0] = 1;
  p2->width[2] = 0;
  p2->width[4] = 0;
  __ext_pHVar1 = *(uint8_t **)(*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x50) + 0x50);
  if (__ext_pHVar1 != (uint8_t *)0x0) {
    __ext_pCVar3 = (CMenu *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    if (__ext_pCVar3 != (CMenu *)0x0) {
      local_res20 = (uint16_t *)__ext__afxPchNil;
      iVar2 = __ext_CMenu_GetMenuStringW(__ext_pCVar3,local_res8[0],(CString *)&local_res20,0x400);
      if (iVar2 == 0) {
        __ext_CString_CString((CString *)&local_res20);
        return;
      }
      local_res18 = (uint16_t *)__ext__afxPchNil;
      __ext_pAVar4 = AfxGetModuleState();
      __ext_lpNewItem = local_res20;
      __ext_CString_Format((CString *)&local_res18,(uint16_t *)L"%s %s",*(uint64_t *)(__ext_pAVar4 + 0x20),
                      local_res20);
      __ext_CString_Remove((CString *)&local_res18,0x26);
      iVar2 = __ext_GetMenuItemCount(*(void * *)(__ext_pCVar3 + 8));
      __ext_uIDNewItem = __ext_GetSubMenu(*(void * *)(__ext_pCVar3 + 8),iVar2 + -1);
      lVar7 = *(int64_t *)(p0 + 0xd8);
      if (lVar7 == 0) {
        __ext_pCVar3 = __ext_operator_new(0x10);
        if (__ext_pCVar3 == (CMenu *)0x0) {
          __ext_pCVar3 = (CMenu *)0x0;
        }
        else {
          *(uint8_t ***)__ext_pCVar3 = __ext_CMenu_vftable;
          *(uint64_t *)(__ext_pCVar3 + 8) = 0;
        }
        *(CMenu **)(p0 + 0xd8) = __ext_pCVar3;
        __ext_pHVar5 = __ext_CreateMenu();
        __ext_CMenu_Attach(__ext_pCVar3,__ext_pHVar5);
        __ext_InsertMenuW(*(void * *)(*(int64_t *)(p0 + 0xd8) + 8),0xffffffff,0x410,(UINT_PTR)__ext_uIDNewItem
                    ,local_res18);
        lVar7 = *(int64_t *)(p0 + 0xd8);
      }
      __ext_InsertMenuW(*(void * *)(p1 + 8),1,0x410,*(UINT_PTR *)(lVar7 + 8),__ext_lpNewItem);
      p2->width[5] = 1;
      __ext_CString_CString((CString *)&local_res18);
      __ext_CString_CString((CString *)&local_res20);
    }
    if (p1 == (CMenu *)0x0) {
      __ext_pHVar6 = (uint8_t *)0x0;
    }
    else {
      __ext_pHVar6 = *(uint8_t **)(p1 + 8);
    }
    __ext_AfxMergeMenus(__ext_pHVar6,__ext_pHVar1,p2->width,0,0);
  }
  return;
}
// int __cdecl OnPreparePrinting(CView * param_1, CPrintInfo * param_2, int param_3)
// address 1800bbf20
int param_3_454(CView * p0, CPrintInfo * p1, int p2) {
  uint32_t *__ext_puVar1;
  short sVar2;
  int iVar3;
  CObject *self;
  CDocItem *__ext_pCVar4;
  CObject *__ext_this_00;
  uint32_t uVar5;
  int local_res8 [2];
  uint8_t *local_res20;
  
                    /* 0xbbf20  5287   */
  uVar5 = 0;
  self = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocument_classCOleDocument),
                            *(CObject **)(p0 + 0x80));
  iVar3 = 0;
  if (self != (CObject *)0x0) {
    local_res20 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(self);
    if (local_res20 != (uint8_t *)0x0) {
      do {
        __ext_pCVar4 = __ext_COleDocument_GetNextItemOfKind
                           ((COleDocument *)self,&local_res20,
                            (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
        __ext_this_00 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_classCOleDocObjectItem),(CObject *)__ext_pCVar4);
        if ((__ext_this_00 != (CObject *)0x0) &&
           ((p2 != 0 ||
            ((*(int64_t *)(__ext_pCVar4 + 0x98) != 0 &&
             (*(int64_t *)(*(int64_t *)(__ext_pCVar4 + 0x98) + 0x40) == *(int64_t *)(p0 + 0x40))))
            ))) {
          iVar3 = __ext_SupportsIPrint((COleDocObjectItem *)__ext_this_00);
          if (iVar3 == 0) {
            uVar5 = uVar5 + 1;
          }
          else {
            iVar3 = __ext_GetPageCount((COleDocObjectItem *)__ext_this_00,(long *)0x0,local_res8);
            if (iVar3 != 0) {
              uVar5 = uVar5 + local_res8[0];
            }
            *(uint32_t *)(p1 + 8) = 1;
          }
          if (p2 == 0) break;
        }
      } while (local_res20 != (uint8_t *)0x0);
      if (0 < (int)uVar5) {
        sVar2 = *(short *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x32);
        if (sVar2 != -1) {
          uVar5 = (uint32_t)(uint16_t)((short)uVar5 + sVar2);
        }
        *(short *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x32) = (short)uVar5;
        *(uint32_t *)(p1 + 8) = 1;
      }
    }
    if ((*(int *)(p1 + 8) != 0) &&
       (__ext_puVar1 = (uint32_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x28), *__ext_puVar1 = *__ext_puVar1 | 4,
       p2 != 0)) {
      __ext_puVar1 = (uint32_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x28);
      *__ext_puVar1 = *__ext_puVar1 | 8;
    }
    iVar3 = 1;
  }
  return iVar3;
}
// void __cdecl OnPrint(CView * param_1, CPrintInfo * param_2, int param_3)
// address 1800bc080
void param_3_455(CView * p0, CPrintInfo * p1, int p2) {
  int iVar1;
  CObject *self;
  CDocItem *__ext_pCVar2;
  CObject *__ext_this_00;
  tagDEVNAMES *__ext_ptVar3;
  uint8_t *__ext_p_Var4;
  uint32_t local_res8 [2];
  uint8_t local_res20 [8];
  uint32_t *local_48;
  tagDVTARGETDEVICE *local_40;
  uint8_t *local_38 [2];
  
                    /* 0xbc080  5295   */
  self = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocument_classCOleDocument),
                            *(CObject **)(p0 + 0x80));
  if (self != (CObject *)0x0) {
    local_38[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(self);
    while (local_38[0] != (uint8_t *)0x0) {
      __ext_pCVar2 = __ext_COleDocument_GetNextItemOfKind
                         ((COleDocument *)self,local_38,
                          (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
      __ext_this_00 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_classCOleDocObjectItem),(CObject *)__ext_pCVar2);
      if ((__ext_this_00 != (CObject *)0x0) &&
         ((p2 != 0 ||
          ((*(int64_t *)(__ext_pCVar2 + 0x98) != 0 &&
           (*(int64_t *)(*(int64_t *)(__ext_pCVar2 + 0x98) + 0x40) == *(int64_t *)(p0 + 0x40))))))
         ) {
        iVar1 = __ext_SupportsIPrint((COleDocObjectItem *)__ext_this_00);
        if (iVar1 == 0) {
          __ext_ExecCommand((COleDocObjectItem *)__ext_this_00,6,2,(uint8_t *)0x0);
        }
        else {
          local_40 = (tagDVTARGETDEVICE *)0x0;
          __ext_ptVar3 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x18));
          if (__ext_ptVar3 != (tagDEVNAMES *)0x0) {
            __ext_p_Var4 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x10));
            if (__ext_p_Var4 != (uint8_t *)0x0) {
              local_40 = __ext__AfxOleCreateTargetDevice(__ext_ptVar3,__ext_p_Var4);
              if (local_40 != (tagDVTARGETDEVICE *)0x0) {
                local_48 = __ext_CoTaskMemAlloc(0x18);
                if (local_48 != (uint32_t *)0x0) {
                  *local_48 = 0x18;
                  local_48[1] = 1;
                  local_48[2] = 1;
                  local_48[3] = 1;
                  local_48[4] = (uint32_t)*(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2c)
                  ;
                  local_48[5] = (uint32_t)*(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2e)
                  ;
                  local_res8[0] = local_48[4];
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)
                            (*(uint64_t *)(__ext_this_00 + 0xe8),
                             (*(uint32_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x28) & 0x20 |
                             4) * 2,&local_40,&local_48,0,0,*(uint32_t *)(p1 + 0x18),
                             local_res20,local_res8);
                  __ext_CoTaskMemFree(local_48);
                }
                __ext_CoTaskMemFree(local_40);
              }
              __ext_GlobalUnlock(*(HGLOBAL *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x10));
            }
            __ext_GlobalUnlock(*(HGLOBAL *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x18));
          }
        }
      }
    }
  }
  return;
}
// void __thiscall OnRemoveMenus(COleDocObjectItem * this, CMenu * param_1)
// address 1800bc310
void param_1_1517(COleDocObjectItem * p0, CMenu * p1) {
  int iVar1;
  uint32_t __ext_uPosition;
  void * __ext_pHVar2;
  CMenu *__ext_pCVar3;
  
                    /* 0xbc310  5325   */
  iVar1 = __ext_GetMenuItemCount(*(void * *)(p1 + 8));
  if (iVar1 != 0) {
    __ext_pHVar2 = __ext_GetSubMenu(*(void * *)(p1 + 8),iVar1 + -1);
    __ext_pCVar3 = __ext_CMenu_FromHandle(__ext_pHVar2);
    if (__ext_pCVar3 == (CMenu *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_uPosition = __ext_GetMenuItemCount(*(void * *)(__ext_pCVar3 + 8));
    while (__ext_uPosition = __ext_uPosition - 1, 0 < (int)__ext_uPosition) {
      __ext_DeleteMenu(*(void * *)(__ext_pCVar3 + 8),__ext_uPosition,0x400);
    }
    __ext_RemoveMenu(*(void * *)(p1 + 8),iVar1 - 1,0x400);
  }
  __ext_COleClientItem_OnRemoveMenus((COleClientItem *)p0,p1);
  return;
}
// long __thiscall QueryInterface(XOleDocumentSite * this, _GUID * param_1, void * * param_2)
// address 1800bc3e0
long param_2_1921(XOleDocumentSite * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0xc0));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0xf8),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// void __thiscall Release(COleDocObjectItem * this, tagOLECLOSE param_1)
// address 1800bc440
void param_1_1518(COleDocObjectItem * p0, tagOLECLOSE p1) {
                    /* 0xbc440  5882   */
  __ext__AfxRelease((IUnknown **)(p0 + 0xe0));
  if (*(IUnknown **)(p0 + 0xe8) != (IUnknown *)0xffffffffffffffff) {
    __ext__AfxRelease((IUnknown **)(p0 + 0xe8));
  }
  __ext_COleClientItem_Release((COleClientItem *)p0,p1);
  return;
}
// ulong __thiscall Release(XOleDocumentSite * this)
// address 1800bc490
uint32_t self_1678(XOleDocumentSite * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0xc0));
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0xf8));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// int __thiscall SupportsIPrint(COleDocObjectItem * this)
// address 1800bc4d0
int self_1679(COleDocObjectItem * p0) {
  int32_t __ext_HVar1;
  IUnknown *__ext_pIVar2;
  
                    /* 0xbc4d0  6662   */
  __ext_pIVar2 = *(IUnknown **)(p0 + 0xe8);
  if (__ext_pIVar2 == (IUnknown *)0x0) {
    __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPrint));
    *(IUnknown **)(p0 + 0xe8) = __ext_pIVar2;
    if (__ext_pIVar2 == (IUnknown *)0x0) {
      __ext_HVar1 = __ext_OleRun(*(LPUNKNOWN *)(p0 + 0x48));
      if (__ext_HVar1 < 0) {
        *(uint64_t *)(p0 + 0xe8) = 0xffffffffffffffff;
        return 0;
      }
      __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPrint));
      *(IUnknown **)(p0 + 0xe8) = __ext_pIVar2;
      if (__ext_pIVar2 == (IUnknown *)0x0) {
        return 0;
      }
    }
  }
  return (uint32_t)(__ext_pIVar2 != (IUnknown *)0xffffffffffffffff);
}
// undefined __thiscall CAsyncMonikerFile(CAsyncMonikerFile * this)
// address 1800bc560
CAsyncMonikerFile * self_1680(CAsyncMonikerFile * p0) {
                    /* 0xbc560  296   */
  __ext_CMonikerFile_CMonikerFile((CMonikerFile *)p0);
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CIP_CIP
            ((uint8_t *)(p0 + 0x48));
  *(uint64_t *)(p0 + 0x50) = 0;
  return p0;
}
// undefined __thiscall CMonikerFile(CMonikerFile * this)
// address 1800bc5a0
CMonikerFile * self_1681(CMonikerFile * p0) {
                    /* 0xbc5a0  437   */
  __ext_COleStreamFile_COleStreamFile((COleStreamFile *)p0,(IStream *)0x0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x30) = 0;
  return p0;
}
// undefined __thiscall _AfxBindStatusCallback(_AfxBindStatusCallback * this, CAsyncMonikerFile * param_1, IUnknown * param_2)
// address 1800bc5d0
uint8_t * param_2_1922(uint8_t * p0, CAsyncMonikerFile * p1, IUnknown * p2) {
  AFX_MODULE_STATE *__ext_pAVar1;
  CInnerUnknown *__ext_this_00;
  CInnerUnknown *__ext_this_01;
  
  *(uint32_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_01 = (CInnerUnknown *)(p0 + 0x18);
  __ext_this_00 = __ext_this_01;
  __ext_CInnerUnknown_CInnerUnknown(__ext_this_01);
  *(CAsyncMonikerFile **)(p0 + 0x28) = p1;
  __ext_CDC_SetOutputDC((CDC *)__ext_this_00,(uint8_t *)p0);
  __ext_pAVar1 = AfxGetModuleState();
  *(AFX_MODULE_STATE **)(p0 + 0x30) = __ext_pAVar1;
  if (p2 != (IUnknown *)0x0) {
    __ext_this_01 = (CInnerUnknown *)p2;
  }
  *(CInnerUnknown **)(p0 + 0x10) = __ext_this_01;
  AfxOleLockApp();
  return p0;
}
// void __thiscall ~CAsyncMonikerFile(CAsyncMonikerFile * this)
// address 1800bc640
void self_1682(CAsyncMonikerFile * p0) {
                    /* 0xbc640  817   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Close(p0);
  __ext_CIP_CIP
            ((uint8_t *)(p0 + 0x48));
  __ext_CMonikerFile_CMonikerFile((CMonikerFile *)p0);
  return;
}
// void __thiscall ~_AfxBindStatusCallback(_AfxBindStatusCallback * this)
// address 1800bc680
void self_1683(uint8_t * p0) {
  AFX_MAINTAIN_STATE2 local_18 [24];
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(p0 + 0x30));
  AfxOleUnlockApp();
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18);
  return;
}
// _CIP<struct_IServiceProvider,&struct__GUID_const_IID_IServiceProvider> * __thiscall operator=(_CIP<IServiceProvider,&struct__GUID_const_IID_IServiceProvider> * this, IServiceProvider * param_1)
// address 1800bc6fc
uint8_t * param_1_1519(uint8_t * p0, IServiceProvider * p1) {
  int64_t lVar1;
  
  lVar1 = *(int64_t *)p0;
  if (lVar1 != 0) {
    *(uint64_t *)p0 = 0;
    __ext_CIP_AddRef
              ((uint8_t *)p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
  }
  return (uint8_t *)p0;
}
// void * __thiscall `scalar_deleting_destructor'(_AfxBindStatusCallback * this, uint param_1)
// address 1800bc740
void * param_1_1520(uint8_t * p0, uint32_t p1) {
  ~__ext__AfxBindStatusCallback(p0);
  __ext_CString_FreeData((CStringData *)p0);
  return p0;
}
// ulong __thiscall AddRef(_AfxBindStatusCallback * this)
// address 1800bc770
uint32_t self_1684(uint8_t * p0) {
  uint32_t uVar1;
  
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return uVar1;
}
// STUBBED: void __thiscall Close(CAsyncMonikerFile * this)
// address 1800bc790
void self_1685(...) { }
// IUnknown * __thiscall CreateBindStatusCallback(CAsyncMonikerFile * this, IUnknown * param_1)
// address 1800bc800
IUnknown * param_1_1521(CAsyncMonikerFile * p0, IUnknown * p1) {
  uint8_t *__ext_this_00;
  uint8_t *__ext_this_01;
  IUnknown *__ext_pIVar1;
  
                    /* 0xbc800  2143   */
  __ext_this_00 = __ext_operator_new(0x38);
  __ext_this_01 = (uint8_t *)0x0;
  if (__ext_this_00 != (uint8_t *)0x0) {
    __ext_this_01 = (uint8_t *)
              __ext_AfxBindStatusCallback_AfxBindStatusCallback(__ext_this_00,p0,p1);
  }
  *(uint8_t **)(p0 + 0x38) = __ext_this_01;
  __ext_pIVar1 = __ext_AfxBindStatusCallback_GetInnerUnknown(__ext_this_01);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
  return __ext_pIVar1;
}
// void __thiscall EndCallbacks(CAsyncMonikerFile * this)
// address 1800bc890
void self_1686(CAsyncMonikerFile * p0) {
  IUnknown *__ext_pIVar1;
  
                    /* 0xbc890  2663   */
  if (*(uint8_t **)(p0 + 0x38) != (uint8_t *)0x0) {
    __ext_AfxBindStatusCallback_Orphan(*(uint8_t **)(p0 + 0x38));
    __ext_pIVar1 = __ext_AfxBindStatusCallback_GetInnerUnknown(*(uint8_t **)(p0 + 0x38));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
    *(uint64_t *)(p0 + 0x38) = 0;
  }
  return;
}
// ulong __thiscall GetBindInfo(CAsyncMonikerFile * this)
// address 1800bc8e0
uint32_t self_1687(CAsyncMonikerFile * p0) {
                    /* 0xbc8e0  2962   */
  return 3;
}
// STUBBED: long __thiscall GetBindInfo(_AfxBindStatusCallback * this, ulong * param_1, _tagBINDINFO * param_2)
// address 1800bc8f0
long param_2_1926(...) { return {}; }
// _GUID * __cdecl GetIID(void)
// address 1800bc9dc
uint8_t * CIP_GetIID(void) {
  return (uint8_t *)__mk_addr_of(__ext_IID_IBindHost);
}
// _GUID * __cdecl GetIID(void)
// address 1800bc9ec
uint8_t * CIP_GetIID_2(void) {
  return (uint8_t *)__mk_addr_of(__ext_IID_IBindStatusCallback);
}
// _GUID * __cdecl GetIID(void)
// address 1800bc9fc
uint8_t * CIP_GetIID_3(void) {
  return (uint8_t *)__mk_addr_of(__ext_IID_IServiceProvider);
}
// IUnknown * __thiscall GetInnerUnknown(_AfxBindStatusCallback * this)
// address 1800bca10
IUnknown * self_1688(uint8_t * p0) {
                    /* 0xbca10  3456   */
  return (IUnknown *)(p0 + 0x18);
}
// long __thiscall GetPriority(_AfxBindStatusCallback * this, long * param_1)
// address 1800bca20
long param_1_1522(uint8_t * p0, long * p1) {
  long lVar1;
  AFX_MAINTAIN_STATE2 local_18 [16];
  
  if (p1 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(int64_t *)(p0 + 0x28) == 0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(p0 + 0x30));
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *p1 = lVar1;
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18);
    lVar1 = 0;
  }
  return lVar1;
}
// STUBBED: long __thiscall OnDataAvailable(_AfxBindStatusCallback * this, ulong param_1, ulong param_2, tagFORMATETC * param_3, tagSTGMEDIUM * param_4)
// address 1800bcaf0
long param_4_481(...) { return {}; }
// long __thiscall OnLowResource(_AfxBindStatusCallback * this, ulong param_1)
// address 1800bcc60
long param_1_1523(uint8_t * p0, uint32_t p1) {
  long lVar1;
  AFX_MAINTAIN_STATE2 local_18 [16];
  
  if (*(int64_t *)(p0 + 0x28) == 0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(p0 + 0x30));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18);
    lVar1 = 0;
  }
  return lVar1;
}
// STUBBED: long __thiscall OnProgress(_AfxBindStatusCallback * this, ulong param_1, ulong param_2, ulong param_3, ushort * param_4)
// address 1800bcd10
long param_4_482(...) { return {}; }
// long __thiscall OnStartBinding(_AfxBindStatusCallback * this, ulong param_1, IBinding * param_2)
// address 1800bce60
long param_2_1938(uint8_t * p0, uint32_t p1, IBinding * p2) {
  long lVar1;
  AFX_MAINTAIN_STATE2 local_18 [16];
  
  if (p2 == (IBinding *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(int64_t *)(p0 + 0x28) == 0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18,*(AFX_MODULE_STATE **)(p0 + 0x30));
    __ext_CAsyncMonikerFile_SetBinding(*(CAsyncMonikerFile **)(p0 + 0x28),p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(local_18);
    lVar1 = 0;
  }
  return lVar1;
}
// STUBBED: long __thiscall OnStopBinding(_AfxBindStatusCallback * this, long param_1, ushort * param_2)
// address 1800bcf30
long param_2_1941(...) { return {}; }
// STUBBED: int __thiscall Open(CAsyncMonikerFile * this, IMoniker * param_1, IBindHost * param_2, CFileException * param_3)
// address 1800bd090
int param_3_456(...) { return {}; }
// STUBBED: int __thiscall Open(CAsyncMonikerFile * this, IMoniker * param_1, IServiceProvider * param_2, CFileException * param_3)
// address 1800bd1f0
int param_3_457(...) { return {}; }
// STUBBED: int __thiscall Open(CAsyncMonikerFile * this, IMoniker * param_1, IUnknown * param_2, CFileException * param_3)
// address 1800bd300
int param_3_458(...) { return {}; }
// int __thiscall Open(CAsyncMonikerFile * this, IMoniker * param_1, CFileException * param_2)
// address 1800bd460
int param_2_1951(CAsyncMonikerFile * p0, IMoniker * p1, CFileException * p2) {
  int iVar1;
  IBindHost *__ext_pIVar2;
  COleObjectFactory *__ext_pCVar3;
  CFileException *__ext_pCVar4;
  uint8_t local_res8 [8];
  
  __ext_pCVar4 = p2;
                    /* 0xbd460  5592   */
  __ext_pIVar2 = CMonikerFile_CreateBindHost();
  __ext_CIP_CIP
            (local_res8,(IBindCtx *)__ext_pIVar2,(int)__ext_pCVar4);
  __ext_pCVar3 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                     ((uint8_t *)local_res8);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,__ext_pCVar3,p2);
  __ext_CIP_CIP
            ((uint8_t *)local_res8);
  return iVar1;
}
// STUBBED: int __thiscall Open(CAsyncMonikerFile * this, ushort * param_1, IBindHost * param_2, CFileException * param_3)
// address 1800bd4f0
int param_3_459(...) { return {}; }
// STUBBED: int __thiscall Open(CAsyncMonikerFile * this, ushort * param_1, IServiceProvider * param_2, CFileException * param_3)
// address 1800bd650
int param_3_460(...) { return {}; }
// STUBBED: int __thiscall Open(CAsyncMonikerFile * this, ushort * param_1, IUnknown * param_2, CFileException * param_3)
// address 1800bd750
int param_3_461(...) { return {}; }
// int __thiscall Open(CAsyncMonikerFile * this, ushort * param_1, CFileException * param_2)
// address 1800bd890
int param_2_1959(CAsyncMonikerFile * p0, uint16_t * p1, CFileException * p2) {
  int iVar1;
  IBindHost *__ext_pIVar2;
  COleObjectFactory *__ext_pCVar3;
  CFileException *__ext_pCVar4;
  uint8_t local_res8 [8];
  
  __ext_pCVar4 = p2;
                    /* 0xbd890  5596   */
  __ext_pIVar2 = CMonikerFile_CreateBindHost();
  __ext_CIP_CIP
            (local_res8,(IBindCtx *)__ext_pIVar2,(int)__ext_pCVar4);
  __ext_pCVar3 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                     ((uint8_t *)local_res8);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,__ext_pCVar3,p2);
  __ext_CIP_CIP
            ((uint8_t *)local_res8);
  return iVar1;
}
// void __thiscall Orphan(_AfxBindStatusCallback * this)
// address 1800bd91c
void self_1689(uint8_t * p0) {
  *(uint64_t *)(p0 + 0x28) = 0;
  return;
}
// int __thiscall PostBindToStream(CAsyncMonikerFile * this, CFileException * param_1)
// address 1800bd930
int param_1_1524(CAsyncMonikerFile * p0, CFileException * p1) {
  int32_t __ext_HVar1;
  int iVar2;
  CFile *__ext_pmk;
  
                    /* 0xbd930  5650   */
  __ext_pmk = __ext_CArchive_GetFile((CArchive *)p0);
  __ext_HVar1 = __ext_IsAsyncMoniker((IMoniker *)__ext_pmk);
  if (__ext_HVar1 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = __ext_CMonikerFile_PostBindToStream((CMonikerFile *)p0,p1);
  }
  return iVar2;
}
// long __thiscall QueryInterface(_CIP<IBindHost,&struct__GUID_const_IID_IBindHost> * this, IUnknown * param_1)
// address 1800bd97c
long param_1_1525(uint8_t * p0, IUnknown * p1) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  IBindHost *local_res10 [3];
  
  if (p1 == (IUnknown *)0x0) {
    __ext_CIP_operator=
              ((uint8_t *)p0,(IBindCtx *)0x0);
    iVar1 = -0x7fffbffe;
  }
  else {
    __ext_p_Var2 = __ext_GetIID();
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_p_Var2,local_res10);
    if (iVar1 < 0) {
      local_res10[0] = (IBindHost *)0x0;
    }
    __ext_Attach(p0,local_res10[0]);
  }
  return iVar1;
}
// long __thiscall QueryInterface(_CIP<IBindStatusCallback,&struct__GUID_const_IID_IBindStatusCallback> * this, IUnknown * param_1)
// address 1800bd9e4
long param_1_1526(uint8_t * p0, IUnknown * p1) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  IBindHost *local_res10 [3];
  
  if (p1 == (IUnknown *)0x0) {
    __ext_CIP_operator=
              ((uint8_t *)p0,
               (IServiceProvider *)0x0);
    iVar1 = -0x7fffbffe;
  }
  else {
    __ext_p_Var2 = __ext_GetIID();
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_p_Var2,local_res10);
    if (iVar1 < 0) {
      local_res10[0] = (IBindHost *)0x0;
    }
    __ext_CIP_Attach
              ((uint8_t *)p0,local_res10[0]);
  }
  return iVar1;
}
// STUBBED: long __thiscall QueryInterface(_CIP<IServiceProvider,&struct__GUID_const_IID_IServiceProvider> * this, IUnknown * param_1)
// address 1800bda4c
long param_1_1527(...) { return {}; }
// STUBBED: long __thiscall QueryInterface(CInnerUnknown * this, _GUID * param_1, void * * param_2)
// address 1800bdac0
long param_2_1961(...) { return {}; }
// long __thiscall QueryInterface(_AfxBindStatusCallback * this, _GUID * param_1, void * * param_2)
// address 1800bdb40
long param_2_1962(uint8_t * p0, uint8_t * p1, void ** p2) {
  long lVar1;
  
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// uint __thiscall Read(CAsyncMonikerFile * this, void * param_1, uint param_2)
// address 1800bdb60
uint32_t param_2_1963(CAsyncMonikerFile * p0, void * p1, uint32_t p2) {
  long lVar1;
  uint32_t local_res8 [8];
  
                    /* 0xbdb60  5806   */
  lVar1 = __ext__AfxReadFromStream(*(IStream **)(p0 + 0x20),p1,p2,local_res8);
  if (((lVar1 != 0) && (lVar1 != 0x401e8)) && (lVar1 != -0x7ffffff6)) {
    __ext__AfxThrowOleFileException(lVar1);
  }
  return local_res8[0];
}
// ulong __thiscall Release(CInnerUnknown * this)
// address 1800bdba0
uint32_t self_1690(CInnerUnknown * p0) {
  int *__ext_piVar1;
  int iVar2;
  int64_t lVar3;
  
  lVar3 = *(int64_t *)(p0 + 8);
  __ext_LOCK();
  __ext_piVar1 = (int *)(lVar3 + 8);
  iVar2 = *__ext_piVar1;
  *__ext_piVar1 = *__ext_piVar1 + -1;
  __ext_UNLOCK();
  if ((iVar2 - 1U == 0) && (*(uint8_t **)(p0 + 8) != (uint8_t *)0x0)
     ) {
    __ext_AfxBindStatusCallback_scalar_deleting_destructor
              (*(uint8_t **)(p0 + 8),(uint32_t)lVar3);
  }
  return iVar2 - 1U;
}
// ulong __thiscall Release(_AfxBindStatusCallback * this)
// address 1800bdbe0
uint32_t self_1691(uint8_t * p0) {
  uint32_t uVar1;
  
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return uVar1;
}
// IBindHost * __cdecl _AfxTryQIForBindHost(IUnknown * param_1)
// address 1800bdbf8
IBindHost * param_1_1528(IUnknown * p0) {
  long lVar1;
  COleObjectFactory *__ext_pCVar2;
  uint8_t local_res10 [24];
  
  __ext_CIP_CIP
            (local_res10);
  lVar1 = __ext_CIP_QueryInterface
                    ((uint8_t *)local_res10,p0);
  __ext_pCVar2 = (COleObjectFactory *)0x0;
  if (-1 < lVar1) {
    __ext_pCVar2 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                       ((uint8_t *)local_res10);
  }
  __ext_CIP_CIP
            (local_res10);
  return (IBindHost *)__ext_pCVar2;
}
// IBindHost * __cdecl _AfxTrySPForBindHost(IServiceProvider * param_1)
// address 1800bdc58
IBindHost * param_1_1529(IServiceProvider * p0) {
  int iVar1;
  IBindHost *__ext_pIVar2;
  IBindHost *local_res8 [4];
  
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__mk_addr_of(__ext_IID_IBindHost),__mk_addr_of(__ext_IID_IBindHost),local_res8);
  __ext_pIVar2 = (IBindHost *)0x0;
  if (-1 < iVar1) {
    __ext_pIVar2 = local_res8[0];
  }
  return __ext_pIVar2;
}
// undefined __thiscall COleResizeBar(COleResizeBar * this)
// address 1800bdca0
COleResizeBar * self_1692(COleResizeBar * p0) {
                    /* 0xbdca0  497   */
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CRectTracker_CRectTracker((CRectTracker *)(p0 + 0xd0));
  *(uint32_t *)(p0 + 0xd8) = 0x15;
  return p0;
}
// undefined __thiscall CRectTracker(CRectTracker * this)
// address 1800bdd00
CRectTracker * self_1693(CRectTracker * p0) {
                    /* 0xbdd00  582   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Construct(p0);
  return p0;
}
// void __thiscall ~COleResizeBar(COleResizeBar * this)
// address 1800bdd30
void self_1694(COleResizeBar * p0) {
                    /* 0xbdd30  975   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xd0) = __ext_CRectTracker_vftable;
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  return;
}
// int __thiscall Create(COleResizeBar * this, CWnd * param_1, ulong param_2, uint param_3)
// address 1800bdd60
int param_3_462(COleResizeBar * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0xbdd60  2118   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  __ext_AfxEndDeferRegisterClass(2);
  __ext_SetRectEmpty(&local_38);
  iVar1 = __ext_CWnd_Create((CWnd *)p0,(uint16_t *)L"AfxControlBar42u",(uint16_t *)0x0,p2 | 0x4000000,
                       &local_38,p1,p3,(CCreateContext *)0x0);
  return iVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(COleResizeBar * this)
// address 1800bde00
AFX_MSGMAP * self_1695(COleResizeBar * p0) {
                    /* 0xbde00  3512   */
  return __mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleResizeBar * this)
// address 1800bde10
CRuntimeClass * self_1696(COleResizeBar * p0) {
                    /* 0xbde10  3854   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleResizeBar);
}
// void __thiscall OnLButtonDown(COleResizeBar * this, uint param_1, CPoint param_2)
// address 1800bde20
void param_3_463(COleResizeBar * p0, uint64_t p1, uint64_t p2) {
  uint64_t uVar1;
  uint64_t uVar2;
  int iVar3;
  CFrameWnd *__ext_pCVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  uint8_t __ext_auStack_78 [32];
  CWnd *local_58;
  tagPOINT local_48;
  uint32_t __ext_uStack_40;
  uint32_t __ext_uStack_3c;
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0xbde20  5135   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_pCVar4 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  __ext_pHVar5 = __ext_GetParent(*(void * *)(__ext_pCVar4 + 0x40));
  __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
  __ext_UpdateWindow(*(void * *)(__ext_pCVar4 + 0x40));
  if (__ext_pCVar6 != (CWnd *)0x0) {
    __ext_UpdateWindow(*(void * *)(__ext_pCVar6 + 0x40));
    __ext_GetClientRect(*(void * *)(__ext_pCVar6 + 0x40),&local_38);
    __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)__ext_pCVar6,(LPPOINT)&local_38);
    __ext_ClipCursor(&local_38);
  }
  uVar1 = *(uint64_t *)(p0 + 0xdc);
  uVar2 = *(uint64_t *)(p0 + 0xe4);
  local_58 = __ext_pCVar6;
  iVar3 = __ext_CRectTracker_Track((CRectTracker *)(p0 + 0xd0),p0,p2,0);
  local_48.x = *(int32_t *)(p0 + 0xdc);
  local_48.y = *(int32_t *)(p0 + 0xe0);
  __ext_uStack_40 = *(uint32_t *)(p0 + 0xe4);
  __ext_uStack_3c = *(uint32_t *)(p0 + 0xe8);
  *(uint64_t *)(p0 + 0xdc) = uVar1;
  *(uint64_t *)(p0 + 0xe4) = uVar2;
  __ext_ClipCursor((RECT *)0x0);
  if (iVar3 != 0) {
    __ext_pCVar6 = __ext_CWnd_GetOwner((CWnd *)p0);
    __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,&local_48);
    __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)__ext_pCVar6,&local_48);
    iVar3 = __ext_GetDlgCtrlID(*(void * *)(p0 + 0x40));
    __ext_SendMessageW(*(void * *)(__ext_pCVar6 + 0x40),0x369,(uint64_t)(uint16_t)iVar3,(int64_t)&local_48);
  }
  return;
}
// void __thiscall OnPaint(COleResizeBar * this)
// address 1800bdfa0
void self_1697(COleResizeBar * p0) {
  uint8_t __ext_auStack_c8 [32];
  uint64_t local_a8;
  uint8_t local_a0 [8];
  tagRECT local_98;
  CPaintDC local_88 [112];
  uint64_t local_18;
  
                    /* 0xbdfa0  5262   */
  local_a8 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  __ext_CPaintDC_CPaintDC(local_88,(CWnd *)p0);
  __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_98);
  __ext_CDC_SetBrushOrg((CDC *)local_88,(int)local_a0,local_98.left & 7);
  __ext_CRectTracker_Draw((CRectTracker *)(p0 + 0xd0),(CDC *)local_88);
  __ext_CPaintDC_CPaintDC(local_88);
  return;
}
// int __thiscall OnSetCursor(COleResizeBar * this, CWnd * param_1, uint param_2, uint param_3)
// address 1800be060
int param_3_464(COleResizeBar * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int64_t __ext__Var2;
  tagPOINT local_res8;
  
                    /* 0xbe060  5389   */
  __ext_GetCursorPos(&local_res8);
  __ext_ScreenToClient(*(void * *)(p0 + 0x40),&local_res8);
  iVar1 = __ext_CRectTracker_HitTest((CRectTracker *)(p0 + 0xd0),local_res8);
  if (iVar1 < 0) {
    __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
    iVar1 = (int)__ext__Var2;
  }
  else {
    iVar1 = __ext_CRectTracker_SetCursor((CRectTracker *)(p0 + 0xd0),p1,p2);
  }
  return iVar1;
}
// void __thiscall OnSize(COleResizeBar * this, uint param_1, int param_2, int param_3)
// address 1800be0f0
void param_3_465(COleResizeBar * p0, uint32_t p1, int p2, int p3) {
                    /* 0xbe0f0  5447   */
  __ext_GetClientRect(*(void * *)(p0 + 0x40),(LPRECT)(p0 + 0xdc));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800be12f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_InflateRect((LPRECT)(p0 + 0xdc),-*(int *)(p0 + 0xf4),-*(int *)(p0 + 0xf4));
  return;
}
// __int64 __thiscall OnSizeParent(COleResizeBar * this, __uint64 param_1, __int64 param_2)
// address 1800be150
int64_t param_2_1967(COleResizeBar * p0, uint64_t p1, int64_t p2) {
                    /* 0xbe150  5455   */
  if (*(int64_t *)p2 != 0) {
    __ext_AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)p2,*(uint8_t **)(p0 + 0x40),
                        (tagRECT *)(p2 + 8));
  }
  __ext_InflateRect((tagRECT *)(p2 + 8),-*(int *)(p0 + 0xf4),-*(int *)(p0 + 0xf4));
  return 0;
}
// CPoint __thiscall SetBrushOrg(CDC * this, int param_1, int param_2)
// address 1800be1b0
tagPOINT * param_2_1968(CDC * p0, int p1, int p2) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  tagPOINT local_res8 [4];
  
                    /* 0xbe1b0  6250   */
  __ext_SetBrushOrgEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,local_res8);
  *(tagPOINT *)CONCAT44(__ext_in_register_00000014,p1) = local_res8[0];
  return (tagPOINT *)CONCAT44(__ext_in_register_00000014,p1);
}
// ulong __thiscall AddRef(XOleCache * this)
// address 1800be200
uint32_t self_1698(XOleCache * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x228));
  return uVar1;
}
// long __thiscall Cache(XOleCache * this, tagFORMATETC * param_1, ulong param_2, ulong * param_3)
// address 1800be220
long param_3_466(XOleCache * p0, tagFORMATETC * p1, uint32_t p2, uint32_t * p3) {
  long lVar1;
  void *__ext_pvVar2;
  
                    /* 0xbe220  1711   */
  __ext_pvVar2 = *(void **)(p0 + -0xc0);
  if (__ext_pvVar2 == (void *)0x0) {
    __ext_pvVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x228),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
    *(void **)(p0 + -0xc0) = __ext_pvVar2;
  }
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar2,p1,p2,p3);
  return lVar1;
}
// long __thiscall EnumCache(XOleCache * this, IEnumSTATDATA * * param_1)
// address 1800be2a0
long param_1_1530(XOleCache * p0, IEnumSTATDATA ** p1) {
  long lVar1;
  int64_t *__ext_plVar2;
  
                    /* 0xbe2a0  2682   */
  __ext_plVar2 = *(int64_t **)(p0 + -0xc0);
  if (__ext_plVar2 == (int64_t *)0x0) {
    __ext_plVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x228),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
    *(int64_t **)(p0 + -0xc0) = __ext_plVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(*__ext_plVar2 + 0x28))(__ext_plVar2,p1);
  return lVar1;
}
// long __thiscall InitCache(XOleCache * this, IDataObject * param_1)
// address 1800be300
long param_1_1531(XOleCache * p0, IDataObject * p1) {
  long lVar1;
  int64_t *__ext_plVar2;
  
                    /* 0xbe300  4192   */
  __ext_plVar2 = *(int64_t **)(p0 + -0xc0);
  if (__ext_plVar2 == (int64_t *)0x0) {
    __ext_plVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x228),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
    *(int64_t **)(p0 + -0xc0) = __ext_plVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(*__ext_plVar2 + 0x30))(__ext_plVar2,p1);
  return lVar1;
}
// long __thiscall QueryInterface(XOleCache * this, _GUID * param_1, void * * param_2)
// address 1800be360
long param_2_1969(XOleCache * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x228),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XOleCache * this)
// address 1800be380
uint32_t self_1699(XOleCache * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x228));
  return uVar1;
}
// long __thiscall SetData(XOleCache * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 1800be3a0
long param_3_467(XOleCache * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  long lVar1;
  void *__ext_pvVar2;
  
                    /* 0xbe3a0  6309   */
  __ext_pvVar2 = *(void **)(p0 + -0xc0);
  if (__ext_pvVar2 == (void *)0x0) {
    __ext_pvVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x228),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
    *(void **)(p0 + -0xc0) = __ext_pvVar2;
  }
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar2,p1,p2,p3);
  return lVar1;
}
// long __thiscall Uncache(XOleCache * this, ulong param_1)
// address 1800be420
long param_1_1532(XOleCache * p0, uint32_t p1) {
  long lVar1;
  int64_t *__ext_plVar2;
  
                    /* 0xbe420  6721   */
  __ext_plVar2 = *(int64_t **)(p0 + -0xc0);
  if (__ext_plVar2 == (int64_t *)0x0) {
    __ext_plVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x228),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
    *(int64_t **)(p0 + -0xc0) = __ext_plVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(*__ext_plVar2 + 0x20))(__ext_plVar2,p1);
  return lVar1;
}
// undefined __thiscall COleControl(COleControl * this)
// address 1800be480
COleControl * self_1700(COleControl * p0) {
  uint8_t *__ext_p_Var1;
  AFX_MODULE_STATE *__ext_pAVar2;
  XPropConnPt *__ext_this_00;
  
                    /* 0xbe480  455   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint32_t *)(p0 + 0xa0) = 1;
  *(uint8_t **)(p0 + 0x108) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 0x110) = 0;
  *(uint32_t *)(p0 + 0x118) = 0;
  *(COleControl **)(p0 + 0x120) = p0 + 0x250;
  *(uint8_t ***)(p0 + 0x1e0) = __ext_XPersistStorage_vftable;
  *(uint8_t ***)(p0 + 0x1e8) = __ext_XPersistStreamInit_vftable;
  *(uint8_t ***)(p0 + 0x1f0) = __ext_XPersistMemory_vftable;
  *(uint8_t ***)(p0 + 0x1f8) = __ext_XPersistPropertyBag_vftable;
  *(uint8_t ***)(p0 + 0x200) = __ext_XOleObject_vftable;
  *(uint8_t ***)(p0 + 0x208) = __ext_XViewObject_vftable;
  *(uint8_t ***)(p0 + 0x210) = __ext_XDataObject_vftable;
  *(uint8_t ***)(p0 + 0x218) = __ext_XOleInPlaceObject_vftable;
  *(uint8_t ***)(p0 + 0x220) = __ext_XOleInPlaceActiveObject_vftable;
  *(uint8_t ***)(p0 + 0x228) = __ext_XOleCache_vftable;
  *(uint8_t ***)(p0 + 0x230) = __ext_XOleControl_vftable;
  *(uint8_t ***)(p0 + 0x238) = __ext_XProvideClassInfo_vftable;
  *(uint8_t ***)(p0 + 0x240) = __ext_XSpecifyPropertyPages_vftable;
  *(uint8_t ***)(p0 + 0x248) = __ext_XPerPropertyBrowsing_vftable;
  *(uint8_t ***)(p0 + 0x250) = __ext_XFontNotification_vftable;
  *(uint8_t ***)(p0 + 600) = __ext_XQuickActivate_vftable;
  *(uint8_t ***)(p0 + 0x260) = __ext_XPointerInactive_vftable;
  __ext_XEventConnPt_XEventConnPt((XEventConnPt *)(p0 + 0x268));
  __ext_this_00 = (XPropConnPt *)(p0 + 0x2c8);
  __ext_XPropConnPt_XPropConnPt(__ext_this_00);
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
  *(int *)(__ext_p_Var1 + 0x338) = *(int *)(__ext_p_Var1 + 0x338) + 1;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0x170) = 0;
  *(uint64_t *)(p0 + 0x188) = 0;
  *(uint64_t *)(p0 + 400) = 0;
  *(uint64_t *)(p0 + 0x178) = 0;
  *(uint64_t *)(p0 + 0x1a0) = 0;
  *(uint64_t *)(p0 + 0x1c8) = 0;
  *(uint64_t *)(p0 + 0x180) = 0;
  *(uint64_t *)(p0 + 0x148) = 0;
  *(uint64_t *)(p0 + 0x158) = 0;
  *(uint64_t *)(p0 + 0x160) = 0;
  *(uint64_t *)(p0 + 0x168) = 0;
  *(uint64_t *)(p0 + 0x150) = 0;
  *(uint64_t *)(p0 + 0x140) = 0;
  *(uint64_t *)(p0 + 0xf0) = 0;
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint32_t *)(p0 + 0x90) = 0;
  *(uint32_t *)(p0 + 0x130) = 0;
  *(uint32_t *)(p0 + 0x134) = 1;
  *(uint32_t *)(p0 + 0x138) = 4;
  *(uint64_t *)(p0 + 0x128) = 0;
  *(uint32_t *)(p0 + 0xa8) = 0;
  *(uint64_t *)(p0 + 0x198) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) & 0xfe18000d | 5;
  *(uint32_t *)(p0 + 0x1d8) = 1;
  __ext_SetInitialSize(p0,100,0x32);
  *(uint8_t ***)(p0 + 0x18) = __ext_CInnerUnknown_vftable;
  *(uint8_t ***)(p0 + 0x20) = __ext_COleDispatchImpl_vftable;
  *(uint8_t ***)(p0 + 0x30) = __ext_COleConnPtContainer_vftable;
  *(uint64_t *)(p0 + 0x1d0) = 0;
  __ext_pAVar2 = AfxGetModuleState();
  __ext_LOCK();
  *(int *)(__ext_pAVar2 + 0x60) = *(int *)(__ext_pAVar2 + 0x60) + 1;
  __ext_UNLOCK();
  return p0;
}
// undefined __thiscall CParkingWnd(CParkingWnd * this)
// address 1800be780
CParkingWnd * self_1701(CParkingWnd * p0) {
  void * __ext_pHVar1;
  
                    /* 0xbe780  527   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x80) = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint32_t *)(p0 + 0x90) = 0x11;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0xb0) = 10;
  __ext_AfxEndDeferRegisterClass(0x20);
  __ext_pHVar1 = __ext_GetDesktopWindow();
  __ext_CWnd_CreateEx((CWnd *)p0,0x84,(uint16_t *)L"AfxOleControl42u",(uint16_t *)0x0,0x50000000,-1000,
                 -1000,1,1,__ext_pHVar1,(uint8_t *)0x0,(void *)0x0);
  return p0;
}
// undefined __thiscall CReflectorWnd(CReflectorWnd * this)
// address 1800be880
CReflectorWnd * self_1702(CReflectorWnd * p0) {
                    /* 0xbe880  583   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XDataObject(XDataObject * this)
// address 1800be8b0
XDataObject * self_1703(XDataObject * p0) {
                    /* 0xbe8b0  737   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XEventConnPt(XEventConnPt * this)
// address 1800be8d0
XEventConnPt * self_1704(XEventConnPt * p0) {
                    /* 0xbe8d0  744   */
  __ext_CConnectionPoint_CConnectionPoint((CConnectionPoint *)p0);
  *(uint64_t *)(p0 + 0x40) = 0x268;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XFontNotification(XFontNotification * this)
// address 1800be900
XFontNotification * self_1705(XFontNotification * p0) {
                    /* 0xbe900  746   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleCache(XOleCache * this)
// address 1800be920
XOleCache * self_1706(XOleCache * p0) {
                    /* 0xbe920  749   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleControl(XOleControl * this)
// address 1800be940
XOleControl * self_1707(XOleControl * p0) {
                    /* 0xbe940  755   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleInPlaceActiveObject(XOleInPlaceActiveObject * this)
// address 1800be960
XOleInPlaceActiveObject * self_1708(XOleInPlaceActiveObject * p0) {
                    /* 0xbe960  760   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleInPlaceObject(XOleInPlaceObject * this)
// address 1800be980
XOleInPlaceObject * self_1709(XOleInPlaceObject * p0) {
                    /* 0xbe980  763   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleObject(XOleObject * this)
// address 1800be9a0
XOleObject * self_1710(XOleObject * p0) {
                    /* 0xbe9a0  770   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPerPropertyBrowsing(XPerPropertyBrowsing * this)
// address 1800be9c0
XPerPropertyBrowsing * self_1711(XPerPropertyBrowsing * p0) {
                    /* 0xbe9c0  774   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPersistMemory(XPersistMemory * this)
// address 1800be9e0
XPersistMemory * self_1712(XPersistMemory * p0) {
                    /* 0xbe9e0  776   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPersistPropertyBag(XPersistPropertyBag * this)
// address 1800bea00
XPersistPropertyBag * self_1713(XPersistPropertyBag * p0) {
                    /* 0xbea00  777   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPersistStorage(XPersistStorage * this)
// address 1800bea20
XPersistStorage * self_1714(XPersistStorage * p0) {
                    /* 0xbea20  778   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPersistStreamInit(XPersistStreamInit * this)
// address 1800bea40
XPersistStreamInit * self_1715(XPersistStreamInit * p0) {
                    /* 0xbea40  780   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPointerInactive(XPointerInactive * this)
// address 1800bea60
XPointerInactive * self_1716(XPointerInactive * p0) {
                    /* 0xbea60  781   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPropConnPt(XPropConnPt * this)
// address 1800bea80
XPropConnPt * self_1717(XPropConnPt * p0) {
                    /* 0xbea80  783   */
  __ext_CConnectionPoint_CConnectionPoint((CConnectionPoint *)p0);
  *(uint64_t *)(p0 + 0x40) = 0x2c8;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XProvideClassInfo(XProvideClassInfo * this)
// address 1800beab0
XProvideClassInfo * self_1718(XProvideClassInfo * p0) {
                    /* 0xbeab0  787   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XQuickActivate(XQuickActivate * this)
// address 1800bead0
XQuickActivate * self_1719(XQuickActivate * p0) {
                    /* 0xbead0  788   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XSpecifyPropertyPages(XSpecifyPropertyPages * this)
// address 1800beaf0
XSpecifyPropertyPages * self_1720(XSpecifyPropertyPages * p0) {
                    /* 0xbeaf0  791   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XViewObject(XViewObject * this)
// address 1800beb10
XViewObject * self_1721(XViewObject * p0) {
                    /* 0xbeb10  792   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleControl(COleControl * this)
// address 1800beb30
void self_1722(COleControl * p0) {
  uint8_t *__ext_p_Var1;
  int iVar2;
  COleControl *__ext_this_00;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
                    /* 0xbeb30  949   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x1d0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x1d0),1,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  }
  if (*(int64_t *)(p0 + 0xe8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0xb0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_this_00 = p0;
  __ext_ReleaseCaches(p0);
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_this_00 = p0;
    __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  }
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
  if ((*(int *)(__ext_p_Var1 + 0x338) == 0) ||
     (iVar2 = *(int *)(__ext_p_Var1 + 0x338) + -1, *(int *)(__ext_p_Var1 + 0x338) = iVar2, iVar2 == 0)) {
    __ext__AfxReleaseParkingWindow();
  }
  AfxOleUnlockApp();
  __ext_CConnectionPoint_CConnectionPoint((CConnectionPoint *)(p0 + 0x2c8));
  __ext_CConnectionPoint_CConnectionPoint((CConnectionPoint *)(p0 + 0x268));
  __ext_CFontHolder_ReleaseFont((CFontHolder *)(p0 + 0x110));
  __ext_CString_CString((CString *)(p0 + 0x108));
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)(p0 + 0x98));
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CParkingWnd(CParkingWnd * this)
// address 1800bec40
void self_1723(CParkingWnd * p0) {
                    /* 0xbec40  986   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(p0 + 0x80));
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CReflectorWnd(CReflectorWnd * this)
// address 1800bec70
void self_1724(CReflectorWnd * p0) {
                    /* 0xbec70  1014   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~XEventConnPt(XEventConnPt * this)
// address 1800bec90
void self_1725(XEventConnPt * p0) {
  IUnknown *__ext_pIVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t *__ext_ap_StackX_8 [4];
  uint64_t uVar2;
  
                    /* 0xbec90  1070  
                       0xbec90  1071   */
  uVar2 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext_CConnectionPoint_vftable;
  __ext_ap_StackX_8[0] = __ext_CConnectionPoint_GetStartPosition((CConnectionPoint *)p0);
  while (__ext_ap_StackX_8[0] != (uint8_t *)0x0) {
    __ext_pIVar1 = __ext_CConnectionPoint_GetNextConnection((CConnectionPoint *)p0,__ext_ap_StackX_8);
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
// void * __thiscall `vector_deleting_destructor'(COleControl * this, uint param_1)
// address 1800beca0
void * param_1_1533(COleControl * p0, uint32_t p1) {
  ~COleControl(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CParkingWnd * this, uint param_1)
// address 1800bece0
void * param_1_1534(CParkingWnd * p0, uint32_t p1) {
  ~CParkingWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CReflectorWnd * this, uint param_1)
// address 1800bed20
void * param_1_1535(CReflectorWnd * p0, uint32_t p1) {
  ~CReflectorWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(XPropConnPt * this, uint param_1)
// address 1800bed60
void * param_1_1536(XPropConnPt * p0, uint32_t p1) {
  __ext_CConnectionPoint_CConnectionPoint((CConnectionPoint *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XOleControl * this)
// address 1800beda0
uint32_t self_1726(XOleControl * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x230));
  return uVar1;
}
// ulong __thiscall AddRef(XSpecifyPropertyPages * this)
// address 1800bedc0
uint32_t self_1727(XSpecifyPropertyPages * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x240));
  return uVar1;
}
// void __thiscall ControlInfoChanged(COleControl * this)
// address 1800bede0
void self_1728(COleControl * p0) {
                    /* 0xbede0  2062   */
  if (*(int64_t *)(p0 + 0x180) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// int __thiscall CreateControlWindow(COleControl * this, HWND__ * param_1, CRect * param_2, tagRECT * param_3)
// address 1800bee10
int param_3_468(COleControl * p0, uint8_t * p1, CRect * p2, tagRECT * p3) {
  uint8_t *__ext_pHVar1;
  int iVar2;
  uint64_t uVar3;
  void * __ext_pHVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  COleControl *__ext_pCVar7;
  uint8_t __ext_auStackY_b8 [32];
  tagRECT local_50;
  uint64_t local_40;
  
                    /* 0xbee10  2159   */
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_b8;
  if (*(int64_t *)(p0 + 0x40) == 0) {
    uVar5 = (-(uint32_t)(*(short *)(p0 + 0x132) != 0) & 0x800000) + 0x56000000;
    uVar6 = uVar5 | 0x8000000;
    if (*(int *)(p0 + 0x134) != 0) {
      uVar6 = uVar5;
    }
    uVar5 = -(uint32_t)(*(short *)(p0 + 0x130) != 0) & 0x200;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (((iVar2 == 0) || ((*(uint32_t *)(p0 + 0xf8) & 0x100000) != 0)) &&
       ((*(uint32_t *)(p0 + 0xf8) & 0x80000) != 0)) {
      __ext_AfxEndDeferRegisterClass(0x20);
      __ext_CWnd_CreateEx((CWnd *)p0,uVar5 + 4,(uint16_t *)L"AfxOleControl42u",*(uint16_t **)(p0 + 0x108)
                     ,uVar6,*(int *)p2,*(int *)(p2 + 4),
                     *(int *)(p2 + 8) - *(int *)p2,
                     *(int *)(p2 + 0xc) - *(int *)(p2 + 4),p1,(uint8_t *)0x0,
                     (void *)0x0);
    }
    else {
      if (*(int64_t *)(p0 + 0xe8) == 0) {
        local_50._0_8_ = __ext_operator_new(0x88);
        if ((CReflectorWnd *)local_50._0_8_ == (CReflectorWnd *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = __ext_CReflectorWnd_CReflectorWnd((CReflectorWnd *)local_50._0_8_);
        }
        *(uint64_t *)(p0 + 0xe8) = uVar3;
        if (p3 == (tagRECT *)0x0) {
          p3 = (tagRECT *)p2;
        }
        __ext_CopyRect(&local_50,p3);
        iVar2 = __ext_CReflectorWnd_Create(*(CReflectorWnd **)(p0 + 0xe8),(CRect *)&local_50,p1);
        if (iVar2 == 0) {
          *(uint64_t *)(p0 + 0xe8) = 0;
        }
      }
      else {
        __ext_pHVar4 = *(void * *)(*(int64_t *)(p0 + 0xe8) + 0x40);
        if (__ext_pHVar4 != (void *)0x0) {
          __ext_SetParent(__ext_pHVar4,p1);
          __ext_SetWindowPos(*(void * *)(*(int64_t *)(p0 + 0xe8) + 0x40),(void *)0x0,0,0,0,0,0x57);
        }
      }
      if ((*(int64_t *)(p0 + 0xe8) != 0) &&
         (__ext_pHVar1 = *(uint8_t **)(*(int64_t *)(p0 + 0xe8) + 0x40), __ext_pHVar1 != (uint8_t *)0x0)) {
        __ext_CWnd_CreateEx((CWnd *)p0,uVar5 + 4,(uint16_t *)0x0,*(uint16_t **)(p0 + 0x108),uVar6,
                       *(int *)(p0 + 0xd8),*(int *)(p0 + 0xdc),
                       *(int *)(p2 + 8) - *(int *)p2,
                       *(int *)(p2 + 0xc) - *(int *)(p2 + 4),__ext_pHVar1,(uint8_t *)0x0,
                       (void *)0x0);
        if (*(int64_t *)(p0 + 0x40) == 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          *(uint64_t *)(p0 + 0xe8) = 0;
        }
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  else {
    __ext_pCVar7 = p0;
    if (*(COleControl **)(p0 + 0xe8) != (COleControl *)0x0) {
      __ext_pCVar7 = *(COleControl **)(p0 + 0xe8);
    }
    __ext_pHVar4 = __ext_GetParent(*(void * *)(__ext_pCVar7 + 0x40));
    if (__ext_pHVar4 != p1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_pCVar7 + 0x40),p1);
    }
    __ext_SetWindowPos(*(void * *)(__ext_pCVar7 + 0x40),(void *)0x0,0,0,0,0,0x57);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
  }
  return (uint32_t)(*(int64_t *)(p0 + 0x40) != 0);
}