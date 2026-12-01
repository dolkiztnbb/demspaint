#include "recovered.h"
// original compilation unit: _misc09.cpp
// void * __thiscall `scalar_deleting_destructor'(CMDIChildWnd * this, uint param_1)
// address 18003cad0
void * param_1_511(CMDIChildWnd * p0, uint32_t p1) {
  ~CMDIChildWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CMDIFrameWnd * this, uint param_1)
// address 18003cb10
void * param_1_512(CMDIFrameWnd * p0, uint32_t p1) {
  ~CMDIFrameWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall Create(CMDIChildWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CMDIFrameWnd * param_5, CCreateContext * param_6)
// address 18003cb50
int param_6_3(CMDIChildWnd * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CMDIFrameWnd * p5, CCreateContext * p6) {
  int iVar1;
  CWinThread *__ext_pCVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  void * hWnd;
  uint32_t nCmdShow;
  CCreateContext *local_a8;
  uint64_t local_a0;
  uint64_t local_98;
  uint64_t local_90;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint32_t local_78;
  uint16_t *local_70;
  uint16_t *local_68;
  uint32_t local_60;
  uint16_t *local_58;
  uint16_t *local_50;
  uint64_t local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint32_t local_30;
  CCreateContext *local_28;
  
                    /* 0x3cb50  2112   */
  if (p5 == (CMDIFrameWnd *)0x0) {
    __ext_pCVar2 = AfxGetThread();
    p5 = *(CMDIFrameWnd **)(__ext_pCVar2 + 0x40);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p5,1);
  local_60 = 0;
  local_7c = p4->left;
  local_84 = p4->right - local_7c;
  local_80 = p4->top;
  local_88 = p4->bottom - local_80;
  local_90 = *(uint64_t *)(p5 + 0x40);
  local_98 = 0;
  local_78 = p3;
  local_70 = p2;
  local_68 = p1;
  __ext_pAVar3 = AfxGetModuleState();
  local_a0 = *(uint64_t *)(__ext_pAVar3 + 0x10);
  local_a8 = p6;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_a8);
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    local_58 = local_68;
    local_50 = local_70;
    local_48 = local_a0;
    local_40 = local_7c;
    local_3c = local_80;
    local_38 = local_84;
    local_34 = local_88;
    local_30 = local_78 & 0xeeffffff;
    local_28 = local_a8;
    __ext_AfxHookWindowCreate((CWnd *)p0);
    hWnd = (void *)__ext_SendMessageW(*(void * *)(p5 + 0x150),0x220,0,(int64_t)&local_58);
    iVar1 = AfxUnhookWindowCreate();
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
    if (hWnd != (void *)0x0) {
      if ((local_78 & 0x10000000) != 0) {
        __ext_BringWindowToTop(hWnd);
        if ((local_78 >> 0x1d & 1) == 0) {
          nCmdShow = (local_78 & 0x1000000 | 0x800000) >> 0x17;
        }
        else {
          nCmdShow = 2;
        }
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)p0,nCmdShow);
        __ext_SendMessageW(*(void * *)(p5 + 0x150),0x222,*(uint64_t *)(p0 + 0x40),0);
        __ext_SendMessageW(*(void * *)(p5 + 0x150),0x234,0,0);
      }
      return 1;
    }
  }
  return 0;
}
// CMDIChildWnd * __thiscall CreateNewChild(CMDIFrameWnd * this, CRuntimeClass * param_1, uint param_2, HMENU__ * param_3, HACCEL__ * param_4)
// address 18003cd60
CMDIChildWnd * param_4_249(CMDIFrameWnd * p0, CRuntimeClass * p1, uint32_t p2, uint8_t * p3, uint8_t * p4) {
  int iVar1;
  CMDIChildWnd *__ext_this_00;
  uint16_t *__ext_puVar2;
  uint16_t * __ext_lpBuffer;
  int cchBufferMax;
  uint16_t *local_res8;
  uint16_t *local_58;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t local_40;
  uint64_t __ext_uStack_38;
  uint64_t local_30;
  CMDIFrameWnd *local_28;
  
                    /* 0x3cd60  2209   */
  local_50 = 0xfffffffffffffffe;
  __ext_this_00 = (CMDIChildWnd *)__ext_CRuntimeClass_CreateObject(p1);
  local_48 = 0;
  local_40 = 0;
  __ext_uStack_38 = 0;
  local_30 = 0;
  cchBufferMax = 0;
  __ext_lpBuffer = (uint16_t *)0xcf8000;
  local_28 = p0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p2,0xcf8000,0,&local_48);
  __ext_puVar2 = (uint16_t *)__ext__afxPchNil;
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
    __ext_this_00 = (CMDIChildWnd *)0x0;
  }
  else {
    local_58 = (uint16_t *)__ext__afxPchNil;
    local_res8 = (uint16_t *)__ext__afxPchNil;
    iVar1 = __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_58,p2,__ext_lpBuffer,cchBufferMax);
    if (iVar1 != 0) {
      __ext_AfxExtractSubString((CString *)&local_res8,local_58,1,10);
      __ext_puVar2 = local_res8;
    }
    *(uint8_t **)(__ext_this_00 + 0x150) = p3;
    *(uint8_t **)(__ext_this_00 + 0x90) = p4;
    __ext_CString_operator=((CString *)(__ext_this_00 + 0x130),__ext_puVar2);
    __ext_CFrameWnd_InitialUpdateFrame((CFrameWnd *)__ext_this_00,(CDocument *)0x0,1);
    __ext_CString_CString((CString *)&local_res8);
    __ext_CString_CString((CString *)&local_58);
  }
  return __ext_this_00;
}
// CObject * __cdecl CreateObject(void)
// address 18003cea0
CObject * CMDIChildWnd_CreateObject(void) {
  CMDIChildWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0x3cea0  2229   */
  self = __ext_operator_new(0x160);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CMDIChildWnd *)0x0) {
    __ext_pCVar1 = (CObject *)CMDIChildWnd(self);
  }
  return __ext_pCVar1;
}
// CObject * __cdecl CreateObject(void)
// address 18003cef0
CObject * CMDIFrameWnd_CreateObject(void) {
  CMDIFrameWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0x3cef0  2230   */
  self = __ext_operator_new(0x158);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CMDIFrameWnd *)0x0) {
    __ext_pCVar1 = (CObject *)CMDIFrameWnd(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DelayUpdateFrameMenu(CMDIFrameWnd * this, HMENU__ * param_1)
// address 18003cf40
void param_1_513(CMDIFrameWnd * p0, uint8_t * p1) {
                    /* 0x3cf40  2406   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) | 1;
  return;
}
// void __thiscall DrawMenuBar(CWnd * this)
// address 18003cf70
void self_584(CWnd * p0) {
                    /* 0x3cf70  2599   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003cf74. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::DrawMenuBar(*(void * *)(p0 + 0x40));
  return;
}
// CDocTemplate * __thiscall GetDocTemplate(CDocument * this)
// address 18003cf90
CDocTemplate * self_585(CDocument * p0) {
                    /* 0x3cf90  3193   */
  return *(CDocTemplate **)(p0 + 0x50);
}
// CWnd * __thiscall GetMessageBar(CMDIChildWnd * this)
// address 18003cfa0
CWnd * self_586(CMDIChildWnd * p0) {
  CWnd *__ext_pCVar1;
  CMDIFrameWnd *__ext_pCVar2;
  
                    /* 0x3cfa0  3482   */
  __ext_pCVar2 = __ext_GetMDIFrame(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pCVar1 = (CWnd *)(**(code_t **)(*(int64_t *)__ext_pCVar2 + 0x1b8))(__ext_pCVar2);
  return __ext_pCVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CMDIChildWnd * this)
// address 18003cfd0
AFX_MSGMAP * self_587(CMDIChildWnd * p0) {
                    /* 0x3cfd0  3503   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CMDIFrameWnd * this)
// address 18003cfe0
AFX_MSGMAP * self_588(CMDIFrameWnd * p0) {
                    /* 0x3cfe0  3504   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMDIChildWnd * this)
// address 18003cff0
CRuntimeClass * self_589(CMDIChildWnd * p0) {
                    /* 0x3cff0  3816   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMDIChildWnd);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMDIFrameWnd * this)
// address 18003d000
CRuntimeClass * self_590(CMDIFrameWnd * p0) {
                    /* 0x3d000  3817   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMDIFrameWnd);
}
// CString __thiscall GetTitle(CFrameWnd * this)
// address 18003d010
void self_591(CFrameWnd * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x3d010  4052   */
  __ext_CString_CString(__ext_in_RDX,(CString *)(p0 + 0x130));
  return;
}
// void __thiscall MDIActivate(CMDIChildWnd * this)
// address 18003d040
void self_592(CMDIChildWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x3d040  4536   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003d076. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x222,*(uint64_t *)(p0 + 0x40),0);
  return;
}
// void __thiscall MDIActivate(CMDIFrameWnd * this, CWnd * param_1)
// address 18003d090
void param_1_514(CMDIFrameWnd * p0, CWnd * p1) {
                    /* 0x3d090  4537   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003d0a3. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x150),0x222,*(uint64_t *)(p1 + 0x40),0);
  return;
}
// void __thiscall MDINext(CMDIFrameWnd * this)
// address 18003d0c0
void self_593(CMDIFrameWnd * p0) {
                    /* 0x3d0c0  4540   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003d0d2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x150),0x224,0,0);
  return;
}
// int __thiscall OnCommand(CMDIFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003d0f0
int param_2_516(CMDIFrameWnd * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  CMDIChildWnd *__ext_pCVar2;
  int64_t __ext__Var3;
  
                    /* 0x3d0f0  4785   */
  __ext_pCVar2 = __ext_MDIGetActive(p0,(int *)0x0);
  if (((__ext_pCVar2 == (CMDIChildWnd *)0x0) ||
      (__ext__Var3 = __ext_AfxCallWndProc((CWnd *)__ext_pCVar2,*(uint8_t **)(__ext_pCVar2 + 0x40),0x111,p1,p2),
      __ext__Var3 == 0)) && (iVar1 = __ext_CFrameWnd_OnCommand((CFrameWnd *)p0,p1,p2), iVar1 == 0))
  {
    if ((p2 != 0) || (((uint16_t)p1 & 0xf000) != 0xf000)) {
      return 0;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x111,p1,0);
  }
  return 1;
}
// __int64 __thiscall OnCommandHelp(CMDIFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003d1a0
int64_t param_2_517(CMDIFrameWnd * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  CMDIChildWnd *__ext_pCVar2;
  int64_t __ext__Var3;
  AFX_MODULE_STATE *__ext_pAVar4;
  
                    /* 0x3d1a0  4792   */
  if ((p2 == 0) && (iVar1 = __ext_CFrameWnd_IsTracking((CFrameWnd *)p0), iVar1 != 0)) {
    p2 = (int64_t)(*(int *)(p0 + 0x100) + 0x10000);
  }
  __ext_pCVar2 = __ext_MDIGetActive(p0,(int *)0x0);
  if (((__ext_pCVar2 == (CMDIChildWnd *)0x0) ||
      (__ext__Var3 = __ext_AfxCallWndProc((CWnd *)__ext_pCVar2,*(uint8_t **)(__ext_pCVar2 + 0x40),0x365,p1,p2),
      __ext__Var3 == 0)) &&
     (__ext__Var3 = __ext_CFrameWnd_OnCommandHelp((CFrameWnd *)p0,p1,p2), __ext__Var3 == 0)) {
    if ((p2 == 0) || (__ext_pAVar4 = AfxGetModuleState(), *(int64_t *)(__ext_pAVar4 + 8) == 0)) {
      return 0;
    }
    __ext_pAVar4 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar4 + 8),p2,1);
  }
  return 1;
}
// int __thiscall OnMDIWindowCmd(CMDIFrameWnd * this, uint param_1)
// address 18003d270
int param_1_515(CMDIFrameWnd * p0, uint32_t p1) {
  uint32_t __ext_Msg;
  uint64_t __ext_wParam;
  
                    /* 0x3d270  5148   */
  __ext_wParam = 0;
  if (p1 == 0xe131) {
    __ext_Msg = 0x228;
  }
  else if (p1 == 0xe132) {
    __ext_Msg = 0x227;
  }
  else {
    if (p1 == 0xe133) {
      __ext_wParam = 1;
    }
    else if (p1 != 0xe134) {
      return 0;
    }
    __ext_Msg = 0x226;
  }
  __ext_SendMessageW(*(void * *)(p0 + 0x150),__ext_Msg,__ext_wParam,0);
  return 1;
}
// __int64 __thiscall OnMenuChar(CMDIFrameWnd * this, uint param_1, uint param_2, CMenu * param_3)
// address 18003d2e0
int64_t param_3_123(CMDIFrameWnd * p0, uint32_t p1, uint32_t p2, CMenu * p3) {
  int64_t __ext__Var1;
  
                    /* 0x3d2e0  5151   */
  if ((*(int64_t *)(p0 + 0x110) == 0) || (p1 != 0x2d)) {
    __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
    return __ext__Var1;
  }
  return 0;
}
// int __thiscall OnMouseActivate(CMDIChildWnd * this, CWnd * param_1, uint param_2, uint param_3)
// address 18003d300
int param_3_124(CMDIChildWnd * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int64_t __ext__Var1;
  CMDIFrameWnd *__ext_this_00;
  CMDIChildWnd *__ext_pCVar2;
  
                    /* 0x3d300  5160   */
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  if (1 < (int)__ext__Var1 - 3U) {
    __ext_this_00 = __ext_GetMDIFrame(p0);
    __ext_pCVar2 = __ext_CMDIFrameWnd_MDIGetActive(__ext_this_00,(int *)0x0);
    if (__ext_pCVar2 != p0) {
      __ext_MDIActivate(p0);
    }
  }
  return (int)__ext__Var1;
}
// void __thiscall OnSize(CMDIChildWnd * this, uint param_1, int param_2, int param_3)
// address 18003d350
void param_3_125(CMDIChildWnd * p0, uint32_t p1, int p2, int p3) {
  CMDIFrameWnd *__ext_pCVar1;
  
                    /* 0x3d350  5443   */
  __ext_CFrameWnd_OnSize((CFrameWnd *)p0,p1,p2,p3);
  __ext_pCVar1 = __ext_GetMDIFrame(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)__ext_pCVar1 + 0x1d0))(__ext_pCVar1,1);
  return;
}
// void __thiscall OnSize(CMDIFrameWnd * this, uint param_1, int param_2, int param_3)
// address 18003d390
void param_3_126(CMDIFrameWnd * p0, uint32_t p1, int p2, int p3) {
                    /* 0x3d390  5444   */
  if (p1 != 1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// int __thiscall OnToolTipText(CMDIChildWnd * this, uint param_1, tagNMHDR * param_2, __int64 * param_3)
// address 18003d3c0
int param_3_127(CMDIChildWnd * p0, uint32_t p1, tagNMHDR * p2, int64_t * p3) {
  int iVar1;
  tagMSG *__ext_ptVar2;
  
                    /* 0x3d3c0  5486   */
  __ext_ptVar2 = CWnd_GetCurrentMessage();
  if (__ext_ptVar2->hwnd == *(void * *)(p0 + 0x40)) {
    iVar1 = __ext_CFrameWnd_OnToolTipText((CFrameWnd *)p0,p1,p2,p3);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
// void __thiscall OnUpdateFrameMenu(CMDIFrameWnd * this, HMENU__ * param_1)
// address 18003d420
void param_1_516(CMDIFrameWnd * p0, uint8_t * p1) {
  CMDIChildWnd *__ext_pCVar1;
  
                    /* 0x3d420  5523   */
  __ext_pCVar1 = __ext_MDIGetActive(p0,(int *)0x0);
  if (__ext_pCVar1 == (CMDIChildWnd *)0x0) {
    if (p1 == (uint8_t *)0x0) {
      p1 = *(uint8_t **)(p0 + 0x88);
    }
    __ext_SendMessageW(*(void * *)(p0 + 0x150),0x230,(uint64_t)p1,0);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,1,__ext_pCVar1,p1);
  }
  return;
}
// void __thiscall OnUpdateFrameTitle(CMDIChildWnd * this, int param_1)
// address 18003d4a0
void param_1_517(CMDIChildWnd * p0, int p1) {
  uint32_t uVar1;
  CMDIFrameWnd *__ext_pCVar2;
  int64_t lVar3;
  int64_t lVar4;
  uint16_t *__ext__Src;
  uint8_t __ext_auStack_478 [32];
  uint16_t local_458 [24];
  uint16_t local_428 [520];
  uint64_t local_18;
  
                    /* 0x3d4a0  5525   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_478;
  __ext_pCVar2 = __ext_GetMDIFrame(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1);
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if (((uVar1 >> 0xf & 1) != 0) &&
     (lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0), p1 != 0)) {
    if (lVar3 == 0) {
      __ext__Src = *(uint16_t **)(p0 + 0x130);
    }
    else {
      __ext__Src = *(uint16_t **)(lVar3 + 0x40);
    }
    __ext_wcscpy_s(local_428,0x204,__ext__Src);
    if (0 < *(int *)(p0 + 0x84)) {
      __ext_swprintf_s(local_458,0x11,L":%d");
      lVar4 = -1;
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (local_458[lVar3] != L'\0');
      do {
        lVar4 = lVar4 + 1;
      } while (local_428[lVar4] != L'\0');
      if ((uint64_t)(lVar3 + lVar4) < 0x204) {
        __ext_wcscat_s(local_428,0x204,local_458);
      }
    }
    __ext_AfxSetWindowText(*(uint8_t **)(p0 + 0x40),(uint16_t *)local_428);
  }
  return;
}
// void __thiscall OnUpdateFrameTitle(CMDIFrameWnd * this, int param_1)
// address 18003d5f0
void param_1_518(CMDIFrameWnd * p0, int p1) {
  uint32_t uVar1;
  int iVar2;
  int64_t lVar3;
  uint16_t *__ext_puVar4;
  CMDIChildWnd *__ext_this_00;
  uint16_t *local_res18;
  CString local_res20 [8];
  
                    /* 0x3d5f0  5526   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 >> 0xf & 1) == 0) {
    return;
  }
  if ((*(int64_t *)(p0 + 0xb8) != 0) &&
     (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar2 != 0)) {
    return;
  }
  __ext_this_00 = (CMDIChildWnd *)0x0;
  lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if ((((p1 != 0) && (__ext_this_00 = __ext_MDIGetActive(p0,(int *)0x0), __ext_this_00 != (CMDIChildWnd *)0x0))
      && (uVar1 = __ext_CWnd_GetStyle((CWnd *)__ext_this_00), (uVar1 >> 0x18 & 1) == 0)) &&
     ((lVar3 != 0 || (lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00), lVar3 != 0)))) {
    __ext_CFrameWnd_UpdateFrameTitleForDocument((CFrameWnd *)p0,*(uint16_t **)(lVar3 + 0x40));
    return;
  }
  local_res18 = (uint16_t *)__ext__afxPchNil;
  __ext_puVar4 = (uint16_t *)0x0;
  if (__ext_this_00 != (CMDIChildWnd *)0x0) {
    __ext_CString_CString(local_res20,(CString *)(__ext_this_00 + 0x130));
    __ext_CString_operator=((CString *)&local_res18,local_res20);
    __ext_CString_CString(local_res20);
    if (*(int *)(local_res18 + -4) != 0) {
      __ext_puVar4 = local_res18;
    }
  }
  __ext_CFrameWnd_UpdateFrameTitleForDocument((CFrameWnd *)p0,__ext_puVar4);
  __ext_CString_CString((CString *)&local_res18);
  return;
}
// void __thiscall OnUpdateMDIWindowCmd(CMDIFrameWnd * this, CCmdUI * param_1)
// address 18003d750
void param_1_519(CMDIFrameWnd * p0, CCmdUI * p1) {
  CMDIChildWnd *__ext_pCVar1;
  
                    /* 0x3d750  5531   */
  __ext_pCVar1 = __ext_MDIGetActive(p0,(int *)0x0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,__ext_pCVar1 != (CMDIChildWnd *)0x0);
  return;
}
// void __thiscall OnWindowNew(CMDIFrameWnd * this)
// address 18003d790
void self_594(CMDIFrameWnd * p0) {
  uint64_t uVar1;
  CMDIChildWnd *__ext_pCVar2;
  int64_t lVar3;
  int64_t lVar4;
  
                    /* 0x3d790  5574   */
  __ext_pCVar2 = __ext_MDIGetActive(p0,(int *)0x0);
  if ((__ext_pCVar2 == (CMDIChildWnd *)0x0) ||
     (lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2), lVar3 == 0)) {
    __ext_AfxMessageBox(0xf109,0,0xffffffff);
    return;
  }
  uVar1 = *(uint64_t *)(lVar3 + 0x50);
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,lVar3,__ext_pCVar2);
  if (lVar4 == 0) {
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,lVar4,lVar3,1);
  return;
}
// void __thiscall SetHandles(CMDIChildWnd * this, HMENU__ * param_1, HACCEL__ * param_2)
// address 18003d840
void param_2_520(CMDIChildWnd * p0, uint8_t * p1, uint8_t * p2) {
                    /* 0x3d840  6364   */
  *(uint8_t **)(p0 + 0x150) = p1;
  *(uint8_t **)(p0 + 0x90) = p2;
  return;
}
// void __thiscall SetTitle(CFrameWnd * this, ushort * param_1)
// address 18003d860
void param_1_520(CFrameWnd * p0, uint16_t * p1) {
                    /* 0x3d860  6587   */
  __ext_CString_operator=((CString *)(p0 + 0x130),p1);
  return;
}
// STUBBED: int __thiscall AddTool(CToolTipCtrl * this, CWnd * param_1, uint param_2, tagRECT * param_3, __uint64 param_4)
// address 18003d880
int param_4_250(...) { return {}; }
// void __thiscall DelTool(CToolTipCtrl * this, CWnd * param_1, __uint64 param_2)
// address 18003d920
void param_2_521(CToolTipCtrl * p0, CWnd * p1, uint64_t p2) {
  uint8_t __ext_auStack_78 [32];
  tagTOOLINFOW local_58 [64];
  uint64_t local_18;
  
                    /* 0x3d920  2442   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_FillInToolInfo(p0,local_58,p1,p2);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x433,0,(int64_t)local_58);
  return;
}
// int __thiscall DestroyToolTipCtrl(CToolTipCtrl * this)
// address 18003d980
int self_595(CToolTipCtrl * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x3d980  2453   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar1 = *(AFX_MODULE_STATE **)(p0 + 0x38);
  if (__ext_pAVar2 == __ext_pAVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return (uint32_t)(__ext_pAVar2 == __ext_pAVar1);
}
// int __thiscall EnableToolTips(CWnd * this, int param_1)
// address 18003d9e0
int param_1_521(CWnd * p0, int p1) {
  int iVar1;
  
                    /* 0x3d9e0  2657   */
  iVar1 = __ext__EnableToolTips(p0,p1,1);
  return iVar1;
}
// int __thiscall EnableTrackingToolTips(CWnd * this, int param_1)
// address 18003da00
int param_1_522(CWnd * p0, int p1) {
  int iVar1;
  
                    /* 0x3da00  2658   */
  iVar1 = __ext__EnableToolTips(p0,p1,0x400);
  return iVar1;
}
// void __thiscall FilterToolTipMessage(CWnd * this, tagMSG * param_1)
// address 18003da20
void param_1_523(CWnd * p0, tagMSG * p1) {
  uint8_t *__ext_lParam;
  uint32_t __ext_UVar1;
  int16_t __ext_SVar2;
  int iVar3;
  CWnd *__ext_pCVar4;
  uint8_t *__ext_this_00;
  uint8_t *__ext_p_Var5;
  CWnd *__ext_pCVar6;
  CWnd *__ext_pCVar7;
  int64_t __ext_LVar8;
  uint8_t *__ext_pHVar9;
  CToolTipCtrl *__ext_pCVar10;
  uint8_t __ext_auStackY_128 [32];
  tagPOINT local_e8;
  CToolTipCtrl *local_e0;
  POINT local_d8;
  uint64_t local_d0;
  uint32_t local_c8;
  uint32_t __ext_uStack_c4;
  uint64_t __ext_uStack_c0;
  uint64_t local_b8;
  uint64_t __ext_uStack_b0;
  uint32_t local_a8;
  uint32_t __ext_uStack_a4;
  uint32_t __ext_uStack_a0;
  uint32_t __ext_uStack_9c;
  uint32_t local_98;
  uint32_t __ext_uStack_94;
  uint32_t __ext_uStack_90;
  uint32_t __ext_uStack_8c;
  uint32_t local_88;
  uint32_t __ext_uStack_84;
  uint32_t __ext_uStack_80;
  uint32_t __ext_uStack_7c;
  uint64_t local_78;
  uint64_t __ext_uStack_70;
  uint32_t local_68;
  uint32_t __ext_uStack_64;
  uint32_t __ext_uStack_60;
  uint32_t __ext_uStack_5c;
  uint32_t local_58;
  uint32_t __ext_uStack_54;
  uint32_t __ext_uStack_50;
  uint32_t __ext_uStack_4c;
  uint64_t local_48;
  
                    /* 0x3da20  2778   */
  local_d0 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_128;
  __ext_UVar1 = p1->message;
  iVar3 = 1;
  if ((((__ext_UVar1 != 0xa0) && ((8 < __ext_UVar1 - 0x200 || ((0x125U >> (__ext_UVar1 - 0x200 & 0x1f) & 1) == 0))))
      || (__ext_SVar2 = __ext_GetKeyState(1), __ext_SVar2 < 0)) ||
     ((__ext_SVar2 = __ext_GetKeyState(2), __ext_SVar2 < 0 || (__ext_SVar2 = __ext_GetKeyState(4), __ext_SVar2 < 0)))) {
    if ((*(uint32_t *)(p0 + 0x50) & 0x401) == 0) {
      return;
    }
    __ext_pHVar9 = p1->hwnd;
    while (__ext_pCVar4 = __ext_FromHandle(__ext_pHVar9), __ext_pCVar4 != (CWnd *)0x0) {
      if (__ext_pCVar4 == p0) goto LAB_18003df1b;
      if ((*(uint32_t *)(__ext_pCVar4 + 0x50) & 0x401) != 0) break;
      __ext_pHVar9 = ::GetParent(*(void * *)(__ext_pCVar4 + 0x40));
    }
    if (__ext_pCVar4 != p0) {
      return;
    }
LAB_18003df1b:
    if ((8 < __ext_UVar1 - 0x100) && (3 < __ext_UVar1 - 0x104)) {
      iVar3 = 0;
    }
    if ((*(uint32_t *)(p0 + 0x50) & 0x400) != 0) {
      return;
    }
    if ((iVar3 == 0) && ((8 < __ext_UVar1 - 0xa1 || ((0x16dU >> (__ext_UVar1 - 0xa1 & 0x1f) & 1) == 0)))) {
      if (8 < __ext_UVar1 - 0x201) {
        return;
      }
      if ((0x16dU >> (__ext_UVar1 - 0x201 & 0x1f) & 1) == 0) {
        return;
      }
    }
    __ext_CancelToolTips(iVar3);
    return;
  }
  __ext_this_00 = (uint8_t *)p1->hwnd;
  __ext_pCVar4 = __ext_FromHandle((uint8_t *)__ext_this_00);
  while ((__ext_pCVar4 != (CWnd *)0x0 && ((*(uint32_t *)(__ext_pCVar4 + 0x50) & 0x401) == 0))) {
    __ext_this_00 = (uint8_t *)::GetParent(*(void * *)(__ext_pCVar4 + 0x40));
    __ext_pCVar4 = __ext_FromHandle((uint8_t *)__ext_this_00);
  }
  if (__ext_pCVar4 != p0) {
    if (__ext_pCVar4 == (CWnd *)0x0) {
      __ext_p_Var5 = __ext_CThreadLocal_GetData(__ext_this_00);
      *(uint64_t *)(__ext_p_Var5 + 0x2d0) = 0;
      *(uint32_t *)(__ext_p_Var5 + 0x2d8) = 0xffffffff;
      return;
    }
    return;
  }
  __ext_p_Var5 = __ext_CThreadLocal_GetData(__ext_this_00);
  __ext_pCVar4 = *(CWnd **)(__ext_p_Var5 + 0x2c8);
  __ext_pCVar6 = __ext_GetParentOwner(p0);
  if (__ext_pCVar4 != (CWnd *)0x0) {
    __ext_pCVar7 = __ext_GetOwner(__ext_pCVar4);
    if (__ext_pCVar7 != __ext_pCVar6) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
      *(uint64_t *)(__ext_p_Var5 + 0x2c8) = 0;
      __ext_pCVar4 = (CWnd *)0x0;
    }
    if (__ext_pCVar4 != (CWnd *)0x0) goto LAB_18003dc07;
  }
  local_e0 = __ext_operator_new(0xb8);
  if (local_e0 == (CToolTipCtrl *)0x0) {
    __ext_pCVar4 = (CWnd *)0x0;
  }
  else {
    __ext_pCVar4 = (CWnd *)__ext_CToolTipCtrl_CToolTipCtrl(local_e0);
  }
  iVar3 = __ext_CToolTipCtrl_Create((CToolTipCtrl *)__ext_pCVar4,__ext_pCVar6,1);
  if (iVar3 == 0) {
    if (__ext_pCVar4 == (CWnd *)0x0) {
      return;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,1);
    return;
  }
  ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x401,0,0);
  *(CWnd **)(__ext_p_Var5 + 0x2c8) = __ext_pCVar4;
LAB_18003dc07:
  __ext_memset(&local_c8,0,0x40);
  local_c8 = 0x38;
  __ext_uStack_c4 = 1;
  __ext_uStack_c0 = *(uint64_t *)(p0 + 0x40);
  local_b8 = __ext_uStack_c0;
  __ext_LVar8 = ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x435,0,(int64_t)&local_c8);
  if (__ext_LVar8 == 0) {
    ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x432,0,(int64_t)&local_c8);
  }
  local_d8 = p1->pt;
  ::ScreenToClient(*(void * *)(p0 + 0x40),&local_d8);
  __ext_memset(&local_88,0,0x40);
  local_88 = 0x38;
  local_e8.x = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_d8,&local_88);
  __ext_pCVar10 = (CToolTipCtrl *)p0;
  if (local_e8.x == -1) {
    __ext_pCVar10 = (CToolTipCtrl *)0x0;
  }
  local_e0 = __ext_pCVar10;
  if ((*(int *)(__ext_p_Var5 + 0x2d8) == local_e8.x) && (*(CWnd **)(__ext_p_Var5 + 0x2d0) == (CWnd *)__ext_pCVar10)) {
    if ((*(uint32_t *)(p0 + 0x50) & 0x400) == 0) {
      if (local_e8.x != -1) {
        __ext__AfxRelayToolTipMessage((CToolTipCtrl *)__ext_pCVar4,p1);
      }
    }
    else {
      __ext_GetCursorPos(&local_e8);
      ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x412,0,
                     (uint64_t)CONCAT22((uint16_t)local_e8.y,(uint16_t)local_e8.x));
    }
  }
  else {
    if (local_e8.x == -1) {
      ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x401,0,0);
    }
    else {
      local_c8 = local_88;
      __ext_uStack_c0 = CONCAT44(__ext_uStack_7c,__ext_uStack_80);
      local_b8 = local_78;
      __ext_uStack_b0 = __ext_uStack_70;
      local_a8 = local_68;
      __ext_uStack_a4 = __ext_uStack_64;
      __ext_uStack_a0 = __ext_uStack_60;
      __ext_uStack_9c = __ext_uStack_5c;
      local_98 = local_58;
      __ext_uStack_94 = __ext_uStack_54;
      __ext_uStack_90 = __ext_uStack_50;
      __ext_uStack_8c = __ext_uStack_4c;
      __ext_uStack_c4 = __ext_uStack_84 & 0x3fffffff;
      if ((*(uint32_t *)(p0 + 0x50) & 0x400) != 0) {
        __ext_uStack_c4 = __ext_uStack_c4 | 0x20;
      }
      ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x432,0,(int64_t)&local_c8);
      if (((__ext_uStack_84 & 0x40000000) != 0) || (iVar3 = __ext_IsTopParentActive(p0), iVar3 != 0)) {
        ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x401,1,0);
        if ((*(uint32_t *)(p0 + 0x50) & 0x400) != 0) {
          ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x411,1,(int64_t)&local_c8);
        }
        ::SetWindowPos(*(void * *)(__ext_pCVar4 + 0x40),(void *)0x0,0,0,0,0,0x213);
      }
      __ext_pCVar10 = local_e0;
    }
    __ext__AfxRelayToolTipMessage((CToolTipCtrl *)__ext_pCVar4,p1);
    __ext_lParam = __ext_p_Var5 + 0x2e0;
    if (0x37 < *(uint32_t *)__ext_lParam) {
      ::SendMessageW(*(void * *)(__ext_pCVar4 + 0x40),0x433,0,(int64_t)__ext_lParam);
    }
    *(CToolTipCtrl **)(__ext_p_Var5 + 0x2d0) = __ext_pCVar10;
    *(int32_t *)(__ext_p_Var5 + 0x2d8) = local_e8.x;
    *(uint64_t *)__ext_lParam = CONCAT44(__ext_uStack_84,local_88);
    *(uint64_t *)(__ext_p_Var5 + 0x2e8) = CONCAT44(__ext_uStack_7c,__ext_uStack_80);
    *(uint64_t *)(__ext_p_Var5 + 0x2f0) = local_78;
    *(uint64_t *)(__ext_p_Var5 + 0x2f8) = __ext_uStack_70;
    *(uint64_t *)(__ext_p_Var5 + 0x300) = CONCAT44(__ext_uStack_64,local_68);
    *(uint64_t *)(__ext_p_Var5 + 0x308) = CONCAT44(__ext_uStack_5c,__ext_uStack_60);
    *(uint64_t *)(__ext_p_Var5 + 0x310) = CONCAT44(__ext_uStack_54,local_58);
    *(uint64_t *)(__ext_p_Var5 + 0x318) = CONCAT44(__ext_uStack_4c,__ext_uStack_50);
  }
  if (((void *)CONCAT44(__ext_uStack_54,local_58) != (void *)0xffffffffffffffff) &&
     (CONCAT44(__ext_uStack_5c,__ext_uStack_60) == 0)) {
    __ext_free((void *)CONCAT44(__ext_uStack_54,local_58));
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CToolTipCtrl * this)
// address 18003dfb0
CRuntimeClass * self_596(CToolTipCtrl * p0) {
                    /* 0x3dfb0  3910   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCToolTipCtrl);
}
// void __thiscall GetText(CToolTipCtrl * this, CString * param_1, CWnd * param_2, __uint64 param_3)
// address 18003dfc0
void param_3_128(CToolTipCtrl * p0, CString * p1, CWnd * p2, uint64_t p3) {
  uint8_t __ext_auStack_78 [32];
  tagTOOLINFOW local_58 [48];
  uint16_t *local_28;
  uint64_t local_18;
  
                    /* 0x3dfc0  4031   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_FillInToolInfo(p0,local_58,p2,p3);
  local_28 = __ext_CString_GetBuffer(p1,0x100);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x438,0,(int64_t)local_58);
  __ext_CString_ReleaseBuffer(p1,-1);
  return;
}
// int __thiscall GetToolInfo(CToolTipCtrl * this, CToolInfo * param_1, CWnd * param_2, __uint64 param_3)
// address 18003e050
int param_3_129(CToolTipCtrl * p0, CToolInfo * p1, CWnd * p2, uint64_t p3) {
  int64_t __ext_LVar1;
  
                    /* 0x3e050  4056   */
  __ext_FillInToolInfo(p0,(tagTOOLINFOW *)p1,p2,p3);
  *(CToolInfo **)(p1 + 0x30) = p1 + 0x40;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003e086. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x435,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall HitTest(CToolTipCtrl * this, CWnd * param_1, CPoint param_2, tagTOOLINFOW * param_3)
// address 18003e0a0
int param_4_251(CToolTipCtrl * p0, int64_t p1, uint64_t p2, uint64_t * p3) {
  int64_t __ext_LVar1;
  uint8_t bVar2;
  uint8_t __ext_auStack_98 [32];
  uint64_t local_78;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t __ext_uStack_64;
  uint64_t __ext_uStack_60;
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t local_28;
  
                    /* 0x3e0a0  4180   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  __ext_memset(&local_78,0,0x50);
  local_68 = 0x38;
  if (p1 == 0) {
    local_78 = 0;
  }
  else {
    local_78 = *(uint64_t *)(p1 + 0x40);
  }
  local_70 = (uint32_t)p2;
  local_6c = (uint32_t)((uint64_t)p2 >> 0x20);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)&local_78);
  bVar2 = (int)__ext_LVar1 != 0;
  if (bVar2) {
    *p3 = CONCAT44(__ext_uStack_64,local_68);
    p3[1] = __ext_uStack_60;
    p3[2] = local_58;
    p3[3] = __ext_uStack_50;
    p3[4] = local_48;
    p3[5] = __ext_uStack_40;
    p3[6] = local_38;
  }
  return (int)bVar2;
}
// STUBBED: void __thiscall SetAt(CMapStringToPtr * this, ushort * param_1, void * param_2)
// address 18003e180
void param_2_523(...) { }
// void __thiscall SetOwner(CWnd * this, CWnd * param_1)
// address 18003e1a0
void param_1_524(CWnd * p0, CWnd * p1) {
  uint64_t uVar1;
  
                    /* 0x3e1a0  6452   */
  uVar1 = 0;
  if (p1 != (CWnd *)0x0) {
    uVar1 = *(uint64_t *)(p1 + 0x40);
  }
  *(uint64_t *)(p0 + 0x48) = uVar1;
  return;
}
// void __thiscall SetToolRect(CToolTipCtrl * this, CWnd * param_1, __uint64 param_2, tagRECT * param_3)
// address 18003e1c0
void param_3_130(CToolTipCtrl * p0, CWnd * p1, uint64_t p2, tagRECT * p3) {
  uint8_t __ext_auStack_78 [32];
  tagTOOLINFOW local_58 [24];
  int32_t local_40;
  int32_t __ext_LStack_3c;
  int32_t __ext_LStack_38;
  int32_t __ext_LStack_34;
  uint64_t local_18;
  
                    /* 0x3e1c0  6592   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_FillInToolInfo(p0,local_58,p1,p2);
  local_40 = p3->left;
  __ext_LStack_3c = p3->top;
  __ext_LStack_38 = p3->right;
  __ext_LStack_34 = p3->bottom;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)local_58);
  return;
}
// void __thiscall UpdateTipText(CToolTipCtrl * this, uint param_1, CWnd * param_2, __uint64 param_3)
// address 18003e240
void param_3_131(CToolTipCtrl * p0, uint32_t p1, CWnd * p2, uint64_t p3) {
  uint16_t *local_18;
  uint64_t local_10;
  
                    /* 0x3e240  6790   */
  local_10 = 0xfffffffffffffffe;
  local_18 = (uint16_t *)__ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_18,p1,(uint16_t *)p2,(int)p3);
  __ext_UpdateTipText(p0,local_18,p2,p3);
  __ext_CString_CString((CString *)&local_18);
  return;
}
// void __thiscall UpdateTipText(CToolTipCtrl * this, ushort * param_1, CWnd * param_2, __uint64 param_3)
// address 18003e2c0
void param_3_132(CToolTipCtrl * p0, uint16_t * p1, CWnd * p2, uint64_t p3) {
  uint8_t __ext_auStack_78 [32];
  tagTOOLINFOW local_58 [48];
  uint16_t *local_28;
  uint64_t local_18;
  
                    /* 0x3e2c0  6791   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_FillInToolInfo(p0,local_58,p2,p3);
  local_28 = p1;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,0,(int64_t)local_58);
  return;
}
// STUBBED: void __cdecl _AfxRelayToolTipMessage(CToolTipCtrl * param_1, tagMSG * param_2)
// address 18003e330
void param_2_525(...) { }
// void __cdecl _FilterToolTipMessage(tagMSG * param_1, CWnd * param_2)
// address 18003e400
void param_2_526(tagMSG * p0, CWnd * p1) {
  __ext_FilterToolTipMessage(p1,p0);
  return;
}
// undefined __thiscall CBrush(CBrush * this)
// address 18003e420
CBrush * self_597(CBrush * p0) {
                    /* 0x3e420  305   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CMiniFrameWnd(CMiniFrameWnd * this)
// address 18003e440
CMiniFrameWnd * self_598(CMiniFrameWnd * p0) {
                    /* 0x3e440  435   */
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x160) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 0x158) = 0;
  __ext_Initialize();
  return p0;
}
// undefined __thiscall CRect(CRect * this, tagRECT * param_1)
// address 18003e4b0
CRect * param_1_525(CRect * p0, tagRECT * p1) {
                    /* 0x3e4b0  576  
                       0x3e4b0  578   */
  ::CopyRect((LPRECT)p0,p1);
  return p0;
}
// void __thiscall ~CBrush(CBrush * this)
// address 18003e4e0
void self_599(CBrush * p0) {
                    /* 0x3e4e0  821   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void __thiscall ~CMiniFrameWnd(CMiniFrameWnd * this)
// address 18003e500
void self_600(CMiniFrameWnd * p0) {
                    /* 0x3e500  929   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CString_CString((CString *)(p0 + 0x160));
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CMiniFrameWnd * this, uint param_1)
// address 18003e550
void * param_1_526(CMiniFrameWnd * p0, uint32_t p1) {
  ~CMiniFrameWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall BitBlt(CDC * this, int param_1, int param_2, int param_3, int param_4, CDC * param_5, int param_6, int param_7, ulong param_8)
// address 18003e590
int param_8_3(CDC * p0, int p1, int p2, int p3, int p4, CDC * p5, int p6, int p7, uint32_t p8) {
  uint8_t __ext_BVar1;
  void * __ext_hdcSrc;
  
                    /* 0x3e590  1692   */
  __ext_hdcSrc = (void *)0x0;
  if (p5 != (CDC *)0x0) {
    __ext_hdcSrc = *(void * *)(p5 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003e5aa. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::BitBlt(*(void * *)(p0 + 8),p1,p2,p3,p4,__ext_hdcSrc,p6,p7,p8
                  );
  return __ext_BVar1;
}
// STUBBED: void __cdecl CalcBorders(tagRECT * param_1, ulong param_2, ulong param_3)
// address 18003e5c0
void param_3_133(...) { }
// STUBBED: void __thiscall CalcWindowRect(CMiniFrameWnd * this, tagRECT * param_1, uint param_2)
// address 18003e680
void param_2_529(...) { }
// void __thiscall ClientToScreen(CWnd * this, tagPOINT * param_1)
// address 18003e730
void param_1_527(CWnd * p0, tagPOINT * p1) {
                    /* 0x3e730  1965   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003e734. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::ClientToScreen(*(void * *)(p0 + 0x40),p1);
  return;
}
// int __thiscall Create(CMiniFrameWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6)
// address 18003e750
int param_6_4(CMiniFrameWnd * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CWnd * p5, uint32_t p6) {
  int iVar1;
  
                    /* 0x3e750  2115   */
  iVar1 = __ext_CreateEx(p0,0,p1,p2,p3,p4,p5,p6);
  return iVar1;
}
// int __thiscall CreateCompatibleDC(CDC * this, CDC * param_1)
// address 18003e7a0
int param_1_528(CDC * p0, CDC * p1) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x3e7a0  2149   */
  __ext_pHVar2 = (void *)0x0;
  if (p1 != (CDC *)0x0) {
    __ext_pHVar2 = *(void * *)(p1 + 8);
  }
  __ext_pHVar2 = ::CreateCompatibleDC(__ext_pHVar2);
  iVar1 = __ext_Attach(p0,__ext_pHVar2);
  return iVar1;
}
// int __thiscall CreateEx(CMiniFrameWnd * this, ulong param_1, ushort * param_2, ushort * param_3, ulong param_4, tagRECT * param_5, CWnd * param_6, uint param_7)
// address 18003e7e0
int param_7_6(CMiniFrameWnd * p0, uint32_t p1, uint16_t * p2, uint16_t * p3, uint32_t p4, tagRECT * p5, CWnd * p6, uint32_t p7) {
  int iVar1;
  HCURSOR __ext_pHVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x3e7e0  2174   */
  __ext_CString_operator=((CString *)(p0 + 0x160),p3);
  if (p2 == (uint16_t *)0x0) {
    __ext_pHVar2 = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
    p2 = __ext_AfxRegisterWndClass(8,__ext_pHVar2,(uint8_t *)0x0,(uint8_t *)0x0);
  }
  if (p6 == (CWnd *)0x0) {
    __ext_pHVar3 = (uint8_t *)0x0;
  }
  else {
    __ext_pHVar3 = *(uint8_t **)(p6 + 0x40);
  }
  iVar1 = __ext_CWnd_CreateEx((CWnd *)p0,p1,p2,p3,p4,p5->left,p5->top,
                         p5->right - p5->left,p5->bottom - p5->top,__ext_pHVar3,
                         (uint8_t *)(uint64_t)p7,(void *)0x0);
  return iVar1;
}
// CObject * __cdecl CreateObject(void)
// address 18003e8d0
CObject * CMiniFrameWnd_CreateObject(void) {
  CMiniFrameWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0x3e8d0  2233   */
  self = __ext_operator_new(0x168);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CMiniFrameWnd *)0x0) {
    __ext_pCVar1 = (CObject *)CMiniFrameWnd(self);
  }
  return __ext_pCVar1;
}
// int __thiscall CreateSolidBrush(CBrush * this, ulong param_1)
// address 18003e920
int param_1_529(CBrush * p0, uint32_t p1) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x3e920  2267   */
  __ext_pHVar2 = ::CreateSolidBrush(p1);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}
// void __thiscall FillRect(CDC * this, tagRECT * param_1, CBrush * param_2)
// address 18003e950
void param_2_531(CDC * p0, tagRECT * p1, CBrush * p2) {
  void * __ext_hbr;
  
                    /* 0x3e950  2773   */
  __ext_hbr = (void *)0x0;
  if (p2 != (CBrush *)0x0) {
    __ext_hbr = *(void * *)(p2 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003e963. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::FillRect(*(void * *)(p0 + 8),p1,__ext_hbr);
  return;
}
// CWnd * __cdecl GetCapture(void)
// address 18003e980
CWnd * CWnd_GetCapture(void) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x3e980  2993   */
  __ext_pHVar1 = ::GetCapture();
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CSize __thiscall GetTextExtent(CDC * this, ushort * param_1, int param_2)
// address 18003e9b0
uint16_t * param_2_532(CDC * p0, uint16_t * p1, int p2) {
  uint32_t __ext_in_register_00000084;
  int __ext_in_R9D;
  tagSIZE local_res8 [4];
  
                    /* 0x3e9b0  4035   */
  __ext_GetTextExtentPoint32W
            (*(void * *)(p0 + 0x10),(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),__ext_in_R9D,local_res8
            );
  *(tagSIZE *)p1 = local_res8[0];
  return p1;
}
// int __thiscall GetTextMetricsW(CDC * this, tagTEXTMETRICW * param_1)
// address 18003ea00
int param_1_530(CDC * p0, tagTEXTMETRICW * p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x3ea00  4042   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003ea04. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::GetTextMetricsW(*(void * *)(p0 + 0x10),p1);
  return __ext_BVar1;
}
// CDC * __thiscall GetWindowDC(CWnd * this)
// address 18003ea20
CDC * self_601(CWnd * p0) {
  void * __ext_pHVar1;
  CDC *__ext_pCVar2;
  
                    /* 0x3ea20  4119   */
  __ext_pHVar1 = ::GetWindowDC(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CDC_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// void __thiscall InflateRect(CRect * this, int param_1, int param_2)
// address 18003ea50
void param_2_533(CRect * p0, int p1, int p2) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003ea50. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x3ea50  4186   */
  ::InflateRect((LPRECT)p0,p1,p2);
  return;
}
// STUBBED: void __cdecl Initialize(void)
// address 18003ea70
void CMiniFrameWnd_Initialize(...) { }
// void __thiscall InvertRect(CDC * this, tagRECT * param_1)
// address 18003ec70
void param_1_531(CDC * p0, tagRECT * p1) {
                    /* 0x3ec70  4307   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003ec74. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::InvertRect(*(void * *)(p0 + 8),p1);
  return;
}
// STUBBED: void __thiscall InvertSysMenu(CMiniFrameWnd * this)
// address 18003ec90
void self_602(...) { }
// void __thiscall OffsetRect(CRect * this, int param_1, int param_2)
// address 18003edc0
void param_2_534(CRect * p0, int p1, int p2) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018003edc0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x3edc0  4665   */
  ::OffsetRect((LPRECT)p0,p1,p2);
  return;
}
// __int64 __thiscall OnFloatStatus(CMiniFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003ede0
int64_t param_2_535(CMiniFrameWnd * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x3ede0  4994   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((p1 & 3) != 0) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
              ((void *)p0,(void *)0x0,0,0,0,0,(-(uint32_t)((p1 & 1) != 0) & 0xffffffc0) + 0x97);
  }
  if ((p1 & 0x30) != 0) {
    __ext_CWnd_EnableWindow((CWnd *)p0,(uint32_t)(p1 >> 4) & 1);
  }
  if ((p1 & 0xc) != 0) {
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar2 >> 8 & 1) != 0) {
      __ext_CWnd_ModifyStyle((CWnd *)p0,0x100,0,0);
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x86,(uint64_t)((uint32_t)(p1 >> 2) & 1),0);
      __ext_CWnd_ModifyStyle((CWnd *)p0,0,0x100,0);
    }
  }
  return (uint64_t)((p1 & 0x40) != 0 && (uVar1 >> 8 & 1) != 0);
}
// void __thiscall OnGetMinMaxInfo(CMiniFrameWnd * this, tagMINMAXINFO * param_1)
// address 18003eee0
void param_1_532(CMiniFrameWnd * p0, tagMINMAXINFO * p1) {
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x3eee0  5022   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_CWnd_Default((CWnd *)p0);
  __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_38);
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_28);
  *(int32_t *)(p1 + 0x18) = (local_38.right - local_38.left) - local_28.right;
  *(int32_t *)(p1 + 0x1c) = (local_38.bottom - local_38.top) - local_28.bottom;
  return;
}
// __int64 __thiscall OnGetText(CMiniFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003ef70
int64_t param_2_536(CMiniFrameWnd * p0, uint64_t p1, int64_t p2) {
                    /* 0x3ef70  5027   */
  if (__ext_DAT_180149388 == 0) {
    __ext_wcscpy_s((uint16_t *)p2,p1,*(uint16_t **)(p0 + 0x160));
    if (*(int *)(*(int64_t *)(p0 + 0x160) + -8) < (int)p1) {
      p1 = (uint64_t)*(int *)(*(int64_t *)(p0 + 0x160) + -8);
    }
  }
  else {
    p1 = __ext_CWnd_Default((CWnd *)p0);
  }
  return p1;
}
// __int64 __thiscall OnGetTextLength(CMiniFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003efd0
int64_t param_2_537(CMiniFrameWnd * p0, uint64_t p1, int64_t p2) {
  uint8_t *__ext_p_Var1;
  int64_t __ext__Var2;
  
                    /* 0x3efd0  5029   */
  if (__ext_DAT_180149388 == 0) {
    return (int64_t)*(int *)(*(int64_t *)(p0 + 0x160) + -8);
  }
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  __ext__Var2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,*(uint32_t *)(__ext_p_Var1 + 0x68),*(uint64_t *)(__ext_p_Var1 + 0x70),
                     *(uint64_t *)(__ext_p_Var1 + 0x78));
  return __ext__Var2;
}
// void __thiscall OnLButtonUp(CMiniFrameWnd * this, uint param_1, CPoint param_2)
// address 18003eff0
void param_3_134(CMiniFrameWnd * p0, uint64_t p1, tagPOINT p2) {
  uint32_t uVar1;
  tagPOINT local_res18 [2];
  
                    /* 0x3eff0  5139   */
  local_res18[0] = p2;
  if (*(int *)(p0 + 0x150) == 0) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  else {
    __ext_ReleaseCapture();
    *(uint32_t *)(p0 + 0x150) = 0;
    __ext_ClientToScreen(*(void * *)(p0 + 0x40),local_res18);
    uVar1 = __ext_OnNcHitTest(p0,local_res18[0]);
    if (uVar1 == 3) {
      __ext_InvertSysMenu(p0);
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x10,0,0);
    }
  }
  return;
}
// void __thiscall OnMouseMove(CMiniFrameWnd * this, uint param_1, CPoint param_2)
// address 18003f080
void param_3_135(CMiniFrameWnd * p0, uint64_t p1, tagPOINT p2) {
  uint32_t uVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  tagPOINT local_res18 [2];
  
                    /* 0x3f080  5165   */
  local_res18[0] = p2;
  if (*(int *)(p0 + 0x150) == 0) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  else {
    __ext_ClientToScreen(*(void * *)(p0 + 0x40),local_res18);
    __ext_pHVar2 = __ext_GetCapture();
    __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
    if (__ext_pCVar3 == (CWnd *)p0) {
      uVar1 = __ext_OnNcHitTest(p0,local_res18[0]);
      if ((uint32_t)(uVar1 == 3) != *(uint32_t *)(p0 + 0x154)) {
        *(uint32_t *)(p0 + 0x154) = (uint32_t)(*(uint32_t *)(p0 + 0x154) == 0);
        __ext_InvertSysMenu(p0);
      }
    }
    else {
      *(uint32_t *)(p0 + 0x150) = 0;
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x85,0,0);
    }
  }
  return;
}
// int __thiscall OnNcActivate(CMiniFrameWnd * this, int param_1)
// address 18003f140
int param_1_533(CMiniFrameWnd * p0, int p1) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  
                    /* 0x3f140  5177   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 >> 8 & 1) == 0) {
    if (__ext_DAT_180149388 != 0) {
      __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
      return (uint32_t)(__ext__Var2 != 0);
    }
    if (*(int *)(p0 + 0x158) != p1) {
      *(int *)(p0 + 0x158) = p1;
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x85,0,0);
    }
  }
  else if ((*(uint32_t *)(p0 + 0x50) & 0x200) != 0) {
    return 0;
  }
  return 1;
}
// STUBBED: void __thiscall OnNcCalcSize(CMiniFrameWnd * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
// address 18003f1d0
void param_2_538(...) { }
// int __thiscall OnNcCreate(CMiniFrameWnd * this, tagCREATESTRUCTW * param_1)
// address 18003f280
int param_1_534(CMiniFrameWnd * p0, tagCREATESTRUCTW * p1) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  CWnd *__ext_pCVar3;
  void * __ext_pHVar4;
  CWnd *__ext_pCVar5;
  int64_t __ext_LVar6;
  uint64_t __ext_wParam;
  
                    /* 0x3f280  5186   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if ((int)__ext__Var2 == 0) {
    return 0;
  }
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 >> 8 & 1) == 0) {
    return 1;
  }
  __ext_pCVar3 = __ext_CWnd_GetTopLevelParent((CWnd *)p0);
  __ext_pHVar4 = __ext_GetForegroundWindow();
  __ext_pCVar5 = __ext_CWnd_FromHandle(__ext_pHVar4);
  if (__ext_pCVar3 == __ext_pCVar5) {
LAB_18003f323:
    __ext_wParam = 4;
  }
  else {
    if (__ext_pCVar3 != (CWnd *)0x0) {
      __ext_pHVar4 = __ext_GetLastActivePopup(*(void * *)(__ext_pCVar3 + 0x40));
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar4);
      if ((__ext_pCVar3 == __ext_pCVar5) &&
         (__ext_LVar6 = __ext_SendMessageW(*(void * *)(__ext_pCVar5 + 0x40),0x36d,0x40,0), __ext_LVar6 != 0))
      goto LAB_18003f323;
    }
    __ext_wParam = 8;
  }
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x36d,__ext_wParam,0);
  return 1;
}
// STUBBED: uint __thiscall OnNcHitTest(CMiniFrameWnd * this, CPoint param_1)
// address 18003f360
uint32_t param_2_539(...) { return {}; }
// void __thiscall OnNcLButtonDown(CMiniFrameWnd * this, uint param_1, CPoint param_2)
// address 18003f750
void param_1_535(CMiniFrameWnd * p0, int p1) {
  void * __ext_pHVar1;
  
                    /* 0x3f750  5204   */
  if ((__ext_DAT_180149388 == 0) && (p1 == 3)) {
    *(uint32_t *)(p0 + 0x150) = 1;
    *(uint32_t *)(p0 + 0x154) = 1;
    __ext_pHVar1 = __ext_SetCapture(*(void * *)(p0 + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar1);
    __ext_InvertSysMenu(p0);
    return;
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// STUBBED: void __thiscall OnNcPaint(CMiniFrameWnd * this)
// address 18003f7b0
void self_603(...) { }
// __int64 __thiscall OnQueryCenterWnd(CMiniFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003fee0
int64_t param_2_546(CMiniFrameWnd * p0, uint64_t p1, int64_t p2) {
  void * hWnd;
  void * __ext_pHVar1;
  
                    /* 0x3fee0  5305   */
  hWnd = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pHVar1 = (void *)__ext_SendMessageW(hWnd,0x36b,0,0);
  if (__ext_pHVar1 == (void *)0x0) {
    __ext_pHVar1 = hWnd;
  }
  return (int64_t)__ext_pHVar1;
}
// __int64 __thiscall OnSetText(CMiniFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18003ff30
int64_t param_2_547(CMiniFrameWnd * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  int64_t __ext__Var2;
  uint16_t *__ext__Dst;
  
                    /* 0x3ff30  5422   */
  if (__ext_DAT_180149388 == 0) {
    if (p2 == 0) {
      __ext_CString_Empty((CString *)(p0 + 0x160));
    }
    else {
      iVar1 = __ext_lstrlenW((uint16_t *)p2);
      __ext__Dst = (uint16_t *)__ext_CString_GetBufferSetLength((CString *)(p0 + 0x160),iVar1);
      __ext_wcscpy_s(__ext__Dst,(int64_t)iVar1 + 1,(uint16_t *)p2);
    }
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x85,0,0);
    __ext__Var2 = 1;
  }
  else {
    __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  }
  return __ext__Var2;
}
// void __thiscall OnSysCommand(CMiniFrameWnd * this, uint param_1, __int64 param_2)
// address 180040010
void param_2_548(CMiniFrameWnd * p0, uint32_t p1, int64_t p2) {
  int16_t __ext_SVar1;
  uint32_t uVar2;
  int iVar3;
  
                    /* 0x40010  5469   */
  uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
  if (((int)uVar2 < 0) &&
     ((((p1 & 0xfff0) != 0xf060 ||
       (((__ext_SVar1 = __ext_GetKeyState(0x73), __ext_SVar1 < 0 && (__ext_SVar1 = __ext_GetKeyState(0x12), __ext_SVar1 < 0)) &&
        ((uVar2 >> 8 & 1) != 0)))) &&
      (iVar3 = __ext_CWnd_HandleFloatingSysCommand((CWnd *)p0,p1,p2), iVar3 != 0)))) {
    return;
  }
  __ext_CFrameWnd_OnSysCommand((CFrameWnd *)p0,p1,p2);
  return;
}
// int __thiscall PreCreateWindow(CMiniFrameWnd * this, tagCREATESTRUCTW * param_1)
// address 1800400d0
int param_1_536(CMiniFrameWnd * p0, tagCREATESTRUCTW * p1) {
  uint32_t uVar1;
  
                    /* 0x400d0  5678   */
  if (__ext_DAT_180149388 != 0) {
    uVar1 = *(uint32_t *)(p1 + 0x30);
    if ((uVar1 & 0x600) != 0) {
      uVar1 = uVar1 | 0x40000;
      *(uint32_t *)(p1 + 0x30) = uVar1;
    }
    if ((uVar1 & 0xc00000) != 0) {
      *(uint32_t *)(p1 + 0x48) = *(uint32_t *)(p1 + 0x48) | 0x80;
    }
  }
  __ext_CFrameWnd_PreCreateWindow((CFrameWnd *)p0,p1);
  *(uint32_t *)(p1 + 0x48) = *(uint32_t *)(p1 + 0x48) & 0xfffffdff;
  return 1;
}
// int __thiscall PtInRect(CRect * this, tagPOINT param_1)
// address 180040120
int param_1_537(CRect * p0, tagPOINT p1) {
  uint8_t __ext_BVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180040120. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x40120  5726   */
  __ext_BVar1 = ::PtInRect((RECT *)p0,p1);
  return __ext_BVar1;
}
// int __thiscall ReleaseDC(CWnd * this, CDC * param_1)
// address 180040140
int param_1_538(CWnd * p0, CDC * p1) {
  int iVar1;
  
                    /* 0x40140  5891   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180040148. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::ReleaseDC(*(void * *)(p0 + 0x40),*(void * *)(p1 + 8));
  return iVar1;
}
// void * __thiscall SelectObject(CDC * this, void * param_1)
// address 180040160
void * param_1_539(CDC * p0, void * p1) {
  void *__ext_pvVar1;
  
                    /* 0x40160  6132   */
  __ext_pvVar1 = (void *)0x0;
  if (p1 != (void *)0x0) {
    __ext_pvVar1 = ::SelectObject(*(void * *)(p0 + 8),p1);
  }
  return __ext_pvVar1;
}
// void __cdecl _AfxDrawFrame(CDC * param_1, tagRECT * param_2, int param_3, int param_4, CBrush * param_5)
// address 180040188
void param_5_15(CDC * p0, tagRECT * p1, int p2, int p3, CBrush * p4) {
  uint8_t __ext_auStack_78 [32];
  tagRECT local_58;
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_CopyRect(&local_58,p1);
  local_58.right = local_58.left + p2;
  __ext_CDC_FillRect(p0,&local_58,p4);
  local_58.right = p1->right;
  local_58.left = local_58.right - p2;
  __ext_CDC_FillRect(p0,&local_58,p4);
  __ext_CopyRect(&local_58,p1);
  local_58.left = local_58.left + p2;
  local_58.bottom = local_58.top + p3;
  local_58.right = local_58.right - p2;
  __ext_CDC_FillRect(p0,&local_58,p4);
  local_58.bottom = p1->bottom;
  local_58.top = local_58.bottom - p3;
  __ext_CDC_FillRect(p0,&local_58,p4);
  return;
}
// void __cdecl DeleteTempMap(void)
// address 180040270
void CDC_DeleteTempMap(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x40270  2432   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar2 + 0x38));
  return;
}
// void __cdecl DeleteTempMap(void)
// address 1800402a0
void CGdiObject_DeleteTempMap(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x402a0  2433   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar2 + 0x40));
  return;
}
// void __cdecl DeleteTempMap(void)
// address 1800402d0
void CImageList_DeleteTempMap(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x402d0  2434   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar2 + 0x48));
  return;
}
// void __cdecl DeleteTempMap(void)
// address 180040300
void CMenu_DeleteTempMap(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x40300  2435   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar2 + 0x30));
  return;
}
// void __cdecl DeleteTempMap(void)
// address 180040330
void CWnd_DeleteTempMap(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x40330  2436   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_CHandleMap_DeleteTemp(*(CHandleMap **)(__ext_pAVar2 + 0x28));
  return;
}
// CObject * __thiscall LookupTemporary(CHandleMap * this, void * param_1)
// address 180040360
CObject * param_1_540(CHandleMap * p0, void * p1) {
  CObject *__ext_pCVar1;
  
                    /* 0x40360  4515   */
  __ext_pCVar1 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)(p0 + 0x38),p1);
  return __ext_pCVar1;
}
// void * __thiscall `scalar_deleting_destructor'(CControlBar * this, uint param_1)
// address 180040370
void * param_1_541(CControlBar * p0, uint32_t p1) {
  ~CControlBar(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall AddControlBar(CFrameWnd * this, CControlBar * param_1)
// address 1800403b0
void param_1_542(CFrameWnd * p0, CControlBar * p1) {
                    /* 0x403b0  1335   */
  __ext_CPtrList_AddTail((CPtrList *)(p0 + 0xc0),p1);
  return;
}
// void __thiscall DelayShow(CControlBar * this, int param_1)
// address 1800403d0
void param_1_543(CControlBar * p0, int p1) {
  uint32_t uVar1;
  
                    /* 0x403d0  2404   */
  *(uint32_t *)(p0 + 0xa8) = *(uint32_t *)(p0 + 0xa8) & 0xfffffffc;
  if (p1 == 0) {
    uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar1 >> 0x1c & 1) != 0) {
      *(uint32_t *)(p0 + 0xa8) = *(uint32_t *)(p0 + 0xa8) | 1;
    }
  }
  else {
    uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar1 >> 0x1c & 1) == 0) {
      *(uint32_t *)(p0 + 0xa8) = *(uint32_t *)(p0 + 0xa8) | 2;
    }
  }
  return;
}
// void __thiscall InvalidateRect(CWnd * this, tagRECT * param_1, int param_2)
// address 180040420
void param_2_549(CWnd * p0, tagRECT * p1, int p2) {
                    /* 0x40420  4304   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180040424. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::InvalidateRect(*(void * *)(p0 + 0x40),p1,p2);
  return;
}
// int __thiscall KillTimer(CWnd * this, __uint64 param_1)
// address 180040440
int param_1_544(CWnd * p0, uint64_t p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x40440  4434   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180040444. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::KillTimer(*(void * *)(p0 + 0x40),p1);
  return __ext_BVar1;
}
// HBRUSH__ * __thiscall OnCtlColor(CControlBar * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 180040460
uint8_t * param_3_136(CControlBar * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint8_t *local_18 [2];
  
                    /* 0x40460  4825   */
  local_18[0] = (uint8_t *)0x0;
  iVar1 = __ext_CWnd_SendChildNotifyLastMsg(p2,(int64_t *)local_18);
  if (iVar1 == 0) {
    if (p2 == (CWnd *)0x0) {
      __ext_pHVar2 = (uint8_t *)0x0;
    }
    else {
      __ext_pHVar2 = *(uint8_t **)(p2 + 0x40);
    }
    iVar1 = __ext_CWnd_GrayCtlColor(*(uint8_t **)(p1 + 8),__ext_pHVar2,p3,__ext_DAT_180149328,__ext_DAT_18014933c);
    if (iVar1 == 0) {
      local_18[0] = (uint8_t *)__ext_CWnd_Default((CWnd *)p0);
    }
    else {
      local_18[0] = __ext_DAT_180149328;
    }
  }
  return local_18[0];
}
// __int64 __thiscall OnHelpHitTest(CControlBar * this, __uint64 param_1, __int64 param_2)
// address 180040500
int64_t param_2_550(CControlBar * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x40500  5043   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,CONCAT44((int)(short)((uint64_t)p2 >> 0x10),(int)(short)p2),0);
  if (iVar1 == -1) {
    uVar2 = __ext_GetDlgCtrlID(*(void * *)(p0 + 0x40));
    uVar2 = -(uint32_t)((uVar2 & 0xffff) != 0) & (uVar2 & 0xffff) + 0x50000;
  }
  else {
    uVar2 = iVar1 + 0x10000;
  }
  return (uint64_t)uVar2;
}
// void __thiscall OnLButtonDblClk(CControlBar * this, uint param_1, CPoint param_2)
// address 180040570
void param_3_137(CControlBar * p0, uint64_t p1, uint64_t p2) {
  int iVar1;
  
                    /* 0x40570  5128   */
  if ((*(int64_t *)(p0 + 0xc0) == 0) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,0), iVar1 != -1)) {
    __ext_CWnd_Default((CWnd *)p0);
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(p0 + 200) + 0x10))();
  return;
}
// void __thiscall OnLButtonDown(CControlBar * this, uint param_1, CPoint param_2)
// address 1800405d0
void param_3_138(CControlBar * p0, uint64_t p1, tagPOINT p2) {
  int iVar1;
  tagPOINT local_res18 [2];
  
                    /* 0x405d0  5133   */
  local_res18[0] = p2;
  if ((*(int64_t *)(p0 + 0xc0) == 0) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,0), iVar1 != -1)) {
    __ext_CWnd_Default((CWnd *)p0);
    return;
  }
  __ext_ClientToScreen(*(void * *)(p0 + 0x40),local_res18);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 200),local_res18[0]);
  return;
}
// void __thiscall OnTimer(CControlBar * this, __uint64 param_1)
// address 180040650
void param_1_545(CControlBar * p0, uint64_t p1) {
  int16_t __ext_SVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_BVar4;
  uint8_t *__ext_p_Var5;
  CWnd *hWnd;
  void * __ext_pHVar6;
  CWnd *__ext_pCVar7;
  void * __ext_pHVar8;
  uint8_t *__ext_this_00;
  int64_t lVar9;
  int64_t lVar10;
  POINT local_res18 [2];
  
                    /* 0x40650  5479   */
  __ext_this_00 = (uint8_t *)__mk_addr_of(__ext_DAT_00000001);
  __ext_SVar1 = __ext_GetKeyState(1);
  if (__ext_SVar1 < 0) {
    return;
  }
  __ext_p_Var5 = __ext_CThreadLocal_GetData(__ext_this_00);
  __ext_GetCursorPos(local_res18);
  __ext_ScreenToClient(*(void * *)(p0 + 0x40),local_res18);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18[0],0);
  if (iVar2 < 0) {
    *(uint32_t *)(__ext_p_Var5 + 800) = 0xffffffff;
  }
  else {
    hWnd = __ext_CWnd_GetTopLevelParent((CWnd *)p0);
    iVar3 = __ext_CWnd_IsTopParentActive((CWnd *)p0);
    if ((iVar3 == 0) || (__ext_BVar4 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)hWnd), __ext_BVar4 == 0)) {
      iVar2 = -1;
    }
    lVar10 = 0;
    if (*(int64_t *)(__ext_p_Var5 + 0x2c8) != 0) {
      lVar10 = *(int64_t *)(*(int64_t *)(__ext_p_Var5 + 0x2c8) + 0x40);
    }
    __ext_pHVar6 = __ext_GetCapture();
    __ext_pCVar7 = __ext_CWnd_FromHandle(__ext_pHVar6);
    if (__ext_pCVar7 != (CWnd *)p0) {
      lVar9 = 0;
      if (__ext_pCVar7 != (CWnd *)0x0) {
        lVar9 = *(int64_t *)(__ext_pCVar7 + 0x40);
      }
      if ((lVar9 != lVar10) && (__ext_pCVar7 = __ext_CWnd_GetTopLevelParent(__ext_pCVar7), __ext_pCVar7 == hWnd)) {
        iVar2 = -1;
      }
    }
  }
  if (-1 < iVar2) {
    __ext_ClientToScreen(*(void * *)(p0 + 0x40),local_res18);
    __ext_pHVar6 = __ext_WindowFromPoint(local_res18[0]);
    if (__ext_pHVar6 == (void *)0x0) {
LAB_1800407be:
      iVar2 = -1;
      *(uint32_t *)(__ext_p_Var5 + 800) = 0xffffffff;
    }
    else if ((__ext_pHVar6 != *(void * *)(p0 + 0x40)) &&
            (__ext_BVar4 = __ext_IsChild(*(void * *)(p0 + 0x40),__ext_pHVar6), __ext_BVar4 == 0)) {
      if (*(int64_t *)(__ext_p_Var5 + 0x2c8) == 0) {
        __ext_pHVar8 = (void *)0x0;
      }
      else {
        __ext_pHVar8 = *(void * *)(*(int64_t *)(__ext_p_Var5 + 0x2c8) + 0x40);
      }
      if (__ext_pHVar8 != __ext_pHVar6) goto LAB_1800407be;
    }
    if (-1 < iVar2) goto LAB_180040801;
  }
  if (*(int *)(__ext_p_Var5 + 800) == -1) {
    __ext_KillTimer(*(void * *)(p0 + 0x40),0xe001);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff);
LAB_180040801:
  if ((p1 == 0xe000) && (__ext_KillTimer(*(void * *)(p0 + 0x40),0xe000), -1 < iVar2)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar2);
  }
  return;
}
// void __thiscall ResetTimer(CControlBar * this, uint param_1, uint param_2)
// address 180040860
void param_2_551(CControlBar * p0, uint32_t p1, uint32_t p2) {
                    /* 0x40860  6007   */
  __ext_KillTimer(*(void * *)(p0 + 0x40),0xe000);
  __ext_KillTimer(*(void * *)(p0 + 0x40),0xe001);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800408bc. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SetTimer(*(void * *)(p0 + 0x40),(uint64_t)p1,p2,(TIMERPROC)0x0);
  return;
}
// void __thiscall ScreenToClient(CWnd * this, tagPOINT * param_1)
// address 1800408d0
void param_1_546(CWnd * p0, tagPOINT * p1) {
                    /* 0x408d0  6101   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800408d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::ScreenToClient(*(void * *)(p0 + 0x40),p1);
  return;
}
// void __thiscall SetBorders(CControlBar * this, int param_1, int param_2, int param_3, int param_4)
// address 1800408f0
void param_4_252(CControlBar * p0, int p1, int p2, int p3, int p4) {
                    /* 0x408f0  6245   */
  *(int *)(p0 + 0x90) = p4;
  *(int *)(p0 + 0x84) = p1;
  *(int *)(p0 + 0x8c) = p2;
  *(int *)(p0 + 0x88) = p3;
  return;
}
// void __thiscall SetRect(CRect * this, int param_1, int param_2, int param_3, int param_4)
// address 180040920
void param_4_253(CRect * p0, int p1, int p2, int p3, int p4) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180040920. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x40920  6503   */
  ::SetRect((LPRECT)p0,p1,p2,p3,p4);
  return;
}
// int __thiscall SetStatusText(CControlBar * this, int param_1)
// address 180040940
int param_1_547(CControlBar * p0, int p1) {
  CWnd *__ext_pCVar1;
  uint8_t *__ext_p_Var2;
  CControlBar *__ext_this_00;
  
                    /* 0x40940  6556   */
  __ext_this_00 = p0;
  __ext_pCVar1 = __ext_CWnd_GetOwner((CWnd *)p0);
  __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
  if (p1 == -1) {
    *(uint64_t *)(__ext_p_Var2 + 0x328) = 0;
    if (((uint8_t)p0[0xa8] & 8) == 0) {
      __ext_KillTimer(*(void * *)(p0 + 0x40),0xe000);
      return 0;
    }
    __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x375,0xe001,0);
    *(uint32_t *)(p0 + 0xa8) = *(uint32_t *)(p0 + 0xa8) & 0xfffffff7;
  }
  else {
    if ((((uint8_t)p0[0xa8] & 8) != 0) && (*(int *)(__ext_p_Var2 + 800) == p1)) {
      return 0;
    }
    *(CControlBar **)(__ext_p_Var2 + 0x328) = p0;
    __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x362,(int64_t)p1,0);
    *(uint32_t *)(p0 + 0xa8) = *(uint32_t *)(p0 + 0xa8) | 8;
    __ext_ResetTimer(p0,0xe001,200);
  }
  return 1;
}
// __uint64 __thiscall SetTimer(CWnd * this, __uint64 param_1, uint param_2, _func_void_HWND___ptr_uint___uint64_ulong * param_3)
// address 180040a30
uint64_t param_3_139(CWnd * p0, uint64_t p1, uint32_t p2, uint8_t * p3) {
  UINT_PTR __ext_UVar1;
  
                    /* 0x40a30  6585   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180040a34. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_UVar1 = ::SetTimer(*(void * *)(p0 + 0x40),p1,p2,(TIMERPROC)p3);
  return __ext_UVar1;
}
// undefined __thiscall CToolBar(CToolBar * this)
// address 180040a50
CToolBar * self_604(CToolBar * p0) {
                    /* 0x40a50  647   */
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  *(uint32_t *)(p0 + 0xe8) = 1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x100) = 0;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint32_t *)(p0 + 0x8c) = 3;
  *(uint32_t *)(p0 + 0x90) = 3;
  *(uint32_t *)(p0 + 0xec) = 0x10;
  *(uint32_t *)(p0 + 0xf0) = 0xf;
  *(uint32_t *)(p0 + 0xf4) = 0x17;
  *(uint32_t *)(p0 + 0xf8) = 0x16;
  return p0;
}
// undefined __thiscall CToolCmdUI(CToolCmdUI * this)
// address 180040ae0
CToolCmdUI * self_605(CToolCmdUI * p0) {
                    /* 0x40ae0  649   */
  *(uint64_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CToolBar(CToolBar * this)
// address 180040b20
void self_606(CToolBar * p0) {
                    /* 0x40b20  1053   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AfxDeleteObject((void **)(p0 + 0xe0));
  if (*(int64_t *)(p0 + 0x100) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x100),1);
  }
  *(uint32_t *)(p0 + 0x9c) = 0;
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  return;
}
// STUBBED: CSize __thiscall operator-(CPoint * this, tagPOINT param_1)
// address 180040b80
tagPOINT param_1_548(...) { return {}; }
// STUBBED: CPoint __thiscall operator+(CPoint * this, tagPOINT param_1)
// address 180040ba0
tagPOINT param_1_549(...) { return {}; }
// void __cdecl `vector_constructor_iterator'(void * param_1, __uint64 param_2, __uint64 param_3, _func_void_ptr_void_ptr * param_4)
// address 180040bc0
void param_4_254(void * p0, uint64_t p1, uint64_t p2, uint8_t * p3) {
  if (p2 != 0) {
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      p0 = (void *)((int64_t)p0 + p1);
      p2 = p2 - 1;
    } while (p2 != 0);
  }
  return;
}
// int __thiscall AddReplaceBitmap(CToolBar * this, HBITMAP__ * param_1)
// address 180040c20
int param_1_550(CToolBar * p0, uint8_t * p1) {
  CToolBar *__ext_pCVar1;
  int64_t lVar2;
  int iVar3;
  uint64_t local_68;
  uint8_t *local_60;
  uint8_t local_58 [4];
  int local_54;
  uint64_t local_38;
  void *local_30;
  uint64_t local_28;
  uint8_t *local_20;
  int local_18;
  
                    /* 0x40c20  1369   */
  __ext_GetObjectW(p1,0x20,local_58);
  __ext_pCVar1 = p0 + 0xe0;
  if (*(void **)__ext_pCVar1 == (void *)0x0) {
    local_68 = 0;
    local_60 = p1;
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,0x413,(int64_t)(local_54 / *(int *)(p0 + 0xec)),&local_68);
    if (lVar2 != 0) {
      return 0;
    }
    iVar3 = 1;
  }
  else {
    local_38 = 0;
    local_28 = 0;
    local_30 = *(void **)__ext_pCVar1;
    local_20 = p1;
    local_18 = local_54 / *(int *)(p0 + 0xec);
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x42e,0,&local_38);
    if (iVar3 == 0) {
      return 0;
    }
  }
  __ext_AfxDeleteObject((void **)__ext_pCVar1);
  *(uint8_t **)__ext_pCVar1 = p1;
  return iVar3;
}
// CSize __thiscall CalcDynamicLayout(CToolBar * this, int param_1, ulong param_2)
// address 180040d10
uint64_t param_2_552(CToolBar * p0, int p1, uint32_t p2) {
  uint32_t __ext_in_register_00000014;
  uint32_t __ext_in_R9D;
  
                    /* 0x40d10  1718   */
  if (((p2 == 0xffffffff) && ((__ext_in_R9D & 0x44) == 0)) && ((__ext_in_R9D & 0x18) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,__ext_in_R9D & 1,__ext_in_R9D & 8);
  }
  else {
    __ext_CalcLayout(p0,p1,__ext_in_R9D);
  }
  return CONCAT44(__ext_in_register_00000014,p1);
}
// CSize __thiscall CalcFixedLayout(CToolBar * this, int param_1, int param_2)
// address 180040d70
uint64_t param_2_553(CToolBar * p0, int p1, int p2) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R9D;
  
                    /* 0x40d70  1724   */
  __ext_CalcLayout(p0,p1,(uint32_t)(p2 != 0) | -(uint32_t)(__ext_in_R9D != 0) & 2);
  return CONCAT44(__ext_in_register_00000014,p1);
}
// STUBBED: CSize __thiscall CalcLayout(CToolBar * this, ulong param_1, int param_2)
// address 180040db0
int * param_2_554(...) { return {}; }
// CSize __thiscall CalcSize(CToolBar * this, _TBBUTTON * param_1, int param_2)
// address 180041250
uint8_t * param_2_556(CToolBar * p0, uint8_t * p1, int p2) {
  uint8_t bVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  int iVar4;
  int iVar5;
  int *__ext_piVar6;
  uint64_t uVar7;
  int iVar8;
  int iVar9;
  uint32_t __ext_in_register_00000084;
  uint8_t bVar10;
  uint32_t __ext_in_R9D;
  int iVar11;
  int iVar12;
  
                    /* 0x41250  1731   */
  __ext_piVar6 = (int *)CONCAT44(__ext_in_register_00000084,p2);
  iVar11 = 0;
  *(uint32_t *)p1 = 0;
  *(uint32_t *)(p1 + 4) = 0;
  iVar12 = 0;
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x455,0,0);
  if (0 < (int)__ext_in_R9D) {
    uVar7 = (uint64_t)__ext_in_R9D;
    do {
      iVar8 = *__ext_piVar6;
      uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
      if (((uVar2 >> 0xb & 1) == 0) && (__ext__afxComCtlVersion != 0x40047)) {
        iVar8 = (iVar8 * 2) / 3;
      }
      bVar1 = *(uint8_t *)(__ext_piVar6 + 2);
      if ((bVar1 & 8) == 0) {
        iVar9 = *(int *)(p0 + 0xf4);
        bVar10 = *(uint8_t *)((int64_t)__ext_piVar6 + 9) & 1;
        if (bVar10 == 0) {
          if ((*(uint8_t *)((int64_t)__ext_piVar6 + 9) >> 3 & (uVar3 & 1) != 0) != 0) {
            iVar9 = iVar9 + __ext__afxDropDownWidth;
          }
          iVar5 = *(int *)(p0 + 0xf8);
          iVar4 = iVar11 + iVar9;
          if (iVar11 + iVar9 <= *(int *)p1) {
            iVar4 = *(int *)p1;
          }
          *(int *)p1 = iVar4;
          iVar4 = iVar5 + iVar12;
          if (iVar5 + iVar12 <= *(int *)(p1 + 4)) {
            iVar4 = *(int *)(p1 + 4);
          }
LAB_180041358:
          *(int *)(p1 + 4) = iVar4;
        }
        else {
          if ((bVar1 & 0x20) != 0) {
            iVar4 = *(int *)(p0 + 0xf8) + iVar12 + iVar8;
            if (iVar4 <= *(int *)(p1 + 4)) {
              iVar4 = *(int *)(p1 + 4);
            }
            goto LAB_180041358;
          }
          iVar5 = *__ext_piVar6 + iVar11;
          if (*__ext_piVar6 + iVar11 <= *(int *)p1) {
            iVar5 = *(int *)p1;
          }
          *(int *)p1 = iVar5;
        }
        if (bVar10 != 0) {
          iVar9 = *__ext_piVar6;
        }
        iVar11 = iVar11 + iVar9;
        if ((bVar1 & 0x20) != 0) {
          iVar12 = iVar12 + *(int *)(p0 + 0xf8);
          iVar11 = 0;
          if (bVar10 != 0) {
            iVar12 = iVar12 + iVar8;
          }
        }
      }
      __ext_piVar6 = __ext_piVar6 + 8;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return p1;
}
// int __thiscall CommandToIndex(CToolBar * this, uint param_1)
// address 1800413c0
int param_1_551(CToolBar * p0, uint32_t p1) {
  int iVar1;
  
                    /* 0x413c0  2012   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x419,p1,0);
  return iVar1;
}
// int __thiscall Create(CToolBar * this, CWnd * param_1, ulong param_2, uint param_3)
// address 1800413f0
int param_3_140(CToolBar * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  
                    /* 0x413f0  2136   */
  local_18 = *(uint32_t *)(p0 + 0x84);
  local_14 = *(uint32_t *)(p0 + 0x8c);
  local_10 = *(uint32_t *)(p0 + 0x88);
  local_c = *(uint32_t *)(p0 + 0x90);
  iVar1 = __ext_CreateEx(p0,p1,0,p2,&local_18,p3);
  return iVar1;
}
// int __thiscall CreateEx(CToolBar * this, CWnd * param_1, ulong param_2, ulong param_3, CRect param_4, uint param_5)
// address 180041450
int param_6_5(CToolBar * p0, CWnd * p1, uint32_t p2, uint32_t p3, uint32_t * p4, uint32_t p5) {
  int iVar1;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x41450  2176   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  *(uint32_t *)(p0 + 0x84) = *p4;
  *(uint32_t *)(p0 + 0x8c) = p4[1];
  *(uint32_t *)(p0 + 0x88) = p4[2];
  *(uint32_t *)(p0 + 0x90) = p4[3];
  *(uint32_t *)(p0 + 0xac) = p3 & 0x40ffff;
  if (p5 == 0xe800) {
    *(uint32_t *)(p0 + 0xac) = p3 & 0x40ffff | 8;
  }
  __ext_AfxEndDeferRegisterClass(0x1000);
  __ext__AfxGetComCtlVersion();
  __ext__AfxGetDropDownWidth();
  __ext_SetRectEmpty(&local_38);
  iVar1 = __ext_CWnd_Create((CWnd *)p0,(uint16_t *)L"ToolbarWindow32",(uint16_t *)0x0,
                       p3 & 0xffbf004e | p2 | 0x4e,&local_38,p1,p5,
                       (CCreateContext *)0x0);
  if (iVar1 != 0) {
    __ext_SetSizes(p0,*(tagSIZE *)(p0 + 0xf4),*(tagSIZE *)(p0 + 0xec));
  }
  return (uint32_t)(iVar1 != 0);
}
// void __thiscall Enable(CToolCmdUI * this, int param_1)
// address 180041580
void param_1_552(CToolCmdUI * p0, int p1) {
  CToolBar *__ext_this_00;
  uint32_t uVar1;
  uint8_t __ext_auStack_68 [48];
  uint8_t local_38 [8];
  uint8_t local_30;
  uint8_t local_2f;
  uint64_t local_18;
  
                    /* 0x41580  2636   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_this_00 = *(CToolBar **)(p0 + 0x20);
  *(uint32_t *)(p0 + 0x28) = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0x417,(int64_t)*(int *)(p0 + 0xc),local_38);
  uVar1 = (uint32_t)local_30 << 0x10 & 0xfffbffff | (uint32_t)local_2f;
  if (p1 == 0) {
    uVar1 = (uint32_t)local_30 << 0x10 & 0xfff9ffff | (uint32_t)local_2f | 0x40000;
  }
  __ext_CToolBar_SetButtonStyle(__ext_this_00,*(int *)(p0 + 0xc),uVar1);
  return;
}
// void __thiscall GetButtonInfo(CToolBar * this, int param_1, uint * param_2, uint * param_3, int * param_4)
// address 180041630
void param_4_255(CToolBar * p0, int p1, uint32_t * p2, uint32_t * p3, int * p4) {
  uint8_t __ext_auStack_78 [48];
  int local_48;
  uint32_t local_44;
  uint8_t local_40;
  uint8_t local_3f;
  uint64_t local_28;
  
                    /* 0x41630  2981   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,(int64_t)p1,&local_48);
  *p2 = local_44;
  *p3 = (local_40 ^ 4) << 0x10 | (uint32_t)local_3f;
  *p4 = local_48;
  return;
}
// uint __thiscall GetButtonStyle(CToolBar * this, int param_1)
// address 1800416b0
uint32_t param_1_553(CToolBar * p0, int p1) {
  uint8_t __ext_auStack_68 [48];
  uint8_t local_38 [8];
  uint8_t local_30;
  uint8_t local_2f;
  uint64_t local_18;
  
                    /* 0x416b0  2982   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,(int64_t)p1,local_38);
  return (local_30 ^ 4) << 0x10 | (uint32_t)local_2f;
}
// CString __thiscall GetButtonText(CToolBar * this, int param_1)
// address 180041710
CString * param_1_554(CToolBar * p0, int p1) {
  uint32_t __ext_in_register_00000014;
  CString *__ext_pCVar1;
  int __ext_in_R8D;
  
                    /* 0x41710  2983   */
  __ext_pCVar1 = (CString *)CONCAT44(__ext_in_register_00000014,p1);
  *(uint8_t **)__ext_pCVar1 = __ext__afxPchNil;
  __ext_GetButtonText(p0,__ext_in_R8D,__ext_pCVar1);
  return __ext_pCVar1;
}
// void __thiscall GetButtonText(CToolBar * this, int param_1, CString * param_2)
// address 180041790
void param_2_558(CToolBar * p0, int p1, CString * p2) {
  uint8_t *__ext_p_Var1;
  uint8_t __ext_auStack_98 [48];
  uint8_t *local_68;
  uint8_t *local_60;
  CObject *local_58;
  uint64_t local_50;
  uint8_t local_48 [8];
  uint8_t local_40;
  CObject *local_30;
  uint64_t local_28;
  
                    /* 0x41790  2984   */
  local_50 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  if (*(int64_t *)(p0 + 0x100) == 0) {
LAB_18004183e:
    __ext_CString_Empty(p2);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,(int64_t)p1,local_48);
    local_40 = local_40 ^ 4;
    local_60 = (uint8_t *)
               -(uint64_t)
                (*(uint8_t **)(*(int64_t *)(p0 + 0x100) + 0x18) != (uint8_t *)0x0);
    local_68 = __ext__afxPchNil;
    __ext_p_Var1 = *(uint8_t **)(*(int64_t *)(p0 + 0x100) + 0x18);
    do {
      if (__ext_p_Var1 == (uint8_t *)0x0) {
        __ext_CString_CString((CString *)&local_68);
        goto LAB_18004183e;
      }
      __ext_CMapStringToOb_GetNextAssoc
                (*(CMapStringToOb **)(p0 + 0x100),&local_60,(CString *)&local_68,&local_58);
      __ext_p_Var1 = local_60;
    } while (local_58 != local_30);
    __ext_CString_operator=(p2,(CString *)&local_68);
    __ext_CString_CString((CString *)&local_68);
  }
  return;
}
// uint __thiscall GetItemID(CToolBar * this, int param_1)
// address 180041890
uint32_t param_1_555(CToolBar * p0, int p1) {
  uint8_t __ext_auStack_68 [48];
  uint8_t local_38 [4];
  uint32_t local_34;
  uint64_t local_18;
  
                    /* 0x41890  3401   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,(int64_t)p1,local_38);
  return local_34;
}
// void __thiscall GetItemRect(CToolBar * this, int param_1, tagRECT * param_2)
// address 1800418e0
void param_2_560(CToolBar * p0, int p1, tagRECT * p2) {
  int64_t lVar1;
  
                    /* 0x418e0  3409   */
  if (*(int *)(p0 + 0xe8) != 0) {
    __ext_Layout(p0);
  }
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x41d,(int64_t)p1,p2);
  if (lVar1 == 0) {
    __ext_SetRectEmpty(p2);
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CToolBar * this)
// address 180041950
AFX_MSGMAP * self_607(CToolBar * p0) {
                    /* 0x41950  3528   */
  return __mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CToolBar * this)
// address 180041960
CRuntimeClass * self_608(CToolBar * p0) {
                    /* 0x41960  3908   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCToolBar);
}
// void __thiscall Layout(CToolBar * this)
// address 180041970
void self_609(CToolBar * p0) {
  uint64_t uVar1;
  uint8_t local_res8 [32];
  
                    /* 0x41970  4435   */
  *(uint32_t *)(p0 + 0xe8) = 0;
  if (((uint8_t)*(uint32_t *)(p0 + 0xac) & 5) == 5) {
    uVar1 = 0x46;
  }
  else {
    uVar1 = 0x4a;
    if ((*(uint32_t *)(p0 + 0xac) & 0xa000) == 0) {
      uVar1 = 0x50;
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,0,uVar1);
  return;
}
// STUBBED: int __thiscall LoadBitmapW(CToolBar * this, ushort * param_1)
// address 1800419d0
int param_1_556(...) { return {}; }
// STUBBED: int __thiscall LoadToolBar(CToolBar * this, ushort * param_1)
// address 180041a60
int param_1_557(...) { return {}; }
// void __thiscall OnBarStyleChange(CToolBar * this, ulong param_1, ulong param_2)
// address 180041bd0
void param_2_561(CToolBar * p0, uint32_t p1, uint32_t p2) {
                    /* 0x41bd0  4707   */
  if ((*(int64_t *)(p0 + 0x40) != 0) && (((p1 ^ p2) & 0xf00) != 0)) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p0,(void *)0x0,0,0,0,0,0x33);
  }
  *(uint32_t *)(p0 + 0xe8) = 1;
  return;
}
// void __thiscall OnNcCalcSize(CToolBar * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
// address 180041c20
void param_2_562(CToolBar * p0, int p1, tagNCCALCSIZE_PARAMS * p2) {
  int iVar1;
  int iVar2;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x41c20  5184   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_SetRectEmpty(&local_28);
  __ext_CControlBar_CalcInsideRect
            ((CControlBar *)p0,(CRect *)&local_28,(uint32_t)((*(uint32_t *)(p0 + 0xac) & 0xa000) != 0));
  *(int *)p2 = *(int *)p2 + local_28.left;
  iVar2 = __ext__afxComCtlVersion;
  iVar1 = *(int *)(p2 + 4);
  *(int32_t *)(p2 + 4) = local_28.top + iVar1;
  if (iVar2 < 0x40047) {
    *(int32_t *)(p2 + 4) = local_28.top + iVar1 + -2;
  }
  *(int *)(p2 + 8) = *(int *)(p2 + 8) + local_28.right;
  *(int *)(p2 + 0xc) = *(int *)(p2 + 0xc) + local_28.bottom;
  return;
}
// int __thiscall OnNcCreate(CToolBar * this, tagCREATESTRUCTW * param_1)
// address 180041cc0
int param_1_558(CToolBar * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x41cc0  5191   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  iVar1 = 0;
  if ((int)__ext__Var2 != 0) {
    if (*(int64_t *)(p0 + 0x48) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x425,*(int64_t *)(p0 + 0x48),0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x41e,0x20);
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall OnPaint(CToolBar * this)
// address 180041d30
void self_610(CToolBar * p0) {
                    /* 0x41d30  5267   */
  if (*(int *)(p0 + 0xe8) != 0) {
    __ext_Layout(p0);
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// __int64 __thiscall OnPreserveZeroBorderHelper(CToolBar * this, __uint64 param_1, __int64 param_2)
// address 180041d60
int64_t param_2_563(CToolBar * p0, uint64_t p1, int64_t p2) {
  uint32_t __ext_dwNewLong;
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x41d60  5289   */
  iVar1 = 0;
  __ext_dwNewLong = 0;
  if (0x40046 < __ext__afxComCtlVersion) {
    __ext_dwNewLong = __ext_CWnd_GetStyle((CWnd *)p0);
    iVar1 = __ext_CWnd_ModifyStyle((CWnd *)p0,0,0x8800,0);
  }
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if (iVar1 != 0) {
    __ext_SetWindowLongW(*(void * *)(p0 + 0x40),-0x10,__ext_dwNewLong);
  }
  return __ext__Var2;
}
// __int64 __thiscall OnSetBitmapSize(CToolBar * this, __uint64 param_1, __int64 param_2)
// address 180041df0
int64_t param_2_564(CToolBar * p0, uint64_t p1, int64_t p2) {
  int64_t __ext__Var1;
  
                    /* 0x41df0  5383   */
  __ext__Var1 = __ext_OnSetSizeHelper(p0,(CSize *)(p0 + 0xec),p2);
  return __ext__Var1;
}
// __int64 __thiscall OnSetButtonSize(CToolBar * this, __uint64 param_1, __int64 param_2)
// address 180041e10
int64_t param_2_565(CToolBar * p0, uint64_t p1, int64_t p2) {
  int64_t __ext__Var1;
  
                    /* 0x41e10  5384   */
  __ext__Var1 = __ext_OnSetSizeHelper(p0,(CSize *)(p0 + 0xf4),p2);
  return __ext__Var1;
}
// __int64 __thiscall OnSetSizeHelper(CToolBar * this, CSize * param_1, __int64 param_2)
// address 180041e30
int64_t param_2_566(CToolBar * p0, CSize * p1, int64_t p2) {
  uint32_t __ext_dwNewLong;
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x41e30  5421   */
  iVar1 = 0;
  __ext_dwNewLong = 0;
  if (0x40046 < __ext__afxComCtlVersion) {
    __ext_dwNewLong = __ext_CWnd_GetStyle((CWnd *)p0);
    iVar1 = __ext_CWnd_ModifyStyle((CWnd *)p0,0,0x8800,0);
  }
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if (__ext__Var2 != 0) {
    *(uint64_t *)p1 = CONCAT44((int)(short)((uint64_t)p2 >> 0x10),(int)(short)p2);
  }
  if (iVar1 != 0) {
    __ext_SetWindowLongW(*(void * *)(p0 + 0x40),-0x10,__ext_dwNewLong);
  }
  return __ext__Var2;
}
// void __thiscall OnSysColorChange(CToolBar * this)
// address 180041ef0
void self_611(CToolBar * p0) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x41ef0  5466   */
  if ((*(uint8_t **)(p0 + 0xd8) != (uint8_t *)0x0) && (*(int64_t *)(p0 + 0xe0) != 0)) {
    __ext_pHVar1 = __ext_AfxLoadSysColorBitmap(*(uint8_t **)(p0 + 0xd8),*(uint8_t **)(p0 + 0xd0),0);
    if (__ext_pHVar1 != (uint8_t *)0x0) {
      __ext_AddReplaceBitmap(p0,__ext_pHVar1);
    }
  }
  return;
}
// int __thiscall OnToolHitTest(CToolBar * this, CPoint param_1, tagTOOLINFOW * param_2)
// address 180041f40
int param_3_141(CToolBar * p0, POINT p1, uint32_t * p2) {
  int iVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  int64_t lVar4;
  int64_t lVar5;
  int iVar6;
  uint8_t __ext_auStack_c8 [48];
  RECT local_98;
  uint8_t local_88 [9];
  uint8_t local_7f;
  uint8_t local_68 [4];
  int local_64;
  uint64_t local_48;
  
                    /* 0x41f40  5483   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  iVar1 = __ext_CWnd_OnToolHitTest();
  if (iVar1 == -1) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x418,0,0);
    iVar6 = 0;
    iVar1 = -1;
    if (0 < iVar2) {
      do {
        lVar5 = (int64_t)iVar6;
        lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x41d,lVar5,&local_98);
        if (lVar4 != 0) {
          local_98.bottom = local_98.bottom + 1;
          local_98.right = local_98.right + 1;
          __ext_BVar3 = __ext_PtInRect(&local_98,p1);
          if (((__ext_BVar3 != 0) &&
              (lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,lVar5,local_88), lVar4 != 0
              )) && ((local_7f & 1) == 0)) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,lVar5,local_68);
            if ((p2 != (uint32_t *)0x0) && (0x37 < *p2)) {
              *(uint64_t *)(p2 + 2) = *(uint64_t *)(p0 + 0x40);
              *(int64_t *)(p2 + 4) = (int64_t)local_64;
              p2[6] = local_98.left;
              p2[7] = local_98.top;
              *(uint64_t *)(p2 + 8) = CONCAT44(local_98.bottom,local_98.right);
              p2[0xc] = 0xffffffff;
              p2[0xd] = 0xffffffff;
            }
            iVar1 = -1;
            if (local_64 != 0) {
              iVar1 = local_64;
            }
            break;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  return iVar1;
}
// void __thiscall OnUpdateCmdUI(CToolBar * this, CFrameWnd * param_1, int param_2)
// address 1800420b0
void param_2_567(CToolBar * p0, CFrameWnd * p1, int p2) {
  int iVar1;
  uint8_t __ext_auStackY_b8 [32];
  uint8_t **local_88;
  uint32_t local_80;
  uint32_t local_7c;
  uint64_t local_78;
  uint64_t local_70;
  CToolBar *local_68;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint64_t local_50;
  uint8_t local_48 [4];
  uint32_t local_44;
  uint8_t local_40;
  uint8_t local_3f;
  uint64_t local_28;
  
                    /* 0x420b0  5507   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_b8;
  local_7c = 0;
  local_80 = 0;
  local_50 = 0;
  local_70 = 0;
  local_78 = 0;
  local_5c = 0;
  local_60 = 0;
  local_88 = __ext_CToolCmdUI_vftable;
  local_68 = p0;
  local_58 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x418,0,0);
  local_7c = 0;
  if (local_58 != 0) {
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,(int64_t)(int)local_7c,local_48);
      local_40 = local_40 ^ 4;
      local_80 = local_44;
      if ((local_3f & 1) == 0) {
        iVar1 = __ext_CCmdTarget_OnCmdMsg
                          ((CCmdTarget *)p0,0,-0x42eeff01,&local_88,(AFX_CMDHANDLERINFO *)0x0);
        if (iVar1 == 0) {
          iVar1 = __ext_CCmdTarget_OnCmdMsg
                            ((CCmdTarget *)p0,local_80,-1,&local_88,(AFX_CMDHANDLERINFO *)0x0);
          if (iVar1 == 0) {
            __ext_CCmdUI_DoUpdate((CCmdUI *)&local_88,(CCmdTarget *)p1,p2);
          }
        }
      }
      local_7c = local_7c + 1;
    } while (local_7c < local_58);
  }
  __ext_CWnd_UpdateDialogControls((CWnd *)p0,(CCmdTarget *)p1,p2);
  return;
}
// void __thiscall OnWindowPosChanging(CToolBar * this, tagWINDOWPOS * param_1)
// address 180042200
void param_1_559(CToolBar * p0, tagWINDOWPOS * p1) {
  uint32_t uVar1;
  
                    /* 0x42200  5580   */
  uVar1 = *(uint32_t *)(p0 + 0xac);
  *(uint32_t *)(p0 + 0xac) = uVar1 & 0xfffff0ff;
  __ext_CControlBar_OnWindowPosChanging((CControlBar *)p0,p1);
  *(uint32_t *)(p0 + 0xac) = uVar1;
  if (((uVar1 & 4) != 0) && (((uint8_t)p1[0x20] & 1) == 0)) {
    __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  }
  return;
}
// int __thiscall SetBitmap(CToolBar * this, HBITMAP__ * param_1)
// address 180042270
int param_1_560(CToolBar * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0x42270  6237   */
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xd0) = 0;
  iVar1 = __ext_AddReplaceBitmap(p0,p1);
  return iVar1;
}
// void __thiscall SetBorders(CControlBar * this, tagRECT * param_1)
// address 180042290
void param_1_561(CControlBar * p0, tagRECT * p1) {
  int32_t __ext_LVar1;
  int32_t __ext_LVar2;
  int32_t __ext_LVar3;
  
                    /* 0x42290  6246   */
  __ext_LVar1 = p1->bottom;
  __ext_LVar2 = p1->right;
  __ext_LVar3 = p1->top;
  *(int32_t *)(p0 + 0x84) = p1->left;
  *(int32_t *)(p0 + 0x8c) = __ext_LVar3;
  *(int32_t *)(p0 + 0x88) = __ext_LVar2;
  *(int32_t *)(p0 + 0x90) = __ext_LVar1;
  return;
}
// void __thiscall SetButtonInfo(CToolBar * this, int param_1, uint param_2, uint param_3, int param_4)
// address 1800422d0
void param_4_256(CToolBar * p0, int p1, uint32_t p2, uint32_t p3, int p4) {
  int iVar1;
  uint8_t __ext_auStack_a8 [48];
  int local_78;
  uint32_t __ext_uStack_74;
  uint8_t __ext_uStack_70;
  uint8_t __ext_uStack_6f;
  uint64_t __ext_uStack_6e;
  uint64_t local_68;
  uint64_t __ext_uStack_60;
  uint8_t local_58 [8];
  uint64_t __ext_uStack_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  
                    /* 0x422d0  6252   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,(int64_t)p1,&local_78);
  __ext_uStack_50 = CONCAT62(__ext_uStack_6e,CONCAT11(__ext_uStack_6f,__ext_uStack_70)) ^ 4;
  __ext_uStack_70 = (uint8_t)(p3 >> 0x10);
  local_48 = local_68;
  __ext_uStack_40 = __ext_uStack_60;
  local_78 = p4;
  __ext_uStack_74 = p2;
  __ext_uStack_6f = (char)p3;
  iVar1 = __ext_memcmp(local_58,&local_78,0x20);
  if (iVar1 != 0) {
    __ext__SetButton(p0,p1,(uint8_t *)&local_78);
    *(uint32_t *)(p0 + 0xe8) = 1;
  }
  return;
}
// void __thiscall SetButtonStyle(CToolBar * this, int param_1, uint param_2)
// address 180042390
void param_2_568(CToolBar * p0, int p1, uint32_t p2) {
  uint8_t bVar1;
  uint8_t __ext_auStack_78 [48];
  uint8_t local_48 [8];
  uint8_t local_40;
  char local_3f;
  uint64_t local_28;
  
                    /* 0x42390  6255   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,(int64_t)p1,local_48);
  bVar1 = local_40 ^ 4;
  local_40 = (uint8_t)(p2 >> 0x10);
  if ((local_3f != (char)p2) || (bVar1 != local_40)) {
    local_3f = (char)p2;
    __ext__SetButton(p0,p1,local_48);
    *(uint32_t *)(p0 + 0xe8) = 1;
  }
  return;
}
// STUBBED: int __thiscall SetButtonText(CToolBar * this, int param_1, ushort * param_2)
// address 180042430
int param_2_569(...) { return {}; }
// STUBBED: int __thiscall SetButtons(CToolBar * this, uint * param_1, int param_2)
// address 1800425c0
int param_2_571(...) { return {}; }
// void __thiscall SetCheck(CToolCmdUI * this, int param_1)
// address 180042780
void param_1_562(CToolCmdUI * p0, int p1) {
  CToolBar *__ext_this_00;
  uint32_t uVar1;
  uint8_t __ext_auStack_68 [48];
  uint8_t local_38 [8];
  uint8_t local_30;
  uint8_t local_2f;
  uint64_t local_18;
  
                    /* 0x42780  6267   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_this_00 = *(CToolBar **)(p0 + 0x20);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0x417,(int64_t)*(int *)(p0 + 0xc),local_38);
  uVar1 = ((local_30 ^ 4) & 0xffee) << 0x10 | (uint32_t)local_2f;
  if (p1 == 1) {
    uVar1 = uVar1 | 0x10000;
  }
  else if (p1 == 2) {
    uVar1 = uVar1 | 0x100000;
  }
  __ext_CToolBar_SetButtonStyle(__ext_this_00,*(int *)(p0 + 0xc),uVar1 | 2);
  return;
}
// void __thiscall SetHeight(CToolBar * this, int param_1)
// address 180042830
void param_1_563(CToolBar * p0, int p1) {
  int iVar1;
  int iVar2;
  
                    /* 0x42830  6365   */
  if ((*(uint32_t *)(p0 + 0xac) >> 9 & 1) != 0) {
    p1 = p1 - __ext_DAT_180149314;
  }
  if ((*(uint32_t *)(p0 + 0xac) >> 0xb & 1) != 0) {
    p1 = p1 - __ext_DAT_180149314;
  }
  iVar2 = p1 - *(int *)(p0 + 0xf8);
  iVar1 = iVar2 - iVar2 / 2;
  *(int *)(p0 + 0x90) = iVar2 / 2;
  *(int *)(p0 + 0x8c) = iVar1;
  if (iVar1 < 0) {
    *(int *)(p0 + 0x90) = iVar2;
    *(uint32_t *)(p0 + 0x8c) = 0;
  }
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p0,(void *)0x0,0,0,0,0,0x37);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800428bb. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  return;
}
// void __thiscall SetOwner(CToolBar * this, CWnd * param_1)
// address 1800428d0
void param_1_564(CToolBar * p0, CWnd * p1) {
  uint64_t uVar1;
  uint64_t uVar2;
  
                    /* 0x428d0  6451   */
  uVar1 = 0;
  if (*(int64_t *)(p0 + 0x40) != 0) {
    uVar2 = 0;
    if (p1 != (CWnd *)0x0) {
      uVar2 = *(uint64_t *)(p1 + 0x40);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x425,uVar2,0);
  }
  if (p1 != (CWnd *)0x0) {
    uVar1 = *(uint64_t *)(p1 + 0x40);
  }
  *(uint64_t *)(p0 + 0x48) = uVar1;
  return;
}
// void __thiscall SetSizes(CToolBar * this, tagSIZE param_1, tagSIZE param_2)
// address 180042940
void param_2_572(CToolBar * p0, tagSIZE p1, tagSIZE p2) {
  uint8_t __ext_BVar1;
  uint16_t __ext_uStackX_14;
  uint16_t __ext_uStackX_1c;
  
                    /* 0x42940  6547   */
  __ext_BVar1 = __ext_IsWindow(*(void * *)(p0 + 0x40));
  if (__ext_BVar1 == 0) {
    *(tagSIZE *)(p0 + 0xf4) = p1;
    *(tagSIZE *)(p0 + 0xec) = p2;
  }
  else {
    __ext_uStackX_1c = (uint16_t)p2.cy;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x420,0,
                 (int64_t)(int)((uint32_t)__ext_uStackX_1c << 0x10 | p2.cx & 0xffffU));
    __ext_uStackX_14 = (uint16_t)p1.cy;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x41f,0,
                 (int64_t)(int)((uint32_t)__ext_uStackX_14 << 0x10 | p1.cx & 0xffffU));
    __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  }
  return;
}
// STUBBED: void __thiscall SizeToolBar(CToolBar * this, _TBBUTTON * param_1, int param_2, int param_3, int param_4)
// address 180042a10
void param_4_257(...) { }
// int __thiscall WrapToolBar(CToolBar * this, _TBBUTTON * param_1, int param_2, int param_3)
// address 180042bb0
int param_3_142(CToolBar * p0, uint8_t * p1, int p2, int p3) {
  int iVar1;
  int64_t lVar2;
  uint8_t *__ext_p_Var3;
  int iVar4;
  int iVar5;
  int64_t lVar6;
  int iVar7;
  
                    /* 0x42bb0  6820   */
  iVar5 = 0;
  iVar4 = 0;
  iVar7 = 0;
  if (0 < p2) {
    do {
      lVar6 = (int64_t)iVar7;
      lVar2 = lVar6 * 0x20;
      p1[lVar2 + 8] = (uint8_t)((uint8_t)p1[lVar2 + 8] & 0xdf);
      if (((uint8_t)p1[lVar2 + 8] & 8) == 0) {
        __ext_p_Var3 = p1 + lVar2 + 9;
        if (((uint8_t)*__ext_p_Var3 & 1) == 0) {
          iVar1 = *(int *)(p0 + 0xf4);
        }
        else {
          iVar1 = *(int *)(p1 + lVar2);
        }
        iVar4 = iVar4 + iVar1;
        if (p3 < iVar4) {
          iVar1 = iVar7;
          if (-1 < iVar7) {
            do {
              if (((uint8_t)__ext_p_Var3[-1] & 0x20) != 0) break;
              if (((((uint8_t)*__ext_p_Var3 & 1) != 0) && (*(int *)(__ext_p_Var3 + -5) == 0)) &&
                 (((uint8_t)__ext_p_Var3[-1] & 8) == 0)) {
                iVar7 = iVar1;
                goto LAB_180042c92;
              }
              iVar1 = iVar1 + -1;
              __ext_p_Var3 = __ext_p_Var3 + -0x20;
              lVar6 = lVar6 + -1;
            } while (-1 < lVar6);
          }
          iVar1 = iVar7 + -1;
          lVar2 = (int64_t)iVar1;
          if (-1 < iVar1) {
            __ext_p_Var3 = p1 + lVar2 * 0x20 + 9;
LAB_180042c60:
            if (((uint8_t)__ext_p_Var3[-1] & 0x20) == 0) {
              if ((((uint8_t)__ext_p_Var3[-1] & 8) != 0) ||
                 ((((uint8_t)*__ext_p_Var3 & 1) != 0 && (*(int *)(__ext_p_Var3 + -5) != 0)))) goto LAB_180042c76;
              iVar7 = iVar1;
LAB_180042c92:
              iVar4 = 0;
              p1[(int64_t)iVar7 * 0x20 + 8] =
                   (uint8_t)((uint8_t)p1[(int64_t)iVar7 * 0x20 + 8] | 0x20);
              iVar5 = iVar5 + 1;
            }
          }
        }
      }
LAB_180042ca0:
      iVar7 = iVar7 + 1;
    } while (iVar7 < p2);
  }
  return iVar5 + 1;
LAB_180042c76:
  iVar1 = iVar1 + -1;
  __ext_p_Var3 = __ext_p_Var3 + -0x20;
  lVar2 = lVar2 + -1;
  if (lVar2 < 0) goto LAB_180042ca0;
  goto LAB_180042c60;
}
// STUBBED: ulong __cdecl _AfxGetComCtlVersion(void)
// address 180042ccc
uint32_t AfxGetComCtlVersion(...) { return {}; }
// int __cdecl _AfxGetDropDownWidth(void)
// address 180042d78
int AfxGetDropDownWidth(void) {
  int __ext_cHeight;
  void * hdc;
  void * h;
  HGDIOBJ __ext_h_00;
  
  if (__ext__afxDropDownWidth == -1) {
    hdc = __ext_GetDC((void *)0x0);
    __ext_h_00 = (HGDIOBJ)0x0;
    __ext_cHeight = __ext_GetSystemMetrics(0x48);
    h = __ext_CreateFontW(__ext_cHeight,0,0,0,400,0,0,0,2,0,0,0,0,L"Marlett");
    if (h != (void *)0x0) {
      __ext_h_00 = __ext_SelectObject(hdc,h);
    }
    __ext_GetCharWidthW(hdc,0x36,0x36,__mk_addr_of(__ext__afxDropDownWidth));
    if (h != (void *)0x0) {
      __ext_SelectObject(hdc,__ext_h_00);
      __ext_DeleteObject(h);
    }
    __ext_ReleaseDC((void *)0x0,hdc);
  }
  return __ext__afxDropDownWidth;
}
// void __thiscall _SetButton(CToolBar * this, int param_1, _TBBUTTON * param_2)
// address 180042e98
void param_2_573(CToolBar * p0, int p1, uint8_t * p2) {
  int iVar1;
  uint32_t uVar2;
  RECT *__ext_lpRect;
  int64_t lVar3;
  uint8_t __ext_auStack_88 [48];
  int local_58 [2];
  uint8_t local_4f;
  uint16_t local_4e;
  RECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  lVar3 = (int64_t)p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x417,lVar3);
  local_4e = 0;
  p2[8] = (uint8_t)((uint8_t)p2[8] ^ 4);
  *(uint16_t *)(p2 + 10) = 0;
  iVar1 = __ext_memcmp(p2,local_58,0x20);
  if (iVar1 != 0) {
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    __ext_CWnd_ModifyStyle((CWnd *)p0,0x10000000,0,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x416,lVar3,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x415,lVar3);
    __ext_CWnd_ModifyStyle((CWnd *)p0,0,uVar2 & 0x10000000,0);
    if (((((uint8_t)p2[9] ^ local_4f) & 1) == 0) &&
       ((((uint8_t)p2[9] & 1) == 0 || (*(int *)p2 == local_58[0])))) {
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x41d,lVar3,&local_38);
      if (lVar3 == 0) {
        return;
      }
      __ext_lpRect = &local_38;
    }
    else {
      __ext_lpRect = (RECT *)0x0;
    }
    __ext_InvalidateRect(*(void * *)(p0 + 0x40),__ext_lpRect,1);
  }
  return;
}
// undefined __thiscall CDialogBar(CDialogBar * this)
// address 180043000
CDialogBar * self_612(CDialogBar * p0) {
                    /* 0x43000  340   */
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CDialogBar(CDialogBar * this)
// address 180043040
void self_613(CDialogBar * p0) {
                    /* 0x43040  853   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CControlBar__UEAAHXZ((void *)p0);
  __ext_CControlBar_CControlBar((CControlBar *)p0);
  return;
}
// CSize __thiscall CalcFixedLayout(CDialogBar * this, int param_1, int param_2)
// address 180043080
uint64_t param_2_574(CDialogBar * p0, int p1, int p2) {
  uint32_t uVar1;
  uint32_t __ext_in_register_00000014;
  uint32_t uVar2;
  int __ext_in_R9D;
  
                    /* 0x43080  1720   */
  if (p2 == 0) {
    *(uint64_t *)CONCAT44(__ext_in_register_00000014,p1) = *(uint64_t *)(p0 + 0xd0);
  }
  else {
    uVar1 = 0x7fff;
    if (__ext_in_R9D == 0) {
      uVar2 = 0x7fff;
      uVar1 = *(uint32_t *)(p0 + 0xd0);
    }
    else {
      uVar2 = *(uint32_t *)(p0 + 0xd4);
    }
    *(uint32_t *)CONCAT44(__ext_in_register_00000014,p1) = uVar1;
    *(uint32_t *)(CONCAT44(__ext_in_register_00000014,p1) + 4) = uVar2;
  }
  return CONCAT44(__ext_in_register_00000014,p1);
}
// STUBBED: int __thiscall Create(CDialogBar * this, CWnd * param_1, ushort * param_2, uint param_3, uint param_4)
// address 1800430d0
int param_4_258(...) { return {}; }
// AFX_MSGMAP * __thiscall GetMessageMap(CDialogBar * this)
// address 180043260
AFX_MSGMAP * self_614(CDialogBar * p0) {
                    /* 0x43260  3492   */
  return __mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDialogBar * this)
// address 180043270
CRuntimeClass * self_615(CDialogBar * p0) {
                    /* 0x43270  3762   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDialogBar);
}
// __int64 __thiscall HandleInitDialog(CDialogBar * this, __uint64 param_1, __int64 param_2)
// address 180043280
int64_t param_2_575(CDialogBar * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x43280  4148   */
  __ext_CWnd_Default((CWnd *)p0);
  __ext_pAVar2 = AfxGetModuleState();
  if (((*(int64_t *)(__ext_pAVar2 + 0x2098) == 0) || (*(int64_t *)(p0 + 0xd8) == 0)) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(__ext_pAVar2 + 0x2098),p0,*(uint64_t *)(p0 + 0xe0)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}
// STUBBED: void __thiscall OnUpdateCmdUI(CDialogBar * this, CFrameWnd * param_1, int param_2)
// address 1800432e0
void param_2_576(...) { }
// int __thiscall SetOccDialogInfo(CDialogBar * this, _AFX_OCC_DIALOG_INFO * param_1)
// address 1800432f0
int param_1_565(CDialogBar * p0, uint8_t * p1) {
                    /* 0x432f0  6438   */
  *(uint8_t **)(p0 + 0xd8) = p1;
  return 1;
}
// undefined __thiscall CStatusCmdUI(CStatusCmdUI * this)
// address 180043310
CStatusCmdUI * self_616(CStatusCmdUI * p0) {
                    /* 0x43310  615   */
  *(uint64_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// uint __thiscall GetItemID(CStatusBar * this, int param_1)
// address 180043350
uint32_t param_1_566(CStatusBar * p0, int p1) {
                    /* 0x43350  3400   */
  return *(uint32_t *)(*(int64_t *)(p0 + 0xa0) + (int64_t)p1 * 0x18);
}
// void __thiscall GetItemRect(CStatusBar * this, int param_1, tagRECT * param_2)
// address 180043370
void param_2_577(CStatusBar * p0, int p1, tagRECT * p2) {
  int64_t lVar1;
  
                    /* 0x43370  3408   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x40a,(int64_t)p1,p2);
  if (lVar1 == 0) {
    __ext_SetRectEmpty(p2);
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CStatusBar * this)
// address 1800433c0
AFX_MSGMAP * self_617(CStatusBar * p0) {
                    /* 0x433c0  3525   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CString __thiscall GetPaneText(CStatusBar * this, int param_1)
// address 1800433d0
CString * param_1_567(CStatusBar * p0, int p1) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R8D;
  
                    /* 0x433d0  3640   */
  __ext_CString_CString((CString *)CONCAT44(__ext_in_register_00000014,p1),
                   (CString *)(*(int64_t *)(p0 + 0xa0) + ((int64_t)__ext_in_R8D * 3 + 2) * 8));
  return (CString *)CONCAT44(__ext_in_register_00000014,p1);
}
// void __thiscall GetPaneText(CStatusBar * this, int param_1, CString * param_2)
// address 180043410
void param_2_578(CStatusBar * p0, int p1, CString * p2) {
                    /* 0x43410  3641   */
  __ext_CString_operator=(p2,(CString *)
                             (*(int64_t *)(p0 + 0xa0) + ((int64_t)p1 * 3 + 2) * 8));
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CStatusBar * this)
// address 180043440
CRuntimeClass * self_618(CStatusBar * p0) {
                    /* 0x43440  3895   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCStatusBar);
}
// void __thiscall OnBarStyleChange(CStatusBar * this, ulong param_1, ulong param_2)
// address 180043450
void param_2_579(CStatusBar * p0, uint32_t p1, uint32_t p2) {
                    /* 0x43450  4706   */
  if ((*(int64_t *)(p0 + 0x40) != 0) && (((p1 ^ p2) & 0xf00) != 0)) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p0,(void *)0x0,0,0,0,0,0x33);
  }
  return;
}
// __int64 __thiscall OnGetText(CStatusBar * this, __uint64 param_1, __int64 param_2)
// address 180043490
int64_t param_2_580(CStatusBar * p0, uint64_t p1, int64_t p2) {
  void *__ext__Src;
  int iVar1;
  int64_t __ext__Var2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)p1;
                    /* 0x43490  5028   */
  if (iVar3 == 0) {
    __ext__Var2 = 0;
  }
  else {
    iVar4 = 0;
    iVar1 = __ext_CommandToIndex(p0,0);
    if (-1 < iVar1) {
      __ext__Src = *(void **)(*(int64_t *)(p0 + 0xa0) + 0x10 + (int64_t)iVar1 * 0x18);
      iVar4 = iVar3 + -1;
      if (*(int *)((int64_t)__ext__Src + -8) <= iVar3) {
        iVar4 = *(int *)((int64_t)__ext__Src + -8);
      }
      __ext_memcpy((void *)p2,__ext__Src,(int64_t)iVar4 * 2);
    }
    *(uint16_t *)(p2 + (int64_t)iVar4 * 2) = 0;
    __ext__Var2 = (int64_t)(iVar4 + 1);
  }
  return __ext__Var2;
}
// __int64 __thiscall OnGetTextLength(CStatusBar * this, __uint64 param_1, __int64 param_2)
// address 180043530
int64_t param_2_581(CStatusBar * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  int iVar2;
  
                    /* 0x43530  5030   */
  iVar2 = 0;
  iVar1 = __ext_CommandToIndex(p0,0);
  if (-1 < iVar1) {
    iVar2 = *(int *)(*(int64_t *)(*(int64_t *)(p0 + 0xa0) + 0x10 + (int64_t)iVar1 * 0x18) + -8)
    ;
  }
  return (int64_t)iVar2;
}
// uint __thiscall OnNcHitTest(CStatusBar * this, CPoint param_1)
// address 180043580
uint32_t self_619(CStatusBar * p0) {
  int64_t __ext__Var1;
  uint32_t uVar2;
  
                    /* 0x43580  5198   */
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  uVar2 = 1;
  if ((int)__ext__Var1 == 0x11) {
    uVar2 = 0x11;
  }
  return uVar2;
}
// void __thiscall OnSize(CStatusBar * this, uint param_1, int param_2, int param_3)
// address 1800435b0
void param_3_143(CStatusBar * p0, uint32_t p1, int p2, int p3) {
                    /* 0x435b0  5451   */
  __ext_CWnd_Default((CWnd *)p0);
  __ext_UpdateAllPanes(p0,1,0);
  return;
}
// void __thiscall SetCheck(CStatusCmdUI * this, int param_1)
// address 1800435e0
void param_1_568(CStatusCmdUI * p0, int p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x435e0  6265   */
  uVar2 = *(uint32_t *)(*(int64_t *)(*(CStatusBar **)(p0 + 0x20) + 0xa0) + 8 +
                   (int64_t)*(int *)(p0 + 0xc) * 0x18) & 0xfffffdff;
  uVar1 = uVar2 | 0x200;
  if (p1 == 0) {
    uVar1 = uVar2;
  }
  __ext_CStatusBar_SetPaneStyle(*(CStatusBar **)(p0 + 0x20),*(int *)(p0 + 0xc),uVar1);
  return;
}
// void __thiscall SetText(CStatusCmdUI * this, ushort * param_1)
// address 180043620
void param_1_569(CStatusCmdUI * p0, uint16_t * p1) {
                    /* 0x43620  6572   */
  __ext_CStatusBar_SetPaneText(*(CStatusBar **)(p0 + 0x20),*(int *)(p0 + 0xc),p1,1);
  return;
}
// undefined __thiscall CMiniDockFrameWnd(CMiniDockFrameWnd * this)
// address 180043640
CMiniDockFrameWnd * self_620(CMiniDockFrameWnd * p0) {
                    /* 0x43640  434   */
  __ext_CMiniFrameWnd_CMiniFrameWnd((CMiniFrameWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDockBar_CDockBar((CDockBar *)(p0 + 0x168),1);
  *(uint32_t *)(p0 + 0x1e8) = 0;
  return p0;
}
// undefined __thiscall CRect(CRect * this, tagPOINT param_1, tagSIZE param_2)
// address 1800436a0
CRect * param_2_583(CRect * p0, tagPOINT p1, tagSIZE p2) {
                    /* 0x436a0  579   */
  *(int32_t *)p0 = p1.x;
  *(int32_t *)(p0 + 8) = p2.cx + p1.x;
  *(int32_t *)(p0 + 0xc) = p2.cy + p1.y;
  *(int32_t *)(p0 + 4) = p1.y;
  return p0;
}
// void __thiscall ~CMiniDockFrameWnd(CMiniDockFrameWnd * this)
// address 1800436d0
void self_621(CMiniDockFrameWnd * p0) {
                    /* 0x436d0  928   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDockBar_CDockBar((CDockBar *)(p0 + 0x168));
  __ext_CMiniFrameWnd_CMiniFrameWnd((CMiniFrameWnd *)p0);
  return;
}
// int __thiscall operator==(CRect * this, tagRECT * param_1)
// address 180043710
int param_1_570(CRect * p0, tagRECT * p1) {
  uint8_t __ext_BVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180043710. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x43710  1209  
                       0x43710  2705   */
  __ext_BVar1 = ::EqualRect((RECT *)p0,p1);
  return __ext_BVar1;
}
// int __thiscall operator!=(CRect * this, tagRECT * param_1)
// address 180043730
int param_1_571(CRect * p0, tagRECT * p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x43730  1214   */
  __ext_BVar1 = ::EqualRect((RECT *)p0,p1);
  return (uint32_t)(__ext_BVar1 == 0);
}
// void * * __thiscall operator[](CPtrArray * this, __int64 param_1)
// address 180043760
void ** param_1_572(CPtrArray * p0, int64_t p1) {
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (void **)(*(int64_t *)(p0 + 8) + p1 * 8);
}
// void * __thiscall operator[](CPtrArray * this, __int64 param_1)
// address 180043770
void * param_1_573(CPtrArray * p0, int64_t p1) {
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return *(void **)(*(int64_t *)(p0 + 8) + p1 * 8);
}