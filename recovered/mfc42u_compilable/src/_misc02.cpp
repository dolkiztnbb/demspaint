#include "recovered.h"
// original compilation unit: _misc02.cpp
// void __cdecl AfxTryCleanup(void)
// address 18000cb40
void AfxTryCleanup(void) {
  uint64_t *__ext_puVar1;
  CException *self;
  AFX_EXCEPTION_CONTEXT *__ext_pAVar2;
  
                    /* 0xcb40  1574   */
  __ext_pAVar2 = AfxGetExceptionContext();
  __ext_puVar1 = *(uint64_t **)__ext_pAVar2;
  self = (CException *)__ext_puVar1[1];
  if (self != (CException *)0x0) {
    __ext_CException_Delete(self);
  }
  *(uint64_t *)__ext_pAVar2 = *__ext_puVar1;
  return;
}
// undefined __thiscall AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK * this)
// address 18000cb80
AFX_EXCEPTION_LINK * self_106(AFX_EXCEPTION_LINK * p0) {
  AFX_EXCEPTION_CONTEXT *__ext_pAVar1;
  
                    /* 0xcb80  286   */
  *(uint64_t *)(p0 + 8) = 0;
  __ext_pAVar1 = AfxGetExceptionContext();
  *(uint64_t *)p0 = *(uint64_t *)__ext_pAVar1;
  *(AFX_EXCEPTION_LINK **)__ext_pAVar1 = p0;
  return p0;
}
// AFX_EXCEPTION_CONTEXT * __cdecl AfxGetExceptionContext(void)
// address 18000cbb0
AFX_EXCEPTION_CONTEXT * AfxGetExceptionContext(void) {
  uint32_t __ext_dwErrCode;
  uint8_t *__ext_p_Var1;
  uint8_t *__ext_in_RCX;
  
                    /* 0xcbb0  1454   */
  __ext_dwErrCode = __ext_GetLastError();
  __ext_p_Var1 = __ext_CThreadLocal_GetData(__ext_in_RCX);
  __ext_SetLastError(__ext_dwErrCode);
  return (AFX_EXCEPTION_CONTEXT *)(__ext_p_Var1 + 0x20);
}
// int __cdecl AfxWinInit(HINSTANCE__ * param_1, HINSTANCE__ * param_2, ushort * param_3, int param_4)
// address 18000cc00
int param_4_18(uint8_t * p0, uint8_t * p1, uint16_t * p2, int p3) {
  CWinApp *self;
  uint32_t __ext_UVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xcc00  1583   */
  __ext_UVar1 = __ext_SetErrorMode(0);
  __ext_SetErrorMode(__ext_UVar1 | 0x8001);
  __ext_pAVar2 = AfxGetModuleState();
  *(uint8_t **)(__ext_pAVar2 + 0x10) = p0;
  *(uint8_t **)(__ext_pAVar2 + 0x18) = p0;
  __ext_pAVar2 = AfxGetModuleState();
  self = *(CWinApp **)(__ext_pAVar2 + 8);
  if (self != (CWinApp *)0x0) {
    *(uint8_t **)(self + 200) = p0;
    *(uint8_t **)(self + 0xd0) = p1;
    *(uint16_t **)(self + 0xd8) = p2;
    *(int *)(self + 0xe0) = p3;
    __ext_CWinApp_SetCurrentHandles(self);
  }
  __ext_pAVar2 = AfxGetModuleState();
  if (__ext_pAVar2[0x28] == (AFX_MODULE_STATE)0x0) {
    AfxInitThread();
  }
  return 1;
}
// CHandleMap * __cdecl afxMapHMENU(int param_1)
// address 18000ccb0
CHandleMap * param_1_108(int p0) {
  uint64_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  CHandleMap *__ext_pCVar4;
  AFX_MODULE_THREAD_STATE *__ext_pAVar5;
  uint64_t uVar6;
  
                    /* 0xccb0  1495   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x30);
  uVar6 = 0;
  if ((__ext_pCVar4 == (CHandleMap *)0x0) && (__ext_pCVar4 = (CHandleMap *)0x0, p0 != 0)) {
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    uVar1 = *(uint64_t *)(__ext_pAVar5 + 0x50);
    *(code_t **)(__ext_pAVar5 + 0x50) = __ext_AfxCriticalNewHandler;
    __ext_pCVar4 = __ext_operator_new(0x88);
    if (__ext_pCVar4 != (CHandleMap *)0x0) {
      uVar6 = __ext_CHandleMap_CHandleMap(__ext_pCVar4,(CRuntimeClass *)__mk_addr_of(__ext_CTempMenu_classCTempMenu),8,1);
    }
    *(uint64_t *)(__ext_pAVar3 + 0x30) = uVar6;
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    *(uint64_t *)(__ext_pAVar5 + 0x50) = uVar1;
    __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x30);
  }
  return __ext_pCVar4;
}
// void __thiscall DoWaitCursor(CWinApp * this, int param_1)
// address 18000cd80
void param_1_109(CWinApp * p0, int p1) {
  HCURSOR __ext_pHVar1;
  
                    /* 0xcd80  2559   */
  __ext_AfxLockGlobals(2);
  *(int *)(p0 + 0x134) = *(int *)(p0 + 0x134) + p1;
  if (*(int *)(p0 + 0x134) < 1) {
    *(uint32_t *)(p0 + 0x134) = 0;
    __ext_SetCursor(*(HCURSOR *)(p0 + 0x138));
  }
  else {
    __ext_pHVar1 = __ext_SetCursor(__ext_DAT_180149348);
    if ((0 < p1) && (*(int *)(p0 + 0x134) == 1)) {
      *(HCURSOR *)(p0 + 0x138) = __ext_pHVar1;
    }
  }
  __ext_AfxUnlockGlobals(2);
  return;
}
// void __thiscall UpdateFrameCounts(CDocument * this)
// address 18000ce10
void self_107(CDocument * p0) {
  uint8_t __ext_BVar1;
  CWnd *__ext_pCVar2;
  CFrameWnd *__ext_pCVar3;
  int iVar4;
  int iVar5;
  int64_t local_res8;
  
                    /* 0xce10  6769   */
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  while (local_res8 != 0) {
    __ext_pCVar2 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar2 + 0x40));
    if ((__ext_BVar1 != 0) && (__ext_pCVar3 = __ext_CWnd_GetParentFrame(__ext_pCVar2), __ext_pCVar3 != (CFrameWnd *)0x0)) {
      *(uint32_t *)(__ext_pCVar3 + 0x84) = 0xffffffff;
    }
  }
  iVar5 = 0;
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while (local_res8 != 0) {
    __ext_pCVar2 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar2 + 0x40));
    if (((__ext_BVar1 != 0) && (__ext_pCVar3 = __ext_CWnd_GetParentFrame(__ext_pCVar2), __ext_pCVar3 != (CFrameWnd *)0x0)) &&
       (*(int *)(__ext_pCVar3 + 0x84) == -1)) {
      iVar5 = iVar5 + 1;
      *(int *)(__ext_pCVar3 + 0x84) = iVar5;
    }
  }
  iVar4 = 1;
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while (local_res8 != 0) {
    __ext_pCVar2 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar2 + 0x40));
    if (((__ext_BVar1 != 0) && (__ext_pCVar3 = __ext_CWnd_GetParentFrame(__ext_pCVar2), __ext_pCVar3 != (CFrameWnd *)0x0)) &&
       (*(int *)(__ext_pCVar3 + 0x84) == iVar4)) {
      if (iVar5 == 1) {
        *(uint32_t *)(__ext_pCVar3 + 0x84) = 0;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,1);
      iVar4 = iVar4 + 1;
    }
  }
  return;
}
// void __thiscall ~CThreadData(CThreadData * this)
// address 18000d050
void self_108(CThreadData * p0) {
                    /* 0xd050  1050   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CThreadData * this, uint param_1)
// address 18000d070
void * param_1_110(CThreadData * p0, uint32_t p1) {
  ~CThreadData(p0);
  if (((p1 & 1) != 0) && (p0 != (CThreadData *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// CNoTrackObject * __thiscall GetDataNA(CThreadLocalObject * this)
// address 18000d140
CNoTrackObject * self_109(CThreadLocalObject * p0) {
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  CThreadSlotData *__ext_pCVar3;
  void * __ext_pvVar4;
  
  __ext_pCVar3 = __ext__afxThreadData;
                    /* 0xd140  3128   */
  iVar1 = *(int *)p0;
  if ((iVar1 == 0) || (__ext__afxThreadData == (CThreadSlotData *)0x0)) {
    return (CNoTrackObject *)0x0;
  }
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if ((((iVar1 < 1) || (*(int *)(__ext_pCVar3 + 0xc) <= iVar1)) ||
      (__ext_pvVar4 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar3), __ext_pvVar4 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar4 + 0x10) <= iVar1)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar3 + 0x28));
    return (CNoTrackObject *)0x0;
  }
  __ext_pCVar2 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar4 + 0x18) + (int64_t)iVar1 * 8);
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar3 + 0x28));
  return __ext_pCVar2;
}
// CWnd * __thiscall GetMainWnd(CWinThread * this)
// address 18000d160
CWnd * self_110(CWinThread * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xd160  3468   */
  __ext_pCVar2 = *(CWnd **)(p0 + 0x48);
  if ((__ext_pCVar2 == (CWnd *)0x0) && (__ext_pCVar2 = *(CWnd **)(p0 + 0x40), __ext_pCVar2 == (CWnd *)0x0)) {
    __ext_pHVar1 = __ext_GetActiveWindow();
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    return __ext_pCVar2;
  }
  return __ext_pCVar2;
}
// CMenu * __cdecl FromHandle(HMENU__ * param_1)
// address 18000d1a0
CMenu * param_1_111(uint8_t * p0) {
  CHandleMap *self;
  CObject *__ext_pCVar1;
  
                    /* 0xd1a0  2903   */
  self = __ext_afxMapHMENU(1);
  __ext_pCVar1 = __ext_CHandleMap_FromHandle(self,p0);
  return (CMenu *)__ext_pCVar1;
}
// int __thiscall IsTopParentActive(CWnd * this)
// address 18000d1d0
int self_111(CWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0xd1d0  4414   */
  __ext_pHVar1 = ::GetForegroundWindow();
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  __ext_pCVar3 = __ext_GetTopLevelParent(p0);
  __ext_pHVar1 = ::GetLastActivePopup(*(void * *)(__ext_pCVar3 + 0x40));
  __ext_pCVar3 = __ext_FromHandle(__ext_pHVar1);
  return (uint32_t)(__ext_pCVar2 == __ext_pCVar3);
}
// STUBBED: undefined __thiscall COleObjectFactory(COleObjectFactory * this, _GUID * param_1, CRuntimeClass * param_2, int param_3, ushort * param_4)
// address 18000d230
COleObjectFactory * param_4_19(...) { return {}; }
// undefined __thiscall GetEditCtrl(CEditView * this)
// address 18000d2e0
CEditView * self_112(CEditView * p0) {
                    /* 0xd2e0  268  
                       0xd2e0  375  
                       0xd2e0  441  
                       0xd2e0  538  
                       0xd2e0  580  
                       0xd2e0  604  
                       0xd2e0  645  
                       0xd2e0  646  
                       0xd2e0  667  
                       0xd2e0  668  
                       0xd2e0  669  
                       0xd2e0  670  
                       0xd2e0  671  
                       0xd2e0  672  
                       0xd2e0  673  
                       0xd2e0  674  
                       0xd2e0  675  
                       0xd2e0  676  
                       0xd2e0  677  
                       0xd2e0  678  
                       0xd2e0  679  
                       0xd2e0  680  
                       0xd2e0  682  
                       0xd2e0  683  
                       0xd2e0  684  
                       0xd2e0  685  
                       0xd2e0  686  
                       0xd2e0  687  
                       0xd2e0  688  
                       0xd2e0  689  
                       0xd2e0  690  
                       0xd2e0  691  
                       0xd2e0  692  
                       0xd2e0  693  
                       0xd2e0  694  
                       0xd2e0  695  
                       0xd2e0  696  
                       0xd2e0  697  
                       0xd2e0  698  
                       0xd2e0  699  
                       0xd2e0  700  
                       0xd2e0  701  
                       0xd2e0  702  
                       0xd2e0  703  
                       0xd2e0  704  
                       0xd2e0  705  
                       0xd2e0  706  
                       0xd2e0  707  
                       0xd2e0  708  
                       0xd2e0  709  
                       0xd2e0  710  
                       0xd2e0  711  
                       0xd2e0  712  
                       0xd2e0  713  
                       0xd2e0  714  
                       0xd2e0  715  
                       0xd2e0  716  
                       0xd2e0  717  
                       0xd2e0  718  
                       0xd2e0  719  
                       0xd2e0  720  
                       0xd2e0  721  
                       0xd2e0  722  
                       0xd2e0  723  
                       0xd2e0  724  
                       0xd2e0  725  
                       0xd2e0  726  
                       0xd2e0  727  
                       0xd2e0  728  
                       0xd2e0  729  
                       0xd2e0  1089  
                       0xd2e0  1102  
                       0xd2e0  1129  
                       0xd2e0  1130  
                       0xd2e0  1131  
                       0xd2e0  1231  
                       0xd2e0  1242  
                       0xd2e0  1243  
                       0xd2e0  1244  
                       0xd2e0  1245  
                       0xd2e0  1248  
                       0xd2e0  1249  
                       0xd2e0  2479  
                       0xd2e0  2480  
                       0xd2e0  2920  
                       0xd2e0  3211  
                       0xd2e0  3725  
                       0xd2e0  4673  
                       0xd2e0  4674  
                       0xd2e0  6667  
                       0xd2e0  6668  
                       0xd2e0  6669  
                       0xd2e0  6673  
                       0xd2e0  6685  
                       0xd2e0  6883  
                       0xd2e0  6884  
                       0xd2e0  6885   */
  return p0;
}
// undefined __thiscall CWnd(CWnd * this, HWND__ * param_1)
// address 18000d2f0
CWnd * param_1_112(CWnd * p0, uint8_t * p1) {
                    /* 0xd2f0  664   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0x40,0,0x40);
  *(uint8_t **)(p0 + 0x40) = p1;
  return p0;
}
// void __thiscall ~CImageList(CImageList * this)
// address 18000d350
void self_113(CImageList * p0) {
                    /* 0xd350  904   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_DeleteImageList(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// undefined __thiscall CImageList(CImageList * this)
// address 18000d3a0
CImageList * self_114(CImageList * p0) {
                    /* 0xd3a0  408   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// int __thiscall DeleteImageList(CImageList * this)
// address 18000d3c0
int self_115(CImageList * p0) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  
                    /* 0xd3c0  2421   */
  if (*(int64_t *)(p0 + 8) == 0) {
    return 0;
  }
  __ext_p_Var2 = __ext_Detach(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000d3d7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_ImageList_Destroy(__ext_p_Var2);
  return iVar1;
}
// void __thiscall BeginWaitCursor(CCmdTarget * this)
// address 18000d400
void self_116(CCmdTarget * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0xd400  1677   */
  __ext_pAVar1 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(__ext_pAVar1 + 8) + 0x130))(*(int64_t **)(__ext_pAVar1 + 8),1);
  return;
}
// undefined __thiscall CCmdUI(CCmdUI * this)
// address 18000d520
CCmdUI * self_118(CCmdUI * p0) {
                    /* 0xd520  312   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  return p0;
}
// void __thiscall EndWaitCursor(CCmdTarget * this)
// address 18000d560
void self_119(CCmdTarget * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0xd560  2676   */
  __ext_pAVar1 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(__ext_pAVar1 + 8) + 0x130))(*(int64_t **)(__ext_pAVar1 + 8),0xffffffff);
  return;
}
// undefined __thiscall CView(CView * this)
// address 18000d640
CView * self_120(CView * p0) {
                    /* 0xd640  657   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// STUBBED: int __thiscall PreCreateWindow(CWnd * this, tagCREATESTRUCTW * param_1)
// address 18000d670
int param_1_113(...) { return {}; }
// void __thiscall ~CMenu(CMenu * this)
// address 18000d6b0
void self_121(CMenu * p0) {
                    /* 0xd6b0  926   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_DestroyMenu(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// undefined __thiscall CMenu(CMenu * this)
// address 18000d6f0
CMenu * self_122(CMenu * p0) {
                    /* 0xd6f0  432   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// int __thiscall DestroyMenu(CMenu * this)
// address 18000d710
int self_123(CMenu * p0) {
  uint8_t __ext_BVar1;
  uint8_t *__ext_hMenu;
  
                    /* 0xd710  2449   */
  if (*(int64_t *)(p0 + 8) == 0) {
    return 0;
  }
  __ext_hMenu = __ext_Detach(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000d72f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::DestroyMenu(__ext_hMenu);
  return __ext_BVar1;
}
// STUBBED: int __thiscall PreCreateWindow(CFrameWnd * this, tagCREATESTRUCTW * param_1)
// address 18000d750
int param_1_114(...) { return {}; }
// void __thiscall SetCurrentHandles(CWinApp * this)
// address 18000d7b0
void self_124(CWinApp * p0) {
  int64_t lVar1;
  uint32_t __ext_DVar2;
  uint32_t uVar3;
  int iVar4;
  uint16_t *__ext_pwVar5;
  uint16_t *__ext_pwVar6;
  uint8_t __ext_auStack_658 [32];
  uint16_t local_638 [264];
  uint16_t local_428 [264];
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0xd7b0  6298   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_658;
  lVar1 = *(int64_t *)(p0 + 0x38);
  *(uint64_t *)(lVar1 + 0x10) = *(uint64_t *)(p0 + 200);
  *(uint64_t *)(lVar1 + 0x18) = *(uint64_t *)(p0 + 200);
  __ext_DVar2 = __ext_GetModuleFileNameW(*(void * *)(p0 + 200),local_638,0x104);
  if ((__ext_DVar2 != 0) && (__ext_DVar2 != 0x104)) {
    __ext_pwVar5 = __ext_wcsrchr(local_638,L'.');
    if (__ext_pwVar5 != (uint16_t *)0x0) {
      *__ext_pwVar5 = L'\0';
      uVar3 = __ext_AfxGetFileName((uint16_t *)local_638,(uint16_t *)local_428,0x104);
      if (uVar3 == 0) {
        if (*(int64_t *)(p0 + 0x108) == 0) {
          __ext_pwVar6 = __ext__wcsdup(local_428);
          *(uint16_t **)(p0 + 0x108) = __ext_pwVar6;
          if (__ext_pwVar6 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
            AfxThrowInvalidArgException();
          }
        }
        if (*(int64_t *)(p0 + 0xe8) == 0) {
          iVar4 = __ext_AfxLoadString(0xe000,(uint16_t *)local_218,0x100);
          __ext_pwVar6 = local_218;
          if (iVar4 == 0) {
            __ext_pwVar6 = *(uint16_t **)(p0 + 0x108);
          }
          __ext_pwVar6 = __ext__wcsdup(__ext_pwVar6);
          *(uint16_t **)(p0 + 0xe8) = __ext_pwVar6;
        }
        *(uint64_t *)(lVar1 + 0x20) = *(uint64_t *)(p0 + 0xe8);
        if (*(int64_t *)(p0 + 0x110) == 0) {
          __ext_wcscpy_s(__ext_pwVar5,5,L".HLP");
          __ext_pwVar6 = __ext__wcsdup(local_638);
          *(uint16_t **)(p0 + 0x110) = __ext_pwVar6;
          *__ext_pwVar5 = L'\0';
        }
        if (*(int64_t *)(p0 + 0x118) == 0) {
          __ext_wcscat_s(local_428,0x104,L".INI");
          __ext_pwVar5 = __ext__wcsdup(local_428);
          *(uint16_t **)(p0 + 0x118) = __ext_pwVar5;
        }
        return;
      }
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowUserException();
}
// void __thiscall OnActivateView(CView * this, int param_1, CView * param_2, CView * param_3)
// address 18000da20
void param_3_15(CView * p0, int p1, CView * p2, CView * p3) {
  int iVar1;
  
                    /* 0xda20  4690   */
  if ((p1 != 0) && (iVar1 = __ext_CWnd_IsTopParentActive((CWnd *)p0), iVar1 != 0)) {
    __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
  }
  return;
}
// CImageList * __cdecl FromHandle(_IMAGELIST * param_1)
// address 18000db20
CImageList * param_1_115(uint8_t * p0) {
  CHandleMap *self;
  CObject *__ext_pCVar1;
  
                    /* 0xdb20  2902   */
  self = __ext_afxMapHIMAGELIST(1);
  __ext_pCVar1 = __ext_CHandleMap_FromHandle(self,p0);
  return (CImageList *)__ext_pCVar1;
}
// void __thiscall RemoveView(CDocument * this, CView * param_1)
// address 18000dbc0
void param_1_116(CDocument * p0, CView * p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0xdbc0  5974   */
  __ext_p_Var1 = __ext_CPtrList_Find((CPtrList *)(p0 + 0x58),p1,(uint8_t *)0x0);
  __ext_CPtrList_RemoveAt((CPtrList *)(p0 + 0x58),__ext_p_Var1);
  *(uint64_t *)(p1 + 0x80) = 0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xe0))(p0);
  return;
}
// void __thiscall RemoveAt(CPtrList * this, __POSITION * param_1)
// address 18000dc20
void param_1_117(CPtrList * p0, uint8_t * p1) {
                    /* 0xdc20  5935   */
  if (p1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (p1 == *(uint8_t **)(p0 + 8)) {
    *(uint64_t *)(p0 + 8) = *(uint64_t *)p1;
  }
  else {
    **(uint64_t **)(p1 + 8) = *(uint64_t *)p1;
  }
  if (p1 == *(uint8_t **)(p0 + 0x10)) {
    *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(p1 + 8);
  }
  else {
    *(uint64_t *)(*(int64_t *)p1 + 8) = *(uint64_t *)(p1 + 8);
  }
  __ext_FreeNode(p0,(CNode *)p1);
  return;
}
// void __thiscall FreeNode(CPtrList * this, CNode * param_1)
// address 18000dc80
void param_1_118(CPtrList * p0, CNode * p1) {
  CPtrList *__ext_pCVar1;
  
                    /* 0xdc80  2886   */
  if (p1 == (CNode *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x20);
  __ext_pCVar1 = p0 + 0x18;
  *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
  *(CNode **)(p0 + 0x20) = p1;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_RemoveAll(p0);
    return;
  }
  return;
}
// __POSITION * __thiscall Find(CPtrList * this, void * param_1, __POSITION * param_2)
// address 18000dcc0
uint8_t * param_2_34(CPtrList * p0, void * p1, uint8_t * p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0xdcc0  2780   */
  if (p2 == (uint8_t *)0x0) {
    p2 = (uint8_t *)(p0 + 8);
  }
  for (__ext_p_Var1 = *(uint8_t **)p2;
      (__ext_p_Var1 != (uint8_t *)0x0 && (*(void **)(__ext_p_Var1 + 0x10) != p1));
      __ext_p_Var1 = *(uint8_t **)__ext_p_Var1) {
  }
  return __ext_p_Var1;
}
// int __thiscall PreCreateWindow(CCtrlView * this, tagCREATESTRUCTW * param_1)
// address 18000ddd0
int param_1_120(CCtrlView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
                    /* 0xddd0  5672   */
  *(uint64_t *)(p1 + 0x40) = *(uint64_t *)(p0 + 0x88);
  __ext_AfxEndDeferRegisterClass(0x10);
  __ext_AfxEndDeferRegisterClass(0x3c000);
  if ((*(uint32_t *)(p1 + 0x30) | 0x800000) == 0x50800000) {
    *(uint32_t *)(p1 + 0x30) = (*(uint32_t *)(p1 + 0x30) | 0xff7fffff) & *(uint32_t *)(p0 + 0x90);
  }
  iVar1 = __ext_CView_PreCreateWindow((CView *)p0,p1);
  return iVar1;
}
// void __thiscall OnSetFocus(CFrameWnd * this, CWnd * param_1)
// address 18000de80
void param_1_121(CFrameWnd * p0, CWnd * p1) {
                    /* 0xde80  5402   */
  if (*(void * *)(p0 + 0x108) == (void *)0x0) {
    __ext_CWnd_Default((CWnd *)p0);
    return;
  }
  __ext__SetFocus_CWnd__QEAAPEAV1_XZ(*(void * *)(p0 + 0x108));
  return;
}
// undefined __thiscall CDynLinkLibrary(CDynLinkLibrary * this, AFX_EXTENSION_MODULE * param_1, int param_2)
// address 18000df30
CDynLinkLibrary * param_2_35(CDynLinkLibrary * p0, AFX_EXTENSION_MODULE * p1, int p2) {
  int64_t lVar1;
  
                    /* 0xdf30  355   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x68) = 0x40;
  *(uint64_t *)(p0 + 0x58) = 0x20;
  *(uint64_t *)(p0 + 0x40) = *(uint64_t *)(p1 + 8);
  *(uint64_t *)(p0 + 0x48) = *(uint64_t *)(p1 + 0x10);
  *(uint64_t *)(p0 + 0x50) = *(uint64_t *)(p1 + 0x18);
  *(uint64_t *)(p0 + 0x60) = *(uint64_t *)(p1 + 0x20);
  *(int *)(p0 + 0x70) = p2;
  __ext_AfxLockGlobals(0);
  lVar1 = *(int64_t *)(p0 + 0x38);
  *(uint64_t *)(p0 + *(int64_t *)(lVar1 + 0x2088)) = *(uint64_t *)(lVar1 + 0x2080);
  *(CDynLinkLibrary **)(lVar1 + 0x2080) = p0;
  __ext_AfxUnlockGlobals(0);
  return p0;
}
// __int64 __thiscall OnActivateTopLevel(CWnd * this, __uint64 param_1, __int64 param_2)
// address 18000e1d0
int64_t param_2_37(CWnd * p0, uint64_t p1, int64_t p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0xe1d0  4685   */
  if ((short)p1 == 0) {
    __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
    if ((*(uint32_t *)(__ext_p_Var1 + 0x2e4) & 0x40000000) == 0) {
      __ext_CancelToolTips(1);
    }
  }
  return 0;
}
// STUBBED: int __thiscall PreCreateWindow(CView * this, tagCREATESTRUCTW * param_1)
// address 18000e370
int param_1_122(...) { return {}; }
// void __cdecl AfxInitThread(void)
// address 18000e3d0
void AfxInitThread(void) {
  uint32_t __ext_dwThreadId;
  AFX_MODULE_STATE *__ext_pAVar1;
  uint8_t *__ext_p_Var2;
  HHOOK __ext_pHVar3;
  uint8_t *__ext_in_RCX;
  
                    /* 0xe3d0  1480   */
  __ext_pAVar1 = AfxGetModuleState();
  if (__ext_pAVar1[0x28] == (AFX_MODULE_STATE)0x0) {
    __ext_p_Var2 = __ext_CThreadLocal_GetData(__ext_in_RCX);
    __ext_dwThreadId = __ext_GetCurrentThreadId();
    __ext_pHVar3 = __ext_SetWindowsHookExW(-1,__ext__AfxMsgFilterHook,(void *)0x0,__ext_dwThreadId);
    *(HHOOK *)(__ext_p_Var2 + 0x58) = __ext_pHVar3;
  }
  return;
}
// CFrameWnd * __thiscall CreateNewFrame(CDocTemplate * this, CDocument * param_1, CFrameWnd * param_2)
// address 18000e430
CFrameWnd * param_2_40(CDocTemplate * p0, CDocument * p1, CFrameWnd * p2) {
  int iVar1;
  CObject *__ext_pCVar2;
  uint64_t local_38;
  CDocument *local_30;
  CDocTemplate *local_28;
  uint64_t local_20;
  CFrameWnd *local_18;
  
                    /* 0xe430  2211   */
  local_38 = *(uint64_t *)(p0 + 0xa0);
  local_20 = 0;
  if (((*(CRuntimeClass **)(p0 + 0x98) == (CRuntimeClass *)0x0) ||
      (local_30 = p1, local_28 = p0, local_18 = p2,
      __ext_pCVar2 = __ext_CRuntimeClass_CreateObject(*(CRuntimeClass **)(p0 + 0x98)),
      __ext_pCVar2 == (CObject *)0x0)) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (__ext_pCVar2,*(uint32_t *)(p0 + 0x80),0xcf8000,0,&local_38), iVar1 == 0)) {
    return (CFrameWnd *)0x0;
  }
  return (CFrameWnd *)__ext_pCVar2;
}
// undefined __thiscall CCreateContext(CCreateContext * this)
// address 18000e4c0
CCreateContext * self_128(CCreateContext * p0) {
                    /* 0xe4c0  326   */
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  return p0;
}
// STUBBED: int __cdecl _AfxRegisterWithIcon(tagWNDCLASSW * param_1, ushort * param_2, uint param_3)
// address 18000e4dc
int param_3_16(...) { return {}; }
// STUBBED: int __thiscall PreCreateWindow(CMDIChildWnd * this, tagCREATESTRUCTW * param_1)
// address 18000e550
int param_1_123(...) { return {}; }
// CDocument * __thiscall CreateNewDocument(CDocTemplate * this)
// address 18000e560
CDocument * self_129(CDocTemplate * p0) {
  CObject *__ext_pCVar1;
  
                    /* 0xe560  2210   */
  if ((*(CRuntimeClass **)(p0 + 0x90) == (CRuntimeClass *)0x0) ||
     (__ext_pCVar1 = __ext_CRuntimeClass_CreateObject(*(CRuntimeClass **)(p0 + 0x90)),
     __ext_pCVar1 == (CObject *)0x0)) {
    return (CDocument *)0x0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar1);
  return (CDocument *)__ext_pCVar1;
}
// void __thiscall ~CDynLinkLibrary(CDynLinkLibrary * this)
// address 18000e5c0
void self_130(CDynLinkLibrary * p0) {
                    /* 0xe5c0  866   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AfxLockGlobals(0);
  __ext_CSimpleList_Remove((CSimpleList *)(*(int64_t *)(p0 + 0x38) + 0x2080),p0);
  __ext_AfxUnlockGlobals(0);
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CDynLinkLibrary * this, uint param_1)
// address 18000e610
void * param_1_124(CDynLinkLibrary * p0, uint32_t p1) {
  ~CDynLinkLibrary(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall InitialUpdateFrame(CFrameWnd * this, CDocument * param_1, int param_2)
// address 18000e650
void param_2_41(CFrameWnd * p0, CDocument * p1, int p2) {
  int64_t lVar1;
  int iVar2;
  CWnd *__ext_this_00;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint32_t uVar4;
  CWnd *__ext_pCVar5;
  
                    /* 0xe650  4212   */
  __ext_pCVar5 = (CWnd *)0x0;
  if (((*(int64_t *)(p0 + 0x108) == 0) &&
      (__ext_this_00 = __ext_CWnd_GetDescendantWindow(*(uint8_t **)(p0 + 0x40),0xe900,1),
      __ext_this_00 != (CWnd *)0x0)) &&
     (iVar2 = __ext_CObject_IsKindOf((CObject *)__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView)), iVar2 != 0)
     ) {
    __ext_SetActiveView(p0,(CView *)__ext_this_00,0);
    __ext_pCVar5 = __ext_this_00;
  }
  if (p2 != 0) {
    __ext_CWnd_SendMessageToDescendants(*(uint8_t **)(p0 + 0x40),0x364,0,0,1,1);
    if (__ext_pCVar5 != (CWnd *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,0,p0);
    }
    uVar4 = 0xffffffff;
    __ext_pAVar3 = AfxGetModuleState();
    lVar1 = *(int64_t *)(__ext_pAVar3 + 8);
    if ((lVar1 != 0) && (*(CFrameWnd **)(lVar1 + 0x40) == p0)) {
      uVar4 = *(uint32_t *)(lVar1 + 0xe0);
      *(uint32_t *)(lVar1 + 0xe0) = 0xffffffff;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar4);
    if (__ext_pCVar5 != (CWnd *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,1,__ext_pCVar5,__ext_pCVar5);
    }
  }
  if (p1 != (CDocument *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x1d0))(p0,1);
  return;
}
// void __thiscall SetActiveView(CFrameWnd * this, CView * param_1, int param_2)
// address 18000e880
void param_2_42(CFrameWnd * p0, CView * p1, int p2) {
  CView *__ext_pCVar1;
  
                    /* 0xe880  6202   */
  __ext_pCVar1 = *(CView **)(p0 + 0x108);
  if (((p1 != __ext_pCVar1) &&
      (((*(uint64_t *)(p0 + 0x108) = 0, __ext_pCVar1 == (CView *)0x0 ||
        ((*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,0,p1,__ext_pCVar1),
        *(int64_t *)(p0 + 0x108) == 0)) &&
       (*(CView **)(p0 + 0x108) = p1, p1 != (CView *)0x0)))) && (p2 != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1,p1,__ext_pCVar1);
  }
  return;
}
// int __thiscall IsKindOf(CObject * this, CRuntimeClass * param_1)
// address 18000e930
int param_1_125(CObject * p0, CRuntimeClass * p1) {
  int iVar1;
  CRuntimeClass *__ext_this_00;
  
                    /* 0xe930  4375   */
  __ext_this_00 = (CRuntimeClass *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CRuntimeClass_IsDerivedFrom(__ext_this_00,p1);
  return iVar1;
}
// int __thiscall IsDerivedFrom(CRuntimeClass * this, CRuntimeClass * param_1)
// address 18000e960
int param_1_126(CRuntimeClass * p0, CRuntimeClass * p1) {
  while( true ) {
    if (p0 == (CRuntimeClass *)0x0) {
      return 0;
    }
    if (p0 == p1) break;
    p0 = (CRuntimeClass *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return 1;
}
// void __thiscall InitialUpdateFrame(CDocTemplate * this, CFrameWnd * param_1, CDocument * param_2, int param_3)
// address 18000e9a0
void param_3_18(CDocTemplate * p0, CFrameWnd * p1, CDocument * p2, int p3) {
                    /* 0xe9a0  4211   */
  __ext_CFrameWnd_InitialUpdateFrame(p1,p2,p3);
  return;
}
// STUBBED: int __thiscall LoadAccelTable(CFrameWnd * this, ushort * param_1)
// address 18000ea90
int param_1_127(...) { return {}; }
// undefined __thiscall CPicturePropPageFactory(CPicturePropPageFactory * this, _GUID * param_1, CRuntimeClass * param_2, int param_3, ushort * param_4)
// address 18000eaf0
CPicturePropPageFactory * param_4_21(CPicturePropPageFactory * p0, uint8_t * p1, CRuntimeClass * p2, int p3, uint16_t * p4) {
                    /* 0xeaf0  533   */
  __ext_COleObjectFactory_COleObjectFactory((COleObjectFactory *)p0,p1,p2,p3,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CFontPropPageFactory(CFontPropPageFactory * this, _GUID * param_1, CRuntimeClass * param_2, int param_3, ushort * param_4)
// address 18000eb30
CFontPropPageFactory * param_4_22(CFontPropPageFactory * p0, uint8_t * p1, CRuntimeClass * p2, int p3, uint16_t * p4) {
                    /* 0xeb30  384   */
  __ext_COleObjectFactory_COleObjectFactory((COleObjectFactory *)p0,p1,p2,p3,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CColorPropPageFactory(CColorPropPageFactory * this, _GUID * param_1, CRuntimeClass * param_2, int param_3, ushort * param_4)
// address 18000eb70
CColorPropPageFactory * param_4_23(CColorPropPageFactory * p0, uint8_t * p1, CRuntimeClass * p2, int p3, uint16_t * p4) {
                    /* 0xeb70  316   */
  __ext_COleObjectFactory_COleObjectFactory((COleObjectFactory *)p0,p1,p2,p3,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CCtrlView(CCtrlView * this, ushort * param_1, ulong param_2)
// address 18000ebb0
CCtrlView * param_2_43(CCtrlView * p0, uint16_t * p1, uint32_t p2) {
                    /* 0xebb0  328   */
  __ext_CView_CView((CView *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x88) = __ext__afxPchNil;
  __ext_CString_operator=((CString *)(p0 + 0x88),p1);
  *(uint32_t *)(p0 + 0x90) = p2;
  return p0;
}
// int __thiscall LoadFrame(CFrameWnd * this, uint param_1, ulong param_2, CWnd * param_3, CCreateContext * param_4)
// address 18000ed40
int param_4_24(CFrameWnd * p0, uint32_t p1, uint32_t p2, CWnd * p3, CCreateContext * p4) {
  int iVar1;
  uint16_t *__ext_puVar2;
  void * __ext_pHVar3;
  int iVar4;
  uint32_t __ext_in_register_00000084;
  uint16_t *local_res8;
  
                    /* 0xed40  4461   */
  *(uint32_t *)(p0 + 0xfc) = p1;
  local_res8 = (uint16_t *)__ext__afxPchNil;
  iVar1 = __ext__LoadStringW_CString__QEAAHI_Z
                    ((void *)&local_res8,p1,(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),
                     (int)p3);
  iVar4 = 0;
  if (iVar1 != 0) {
    __ext_AfxExtractSubString((CString *)(p0 + 0x130),local_res8,0,10);
  }
  __ext_AfxEndDeferRegisterClass(8);
  __ext_puVar2 = __ext_GetIconWndClass(p0,p2,p1);
  iVar1 = __ext_Create(p0,__ext_puVar2,*(uint16_t **)(p0 + 0x130),p2,(tagRECT *)__mk_addr_of(__ext_rectDefault),p3,
                 (uint16_t *)(uint64_t)(p1 & 0xffff),0,p4);
  if (iVar1 != 0) {
    __ext_pHVar3 = __ext_GetMenu(*(void * *)(p0 + 0x40));
    *(void * *)(p0 + 0x88) = __ext_pHVar3;
    __ext_LoadAccelTable(p0,(uint16_t *)(uint64_t)(p1 & 0xffff));
    if (p4 == (CCreateContext *)0x0) {
      __ext_CWnd_SendMessageToDescendants(*(uint8_t **)(p0 + 0x40),0x364,0,0,1,1);
    }
    iVar4 = 1;
  }
  __ext_CString_CString((CString *)&local_res8);
  return iVar4;
}
// int __thiscall CreateEx(CWnd * this, ulong param_1, ushort * param_2, ushort * param_3, ulong param_4, tagRECT * param_5, CWnd * param_6, uint param_7, void * param_8)
// address 18000ee80
int param_8_2(CWnd * p0, uint32_t p1, uint16_t * p2, uint16_t * p3, uint32_t p4, tagRECT * p5, CWnd * p6, uint32_t p7, void * p8) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  
                    /* 0xee80  2177   */
  __ext_pHVar2 = (uint8_t *)0x0;
  if (p6 != (CWnd *)0x0) {
    __ext_pHVar2 = *(uint8_t **)(p6 + 0x40);
  }
  iVar1 = __ext_CreateEx(p0,p1,p2,p3,p4,p5->left,p5->top,
                   p5->right - p5->left,p5->bottom - p5->top,__ext_pHVar2,
                   (uint8_t *)(uint64_t)p7,p8);
  return iVar1;
}
// HMENU__ * __thiscall Detach(CMenu * this)
// address 18000ef40
uint8_t * self_131(CMenu * p0) {
  uint8_t *__ext_pHVar1;
  CHandleMap *__ext_this_00;
  
                    /* 0xef40  2466   */
  __ext_pHVar1 = *(uint8_t **)(p0 + 8);
  if (__ext_pHVar1 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_afxMapHMENU(0);
    if (__ext_this_00 != (CHandleMap *)0x0) {
      __ext_CMapPtrToPtr_RemoveKey((CMapPtrToPtr *)__ext_this_00,*(void **)(p0 + 8));
    }
  }
  *(uint64_t *)(p0 + 8) = 0;
  return __ext_pHVar1;
}
// STUBBED: int __thiscall Attach(CMenu * this, HMENU__ * param_1)
// address 18000ef90
int param_1_128(...) { return {}; }
// void __thiscall ~CTempImageList(CTempImageList * this)
// address 18000efe0
void self_132(CTempImageList * p0) {
                    /* 0xefe0  1047   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CImageList_CImageList((CImageList *)p0);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 18000f000
CObject * CTempImageList_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0xf000  2247   */
  __ext_pCVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  if (__ext_pCVar1 != (CObject *)0x0) {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
  }
  return __ext_pCVar1;
}
// void * __thiscall `vector_deleting_destructor'(CTempImageList * this, uint param_1)
// address 18000f040
void * param_1_129(CTempImageList * p0, uint32_t p1) {
  ~CTempImageList(p0);
  if ((p1 & 1) != 0) {
    __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  }
  return p0;
}
// void __thiscall OnUpdateFrameMenu(CMDIChildWnd * this, int param_1, CWnd * param_2, HMENU__ * param_3)
// address 18000f080
void param_3_19(CMDIChildWnd * p0, int p1, CWnd * p2, uint8_t * p3) {
  CMDIFrameWnd *__ext_pCVar1;
  int64_t lVar2;
  int64_t __ext_lParam;
  uint32_t __ext_Msg;
  
                    /* 0xf080  5522   */
  __ext_pCVar1 = __ext_GetMDIFrame(p0);
  if (p3 == (uint8_t *)0x0) {
    if (p1 != 0) {
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if (lVar2 != 0) {
        p3 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2);
        if (p3 != (uint8_t *)0x0) goto LAB_18000f0ef;
      }
    }
    p3 = *(uint8_t **)(p0 + 0x150);
    if (p3 != (uint8_t *)0x0) goto LAB_18000f0ef;
LAB_18000f14d:
    __ext_lParam = 0;
    __ext_Msg = 0x234;
    p3 = (uint8_t *)0x0;
  }
  else {
LAB_18000f0ef:
    if (p1 == 0) {
      if ((p3 == (uint8_t *)0x0) || (p2 != (CWnd *)0x0)) goto LAB_18000f14d;
      p3 = *(uint8_t **)(__ext_pCVar1 + 0x88);
      __ext_lParam = 0;
    }
    else {
      __ext_lParam = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,p3);
    }
    __ext_Msg = 0x230;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000f135. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x150),__ext_Msg,(uint64_t)p3,__ext_lParam);
  return;
}
// int __thiscall DestroyWindow(CMDIChildWnd * this)
// address 18000f2b0
int self_133(CMDIChildWnd * p0) {
  void * hWnd;
  uint32_t uVar1;
  int32_t __ext_dwNewLong;
  uint8_t __ext_BVar2;
  int iVar3;
  CMDIFrameWnd *__ext_pCVar4;
  
                    /* 0xf2b0  2456   */
  if (*(int64_t *)(p0 + 0x40) == 0) {
    iVar3 = 0;
  }
  else {
    __ext_pCVar4 = __ext_GetMDIFrame(p0);
    hWnd = *(void * *)(__ext_pCVar4 + 0x40);
    uVar1 = __ext_GetWindowLongW(hWnd,-0x10);
    __ext_dwNewLong = __ext_SetWindowLongW(hWnd,-0x10,uVar1 & 0xffff7fff);
    __ext_MDIDestroy(p0);
    __ext_BVar2 = __ext_IsWindow(hWnd);
    if (__ext_BVar2 != 0) {
      __ext_SetWindowLongW(hWnd,-0x10,__ext_dwNewLong);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,1);
    }
    iVar3 = 1;
  }
  return iVar3;
}
// void __thiscall MDIDestroy(CMDIChildWnd * this)
// address 18000f380
void self_134(CMDIChildWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xf380  4538   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000f3b6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x221,*(uint64_t *)(p0 + 0x40),0);
  return;
}
// int __thiscall PreCreateWindow(CTreeView * this, tagCREATESTRUCTW * param_1)
// address 18000f3d0
int param_1_130(CTreeView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
  *(uint64_t *)(p1 + 0x40) = *(uint64_t *)(p0 + 0x88);
  __ext_AfxEndDeferRegisterClass(0x10);
  __ext_AfxEndDeferRegisterClass(0x3c000);
  if ((*(uint32_t *)(p1 + 0x30) | 0x800000) == 0x50800000) {
    *(uint32_t *)(p1 + 0x30) = (*(uint32_t *)(p1 + 0x30) | 0xff7fffff) & *(uint32_t *)(p0 + 0x90);
  }
  iVar1 = __ext_CView_PreCreateWindow((CView *)p0,p1);
  return iVar1;
}
// int __thiscall LoadFrame(CMDIChildWnd * this, uint param_1, ulong param_2, CWnd * param_3, CCreateContext * param_4)
// address 18000f3e0
int param_4_25(CMDIChildWnd * p0, uint32_t p1, uint32_t p2, CWnd * p3, CCreateContext * p4) {
  int64_t lVar1;
  CCreateContext *__ext_pCVar2;
  int iVar3;
  uint16_t *__ext_puVar4;
  CCreateContext *__ext_pCVar5;
  uint32_t __ext_in_register_00000084;
  uint16_t *local_res8;
  
  __ext_pCVar2 = p4;
                    /* 0xf3e0  4462   */
  *(uint32_t *)(p0 + 0xfc) = p1;
  if ((p4 != (CCreateContext *)0x0) && (lVar1 = *(int64_t *)(p4 + 0x10), lVar1 != 0)) {
    *(uint64_t *)(p0 + 0x150) = *(uint64_t *)(lVar1 + 0xc0);
    *(uint64_t *)(p0 + 0x90) = *(uint64_t *)(lVar1 + 200);
  }
  __ext_pCVar5 = (CCreateContext *)__ext__afxPchNil;
  local_res8 = (uint16_t *)__ext__afxPchNil;
  p4 = (CCreateContext *)__ext__afxPchNil;
  iVar3 = __ext__LoadStringW_CString__QEAAHI_Z
                    ((void *)&local_res8,p1,(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),
                     (int)p3);
  if (iVar3 != 0) {
    __ext_AfxExtractSubString((CString *)&p4,local_res8,0,10);
    __ext_pCVar5 = p4;
  }
  __ext_puVar4 = __ext_CFrameWnd_GetIconWndClass((CFrameWnd *)p0,p2 | 0x40000000,p1);
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,__ext_puVar4,__ext_pCVar5,p2 | 0x40000000,__mk_addr_of(__ext_CFrameWnd_rectDefault),p3,__ext_pCVar2)
  ;
  __ext_CString_CString((CString *)&p4);
  __ext_CString_CString((CString *)&local_res8);
  return (uint32_t)(iVar3 != 0);
}
// void __thiscall ~CPicturePropPageFactory(CPicturePropPageFactory * this)
// address 18000f530
void self_135(CPicturePropPageFactory * p0) {
  int iVar1;
  int64_t lVar2;
  
  *(uint8_t ***)p0 = __ext_COleObjectFactory_vftable;
  if (*(int64_t *)(p0 + 0x38) != 0) {
    __ext_COleObjectFactory_Revoke((COleObjectFactory *)p0);
    lVar2 = *(int64_t *)(p0 + 0x38);
    __ext_AfxLockGlobals(0);
    iVar1 = __ext_CSimpleList_Remove((CSimpleList *)(lVar2 + 0x50),p0);
    __ext_AfxUnlockGlobals(0);
    if (iVar1 == 0) {
      __ext_AfxLockGlobals(0);
      for (lVar2 = *(int64_t *)(lVar2 + 0x2080); lVar2 != 0; lVar2 = *(int64_t *)(lVar2 + 0x78)) {
        iVar1 = __ext_CSimpleList_Remove((CSimpleList *)(lVar2 + 0x60),p0);
        if (iVar1 != 0) break;
      }
      __ext_AfxUnlockGlobals(0);
    }
  }
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// int __thiscall LoadFrame(CMDIFrameWnd * this, uint param_1, ulong param_2, CWnd * param_3, CCreateContext * param_4)
// address 18000f540
int param_4_26(CMDIFrameWnd * p0, uint32_t p1, uint32_t p2, CWnd * p3, CCreateContext * p4) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0xf540  4463   */
  iVar1 = __ext_CFrameWnd_LoadFrame((CFrameWnd *)p0,p1,p2,p3,p4);
  if (iVar1 != 0) {
    __ext_pHVar2 = __ext_GetMenu(*(void * *)(p0 + 0x40));
    *(void * *)(p0 + 0x88) = __ext_pHVar2;
  }
  return (uint32_t)(iVar1 != 0);
}
// undefined __thiscall CODBCFieldInfo(CODBCFieldInfo * this)
// address 18000f960
CODBCFieldInfo * self_136(CODBCFieldInfo * p0) {
                    /* 0xf960  447  
                       0xf960  626  
                       0xf960  731   */
  *(uint8_t **)p0 = __ext__afxPchNil;
  return p0;
}
// __int64 __thiscall WindowProc(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 18000f980
int64_t param_3_21(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int iVar1;
  int64_t local_res8;
  int64_t *__ext_p_Var2;
  
                    /* 0xf980  6812   */
  __ext_p_Var2 = &local_res8;
  local_res8 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (iVar1 == 0) {
    local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,p3,__ext_p_Var2);
  }
  return local_res8;
}
// __int64 __thiscall DefWindowProcW(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 18000fa10
int64_t param_3_22(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext_LVar1;
  int64_t *__ext_plVar2;
  WNDPROC __ext_lpPrevWndFunc;
  void * hWnd;
  
                    /* 0xfa10  2399   */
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
// int __thiscall Run(CWinThread * this)
// address 18000fae0
int self_138(CWinThread * p0) {
  uint8_t bVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  
                    /* 0xfae0  6054   */
  bVar1 = true;
  do {
    if (bVar1) {
      do {
        __ext_BVar2 = __ext_PeekMessageW((LPMSG)(p0 + 0x68),(void *)0x0,0,0,0);
        if (__ext_BVar2 != 0) goto LAB_18000fb4f;
        iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      } while (iVar3 != 0);
      bVar1 = false;
    }
LAB_18000fb4f:
    do {
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if (iVar3 == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
        iVar3 = (**(code_t **)(*(int64_t *)p0 + 0xe0))(p0);
        return iVar3;
      }
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (iVar3 != 0) {
        bVar1 = true;
      }
      __ext_BVar2 = __ext_PeekMessageW((LPMSG)(p0 + 0x68),(void *)0x0,0,0,0);
    } while (__ext_BVar2 != 0);
  } while( true );
}
// AFX_MSGMAP * __thiscall _GetBaseMessageMap(CDocument * this)
// address 18000fbe0
AFX_MSGMAP * self_139(CDocument * p0) {
                    /* 0xfbe0  3484   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_CCmdTarget_messageMap);
}
// int __thiscall PumpMessage(CWinThread * this)
// address 18000fbf0
int self_140(CWinThread * p0) {
  LPMSG lpMsg;
  uint8_t __ext_BVar1;
  int iVar2;
  
                    /* 0xfbf0  5730   */
  lpMsg = (LPMSG)(p0 + 0x68);
  __ext_BVar1 = __ext_GetMessageW(lpMsg,(void *)0x0,0,0);
  if (__ext_BVar1 == 0) {
    iVar2 = 0;
  }
  else {
    if (*(int *)(p0 + 0x70) != 0x36a) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,lpMsg);
      if (iVar2 == 0) {
        __ext_TranslateMessage(lpMsg);
        __ext_DispatchMessageW(lpMsg);
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}
// void __thiscall OnIdle(CDocTemplate * this)
// address 18000fc80
void self_141(CDocTemplate * p0) {
  uint64_t uVar1;
  int64_t local_res8 [4];
  
                    /* 0xfc80  5062   */
  local_res8[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  while (local_res8[0] != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
  }
  return;
}
// int __thiscall IsIdleMessage(CWinThread * this, tagMSG * param_1)
// address 18000fcf0
int param_1_131(CWinThread * p0, tagMSG * p1) {
  uint32_t __ext_UVar1;
  POINT __ext_PVar2;
  
                    /* 0xfcf0  4368   */
  __ext_UVar1 = p1->message;
  if (__ext_UVar1 != 0xf) {
    if (__ext_UVar1 != 0x200) {
      if (__ext_UVar1 == 0x118) {
        return 0;
      }
      if (__ext_UVar1 != 0xa0) {
        return 1;
      }
    }
    __ext_PVar2 = p1->pt;
    if (((*(int *)(p0 + 0xb8) != __ext_PVar2.x) || (*(int *)(p0 + 0xbc) != __ext_PVar2.y)) ||
       (__ext_UVar1 != *(uint32_t *)(p0 + 0xc0))) {
      *(POINT *)(p0 + 0xb8) = __ext_PVar2;
      *(uint32_t *)(p0 + 0xc0) = p1->message;
      return 1;
    }
  }
  return 0;
}
// void __cdecl FreeData(CStringData * param_1)
// address 18000fdf0
void param_1_132(CStringData * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000fdf0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0xfdf0  1083  
                       0xfdf0  2874  
                       0xfdf0  6887   */
  __ext_free(p0);
  return;
}
// AFX_MSGMAP * __thiscall _GetBaseMessageMap(CToolBarCtrl * this)
// address 18000fe10
AFX_MSGMAP * self_144(CToolBarCtrl * p0) {
                    /* 0xfe10  3535   */
  return __mk_addr_of(__ext_CWnd_messageMap);
}
// int __thiscall CheckAutoCenter(CWnd * this)
// address 18000fe20
int self_145(CWnd * p0) {
                    /* 0xfe20  1778  
                       0xfe20  2637  
                       0xfe20  4214  
                       0xfe20  4320  
                       0xfe20  4346  
                       0xfe20  4364  
                       0xfe20  4371  
                       0xfe20  4815  
                       0xfe20  4816  
                       0xfe20  4820  
                       0xfe20  4954  
                       0xfe20  5033  
                       0xfe20  5199  
                       0xfe20  5288  
                       0xfe20  5304  
                       0xfe20  5584  
                       0xfe20  5856  
                       0xfe20  6104  
                       0xfe20  6726  
                       0xfe20  6735  
                       0xfe20  6748  
                       0xfe20  6800   */
  return 1;
}
// __POSITION * __thiscall GetFirstViewPosition(CDocument * this)
// address 18000fe30
uint8_t * self_146(CDocument * p0) {
                    /* 0xfe30  3282   */
  return *(uint8_t **)(p0 + 0x60);
}
// __POSITION * __thiscall GetFirstDocTemplatePosition(CDocManager * this)
// address 18000fe40
uint8_t * self_147(CDocManager * p0) {
                    /* 0xfe40  1241  
                       0xfe40  2965  
                       0xfe40  3063  
                       0xfe40  3279  
                       0xfe40  3972  
                       0xfe40  3973  
                       0xfe40  3975  
                       0xfe40  3977  
                       0xfe40  3978  
                       0xfe40  3979  
                       0xfe40  3980  
                       0xfe40  4021  
                       0xfe40  4022  
                       0xfe40  4023   */
  return *(uint8_t **)(p0 + 0x10);
}
// CAssoc * __thiscall NewAssoc(CMapWordToPtr * this)
// address 18000fec0
CAssoc * self_148(CMapWordToPtr * p0) {
  CAssoc *__ext_pCVar1;
  uint64_t uVar2;
  CPlex *__ext_pCVar3;
  int iVar4;
  
                    /* 0xfec0  4640   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar3 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x18);
    iVar4 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar3 = __ext_pCVar3 + (int64_t)iVar4 * 0x18 + 0x10;
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar3;
      __ext_pCVar3 = __ext_pCVar3 + -0x18;
    }
  }
  __ext_pCVar1 = *(CAssoc **)(p0 + 0x20);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar2 = *(uint64_t *)__ext_pCVar1;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint64_t *)(p0 + 0x20) = uVar2;
  *(uint16_t *)(__ext_pCVar1 + 8) = 0;
  *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  return __ext_pCVar1;
}
// int __thiscall Lookup(CMapWordToPtr * this, ushort param_1, void * * param_2)
// address 18000ff50
int param_2_44(CMapWordToPtr * p0, uint16_t p1, void ** p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0xff50  4506   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    *p2 = *(void **)(__ext_pCVar1 + 0x10);
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}
// CAssoc * __thiscall GetAssocAt(CMapWordToPtr * this, ushort param_1, uint * param_2)
// address 18000ff90
CAssoc * param_2_45(CMapWordToPtr * p0, uint16_t p1, uint32_t * p2) {
  uint64_t uVar1;
  CAssoc *__ext_pCVar2;
  
                    /* 0xff90  2946   */
  uVar1 = (uint64_t)(p1 >> 4) % (uint64_t)*(uint32_t *)(p0 + 0x10);
  *p2 = (uint32_t)uVar1;
  if (*(int64_t *)(p0 + 8) != 0) {
    for (__ext_pCVar2 = *(CAssoc **)(*(int64_t *)(p0 + 8) + uVar1 * 8); __ext_pCVar2 != (CAssoc *)0x0;
        __ext_pCVar2 = *(CAssoc **)__ext_pCVar2) {
      if (*(uint16_t *)(__ext_pCVar2 + 8) == p1) {
        return __ext_pCVar2;
      }
    }
  }
  return (CAssoc *)0x0;
}
// CView * __thiscall GetActiveView(CFrameWnd * this)
// address 180010240
CView * self_149(CFrameWnd * p0) {
                    /* 0x10240  2925  
                       0x10240  3338   */
  return *(CView **)(p0 + 0x108);
}
// int __thiscall ReverseFind(CString * this, ushort param_1)
// address 180010250
int param_1_134(CString * p0, uint16_t p1) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  
                    /* 0x10250  6021   */
  __ext_pwVar2 = __ext_wcsrchr(*(uint16_t **)p0,p1);
  if (__ext_pwVar2 == (uint16_t *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (int)((int64_t)__ext_pwVar2 - *(int64_t *)p0 >> 1);
  }
  return iVar1;
}
// CDocument * __thiscall GetActiveDocument(CFrameWnd * this)
// address 180010370
CDocument * self_152(CFrameWnd * p0) {
                    /* 0x10370  2919   */
  if (*(int64_t *)(p0 + 0x108) == 0) {
    return (CDocument *)0x0;
  }
  return *(CDocument **)(*(int64_t *)(p0 + 0x108) + 0x80);
}
// void __thiscall UpdateAllViews(CDocument * this, CView * param_1, __int64 param_2, CObject * param_3)
// address 180010390
void param_3_24(CDocument * p0, CView * p1, int64_t p2, CObject * p3) {
  CView *__ext_pCVar1;
  int64_t local_res8;
  
                    /* 0x10390  6762   */
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  while (local_res8 != 0) {
    __ext_pCVar1 = (CView *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    if (__ext_pCVar1 != p1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,p1,p2,p3);
    }
  }
  return;
}
// AFX_MODULE_STATE * __cdecl AfxSetModuleState(AFX_MODULE_STATE * param_1)
// address 180010650
AFX_MODULE_STATE * param_1_135(AFX_MODULE_STATE * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  uint8_t *__ext_p_Var2;
  
                    /* 0x10650  1544   */
  __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  __ext_pAVar1 = *(AFX_MODULE_STATE **)(__ext_p_Var2 + 8);
  *(AFX_MODULE_STATE **)(__ext_p_Var2 + 8) = p0;
  return __ext_pAVar1;
}
// void __cdecl AfxTlsRelease(void)
// address 1800106e0
void AfxTlsRelease(void) {
                    /* 0x106e0  1571   */
  if (((__ext__afxTlsRef == 0) || (__ext__afxTlsRef = __ext__afxTlsRef + -1, __ext__afxTlsRef == 0)) &&
     (__ext__afxThreadData != (CThreadSlotData *)0x0)) {
    __ext_CThreadSlotData_CThreadSlotData(__ext__afxThreadData);
    __ext__afxThreadData = (CThreadSlotData *)0x0;
  }
  return;
}
// void __thiscall ~CThreadSlotData(CThreadSlotData * this)
// address 180010720
void self_153(CThreadSlotData * p0) {
  CThreadData *__ext_pCVar1;
  CThreadData *__ext_pCVar2;
  HGLOBAL __ext_hMem;
  
                    /* 0x10720  1052   */
  __ext_pCVar2 = *(CThreadData **)(p0 + 0x18);
  while (__ext_pCVar2 != (CThreadData *)0x0) {
    __ext_pCVar1 = *(CThreadData **)(__ext_pCVar2 + 8);
    __ext_DeleteValues(p0,__ext_pCVar2,(uint8_t *)0x0);
    __ext_pCVar2 = __ext_pCVar1;
  }
  if (*(int *)p0 != -1) {
    __ext_TlsFree(*(uint32_t *)p0);
  }
  if ((*(void * *)(p0 + 0x10) != (void *)0x0) &&
     (__ext_hMem = __ext_GlobalHandle(*(void * *)(p0 + 0x10)), __ext_hMem != (HGLOBAL)0x0)) {
    __ext_GlobalUnlock(__ext_hMem);
    __ext_GlobalFree(__ext_hMem);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800107a9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_DeleteCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  return;
}
// STUBBED: void __cdecl AfxCriticalTerm(void)
// address 1800107c0
void AfxCriticalTerm(...) { }
// __int64 __thiscall DefWindowProcW(CMDIFrameWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 180010aa0
int64_t param_3_26(CMDIFrameWnd * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext_LVar1;
  
                    /* 0x10aa0  2397   */
  __ext_LVar1 = __ext_DefFrameProcW(*(void * *)(p0 + 0x40),*(void * *)(p0 + 0x150),p1,p2,p3);
  return __ext_LVar1;
}
// undefined __thiscall AUX_DATA(AUX_DATA * this)
// address 180010bd4
AUX_DATA * self_154(AUX_DATA * p0) {
  uint32_t __ext_DVar1;
  AUX_DATA *__ext_this_00;
  
  __ext_DVar1 = __ext_GetVersion();
  __ext_DAT_18014937c = 0;
  __ext_DAT_180149378 = (__ext_DVar1 & 0xff) * 0x100 + (__ext_DVar1 >> 8 & 0xff);
  __ext_DAT_180149380 = (uint32_t)(3 < (uint8_t)__ext_DVar1);
  __ext_this_00 = (AUX_DATA *)(uint64_t)__ext_DAT_180149380;
  __ext_DAT_18014938c = 0;
  __ext_DAT_180149384 = 1 - __ext_DAT_180149380;
  __ext_DAT_180149388 = __ext_DAT_180149380;
  if (3 < (uint8_t)__ext_DVar1) {
    __ext_DVar1 = __ext_GetProcessVersion(0);
    __ext_this_00 = (AUX_DATA *)(uint64_t)(0x3ffff < __ext_DVar1);
    __ext_DAT_18014938c = (uint32_t)(0x3ffff < __ext_DVar1);
  }
  __ext_UpdateSysMetrics(__ext_this_00);
  __ext_DAT_180149328 = 0;
  __ext_UpdateSysColors(__ext_this_00);
  __ext_DAT_180149348 = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f02);
  __ext_DAT_180149350 = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
  __ext_DAT_180149370 = 0;
  __ext_DAT_180149310 = (__ext_DAT_180149380 != 0) + 1;
  __ext_DAT_180149358 = 0;
  __ext_DAT_180149314 = __ext_DAT_180149310;
  return __mk_addr_of(__ext_afxData);
}
// void __thiscall UpdateSysColors(AUX_DATA * this)
// address 180010cd0
void self_155(AUX_DATA * p0) {
  __ext_DAT_180149330 = __ext_GetSysColor(0xf);
  __ext_DAT_180149334 = __ext_GetSysColor(0x10);
  __ext_DAT_180149338 = __ext_GetSysColor(0x14);
  __ext_DAT_18014933c = __ext_GetSysColor(0x12);
  __ext_DAT_180149340 = __ext_GetSysColor(6);
  __ext_DAT_180149328 = __ext_GetSysColorBrush(0xf);
  __ext__DAT_180149320 = __ext_GetSysColorBrush(6);
  return;
}
// void __thiscall UpdateSysMetrics(AUX_DATA * this)
// address 180010d84
void self_156(AUX_DATA * p0) {
  void * hdc;
  
  __ext__DAT_180149308 = __ext_GetSystemMetrics(0xb);
  __ext__DAT_18014930c = __ext_GetSystemMetrics(0xc);
  if (__ext_DAT_18014938c == 0) {
    AfxEnableWin31Compatibility();
  }
  else {
    AfxEnableWin40Compatibility();
  }
  hdc = __ext_GetDC((void *)0x0);
  __ext_DAT_180149318 = __ext_GetDeviceCaps(hdc,0x58);
  __ext_DAT_18014931c = __ext_GetDeviceCaps(hdc,0x5a);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180010e15. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_ReleaseDC((void *)0x0,hdc);
  return;
}
// void __cdecl AfxEnableWin40Compatibility(void)
// address 180010e30
void AfxEnableWin40Compatibility(void) {
  int iVar1;
  
                    /* 0x10e30  1432   */
  if (__ext_DAT_180149380 != 0) {
    __ext__afxData = __ext_GetSystemMetrics(2);
    __ext__afxData = __ext__afxData + 1;
    iVar1 = __ext_GetSystemMetrics(3);
    __ext_DAT_180149304 = iVar1 + 1;
    __ext_DAT_18014938c = 1;
  }
  return;
}
// __uint64 __thiscall GetItemData(CTreeCtrl * this, _TREEITEM * param_1)
// address 180010e90
uint64_t param_1_136(CTreeCtrl * p0, uint8_t * p1) {
  uint32_t local_48 [2];
  uint8_t *local_40;
  uint64_t local_18;
  
                    /* 0x10e90  3397   */
  local_48[0] = 4;
  local_40 = p1;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113e,0,(int64_t)local_48);
  return local_18;
}
// void __cdecl AfxSetWindowText(HWND__ * param_1, ushort * param_2)
// address 180010ed0
void param_2_47(uint8_t * p0, uint16_t * p1) {
  uint16_t __ext_WVar1;
  uint16_t __ext_WVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint16_t *__ext_pWVar5;
  int64_t lVar6;
  uint8_t __ext_auStack_238 [32];
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0x10ed0  1548   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_238;
  uVar3 = __ext_lstrlenW((uint16_t *)p1);
  if ((uVar3 < 0x101) && (uVar4 = __ext_GetWindowTextW(p0,local_218,0x100), uVar4 == uVar3)) {
    __ext_pWVar5 = local_218;
    lVar6 = (int64_t)p1 - (int64_t)__ext_pWVar5;
    do {
      __ext_WVar1 = *__ext_pWVar5;
      __ext_WVar2 = *(uint16_t *)((int64_t)__ext_pWVar5 + lVar6);
      if (__ext_WVar1 != __ext_WVar2) break;
      __ext_pWVar5 = __ext_pWVar5 + 1;
    } while (__ext_WVar2 != L'\0');
    if (__ext_WVar1 == __ext_WVar2) {
      return;
    }
  }
  __ext_SetWindowTextW(p0,(uint16_t *)p1);
  return;
}
// void __thiscall SetFontNotifySink(CFontHolder * this, IPropertyNotifySink * param_1)
// address 180010fa0
void param_1_137(CFontHolder * p0, IPropertyNotifySink * p1) {
                    /* 0x10fa0  6228  
                       0x10fa0  6355   */
  *(IPropertyNotifySink **)(p0 + 0x10) = p1;
  return;
}
// undefined __thiscall CFixedAlloc(CFixedAlloc * this, uint param_1, uint param_2)
// address 1800110e0
CFixedAlloc * param_2_48(CFixedAlloc * p0, uint32_t p1, uint32_t p2) {
  uint32_t uVar1;
  
                    /* 0x110e0  377   */
  uVar1 = 8;
  if (7 < p1) {
    uVar1 = p1;
  }
  *(uint32_t *)p0 = uVar1;
  uVar1 = 0x40;
  if (1 < p2) {
    uVar1 = p2;
  }
  *(uint32_t *)(p0 + 4) = uVar1;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  __ext_InitializeCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
  return p0;
}
// void __thiscall OnUpdate(CView * this, CView * param_1, __int64 param_2, CObject * param_3)
// address 180011160
void param_3_29(CView * p0, CView * p1, int64_t p2, CObject * p3) {
                    /* 0x11160  5496   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001116a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  return;
}
// int __thiscall OnNcActivate(CFrameWnd * this, int param_1)
// address 180011180
int param_1_138(CFrameWnd * p0, int p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint32_t uVar3;
  
                    /* 0x11180  5175   */
  uVar3 = 1;
  if (((uint8_t)p0[0x50] & 0x20) == 0) {
    uVar3 = p1;
  }
  __ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)p0);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,0x86,(int64_t)(int)(-(uint32_t)(__ext_BVar1 != 0) & uVar3),0);
  return iVar2;
}
// _func__int64_HWND___ptr_uint___uint64__int64 * * __thiscall GetSuperWndProcAddr(CWnd * this)
// address 180011210
uint8_t ** self_159(CWnd * p0) {
                    /* 0x11210  3404  
                       0x11210  4017   */
  return (uint8_t **)(p0 + 0x58);
}
// void __thiscall ~CToolBarCtrl(CToolBarCtrl * this)
// address 1800112a0
void self_161(CToolBarCtrl * p0) {
                    /* 0x112a0  1054   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CProgressCtrl(CProgressCtrl * this)
// address 1800112e0
void self_162(CProgressCtrl * p0) {
                    /* 0x112e0  996   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CHeaderCtrl(CHeaderCtrl * this)
// address 180011320
void self_163(CHeaderCtrl * p0) {
                    /* 0x11320  899   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CStatic(CStatic * this)
// address 180011360
void self_164(CStatic * p0) {
                    /* 0x11360  1035   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// int __thiscall OnCreate(CMDIChildWnd * this, tagCREATESTRUCTW * param_1)
// address 180011420
int param_1_139(CMDIChildWnd * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
                    /* 0x11420  4807   */
  iVar1 = __ext_CFrameWnd_OnCreateHelper
                    ((CFrameWnd *)p0,p1,*(CCreateContext **)(*(int64_t *)p1 + 0x30));
  return iVar1;
}
// int __thiscall OnCreate(CFrameWnd * this, tagCREATESTRUCTW * param_1)
// address 180011440
int param_1_140(CFrameWnd * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
                    /* 0x11440  4806   */
  iVar1 = __ext_OnCreateHelper(p0,p1,*(CCreateContext **)p1);
  return iVar1;
}
// int __thiscall OnCreateHelper(CFrameWnd * this, tagCREATESTRUCTW * param_1, CCreateContext * param_2)
// address 180011450
int param_2_49(CFrameWnd * p0, tagCREATESTRUCTW * p1, CCreateContext * p2) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x11450  4821   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if (((int)__ext__Var2 == -1) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2), iVar1 == 0)) {
    return -1;
  }
  __ext_PostMessageW(*(void * *)(p0 + 0x40),0x362,0xe001,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  return 0;
}
// undefined __thiscall OLE_DATA(OLE_DATA * this)
// address 1800114e4
OLE_DATA * self_165(OLE_DATA * p0) {
  __ext___oleData = __ext_RegisterClipboardFormatW(L"Native");
  __ext_DAT_18014c8bc = __ext_RegisterClipboardFormatW(L"OwnerLink");
  __ext_DAT_18014c8c0 = __ext_RegisterClipboardFormatW(L"ObjectLink");
  __ext_DAT_18014c8c4 = __ext_RegisterClipboardFormatW(L"Embedded Object");
  __ext_DAT_18014c8c8 = __ext_RegisterClipboardFormatW(L"Embed Source");
  __ext__DAT_18014c8cc = __ext_RegisterClipboardFormatW(L"Link Source");
  __ext__DAT_18014c8d0 = __ext_RegisterClipboardFormatW(L"Object Descriptor");
  __ext__DAT_18014c8d4 = __ext_RegisterClipboardFormatW(L"Link Source Descriptor");
  __ext_DAT_18014c8d8 = __ext_RegisterClipboardFormatW(L"FileName");
  __ext_DAT_18014c8dc = __ext_RegisterClipboardFormatW(L"FileNameW");
  __ext_DAT_18014c8e0 = __ext_RegisterClipboardFormatW(L"Rich Text Format");
  __ext_DAT_18014c8e4 = __ext_RegisterClipboardFormatW(L"RichEdit Text and Objects");
  return __mk_addr_of(__ext__oleData);
}
// __int64 __thiscall DefWindowProcW(CMDIChildWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 180011680
int64_t param_3_30(CMDIChildWnd * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext__Var1;
  
                    /* 0x11680  2396   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180011684. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext__Var1 = __ext_DefMDIChildProcW(*(uint64_t *)(p0 + 0x40));
  return __ext__Var1;
}
// HMENU__ * __thiscall GetWindowMenuPopup(CMDIFrameWnd * this, HMENU__ * param_1)
// address 1800116a0
uint8_t * param_1_141(CMDIFrameWnd * p0, uint8_t * p1) {
  int __ext_nPos;
  int iVar1;
  uint32_t __ext_UVar2;
  void * __ext_hMenu;
  int __ext_nPos_00;
  
                    /* 0x116a0  4122   */
  if (p1 != (uint8_t *)0x0) {
    __ext_nPos = __ext_GetMenuItemCount(p1);
    while (__ext_nPos != 0) {
      __ext_nPos = __ext_nPos + -1;
      __ext_hMenu = __ext_GetSubMenu(p1,__ext_nPos);
      if (__ext_hMenu != (void *)0x0) {
        iVar1 = __ext_GetMenuItemCount(__ext_hMenu);
        __ext_nPos_00 = 0;
        if (0 < iVar1) {
          do {
            __ext_UVar2 = __ext_GetMenuItemID(__ext_hMenu,__ext_nPos_00);
            if (__ext_UVar2 - 0xe130 < 0x10) {
              return __ext_hMenu;
            }
            __ext_nPos_00 = __ext_nPos_00 + 1;
          } while (__ext_nPos_00 < iVar1);
        }
      }
    }
  }
  return (uint8_t *)0x0;
}
// void __thiscall ReleaseAttribDC(CDC * this)
// address 180011760
void self_166(CDC * p0) {
                    /* 0x11760  5886   */
  *(uint64_t *)(p0 + 0x10) = 0;
  return;
}
// void __thiscall ~CArray<HWND__**,HWND__**>(CArray<HWND__**,HWND__**> * this)
// address 180011770
void self_167(uint8_t * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
  }
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// undefined __thiscall CThreadSlotData(CThreadSlotData * this)
// address 1800117c0
CThreadSlotData * self_168(CThreadSlotData * p0) {
  uint32_t __ext_DVar1;
  
                    /* 0x117c0  638   */
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 8;
  *(uint32_t *)(p0 + 4) = 0;
  *(uint64_t *)(p0 + 8) = 1;
  *(uint64_t *)(p0 + 0x10) = 0;
  __ext_DVar1 = __ext_TlsAlloc();
  *(uint32_t *)p0 = __ext_DVar1;
  if (__ext_DVar1 == 0xffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext_InitializeCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  return p0;
}
// int __thiscall Find(CString * this, ushort param_1)
// address 180011820
int param_1_142(CString * p0, uint16_t p1) {
  int iVar1;
  
                    /* 0x11820  2781   */
  iVar1 = __ext_Find(p0,p1,0);
  return iVar1;
}
// int __thiscall Find(CString * this, ushort param_1, int param_2)
// address 180011830
int param_2_50(CString * p0, uint16_t p1, int p2) {
  uint16_t *__ext_pwVar1;
  
                    /* 0x11830  2782   */
  if (((p2 < 0) || (*(int *)(*(int64_t *)p0 + -8) <= p2)) ||
     (__ext_pwVar1 = __ext_wcschr((uint16_t *)(*(int64_t *)p0 + (int64_t)p2 * 2),p1),
     __ext_pwVar1 == (uint16_t *)0x0)) {
    return -1;
  }
  return (int)((int64_t)__ext_pwVar1 - *(int64_t *)p0 >> 1);
}
// int __thiscall Create(CStatic * this, ushort * param_1, ulong param_2, tagRECT * param_3, CWnd * param_4, uint param_5)
// address 180011880
int param_5_5(CStatic * p0, uint16_t * p1, uint32_t p2, tagRECT * p3, CWnd * p4, uint32_t p5) {
  int iVar1;
  
                    /* 0x11880  2132   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"STATIC",p1,p2,p3,p4,p5,0);
  return iVar1;
}
// void __thiscall ~CProcessLocalObject(CProcessLocalObject * this)
// address 180011900
void self_169(CProcessLocalObject * p0) {
  uint64_t *__ext_puVar1;
  
                    /* 0x11900  995   */
  if ((*(int64_t *)p0 == 0) || (__ext_puVar1 = *(uint64_t **)p0, __ext_puVar1 == (uint64_t *)0x0)) {
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)*__ext_puVar1)(__ext_puVar1,1);
  return;
}
// void __thiscall DeflateRect(CRect * this, tagRECT * param_1)
// address 180011950
void param_1_143(CRect * p0, tagRECT * p1) {
                    /* 0x11950  2395   */
  *(int *)p0 = *(int *)p0 + p1->left;
  *(int *)(p0 + 4) = *(int *)(p0 + 4) + p1->top;
  *(int *)(p0 + 8) = *(int *)(p0 + 8) - p1->right;
  *(int *)(p0 + 0xc) = *(int *)(p0 + 0xc) - p1->bottom;
  return;
}
// void __thiscall InflateRect(CRect * this, tagRECT * param_1)
// address 180011970
void param_1_144(CRect * p0, tagRECT * p1) {
                    /* 0x11970  4188   */
  *(int *)p0 = *(int *)p0 - p1->left;
  *(int *)(p0 + 4) = *(int *)(p0 + 4) - p1->top;
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + p1->right;
  *(int *)(p0 + 0xc) = *(int *)(p0 + 0xc) + p1->bottom;
  return;
}
// undefined __fastcall __delayLoadHelper2(undefined8 param_1, undefined8 param_2)
// address 180011990
void param_2_51(uint64_t p0, uint64_t p1) {
  __ext_ResolveDelayLoadedAPI
            (0x180000000,p0,__ext___pfnDliFailureHook2,__ext_DelayLoadFailureHook_exref,p1,
             __ext___DefaultResolveDelayLoadedAPIFlags);
  return;
}
// long __thiscall OnRequestEdit(XFontNotification * this, long param_1)
// address 1800119e0
long param_1_145(XFontNotification * p0, long p1) {
                    /* 0x119e0  9  __ext_DllRegisterServer
                       0x119e0  1760  
                       0x119e0  2023  
                       0x119e0  2024  
                       0x119e0  2141  
                       0x119e0  2484  
                       0x119e0  2648  
                       0x119e0  2651  
                       0x119e0  2716  
                       0x119e0  2722  
                       0x119e0  2727  
                       0x119e0  2732  
                       0x119e0  2917  
                       0x119e0  2977  
                       0x119e0  3049  
                       0x119e0  3058  
                       0x119e0  3065  
                       0x119e0  3140  
                       0x119e0  3146  
                       0x119e0  3164  
                       0x119e0  3191  
                       0x119e0  3243  
                       0x119e0  3362  
                       0x119e0  3447  
                       0x119e0  3679  
                       0x119e0  3933  
                       0x119e0  4077  
                       0x119e0  4083  
                       0x119e0  4121  
                       0x119e0  4215  
                       0x119e0  4319  
                       0x119e0  4337  
                       0x119e0  4345  
                       0x119e0  4349  
                       0x119e0  4365  
                       0x119e0  4405  
                       0x119e0  4419  
                       0x119e0  4700  
                       0x119e0  4734  
                       0x119e0  4782  
                       0x119e0  4879  
                       0x119e0  4884  
                       0x119e0  4896  
                       0x119e0  4899  
                       0x119e0  4926  
                       0x119e0  4968  
                       0x119e0  4995  
                       0x119e0  5002  
                       0x119e0  5010  
                       0x119e0  5015  
                       0x119e0  5017  
                       0x119e0  5020  
                       0x119e0  5024  
                       0x119e0  5038  
                       0x119e0  5097  
                       0x119e0  5277  
                       0x119e0  5317  
                       0x119e0  5334  
                       0x119e0  5335  
                       0x119e0  5336  
                       0x119e0  5339  
                       0x119e0  5340  
                       0x119e0  5341  
                       0x119e0  5346  
                       0x119e0  5348  
                       0x119e0  5367  
                       0x119e0  5370  
                       0x119e0  5386  
                       0x119e0  5396  
                       0x119e0  5397  
                       0x119e0  5426  
                       0x119e0  5440  
                       0x119e0  5527  
                       0x119e0  5583  
                       0x119e0  5585  
                       0x119e0  5686  
                       0x119e0  5875  
                       0x119e0  5883  
                       0x119e0  6009  
                       0x119e0  6118  
                       0x119e0  6371  
                       0x119e0  6440  
                       0x119e0  6746  
                       0x119e0  6757   */
  return 0;
}
// int __thiscall SubclassWindow(CWnd * this, HWND__ * param_1)
// address 180011a10
int param_1_146(CWnd * p0, uint8_t * p1) {
  int iVar1;
  int64_t *__ext_plVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int64_t __ext_LVar4;
  
                    /* 0x11a10  6661   */
  iVar1 = __ext_Attach(p0,p1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_plVar2 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_pAVar3 = AfxGetModuleState();
    __ext_LVar4 = __ext_SetWindowLongPtrW(p1,-4,*(int64_t *)(__ext_pAVar3 + 0x2068));
    if (*__ext_plVar2 == 0) {
      *__ext_plVar2 = __ext_LVar4;
    }
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall SetRegistryKey(CWinApp * this, ushort * param_1)
// address 180011b70
void param_1_147(CWinApp * p0, uint16_t * p1) {
  uint16_t *__ext_pwVar1;
  
                    /* 0x11b70  6510   */
  __ext_free(*(void **)(p0 + 0xf0));
  __ext_pwVar1 = __ext__wcsdup((uint16_t *)p1);
  *(uint16_t **)(p0 + 0xf0) = __ext_pwVar1;
  __ext_free(*(void **)(p0 + 0x118));
  __ext_pwVar1 = __ext__wcsdup(*(uint16_t **)(p0 + 0xe8));
  *(uint16_t **)(p0 + 0x118) = __ext_pwVar1;
  return;
}
// void __cdecl AfxEditviewTerm(void)
// address 180011bf0
void AfxEditviewTerm(void) {
                    /* 0x11bf0  1429   */
  __ext_AfxDeleteObject(__mk_addr_of(__ext__afxUnicodeFont));
  return;
}
// void __cdecl AfxWingdixTerm(void)
// address 180011c10
void AfxWingdixTerm(void) {
                    /* 0x11c10  1582   */
  __ext_AfxDeleteObject(__mk_addr_of(__ext__afxHalftoneBrush));
  return;
}
// void __cdecl _AfxWinminiTerm(void)
// address 180011c30
void AfxWinminiTerm(void) {
  __ext_AfxDeleteObject(__mk_addr_of(__ext__afx_hbmMiniSys));
  __ext_AfxDeleteObject(__mk_addr_of(__ext__afx_hfontMiniSys));
  return;
}
// void __cdecl AfxTrackerTerm(void)
// address 180011c60
void AfxTrackerTerm(void) {
                    /* 0x11c60  1573   */
  __ext_AfxDeleteObject(__mk_addr_of(__ext__afxHatchBrush));
  __ext_AfxDeleteObject(__mk_addr_of(__ext__afxBlackDottedPen));
  return;
}
// void __thiscall PostNcDestroy(CControlFrameWnd * this)
// address 180011cc0
void self_171(CControlFrameWnd * p0) {
                    /* 0x11cc0  5657  
                       0x11cc0  5658  
                       0x11cc0  5659  
                       0x11cc0  5662   */
  if (p0 != (CControlFrameWnd *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// int __thiscall ExitInstance(CWinApp * this)
// address 180011cf0
int self_172(CWinApp * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x11cf0  2752   */
  if (((*(int64_t *)(p0 + 0x148) == 0) || (*(int *)(*(int64_t *)(p0 + 0x148) + 0x14) != 5)) &&
     (__ext_pAVar1 = AfxGetModuleState(), __ext_pAVar1[0x28] == (AFX_MODULE_STATE)0x0)) {
    __ext_SaveStdProfileSettings(p0);
  }
  if (*(int64_t *)(p0 + 0x160) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return *(int *)(p0 + 0x78);
}
// int __thiscall InitApplication(CWinApp * this)
// address 180011d90
int self_174(CWinApp * p0) {
                    /* 0x11d90  4191   */
  if (__ext_CDocManager_pStaticDocManager != (CDocManager *)0x0) {
    if (*(int64_t *)(p0 + 0xf8) == 0) {
      *(CDocManager **)(p0 + 0xf8) = __ext_CDocManager_pStaticDocManager;
    }
    __ext_CDocManager_pStaticDocManager = (CDocManager *)0x0;
  }
  if (*(int64_t *)(p0 + 0xf8) == 0) {
    __ext_CDocManager_bStaticInit = 0;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return 1;
}
// void __thiscall SetTitle(CDocument * this, ushort * param_1)
// address 180011df0
void param_1_149(CDocument * p0, uint16_t * p1) {
                    /* 0x11df0  6586   */
  __ext_CString_operator=((CString *)(p0 + 0x40),p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x150))(p0);
  return;
}
// __POSITION * __thiscall GetFirstDocPosition(CMultiDocTemplate * this)
// address 180011e30
uint8_t * self_175(CMultiDocTemplate * p0) {
                    /* 0x11e30  3277   */
  return *(uint8_t **)(p0 + 0xd8);
}
// void __thiscall EndModalState(CFrameWnd * this)
// address 180011e40
void self_176(CFrameWnd * p0) {
  int iVar1;
  uint8_t __ext_BVar2;
  int64_t *__ext__Memory;
  uint32_t uVar3;
  int64_t lVar4;
  
                    /* 0x11e40  2671   */
  if (((*(int *)(p0 + 0x118) != 0) &&
      (iVar1 = *(int *)(p0 + 0x118) + -1, *(int *)(p0 + 0x118) = iVar1, iVar1 == 0)) &&
     (__ext__Memory = *(int64_t **)(p0 + 0x120), __ext__Memory != (int64_t *)0x0)) {
    uVar3 = 0;
    if (*__ext__Memory != 0) {
      lVar4 = 0;
      do {
        __ext_BVar2 = __ext_IsWindow(*(void * *)(lVar4 + (int64_t)__ext__Memory));
        if (__ext_BVar2 != 0) {
          __ext_EnableWindow(*(void * *)(*(int64_t *)(p0 + 0x120) + lVar4),1);
        }
        __ext__Memory = *(int64_t **)(p0 + 0x120);
        uVar3 = uVar3 + 1;
        lVar4 = (uint64_t)uVar3 * 8;
      } while (__ext__Memory[uVar3] != 0);
    }
    __ext_free(__ext__Memory);
    *(uint64_t *)(p0 + 0x120) = 0;
  }
  return;
}
// int __thiscall IsRegistered(COleObjectFactory * this)
// address 180011ef0
int self_177(COleObjectFactory * p0) {
                    /* 0x11ef0  4400   */
  return (int)(*(int *)(p0 + 0x48) != 0);
}
// void __thiscall OnInitialUpdate(CView * this)
// address 180011f00
void self_178(CView * p0) {
                    /* 0x11f00  5090   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0,0);
  return;
}
// undefined __thiscall CRect(CRect * this, int param_1, int param_2, int param_3, int param_4)
// address 180012020
CRect * param_4_30(CRect * p0, int p1, int p2, int p3, int p4) {
                    /* 0x12020  577   */
  *(int *)(p0 + 0xc) = p4;
  *(int *)p0 = p1;
  *(int *)(p0 + 4) = p2;
  *(int *)(p0 + 8) = p3;
  return p0;
}
// int __thiscall OnEraseBkgnd(CFrameWnd * this, CDC * param_1)
// address 180012040
int param_1_150(CFrameWnd * p0, CDC * p1) {
  int64_t __ext__Var1;
  
                    /* 0x12040  4952   */
  if (*(int64_t *)(p0 + 0x108) == 0) {
    __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
    return (int)__ext__Var1;
  }
  return 1;
}
// int __thiscall Create(CProgressCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 1800120d0
int param_4_31(CProgressCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x120d0  2122   */
  __ext_AfxEndDeferRegisterClass(0x200);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"msctls_progress32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall OnNcCreate(CMDIChildWnd * this, tagCREATESTRUCTW * param_1)
// address 180012160
int param_1_152(CMDIChildWnd * p0, tagCREATESTRUCTW * p1) {
  int64_t __ext__Var1;
  uint8_t bVar2;
  
                    /* 0x12160  5185   */
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  bVar2 = (int)__ext__Var1 != 0;
  if (bVar2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
    __ext_SetWindowLongW(*(void * *)(p0 + 0x40),-0x14,*(int32_t *)(p1 + 0x48));
  }
  return (uint32_t)bVar2;
}
// int __thiscall OnCreate(CToolBarCtrl * this, tagCREATESTRUCTW * param_1)
// address 1800121d0
int param_1_153(CToolBarCtrl * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x121d0  4812   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if ((int)__ext__Var2 == -1) {
    iVar1 = -1;
  }
  else {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x41e,0x20,0);
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall OnCreateClient(CMDIFrameWnd * this, tagCREATESTRUCTW * param_1, CCreateContext * param_2)
// address 180012220
int param_2_54(CMDIFrameWnd * p0, tagCREATESTRUCTW * p1, CCreateContext * p2) {
  int iVar1;
  void * __ext_pHVar2;
  CMenu *__ext_pCVar3;
  
                    /* 0x12220  4818   */
  __ext_pCVar3 = (CMenu *)0x0;
  if (*(int64_t *)(p0 + 0x88) == 0) {
    __ext_pHVar2 = __ext_GetMenu(*(void * *)(p0 + 0x40));
    __ext_pCVar3 = __ext_CMenu_FromHandle(__ext_pHVar2);
    iVar1 = __ext_GetMenuItemCount(*(void * *)(__ext_pCVar3 + 8));
    __ext_pHVar2 = __ext_GetSubMenu(*(void * *)(__ext_pCVar3 + 8),iVar1 + -2);
    __ext_pCVar3 = __ext_CMenu_FromHandle(__ext_pHVar2);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = (**(code_t **)(*(int64_t *)p0 + 0x1f8))(p0,p1,__ext_pCVar3);
  return iVar1;
}
// COleObjectFactory * __thiscall operator_class_COleObjectFactory**(CTypedSimpleList<COleObjectFactory**> * this)
// address 1800122c0
COleObjectFactory * self_179(uint8_t * p0) {
                    /* 0x122c0  1232  
                       0x122c0  1233  
                       0x122c0  1234  
                       0x122c0  1235  
                       0x122c0  1236  
                       0x122c0  1237  
                       0x122c0  1247  
                       0x122c0  3315  
                       0x122c0  3316  
                       0x122c0  3318  
                       0x122c0  4049  
                       0x122c0  4067   */
  return *(COleObjectFactory **)p0;
}
// void * __thiscall `vector_deleting_destructor'(COccManager * this, uint param_1)
// address 1800122f0
void * param_1_154(COccManager * p0, uint32_t p1) {
  ~COccManager(p0);
  if (((p1 & 1) != 0) && (p0 != (COccManager *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180012340
CNoTrackObject * CProcessLocal_CreateObject_2(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(8);
  if (__ext_pCVar1 != (CNoTrackObject *)0x0) {
    *(uint8_t ***)__ext_pCVar1 = __ext_COccManager_vftable;
  }
  return __ext_pCVar1;
}
// void __thiscall ~COccManager(COccManager * this)
// address 180012370
void self_180(COccManager * p0) {
                    /* 0x12370  941   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void __thiscall CloseAllDocuments(CDocTemplate * this, int param_1)
// address 180012390
void param_1_155(CDocTemplate * p0, int p1) {
  uint64_t uVar1;
  uint32_t __ext_in_register_00000014;
  int64_t local_res8 [4];
  
                    /* 0x12390  2002   */
  local_res8[0] =
       (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT44(__ext_in_register_00000014,p1));
  while (local_res8[0] != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
  }
  return;
}
// void __thiscall ~COleException(COleException * this)
// address 180012400
void self_181(COleException * p0) {
                    /* 0x12400  809  
                       0x12400  876  
                       0x12400  906  
                       0x12400  925  
                       0x12400  937  
                       0x12400  939  
                       0x12400  964  
                       0x12400  1016  
                       0x12400  1026  
                       0x12400  1060  
                       0x12400  6879   */
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// _AFX_THREAD_STATE * __cdecl AfxGetThreadState(void)
// address 180012420
uint8_t * AfxGetThreadState(void) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  void * __ext_pvVar3;
  CNoTrackObject *__ext_pCVar4;
  uint8_t *__ext_p_Var5;
  
  if (((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData == (CThreadSlotData *)0x0)) ||
     ((__ext___afxThreadState == 0 &&
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState == 0))))
  goto LAB_1800082c9;
  iVar2 = __ext___afxThreadState;
  __ext_pCVar1 = __ext__afxThreadData;
  __ext_lpCriticalSection = (LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28);
  __ext_EnterCriticalSection(__ext_lpCriticalSection);
  if ((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) {
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
    __ext_p_Var5 = (uint8_t *)0x0;
LAB_18000827f:
    if (__ext_p_Var5 != (uint8_t *)0x0) {
      return __ext_p_Var5;
    }
  }
  else {
    __ext_pvVar3 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1);
    if ((__ext_pvVar3 != (void *)0x0) && (iVar2 < *(int *)((int64_t)__ext_pvVar3 + 0x10))) {
      __ext_p_Var5 = *(uint8_t **)(*(int64_t *)((int64_t)__ext_pvVar3 + 0x18) + (int64_t)iVar2 * 8)
      ;
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
      goto LAB_18000827f;
    }
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
  }
  __ext_pCVar4 = CThreadLocal_CreateObject();
  __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar4);
  if (__ext_pCVar4 != (CNoTrackObject *)0x0) {
    return (uint8_t *)__ext_pCVar4;
  }
LAB_1800082c9:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// void __thiscall AddToRecentFileList(CWinApp * this, ushort * param_1)
// address 180012430
void param_1_156(CWinApp * p0, uint16_t * p1) {
                    /* 0x12430  1388   */
  if (*(int64_t *)(p0 + 0x140) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// int __thiscall SaveAllModified(CDocTemplate * this)
// address 180012460
int self_182(CDocTemplate * p0) {
  int iVar1;
  uint64_t uVar2;
  int64_t local_res8 [4];
  
                    /* 0x12460  6070   */
  local_res8[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (local_res8[0] == 0) {
      return 1;
    }
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2);
  } while (iVar1 != 0);
  return 0;
}
// int __thiscall SetWindowPlacement(CWnd * this, tagWINDOWPLACEMENT * param_1)
// address 1800125d0
int param_1_157(CWnd * p0, tagWINDOWPLACEMENT * p1) {
  int iVar1;
  
                    /* 0x125d0  6610   */
  p1->length = 0x2c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800125da. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::SetWindowPlacement(*(uint64_t *)(p0 + 0x40));
  return iVar1;
}
// STUBBED: int __thiscall PreCreateWindow(CMDIFrameWnd * this, tagCREATESTRUCTW * param_1)
// address 1800125f0
int param_1_158(...) { return {}; }
// int __thiscall DrawTextW(CDC * this, ushort * param_1, int param_2, tagRECT * param_3, uint param_4)
// address 1800126e0
int param_4_33(CDC * p0, uint16_t * p1, int p2, tagRECT * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x126e0  2602   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800126e4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::DrawTextW(*(void * *)(p0 + 8),(uint16_t *)p1,p2,p3,p4);
  return iVar1;
}
// int __thiscall GetWindowPlacement(CWnd * this, tagWINDOWPLACEMENT * param_1)
// address 180012700
int param_1_159(CWnd * p0, tagWINDOWPLACEMENT * p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x12700  4124   */
  p1->length = 0x2c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001270a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::GetWindowPlacement(*(void * *)(p0 + 0x40),p1);
  return __ext_BVar1;
}
// void __cdecl AfxEnableControlContainer(COccManager * param_1)
// address 180012720
void param_1_160(COccManager * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x12720  1430   */
  if (p0 == (COccManager *)0x0) {
    p0 = (COccManager *)
              __ext_CProcessLocalObject_GetData
                        ((CProcessLocalObject *)__mk_addr_of(__ext__afxOccManager),
                         CProcessLocal_CreateObject);
    if (p0 == (COccManager *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
  }
  __ext_pAVar1 = AfxGetModuleState();
  *(COccManager **)(__ext_pAVar1 + 0x2098) = p0;
  return;
}
// void * __cdecl operator_new(__uint64 param_1)
// address 180012770
void * param_1_161(uint64_t p0) {
  int iVar1;
  void *__ext_pvVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  AFX_MODULE_THREAD_STATE *__ext_pAVar4;
  int64_t lVar5;
  
  lVar5 = -1;
  while( true ) {
    __ext_pvVar2 = __ext_malloc(p0);
    if (__ext_pvVar2 != (void *)0x0) {
      return __ext_pvVar2;
    }
    if (lVar5 == -1) {
      __ext_pAVar3 = AfxGetModuleState();
      __ext_pAVar4 = __ext_CThreadLocal_GetData
                         ((uint8_t *)(__ext_pAVar3 + 0x20f8));
      lVar5 = *(int64_t *)(__ext_pAVar4 + 0x50);
    }
    if (lVar5 == 0) break;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}
// void __thiscall RemoveDocument(CMultiDocTemplate * this, CDocument * param_1)
// address 1800127c0
void param_1_162(CMultiDocTemplate * p0, CDocument * p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x127c0  5944   */
  *(uint64_t *)(p1 + 0x50) = 0;
  __ext_p_Var1 = __ext_CPtrList_Find((CPtrList *)(p0 + 0xd0),p1,(uint8_t *)0x0);
  __ext_CPtrList_RemoveAt((CPtrList *)(p0 + 0xd0),__ext_p_Var1);
  return;
}
// int __thiscall FindOneOf(CString * this, ushort * param_1)
// address 180012800
int param_1_163(CString * p0, uint16_t * p1) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  
                    /* 0x12800  2801   */
  __ext_pwVar2 = __ext_wcspbrk(*(uint16_t **)p0,(uint16_t *)p1);
  if (__ext_pwVar2 == (uint16_t *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (int)((int64_t)__ext_pwVar2 - *(int64_t *)p0 >> 1);
  }
  return iVar1;
}
// void __thiscall EnableShellOpen(CWinApp * this)
// address 180012840
void self_187(CWinApp * p0) {
  uint16_t __ext_AVar1;
  
                    /* 0x12840  2653   */
  __ext_AVar1 = __ext_GlobalAddAtomW(*(uint16_t * *)(p0 + 0x108));
  *(uint16_t *)(p0 + 0x150) = __ext_AVar1;
  __ext_AVar1 = __ext_GlobalAddAtomW(L"system");
  *(uint16_t *)(p0 + 0x152) = __ext_AVar1;
  return;
}
// CDocument * __thiscall OpenDocumentFile(CWinApp * this, ushort * param_1)
// address 180012890
CDocument * param_1_164(CWinApp * p0, uint16_t * p1) {
  CDocument *__ext_pCVar1;
  
                    /* 0x12890  5615   */
  __ext_pCVar1 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return __ext_pCVar1;
}
// int __thiscall SaveAllModified(CWinApp * this)
// address 1800128b0
int self_188(CWinApp * p0) {
  int iVar1;
  
                    /* 0x128b0  6071   */
  if (*(int64_t **)(p0 + 0xf8) == (int64_t *)0x0) {
    return 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = (**(code_t **)(**(int64_t **)(p0 + 0xf8) + 0x50))();
  return iVar1;
}
// undefined __thiscall CMemoryException(CMemoryException * this, int param_1, uint param_2)
// address 1800128e0
CMemoryException * param_2_56(CMemoryException * p0, int p1, uint32_t p2) {
                    /* 0x128e0  431   */
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 8) = p1;
  *(uint32_t *)(p0 + 0x11c) = p2;
  return p0;
}
// undefined __thiscall CUserException(CUserException * this, int param_1, uint param_2)
// address 180012910
CUserException * param_2_57(CUserException * p0, int p1, uint32_t p2) {
                    /* 0x12910  656   */
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 8) = p1;
  *(uint32_t *)(p0 + 0x11c) = p2;
  return p0;
}
// undefined __thiscall CResourceException(CResourceException * this, int param_1, uint param_2)
// address 180012940
CResourceException * param_2_58(CResourceException * p0, int p1, uint32_t p2) {
                    /* 0x12940  587   */
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 8) = p1;
  *(uint32_t *)(p0 + 0x11c) = p2;
  return p0;
}
// undefined __thiscall CInvalidArgException(CInvalidArgException * this, int param_1, uint param_2)
// address 180012970
CInvalidArgException * param_2_59(CInvalidArgException * p0, int p1, uint32_t p2) {
                    /* 0x12970  6878   */
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 8) = p1;
  *(uint32_t *)(p0 + 0x11c) = p2;
  return p0;
}
// undefined __thiscall CNotSupportedException(CNotSupportedException * this, int param_1, uint param_2)
// address 1800129a0
CNotSupportedException * param_2_60(CNotSupportedException * p0, int p1, uint32_t p2) {
                    /* 0x129a0  442   */
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 8) = p1;
  *(uint32_t *)(p0 + 0x11c) = p2;
  return p0;
}
// undefined __thiscall CSimpleException(CSimpleException * this, int param_1)
// address 1800129d0
CSimpleException * param_1_165(CSimpleException * p0, int p1) {
                    /* 0x129d0  6868   */
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 8) = p1;
  return p0;
}
// undefined __thiscall CException(CException * this, int param_1)
// address 1800129f0
CException * param_1_166(CException * p0, int p1) {
                    /* 0x129f0  366   */
  *(int *)(p0 + 8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// CRuntimeClass * __thiscall _GetBaseClass(CStringArray * this)
// address 180012a10
CRuntimeClass * self_189(CStringArray * p0) {
                    /* 0x12a10  3830   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CObject_classCObject);
}
// CRuntimeClass * __thiscall _GetBaseClass(CFileException * this)
// address 180012a20
CRuntimeClass * self_190(CFileException * p0) {
                    /* 0x12a20  3777   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CException_classCException);
}
// CRuntimeClass * __thiscall _GetBaseClass(CSocketFile * this)
// address 180012a30
CRuntimeClass * self_191(CSocketFile * p0) {
                    /* 0x12a30  3778   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CFile_classCFile);
}
// CRuntimeClass * __thiscall _GetBaseClass(CSharedFile * this)
// address 180012a40
CRuntimeClass * self_192(CSharedFile * p0) {
                    /* 0x12a40  3818   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CMemFile_classCMemFile);
}
// CRuntimeClass * __thiscall _GetBaseClass(CEvent * this)
// address 180012a50
CRuntimeClass * self_193(CEvent * p0) {
                    /* 0x12a50  3901   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CSyncObject_classCSyncObject);
}
// void __thiscall OnSend(CAsyncSocket * this)
// address 180012a60
void self_194(CAsyncSocket * p0) {
                    /* 0x12a60  845  
                       0x12a60  936  
                       0x12a60  1081  
                       0x12a60  1637  
                       0x12a60  1686  
                       0x12a60  2414  
                       0x12a60  2422  
                       0x12a60  2425  
                       0x12a60  2493  
                       0x12a60  2506  
                       0x12a60  2512  
                       0x12a60  2536  
                       0x12a60  2586  
                       0x12a60  2589  
                       0x12a60  2591  
                       0x12a60  2592  
                       0x12a60  2593  
                       0x12a60  2594  
                       0x12a60  2595  
                       0x12a60  2596  
                       0x12a60  2597  
                       0x12a60  2598  
                       0x12a60  2608  
                       0x12a60  2831  
                       0x12a60  2834  
                       0x12a60  4541  
                       0x12a60  4542  
                       0x12a60  4543  
                       0x12a60  4544  
                       0x12a60  4675  
                       0x12a60  4682  
                       0x12a60  4692  
                       0x12a60  4695  
                       0x12a60  4701  
                       0x12a60  4705  
                       0x12a60  4712  
                       0x12a60  4722  
                       0x12a60  4731  
                       0x12a60  4757  
                       0x12a60  4794  
                       0x12a60  4796  
                       0x12a60  4831  
                       0x12a60  4833  
                       0x12a60  4864  
                       0x12a60  4869  
                       0x12a60  4876  
                       0x12a60  4877  
                       0x12a60  4881  
                       0x12a60  4887  
                       0x12a60  4888  
                       0x12a60  4889  
                       0x12a60  4890  
                       0x12a60  4892  
                       0x12a60  4945  
                       0x12a60  4962  
                       0x12a60  4967  
                       0x12a60  4996  
                       0x12a60  5004  
                       0x12a60  5005  
                       0x12a60  5018  
                       0x12a60  5056  
                       0x12a60  5063  
                       0x12a60  5110  
                       0x12a60  5111  
                       0x12a60  5113  
                       0x12a60  5123  
                       0x12a60  5142  
                       0x12a60  5150  
                       0x12a60  5157  
                       0x12a60  5174  
                       0x12a60  5235  
                       0x12a60  5246  
                       0x12a60  5255  
                       0x12a60  5300  
                       0x12a60  5301  
                       0x12a60  5303  
                       0x12a60  5313  
                       0x12a60  5321  
                       0x12a60  5326  
                       0x12a60  5365  
                       0x12a60  5381  
                       0x12a60  5406  
                       0x12a60  5435  
                       0x12a60  5446  
                       0x12a60  5460  
                       0x12a60  5461  
                       0x12a60  5464  
                       0x12a60  5478  
                       0x12a60  5480  
                       0x12a60  5481  
                       0x12a60  5487  
                       0x12a60  5503  
                       0x12a60  5504  
                       0x12a60  5564  
                       0x12a60  5660  
                       0x12a60  5663  
                       0x12a60  5664  
                       0x12a60  5665  
                       0x12a60  5687  
                       0x12a60  5699  
                       0x12a60  5897  
                       0x12a60  6005  
                       0x12a60  6172  
                       0x12a60  6266  
                       0x12a60  6449  
                       0x12a60  6493  
                       0x12a60  6573  
                       0x12a60  6574  
                       0x12a60  6778   */
  return;
}
// CRuntimeClass * __thiscall _GetBaseClass(CEdit * this)
// address 180012a70
CRuntimeClass * self_195(CEdit * p0) {
                    /* 0x12a70  3920   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CWnd_classCWnd);
}
// CRuntimeClass * __thiscall _GetBaseClass(CDocItem * this)
// address 180012a80
CRuntimeClass * self_196(CDocItem * p0) {
                    /* 0x12a80  3748   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CCmdTarget_classCCmdTarget);
}
// CRuntimeClass * __thiscall _GetBaseClass(CMDIFrameWnd * this)
// address 180012a90
CRuntimeClass * self_197(CMDIFrameWnd * p0) {
                    /* 0x12a90  3787   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CFrameWnd_classCFrameWnd);
}
// AFX_MSGMAP * __thiscall _GetBaseMessageMap(CMDIChildWnd * this)
// address 180012aa0
AFX_MSGMAP * self_198(CMDIChildWnd * p0) {
                    /* 0x12aa0  3499   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_CFrameWnd_messageMap);
}
// CRuntimeClass * __thiscall _GetBaseClass(CToolBar * this)
// address 180012ab0
CRuntimeClass * self_199(CToolBar * p0) {
                    /* 0x12ab0  3753   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CControlBar_classCControlBar);
}
// AFX_MSGMAP * __thiscall _GetBaseMessageMap(CToolBar * this)
// address 180012ac0
AFX_MSGMAP * self_200(CToolBar * p0) {
                    /* 0x12ac0  3488   */
  return __mk_addr_of(__ext_CControlBar_messageMap);
}
// CRuntimeClass * __thiscall _GetBaseClass(CMiniDockFrameWnd * this)
// address 180012ad0
CRuntimeClass * self_201(CMiniDockFrameWnd * p0) {
                    /* 0x12ad0  3823   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CMiniFrameWnd_classCMiniFrameWnd);
}
// AFX_MSGMAP * __cdecl GetMessageMap(void)
// address 180012ae0
AFX_MSGMAP * CMiniFrameWnd_GetMessageMap(void) {
                    /* 0x12ae0  3506   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall _GetBaseClass(CWindowDC * this)
// address 180012af0
CRuntimeClass * self_202(CWindowDC * p0) {
                    /* 0x12af0  3760   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CDC_classCDC);
}
// CRuntimeClass * __cdecl GetRuntimeClass(void)
// address 180012b00
CRuntimeClass * CComboBox_GetRuntimeClass(void) {
                    /* 0x12b00  3751   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCComboBox);
}
// CRuntimeClass * __cdecl GetRuntimeClass(void)
// address 180012b10
CRuntimeClass * CListBox_GetRuntimeClass(void) {
                    /* 0x12b10  3805   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCListBox);
}
// CRuntimeClass * __cdecl GetRuntimeClass(void)
// address 180012b20
CRuntimeClass * CImageList_GetRuntimeClass(void) {
                    /* 0x12b20  3799   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCImageList);
}
// CRuntimeClass * __cdecl GetRuntimeClass(void)
// address 180012b30
CRuntimeClass * CButton_GetRuntimeClass(void) {
                    /* 0x12b30  3743   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCButton);
}
// CRuntimeClass * __thiscall _GetBaseClass(CFontDialog * this)
// address 180012b40
CRuntimeClass * self_203(CFontDialog * p0) {
                    /* 0x12b40  3761   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CDialog_classCDialog);
}
// CRuntimeClass * __thiscall _GetBaseClass(CPropertyPageEx * this)
// address 180012b50
CRuntimeClass * self_204(CPropertyPageEx * p0) {
                    /* 0x12b50  3868   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CPropertyPage_classCPropertyPage);
}
// CRuntimeClass * __thiscall _GetBaseClass(CPropertySheetEx * this)
// address 180012b60
CRuntimeClass * self_205(CPropertySheetEx * p0) {
                    /* 0x12b60  3870   */
  return (CRuntimeClass *)__mk_addr_of(__ext_CPropertySheet_classCPropertySheet);
}
// AFX_MSGMAP * __thiscall _GetBaseMessageMap(CPropertyPage * this)
// address 180012b70
AFX_MSGMAP * self_206(CPropertyPage * p0) {
                    /* 0x12b70  3491   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_CDialog_messageMap);
}
// AFX_MSGMAP * __cdecl GetMessageMap(void)
// address 180012b80
AFX_MSGMAP * CCommonDialog_GetMessageMap(void) {
                    /* 0x12b80  3487   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}