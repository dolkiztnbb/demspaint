#include "recovered.h"
// original compilation unit: _misc22.cpp
// int __thiscall ActivateInPlace(COleServerDoc * this)
// address 18009ba20
int self_1380(COleServerDoc * p0) {
  COleIPFrameWnd *__ext_pCVar1;
  COleIPFrameWnd *__ext_pCVar2;
  uint8_t *__ext_puVar3;
  uint8_t __ext_BVar4;
  int iVar5;
  CFrameWnd *__ext_pCVar6;
  AFX_MODULE_STATE *__ext_pAVar7;
  IUnknown *__ext_pIVar8;
  CWnd *__ext_pCVar9;
  COleIPFrameWnd *hWnd;
  IUnknown *__ext_pIVar10;
  RECT *__ext_pRVar11;
  int iVar12;
  uint8_t __ext_auStack_c8 [32];
  RECT *local_a8;
  COleIPFrameWnd *local_a0;
  COleCntrFrameWnd *local_88;
  uint8_t *local_80;
  uint8_t *local_78;
  COleCntrFrameWnd *local_70;
  COleCntrFrameWnd *local_68;
  uint8_t *local_60;
  uint64_t local_58;
  RECT local_50;
  RECT local_40;
  uint64_t local_30;
  
                    /* 0x9ba20  1318   */
  local_58 = 0xfffffffffffffffe;
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  iVar12 = 0;
  if (*(int64_t *)(p0 + 0x148) == 0) {
    return 0;
  }
  if (*(int64_t *)(p0 + 0x168) != 0) {
    if (*(int *)(*(int64_t *)(p0 + 0x168) + 0x150) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      return 1;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  __ext_pCVar6 = __ext_COleDocument_GetFirstFrame((COleDocument *)p0);
  __ext_BVar4 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar6 + 0x40));
  if (__ext_BVar4 != 0) {
    return 0;
  }
  local_78 = __ext__afxPchNil;
  local_80 = __ext__afxPchNil;
  iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_78);
  __ext_puVar3 = local_78;
  if (iVar5 != 0) {
    __ext_pAVar7 = AfxGetModuleState();
    local_68 = *(COleCntrFrameWnd **)(__ext_pAVar7 + 0x20);
    local_60 = __ext_puVar3;
    __ext_AfxFormatStrings((CString *)&local_80,0xe005,(uint16_t **)&local_68,2);
    __ext_pIVar8 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x148),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceSite));
    if (__ext_pIVar8 != (IUnknown *)0x0) {
      iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8);
      if ((iVar5 == 0) && (iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8), iVar5 == 0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8,&local_88);
        __ext_pCVar9 = __ext_CWnd_FromHandle((uint8_t *)local_88);
        hWnd = (COleIPFrameWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar9);
        if (hWnd != (COleIPFrameWnd *)0x0) {
          *(COleIPFrameWnd **)(p0 + 0x168) = hWnd;
          iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8);
          if (iVar5 == 0) {
            __ext_pCVar1 = hWnd + 0x180;
            __ext_pCVar2 = hWnd + 0x178;
            local_a0 = hWnd + 0x158;
            local_a8 = &local_50;
            iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8,__ext_pCVar2,__ext_pCVar1,&local_40);
            if ((iVar5 == 0) && (iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(hWnd), iVar5 != 0))
            {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)__ext_pCVar2,&local_88);
              local_88 = (COleCntrFrameWnd *)__ext__AfxGetWindow32((uint8_t *)local_88);
              local_70 = __ext_operator_new(0x158);
              if (local_70 == (COleCntrFrameWnd *)0x0) {
                __ext_pCVar9 = (CWnd *)0x0;
              }
              else {
                __ext_pCVar9 = (CWnd *)__ext_COleCntrFrameWnd_COleCntrFrameWnd(local_70,hWnd);
              }
              *(CWnd **)(hWnd + 0x188) = __ext_pCVar9;
              __ext_CWnd_Attach(__ext_pCVar9,(uint8_t *)local_88);
              if (*(IUnknown **)__ext_pCVar1 != (IUnknown *)0x0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(IUnknown **)__ext_pCVar1,&local_70);
                if (local_70 == local_88) {
                  __ext__AfxRelease((IUnknown **)__ext_pCVar1);
                  *(IUnknown **)__ext_pCVar1 = (IUnknown *)0x0;
                }
                else {
                  local_68 = __ext_operator_new(0x158);
                  if (local_68 == (COleCntrFrameWnd *)0x0) {
                    __ext_pCVar9 = (CWnd *)0x0;
                  }
                  else {
                    __ext_pCVar9 = (CWnd *)__ext_COleCntrFrameWnd_COleCntrFrameWnd(local_68,hWnd);
                  }
                  *(CWnd **)(hWnd + 400) = __ext_pCVar9;
                  __ext_CWnd_Attach(__ext_pCVar9,(uint8_t *)local_70);
                }
              }
              __ext_BVar4 = __ext_IsRectEmpty(&local_40);
              __ext_pRVar11 = &local_50;
              if (__ext_BVar4 == 0) {
                __ext_pRVar11 = &local_40;
              }
              __ext_CopyRect((LPRECT)(hWnd + 0x1c0),__ext_pRVar11);
              __ext_CopyRect((LPRECT)(hWnd + 0x1d0),&local_50);
              iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                (hWnd,*(uint64_t *)(hWnd + 0x188),*(uint64_t *)(hWnd + 400));
              if (iVar5 != 0) {
                __ext_BVar4 = __ext_IsRectEmpty(&local_40);
                __ext_pRVar11 = &local_50;
                if (__ext_BVar4 == 0) {
                  __ext_pRVar11 = &local_40;
                }
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pRVar11,&local_50);
                __ext_pIVar10 = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IOleInPlaceActiveObject));
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)__ext_pCVar2,__ext_pIVar10,local_80);
                if (*(IUnknown **)__ext_pCVar1 != (IUnknown *)0x0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(IUnknown **)__ext_pCVar1,__ext_pIVar10,local_80);
                }
                iVar12 = 1;
                (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p0,*(uint64_t *)(*(int64_t *)(p0 + 0x168) + 0x188),1);
                __ext_pCVar6 = *(CFrameWnd **)(p0 + 0x168);
                if (*(int64_t *)(__ext_pCVar6 + 0x180) != 0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_pCVar6 + 400),1);
                  __ext_pCVar6 = *(CFrameWnd **)(p0 + 0x168);
                }
                __ext_CFrameWnd_ShowOwnedWindows(__ext_pCVar6,1);
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,*(uint64_t *)__ext_pCVar2,1);
                if (*(IUnknown **)__ext_pCVar1 != (IUnknown *)0x0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,*(IUnknown **)__ext_pCVar1,0);
                }
                (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(uint64_t *)__ext_pCVar2,*(uint64_t *)(hWnd + 0x198),
                           *(uint64_t *)(hWnd + 0x1b8),*(uint64_t *)(hWnd + 0x40));
                (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                __ext__ShowWindow_CWnd__QEAAHH_Z((void *)hWnd,5);
                __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)hWnd);
                __ext_UpdateWindow(*(void * *)(hWnd + 0x40));
                __ext_COleLinkingDoc_UpdateVisibleLock((COleLinkingDoc *)p0,1,0);
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
                *(uint32_t *)(hWnd + 0x150) = 1;
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8);
                goto LAB_18009bf7f;
              }
            }
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8,0);
          }
          if (*(int64_t *)(p0 + 0x168) == 0) goto LAB_18009bf67;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,hWnd);
          *(uint64_t *)(p0 + 0x168) = 0;
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8);
      }
LAB_18009bf67:
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar8);
      goto LAB_18009bf7f;
    }
  }
  iVar12 = 0;
LAB_18009bf7f:
  __ext_CString_CString((CString *)&local_80);
  __ext_CString_CString((CString *)&local_78);
  return iVar12;
}
// ulong __thiscall AddRef(XDataObject * this)
// address 18009c000
uint32_t self_1381(XDataObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x198));
  return uVar1;
}
// ulong __thiscall AddRef(XOleInPlaceActiveObject * this)
// address 18009c020
uint32_t self_1382(XOleInPlaceActiveObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x1a8));
  return uVar1;
}
// ulong __thiscall AddRef(XOleInPlaceObject * this)
// address 18009c040
uint32_t self_1383(XOleInPlaceObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x1a0));
  return uVar1;
}
// ulong __thiscall AddRef(XOleObject * this)
// address 18009c060
uint32_t self_1384(XOleObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -400));
  return uVar1;
}
// long __thiscall Advise(XOleObject * this, IAdviseSink * param_1, ulong * param_2)
// address 18009c080
long param_2_1456(XOleObject * p0, IAdviseSink * p1, uint32_t * p2) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IOleObject *__ext_pIVar2;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x9c080  1396   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  __ext_pIVar2 = __ext_COleServerItem_GetOleObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,p2,__ext_in_R9,uVar3);
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar1;
}
// long __thiscall Close(XOleObject * this, ulong param_1)
// address 18009c160
long param_1_1260(XOleObject * p0, uint32_t p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9c160  1999   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_LOCK();
  *(int *)(p0 + -0x188) = *(int *)(p0 + -0x188) + 1;
  __ext_UNLOCK();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((CCmdTarget *)(p0 + -400),p1);
  __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -400));
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall ConnectView(COleServerDoc * this, CWnd * param_1, CView * param_2)
// address 18009c230
void param_2_1461(COleServerDoc * p0, CWnd * p1, CView * p2) {
  int iVar1;
  
                    /* 0x9c230  2037   */
  __ext_CWnd_SetParent((CWnd *)p2,p1);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  if (iVar1 == 0) {
    p1 = (CWnd *)__ext_CWnd_GetParentFrame(p1);
  }
  __ext_CFrameWnd_SetActiveView((CFrameWnd *)p1,p2,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 0x1a0))(p1,1);
  return;
}
// long __thiscall ContextSensitiveHelp(XOleInPlaceActiveObject * this, int param_1)
// address 18009c2b0
long param_1_1261(XOleInPlaceActiveObject * p0, int p1) {
  CFrameWnd *__ext_this_00;
  int iVar1;
  uint8_t __ext_BVar2;
  long lVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9c2b0  2051   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x170));
  __ext_this_00 = *(CFrameWnd **)(p0 + -0x40);
  lVar3 = 0;
  if (p1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  }
  else if (*(int *)(__ext_this_00 + 0x9c) == 0) {
    iVar1 = __ext_CFrameWnd_CanEnterHelpMode(__ext_this_00);
    if (iVar1 != 0) {
      __ext_BVar2 = __ext_PostMessageW(*(void * *)(*(int64_t *)(p0 + -0x40) + 0x40),0x111,0xe145,0);
      if (__ext_BVar2 != 0) goto LAB_18009c333;
    }
    lVar3 = -0x7fff0001;
  }
LAB_18009c333:
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// STUBBED: long __thiscall ContextSensitiveHelp(XOleInPlaceObject * this, int param_1)
// address 18009c360
long param_1_1262(...) { return {}; }
// COleIPFrameWnd * __thiscall CreateInPlaceFrame(COleServerDoc * this, CWnd * param_1)
// address 18009c3a0
COleIPFrameWnd * param_1_1263(COleServerDoc * p0, CWnd * p1) {
  CDocTemplate *__ext_this_00;
  uint32_t uVar1;
  CFrameWnd *__ext_pCVar2;
  CWnd *__ext_this_01;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  
                    /* 0x9c3a0  2195   */
  __ext_this_00 = *(CDocTemplate **)(p0 + 0x50);
  __ext_pCVar4 = (CWnd *)0x0;
  __ext_this_01 = (CWnd *)0x0;
  __ext_pCVar2 = __ext_COleDocument_GetFirstFrame((COleDocument *)p0);
  if ((__ext_pCVar2 != (CFrameWnd *)0x0) &&
     (__ext_this_01 = __ext_CWnd_GetDescendantWindow(*(uint8_t **)(__ext_pCVar2 + 0x40),0xe900,1),
     __ext_this_01 != (CWnd *)0x0)) {
    __ext_pHVar3 = __ext_GetParent(*(void * *)(__ext_this_01 + 0x40));
    __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
    uVar1 = __ext_CWnd_GetStyle(__ext_this_01);
    *(uint32_t *)(p0 + 0x178) = uVar1;
    uVar1 = __ext_CWnd_GetExStyle(__ext_this_01);
    *(uint32_t *)(p0 + 0x17c) = uVar1;
  }
  __ext_pCVar2 = __ext_CDocTemplate_CreateOleFrame
                     (__ext_this_00,p1,(CDocument *)p0,(uint32_t)(__ext_this_01 == (CWnd *)0x0));
  if (__ext_pCVar2 != (CFrameWnd *)0x0) {
    if (__ext_this_01 != (CWnd *)0x0) {
      __ext_ConnectView(p0,(CWnd *)__ext_pCVar2,(CView *)__ext_this_01);
      __ext_CWnd_ModifyStyleEx(__ext_this_01,0x200,0,0x20);
    }
    *(CWnd **)(p0 + 0x170) = __ext_pCVar4;
    if (__ext_this_01 == (CWnd *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,__ext_pCVar2,p0,0);
    }
  }
  return (COleIPFrameWnd *)__ext_pCVar2;
}
// long __thiscall DAdvise(XDataObject * this, tagFORMATETC * param_1, ulong param_2, IAdviseSink * param_3, ulong * param_4)
// address 18009c4c0
long param_4_441(XDataObject * p0, tagFORMATETC * p1, uint32_t p2, IAdviseSink * p3, uint32_t * p4) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t local_40;
  int64_t local_38;
  
                    /* 0x9c4c0  2284   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,p2,p3,p4);
  *(uint64_t *)(local_38 + 8) = local_40;
  return lVar1;
}
// long __thiscall DUnadvise(XDataObject * this, ulong param_1)
// address 18009c5d0
long param_1_1264(XDataObject * p0, uint32_t p1) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9c5d0  2611   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,__ext_in_R8,__ext_in_R9,uVar3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// int __thiscall DeactivateAndUndo(COleServerDoc * this)
// address 18009c6a0
int self_1385(COleServerDoc * p0) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint32_t uVar3;
  
                    /* 0x9c6a0  2388   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x148),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceSite));
  uVar3 = 0;
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    uVar3 = (uint32_t)(iVar1 == 0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  }
  return uVar3;
}
// void __thiscall DestroyInPlaceFrame(COleServerDoc * this, COleIPFrameWnd * param_1)
// address 18009c710
void param_1_1265(COleServerDoc * p0, COleIPFrameWnd * p1) {
  uint32_t uVar1;
  CWnd *__ext_this_00;
  void * __ext_pHVar2;
  CSplitterWnd *__ext_pCVar3;
  
                    /* 0x9c710  2448   */
  if (*(int64_t *)(p0 + 0x170) != 0) {
    __ext_this_00 = __ext_CWnd_GetDescendantWindow(*(uint8_t **)(p1 + 0x40),0xe900,1);
    __ext_pHVar2 = __ext_GetFocus();
    if (__ext_pHVar2 == *(void * *)(__ext_this_00 + 0x40)) {
      __ext_pHVar2 = __ext_GetParent(*(void * *)(p1 + 0x40));
      if (__ext_pHVar2 != (void *)0x0) {
        __ext_SetFocus(__ext_pHVar2);
      }
      __ext_pHVar2 = __ext_GetFocus();
      if (__ext_pHVar2 == *(void * *)(__ext_this_00 + 0x40)) {
        __ext_SetFocus((void *)0x0);
      }
    }
    __ext_ConnectView(p0,*(CWnd **)(p0 + 0x170),(CView *)__ext_this_00);
    *(uint64_t *)(p0 + 0x170) = 0;
    if (((*(uint32_t *)(p0 + 0x178) & 0x300000) == 0) &&
       (uVar1 = __ext_CWnd_GetStyle(__ext_this_00), (uVar1 & 0x300000) != 0)) {
      __ext_SetScrollRange(*(void * *)(__ext_this_00 + 0x40),0,0,0,1);
      __ext_SetScrollRange(*(void * *)(__ext_this_00 + 0x40),1,0,0,1);
    }
    __ext_CWnd_ModifyStyleEx(__ext_this_00,0,*(uint32_t *)(p0 + 0x17c) & 0x200,0x20);
    __ext_pCVar3 = __ext_CView_GetParentSplitter(__ext_this_00,1);
    if (__ext_pCVar3 != (CSplitterWnd *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
    }
  }
  __ext_CFrameWnd_SetActiveView((CFrameWnd *)p1,(CView *)0x0,1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 0xc0))(p1);
  return;
}
// int __thiscall DiscardUndoState(COleServerDoc * this)
// address 18009c890
int self_1386(COleServerDoc * p0) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint32_t uVar3;
  
                    /* 0x9c890  2482   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x148),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceSite));
  uVar3 = 0;
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    uVar3 = (uint32_t)(iVar1 == 0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  }
  return uVar3;
}
// long __thiscall DoVerb(XOleObject * this, long param_1, tagMSG * param_2, IOleClientSite * param_3, long param_4, HWND__ * param_5, tagRECT * param_6)
// address 18009c900
long param_6_34(XOleObject * p0, long p1, tagMSG * p2, IOleClientSite * p3, long p4, uint8_t * p5, tagRECT * p6) {
  COleServerItem *__ext_pCVar1;
  uint64_t local_20;
  int64_t local_18;
  
                    /* 0x9c900  2557   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_20,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_LOCK();
  *(int *)(p0 + -0x188) = *(int *)(p0 + -0x188) + 1;
  __ext_UNLOCK();
  __ext_pCVar1 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,p1);
  __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -400));
  *(uint64_t *)(local_18 + 8) = local_20;
  return 0;
}
// long __thiscall EnableModeless(XOleInPlaceActiveObject * this, int param_1)
// address 18009c9d0
long param_1_1266(XOleInPlaceActiveObject * p0, int p1) {
  int iVar1;
  uint8_t __ext_BVar2;
  CWnd *__ext_this_00;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9c9d0  2649   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x170));
  iVar1 = *(int *)(*(CWnd **)(p0 + -0x40) + 0x118);
  if (p1 == 0) {
    if (iVar1 == 0) {
      __ext_this_00 = __ext_CWnd_GetTopLevelParent(*(CWnd **)(p0 + -0x40));
      __ext_BVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)__ext_this_00);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      __ext_CWnd_EnableWindow(__ext_this_00,__ext_BVar2);
    }
  }
  else if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall EnumAdvise(XOleObject * this, IEnumSTATDATA * * param_1)
// address 18009cad0
long param_1_1267(XOleObject * p0, IEnumSTATDATA ** p1) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IOleObject *__ext_pIVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9cad0  2680   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  __ext_pIVar2 = __ext_COleServerItem_GetOleObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,__ext_in_R8,__ext_in_R9,uVar3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall EnumDAdvise(XDataObject * this, IEnumSTATDATA * * param_1)
// address 18009cbb0
long param_1_1268(XDataObject * p0, IEnumSTATDATA ** p1) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9cbb0  2689   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,__ext_in_R8,__ext_in_R9,uVar3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall EnumFormatEtc(XDataObject * this, ulong param_1, IEnumFORMATETC * * param_2)
// address 18009cc90
long param_2_1474(XDataObject * p0, uint32_t p1, IEnumFORMATETC ** p2) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x9cc90  2695   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,p2,__ext_in_R9,uVar3);
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar1;
}
// long __thiscall EnumVerbs(XOleObject * this, IEnumOLEVERB * * param_1)
// address 18009cd70
long param_1_1269(XOleObject * p0, IEnumOLEVERB ** p1) {
  int32_t __ext_HVar1;
  IUnknown *__ext_pIVar2;
  uint8_t __ext_auStack_48 [32];
  IID local_28;
  uint64_t local_18;
  
                    /* 0x9cd70  2702   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  *p1 = (IEnumOLEVERB *)0x0;
  __ext_pIVar2 = __ext_CCmdTarget_GetInterface((CCmdTarget *)(p0 + -400),__mk_addr_of(__ext_IID_IOleObject));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,&local_28);
  __ext_HVar1 = __ext_OleRegEnumVerbs(&local_28,p1);
  return __ext_HVar1;
}
// STUBBED: long __thiscall GetClassID(XPersistStorage * this, _GUID * param_1)
// address 18009cdf0
long param_1_1270(...) { return {}; }
// long __thiscall GetClientSite(XOleObject * this, IOleClientSite * * param_1)
// address 18009ce30
long param_1_1271(XOleObject * p0, IOleClientSite ** p1) {
  long lVar1;
  
                    /* 0x9ce30  3027   */
  if (*(IOleClientSite **)(p0 + -0x48) == (IOleClientSite *)0x0) {
    *p1 = (IOleClientSite *)0x0;
    lVar1 = -0x7fffbffb;
  }
  else {
    *p1 = *(IOleClientSite **)(p0 + -0x48);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    lVar1 = 0;
  }
  return lVar1;
}
// long __thiscall GetClipboardData(XOleObject * this, ulong param_1, IDataObject * * param_2)
// address 18009ce70
long param_2_1477(XOleObject * p0, uint32_t p1, IDataObject ** p2) {
  COleServerItem *__ext_pCVar1;
  CCmdTarget *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9ce70  3034   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  *p2 = (IDataObject *)0x0;
  __ext_pCVar1 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  __ext_this_00 = (CCmdTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,1,0,0);
  __ext_pIVar2 = (IDataObject *)__ext_CCmdTarget_GetInterface(__ext_this_00,__mk_addr_of(__ext_IID_IDataObject));
  *p2 = __ext_pIVar2;
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall GetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18009cf50
long param_2_1480(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x9cf50  3120   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,p2,__ext_in_R9,uVar3);
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar1;
}
// long __thiscall GetDataHere(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18009d030
long param_2_1483(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x9d030  3126   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,p2,__ext_in_R9,uVar3);
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar1;
}
// HMENU__ * __thiscall GetDefaultMenu(COleServerDoc * this)
// address 18009d110
uint8_t * self_1387(COleServerDoc * p0) {
  int64_t lVar1;
  
                    /* 0x9d110  3147   */
  lVar1 = *(int64_t *)(p0 + 0x50);
  if (lVar1 != 0) {
    if (*(int64_t *)(p0 + 0x168) != 0) {
      return *(uint8_t **)(lVar1 + 0x70);
    }
    if (*(int64_t *)(p0 + 0x148) != 0) {
      return *(uint8_t **)(lVar1 + 0x60);
    }
  }
  return (uint8_t *)0x0;
}
// COleServerItem * __thiscall GetEmbeddedItem(COleServerDoc * this)
// address 18009d150
COleServerItem * self_1388(COleServerDoc * p0) {
  CCmdTarget *__ext_this_00;
  COleServerItem *__ext_pCVar1;
  
                    /* 0x9d150  3214   */
  __ext_pCVar1 = *(COleServerItem **)(p0 + 0x160);
  if (__ext_pCVar1 == (COleServerItem *)0x0) {
    __ext_this_00 = (CCmdTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(CCmdTarget **)(p0 + 0x160) = __ext_this_00;
    __ext_CCmdTarget_ExternalAddRef(__ext_this_00);
    __ext_pCVar1 = *(COleServerItem **)(p0 + 0x160);
  }
  return __ext_pCVar1;
}
// long __thiscall GetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 18009d1a0
long param_2_1486(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
  int iVar1;
  COleServerItem *__ext_pCVar2;
  long lVar3;
  int32_t local_res8;
  int local_resc;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9d1a0  3240   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  lVar3 = -0x7ff8ffa9;
  __ext_pCVar2 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1,&local_res8);
  if (iVar1 != 0) {
    if (local_resc < 0) {
      local_resc = -local_resc;
    }
    p2->cx = local_res8;
    p2->cy = local_resc;
    lVar3 = 0;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// int __thiscall GetFileTypeString(COleServerDoc * this, CString * param_1)
// address 18009d290
int param_1_1272(COleServerDoc * p0, CString * p1) {
  uint32_t uVar1;
  
                    /* 0x9d290  3270   */
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar1 = 0;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x50),p1,2);
    uVar1 = (uint32_t)(*(int *)(*(int64_t *)p1 + -8) != 0);
  }
  return uVar1;
}
// void __thiscall GetItemClipRect(COleServerDoc * this, tagRECT * param_1)
// address 18009d2f0
void param_1_1273(COleServerDoc * p0, tagRECT * p1) {
  uint64_t uVar1;
  uint64_t uVar2;
  
                    /* 0x9d2f0  3391   */
  uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x168) + 0x1d0);
  uVar2 = *(uint64_t *)(*(int64_t *)(p0 + 0x168) + 0x1d8);
  p1->left = (int)uVar1;
  p1->top = (int)((uint64_t)uVar1 >> 0x20);
  p1->right = (int)uVar2;
  p1->bottom = (int)((uint64_t)uVar2 >> 0x20);
  return;
}
// void __thiscall GetItemPosition(COleServerDoc * this, tagRECT * param_1)
// address 18009d310
void param_1_1274(COleServerDoc * p0, tagRECT * p1) {
  uint64_t uVar1;
  uint64_t uVar2;
  
                    /* 0x9d310  3405   */
  uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x168) + 0x1c0);
  uVar2 = *(uint64_t *)(*(int64_t *)(p0 + 0x168) + 0x1c8);
  p1->left = (int)uVar1;
  p1->top = (int)((uint64_t)uVar1 >> 0x20);
  p1->right = (int)uVar2;
  p1->bottom = (int)((uint64_t)uVar2 >> 0x20);
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(COleServerDoc * this)
// address 18009d330
AFX_MSGMAP * self_1389(COleServerDoc * p0) {
                    /* 0x9d330  3513   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// long __thiscall GetMiscStatus(XOleObject * this, ulong param_1, ulong * param_2)
// address 18009d340
long param_2_1489(XOleObject * p0, uint32_t p1, uint32_t * p2) {
  int32_t __ext_HVar1;
  IUnknown *__ext_pIVar2;
  uint8_t __ext_auStack_48 [32];
  IID local_28;
  uint64_t local_18;
  
                    /* 0x9d340  3549   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  *p2 = 0;
  __ext_pIVar2 = __ext_CCmdTarget_GetInterface((CCmdTarget *)(p0 + -400),__mk_addr_of(__ext_IID_IOleObject));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,&local_28);
  __ext_HVar1 = __ext_OleRegGetMiscStatus(&local_28,p1,p2);
  return __ext_HVar1;
}
// long __thiscall GetMoniker(XOleObject * this, ulong param_1, ulong param_2, IMoniker * * param_3)
// address 18009d3d0
long param_3_379(XOleObject * p0, uint32_t p1, uint32_t p2, IMoniker ** p3) {
  IMoniker *__ext_pIVar1;
  
                    /* 0x9d3d0  3562   */
  __ext_pIVar1 = (IMoniker *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *p3 = __ext_pIVar1;
  return ~-(uint32_t)(__ext_pIVar1 != (IMoniker *)0x0) & 0x80004005;
}
// STUBBED: long __thiscall GetUserClassID(XOleObject * this, _GUID * param_1)
// address 18009d410
long param_1_1275(...) { return {}; }
// long __thiscall GetUserType(XOleObject * this, ulong param_1, ushort * * param_2)
// address 18009d450
long param_2_1490(XOleObject * p0, uint32_t p1, uint16_t ** p2) {
  int32_t __ext_HVar1;
  IUnknown *__ext_pIVar2;
  uint8_t __ext_auStack_48 [32];
  IID local_28;
  uint64_t local_18;
  
                    /* 0x9d450  4094   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  *p2 = (uint16_t *)0x0;
  __ext_pIVar2 = __ext_CCmdTarget_GetInterface((CCmdTarget *)(p0 + -400),__mk_addr_of(__ext_IID_IOleObject));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,&local_28);
  __ext_HVar1 = __ext_OleRegGetUserType(&local_28,p1,(LPOLESTR *)p2);
  return __ext_HVar1;
}
// long __thiscall GetWindow(XOleInPlaceActiveObject * this, HWND__ * * param_1)
// address 18009d4e0
long param_1_1276(XOleInPlaceActiveObject * p0, uint8_t ** p1) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x9d4e0  4108   */
  __ext_pHVar1 = (uint8_t *)0x0;
  if (*(int64_t *)(p0 + -0x40) != 0) {
    __ext_pHVar1 = *(uint8_t **)(*(int64_t *)(p0 + -0x40) + 0x40);
  }
  *p1 = __ext_pHVar1;
  return ~-(uint32_t)(__ext_pHVar1 != (uint8_t *)0x0) & 0x80004005;
}
// STUBBED: long __thiscall GetWindow(XOleInPlaceObject * this, HWND__ * * param_1)
// address 18009d510
long param_1_1277(...) { return {}; }
// int __thiscall GetZoomFactor(COleServerDoc * this, tagSIZE * param_1, tagSIZE * param_2, tagRECT * param_3)
// address 18009d550
int param_3_380(COleServerDoc * p0, tagSIZE * p1, tagSIZE * p2, tagRECT * p3) {
  int64_t lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  COleServerItem *__ext_pCVar5;
  tagSIZE tVar6;
  tagSIZE tVar7;
  tagSIZE local_res8;
  
                    /* 0x9d550  4134   */
  iVar4 = 0;
  lVar1 = *(int64_t *)(p0 + 0x168);
  if (lVar1 == 0) {
    if (p1 != (tagSIZE *)0x0) {
      p1->cx = 1;
      p1->cy = 1;
      *p2 = *p1;
    }
    iVar4 = 0;
  }
  else {
    if (p3 == (tagRECT *)0x0) {
      iVar2 = *(int *)(lVar1 + 0x1c8) - *(int *)(lVar1 + 0x1c0);
      iVar3 = *(int *)(lVar1 + 0x1cc) - *(int *)(lVar1 + 0x1c4);
      local_res8.cy = iVar3;
      local_res8.cx = iVar2;
      tVar7 = local_res8;
    }
    else {
      iVar2 = p3->right - p3->left;
      iVar3 = p3->bottom - p3->top;
      local_res8.cy = iVar3;
      local_res8.cx = iVar2;
      tVar7 = local_res8;
    }
    local_res8.cx = 0;
    local_res8.cy = 0;
    __ext_pCVar5 = __ext_GetEmbeddedItem(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,1,&local_res8);
    if ((local_res8.cx == 0) || (local_res8.cy == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,1,&local_res8);
    }
    __ext_CDC_HIMETRICtoDP((CDC *)0x0,&local_res8);
    if ((local_res8.cy == 0) || (local_res8.cx == 0)) {
      local_res8.cx = tVar7.cx;
      tVar6 = tVar7;
    }
    else {
      tVar6 = local_res8;
    }
    if (p1 != (tagSIZE *)0x0) {
      *p1 = tVar7;
      *p2 = tVar6;
    }
    if ((iVar2 != local_res8.cx) || (iVar3 != tVar6.cy)) {
      iVar4 = 1;
    }
  }
  return iVar4;
}
// long __thiscall HandsOffStorage(XPersistStorage * this)
// address 18009d6b0
long self_1390(XPersistStorage * p0) {
  CDocItem *__ext_pCVar1;
  IUnknown *__ext_pIVar2;
  uint8_t *local_res8;
  
                    /* 0x9d6b0  4153   */
  if (*(IUnknown **)(p0 + -0xa0) != (IUnknown *)0x0) {
    local_res8 = (uint8_t *)
                 (*(code_t *)__ext___guard_dispatch_icall_fptr)((COleDocument *)(p0 + -0x188));
    while( true ) {
      __ext_pCVar1 = __ext_COleDocument_GetNextItemOfKind
                         ((COleDocument *)(p0 + -0x188),&local_res8,
                          (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
      if (__ext_pCVar1 == (CDocItem *)0x0) break;
      __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(__ext_pCVar1 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    }
    __ext__AfxRelease((IUnknown **)(p0 + -0xa0));
  }
  return 0;
}
// long __thiscall InPlaceDeactivate(XOleInPlaceObject * this)
// address 18009d760
long self_1391(XOleInPlaceObject * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9d760  4230   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x168));
  __ext_LOCK();
  *(int *)(p0 + -0x198) = *(int *)(p0 + -0x198) + 1;
  __ext_UNLOCK();
  if (*(int64_t *)(p0 + -0x38) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)((CCmdTarget *)(p0 + -0x1a0));
  }
  __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x1a0));
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall InitFromData(XOleObject * this, IDataObject * param_1, int param_2, ulong param_3)
// address 18009d830
long param_3_381(XOleObject * p0, IDataObject * p1, int p2, uint32_t p3) {
  int iVar1;
  COleServerItem *__ext_pCVar2;
  uint64_t local_38;
  int64_t local_30;
  IDataObject *local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x9d830  4197   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_38,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_pCVar2 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  local_20 = 0;
  local_28 = (IDataObject *)0x0;
  local_14 = 1;
  local_18 = 0;
  __ext_COleDataObject_Release((COleDataObject *)&local_28);
  local_14 = 0;
  local_28 = p1;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,&local_28,p2);
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_28);
  *(uint64_t *)(local_30 + 8) = local_38;
  return (uint32_t)(iVar1 == 0);
}
// long __thiscall InitNew(XPersistStorage * this, IStorage * param_1)
// address 18009d950
long param_1_1278(XPersistStorage * p0, IStorage * p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9d950  4222   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x150));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x188,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// STUBBED: long __thiscall IsDirty(XPersistStorage * this)
// address 18009da10
long self_1392(...) { return {}; }
// int __thiscall IsInPlaceActive(COleServerDoc * this)
// address 18009da50
int self_1393(COleServerDoc * p0) {
                    /* 0x9da50  4370   */
  return (int)(*(int64_t *)(p0 + 0x168) != 0);
}
// long __thiscall IsUpToDate(XOleObject * this)
// address 18009da70
long self_1394(XOleObject * p0) {
  int iVar1;
  COleServerItem *__ext_pCVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9da70  4420   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_pCVar2 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(iVar1 != 0);
}
// long __thiscall Load(XPersistStorage * this, IStorage * param_1)
// address 18009db20
long param_1_1279(XPersistStorage * p0, IStorage * p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9db20  4452   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x150));
  *(int *)(p0 + -0x80) = *(int *)(p0 + -0x80) + 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((COleLinkingDoc *)(p0 + -0x188),p1);
  lVar1 = __ext_COleLinkingDoc_EndDeferErrors((COleLinkingDoc *)(p0 + -0x188),0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// void __thiscall NotifyChanged(COleServerItem * this, tagDVASPECT param_1)
// address 18009dbf0
void param_1_1280(COleServerItem * p0, tagDVASPECT p1) {
                    /* 0x9dbf0  4651   */
  __ext_NotifyClient(p0,0,(int64_t)(int)p1);
  return;
}
// void __thiscall NotifyClosed(COleServerDoc * this)
// address 18009dc00
void self_1395(COleServerDoc * p0) {
                    /* 0x9dc00  4653   */
  __ext_NotifyAllItems(p0,2,0);
  return;
}
// void __thiscall NotifyRename(COleServerDoc * this, ushort * param_1)
// address 18009dc20
void param_1_1281(COleServerDoc * p0, uint16_t * p1) {
  CDocItem *__ext_this_00;
  uint8_t *local_res8;
  IMoniker *local_res18 [2];
  
                    /* 0x9dc20  4655   */
  if (*(int64_t *)(p0 + 0x100) != 0) {
    __ext_COleLinkingDoc_Revoke((COleLinkingDoc *)p0);
    __ext_COleLinkingDoc_Register((COleLinkingDoc *)p0,*(COleObjectFactory **)(p0 + 0x100),p1);
    local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    while( true ) {
      __ext_this_00 = __ext_COleDocument_GetNextItemOfKind
                          ((COleDocument *)p0,&local_res8,
                           (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
      if (__ext_this_00 == (CDocItem *)0x0) break;
      local_res18[0] = __ext_COleServerItem_GetMoniker((COleServerItem *)__ext_this_00,1);
      __ext_COleServerItem_NotifyClient((COleServerItem *)__ext_this_00,3,(uint64_t)local_res18[0]);
      __ext__AfxRelease((IUnknown **)local_res18);
    }
  }
  return;
}
// void __thiscall NotifySaved(COleServerDoc * this)
// address 18009dcd0
void self_1396(COleServerDoc * p0) {
                    /* 0x9dcd0  4656   */
  __ext_NotifyAllItems(p0,1,0);
  return;
}
// void __thiscall OnClose(COleServerDoc * this, tagOLECLOSE param_1)
// address 18009dcf0
void param_1_1282(COleServerDoc * p0, tagOLECLOSE p1) {
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  CFrameWnd *__ext_pCVar4;
  
                    /* 0x9dcf0  4762   */
  if (*(int *)(p0 + 0x15c) == 0) {
    __ext_pCVar4 = __ext_COleDocument_GetFirstFrame((COleDocument *)p0);
    if (__ext_pCVar4 != (CFrameWnd *)0x0) {
      __ext_BVar2 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar4 + 0x40));
      if (__ext_BVar2 != 0) {
        p1 = 0;
      }
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar3 != 0) {
      if (p1 == 0) {
        __ext_SaveEmbedding(p0);
      }
      else if (p1 == 2) {
        iVar3 = __ext_SaveModifiedPrompt(p0);
        if (iVar3 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          __ext_AfxThrowOleException(-0x7ffbfff4);
        }
      }
    }
    if (*(int64_t *)(p0 + 0x168) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
    uVar1 = *(uint32_t *)(p0 + 0x94);
    *(uint32_t *)(p0 + 0x94) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint32_t *)(p0 + 0x94) = uVar1;
  }
  return;
}
// void __thiscall OnDeactivate(COleServerDoc * this)
// address 18009de10
void self_1397(COleServerDoc * p0) {
  IUnknown *__ext_pIVar1;
  
                    /* 0x9de10  4841   */
  if ((*(int *)(*(int64_t *)(p0 + 0x168) + 0x150) != 0) &&
     ((*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0), *(int64_t *)(p0 + 0x168) == 0)) {
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext__AfxRelease((IUnknown **)(*(int64_t *)(p0 + 0x168) + 0x178));
  __ext__AfxRelease((IUnknown **)(*(int64_t *)(p0 + 0x168) + 0x180));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p0 + 0x168));
  *(uint64_t *)(p0 + 0x168) = 0;
  __ext_pIVar1 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x148),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceSite));
  if (__ext_pIVar1 != (IUnknown *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
  }
  return;
}
// void __thiscall OnDeactivateUI(COleServerDoc * this, int param_1)
// address 18009def0
void param_1_1283(COleServerDoc * p0, int p1) {
  CFrameWnd *__ext_this_00;
  uint8_t *__ext_pHVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  IUnknown *__ext_pIVar3;
  
                    /* 0x9def0  4844   */
  __ext_this_00 = *(CFrameWnd **)(p0 + 0x168);
  if ((__ext_this_00 != (CFrameWnd *)0x0) && (*(int *)(__ext_this_00 + 0x150) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_this_00 + 0x178),0,0);
    if (*(int64_t *)(__ext_this_00 + 0x180) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_this_00 + 0x180),0,0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_this_00 + 0x188),0);
    if (*(int64_t *)(__ext_this_00 + 0x180) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_this_00 + 400),0);
    }
    if (*(int64_t *)(p0 + 0x180) == 0) {
      __ext_CFrameWnd_ShowOwnedWindows(__ext_this_00,0);
      __ext__ShowWindow_CWnd__QEAAHH_Z((void *)__ext_this_00,0);
      *(uint32_t *)(__ext_this_00 + 0xf8) = 0;
      *(uint32_t *)(*(int64_t *)(__ext_this_00 + 0x188) + 0xf8) = 0;
    }
    __ext_pHVar1 = __ext_CWnd_Detach(*(CWnd **)(__ext_this_00 + 0x188));
    *(uint8_t **)(*(int64_t *)(__ext_this_00 + 0x188) + 0x40) = __ext_pHVar1;
    if (*(CWnd **)(__ext_this_00 + 400) != (CWnd *)0x0) {
      __ext_pHVar1 = __ext_CWnd_Detach(*(CWnd **)(__ext_this_00 + 400));
      *(uint8_t **)(*(int64_t *)(__ext_this_00 + 400) + 0x40) = __ext_pHVar1;
    }
    *(uint32_t *)(__ext_this_00 + 0x150) = 0;
    __ext_pAVar2 = AfxGetModuleState();
    if (*(CFrameWnd **)(*(int64_t *)(__ext_pAVar2 + 8) + 0x48) == __ext_this_00) {
      *(uint64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0x48) = 0;
    }
    __ext_pIVar3 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x148),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceSite));
    if (__ext_pIVar3 != (IUnknown *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,p1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3);
    }
  }
  return;
}
// void __thiscall OnDocWindowActivate(COleServerDoc * this, int param_1)
// address 18009e080
void param_1_1284(COleServerDoc * p0, int p1) {
  CFrameWnd *__ext_this_00;
  int64_t lVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x9e080  4870   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_this_00 = *(CFrameWnd **)(p0 + 0x168);
  lVar1 = *(int64_t *)(__ext_pAVar2 + 8);
  if ((__ext_this_00 != (CFrameWnd *)0x0) && (*(CWnd **)(__ext_this_00 + 0x188) != (CWnd *)0x0)) {
    if (p1 == 0) {
      if (*(CFrameWnd **)(lVar1 + 0x48) == __ext_this_00) {
        *(uint64_t *)(lVar1 + 0x48) = 0;
      }
      __ext_CFrameWnd_ShowOwnedWindows(__ext_this_00,0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_this_00 + 0x188),0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,*(uint64_t *)(__ext_this_00 + 0x178),1);
      lVar1 = *(int64_t *)(__ext_this_00 + 0x108);
      if (lVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0,lVar1,lVar1);
      }
      __ext_SendMessageW(*(void * *)(__ext_this_00 + 0x40),6,0,0);
      __ext_pHVar3 = __ext_CWnd_Detach(*(CWnd **)(__ext_this_00 + 0x188));
      *(uint8_t **)(*(int64_t *)(__ext_this_00 + 0x188) + 0x40) = __ext_pHVar3;
      if (*(CWnd **)(__ext_this_00 + 400) != (CWnd *)0x0) {
        __ext_pHVar3 = __ext_CWnd_Detach(*(CWnd **)(__ext_this_00 + 400));
        *(uint8_t **)(*(int64_t *)(__ext_this_00 + 400) + 0x40) = __ext_pHVar3;
      }
    }
    else {
      __ext_pHVar3 = __ext_CWnd_Detach(*(CWnd **)(__ext_this_00 + 0x188));
      __ext_CWnd_Attach(*(CWnd **)(__ext_this_00 + 0x188),__ext_pHVar3);
      if (*(CWnd **)(__ext_this_00 + 400) != (CWnd *)0x0) {
        __ext_pHVar3 = __ext_CWnd_Detach(*(CWnd **)(__ext_this_00 + 400));
        __ext_CWnd_Attach(*(CWnd **)(__ext_this_00 + 400),__ext_pHVar3);
      }
      *(CFrameWnd **)(lVar1 + 0x48) = __ext_this_00;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_this_00 + 0x188),1);
      __ext_CFrameWnd_ShowOwnedWindows(__ext_this_00,1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,*(uint64_t *)(__ext_this_00 + 0x178),1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(__ext_this_00 + 0x178),*(uint64_t *)(__ext_this_00 + 0x198),
                 *(uint64_t *)(__ext_this_00 + 0x1b8),*(uint64_t *)(__ext_this_00 + 0x40));
      __ext_SendMessageW(*(void * *)(__ext_this_00 + 0x40),6,1,0);
    }
  }
  return;
}
// long __thiscall OnDocWindowActivate(XOleInPlaceActiveObject * this, int param_1)
// address 18009e280
long param_1_1285(XOleInPlaceActiveObject * p0, int p1) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9e280  4872   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x170));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1a8,p1,__ext_in_R8,__ext_in_R9,uVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall OnFileSaveCopyAs(COleServerDoc * this)
// address 18009e330
void self_1398(COleServerDoc * p0) {
  uint64_t uVar1;
  uint64_t __ext_in_R9;
  
                    /* 0x9e330  4979   */
  uVar1 = *(uint64_t *)(p0 + 0xe8);
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint32_t *)(p0 + 0xf4) = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0,__ext_in_R9,0xfffffffffffffffe);
  *(uint64_t *)(p0 + 0xe8) = uVar1;
  *(uint32_t *)(p0 + 0xf4) = 1;
  return;
}
// void __thiscall OnFileUpdate(COleServerDoc * this)
// address 18009e3d0
void self_1399(COleServerDoc * p0) {
                    /* 0x9e3d0  4982   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x1e8))(p0);
  return;
}
// void __thiscall OnFrameWindowActivate(COleServerDoc * this, int param_1)
// address 18009e410
void param_1_1286(COleServerDoc * p0, int p1) {
  int64_t lVar1;
  CWinThread *__ext_pCVar2;
  
                    /* 0x9e410  5001   */
  lVar1 = *(int64_t *)(p0 + 0x168);
  __ext_pCVar2 = AfxGetThread();
  if (p1 == 0) {
    if (lVar1 == *(int64_t *)(__ext_pCVar2 + 0x48)) {
      __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0x1c,0,0);
      __ext_SendMessageW(*(void * *)(lVar1 + 0x40),6,0,0);
      lVar1 = *(int64_t *)(lVar1 + 0x108);
      if (lVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0,lVar1,lVar1);
      }
      *(uint64_t *)(__ext_pCVar2 + 0x48) = 0;
    }
  }
  else {
    *(int64_t *)(__ext_pCVar2 + 0x48) = lVar1;
    __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0x1c,1,0);
    __ext_SendMessageW(*(void * *)(lVar1 + 0x40),6,1,0);
  }
  return;
}
// long __thiscall OnFrameWindowActivate(XOleInPlaceActiveObject * this, int param_1)
// address 18009e4f0
long param_1_1287(XOleInPlaceActiveObject * p0, int p1) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9e4f0  5003   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x170));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1a8,p1,__ext_in_R8,__ext_in_R9,uVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// COleServerItem * __thiscall OnGetLinkedItem(COleServerDoc * this, ushort * param_1)
// address 18009e5a0
COleServerItem * param_1_1288(COleServerDoc * p0, uint16_t * p1) {
  int iVar1;
  CDocItem *__ext_pCVar2;
  uint8_t *local_res8;
  
                    /* 0x9e5a0  5021   */
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    __ext_pCVar2 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,&local_res8,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
    if (__ext_pCVar2 == (CDocItem *)0x0) {
      return (COleServerItem *)0x0;
    }
    iVar1 = __ext_lstrcmpW(*(uint16_t * *)(__ext_pCVar2 + 0x58),(uint16_t *)p1);
  } while (iVar1 != 0);
  return (COleServerItem *)__ext_pCVar2;
}
// void __thiscall OnNewEmbedding(COleServerDoc * this, IStorage * param_1)
// address 18009e620
void param_1_1289(COleServerDoc * p0, IStorage * p1) {
  uint32_t uVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  
                    /* 0x9e620  5216   */
  __ext_pAVar3 = AfxGetModuleState();
  uVar1 = *(uint32_t *)(__ext_pAVar3 + 100);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  __ext__AfxRelease((IUnknown **)(p0 + 0xe8));
  *(IStorage **)(p0 + 0xe8) = p1;
  __ext_CString_Empty((CString *)(p0 + 0x48));
  *(uint32_t *)(p0 + 0x98) = 1;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext_pAVar3 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar3 + 100) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  __ext_CDocument_SendInitialUpdate((CDocument *)p0);
  return;
}
// void __thiscall OnOpenEmbedding(COleServerDoc * this, IStorage * param_1)
// address 18009e720
void param_1_1290(COleServerDoc * p0, IStorage * p1) {
  uint32_t uVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar4;
  
                    /* 0x9e720  5253   */
  uVar4 = 0xfffffffffffffffe;
  __ext_pAVar3 = AfxGetModuleState();
  uVar1 = *(uint32_t *)(__ext_pAVar3 + 100);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  __ext__AfxRelease((IUnknown **)(p0 + 0xe8));
  *(IStorage **)(p0 + 0xe8) = p1;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,__ext_in_R8,__ext_in_R9,uVar4);
  if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext_CString_Empty((CString *)(p0 + 0x48));
  *(uint32_t *)(p0 + 0x98) = 1;
  __ext_pAVar3 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar3 + 100) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  __ext_CDocument_SendInitialUpdate((CDocument *)p0);
  return;
}
// void __thiscall OnResizeBorder(COleServerDoc * this, tagRECT * param_1, IOleInPlaceUIWindow * param_2, int param_3)
// address 18009e820
void param_3_382(COleServerDoc * p0, tagRECT * p1, IOleInPlaceUIWindow * p2, int p3) {
  CControlBar *__ext_this_00;
  int iVar1;
  CWinThread *__ext_pCVar2;
  void **__ext_ppvVar3;
  uint8_t **__ext_pp_Var4;
  CWnd *__ext_this_01;
  uint8_t __ext_auStackY_c8 [32];
  tagRECT local_88;
  int local_78;
  int __ext_iStack_74;
  int __ext_iStack_70;
  int __ext_iStack_6c;
  tagRECT local_68;
  uint8_t *local_58;
  uint64_t __ext_uStack_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  
                    /* 0x9e820  5354   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  if (p1 == (tagRECT *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
    if (iVar1 != 0) {
      __ext_pp_Var4 = (uint8_t **)0x0;
      goto LAB_18009ea16;
    }
  }
  else {
    __ext_CopyRect(&local_88,p1);
  }
  if (p3 == 0) {
    __ext_this_01 = *(CWnd **)(*(int64_t *)(p0 + 0x168) + 400);
  }
  else {
    __ext_this_01 = *(CWnd **)(*(int64_t *)(p0 + 0x168) + 0x188);
  }
  __ext_pCVar2 = AfxGetThread();
  if (*(int64_t *)(__ext_pCVar2 + 0x48) == *(int64_t *)(p0 + 0x168)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_this_01,1);
  }
  local_68.left = local_88.left;
  local_68.top = local_88.top;
  local_68.right = local_88.right;
  local_68.bottom = local_88.bottom;
  __ext_CWnd_RepositionBars(__ext_this_01,0,0xffff,0,1,&local_68,&local_88,1);
  local_78 = local_68.left - local_88.left;
  __ext_iStack_74 = local_68.top - local_88.top;
  __ext_iStack_70 = local_88.right - local_68.right;
  __ext_iStack_6c = local_88.bottom - local_68.bottom;
  local_48 = CONCAT44(__ext_iStack_74,local_78);
  __ext_uStack_40 = CONCAT44(__ext_iStack_6c,__ext_iStack_70);
  iVar1 = __ext_CRect_IsRectNull((CRect *)&local_78);
  if (((iVar1 == 0) || (*(int64_t *)(__ext_this_01 + 0xd8) != 0)) &&
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,&local_48), iVar1 == 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
    __ext_CWnd_RepositionBars(__ext_this_01,0,0xffff,0,0,(tagRECT *)0x0,&local_88,1);
    local_58 = *(uint8_t **)(__ext_this_01 + 200);
    if (local_58 == (uint8_t *)0x0) {
      return;
    }
    do {
      __ext_ppvVar3 = __ext_CPtrList_GetNext((CPtrList *)(__ext_this_01 + 0xc0),&local_58);
      __ext_this_00 = *__ext_ppvVar3;
      iVar1 = __ext_CControlBar_IsFloating(__ext_this_00);
      if (iVar1 == 0) {
        __ext_UpdateWindow(*(void * *)(__ext_this_00 + 0x40));
      }
    } while (local_58 != (uint8_t *)0x0);
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_this_01,0);
  __ext_pp_Var4 = &local_58;
  local_58 = (uint8_t *)0x0;
  __ext_uStack_50 = 0;
LAB_18009ea16:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,__ext_pp_Var4);
  return;
}
// void __thiscall OnSaveEmbedding(COleServerDoc * this, IStorage * param_1)
// address 18009ea50
void param_1_1291(COleServerDoc * p0, IStorage * p1) {
  uint32_t uVar1;
  uint64_t uVar2;
  int iVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar5;
  
                    /* 0x9ea50  5363   */
  uVar5 = 0xfffffffffffffffe;
  __ext_pAVar4 = AfxGetModuleState();
  uVar1 = *(uint32_t *)(__ext_pAVar4 + 100);
  uVar2 = *(uint64_t *)(p0 + 0xe8);
  if (*(int *)(p0 + 0xf0) == 0) {
    *(IStorage **)(p0 + 0xe8) = p1;
  }
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,__ext_in_R8,__ext_in_R9,uVar5);
  if (iVar3 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext_pAVar4 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar4 + 100) = uVar1;
  *(uint64_t *)(p0 + 0xe8) = uVar2;
  return;
}
// void __thiscall OnSetHostNames(COleServerDoc * this, ushort * param_1, ushort * param_2)
// address 18009eb10
void param_2_1511(COleServerDoc * p0, uint16_t * p1, uint16_t * p2) {
  CString *__ext_this_00;
  int iVar1;
  int __ext_in_R9D;
  uint16_t *local_res8;
  uint8_t *local_res20;
  uint16_t *local_20;
  uint64_t local_18;
  
                    /* 0x9eb10  5408   */
  if (*(int64_t *)(p0 + 0x148) != 0) {
    __ext_this_00 = (CString *)(p0 + 0x150);
    if (p2 == (uint16_t *)0x0) {
      __ext__LoadStringW_CString__QEAAHI_Z((void *)__ext_this_00,0xf003,(uint16_t *)0x0,__ext_in_R9D);
    }
    else {
      __ext_CString_operator=(__ext_this_00,p2);
    }
    local_res8 = (uint16_t *)__ext__afxPchNil;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    if (iVar1 != 0) {
      local_res20 = __ext__afxPchNil;
      local_18 = *(uint64_t *)__ext_this_00;
      local_20 = local_res8;
      __ext_AfxFormatStrings((CString *)&local_res20,0xe003,&local_20,2);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res20);
      __ext_CString_CString((CString *)&local_res20);
    }
    __ext_CString_CString((CString *)&local_res8);
  }
  return;
}
// void __thiscall OnSetItemRects(COleServerDoc * this, tagRECT * param_1, tagRECT * param_2)
// address 18009ec20
void param_2_1514(COleServerDoc * p0, tagRECT * p1, tagRECT * p2) {
                    /* 0x9ec20  5410   */
  if (*(int64_t *)(p0 + 0x168) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnShowControlBars(COleServerDoc * this, CFrameWnd * param_1, int param_2)
// address 18009ec50
void param_2_1515(COleServerDoc * p0, CFrameWnd * p1, int p2) {
  CControlBar *__ext_this_00;
  int iVar1;
  void **__ext_ppvVar2;
  uint8_t *local_res10;
  
                    /* 0x9ec50  5431   */
  local_res10 = *(uint8_t **)(p1 + 200);
__ext_joined_r0x00018009ec78:
  do {
    if (local_res10 == (uint8_t *)0x0) {
      return;
    }
    __ext_ppvVar2 = __ext_CPtrList_GetNext((CPtrList *)(p1 + 0xc0),&local_res10);
    __ext_this_00 = *__ext_ppvVar2;
    if (p2 == 0) goto LAB_18009ecaa;
  } while ((*(uint32_t *)(__ext_this_00 + 0xa8) & 4) == 0);
  *(uint32_t *)(__ext_this_00 + 0xa8) = *(uint32_t *)(__ext_this_00 + 0xa8) & 0xfffffffb;
  iVar1 = p2;
  goto LAB_18009ecd7;
LAB_18009ecaa:
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  if ((iVar1 != 0) && (iVar1 = __ext_CControlBar_IsFloating(__ext_this_00), iVar1 == 0)) {
    *(uint32_t *)(__ext_this_00 + 0xa8) = *(uint32_t *)(__ext_this_00 + 0xa8) | 4;
    iVar1 = 0;
LAB_18009ecd7:
    __ext_CFrameWnd_ShowControlBar(p1,__ext_this_00,iVar1,1);
  }
  goto __ext_joined_r0x00018009ec78;
}
// void __thiscall OnShowDocument(COleServerDoc * this, int param_1)
// address 18009ed10
void param_1_1292(COleServerDoc * p0, int p1) {
  CWinApp *__ext_this_00;
  uint8_t __ext_BVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  CFrameWnd *__ext_pCVar4;
  CFrameWnd *__ext_pCVar5;
  void * __ext_pHVar6;
  CWnd *__ext_pCVar7;
  CFrameWnd *__ext_this_01;
  CFrameWnd *__ext_pCVar8;
  void * __ext_pHVar9;
  int64_t lVar10;
  int64_t local_res18 [2];
  
                    /* 0x9ed10  5432   */
  __ext_pAVar3 = AfxGetModuleState();
  lVar10 = *(int64_t *)(p0 + 0x168);
  __ext_this_00 = *(CWinApp **)(__ext_pAVar3 + 8);
  if (p1 == 0) {
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x150) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
        lVar10 = *(int64_t *)(p0 + 0x168);
      }
      if (lVar10 == 0) {
        return;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar10,0);
      return;
    }
    local_res18[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (local_res18[0] != 0) {
      __ext_pCVar5 = __ext_COleDocument_GetFirstFrame((COleDocument *)p0);
      __ext_pCVar4 = (CFrameWnd *)0x0;
      __ext_pCVar7 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18);
      do {
        __ext_this_01 = __ext_CWnd_GetParentFrame(__ext_pCVar7);
        do {
          __ext_pCVar7 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18);
          if (__ext_pCVar7 == (CWnd *)0x0) break;
          __ext_pCVar8 = __ext_CWnd_GetParentFrame(__ext_pCVar7);
        } while (__ext_pCVar8 == __ext_this_01);
        __ext_pCVar8 = __ext_CWnd_GetParentFrame((CWnd *)__ext_this_01);
        if ((__ext_pCVar8 == (CFrameWnd *)0x0) ||
           (__ext_pCVar8 = (CFrameWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8), __ext_pCVar8 != __ext_this_01)
           ) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_this_01);
          if (__ext_pCVar5 == __ext_this_01) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_01,0);
          }
          else {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_01);
          }
        }
        else {
          __ext_pCVar4 = __ext_this_01;
        }
      } while (__ext_pCVar7 != (CWnd *)0x0);
      if (__ext_pCVar4 != (CFrameWnd *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar4);
        if (__ext_pCVar5 == __ext_pCVar4) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,0);
        }
        else {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
        }
      }
    }
    __ext_pHVar6 = *(void * *)(__ext_this_00 + 0x40);
    __ext_pAVar3 = AfxGetModuleState();
    if ((((*(int *)(__ext_pAVar3 + 100) == 0) && (__ext_pHVar6 != (void *)0x0)) &&
        (__ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(__ext_pHVar6), __ext_BVar1 != 0)) &&
       ((iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar6), iVar2 != 0 &&
        (__ext_pHVar9 = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar6), __ext_pHVar9 == __ext_pHVar6)))) {
      __ext_CWinApp_HideApplication(__ext_this_00);
    }
  }
  else {
    if (lVar10 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
    __ext_pCVar4 = __ext_COleDocument_GetFirstFrame((COleDocument *)p0);
    if (__ext_pCVar4 == (CFrameWnd *)0x0) {
      if (*(int64_t *)(__ext_this_00 + 0x40) != 0) {
        __ext_pCVar7 = AfxGetMainWnd();
        __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar7 + 0x40));
        if ((__ext_BVar1 == 0) && (*(int64_t *)(p0 + 0x148) != 0)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)__ext_pCVar7,5);
        __ext_pHVar6 = __ext_SetActiveWindow(*(void * *)(__ext_pCVar7 + 0x40));
        __ext_CWnd_FromHandle(__ext_pHVar6);
        __ext_SetForegroundWindow(*(void * *)(__ext_pCVar7 + 0x40));
      }
    }
    else {
      __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar4 + 0x40));
      if ((__ext_BVar1 == 0) && (*(int64_t *)(p0 + 0x148) != 0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,0xffffffff);
      __ext_pCVar5 = __ext_CWnd_GetParentFrame((CWnd *)__ext_pCVar4);
      if (__ext_pCVar5 != (CFrameWnd *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,0xffffffff);
        __ext_pCVar4 = __ext_pCVar5;
      }
      __ext_pHVar6 = __ext_GetLastActivePopup(*(void * *)(__ext_pCVar4 + 0x40));
      __ext_pCVar7 = __ext_CWnd_FromHandle(__ext_pHVar6);
      __ext_SetForegroundWindow(*(void * *)(__ext_pCVar7 + 0x40));
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,1);
    }
    if (*(int *)(p0 + 0x98) == 0) {
      __ext_pAVar3 = AfxGetModuleState();
      *(uint32_t *)(__ext_pAVar3 + 100) = 1;
    }
  }
  if (*(int64_t *)(p0 + 0x148) != 0) {
    if ((p1 == 0) && (*(int *)(p0 + 0x158) == 0)) {
      return;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x148),p1);
    *(int *)(p0 + 0x158) = p1;
  }
  if (p1 != 0) {
    __ext_COleLinkingDoc_UpdateVisibleLock((COleLinkingDoc *)p0,1,0);
  }
  return;
}
// void __thiscall OnUpdate(COleServerItem * this, COleServerItem * param_1, __int64 param_2, CObject * param_3, tagDVASPECT param_4)
// address 18009f110
void param_4_442(COleServerItem * p0, COleServerItem * p1, int64_t p2, CObject * p3, tagDVASPECT p4) {
                    /* 0x9f110  5495   */
  __ext_NotifyClient(p0,0,(int64_t)(int)p4);
  return;
}
// int __thiscall OnUpdateDocument(COleServerDoc * this)
// address 18009f130
int self_1400(COleServerDoc * p0) {
  int iVar1;
  
                    /* 0x9f130  5511   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 != 0) {
    __ext_SaveEmbedding(p0);
  }
  return 1;
}
// void __thiscall OnUpdateFileExit(COleServerDoc * this, CCmdUI * param_1)
// address 18009f1b0
void param_1_1293(COleServerDoc * p0, CCmdUI * p1) {
                    /* 0x9f1b0  5518   */
  __ext_UpdateUsingHostObj(p0,0xf08c,p1);
  return;
}
// void __thiscall OnUpdateFileUpdate(COleServerDoc * this, CCmdUI * param_1)
// address 18009f1d0
void param_1_1294(COleServerDoc * p0, CCmdUI * p1) {
                    /* 0x9f1d0  5520   */
  __ext_UpdateUsingHostObj(p0,0xf089,p1);
  return;
}
// long __thiscall QueryGetData(XDataObject * this, tagFORMATETC * param_1)
// address 18009f1f0
long param_1_1295(XDataObject * p0, tagFORMATETC * p1) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9f1f0  5773   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,__ext_in_R8,__ext_in_R9,uVar3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall QueryInterface(XDataObject * this, _GUID * param_1, void * * param_2)
// address 18009f2d0
long param_2_1519(XDataObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x198),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleInPlaceActiveObject * this, _GUID * param_1, void * * param_2)
// address 18009f2f0
long param_2_1520(XOleInPlaceActiveObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x1a8),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleInPlaceObject * this, _GUID * param_1, void * * param_2)
// address 18009f310
long param_2_1521(XOleInPlaceObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x1a0),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleObject * this, _GUID * param_1, void * * param_2)
// address 18009f330
long param_2_1522(XOleObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -400),p1,p2);
  return uVar1;
}
// long __thiscall ReactivateAndUndo(XOleInPlaceObject * this)
// address 18009f350
long self_1401(XOleInPlaceObject * p0) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9f350  5803   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x168));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1a0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return ~-(uint32_t)(iVar1 != 0) & 0x800401a0;
}
// ulong __thiscall Release(XDataObject * this)
// address 18009f400
uint32_t self_1402(XDataObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x198));
  return uVar1;
}
// ulong __thiscall Release(XOleInPlaceActiveObject * this)
// address 18009f420
uint32_t self_1403(XOleInPlaceActiveObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x1a8));
  return uVar1;
}
// ulong __thiscall Release(XOleInPlaceObject * this)
// address 18009f440
uint32_t self_1404(XOleInPlaceObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x1a0));
  return uVar1;
}
// ulong __thiscall Release(XOleObject * this)
// address 18009f460
uint32_t self_1405(XOleObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -400));
  return uVar1;
}
// void __thiscall RequestPositionChange(COleServerDoc * this, tagRECT * param_1)
// address 18009f480
void param_1_1296(COleServerDoc * p0, tagRECT * p1) {
  IUnknown *__ext_pIVar1;
  
                    /* 0x9f480  5999   */
  __ext_pIVar1 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x148),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceSite));
  if (__ext_pIVar1 != (IUnknown *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1,p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
  }
  return;
}
// long __thiscall ResizeBorder(XOleInPlaceActiveObject * this, tagRECT * param_1, IOleInPlaceUIWindow * param_2, int param_3)
// address 18009f4e0
long param_3_383(XOleInPlaceActiveObject * p0, tagRECT * p1, IOleInPlaceUIWindow * p2, int p3) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9f4e0  6010   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x170));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1a8,p1,p2,p3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall Save(XPersistStorage * this, IStorage * param_1, int param_2)
// address 18009f5b0
long param_2_1527(XPersistStorage * p0, IStorage * p1, int p2) {
  COleServerDoc *__ext_this_00;
  int iVar1;
  long lVar2;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x9f5b0  6067   */
  __ext_this_00 = (COleServerDoc *)(p0 + -0x188);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x150));
  lVar2 = 0;
  if (p2 != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    if (iVar1 == 0) goto LAB_18009f677;
  }
  *(int *)(p0 + -0x80) = *(int *)(p0 + -0x80) + 1;
  *(uint32_t *)(p0 + -0x94) = 0;
  *(int *)(p0 + -0x98) = p2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
  if (p2 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0);
    __ext_NotifyAllItems(__ext_this_00,1,0);
  }
  lVar2 = __ext_COleLinkingDoc_EndDeferErrors((COleLinkingDoc *)__ext_this_00,0);
  *(uint32_t *)(p0 + -0x94) = 1;
LAB_18009f677:
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar2;
}
// long __thiscall SaveCompleted(XPersistStorage * this, IStorage * param_1)
// address 18009f6e0
long param_1_1297(XPersistStorage * p0, IStorage * p1) {
  COleDocument *__ext_this_00;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9f6e0  6075   */
  __ext_this_00 = (COleDocument *)(p0 + -0x188);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x150));
  __ext_COleDocument_CommitItems(__ext_this_00,(uint32_t)(p1 != (IStorage *)0x0));
  if (p1 != (IStorage *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    __ext__AfxRelease((IUnknown **)(p0 + -0xa0));
    *(IStorage **)(p0 + -0xa0) = p1;
    __ext_CString_Empty((CString *)(p0 + -0x140));
    *(uint32_t *)(p0 + -0xf0) = 1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0);
    __ext_NotifyAllItems((COleServerDoc *)__ext_this_00,1,0);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall SaveEmbedding(COleServerDoc * this)
// address 18009f7a0
void self_1406(COleServerDoc * p0) {
  uint8_t __ext_BVar1;
  int iVar2;
  
                    /* 0x9f7a0  6078   */
  if (*(int64_t *)(p0 + 0x148) != 0) {
    __ext_BVar1 = __ext_InSendMessage();
    if (__ext_BVar1 == 0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (iVar2 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowOleException(iVar2);
      }
    }
  }
  return;
}
// int __thiscall SaveModified(COleServerDoc * this)
// address 18009f7f0
int self_1407(COleServerDoc * p0) {
  int iVar1;
  
                    /* 0x9f7f0  6082   */
  if (*(int64_t *)(p0 + 0x148) == 0) {
    iVar1 = __ext_COleDocument_SaveModified((COleDocument *)p0);
    return iVar1;
  }
  if (*(int64_t *)(p0 + 0x168) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return 1;
}
// int __thiscall SaveModifiedPrompt(COleServerDoc * this)
// address 18009f850
int self_1408(COleServerDoc * p0) {
  int iVar1;
  int iVar2;
  uint16_t *local_res8;
  uint16_t *local_res10;
  
                    /* 0x9f850  6083   */
  if (*(int64_t *)(p0 + 0x148) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar2 == 0) {
      iVar1 = 1;
    }
    else {
      local_res8 = (uint16_t *)__ext__afxPchNil;
      local_res10 = *(uint16_t **)(p0 + 0x40);
      iVar1 = 1;
      __ext_AfxFormatStrings((CString *)&local_res8,0xf187,&local_res10,1);
      iVar2 = __ext_AfxMessageBox(local_res8,3,0xf187);
      if (iVar2 == 2) {
        iVar1 = 0;
      }
      else if (iVar2 == 6) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      }
      __ext_CString_CString((CString *)&local_res8);
    }
  }
  return iVar1;
}
// int __thiscall ScrollContainerBy(COleServerDoc * this, CSize param_1)
// address 18009f940
int param_2_1531(COleServerDoc * p0, uint64_t p1) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint32_t uVar3;
  
                    /* 0x9f940  6106   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x148),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceSite));
  uVar3 = 0;
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1);
    uVar3 = (uint32_t)(iVar1 == 0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  }
  return uVar3;
}
// long __thiscall SetClientSite(XOleObject * this, IOleClientSite * param_1)
// address 18009f9c0
long param_1_1298(XOleObject * p0, IOleClientSite * p1) {
  CDocObjectServer *__ext_this_00;
  int iVar1;
  uint64_t uVar2;
  uint64_t local_res8;
  
                    /* 0x9f9c0  6274   */
  if (p1 != (IOleClientSite *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  __ext__AfxRelease((IUnknown **)(p0 + -0x48));
  *(IOleClientSite **)(p0 + -0x48) = p1;
  if (*(CDocObjectServer **)(p0 + -0x10) != (CDocObjectServer *)0x0) {
    __ext_CDocObjectServer_ReleaseDocSite(*(CDocObjectServer **)(p0 + -0x10));
  }
  if (p1 != (IOleClientSite *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__mk_addr_of(__ext_IID_IOleDocumentSite),&local_res8);
    if (-1 < iVar1) {
      __ext_this_00 = *(CDocObjectServer **)(p0 + -0x10);
      if (__ext_this_00 == (CDocObjectServer *)0x0) {
        uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -400,local_res8);
        *(uint64_t *)(p0 + -0x10) = uVar2;
      }
      else {
        __ext_CDocObjectServer_ReleaseDocSite(__ext_this_00);
        *(uint64_t *)(__ext_this_00 + 0x40) = local_res8;
      }
    }
  }
  return 0;
}
// long __thiscall SetColorScheme(XOleObject * this, tagLOGPALETTE * param_1)
// address 18009fa90
long param_1_1299(XOleObject * p0, tagLOGPALETTE * p1) {
  int iVar1;
  COleServerItem *__ext_pCVar2;
  long lVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar4;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9fa90  6282   */
  uVar4 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_pCVar2 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1,__ext_in_R8,__ext_in_R9,uVar4);
  lVar3 = -0x7fffbfff;
  if (iVar1 != 0) {
    lVar3 = 0;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// long __thiscall SetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 18009fb50
long param_3_384(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IDataObject *__ext_pIVar2;
  uint64_t local_40;
  int64_t local_38;
  
                    /* 0x9fb50  6307   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + -0x160));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -0x198));
  __ext_pIVar2 = __ext_COleServerItem_GetDataObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,p2,p3);
  *(uint64_t *)(local_38 + 8) = local_40;
  return lVar1;
}
// long __thiscall SetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 18009fc50
long param_2_1536(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
  int iVar1;
  COleServerItem *__ext_pCVar2;
  long lVar3;
  int32_t local_res8;
  int32_t local_resc;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9fc50  6341   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_pCVar2 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  local_resc = p2->cy;
  local_res8 = p2->cx;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1,&local_res8);
  lVar3 = -0x7fffbffb;
  if (iVar1 != 0) {
    lVar3 = 0;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// long __thiscall SetHostNames(XOleObject * this, ushort * param_1, ushort * param_2)
// address 18009fd40
long param_2_1539(XOleObject * p0, uint16_t * p1, uint16_t * p2) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9fd40  6372   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -400,p1,p2,__ext_in_R9,uVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall SetMoniker(XOleObject * this, ulong param_1, IMoniker * param_2)
// address 18009fdf0
long param_2_1542(XOleObject * p0, uint32_t p1, IMoniker * p2) {
  COleDocument *__ext_this_00;
  int iVar1;
  long lVar2;
  CDocItem *__ext_pCVar3;
  IUnknown *local_res8;
  uint8_t *local_res20;
  
                    /* 0x9fdf0  6426   */
  __ext_this_00 = (COleDocument *)(p0 + -400);
  if (*(int64_t *)(p0 + -0x48) == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_res8 = (IUnknown *)0x0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x48),1,3,&local_res8);
    if (iVar1 != 0) {
      local_res8 = (IUnknown *)0x0;
    }
    local_res20 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    while( true ) {
      __ext_pCVar3 = __ext_COleDocument_GetNextItemOfKind
                         (__ext_this_00,&local_res20,(CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem)
                         );
      if (__ext_pCVar3 == (CDocItem *)0x0) break;
      if (__ext_pCVar3[0x7d] != (CDocItem)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0x48),1,local_res8);
      }
    }
    __ext_NotifyAllItems((COleServerDoc *)__ext_this_00,3,(uint64_t)local_res8);
    __ext__AfxRelease(&local_res8);
    lVar2 = 0;
  }
  return lVar2;
}
// long __thiscall SetObjectRects(XOleInPlaceObject * this, tagRECT * param_1, tagRECT * param_2)
// address 18009fed0
long param_2_1543(XOleInPlaceObject * p0, tagRECT * p1, tagRECT * p2) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9fed0  6435   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x168));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1a0,p1,p2,__ext_in_R9,uVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// STUBBED: long __thiscall TranslateAcceleratorW(XOleInPlaceActiveObject * this, tagMSG * param_1)
// address 18009ff90
long param_1_1300(...) { return {}; }
// long __thiscall UIDeactivate(XOleInPlaceObject * this)
// address 1800a00b0
long self_1409(XOleInPlaceObject * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa00b0  6712   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x168));
  __ext_LOCK();
  *(int *)(p0 + -0x198) = *(int *)(p0 + -0x198) + 1;
  __ext_UNLOCK();
  if ((*(int64_t *)(p0 + -0x38) != 0) && (*(int *)(*(int64_t *)(p0 + -0x38) + 0x150) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)((CCmdTarget *)(p0 + -0x1a0),0,__ext_in_R8,__ext_in_R9,uVar1);
  }
  __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x1a0));
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall Unadvise(XOleObject * this, ulong param_1)
// address 1800a0190
long param_1_1301(XOleObject * p0, uint32_t p1) {
  long lVar1;
  COleServerItem *__ext_this_00;
  IOleObject *__ext_pIVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa0190  6718   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_this_00 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  __ext_pIVar2 = __ext_COleServerItem_GetOleObject(__ext_this_00);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1,__ext_in_R8,__ext_in_R9,uVar3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall Update(XOleObject * this)
// address 1800a0260
long self_1410(XOleObject * p0) {
  COleServerItem *__ext_pCVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa0260  6758   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x158));
  __ext_pCVar1 = __ext_GetEmbeddedItem((COleServerDoc *)(p0 + -400));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall UpdateUsingHostObj(COleServerDoc * this, uint param_1, CCmdUI * param_2)
// address 1800a0310
void param_2_1554(COleServerDoc * p0, uint32_t p1, CCmdUI * p2) {
  uint8_t *local_res8 [3];
  uint16_t *local_res20;
  
                    /* 0xa0310  6792   */
  if (*(int64_t *)(p0 + 0x148) != 0) {
    local_res8[0] = __ext__afxPchNil;
    local_res20 = *(uint16_t **)(p0 + 0x150);
    __ext_AfxFormatStrings((CString *)local_res8,p1,&local_res20,1);
    if (*(int *)(local_res8[0] + -8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
    }
    __ext_CString_CString((CString *)local_res8);
  }
  return;
}
// HWND__ * __cdecl _AfxGetWindow32(HWND__ * param_1)
// address 1800a0398
uint8_t * param_1_1302(uint8_t * p0) {
  void * __ext_hDC;
  void * __ext_pHVar1;
  
  if (((uint8_t *)0xffff < p0) || (__ext_hDC = __ext_GetDC(p0), __ext_hDC == (void *)0x0)) {
    return p0;
  }
  __ext_pHVar1 = __ext_WindowFromDC(__ext_hDC);
  if (__ext_pHVar1 == (void *)0x0) {
    __ext_pHVar1 = p0;
  }
  __ext_ReleaseDC(p0,__ext_hDC);
  return __ext_pHVar1;
}
// undefined __thiscall CItemDataSource(CItemDataSource * this)
// address 1800a0420
CItemDataSource * self_1411(CItemDataSource * p0) {
                    /* 0xa0420  415   */
  __ext_COleDataSource_COleDataSource((COleDataSource *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XDataObject(XDataObject * this)
// address 1800a0450
XDataObject * self_1412(XDataObject * p0) {
                    /* 0xa0450  740   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleObject(XOleObject * this)
// address 1800a0470
XOleObject * self_1413(XOleObject * p0) {
                    /* 0xa0470  772   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CItemDataSource(CItemDataSource * this)
// address 1800a0490
void self_1414(CItemDataSource * p0) {
  uint8_t *__ext_p_Var1;
  
  *(uint8_t ***)p0 = __ext_COleDataSource_vftable;
  __ext_p_Var1 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  if (p0 == *(CItemDataSource **)(__ext_p_Var1 + 0x10)) {
    *(uint64_t *)(__ext_p_Var1 + 0x10) = 0;
  }
  __ext_COleDataSource_Empty((COleDataSource *)p0);
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CItemDataSource * this, uint param_1)
// address 1800a04a0
void * param_1_1303(CItemDataSource * p0, uint32_t p1) {
  __ext_COleDataSource_COleDataSource((COleDataSource *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleServerItem * this, uint param_1)
// address 1800a04e0
void * param_1_1304(COleServerItem * p0, uint32_t p1) {
  ~COleServerItem(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XDataObject * this)
// address 1800a0520
uint32_t self_1415(XDataObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0xd8));
  return uVar1;
}
// long __thiscall Advise(XOleObject * this, IAdviseSink * param_1, ulong * param_2)
// address 1800a0540
long param_2_1556(XOleObject * p0, IAdviseSink * p1, uint32_t * p2) {
  XOleObject *__ext_ppOAHolder;
  int32_t __ext_HVar1;
  long lVar2;
  
                    /* 0xa0540  1397   */
  *p2 = 0;
  __ext_ppOAHolder = p0 + -0x70;
  if ((*(LPOLEADVISEHOLDER *)__ext_ppOAHolder == (LPOLEADVISEHOLDER)0x0) &&
     (__ext_HVar1 = __ext_CreateOleAdviseHolder((LPOLEADVISEHOLDER *)__ext_ppOAHolder), __ext_HVar1 != 0)) {
    return -0x7ff8fff2;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(LPOLEADVISEHOLDER *)__ext_ppOAHolder,p1,p2);
  return lVar2;
}
// void __thiscall CopyToClipboard(COleServerItem * this, int param_1)
// address 1800a05b0
void param_1_1305(COleServerItem * p0, int p1) {
  COleDataSource *__ext_this_00;
  
                    /* 0xa05b0  2084   */
  __ext_this_00 = (COleDataSource *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0,0);
  __ext_COleDataSource_SetClipboard(__ext_this_00);
  return;
}
// int __thiscall Create(CMetaFileDC * this, ushort * param_1)
// address 1800a05e0
int param_1_1306(CMetaFileDC * p0, uint16_t * p1) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0xa05e0  2113   */
  __ext_pHVar2 = __ext_CreateMetaFileW((uint16_t *)p1);
  iVar1 = __ext_CDC_Attach((CDC *)p0,__ext_pHVar2);
  return iVar1;
}
// long __thiscall DAdvise(XDataObject * this, tagFORMATETC * param_1, ulong param_2, IAdviseSink * param_3, ulong * param_4)
// address 1800a0610
long param_4_443(XDataObject * p0, tagFORMATETC * p1, uint32_t p2, IAdviseSink * p3, uint32_t * p4) {
  int iVar1;
  int32_t __ext_HVar2;
  long lVar3;
  IDataObject *__ext_pIVar4;
  CLIPFORMAT local_38;
  uint16_t __ext_uStack_36;
  uint16_t __ext_uStack_34;
  uint16_t __ext_uStack_32;
  uint16_t __ext_uStack_30;
  uint16_t __ext_uStack_2e;
  uint16_t __ext_uStack_2c;
  uint16_t __ext_uStack_2a;
  uint32_t local_28;
  int32_t __ext_LStack_24;
  uint32_t __ext_DStack_20;
  uint32_t __ext_uStack_1c;
  
                    /* 0xa0610  2285   */
  *p4 = 0;
  local_38 = p1->cfFormat;
  __ext_uStack_36 = *(uint16_t *)&p1->field_0x2;
  __ext_uStack_34 = *(uint16_t *)&p1->field_0x4;
  __ext_uStack_32 = *(uint16_t *)&p1->field_0x6;
  __ext_uStack_30 = *(uint16_t *)&p1->ptd;
  __ext_uStack_2e = *(uint16_t *)((int64_t)&p1->ptd + 2);
  __ext_uStack_2c = *(uint16_t *)((int64_t)&p1->ptd + 4);
  __ext_uStack_2a = *(uint16_t *)((int64_t)&p1->ptd + 6);
  local_28 = p1->dwAspect;
  __ext_LStack_24 = p1->lindex;
  __ext_DStack_20 = p1->tymed;
  __ext_uStack_1c = *(uint32_t *)&p1->field_0x1c;
  if ((local_38 == 3) && (local_28 == 4)) {
    local_28 = 1;
  }
  if ((((p1->cfFormat != 0) || (p1->ptd != (DVTARGETDEVICE *)0x0)) ||
      (p1->dwAspect != 0xffffffff)) ||
     ((p1->lindex != -1 || (p1->tymed != 0xffffffff)))) {
    __ext_pIVar4 = __ext_GetDataObject((COleServerItem *)(p0 + -0xd8));
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,&local_38);
    if (iVar1 != 0) {
      return -0x7ffbff9c;
    }
  }
  if ((*(int64_t *)(p0 + -0x70) == 0) &&
     (__ext_HVar2 = __ext_CreateDataAdviseHolder((LPDATAADVISEHOLDER *)(p0 + -0x70)), __ext_HVar2 != 0)) {
    return -0x7ff8fff2;
  }
  lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + -0x70),p0,p1,p2,p3,p4);
  return lVar3;
}
// long __thiscall Unadvise(XOleObject * this, ulong param_1)
// address 1800a0730
long param_1_1307(XOleObject * p0, uint32_t p1) {
  long lVar1;
  
                    /* 0xa0730  2612  
                       0xa0730  6719   */
  if (*(int64_t **)(p0 + -0x70) == (int64_t *)0x0) {
    return -0x7fffbffb;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + -0x70) + 0x20))();
  return lVar1;
}
// ulong __thiscall DoDragDrop(COleServerItem * this, tagRECT * param_1, CPoint param_2, int param_3, ulong param_4, tagRECT * param_5)
// address 1800a0760
uint32_t param_6_35(COleServerItem * p0, int * p1, uint64_t p2, uint32_t p3, uint32_t p4, tagRECT * p5) {
  int iVar1;
  uint32_t uVar2;
  CCmdTarget *__ext_this_00;
  IUnknown *__ext_pIVar3;
  uint64_t local_res18 [2];
  uint8_t __ext_auStackY_b8 [32];
  uint16_t local_78 [4];
  uint64_t local_70;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint64_t local_58;
  tagRECT local_50;
  uint64_t local_38;
  
                    /* 0xa0760  2509   */
  local_58 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_b8;
  local_res18[0] = p2;
  __ext_this_00 = (CCmdTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3,local_res18);
  __ext_pIVar3 = __ext_CCmdTarget_GetInterface(__ext_this_00,__mk_addr_of(__ext_IID_IDataObject));
  local_78[0] = __ext_DAT_18014c8cc;
  local_70 = 0;
  local_68 = 1;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,local_78);
  if (iVar1 == 0) {
    p4 = p4 | 4;
  }
  if (p5 == (tagRECT *)0x0) {
    __ext_SetRect(&local_50,*p1,p1[1],*p1,p1[1]);
    p5 = &local_50;
  }
  uVar2 = __ext_COleDataSource_DoDragDrop
                    ((COleDataSource *)__ext_this_00,p4,p5,(COleDropSource *)0x0);
  __ext_CCmdTarget_InternalRelease(__ext_this_00);
  return uVar2;
}
// long __thiscall DoVerb(XOleObject * this, long param_1, tagMSG * param_2, IOleClientSite * param_3, long param_4, HWND__ * param_5, tagRECT * param_6)
// address 1800a08d0
long param_6_36(XOleObject * p0, long p1, tagMSG * p2, IOleClientSite * p3, long p4, uint8_t * p5, tagRECT * p6) {
  uint64_t local_20;
  int64_t local_18;
  
                    /* 0xa08d0  2558   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_20,*(AFX_MODULE_STATE **)(p0 + -0x98));
  __ext_LOCK();
  *(int *)(p0 + -200) = *(int *)(p0 + -200) + 1;
  __ext_UNLOCK();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((CCmdTarget *)(p0 + -0xd0),p1);
  __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0xd0));
  *(uint64_t *)(local_18 + 8) = local_20;
  return 0;
}
// long __thiscall EnumDAdvise(XDataObject * this, IEnumSTATDATA * * param_1)
// address 1800a0990
long param_1_1308(XDataObject * p0, IEnumSTATDATA ** p1) {
  long lVar1;
  
                    /* 0xa0990  2681  
                       0xa0990  2690   */
  *p1 = (IEnumSTATDATA *)0x0;
  if (*(int64_t **)(p0 + -0x70) == (int64_t *)0x0) {
    return -0x7fffbffb;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + -0x70) + 0x28))();
  return lVar1;
}
// long __thiscall EnumVerbs(XOleObject * this, IEnumOLEVERB * * param_1)
// address 1800a09c0
long param_1_1309(XOleObject * p0, IEnumOLEVERB ** p1) {
  int32_t __ext_HVar1;
  IOleObject *__ext_pIVar2;
  uint8_t __ext_auStack_48 [32];
  IID local_28;
  uint64_t local_18;
  
                    /* 0xa09c0  2703   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  *p1 = (IEnumOLEVERB *)0x0;
  __ext_pIVar2 = __ext_GetOleObject((COleServerItem *)(p0 + -0xd0));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,&local_28);
  __ext_HVar1 = __ext_OleRegEnumVerbs(&local_28,p1);
  return __ext_HVar1;
}
// long __thiscall GetClientSite(XOleObject * this, IOleClientSite * * param_1)
// address 1800a0a30
long param_1_1310(XOleObject * p0, IOleClientSite ** p1) {
                    /* 0xa0a30  3028   */
  *p1 = (IOleClientSite *)0x0;
  return -0x7fffbfff;
}
// long __thiscall GetClipboardData(XOleObject * this, ulong param_1, IDataObject * * param_2)
// address 1800a0a50
long param_2_1560(XOleObject * p0, uint32_t p1, IDataObject ** p2) {
  CCmdTarget *__ext_this_00;
  IDataObject *__ext_pIVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa0a50  3035   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  *p2 = (IDataObject *)0x0;
  __ext_this_00 = (CCmdTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0,1,0,0);
  __ext_pIVar1 = (IDataObject *)__ext_CCmdTarget_GetInterface(__ext_this_00,__mk_addr_of(__ext_IID_IDataObject));
  *p2 = __ext_pIVar1;
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall GetDataHere(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 1800a0b20
long param_2_1563(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  long lVar1;
  
                    /* 0xa0b20  3127   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall GetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 1800a0b40
long param_2_1564(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
  int iVar1;
  long lVar2;
  int32_t local_res8;
  int local_resc;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa0b40  3241   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  lVar2 = -0x7ff8ffa9;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0,p1,&local_res8);
  if (iVar1 != 0) {
    if (local_resc < 0) {
      local_resc = -local_resc;
    }
    p2->cx = local_res8;
    p2->cy = local_resc;
    lVar2 = 0;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// STUBBED: int __thiscall GetLinkSourceData(COleServerItem * this, tagSTGMEDIUM * param_1)
// address 1800a0c30
int param_1_1311(...) { return {}; }
// IMoniker * __thiscall GetMoniker(COleServerItem * this, tagOLEGETMONIKER param_1)
// address 1800a0d70
IMoniker * param_1_1312(COleServerItem * p0, tagOLEGETMONIKER p1) {
  IOleObject *__ext_pIVar1;
  IMoniker *local_res18 [2];
  
                    /* 0xa0d70  3557   */
  __ext_pIVar1 = __ext_GetOleObject(p0);
  if (__ext_pIVar1 == (IOleObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res18[0] = (IMoniker *)0x0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1,p1,3,local_res18);
  return local_res18[0];
}
// int __thiscall IsConnected(COleServerItem * this)
// address 1800a0dc0
int self_1416(COleServerItem * p0) {
                    /* 0xa0dc0  4327   */
  if ((*(int *)(p0 + 8) == 0) &&
     ((*(COleServerItem **)(*(int64_t *)(p0 + 0x40) + 0x160) != p0 ||
      (*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x148) == 0)))) {
    return 0;
  }
  return 1;
}
// int __thiscall IsLinkedItem(COleServerItem * this)
// address 1800a0df0
int self_1417(COleServerItem * p0) {
                    /* 0xa0df0  4378   */
  return (int)(*(COleServerItem **)(*(int64_t *)(p0 + 0x40) + 0x160) != p0);
}
// long __thiscall IsUpToDate(XOleObject * this)
// address 1800a0e10
long self_1418(XOleObject * p0) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa0e10  4421   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(iVar1 != 0);
}
// void __thiscall NotifyClient(COleServerItem * this, OLE_NOTIFICATION param_1, __uint64 param_2)
// address 1800a0eb0
void param_2_1569(COleServerItem * p0, OLE_NOTIFICATION p1, uint64_t p2) {
  int64_t lVar1;
  IDataObject *__ext_pIVar2;
  
                    /* 0xa0eb0  4652   */
  if (p1 == 0) {
    if (*(int64_t *)(p0 + 0x68) != 0) {
      __ext_pIVar2 = __ext_GetDataObject(p0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(p0 + 0x68),__ext_pIVar2,p2 & 0xffffffff,0);
    }
  }
  else {
    if (p1 == 1) {
      lVar1 = *(int64_t *)(p0 + 0x60);
    }
    else {
      if (p1 != 2) {
        if (p1 != 3) {
          return;
        }
        if (*(int64_t *)(p0 + 0x60) == 0) {
          return;
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x60),p2);
        return;
      }
      lVar1 = *(int64_t *)(p0 + 0x60);
    }
    if (lVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// void __thiscall OnDoVerb(COleServerItem * this, long param_1)
// address 1800a0f60
void param_1_1313(COleServerItem * p0, long p1) {
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
                    /* 0xa0f60  4875   */
  if (p1 == -3) {
LAB_1800a0fc2:
    __ext_UNRECOVERED_JUMPTABLE = *(code_t **)(*(int64_t *)p0 + 0x118);
  }
  else {
    if (p1 != -2) {
      if (p1 < -1) {
LAB_1800a0f7e:
        if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          __ext_AfxThrowOleException(-0x7fffbfff);
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowOleException(0x40180);
      }
      if (p1 < 1) {
        __ext_UNRECOVERED_JUMPTABLE = *(code_t **)(*(int64_t *)p0 + 0x108);
        goto LAB_1800a0fcc;
      }
      if (p1 != 1) {
        if (p1 != 2) goto LAB_1800a0f7e;
        goto LAB_1800a0fc2;
      }
    }
    __ext_UNRECOVERED_JUMPTABLE = *(code_t **)(*(int64_t *)p0 + 0x110);
  }
LAB_1800a0fcc:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)();
  return;
}
// void __thiscall OnFinalRelease(COleServerItem * this)
// address 1800a0fe0
void self_1419(COleServerItem * p0) {
  COleLinkingDoc *__ext_this_00;
  
                    /* 0xa0fe0  4987   */
  __ext_this_00 = *(COleLinkingDoc **)(p0 + 0x40);
  __ext_LOCK();
  *(int *)(__ext_this_00 + 8) = *(int *)(__ext_this_00 + 8) + 1;
  __ext_UNLOCK();
  if (*(int *)(p0 + 0x50) != 0) {
    __ext_COleLinkingDoc_LockExternal(__ext_this_00,0,1);
    *(uint32_t *)(p0 + 0x50) = 0;
  }
  if (*(int *)(p0 + 0x54) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  __ext_CCmdTarget_InternalRelease((CCmdTarget *)__ext_this_00);
  return;
}
// COleDataSource * __thiscall OnGetClipboardData(COleServerItem * this, int param_1, tagPOINT * param_2, tagSIZE * param_3)
// address 1800a1040
COleDataSource * param_3_385(COleServerItem * p0, int p1, tagPOINT * p2, tagSIZE * p3) {
  COleDataSource *__ext_this_00;
  COleDataSource *__ext_pCVar1;
  
                    /* 0xa1040  5008   */
  __ext_this_00 = __ext_operator_new(0x60);
  __ext_pCVar1 = (COleDataSource *)0x0;
  if (__ext_this_00 != (COleDataSource *)0x0) {
    __ext_pCVar1 = (COleDataSource *)__ext_COleDataSource_COleDataSource(__ext_this_00);
  }
  __ext__GetClipboardData_COleServerItem__QEAAXPEAVCOleDataSource__HPEAUtagPOINT__PEAUtagSIZE___Z
            ((uint32_t)p0);
  return __ext_pCVar1;
}
// int __thiscall OnGetExtent(COleServerItem * this, tagDVASPECT param_1, CSize * param_2)
// address 1800a1110
int param_2_1572(COleServerItem * p0, tagDVASPECT p1, CSize * p2) {
                    /* 0xa1110  5016   */
  *(uint32_t *)p2 = 0;
  *(uint32_t *)(p2 + 4) = 0;
  return 0;
}
// void __thiscall OnHide(COleServerItem * this)
// address 1800a1130
void self_1420(COleServerItem * p0) {
                    /* 0xa1130  5055   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x40),0);
  return;
}
// int __thiscall OnInitFromData(COleServerItem * this, COleDataObject * param_1, int param_2)
// address 1800a1150
int param_2_1573(COleServerItem * p0, COleDataObject * p1, int p2) {
                    /* 0xa1150  5084   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_AfxThrowOleException(-0x7fffbfff);
}
// void __thiscall OnOpen(COleServerItem * this)
// address 1800a1170
void self_1421(COleServerItem * p0) {
                    /* 0xa1170  5249   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x40),1);
  return;
}
// int __thiscall OnQueryUpdateItems(COleServerItem * this)
// address 1800a1190
int self_1422(COleServerItem * p0) {
  COleDocument *__ext_this_00;
  int iVar1;
  CDocItem *__ext_pCVar2;
  uint8_t *local_res8 [4];
  
                    /* 0xa1190  5312   */
  __ext_this_00 = *(COleDocument **)(p0 + 0x40);
  local_res8[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  do {
    __ext_pCVar2 = __ext_COleDocument_GetNextItemOfKind
                       (__ext_this_00,local_res8,(CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar2 == (CDocItem *)0x0) {
      return 0;
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  } while (iVar1 == 0);
  return 1;
}
// int __thiscall OnRenderFileData(CItemDataSource * this, tagFORMATETC * param_1, CFile * param_2)
// address 1800a1200
int param_2_1574(CItemDataSource * p0, tagFORMATETC * p1, CFile * p2) {
  int iVar1;
  
                    /* 0xa1200  5333   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall OnRenderGlobalData(CItemDataSource * this, tagFORMATETC * param_1, void * * param_2)
// address 1800a1220
int param_2_1575(CItemDataSource * p0, tagFORMATETC * p1, void ** p2) {
  int iVar1;
  
                    /* 0xa1220  5338   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall OnSetData(CItemDataSource * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 1800a1240
int param_3_386(CItemDataSource * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  int iVar1;
  
                    /* 0xa1240  5394   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall OnSetExtent(COleServerItem * this, tagDVASPECT param_1, CSize * param_2)
// address 1800a1270
int param_2_1576(COleServerItem * p0, tagDVASPECT p1, CSize * p2) {
                    /* 0xa1270  5400   */
  if (p1 == 1) {
    *(uint64_t *)(p0 + 0x48) = *(uint64_t *)p2;
    return 1;
  }
  return 0;
}
// void __thiscall OnShow(COleServerItem * this)
// address 1800a1290
void self_1423(COleServerItem * p0) {
  int iVar1;
  
                    /* 0xa1290  5428   */
  iVar1 = __ext_COleServerDoc_ActivateInPlace(*(COleServerDoc **)(p0 + 0x40));
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return;
}
// void __thiscall OnUpdateItems(COleServerItem * this)
// address 1800a12d0
void self_1424(COleServerItem * p0) {
  COleDocument *__ext_this_00;
  int iVar1;
  CDocItem *__ext_pCVar2;
  uint8_t *local_res8;
  
                    /* 0xa12d0  5529   */
  __ext_this_00 = *(COleDocument **)(p0 + 0x40);
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  while( true ) {
    __ext_pCVar2 = __ext_COleDocument_GetNextItemOfKind
                       (__ext_this_00,&local_res8,(CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar2 == (CDocItem *)0x0) break;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// long __thiscall QueryGetData(XDataObject * this, tagFORMATETC * param_1)
// address 1800a1350
long param_1_1314(XDataObject * p0, tagFORMATETC * p1) {
  long lVar1;
  
                    /* 0xa1350  5774   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall QueryInterface(XDataObject * this, _GUID * param_1, void * * param_2)
// address 1800a1370
long param_2_1577(XDataObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0xd8),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XDataObject * this)
// address 1800a1390
uint32_t self_1425(XDataObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0xd8));
  return uVar1;
}
// long __thiscall SetColorScheme(XOleObject * this, tagLOGPALETTE * param_1)
// address 1800a13b0
long param_1_1315(XOleObject * p0, tagLOGPALETTE * p1) {
  int iVar1;
  long lVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa13b0  6283   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0,p1,__ext_in_R8,__ext_in_R9,uVar3);
  lVar2 = -0x7fffbfff;
  if (iVar1 != 0) {
    lVar2 = 0;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// long __thiscall SetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 1800a1470
long param_3_387(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  long lVar1;
  
                    /* 0xa1470  6308   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall SetExtent(XOleObject * this, ulong param_1, tagSIZE * param_2)
// address 1800a14a0
long param_2_1580(XOleObject * p0, uint32_t p1, tagSIZE * p2) {
                    /* 0xa14a0  6342   */
  return -0x7fffbffb;
}
// long __thiscall Update(XOleObject * this)
// address 1800a14b0
long self_1426(XOleObject * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa14b0  6759   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// undefined __thiscall CAfxOleSymbolTable(CAfxOleSymbolTable * this, int param_1)
// address 1800a1548
CAfxOleSymbolTable * param_1_1316(CAfxOleSymbolTable * p0, int p1) {
  void *__ext__Dst;
  
  __ext__Dst = __ext_operator_new(0x50);
  *(void **)p0 = __ext__Dst;
  __ext_memset(__ext__Dst,0,0x50);
  *(uint32_t *)(p0 + 8) = 10;
  return p0;
}
// void __thiscall ~CAfxOleSymbolTable(CAfxOleSymbolTable * this)
// address 1800a1584
void self_1427(CAfxOleSymbolTable * p0) {
  int iVar1;
  int64_t lVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(p0 + 8)) {
    lVar2 = 0;
    do {
      __ext_free(*(void **)(lVar2 + *(int64_t *)p0));
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar1 < *(int *)(p0 + 8));
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a15cf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_free(*(void **)p0);
  return;
}
// int __cdecl AfxOleRegisterHelper(ushort * * param_1, ushort * * param_2, int param_3, int param_4, HKEY__ * param_5)
// address 1800a15f0
int param_5_76(uint16_t ** p0, uint16_t ** p1, int p2, int p3, uint8_t * p4) {
  uint16_t *__ext_puVar1;
  uint16_t * __ext_lpSubKey;
  LSTATUS __ext_LVar2;
  int64_t lVar4;
  int64_t lVar3;
  int iVar5;
  uint8_t __ext_auStackY_2a8 [32];
  int32_t local_278 [2];
  uint16_t * local_270;
  uint16_t * local_268;
  void * local_260;
  uint64_t local_258;
  uint16_t local_248 [256];
  uint64_t local_48;
  
                    /* 0xa15f0  1511   */
  local_258 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2a8;
  local_268 = (uint16_t *)__ext__afxPchNil;
  local_270 = (uint16_t *)__ext__afxPchNil;
  local_260 = (void *)0x0;
  if (p4 == (uint8_t *)0xffffffff80000000) {
    __ext_RegOpenKeyExW((void *)0xffffffff80000000,L"CLSID",0,0x2000000,&local_260);
  }
  iVar5 = 1;
LAB_1800a1759:
  do {
    do {
      do {
        __ext_puVar1 = *p0;
        if (__ext_puVar1 == (uint16_t *)0x0) goto LAB_1800a1769;
        p0 = p0 + 1;
      } while ((p4 == (uint8_t *)0xffffffff80000000) && (*__ext_puVar1 == 0));
      lVar3 = -1;
      do {
        lVar4 = lVar3;
        lVar3 = lVar4 + 1;
      } while (__ext_puVar1[lVar3] != 0);
      __ext_AfxFormatStrings((CString *)&local_268,__ext_puVar1,p1,p2);
      __ext_AfxFormatStrings((CString *)&local_270,__ext_puVar1 + lVar4 + 2,p1,p2);
      __ext_lpSubKey = local_268;
    } while ((p4 == (uint8_t *)0xffffffff80000000) && (*(int *)(local_268 + -4) == 0));
    if (p3 == 0) {
      local_278[0] = 0x200;
      __ext_LVar2 = __ext_RegQueryValueW(p4,local_268,local_248,local_278);
      if (__ext_LVar2 == 0) goto LAB_1800a1759;
    }
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (local_270[lVar3] != L'\0');
    __ext_LVar2 = __ext_RegSetValueW(p4,__ext_lpSubKey,1,local_270,(int)lVar3 * 2);
    if (__ext_LVar2 != 0) {
      iVar5 = 0;
LAB_1800a1769:
      if (local_260 != (void *)0x0) {
        __ext_RegCloseKey(local_260);
      }
      __ext_CString_CString((CString *)&local_270);
      __ext_CString_CString((CString *)&local_268);
      return iVar5;
    }
  } while( true );
}
// int __cdecl AfxOleRegisterServerClass(_GUID * param_1, ushort * param_2, ushort * param_3, ushort * param_4, OLE_APPTYPE param_5, ushort * * param_6, ushort * * param_7, int param_8, ushort * param_9, ushort * param_10)
// address 1800a17e0
int param_10_2(uint8_t * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, OLE_APPTYPE p4, uint16_t ** p5, uint16_t ** p6, int p7, uint16_t * p8, uint16_t * p9) {
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint16_t *__ext_puVar4;
  int64_t lVar5;
  uint16_t **local_40 [3];
  
                    /* 0xa17e0  1515   */
  lVar5 = (int64_t)(int)p4;
  iVar2 = 0;
  if (p5 == (uint16_t **)0x0) {
    p5 = (uint16_t **)(__mk_addr_of(__ext_PTR_PTR_1800fb510))[lVar5 * 2];
  }
  __ext_puVar4 = p1;
  if (p6 == (uint16_t **)0x0) {
    __ext_pAVar3 = AfxGetModuleState();
    if (__ext_pAVar3[0x28] == (AFX_MODULE_STATE)0x0) {
      p6 = (uint16_t **)(__mk_addr_of(__ext_PTR_PTR_1800fb518))[lVar5 * 2];
    }
    else {
      p6 = (uint16_t **)(__mk_addr_of(__ext_PTR_PTR_1800fb4c8))[lVar5 * 2];
    }
  }
  __ext_CAfxOleSymbolTable_CAfxOleSymbolTable((CAfxOleSymbolTable *)local_40,(int)__ext_puVar4);
  iVar1 = __ext__AfxOleMakeSymbolTable
                    ((CAfxOleSymbolTable *)local_40,p0,p1,p2,p3,p7,p8,
                     p9);
  if (((iVar1 != 0) &&
      (iVar2 = __ext_AfxOleRegisterHelper(p5,local_40[0],10,0,(uint8_t *)0xffffffff80000000),
      iVar2 != 0)) && (p6 != (uint16_t **)0x0)) {
    iVar2 = __ext_AfxOleRegisterHelper(p6,local_40[0],10,1,(uint8_t *)0xffffffff80000000);
  }
  __ext_CAfxOleSymbolTable_CAfxOleSymbolTable((CAfxOleSymbolTable *)local_40);
  return iVar2;
}
// int __cdecl AfxOleRegisterServerClass(_GUID * param_1, ushort * param_2, ushort * param_3, ushort * param_4, OLE_APPTYPE param_5, ushort * * param_6, ushort * * param_7, int param_8, ushort * param_9)
// address 1800a1940
int param_9_3(uint8_t * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, OLE_APPTYPE p4, uint16_t ** p5, uint16_t ** p6, int p7, uint16_t * p8) {
  int iVar1;
  
                    /* 0xa1940  1514   */
  iVar1 = __ext_AfxOleRegisterServerClass
                    (p0,p1,p2,p3,p4,p5,p6,p7,p8,
                     (uint16_t *)0x0);
  return iVar1;
}
// int __cdecl AfxOleRegisterServerClassCompat(_GUID * param_1, ushort * param_2, ushort * param_3, ushort * param_4, OLE_APPTYPE param_5, ushort * * param_6, ushort * * param_7)
// address 1800a19a0
int param_7_28(uint8_t * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, OLE_APPTYPE p4, uint16_t ** p5, uint16_t ** p6) {
  int iVar1;
  
                    /* 0xa19a0  1516   */
  iVar1 = __ext_AfxOleRegisterServerClass
                    (p0,p1,p2,p3,p4,p5,p6,0,(uint16_t *)0x0,
                     (uint16_t *)0x0);
  return iVar1;
}
// int __cdecl AfxOleUnregisterHelper(ushort * * param_1, ushort * * param_2, int param_3, HKEY__ * param_4)
// address 1800a19f0
int param_4_444(uint16_t ** p0, uint16_t ** p1, int p2, uint8_t * p3) {
  uint16_t *__ext_puVar1;
  void * local_res8;
  uint16_t *local_res20;
  uint8_t *local_38;
  uint64_t local_30;
  
                    /* 0xa19f0  1528   */
  local_30 = 0xfffffffffffffffe;
  local_res20 = (uint16_t *)__ext__afxPchNil;
  local_38 = __ext__afxPchNil;
  local_res8 = (void *)0x0;
  if (p3 == (uint8_t *)0xffffffff80000000) {
    __ext_RegOpenKeyExW((void *)0xffffffff80000000,L"CLSID",0,0x2000000,&local_res8);
  }
  __ext_puVar1 = *p0;
  while (__ext_puVar1 != (uint16_t *)0x0) {
    p0 = p0 + 1;
    if (((p3 != (uint8_t *)0xffffffff80000000) || (*__ext_puVar1 != 0)) &&
       ((__ext_AfxFormatStrings((CString *)&local_res20,__ext_puVar1,p1,p2),
        p3 != (uint8_t *)0xffffffff80000000 || (*(int *)(local_res20 + -4) != 0)))) {
      __ext__AfxDeleteRegKey(local_res20);
    }
    __ext_puVar1 = *p0;
  }
  if (local_res8 != (void *)0x0) {
    __ext_RegCloseKey(local_res8);
  }
  __ext_CString_CString((CString *)&local_38);
  __ext_CString_CString((CString *)&local_res20);
  return 1;
}
// int __cdecl AfxOleUnregisterServerClass(_GUID * param_1, ushort * param_2, ushort * param_3, ushort * param_4, OLE_APPTYPE param_5, ushort * * param_6, ushort * * param_7)
// address 1800a1b20
int param_7_29(uint8_t * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, OLE_APPTYPE p4, uint16_t ** p5, uint16_t ** p6) {
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint16_t *__ext_puVar4;
  int64_t lVar5;
  uint16_t **local_40 [3];
  
                    /* 0xa1b20  1529   */
  lVar5 = (int64_t)(int)p4;
  iVar2 = 0;
  if (p5 == (uint16_t **)0x0) {
    p5 = (uint16_t **)(__mk_addr_of(__ext_PTR_PTR_1800fb510))[lVar5 * 2];
  }
  __ext_puVar4 = p1;
  if (p6 == (uint16_t **)0x0) {
    __ext_pAVar3 = AfxGetModuleState();
    if (__ext_pAVar3[0x28] == (AFX_MODULE_STATE)0x0) {
      p6 = (uint16_t **)(__mk_addr_of(__ext_PTR_PTR_1800fb518))[lVar5 * 2];
    }
    else {
      p6 = (uint16_t **)(__mk_addr_of(__ext_PTR_PTR_1800fb4c8))[lVar5 * 2];
    }
  }
  __ext_CAfxOleSymbolTable_CAfxOleSymbolTable((CAfxOleSymbolTable *)local_40,(int)__ext_puVar4);
  iVar1 = __ext__AfxOleMakeSymbolTable
                    ((CAfxOleSymbolTable *)local_40,p0,p1,p2,p3,0,(uint16_t *)0x0,
                     (uint16_t *)0x0);
  if (((iVar1 != 0) &&
      (iVar2 = __ext_AfxOleUnregisterHelper(p5,local_40[0],10,(uint8_t *)0xffffffff80000000),
      iVar2 != 0)) && (p6 != (uint16_t **)0x0)) {
    iVar2 = __ext_AfxOleUnregisterHelper(p6,local_40[0],10,(uint8_t *)0xffffffff80000000);
  }
  __ext_CAfxOleSymbolTable_CAfxOleSymbolTable((CAfxOleSymbolTable *)local_40);
  return iVar2;
}
// void __thiscall SetAt(CAfxOleSymbolTable * this, int param_1, ushort * param_2)
// address 1800a1c60
void param_2_1589(CAfxOleSymbolTable * p0, int p1, uint16_t * p2) {
  uint16_t *__ext_pwVar1;
  
  if (*(int *)(p0 + 8) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_free(*(void **)(*(int64_t *)p0 + (int64_t)p1 * 8));
  __ext_pwVar1 = (uint16_t *)0x0;
  if (p2 != (uint16_t *)0x0) {
    __ext_pwVar1 = __ext__wcsdup((uint16_t *)p2);
  }
  *(uint16_t **)(*(int64_t *)p0 + (int64_t)p1 * 8) = __ext_pwVar1;
  return;
}
// int __cdecl _AfxOleMakeSymbolTable(CAfxOleSymbolTable * param_1, _GUID * param_2, ushort * param_3, ushort * param_4, ushort * param_5, int param_6, ushort * param_7, ushort * param_8)
// address 1800a1cd0
int param_8_14(CAfxOleSymbolTable * p0, uint8_t * p1, uint16_t * p2, uint16_t * p3, uint16_t * p4, int p5, uint16_t * p6, uint16_t * p7) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  void * __ext_hIcon;
  CString *__ext_pCVar3;
  uint16_t *local_48;
  uint16_t * local_40;
  uint16_t *local_38;
  LPOLESTR local_30;
  CString local_28 [8];
  uint64_t local_20;
  
  local_20 = 0xfffffffffffffffe;
  __ext_StringFromCLSID(p1,&local_30);
  if (local_30 == (LPOLESTR)0x0) {
    return 0;
  }
  __ext_CAfxOleSymbolTable_SetAt(p0,0,(uint16_t *)local_30);
  __ext_CAfxOleSymbolTable_SetAt(p0,1,p2);
  __ext_CoTaskMemFree(local_30);
  local_40 = (uint16_t *)__ext__afxPchNil;
  __ext_pAVar2 = AfxGetModuleState();
  __ext_AfxGetModuleShortFileName(*(uint8_t **)(__ext_pAVar2 + 0x10),(CString *)&local_40);
  __ext_CAfxOleSymbolTable_SetAt(p0,2,(uint16_t *)local_40);
  __ext_CAfxOleSymbolTable_SetAt(p0,3,p3);
  __ext_CAfxOleSymbolTable_SetAt(p0,4,p4);
  __ext_pAVar2 = AfxGetModuleState();
  __ext_CAfxOleSymbolTable_SetAt(p0,5,*(uint16_t **)(__ext_pAVar2 + 0x20));
  local_38 = (uint16_t *)__ext__afxPchNil;
  if (p5 != 0) {
    __ext_pAVar2 = AfxGetModuleState();
    __ext_hIcon = __ext_ExtractIconW(*(void * *)(__ext_pAVar2 + 0x10),local_40,p5);
    if (__ext_hIcon == (void *)0x0) {
      p5 = 0;
    }
    else {
      __ext_DestroyIcon(__ext_hIcon);
    }
  }
  __ext_CString_Format((CString *)&local_38,(uint16_t *)L"%d",(uint64_t)(uint32_t)p5);
  __ext_CAfxOleSymbolTable_SetAt(p0,6,local_38);
  __ext_CAfxOleSymbolTable_SetAt(p0,7,p6);
  local_48 = (uint16_t *)__ext__afxPchNil;
  if ((p7 == (uint16_t *)0x0) || (*p7 == 0)) {
    __ext_CString_operator=((CString *)&local_48,p6);
    iVar1 = __ext_CString_Find((CString *)&local_48,0x28,0);
    if (iVar1 != -1) {
      __ext_pCVar3 = (CString *)__ext_CString_Mid((CString *)&local_48,(int)local_28);
      __ext_CString_operator=((CString *)&local_48,__ext_pCVar3);
      __ext_CString_CString(local_28);
      iVar1 = __ext_CString_Find((CString *)&local_48,0x2e,0);
      if (iVar1 != -1) {
        __ext_pCVar3 = (CString *)__ext_CString_Mid((CString *)&local_48,(int)local_28);
        __ext_CString_operator=((CString *)&local_48,__ext_pCVar3);
        __ext_CString_CString(local_28);
        iVar1 = __ext_CString_Find((CString *)&local_48,0x29,0);
        if (iVar1 != -1) {
          __ext_pCVar3 = (CString *)__ext_CString_Left((CString *)&local_48,(int)local_28);
          __ext_CString_operator=((CString *)&local_48,__ext_pCVar3);
          __ext_CString_CString(local_28);
          goto LAB_1800a1f2e;
        }
      }
    }
    __ext_CString_Empty((CString *)&local_48);
  }
  else {
    __ext_CString_operator=((CString *)&local_48,p7);
  }
LAB_1800a1f2e:
  __ext_CAfxOleSymbolTable_SetAt(p0,8,local_48);
  __ext_CString_CString((CString *)&local_48);
  __ext_CString_CString((CString *)&local_38);
  __ext_CString_CString((CString *)&local_40);
  return 1;
}
// int __thiscall OnCmdMsg(COleTemplateServer * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 1800a1fd0
int param_4_445(COleTemplateServer * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  uint32_t uVar2;
  uint16_t *__ext_puStackX_10;
  uint16_t *__ext_puStackX_18;
  uint16_t *__ext_puStackX_20;
  
                    /* 0xa1fd0  4778   */
  if (p2 != -4) {
    iVar1 = __ext_CCmdTarget_OnCmdMsg((CCmdTarget *)p0,p1,p2,p3,p4);
    return iVar1;
  }
  __ext_puStackX_18 = (uint16_t *)__ext__afxPchNil;
  __ext_puStackX_10 = (uint16_t *)__ext__afxPchNil;
  __ext_puStackX_20 = (uint16_t *)__ext__afxPchNil;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),__mk_addr_of(__ext_puStackX_18),5);
  uVar2 = 0;
  if ((iVar1 != 0) && (*(int *)(__ext_puStackX_18 + -4) != 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),__mk_addr_of(__ext_puStackX_10),6);
    if (iVar1 == 0) {
      __ext_CString_operator=((CString *)__mk_addr_of(__ext_puStackX_10),(CString *)__mk_addr_of(__ext_puStackX_18));
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),__mk_addr_of(__ext_puStackX_20),2);
    if (iVar1 == 0) {
      __ext_CString_operator=((CString *)__mk_addr_of(__ext_puStackX_20),(CString *)__mk_addr_of(__ext_puStackX_10));
    }
    iVar1 = __ext_AfxOleUnregisterServerClass
                      ((uint8_t *)(p0 + 0x4c),__ext_puStackX_18,__ext_puStackX_20,__ext_puStackX_10,
                       (uint32_t)(uint8_t)p0[0x7b],(uint16_t **)0x0,(uint16_t **)0x0);
    uVar2 = -(uint32_t)(iVar1 != 0) & 1;
  }
  __ext_CString_CString((CString *)__mk_addr_of(__ext_puStackX_20));
  __ext_CString_CString((CString *)__mk_addr_of(__ext_puStackX_10));
  __ext_CString_CString((CString *)__mk_addr_of(__ext_puStackX_18));
  return uVar2;
}
// CCmdTarget * __thiscall OnCreateObject(COleTemplateServer * this)
// address 1800a1ff0
CCmdTarget * self_1428(COleTemplateServer * p0) {
  uint32_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  CCmdTarget *__ext_pCVar3;
  
                    /* 0xa1ff0  4823   */
  __ext_pAVar2 = AfxGetModuleState();
  uVar1 = *(uint32_t *)(__ext_pAVar2 + 100);
  __ext_pCVar3 = (CCmdTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),0,0);
  __ext_pAVar2 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar2 + 100) = uVar1;
  if (__ext_pCVar3 != (CCmdTarget *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,1);
  }
  return __ext_pCVar3;
}
// int __thiscall Register(COleTemplateServer * this)
// address 1800a2060
int self_1429(COleTemplateServer * p0) {
  int32_t __ext_HVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
  __ext_pAVar2 = AfxGetModuleState();
  if ((__ext_pAVar2[0x28] == (AFX_MODULE_STATE)0x0) &&
     (__ext_HVar1 = __ext_CoRegisterClassObject
                        ((IID *)(p0 + 0x4c),(LPUNKNOWN)(p0 + 0x80),4,
                         (uint32_t)(*(int *)(p0 + 0x68) == 0),(LPDWORD)(p0 + 0x48)), __ext_HVar1 != 0)) {
    return 0;
  }
  p0[0x7a] = (COleTemplateServer)((char)p0[0x7a] + '\x01');
  return 1;
}
// int __thiscall Unregister(COleTemplateServer * this)
// address 1800a2070
int self_1430(COleTemplateServer * p0) {
  int iVar1;
  uint32_t uVar2;
  uint16_t *local_res10;
  uint16_t *local_res18;
  uint16_t *local_res20;
  
                    /* 0xa2070  6749   */
  local_res18 = (uint16_t *)__ext__afxPchNil;
  local_res10 = (uint16_t *)__ext__afxPchNil;
  local_res20 = (uint16_t *)__ext__afxPchNil;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_res18,5);
  uVar2 = 0;
  if ((iVar1 != 0) && (*(int *)(local_res18 + -4) != 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_res10,6);
    if (iVar1 == 0) {
      __ext_CString_operator=((CString *)&local_res10,(CString *)&local_res18);
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_res20,2);
    if (iVar1 == 0) {
      __ext_CString_operator=((CString *)&local_res20,(CString *)&local_res10);
    }
    iVar1 = __ext_AfxOleUnregisterServerClass
                      ((uint8_t *)(p0 + 0x4c),local_res18,local_res20,local_res10,
                       (uint32_t)(uint8_t)p0[0x7b],(uint16_t **)0x0,(uint16_t **)0x0);
    uVar2 = -(uint32_t)(iVar1 != 0) & 1;
  }
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_CString((CString *)&local_res10);
  __ext_CString_CString((CString *)&local_res18);
  return uVar2;
}
// void __thiscall UpdateRegistry(COleTemplateServer * this, OLE_APPTYPE param_1, ushort * * param_2, ushort * * param_3)
// address 1800a21c0
void param_3_388(COleTemplateServer * p0, OLE_APPTYPE p1, uint16_t ** p2, uint16_t ** p3) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  int64_t lVar3;
  int iVar4;
  uint16_t *local_res8;
  uint16_t *local_58;
  uint16_t *local_50;
  uint8_t *local_48;
  uint16_t *local_40;
  uint16_t *local_38;
  uint64_t local_30;
  
                    /* 0xa21c0  6785   */
  local_30 = 0xfffffffffffffffe;
  p0[0x7b] = SUB41(p1,0);
  local_58 = (uint16_t *)__ext__afxPchNil;
  local_res8 = (uint16_t *)__ext__afxPchNil;
  local_50 = (uint16_t *)__ext__afxPchNil;
  local_38 = (uint16_t *)__ext__afxPchNil;
  local_40 = (uint16_t *)__ext__afxPchNil;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_58,5);
  if ((iVar1 != 0) && (*(int *)(local_58 + -4) != 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_res8,6);
    if (iVar1 == 0) {
      __ext_CString_operator=((CString *)&local_res8,(CString *)&local_58);
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_50,2);
    if (iVar1 == 0) {
      __ext_CString_operator=((CString *)&local_50,(CString *)&local_res8);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_38,3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),&local_40,4);
    iVar1 = 0;
    __ext_pAVar2 = AfxGetModuleState();
    local_48 = __ext_CWinApp_GetFirstDocTemplatePosition(*(CWinApp **)(__ext_pAVar2 + 8));
    iVar4 = 1;
    while (local_48 != (uint8_t *)0x0) {
      __ext_pAVar2 = AfxGetModuleState();
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0xf8),&local_48);
      if (lVar3 == *(int64_t *)(p0 + 0x88)) {
        local_48 = (uint8_t *)0x0;
        iVar1 = iVar4;
      }
      iVar4 = iVar4 + 1;
    }
    iVar1 = __ext_AfxOleRegisterServerClass
                      ((uint8_t *)(p0 + 0x4c),local_58,local_50,local_res8,p1,p2,p3,
                       iVar1,local_38,local_40);
    if (iVar1 == 0) {
      __ext_AfxMessageBox(0xf18a,0,0xffffffff);
    }
  }
  __ext_CString_CString((CString *)&local_40);
  __ext_CString_CString((CString *)&local_38);
  __ext_CString_CString((CString *)&local_50);
  __ext_CString_CString((CString *)&local_res8);
  __ext_CString_CString((CString *)&local_58);
  return;
}
// int __thiscall DoVerb(COleClientItem * this, long param_1, CView * param_2, tagMSG * param_3)
// address 1800a2430
int param_3_389(COleClientItem * p0, long p1, CView * p2, tagMSG * p3) {
                    /* 0xa2430  2553   */
  __ext_Activate(p0,p1,p2,p3);
  return 1;
}
// COleClientItem * __thiscall GetInPlaceActiveItem(COleDocument * this, CWnd * param_1)
// address 1800a24f0
COleClientItem * param_1_1317(COleDocument * p0, CWnd * p1) {
  CWnd *__ext_this_00;
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  CDocItem *__ext_pCVar3;
  uint8_t *local_res8;
  
                    /* 0xa24f0  3353   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  if ((iVar1 == 0) && (__ext_pCVar2 = __ext_CWnd_GetParentFrame(p1), __ext_pCVar2 != (CFrameWnd *)0x0)) {
    p1 = (CWnd *)__ext_pCVar2;
  }
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while( true ) {
    do {
      __ext_pCVar3 = __ext_GetNextItemOfKind(p0,&local_res8,
                                 (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
      if (__ext_pCVar3 == (CDocItem *)0x0) {
        return (COleClientItem *)0x0;
      }
      __ext_this_00 = *(CWnd **)(__ext_pCVar3 + 0x98);
    } while ((__ext_this_00 == (CWnd *)0x0) ||
            ((*(int *)(__ext_pCVar3 + 0x90) != 3 && (*(int *)(__ext_pCVar3 + 0x90) != 4))));
    if (__ext_this_00 == p1) break;
    __ext_pCVar2 = __ext_CWnd_GetParentFrame(__ext_this_00);
    if (__ext_pCVar2 == (CFrameWnd *)p1) {
      return (COleClientItem *)__ext_pCVar3;
    }
  }
  return (COleClientItem *)__ext_pCVar3;
}
// COleClientItem * __thiscall GetPrimarySelectedItem(COleDocument * this, CView * param_1)
// address 1800a25b0
COleClientItem * param_1_1318(COleDocument * p0, CView * p1) {
  int iVar1;
  CDocItem *__ext_pCVar2;
  CDocItem *__ext_pCVar3;
  uint8_t *local_res8;
  
                    /* 0xa25b0  3672   */
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pCVar3 = (CDocItem *)0x0;
  while( true ) {
    do {
      __ext_pCVar2 = __ext_GetNextItemOfKind(p0,&local_res8,
                                 (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
      if (__ext_pCVar2 == (CDocItem *)0x0) {
        return (COleClientItem *)__ext_pCVar3;
      }
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pCVar2);
    } while (iVar1 == 0);
    if (__ext_pCVar3 != (CDocItem *)0x0) break;
    __ext_pCVar3 = __ext_pCVar2;
  }
  return (COleClientItem *)0x0;
}
// int __thiscall ReportError(COleClientItem * this, long param_1)
// address 1800a2650
int param_1_1319(COleClientItem * p0, long p1) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0xa2650  5987   */
  if (p1 < -0x7fffbfff) {
LAB_1800a26a1:
    iVar1 = 0;
  }
  else {
    if ((p1 < -0x7fffbffd) || (p1 == -0x7fffbffb)) {
      uVar2 = 0xf181;
    }
    else if (p1 == -0x7ffbfff5) {
      uVar2 = 0xf180;
    }
    else {
      if (p1 != -0x7ff8fff2) goto LAB_1800a26a1;
      uVar2 = 0xf10a;
    }
    __ext_AfxMessageBox(uVar2,0,0xffffffff);
    iVar1 = 1;
  }
  return iVar1;
}
// void __cdecl AfxOleSetEditMenu(COleClientItem * param_1, CMenu * param_2, uint param_3, uint param_4, uint param_5, uint param_6)
// address 1800a26b0
void param_6_37(COleClientItem * p0, CMenu * p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5) {
  int iVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  uint8_t __ext_auStackY_288 [32];
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0xa26b0  1518   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_288;
  uVar2 = 0;
  if (p0 != (COleClientItem *)0x0) {
    uVar2 = *(uint64_t *)(p0 + 0x48);
  }
  if (p1 == (CMenu *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint64_t *)(p1 + 8);
  }
  iVar1 = __ext_OleUIAddVerbMenuW(uVar2,0,uVar3,p2);
  if (iVar1 == 0) {
    __ext_GetMenuStringW(*(void * *)(p1 + 8),p2,local_228,0x100,0x400);
    __ext_DeleteMenu(*(void * *)(p1 + 8),p2,0x400);
    __ext_InsertMenuW(*(void * *)(p1 + 8),p2,0x403,(uint64_t)p3,local_228);
  }
  return;
}
// int __thiscall GetMenuStringW(CMenu * this, uint param_1, ushort * param_2, int param_3, uint param_4)
// address 1800a27c0
int param_4_446(CMenu * p0, uint32_t p1, uint16_t * p2, int p3, uint32_t p4) {
  int iVar1;
  
                    /* 0xa27c0  3480   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a27c4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetMenuStringW(*(void * *)(p0 + 8),p1,(uint16_t *)p2,p3,p4);
  return iVar1;
}
// void __thiscall OnEditChangeIcon(COleDocument * this)
// address 1800a27e0
void self_1431(COleDocument * p0) {
  uint8_t *__ext_p_Var1;
  COleClientItem *__ext_pCVar2;
  int64_t __ext__Var3;
  uint8_t __ext_auStack_378 [32];
  uint64_t local_358;
  COleChangeIconDialog local_348 [816];
  uint64_t local_18;
  
                    /* 0xa27e0  4907   */
  local_358 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_378;
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  __ext_pCVar2 = (COleClientItem *)
           (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_p_Var1 + 0x2b0));
  if (__ext_pCVar2 != (COleClientItem *)0x0) {
    __ext_COleChangeIconDialog_COleChangeIconDialog(local_348,__ext_pCVar2,2,(CWnd *)0x0);
    __ext__Var3 = __ext_COleChangeIconDialog_DoModal(local_348);
    if (__ext__Var3 == 1) {
      __ext_COleChangeIconDialog_DoChangeIcon(local_348,__ext_pCVar2);
    }
    __ext_COleChangeIconDialog_COleChangeIconDialog(local_348);
  }
  return;
}
// void __thiscall OnEditConvert(COleDocument * this)
// address 1800a28a0
void self_1432(COleDocument * p0) {
  uint8_t *__ext_p_Var1;
  COleClientItem *__ext_pCVar2;
  int64_t __ext__Var3;
  uint8_t __ext_auStackY_1e8 [32];
  COleConvertDialog local_1a8 [400];
  uint64_t local_18;
  
                    /* 0xa28a0  4910   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_1e8;
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  __ext_pCVar2 = (COleClientItem *)
           (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_p_Var1 + 0x2b0));
  if (__ext_pCVar2 != (COleClientItem *)0x0) {
    __ext_COleConvertDialog_COleConvertDialog(local_1a8,__ext_pCVar2,8,(uint8_t *)0x0,(CWnd *)0x0);
    __ext__Var3 = __ext_COleConvertDialog_DoModal(local_1a8);
    if (__ext__Var3 == 1) {
      __ext_COleConvertDialog_DoConvert(local_1a8,__ext_pCVar2);
    }
    __ext_COleConvertDialog_COleConvertDialog(local_1a8);
  }
  return;
}
// void __thiscall OnEditLinks(COleDocument * this)
// address 1800a2960
void self_1433(COleDocument * p0) {
  uint8_t *__ext_p_Var1;
  uint8_t **local_148 [40];
  
                    /* 0xa2960  4919   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  __ext_COleLinksDialog_COleLinksDialog
            ((COleLinksDialog *)local_148,p0,*(CView **)(__ext_p_Var1 + 0x2b0),0,(CWnd *)0x0);
  __ext_COleLinksDialog_DoModal((COleLinksDialog *)local_148);
  local_148[0] = __ext_COleLinksDialog_vftable;
  __ext_CDialog_CDialog((CDialog *)local_148);
  return;
}
// void __thiscall OnUpdateEditChangeIcon(COleDocument * this, CCmdUI * param_1)
// address 1800a29e0
void param_1_1320(COleDocument * p0, CCmdUI * p1) {
  uint8_t *__ext_p_Var1;
  int64_t lVar2;
  
                    /* 0xa29e0  5512   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_p_Var1 + 0x2b0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,lVar2 != 0);
  return;
}
// void __thiscall OnUpdateEditLinksMenu(COleDocument * this, CCmdUI * param_1)
// address 1800a2a40
void param_1_1321(COleDocument * p0, CCmdUI * p1) {
  CDocItem *__ext_pCVar1;
  uint64_t uVar2;
  uint8_t *local_res8;
  
                    /* 0xa2a40  5513   */
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    __ext_pCVar1 = __ext_GetNextItemOfKind(p0,&local_res8,
                               (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) {
      uVar2 = 0;
      goto LAB_1800a2a90;
    }
  } while (*(int *)(__ext_pCVar1 + 0x94) != 1);
  uVar2 = 1;
LAB_1800a2a90:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar2);
  return;
}
// void __thiscall OnUpdateObjectVerbMenu(COleDocument * this, CCmdUI * param_1)
// address 1800a2ac0
void param_1_1322(COleDocument * p0, CCmdUI * p1) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  int64_t lVar3;
  COleClientItem *__ext_pCVar4;
  COleDocument *__ext_this_00;
  uint8_t local_18 [16];
  
                    /* 0xa2ac0  5543   */
  if ((*(int64_t *)(p1 + 0x10) == 0) || (*(int64_t *)(p1 + 0x38) == 0)) {
    *(uint32_t *)(p1 + 0x2c) = 1;
  }
  else {
    __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)p0);
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_p_Var2 + 0x2b0));
    if ((lVar3 == 0) || (*(int *)(lVar3 + 0x94) == 3)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0);
    }
    __ext_this_00 = p0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xe202,0,0,local_18);
    __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
    __ext_pCVar4 = (COleClientItem *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_p_Var2 + 0x2b0));
    __ext_AfxOleSetEditMenu(__ext_pCVar4,*(CMenu **)(p1 + 0x10),*(uint32_t *)(p1 + 0xc),0xe210,0xe21f,
                      -(uint32_t)(iVar1 != 0) & 0xe202);
  }
  return;
}
// void __thiscall OnUpdatePasteLinkMenu(COleDocument * this, CCmdUI * param_1)
// address 1800a2bc0
void param_1_1323(COleDocument * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  int iVar2;
  
                    /* 0xa2bc0  5548   */
  __ext_puVar1 = *(uint64_t **)p1;
  iVar2 = COleClientItem_CanPasteLink();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,iVar2);
  return;
}
// void __thiscall OnUpdatePasteMenu(COleDocument * this, CCmdUI * param_1)
// address 1800a2c00
void param_1_1324(COleDocument * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  int iVar2;
  
                    /* 0xa2c00  5549   */
  __ext_puVar1 = *(uint64_t **)p1;
  iVar2 = COleClientItem_CanPaste();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,iVar2);
  return;
}
// undefined __thiscall CInnerUnknown(CInnerUnknown * this)
// address 1800a2c40
CInnerUnknown * self_1434(CInnerUnknown * p0) {
                    /* 0xa2c40  409   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// ulong __thiscall AddRef(CInnerUnknown * this)
// address 1800a2c60
uint32_t self_1435(CInnerUnknown * p0) {
  CInnerUnknown *__ext_pCVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pCVar1 = p0 + -0x10;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// void __thiscall EnableAggregation(CCmdTarget * this)
// address 1800a2c80
void self_1436(CCmdTarget * p0) {
                    /* 0xa2c80  2638   */
  *(uint8_t ***)(p0 + 0x18) = __ext_CInnerUnknown_vftable;
  return;
}
// IUnknown * __thiscall GetControllingUnknown(CCmdTarget * this)
// address 1800a2ca0
IUnknown * self_1437(CCmdTarget * p0) {
  IUnknown *__ext_pIVar1;
  
                    /* 0xa2ca0  3073   */
  __ext_pIVar1 = *(IUnknown **)(p0 + 0x10);
  if (__ext_pIVar1 == (IUnknown *)0x0) {
    __ext_pIVar1 = __ext_GetInterface(p0,__mk_addr_of(__ext_IID_IUnknown));
  }
  return __ext_pIVar1;
}
// STUBBED: long __thiscall QueryInterface(CInnerUnknown * this, _GUID * param_1, void * * param_2)
// address 1800a2cd0
long param_2_1609(...) { return {}; }
// ulong __thiscall Release(CInnerUnknown * this)
// address 1800a2d10
uint32_t self_1438(CInnerUnknown * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa2d10  5877   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + 0x20));
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x18));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// undefined __thiscall CEnumOleVerb(CEnumOleVerb * this, void * param_1, uint param_2)
// address 1800a2d50
CEnumOleVerb * param_2_1610(CEnumOleVerb * p0, void * p1, uint32_t p2) {
                    /* 0xa2d50  363   */
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0,0x18,p1,p2,1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CEnumOleVerb(CEnumOleVerb * this)
// address 1800a2d90
void self_1439(CEnumOleVerb * p0) {
  int64_t lVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0xa2d90  873   */
  uVar3 = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((*(int64_t *)(p0 + 0x48) == 0) &&
     (lVar1 = *(int64_t *)(p0 + 0x50), *(int *)(p0 + 0x5c) != 0)) {
    do {
      __ext_CoTaskMemFree(*(void * *)(lVar1 + 8 + uVar3 * 0x18));
      uVar2 = (int)uVar3 + 1;
      uVar3 = (uint64_t)uVar2;
    } while (uVar2 < *(uint32_t *)(p0 + 0x5c));
  }
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CEnumOleVerb * this, uint param_1)
// address 1800a2e00
void * param_1_1325(CEnumOleVerb * p0, uint32_t p1) {
  ~CEnumOleVerb(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall DoOleVerb(CCmdTarget * this, long param_1, tagMSG * param_2, HWND__ * param_3, tagRECT * param_4)
// address 1800a2e40
int param_4_447(CCmdTarget * p0, long p1, tagMSG * p2, uint8_t * p3, tagRECT * p4) {
  int iVar1;
  int64_t lVar2;
  AFX_MSGMAP_ENTRY *__ext_pAVar3;
  uint64_t *local_res8;
  
                    /* 0xa2e40  2534   */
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
      local_res8 = __ext_operator_new(0x18);
      if (local_res8 != (uint64_t *)0x0) {
        *(uint32_t *)(local_res8 + 2) = 0;
        *local_res8 = __ext_COleException_vftable;
        *(uint32_t *)(local_res8 + 1) = 1;
      }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext__CxxThrowException(&local_res8,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCOleException__));
    }
  }
  return 0;
}
// STUBBED: int __thiscall EnumOleVerbs(CCmdTarget * this, IEnumOLEVERB * * param_1)
// address 1800a2f80
int param_1_1326(...) { return {}; }
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CEnumOleVerb * this)
// address 1800a3180
AFX_INTERFACEMAP * self_1440(CEnumOleVerb * p0) {
                    /* 0xa3180  3371   */
  return __mk_addr_of(__ext_interfaceMap);
}
// int __thiscall OnNext(CEnumOleVerb * this, void * param_1)
// address 1800a3190
int param_1_1327(CEnumOleVerb * p0, void * p1) {
  int iVar1;
  int iVar2;
  uint16_t *__ext_puVar3;
  
                    /* 0xa3190  5222   */
  iVar1 = __ext_CEnumArray_OnNext((CEnumArray *)p0,p1);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (*(uint16_t **)((int64_t)p1 + 8) != (uint16_t *)0x0) {
      __ext_puVar3 = __ext_AfxAllocTaskWideString(*(uint16_t **)((int64_t)p1 + 8));
      *(uint16_t **)((int64_t)p1 + 8) = __ext_puVar3;
      if (__ext_puVar3 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowMemoryException();
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}
// undefined __thiscall CReObject(CReObject * this, CRichEditCntrItem * param_1)
// address 1800a31e0
CReObject * param_1_1328(CReObject * p0, CRichEditCntrItem * p1) {
                    /* 0xa31e0  584   */
  *(uint32_t *)p0 = 0x48;
  __ext_COleClientItem_GetClassID((COleClientItem *)p1,(uint8_t *)(p0 + 8));
  *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p1 + 0x48);
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p1 + 0x68);
  *(uint64_t *)(p0 + 0x28) = *(uint64_t *)(p1 + 0xd8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint32_t *)(p0 + 0x38) = *(uint32_t *)(p1 + 0x5c);
  *(uint64_t *)(p0 + 0x3c) = 1;
  return p0;
}
// undefined __thiscall CReObject(CReObject * this)
// address 1800a3280
CReObject * self_1441(CReObject * p0) {
                    /* 0xa3280  585   */
  *(uint32_t *)p0 = 0x48;
  __ext_memset(p0 + 4,0,0x44);
  return p0;
}
// undefined __thiscall CRichEditCntrItem(CRichEditCntrItem * this, _reobject * param_1, CRichEditDoc * param_2)
// address 1800a32b0
CRichEditCntrItem * param_2_1613(CRichEditCntrItem * p0, uint8_t * p1, CRichEditDoc * p2) {
                    /* 0xa32b0  589   */
  __ext_COleClientItem_COleClientItem((COleClientItem *)p0,(COleDocument *)p2);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0xe0) = 0;
  if (p1 == (uint8_t *)0x0) {
    *(uint64_t *)(p0 + 0x48) = 0;
    *(uint64_t *)(p0 + 0x68) = 0;
    *(uint64_t *)(p0 + 0xd8) = 0;
  }
  else {
    *(uint64_t *)(p0 + 0x48) = *(uint64_t *)(p1 + 0x18);
    *(uint64_t *)(p0 + 0x68) = *(uint64_t *)(p1 + 0x20);
    *(uint64_t *)(p0 + 0xd8) = *(uint64_t *)(p1 + 0x28);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return p0;
}
// undefined __thiscall CRichEditDoc(CRichEditDoc * this)
// address 1800a3370
CRichEditDoc * self_1442(CRichEditDoc * p0) {
                    /* 0xa3370  591   */
  __ext_COleServerDoc_COleServerDoc((COleServerDoc *)p0);
  *(uint32_t *)(p0 + 0x1b4) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x1b0) = 1;
  return p0;
}
// undefined __thiscall CRichEditView(CRichEditView * this)
// address 1800a33b0
CRichEditView * self_1443(CRichEditView * p0) {
  uint8_t __ext_auStack_38 [40];
  uint64_t local_10;
  
                    /* 0xa33b0  592   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_38;
  __ext_CCtrlView_CCtrlView((CCtrlView *)p0,(uint16_t *)L"RICHEDIT",0x51b081c4);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint8_t ***)(p0 + 0xa8) = __ext_CDC_vftable;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint32_t *)(p0 + 0xc0) = 0;
  *(uint8_t ***)(p0 + 0xf0) = __ext_CDWordArray_vftable;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint64_t *)(p0 + 0x110) = 0;
  *(uint64_t *)(p0 + 0x108) = 0;
  *(uint64_t *)(p0 + 0x100) = 0;
  *(uint8_t ***)(p0 + 0x1f8) = __ext_XRichEditOleCallback_vftable;
  *(uint32_t *)(p0 + 500) = 1;
  *(uint32_t *)(p0 + 0x1f0) = 1;
  *(uint32_t *)(p0 + 0x98) = 1;
  *(uint64_t *)(p0 + 0xe4) = 0x3de000002fd0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint32_t *)(p0 + 0x9c) = 0x2d0;
  *(uint32_t *)(p0 + 0xcc) = 0;
  *(uint64_t *)(p0 + 0xd4) = 0;
  *(uint64_t *)(p0 + 0xdc) = 0;
  *(uint32_t *)(p0 + 0x1b4) = 0x3c;
  *(uint32_t *)(p0 + 0x118) = 0x9c;
  return p0;
}