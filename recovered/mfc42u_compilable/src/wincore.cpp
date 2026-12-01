#include "recovered.h"
// original compilation unit: wincore.cpp
// void __cdecl AfxRepositionWindow(AFX_SIZEPARENTPARAMS * param_1, HWND__ * param_2, tagRECT * param_3)
// address 180005510
void param_3_5(AFX_SIZEPARENTPARAMS * p0, uint8_t * p1, tagRECT * p2) {
  int __ext_Y;
  uint8_t __ext_BVar1;
  int __ext_cy;
  void * hWnd;
  HDWP __ext_pvVar2;
  int __ext_cx;
  uint8_t __ext_auStackY_78 [32];
  uint8_t local_38 [16];
  uint64_t local_28;
  
                    /* 0x5510  1538   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  hWnd = __ext_GetParent(p1);
  if ((p0 == (AFX_SIZEPARENTPARAMS *)0x0) || (*(int64_t *)p0 != 0)) {
    __ext_GetWindowRect(p1,(LPRECT)local_38);
    __ext_ScreenToClient(hWnd,(LPPOINT)local_38);
    __ext_ScreenToClient(hWnd,(LPPOINT)(local_38 + 8));
    __ext_BVar1 = __ext_EqualRect((RECT *)local_38,p2);
    if (__ext_BVar1 == 0) {
      __ext_Y = p2->top;
      __ext_cy = p2->bottom - __ext_Y;
      __ext_cx = p2->right - p2->left;
      if (p0 == (AFX_SIZEPARENTPARAMS *)0x0) {
        __ext_SetWindowPos(p1,(void *)0x0,p2->left,__ext_Y,__ext_cx,__ext_cy,0x14);
      }
      else {
        __ext_pvVar2 = __ext_DeferWindowPos(*(HDWP *)p0,p1,(void *)0x0,p2->left,__ext_Y,__ext_cx,__ext_cy,0x14);
        *(HDWP *)p0 = __ext_pvVar2;
      }
    }
  }
  return;
}
// int __thiscall PreTranslateMessage(CWnd * this, tagMSG * param_1)
// address 180005ba0
int param_1_46(CWnd * p0, tagMSG * p1) {
                    /* 0x5ba0  5712   */
  if (*(int64_t *)(*(int64_t *)(p0 + 0x38) + 0x2078) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0);
  }
  return 0;
}
// void __thiscall OnDestroy(CWnd * this)
// address 180005d20
void self_62(CWnd * p0) {
                    /* 0x5d20  4860   */
  if (*(int64_t *)(p0 + 0x70) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70),1);
  }
  *(uint64_t *)(p0 + 0x70) = 0;
  __ext_Default(p0);
  return;
}
// void __thiscall OnNcDestroy(CWnd * this)
// address 180005d50
void self_63(CWnd * p0) {
  void * hWnd;
  int iVar1;
  CWinThread *__ext_pCVar2;
  int64_t __ext_LVar3;
  int64_t __ext_LVar4;
  int64_t *__ext_plVar5;
  AFX_MODULE_STATE *__ext_pAVar6;
  uint8_t *__ext_p_Var7;
  uint8_t *__ext_this_00;
  uint8_t __ext_auStack_78 [32];
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t local_18;
  
                    /* 0x5d50  5195   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_pCVar2 = AfxGetThread();
  if (__ext_pCVar2 == (CWinThread *)0x0) goto LAB_180005d8d;
  if (*(CWnd **)(__ext_pCVar2 + 0x40) == p0) {
    __ext_pAVar6 = AfxGetModuleState();
    if (__ext_pAVar6[0x28] == (AFX_MODULE_STATE)0x0) {
      __ext_pAVar6 = AfxGetModuleState();
      if (__ext_pCVar2 == *(CWinThread **)(__ext_pAVar6 + 8)) {
        iVar1 = AfxOleCanExitApp();
        if (iVar1 == 0) goto LAB_180005e7d;
      }
      __ext_AfxPostQuitMessage(0);
    }
LAB_180005e7d:
    *(uint64_t *)(__ext_pCVar2 + 0x40) = 0;
  }
  if (*(CWnd **)(__ext_pCVar2 + 0x48) == p0) {
    *(uint64_t *)(__ext_pCVar2 + 0x48) = 0;
  }
LAB_180005d8d:
  if (*(int64_t *)(p0 + 0x68) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x68) = 0;
  }
  __ext_this_00 = *(uint8_t **)(p0 + 0x70);
  if (__ext_this_00 != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(p0 + 0x70) = 0;
  if (((uint8_t)p0[0x50] & 1) != 0) {
    __ext_p_Var7 = __ext_CThreadLocal_GetData(__ext_this_00);
    if ((*(int64_t *)(__ext_p_Var7 + 0x2c8) != 0) &&
       (hWnd = *(void * *)(*(int64_t *)(__ext_p_Var7 + 0x2c8) + 0x40), hWnd != (void *)0x0)) {
      __ext_memset(&local_58,0,0x40);
      local_50 = *(uint64_t *)(p0 + 0x40);
      local_58 = 0x38;
      local_54 = 1;
      local_48 = local_50;
      ::SendMessageW(hWnd,0x433,0,(int64_t)&local_58);
    }
  }
  __ext_LVar3 = __ext_GetWindowLongPtrW(*(void * *)(p0 + 0x40),-4);
  __ext_Default(p0);
  __ext_LVar4 = __ext_GetWindowLongPtrW(*(void * *)(p0 + 0x40),-4);
  if (__ext_LVar4 == __ext_LVar3) {
    __ext_plVar5 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (*__ext_plVar5 != 0) {
      __ext_SetWindowLongPtrW(*(void * *)(p0 + 0x40),-4,*__ext_plVar5);
    }
  }
  __ext_Detach(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  return;
}
// STUBBED: void __thiscall RepositionBars(CWnd * this, uint param_1, uint param_2, uint param_3, uint param_4, tagRECT * param_5, tagRECT * param_6, int param_7)
// address 180007500
void param_7(...) { }
// int __thiscall OnChildNotify(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 180007760
int param_4_8(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  int64_t __ext_LVar2;
  
                    /* 0x7760  4752   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    iVar1 = __ext_ReflectChildNotify(p0,p1,p2,p3,p4);
  }
  else {
    __ext_LVar2 = ::SendMessageW(*(void * *)(p0 + 0x40),p1 + 0x2000,p2,p3);
    if ((6 < p1 - 0x132) || (iVar1 = 0, __ext_LVar2 != 0)) {
      if (p4 != (int64_t *)0x0) {
        *p4 = __ext_LVar2;
      }
      iVar1 = 1;
    }
  }
  return iVar1;
}
// int __thiscall ReflectChildNotify(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 180007790
int param_4_9(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  uint32_t uVar2;
  int64_t *local_28;
  uint64_t local_20;
  uint32_t local_18;
  
                    /* 0x7790  5861   */
  if (p1 < 0x2b) {
LAB_180007832:
    local_18 = p1 - 0x132;
    if (local_18 < 7) {
      local_20 = p2;
      uVar2 = __ext_OnWndMsg(p0,0xbc19,0,(int64_t)&local_28,p4);
      return -(uint32_t)(*p4 != 0) & uVar2;
    }
    return 0;
  }
  if (0x2f < p1) {
    if (p1 == 0x4e) {
      local_28 = p4;
      local_20 = p3;
      iVar1 = __ext_CCmdTarget_OnCmdMsg
                        ((CCmdTarget *)p0,0,*(uint16_t *)(p3 + 0x10) | 0xbc4e0000,&local_28,
                         (AFX_CMDHANDLERINFO *)0x0);
      return iVar1;
    }
    if (p1 == 0x111) {
      iVar1 = __ext_CCmdTarget_OnCmdMsg
                        ((CCmdTarget *)p0,0,(uint16_t)(p2 >> 0x10) | 0xbd110000,(void *)0x0,
                         (AFX_CMDHANDLERINFO *)0x0);
      if (iVar1 == 0) {
        return 0;
      }
      if (p4 == (int64_t *)0x0) {
        return 1;
      }
      *p4 = 1;
      return 1;
    }
    if ((p1 != 0x39) && ((p1 < 0x114 || ((p1 != 0x210 && (0x115 < p1))))))
    goto LAB_180007832;
  }
  iVar1 = __ext_OnWndMsg(p0,p1 + 0xbc00,p2,p3,p4);
  return iVar1;
}
// __int64 __cdecl _AfxActivationWndProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 180007d00
int64_t param_4_11(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  uint16_t __ext_nAtom;
  int iVar1;
  uint32_t uVar2;
  WNDPROC __ext_lpPrevWndFunc;
  int64_t __ext_LVar3;
  CWnd *__ext_pCVar4;
  CWnd *__ext_pCVar5;
  uint8_t __ext_auStackY_e8 [32];
  tagRECT local_58;
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_e8;
  __ext_lpPrevWndFunc = __ext_GetPropW(p0,L"AfxOldWndProc423");
  if (p1 == 6) {
    __ext_pCVar5 = __ext_CWnd_FromHandle((uint8_t *)p3);
    __ext_pCVar4 = __ext_CWnd_FromHandle(p0);
    __ext__AfxHandleActivate(__ext_pCVar4,p2,__ext_pCVar5);
  }
  else if (p1 == 0x20) {
    __ext_pCVar5 = __ext_CWnd_FromHandle(p0);
    iVar1 = __ext__AfxHandleSetCursor(__ext_pCVar5,(int)(short)p3,
                                (uint32_t)(uint16_t)((uint64_t)p3 >> 0x10));
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (p1 == 0x82) {
    __ext_SetWindowLongPtrW(p0,-4,(int64_t)__ext_lpPrevWndFunc);
    __ext_RemovePropW(p0,L"AfxOldWndProc423");
    __ext_nAtom = __ext_GlobalFindAtomW(L"AfxOldWndProc423");
    __ext_GlobalDeleteAtom(__ext_nAtom);
  }
  else if (p1 == 0x110) {
    __ext_pCVar5 = __ext_CWnd_FromHandle(p0);
    __ext_GetWindowRect(*(void * *)(__ext_pCVar5 + 0x40),&local_58);
    uVar2 = __ext_CWnd_GetStyle(__ext_pCVar5);
    __ext_LVar3 = __ext_CallWindowProcW(__ext_lpPrevWndFunc,p0,0x110,p2,p3);
    __ext__AfxPostInitDialog(__ext_pCVar5,&local_58,uVar2);
    return __ext_LVar3;
  }
  __ext_LVar3 = __ext_CallWindowProcW(__ext_lpPrevWndFunc,p0,p1,p2,p3);
  return __ext_LVar3;
}
// int __thiscall OnCommand(CWnd * this, __uint64 param_1, __int64 param_2)
// address 1800093a0
int param_2_26(CWnd * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  uint64_t uVar4;
  uint32_t uVar5;
  uint8_t **local_58;
  int local_50;
  uint32_t local_4c;
  uint64_t local_48;
  uint64_t local_40;
  uint64_t local_38;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint64_t local_20;
  int local_18;
  
                    /* 0x93a0  4789   */
  uVar4 = p1 & 0xffff;
  uVar5 = (uint32_t)(p1 >> 0x10) & 0xffff;
  iVar2 = (int)uVar4;
  if (p2 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
    local_28 = 0;
    local_4c = 0;
    local_20 = 0;
    local_40 = 0;
    local_48 = 0;
    local_38 = 0;
    local_2c = 0;
    local_30 = 0;
    local_58 = __ext_CTestCmdUI_vftable;
    local_18 = 1;
    local_50 = iVar2;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar4,0xffffffff,&local_58,0);
    if (local_18 != 0) {
      uVar5 = 0;
      goto LAB_180009406;
    }
  }
  else {
    __ext_p_Var3 = __ext_CThreadLocal_GetData((uint8_t *)p0);
    if ((*(int64_t *)(__ext_p_Var3 + 0x2a0) != *(int64_t *)(p0 + 0x40)) &&
       (iVar1 = __ext_ReflectLastMsg((uint8_t *)p2,(int64_t *)0x0), iVar1 == 0)) {
      if (iVar2 == 0) {
        return 0;
      }
LAB_180009406:
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar4,uVar5,0,0);
      return iVar2;
    }
  }
  return 1;
}
// int __cdecl ReflectLastMsg(HWND__ * param_1, __int64 * param_2)
// address 180009780
int param_2_28(uint8_t * p0, int64_t * p1) {
  CMapPtrToPtr *self;
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  void *__ext_pvVar4;
  CNoTrackObject *__ext_pCVar5;
  void * __ext_pHVar6;
  CWnd local_88 [64];
  uint64_t local_48;
  void *local_10;
  
                    /* 0x9780  5862   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  self = *(CMapPtrToPtr **)(__ext_pAVar3 + 0x28);
  if (self != (CMapPtrToPtr *)0x0) {
    __ext_pvVar4 = __ext_CMapPtrToPtr_GetValueAt(self,p0);
    if (__ext_pvVar4 != (void *)0x0) {
      __ext_pCVar5 = __ext_CThreadLocalObject_GetData
                         ((CThreadLocalObject *)__mk_addr_of(__ext__afxThreadState),
                          CThreadLocal_CreateObject);
      if (__ext_pCVar5 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (__ext_pvVar4,*(uint32_t *)(__ext_pCVar5 + 0x68),*(uint64_t *)(__ext_pCVar5 + 0x70),
                         *(uint64_t *)(__ext_pCVar5 + 0x78),p1);
      return iVar1;
    }
    __ext_pHVar6 = ::GetParent(p0);
    __ext_pvVar4 = __ext_CMapPtrToPtr_GetValueAt(self,__ext_pHVar6);
    if (((__ext_pvVar4 != (void *)0x0) && (*(int64_t *)((int64_t)__ext_pvVar4 + 0x70) != 0)) &&
       (local_10 = __ext_CMapPtrToPtr_GetValueAt
                             ((CMapPtrToPtr *)(*(int64_t *)((int64_t)__ext_pvVar4 + 0x70) + 0x48),
                              p0), local_10 != (void *)0x0)) {
      CWnd(local_88,p0);
      iVar1 = __ext_SendChildNotifyLastMsg(local_88,p1);
      local_48 = 0;
      ~CWnd(local_88);
      return (uint32_t)(iVar1 != 0);
    }
  }
  return 0;
}
// int __thiscall OnWndMsg(CWnd * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 1800099c0
int param_4_13(CWnd * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int64_t lVar1;
  uint32_t uVar2;
  uint64_t *__ext_puVar3;
  COleControlContainer *__ext_this_00;
  uint64_t uVar4;
  CThreadSlotData *__ext_pCVar5;
  uint16_t uVar6;
  int iVar7;
  uint32_t __ext_DVar8;
  uint32_t uVar9;
  int64_t lVar10;
  AFX_MODULE_STATE *__ext_pAVar11;
  void * __ext_pvVar12;
  void * __ext_pHVar13;
  CWnd *__ext_pCVar14;
  AFX_MSGMAP_ENTRY *__ext_pAVar15;
  CWnd *__ext_pCVar16;
  void *__ext_pvVar17;
  CDC *__ext_pCVar18;
  CMenu *__ext_pCVar19;
  CNoTrackObject *__ext_pCVar20;
  AFX_MODULE_THREAD_STATE *__ext_pAVar21;
  uint64_t uVar22;
  uint64_t uVar23;
  CHandleMap *__ext_this_01;
  short sVar24;
  uint64_t local_118;
  uint64_t local_110;
  uint8_t **local_108;
  uint64_t local_100;
  uint64_t local_f8;
  uint32_t local_f0;
  uint8_t **local_e8;
  uint64_t local_e0;
  uint64_t local_d8;
  uint32_t local_d0;
  uint64_t local_c8;
  CWnd local_b8 [64];
  uint8_t *local_78;
  void *local_40;
  
                    /* 0x99c0  5586   */
  local_c8 = 0xfffffffffffffffe;
  uVar22 = 0;
  local_118 = 0;
  if (p1 == 0x111) {
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
    if (iVar7 == 0) {
      return 0;
    }
LAB_180009d59:
    local_118 = 1;
    goto __ext_switchD_180009bd1_caseD_26;
  }
  if (p1 == 0x4e) {
    if (*(int64_t *)p3 == 0) {
      return 0;
    }
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3,&local_118);
__ext_joined_r0x000180009d30:
    if (iVar7 == 0) {
      return 0;
    }
    goto __ext_switchD_180009bd1_caseD_26;
  }
  sVar24 = (short)p3;
  uVar6 = (uint16_t)((uint64_t)p3 >> 0x10);
  if (p1 == 6) {
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p3);
    __ext__AfxHandleActivate(p0,p2,__ext_pCVar14);
  }
  else if ((p1 == 0x20) &&
          (iVar7 = __ext__AfxHandleSetCursor(p0,(int)sVar24,(uint32_t)uVar6), iVar7 != 0))
  goto LAB_180009d59;
  lVar10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  uVar23 = (uint64_t)(((uint32_t)lVar10 ^ p1) & 0x1ff);
  if (__ext__afxCriticalInit == 0) {
    AfxCriticalInit();
  }
  if (__ext__afxCriticalWin32s == 0) {
    if (__ext_DAT_1801493fc == 0) {
      __ext_EnterCriticalSection(__mk_addr_of(__ext__afxLockInitLock));
      if (__ext_DAT_1801493fc == 0) {
        __ext_InitializeCriticalSection((LPCRITICAL_SECTION)__mk_addr_of(__ext_DAT_18014ee88));
        __ext_DAT_1801493fc = __ext_DAT_1801493fc + 1;
      }
      __ext_LeaveCriticalSection(__mk_addr_of(__ext__afxLockInitLock));
    }
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)__mk_addr_of(__ext_DAT_18014ee88));
  }
  iVar7 = __ext__afxCriticalWin32s;
  lVar1 = uVar23 * 0x18;
  if ((p1 != *(uint32_t *)(__mk_addr_of(__ext__afxMsgCache) + uVar23 * 3)) ||
     (lVar10 != *(int64_t *)(__mk_addr_of(__ext_DAT_1801494c0) + lVar1))) {
    *(uint32_t *)(__mk_addr_of(__ext__afxMsgCache) + uVar23 * 3) = p1;
    *(int64_t *)(__mk_addr_of(__ext_DAT_1801494c0) + lVar1) = lVar10;
    if (lVar10 != 0) {
      do {
        __ext_pAVar15 = *(AFX_MSGMAP_ENTRY **)(lVar10 + 8);
        if (p1 < 0xc000) {
          lVar10 = *(int64_t *)(__ext_pAVar15 + 0x10);
          while (lVar10 != 0) {
            if (((*(uint32_t *)__ext_pAVar15 == p1) && (*(uint32_t *)(__ext_pAVar15 + 4) == 0)) &&
               (*(uint32_t *)(__ext_pAVar15 + 8) == 0)) {
              *(AFX_MSGMAP_ENTRY **)(__mk_addr_of(__ext_DAT_1801494b8) + lVar1) = __ext_pAVar15;
              __ext_AfxUnlockGlobals(7);
              goto LAB_180009af5;
            }
            lVar10 = *(int64_t *)(__ext_pAVar15 + 0x30);
            __ext_pAVar15 = __ext_pAVar15 + 0x20;
          }
        }
        else {
          while (__ext_pAVar15 = __ext_AfxFindMessageEntry(__ext_pAVar15,0xc000,0,0),
                __ext_pAVar15 != (AFX_MSGMAP_ENTRY *)0x0) {
            if (**(uint32_t **)(__ext_pAVar15 + 0x10) == p1) {
              *(AFX_MSGMAP_ENTRY **)(__mk_addr_of(__ext_DAT_1801494b8) + lVar1) = __ext_pAVar15;
              __ext_AfxUnlockGlobals(7);
              goto LAB_180009b19;
            }
            __ext_pAVar15 = __ext_pAVar15 + 0x20;
          }
        }
        lVar10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      } while (lVar10 != 0);
      iVar7 = __ext__afxCriticalWin32s;
    }
    *(uint64_t *)(__mk_addr_of(__ext_DAT_1801494b8) + lVar1) = 0;
    if (iVar7 == 0) {
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)__mk_addr_of(__ext_DAT_18014ee88));
      return 0;
    }
    return 0;
  }
  __ext_pAVar15 = *(AFX_MSGMAP_ENTRY **)(__mk_addr_of(__ext_DAT_1801494b8) + lVar1);
  if (__ext__afxCriticalWin32s == 0) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)__mk_addr_of(__ext_DAT_18014ee88));
  }
  if (__ext_pAVar15 == (AFX_MSGMAP_ENTRY *)0x0) {
    return 0;
  }
  if (0xbfff < p1) {
LAB_180009b19:
    local_118 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
    goto __ext_switchD_180009bd1_caseD_26;
  }
LAB_180009af5:
  uVar23 = *(uint64_t *)(__ext_pAVar15 + 0x10);
  if (*(uint32_t *)(__ext_pAVar15 + 8) == 0x1a) {
    __ext_DVar8 = __ext_GetVersion();
    uVar23 = 0x1f;
    if (3 < (uint8_t)__ext_DVar8) {
      uVar23 = 0x2f;
    }
  }
  else if (0x34 < uVar23) goto __ext_switchD_180009bd1_caseD_26;
  if ((int)uVar23 == 10) {
__ext_switchD_180009bd1_caseD_a:
    goto LAB_180009b19;
  }
  switch((int)uVar23) {
  case 1:
    p3 = (int64_t)__ext_CDC_FromHandle((uint8_t *)p2);
    goto LAB_180009ecc;
  case 2:
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
    local_118 = (uint64_t)iVar7;
    break;
  case 3:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p2);
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar14,(int)sVar24,uVar6);
    local_118 = (uint64_t)iVar7;
    break;
  case 4:
    local_108 = __ext_CDC_vftable;
    local_f8 = 0;
    local_f0 = 0;
    local_100 = *(uint64_t *)(p3 + 8);
    CWnd(local_b8);
    local_78 = *(uint8_t **)p3;
    uVar2 = *(uint32_t *)(p3 + 0x10);
    __ext_pCVar14 = __ext_FromHandlePermanent(local_78);
    if (__ext_pCVar14 == (CWnd *)0x0) {
      if (*(int64_t *)(p0 + 0x70) != 0) {
        __ext_pvVar17 = __ext_CMapPtrToPtr_GetValueAt
                            ((CMapPtrToPtr *)(*(int64_t *)(p0 + 0x70) + 0x48),local_78);
        if (__ext_pvVar17 != (void *)0x0) {
          local_40 = __ext_pvVar17;
        }
      }
      __ext_pCVar14 = local_b8;
    }
    local_118 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_108,__ext_pCVar14,uVar2);
    local_100 = 0;
    local_78 = (uint8_t *)0x0;
    ~CWnd(local_b8);
    __ext_CDC_CDC((CDC *)&local_108);
    break;
  case 5:
    local_e8 = __ext_CDC_vftable;
    local_d8 = 0;
    local_d0 = 0;
    local_e0 = *(uint64_t *)(p3 + 8);
    local_118 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p0,&local_e8,*(uint32_t *)(p3 + 0x10));
    local_e0 = 0;
    __ext_CDC_CDC((CDC *)&local_e8);
    break;
  case 6:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p3);
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,p2 & 0xffff,__ext_pCVar14,p2 >> 0x10 & 0xffff);
    goto LAB_180009ed8;
  case 7:
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2 & 0xffff,p2 >> 0x10 & 0xffff);
    goto LAB_180009ed8;
  case 8:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p2);
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar14,(int)sVar24,uVar6);
    local_118 = (uint64_t)iVar7;
    break;
  case 9:
  case 0x2a:
LAB_180009ecc:
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    goto LAB_180009ed8;
  case 10:
    goto __ext_switchD_180009bd1_caseD_a;
  case 0xb:
    __ext_pCVar19 = __ext_CMenu_FromHandle((uint8_t *)p3);
    local_118 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p0,p2 & 0xffff,p2 >> 0x10 & 0xffff,__ext_pCVar19);
    break;
  case 0xc:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    break;
  case 0xd:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
    break;
  case 0xe:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3 & 0xffffffff);
    break;
  case 0xf:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,(int)sVar24,(int)(short)uVar6);
    break;
  case 0x10:
  case 0x11:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3 & 0xffff,uVar6);
    break;
  case 0x12:
  case 0x33:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
    break;
  case 0x13:
    lVar10 = *(int64_t *)(p0 + 0x40);
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p2);
    __ext_pCVar16 = __ext_FromHandle((uint8_t *)p3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,lVar10 == p3,__ext_pCVar16,__ext_pCVar14);
    break;
  case 0x14:
    __ext_pCVar18 = __ext_CDC_FromHandle((uint8_t *)p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar18);
    break;
  case 0x15:
    __ext_pCVar19 = __ext_CMenu_FromHandle((uint8_t *)p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar19);
    break;
  case 0x16:
    __ext_pCVar19 = __ext_CMenu_FromHandle((uint8_t *)p2);
    goto LAB_180024981;
  case 0x17:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar14);
    break;
  case 0x18:
    __ext_pCVar19 = (CMenu *)__ext_FromHandle((uint8_t *)p2);
LAB_180024981:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar19,(uint32_t)p3 & 0xffff,uVar6);
    break;
  case 0x19:
    local_110 = (CHandleMap *)CONCAT44((int)(short)uVar6,(int)sVar24);
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar14,local_110);
    break;
  case 0x1a:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar14,p3);
    break;
  case 0x1b:
    __ext_pAVar11 = AfxGetModuleState();
    if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
       (__ext__afxThreadData =
             (CThreadSlotData *)
             __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
       __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180024a89;
    iVar7 = *(int *)(__ext_pAVar11 + 0x20f8);
    if (iVar7 == 0) {
      iVar7 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
      *(int *)(__ext_pAVar11 + 0x20f8) = iVar7;
      if (iVar7 == 0) goto LAB_180024a89;
    }
    __ext_pCVar5 = __ext__afxThreadData;
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
    if (((iVar7 < 1) || (*(int *)(__ext_pCVar5 + 0xc) <= iVar7)) ||
       ((__ext_pvVar12 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar5), __ext_pvVar12 == (void *)0x0 ||
        (*(int *)((int64_t)__ext_pvVar12 + 0x10) <= iVar7)))) {
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar5 + 0x28));
LAB_180024a62:
      __ext_pCVar20 = CThreadLocal_CreateObject();
      __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar11 + 0x20f8),__ext_pCVar20);
      if (__ext_pCVar20 == (CNoTrackObject *)0x0) {
LAB_180024a89:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    else {
      __ext_pCVar20 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar12 + 0x18) + (int64_t)iVar7 * 8);
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar5 + 0x28));
      if (__ext_pCVar20 == (CNoTrackObject *)0x0) goto LAB_180024a62;
    }
    __ext_this_01 = *(CHandleMap **)(__ext_pCVar20 + 0x28);
    if (__ext_this_01 == (CHandleMap *)0x0) {
      __ext_pAVar11 = AfxGetModuleState();
      __ext_pAVar21 = __ext_CThreadLocal_GetData
                          ((uint8_t *)(__ext_pAVar11 + 0x20f8));
      uVar4 = *(uint64_t *)(__ext_pAVar21 + 0x50);
      *(code_t **)(__ext_pAVar21 + 0x50) = __ext_AfxCriticalNewHandler;
      local_110 = __ext_operator_new(0x88);
      if (local_110 != (CHandleMap *)0x0) {
        uVar22 = __ext_CHandleMap_CHandleMap(local_110,(CRuntimeClass *)__mk_addr_of(__ext_CTempWnd_classCTempWnd),0x40,1);
      }
      *(uint64_t *)(__ext_pCVar20 + 0x28) = uVar22;
      __ext_pAVar11 = AfxGetModuleState();
      __ext_pAVar21 = __ext_CThreadLocal_GetData
                          ((uint8_t *)(__ext_pAVar11 + 0x20f8));
      *(uint64_t *)(__ext_pAVar21 + 0x50) = uVar4;
      __ext_this_01 = *(CHandleMap **)(__ext_pCVar20 + 0x28);
    }
    p3 = (int64_t)__ext_CHandleMap_FromHandle(__ext_this_01,(void *)p3);
    if (((CObject *)p3 != (CObject *)0x0) && (*(int64_t *)(p3 + 0x78) == 0)) {
      __ext_pHVar13 = ::GetParent(*(void * *)(p3 + 0x40));
      if (*(int64_t *)(__ext_this_01 + 8) != 0) {
        for (__ext_puVar3 = *(uint64_t **)
                       (*(int64_t *)(__ext_this_01 + 8) +
                       (((uint64_t)__ext_pHVar13 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(__ext_this_01 + 0x10)
                       ) * 8); __ext_puVar3 != (uint64_t *)0x0; __ext_puVar3 = (uint64_t *)*__ext_puVar3) {
          if ((void *)__ext_puVar3[1] == __ext_pHVar13) {
            if ((__ext_puVar3[2] != 0) &&
               (__ext_this_00 = *(COleControlContainer **)(__ext_puVar3[2] + 0x70),
               __ext_this_00 != (COleControlContainer *)0x0)) {
              __ext_COleControlContainer_AttachControlSite(__ext_this_00,(CWnd *)p3);
            }
            break;
          }
        }
      }
    }
    goto LAB_180009ceb;
  case 0x1c:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2 & 0xffff,__ext_pCVar14,p2 >> 0x10 & 0xffff);
    break;
  case 0x1d:
  case 0x1e:
    iVar7 = (int)(short)(p2 >> 0x10);
    if (*(int64_t *)(__ext_pAVar15 + 0x10) == 0x1d) {
      __ext_pCVar14 = __ext_FromHandle((uint8_t *)p3);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,(int)(short)p2,iVar7,__ext_pCVar14);
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,(int)(short)p2,iVar7);
    }
    break;
  case 0x1f:
  case 0x24:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    break;
  case 0x20:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
    local_118 = 1;
    break;
  case 0x21:
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
LAB_180009ed8:
    local_118 = (uint64_t)iVar7;
    break;
  case 0x22:
    local_110 = (CHandleMap *)CONCAT44((int)(short)uVar6,(int)sVar24);
    uVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_110);
    local_118 = (uint64_t)uVar9;
    break;
  case 0x23:
    uVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    local_118 = (uint64_t)uVar9;
    break;
  case 0x25:
  case 0x2f:
  case 0x32:
    goto LAB_180009ceb;
  case 0x2b:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
    local_118 = 1;
    break;
  case 0x2c:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar14);
    break;
  case 0x2d:
    __ext_pCVar14 = __ext_FromHandle((uint8_t *)p2);
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar14,p3);
    local_118 = (uint64_t)iVar7;
    break;
  case 0x2e:
    local_110 = (CHandleMap *)
                (CONCAT44((int)((uint64_t)p3 >> 0x10),(uint32_t)p3) & 0xffff0000ffff);
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2 & 0xffff,p2 >> 0x10,local_110);
    local_118 = (uint64_t)iVar7;
    goto __ext_joined_r0x000180009d30;
  case 0x30:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2 & 0xffff,p2 >> 0x10 & 0xffff,p3);
    break;
  case 0x31:
    local_110 = (CHandleMap *)CONCAT44((int)(short)uVar6,(int)sVar24);
    p3 = (int64_t)local_110;
LAB_180009ceb:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3);
    break;
  case 0x34:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
  }
__ext_switchD_180009bd1_caseD_26:
  if (p4 != (int64_t *)0x0) {
    *p4 = local_118;
  }
  return 1;
}
// CHandleMap * __cdecl afxMapHWND(int param_1)
// address 18000a220
CHandleMap * param_1_92(int p0) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  uint64_t uVar1;
  CThreadSlotData *__ext_pCVar2;
  int iVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  void * __ext_pvVar5;
  CHandleMap *__ext_pCVar6;
  AFX_MODULE_THREAD_STATE *__ext_pAVar7;
  uint64_t uVar8;
  CNoTrackObject *__ext_pCVar9;
  
                    /* 0xa220  1496   */
  __ext_pAVar4 = AfxGetModuleState();
  uVar8 = 0;
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180024c81;
  iVar3 = *(int *)(__ext_pAVar4 + 0x20f8);
  if (iVar3 == 0) {
    iVar3 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)(__ext_pAVar4 + 0x20f8) = iVar3;
    if (iVar3 == 0) goto LAB_180024c81;
  }
  __ext_pCVar2 = __ext__afxThreadData;
  __ext_lpCriticalSection = (LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28);
  __ext_EnterCriticalSection(__ext_lpCriticalSection);
  if ((iVar3 < 1) || (*(int *)(__ext_pCVar2 + 0xc) <= iVar3)) {
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
    __ext_pCVar9 = (CNoTrackObject *)0x0;
LAB_18000a2d0:
    if (__ext_pCVar9 != (CNoTrackObject *)0x0) goto LAB_18000a2d9;
  }
  else {
    __ext_pvVar5 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar2);
    if ((__ext_pvVar5 != (void *)0x0) && (iVar3 < *(int *)((int64_t)__ext_pvVar5 + 0x10))) {
      __ext_pCVar9 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar5 + 0x18) + (int64_t)iVar3 * 8);
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
      goto LAB_18000a2d0;
    }
    __ext_LeaveCriticalSection(__ext_lpCriticalSection);
  }
  __ext_pCVar9 = CThreadLocal_CreateObject();
  __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar4 + 0x20f8),__ext_pCVar9);
  if (__ext_pCVar9 == (CNoTrackObject *)0x0) {
LAB_180024c81:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
LAB_18000a2d9:
  __ext_pCVar6 = *(CHandleMap **)(__ext_pCVar9 + 0x28);
  if ((__ext_pCVar6 == (CHandleMap *)0x0) && (__ext_pCVar6 = (CHandleMap *)0x0, p0 != 0)) {
    __ext_pAVar4 = AfxGetModuleState();
    __ext_pAVar7 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar4 + 0x20f8));
    uVar1 = *(uint64_t *)(__ext_pAVar7 + 0x50);
    *(code_t **)(__ext_pAVar7 + 0x50) = __ext_AfxCriticalNewHandler;
    __ext_pCVar6 = __ext_operator_new(0x88);
    if (__ext_pCVar6 != (CHandleMap *)0x0) {
      uVar8 = __ext_CHandleMap_CHandleMap(__ext_pCVar6,(CRuntimeClass *)__mk_addr_of(__ext_CTempWnd_classCTempWnd),0x40,1);
    }
    *(uint64_t *)(__ext_pCVar9 + 0x28) = uVar8;
    __ext_pAVar4 = AfxGetModuleState();
    __ext_pAVar7 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar4 + 0x20f8));
    *(uint64_t *)(__ext_pAVar7 + 0x50) = uVar1;
    __ext_pCVar6 = *(CHandleMap **)(__ext_pCVar9 + 0x28);
  }
  return __ext_pCVar6;
}
// void __thiscall ~CWnd(CWnd * this)
// address 18000a380
void self_100(CWnd * p0) {
  int64_t lVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
                    /* 0xa380  1067   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((((*(int64_t *)(p0 + 0x40) != 0) && (p0 != __mk_addr_of(__ext_wndTop))) && (p0 != __mk_addr_of(__ext_wndBottom))) &&
     ((p0 != __mk_addr_of(__ext_wndTopMost) && (p0 != __mk_addr_of(__ext_wndNoTopMost))))) {
    __ext_FUN_180024c9e((void *)p0);
    return;
  }
  if (*(int64_t *)(p0 + 0x70) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x70),1,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  }
  lVar1 = *(int64_t *)(p0 + 0x78);
  if ((lVar1 != 0) && (*(CWnd **)(lVar1 + 0x50) == p0)) {
    *(uint64_t *)(lVar1 + 0x50) = 0;
  }
  *(uint8_t ***)p0 = __ext_CCmdTarget_vftable;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CWnd * __cdecl FromHandle(HWND__ * param_1)
// address 18000a4b0
CWnd * param_1_93(uint8_t * p0) {
  uint64_t *__ext_puVar1;
  COleControlContainer *self;
  uint64_t uVar2;
  int iVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  CNoTrackObject *__ext_pCVar5;
  CObject *__ext_pCVar6;
  void * __ext_pHVar7;
  AFX_MODULE_THREAD_STATE *__ext_pAVar8;
  CHandleMap *__ext_pCVar9;
  uint64_t uVar10;
  
                    /* 0xa4b0  2906   */
  __ext_pAVar4 = AfxGetModuleState();
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) {
LAB_180024d51:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar3 = *(int *)(__ext_pAVar4 + 0x20f8);
  if (iVar3 == 0) {
    iVar3 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)(__ext_pAVar4 + 0x20f8) = iVar3;
    if (iVar3 == 0) goto LAB_180024d51;
  }
  __ext_pCVar5 = __ext_CThreadSlotData_GetThreadValue(__ext__afxThreadData,iVar3);
  if (__ext_pCVar5 == (CNoTrackObject *)0x0) {
    __ext_pCVar5 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar4 + 0x20f8),__ext_pCVar5);
    if (__ext_pCVar5 == (CNoTrackObject *)0x0) goto LAB_180024d51;
  }
  __ext_pCVar9 = *(CHandleMap **)(__ext_pCVar5 + 0x28);
  if (__ext_pCVar9 == (CHandleMap *)0x0) {
    __ext_pAVar4 = AfxGetModuleState();
    __ext_pAVar8 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar4 + 0x20f8));
    uVar2 = *(uint64_t *)(__ext_pAVar8 + 0x50);
    *(code_t **)(__ext_pAVar8 + 0x50) = __ext_AfxCriticalNewHandler;
    __ext_pCVar9 = __ext_operator_new(0x88);
    uVar10 = 0;
    if (__ext_pCVar9 != (CHandleMap *)0x0) {
      uVar10 = __ext_CHandleMap_CHandleMap(__ext_pCVar9,(CRuntimeClass *)__mk_addr_of(__ext_CTempWnd_classCTempWnd),0x40,1);
    }
    *(uint64_t *)(__ext_pCVar5 + 0x28) = uVar10;
    __ext_pAVar4 = AfxGetModuleState();
    __ext_pAVar8 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar4 + 0x20f8));
    *(uint64_t *)(__ext_pAVar8 + 0x50) = uVar2;
    __ext_pCVar9 = *(CHandleMap **)(__ext_pCVar5 + 0x28);
  }
  __ext_pCVar6 = __ext_CHandleMap_FromHandle(__ext_pCVar9,p0);
  if ((__ext_pCVar6 != (CObject *)0x0) && (*(int64_t *)(__ext_pCVar6 + 0x78) == 0)) {
    __ext_pHVar7 = ::GetParent(*(void * *)(__ext_pCVar6 + 0x40));
    if (*(int64_t *)(__ext_pCVar9 + 8) != 0) {
      for (__ext_puVar1 = *(uint64_t **)
                     (*(int64_t *)(__ext_pCVar9 + 8) +
                     (((uint64_t)__ext_pHVar7 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(__ext_pCVar9 + 0x10)) *
                     8); __ext_puVar1 != (uint64_t *)0x0; __ext_puVar1 = (uint64_t *)*__ext_puVar1) {
        if ((void *)__ext_puVar1[1] == __ext_pHVar7) {
          if (__ext_puVar1[2] == 0) {
            return (CWnd *)__ext_pCVar6;
          }
          self = *(COleControlContainer **)(__ext_puVar1[2] + 0x70);
          if (self == (COleControlContainer *)0x0) {
            return (CWnd *)__ext_pCVar6;
          }
          __ext_COleControlContainer_AttachControlSite(self,(CWnd *)__ext_pCVar6);
          return (CWnd *)__ext_pCVar6;
        }
      }
    }
  }
  return (CWnd *)__ext_pCVar6;
}
// void __cdecl SendMessageToDescendants(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4, int param_5, int param_6)
// address 18000b420
void param_6(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3, int p4, int p5) {
  int64_t lVar1;
  uint64_t *__ext_puVar2;
  CThreadSlotData *__ext_pCVar3;
  int iVar4;
  uint8_t *hWnd;
  AFX_MODULE_STATE *__ext_pAVar5;
  void * __ext_pvVar6;
  void * __ext_pHVar7;
  CNoTrackObject *__ext_pCVar8;
  uint64_t uVar9;
  CWnd *__ext_pCVar10;
  
                    /* 0xb420  6151   */
  hWnd = ::GetTopWindow(p0);
  do {
    if (hWnd == (uint8_t *)0x0) {
      return;
    }
    if (p5 == 0) {
      ::SendMessageW(hWnd,p1,p2,p3);
    }
    else {
      __ext_pAVar5 = AfxGetModuleState();
      if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
         (__ext__afxThreadData =
               (CThreadSlotData *)
               __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
         __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_1800253d7;
      iVar4 = *(int *)(__ext_pAVar5 + 0x20f8);
      if (iVar4 == 0) {
        iVar4 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
        *(int *)(__ext_pAVar5 + 0x20f8) = iVar4;
        if (iVar4 == 0) goto LAB_1800253d7;
      }
      __ext_pCVar3 = __ext__afxThreadData;
      __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
      if ((((iVar4 < 1) || (*(int *)(__ext_pCVar3 + 0xc) <= iVar4)) ||
          (__ext_pvVar6 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar3), __ext_pvVar6 == (void *)0x0)) ||
         (*(int *)((int64_t)__ext_pvVar6 + 0x10) <= iVar4)) {
        __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar3 + 0x28));
LAB_18002540e:
        __ext_pCVar8 = CThreadLocal_CreateObject();
        __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar5 + 0x20f8),__ext_pCVar8);
        if (__ext_pCVar8 == (CNoTrackObject *)0x0) {
LAB_1800253d7:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          AfxThrowInvalidArgException();
        }
      }
      else {
        __ext_pCVar8 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar6 + 0x18) + (int64_t)iVar4 * 8);
        __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar3 + 0x28));
        if (__ext_pCVar8 == (CNoTrackObject *)0x0) goto LAB_18002540e;
      }
      lVar1 = *(int64_t *)(__ext_pCVar8 + 0x28);
      if (lVar1 != 0) {
        if (*(int64_t *)(lVar1 + 8) != 0) {
          uVar9 = (uint64_t)hWnd >> 4 & 0xfffffff;
          if (*(int *)(lVar1 + 0x10) == 0x11) {
            uVar9 = (uint64_t)(uint32_t)((int)uVar9 + (int)(uVar9 / 0x11) * -0x11);
          }
          else {
            uVar9 = uVar9 % (uint64_t)*(uint32_t *)(lVar1 + 0x10);
          }
          for (__ext_puVar2 = *(uint64_t **)(*(int64_t *)(lVar1 + 8) + uVar9 * 8);
              __ext_puVar2 != (uint64_t *)0x0; __ext_puVar2 = (uint64_t *)*__ext_puVar2) {
            if ((uint8_t *)__ext_puVar2[1] == hWnd) {
              __ext_pCVar10 = (CWnd *)__ext_puVar2[2];
              goto LAB_18000b564;
            }
          }
        }
        __ext_pCVar10 = (CWnd *)0x0;
LAB_18000b564:
        if (__ext_pCVar10 != (CWnd *)0x0) {
          __ext_AfxCallWndProc(__ext_pCVar10,*(uint8_t **)(__ext_pCVar10 + 0x40),p1,p2,p3);
        }
      }
    }
    if ((p4 != 0) && (__ext_pHVar7 = ::GetTopWindow(hWnd), __ext_pHVar7 != (void *)0x0)) {
      __ext_SendMessageToDescendants(hWnd,p1,p2,p3,p4,p5);
    }
    hWnd = ::GetWindow(hWnd,2);
  } while( true );
}
// __int64 __cdecl AfxCallWndProc(CWnd * param_1, HWND__ * param_2, uint param_3, __uint64 param_4, __int64 param_5)
// address 18000ba30
int64_t param_5_3(CWnd * p0, uint8_t * p1, uint32_t p2, uint64_t p3, int64_t p4) {
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  uint32_t uVar3;
  void * __ext_pvVar4;
  int64_t __ext__Var5;
  CNoTrackObject *__ext_pCVar6;
  uint8_t __ext_auStack_f8 [48];
  CNoTrackObject *local_c8;
  uint64_t local_b8;
  uint64_t local_b0;
  uint64_t __ext_uStack_a8;
  uint64_t local_a0;
  uint64_t __ext_uStack_98;
  uint32_t local_90;
  uint32_t __ext_uStack_8c;
  uint32_t __ext_uStack_88;
  uint32_t __ext_uStack_84;
  uint64_t local_80;
  uint64_t __ext_uStack_78;
  uint64_t local_70;
  uint64_t __ext_uStack_68;
  uint32_t local_60;
  uint32_t __ext_uStack_5c;
  uint32_t __ext_uStack_58;
  uint32_t __ext_uStack_54;
  tagRECT local_50;
  uint64_t local_40;
  
                    /* 0xba30  1407   */
  local_b8 = 0xfffffffffffffffe;
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_f8;
  if (((__ext__afxThreadData != (CThreadSlotData *)0x0) ||
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData != (CThreadSlotData *)0x0)) &&
     ((__ext___afxThreadState != 0 ||
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState != 0)))) {
    iVar2 = __ext___afxThreadState;
    __ext_pCVar1 = __ext__afxThreadData;
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
    if ((((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) ||
        (__ext_pvVar4 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1), __ext_pvVar4 == (void *)0x0)) ||
       (*(int *)((int64_t)__ext_pvVar4 + 0x10) <= iVar2)) {
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
    }
    else {
      __ext_pCVar6 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar4 + 0x18) + (int64_t)iVar2 * 8);
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
      local_c8 = __ext_pCVar6;
      if (__ext_pCVar6 != (CNoTrackObject *)0x0) goto LAB_18000baf5;
    }
    __ext_pCVar6 = CThreadLocal_CreateObject();
    local_c8 = __ext_pCVar6;
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar6);
    if (__ext_pCVar6 != (CNoTrackObject *)0x0) {
LAB_18000baf5:
      local_b0 = *(uint64_t *)(__ext_pCVar6 + 0x60);
      __ext_uStack_a8 = *(uint64_t *)(__ext_pCVar6 + 0x68);
      local_a0 = *(uint64_t *)(__ext_pCVar6 + 0x70);
      __ext_uStack_98 = *(uint64_t *)(__ext_pCVar6 + 0x78);
      local_90 = *(uint32_t *)(__ext_pCVar6 + 0x80);
      __ext_uStack_8c = *(uint32_t *)(__ext_pCVar6 + 0x84);
      __ext_uStack_88 = *(uint32_t *)(__ext_pCVar6 + 0x88);
      __ext_uStack_84 = *(uint32_t *)(__ext_pCVar6 + 0x8c);
      *(uint8_t **)(__ext_pCVar6 + 0x60) = p1;
      *(uint32_t *)(__ext_pCVar6 + 0x68) = p2;
      *(uint64_t *)(__ext_pCVar6 + 0x70) = p3;
      *(int64_t *)(__ext_pCVar6 + 0x78) = p4;
      local_80 = local_b0;
      __ext_uStack_78 = __ext_uStack_a8;
      local_70 = local_a0;
      __ext_uStack_68 = __ext_uStack_98;
      local_60 = local_90;
      __ext_uStack_5c = __ext_uStack_8c;
      __ext_uStack_58 = __ext_uStack_88;
      __ext_uStack_54 = __ext_uStack_84;
      if ((p2 == 2) && (*(int64_t *)(p0 + 0x70) != 0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70),0);
      }
      uVar3 = 0;
      if (p2 == 0x110) {
        __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_50);
        uVar3 = __ext_CWnd_GetStyle(p0);
      }
      __ext__Var5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,p3,p4);
      if (p2 == 0x110) {
        __ext__AfxPostInitDialog(p0,&local_50,uVar3);
      }
      *(uint64_t *)(__ext_pCVar6 + 0x60) = local_b0;
      *(uint64_t *)(__ext_pCVar6 + 0x68) = __ext_uStack_a8;
      *(uint64_t *)(__ext_pCVar6 + 0x70) = local_a0;
      *(uint64_t *)(__ext_pCVar6 + 0x78) = __ext_uStack_98;
      *(uint64_t *)(__ext_pCVar6 + 0x80) = CONCAT44(__ext_uStack_8c,local_90);
      *(uint64_t *)(__ext_pCVar6 + 0x88) = CONCAT44(__ext_uStack_84,__ext_uStack_88);
      return __ext__Var5;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// STUBBED: int __cdecl AfxEndDeferRegisterClass(long param_1)
// address 18000c150
int param_1_104(...) { return {}; }
// int __thiscall CreateEx(CWnd * this, ulong param_1, ushort * param_2, ushort * param_3, ulong param_4, int param_5, int param_6, int param_7, int param_8, HWND__ * param_9, HMENU__ * param_10, void * param_11)
// address 18000c430
int param_11(CWnd * p0, uint32_t p1, uint16_t * p2, uint16_t * p3, uint32_t p4, int p5, int p6, int p7, int p8, uint8_t * p9, uint8_t * p10, void * p11) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  void * __ext_pHVar3;
  uint32_t uVar4;
  void *local_58;
  void * local_50;
  uint8_t *local_48;
  uint8_t *local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint32_t local_28;
  uint16_t * local_20;
  uint16_t * local_18;
  uint32_t local_10;
  
                    /* 0xc430  2178   */
  local_28 = p4;
  local_2c = p5;
  local_30 = p6;
  local_34 = p7;
  local_38 = p8;
  local_40 = p9;
  local_48 = p10;
  local_20 = (uint16_t *)p3;
  local_18 = (uint16_t *)p2;
  local_10 = p1;
  __ext_pAVar2 = AfxGetModuleState();
  local_50 = *(void * *)(__ext_pAVar2 + 0x10);
  local_58 = p11;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_58);
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    uVar4 = 0;
  }
  else {
    __ext_AfxHookWindowCreate(p0);
    __ext_pHVar3 = __ext_CreateWindowExW(local_10,local_18,local_20,local_28,local_2c,local_30,local_34,local_38
                             ,local_40,local_48,local_50,local_58);
    iVar1 = AfxUnhookWindowCreate();
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
    uVar4 = (uint32_t)(__ext_pHVar3 != (void *)0x0);
  }
  return uVar4;
}
// int __cdecl AfxRegisterClass(tagWNDCLASSW * param_1)
// address 18000c960
int param_1_107(tagWNDCLASSW * p0) {
  uint16_t __ext_AVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  int iVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  uint16_t local_res8 [4];
  tagWNDCLASSW local_68;
  
                    /* 0xc960  1536   */
  if (p0 == (tagWNDCLASSW *)0x0) {
LAB_180025aea:
    iVar3 = 0;
  }
  else {
    __ext_BVar2 = __ext_GetClassInfoW(p0->hInstance,p0->lpszClassName,&local_68);
    if (__ext_BVar2 == 0) {
      __ext_AVar1 = __ext_RegisterClassW(p0);
      if (__ext_AVar1 == 0) goto LAB_180025aea;
      __ext_pAVar5 = AfxGetModuleState();
      if (__ext_pAVar5[0x28] != (AFX_MODULE_STATE)0x0) {
        __ext_AfxLockGlobals(1);
        __ext_pAVar5 = AfxGetModuleState();
        if (__ext_pAVar5 == (AFX_MODULE_STATE *)0x0) {
          __ext_AfxUnlockGlobals(1);
          return 0;
        }
        __ext_pAVar5 = __ext_pAVar5 + 0x68;
        iVar3 = __ext_lstrlenW(p0->lpszClassName);
        iVar4 = __ext_lstrlenW((uint16_t *)__ext_pAVar5);
        if (0xfff < (uint32_t)(iVar3 + 2 + iVar4)) {
          __ext_AfxUnlockGlobals(1);
          return 0;
        }
        if (p0->lpszClassName != (uint16_t *)0x0) {
          __ext_wcscat_s((uint16_t *)__ext_pAVar5,0x1000,p0->lpszClassName);
        }
        local_res8[0] = L'\n';
        local_res8[1] = L'\0';
        __ext_wcscat_s((uint16_t *)__ext_pAVar5,0x1000,local_res8);
        __ext_AfxUnlockGlobals(1);
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}
// void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
// address 18000d100
void param_2_31(CWnd * p0, int p1, tagDRAWITEMSTRUCT * p2) {
  int iVar1;
  CMenu *__ext_pCVar2;
  
                    /* 0xd100  4894   */
  if (*(int *)p2 == 1) {
    __ext_pCVar2 = __ext_CMenu_FromHandlePermanent(*(uint8_t **)(p2 + 0x18));
    if (__ext_pCVar2 != (CMenu *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p2);
      return;
    }
  }
  else {
    iVar1 = __ext_ReflectLastMsg((uint8_t *)*(uint8_t **)(p2 + 0x18),(int64_t *)0x0);
    if (iVar1 != 0) {
      return;
    }
  }
  __ext_Default(p0);
  return;
}
// STUBBED: void __thiscall UpdateDialogControls(CWnd * this, CCmdTarget * param_1, int param_2)
// address 18000d460
void param_2_32(...) { }
// long __cdecl _AfxInitCommonControls(tagINITCOMMONCONTROLSEX * param_1, long param_2)
// address 18000d58c
long param_2_33(tagINITCOMMONCONTROLSEX * p0, long p1) {
  uint8_t __ext_BVar1;
  void * __ext_hModule;
  FARPROC __ext_pFVar2;
  long lVar3;
  
  __ext_hModule = __ext_LoadLibraryExA("COMCTL32.DLL",(void *)0x0,0x800);
  if (__ext_hModule == (void *)0x0) {
    lVar3 = 0;
  }
  else {
    __ext_pFVar2 = __ext_GetProcAddress(__ext_hModule,"InitCommonControlsEx");
    if (__ext_pFVar2 == (FARPROC)0x0) {
      if ((p1 & 0x3fc0U) == p1) {
        __ext_Ordinal_17();
      }
      lVar3 = 0x3fc0;
      if ((p1 & 0x3fc0U) != p1) {
        lVar3 = 0;
      }
    }
    else {
      __ext_BVar1 = __ext_InitCommonControlsEx(p0);
      lVar3 = 0;
      if (__ext_BVar1 != 0) {
        lVar3 = p1;
      }
    }
    __ext_FreeLibrary(__ext_hModule);
  }
  return lVar3;
}
// CWnd * __cdecl GetDescendantWindow(HWND__ * param_1, int param_2, int param_3)
// address 18000e7b0
CWnd * param_3_17(uint8_t * p0, int p1, int p2) {
  void * hWnd;
  uint8_t *__ext_hWnd_00;
  CWnd *__ext_pCVar1;
  void * __ext_pHVar2;
  
                    /* 0xe7b0  3154   */
  hWnd = ::GetDlgItem(p0,p1);
  if (hWnd != (void *)0x0) {
    __ext_pHVar2 = ::GetTopWindow(hWnd);
    if ((__ext_pHVar2 != (void *)0x0) &&
       (__ext_pCVar1 = __ext_GetDescendantWindow(hWnd,p1,p2), __ext_pCVar1 != (CWnd *)0x0)) {
      return __ext_pCVar1;
    }
    if (p2 == 0) {
      __ext_pCVar1 = __ext_FromHandle(hWnd);
      return __ext_pCVar1;
    }
    __ext_pCVar1 = __ext_FromHandlePermanent(hWnd);
    if (__ext_pCVar1 != (CWnd *)0x0) {
      return __ext_pCVar1;
    }
  }
  __ext_hWnd_00 = ::GetTopWindow(p0);
  while( true ) {
    if (__ext_hWnd_00 == (uint8_t *)0x0) {
      return (CWnd *)0x0;
    }
    __ext_pCVar1 = __ext_GetDescendantWindow(__ext_hWnd_00,p1,p2);
    if (__ext_pCVar1 != (CWnd *)0x0) break;
    __ext_hWnd_00 = ::GetWindow(__ext_hWnd_00,2);
  }
  return __ext_pCVar1;
}
// int __cdecl _AfxModifyStyle(HWND__ * param_1, int param_2, ulong param_3, ulong param_4, uint param_5)
// address 180010b58
int param_5_4(uint8_t * p0, int p1, uint32_t p2, uint32_t p3, uint32_t p4) {
  uint32_t uVar1;
  int iVar2;
  uint32_t __ext_dwNewLong;
  
  uVar1 = __ext_GetWindowLongW(p0,p1);
  __ext_dwNewLong = ~p2 & uVar1 | p3;
  if (uVar1 == __ext_dwNewLong) {
    iVar2 = 0;
  }
  else {
    __ext_SetWindowLongW(p0,p1,__ext_dwNewLong);
    if (p4 != 0) {
      __ext_SetWindowPos(p0,(void *)0x0,0,0,0,0,p4 | 0x17);
    }
    iVar2 = 1;
  }
  return iVar2;
}
// BOOL __stdcall ?DestroyWindow@CWnd@@UEAAHXZ(HWND hWnd)
// address 1800113a0
uint8_t hWnd_3(void * p0) {
  uint8_t __ext_BVar1;
  CHandleMap *self;
  void *__ext_pvVar2;
  
                    /* 0x113a0  2457   */
  if (*(int64_t *)(p0 + 0x10) == 0) {
    __ext_BVar1 = 0;
  }
  else {
    self = __ext_afxMapHWND(0);
    __ext_pvVar2 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)self,*(void **)(p0 + 0x10));
    if (*(int64_t *)(p0 + 0x1e) == 0) {
      __ext_BVar1 = __ext_DestroyWindow(*(void * *)(p0 + 0x10));
    }
    else {
      __ext_BVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (__ext_pvVar2 == (void *)0x0) {
      __ext_CWnd_Detach((CWnd *)p0);
    }
  }
  return __ext_BVar1;
}
// int __stdcall ?GetWindowTextW@CWnd@@QEBAXAEAVCString@@@Z(HWND hWnd, LPWSTR lpString, int nMaxCount)
// address 180012510
int nMaxCount(void * p0, uint16_t * p1, int p2) {
  int iVar1;
  int __ext_extraout_EAX;
  uint16_t * __ext_lpString_00;
  uint32_t __ext_in_register_00000084;
  
                    /* 0x12510  4131   */
  if (*(int64_t *)(p0 + 0x1e) == 0) {
    iVar1 = __ext_GetWindowTextLengthW(*(void * *)(p0 + 0x10));
    __ext_lpString_00 = (uint16_t *)__ext_CString_GetBufferSetLength((CString *)p1,iVar1);
    __ext_GetWindowTextW(*(void * *)(p0 + 0x10),__ext_lpString_00,iVar1 + 1);
    __ext_CString_ReleaseBuffer((CString *)p1,-1);
    iVar1 = __ext_extraout_EAX;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x1e),p1,CONCAT44(__ext_in_register_00000084,p2))
    ;
  }
  return iVar1;
}
// int __cdecl _AfxHandleSetCursor(CWnd * param_1, uint param_2, uint param_3)
// address 18001baa8
int param_3_45(CWnd * p0, uint32_t p1, uint32_t p2) {
  uint8_t __ext_BVar1;
  CWnd *__ext_pCVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  
  if ((((p1 == 0xfffffffe) && (p2 - 0x201 < 7)) &&
      ((0x49U >> (p2 - 0x201 & 0x1f) & 1) != 0)) &&
     (__ext_pCVar2 = __ext_CWnd_GetTopLevelParent(p0), __ext_pCVar2 != (CWnd *)0x0)) {
    __ext_pHVar3 = __ext_GetLastActivePopup(*(void * *)(__ext_pCVar2 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar3);
    if (__ext_pCVar2 != (CWnd *)0x0) {
      __ext_pHVar3 = __ext_GetForegroundWindow();
      __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
      if ((__ext_pCVar2 != __ext_pCVar4) && (__ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)__ext_pCVar2), __ext_BVar1 != 0))
      {
        __ext_SetForegroundWindow(*(void * *)(__ext_pCVar2 + 0x40));
        return 1;
      }
    }
  }
  return 0;
}
// int __stdcall ?SetScrollInfo@CWnd@@QEAAHHPEAUtagSCROLLINFO@@H@Z(HWND hwnd, int nBar, LPCSCROLLINFO lpsi, BOOL redraw)
// address 18001c460
int redraw(void * p0, int p1,__Opaque * p2, uint8_t p3) {
  int iVar1;
  int64_t lVar2;
  void * __ext_hwnd_00;
  
                    /* 0x1c460  6520   */
  if (__ext_DAT_180149378 < 0x333) {
    iVar1 = 0;
  }
  else {
    __ext_hwnd_00 = *(void * *)(p0 + 0x10);
    if (p1 != 2) {
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (lVar2 != 0) {
        __ext_hwnd_00 = *(void * *)(lVar2 + 0x40);
        p1 = 2;
      }
    }
    p2->cbSize = 0x1c;
    __ext_SetScrollInfo(__ext_hwnd_00,p1,p2,p3);
    iVar1 = 1;
  }
  return iVar1;
}
// BOOL __stdcall ?GetScrollInfo@CWnd@@QEAAHHPEAUtagSCROLLINFO@@I@Z(HWND hwnd, int nBar, LPSCROLLINFO lpsi)
// address 18001c4f0
uint8_t lpsi(void * p0, int p1,__Opaque * p2) {
  uint8_t __ext_BVar1;
  int64_t lVar2;
  void * __ext_hwnd_00;
  uint32_t __ext_in_R9D;
  
                    /* 0x1c4f0  3936   */
  if (__ext_DAT_180149378 < 0x333) {
    __ext_BVar1 = 0;
  }
  else {
    __ext_hwnd_00 = *(void * *)(p0 + 0x10);
    if (p1 != 2) {
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (lVar2 != 0) {
        __ext_hwnd_00 = *(void * *)(lVar2 + 0x40);
        p1 = 2;
      }
    }
    p2->cbSize = 0x1c;
    p2->fMask = __ext_in_R9D;
    __ext_BVar1 = __ext_GetScrollInfo(__ext_hwnd_00,p1,p2);
  }
  return __ext_BVar1;
}
// void __cdecl CancelToolTips(int param_1)
// address 18001df70
void param_1_256(int p0) {
  int64_t lVar1;
  void * hWnd;
  int16_t __ext_SVar2;
  uint8_t *__ext_p_Var3;
  uint32_t __ext_in_register_0000000c;
  
                    /* 0x1df70  1750   */
  __ext_p_Var3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)CONCAT44(__ext_in_register_0000000c,p0));
  if ((*(int64_t *)(__ext_p_Var3 + 0x2c8) != 0) &&
     (hWnd = *(void * *)(*(int64_t *)(__ext_p_Var3 + 0x2c8) + 0x40), hWnd != (void *)0x0)) {
    ::SendMessageW(hWnd,0x401,0,0);
  }
  if ((p0 != 0) && (lVar1 = *(int64_t *)(__ext_p_Var3 + 0x328), lVar1 != 0)) {
    __ext_SVar2 = __ext_GetKeyState(1);
    if (-1 < __ext_SVar2) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0xffffffff);
    }
  }
  return;
}
// __int64 __cdecl AfxWndProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 18001e1b0
int64_t param_4_53(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  CWnd *__ext_pCVar1;
  int64_t __ext__Var2;
  
                    /* 0x1e1b0  1586   */
  if (p1 == 0x360) {
    __ext__Var2 = 1;
  }
  else {
    __ext_pCVar1 = __ext_CWnd_FromHandlePermanent(p0);
    if ((__ext_pCVar1 == (CWnd *)0x0) || (*(uint8_t **)(__ext_pCVar1 + 0x40) != p0)) {
      __ext__Var2 = __ext_DefWindowProcW(p0,p1,p2,p3);
    }
    else {
      __ext__Var2 = __ext_AfxCallWndProc(__ext_pCVar1,p0,p1,p2,p3);
    }
  }
  return __ext__Var2;
}
// void __cdecl _AfxPostInitDialog(CWnd * param_1, tagRECT * param_2, ulong param_3)
// address 18001e308
void param_3_54(CWnd * p0, tagRECT * p1, uint32_t p2) {
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  void * __ext_pHVar4;
  CWnd *hWnd;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  if ((p2 >> 0x1c & 1) == 0) {
    local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
    uVar1 = __ext_CWnd_GetStyle(p0);
    if ((((uVar1 & 0x50000000) == 0) &&
        (__ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_28), p1->left == local_28.left)) &&
       (p1->top == local_28.top)) {
      __ext_pHVar4 = __ext_GetWindow(*(void * *)(p0 + 0x40),4);
      hWnd = __ext_CWnd_FromHandle(__ext_pHVar4);
      if (((hWnd == (CWnd *)0x0) || (__ext_BVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)hWnd), __ext_BVar2 == 0)
          ) && (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0), iVar3 != 0)) {
        __ext_CWnd_CenterWindow(p0,(CWnd *)0x0);
      }
    }
  }
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021db4
uint8_t * param_2_195(uint64_t p0, int64_t p1) {
  CWinThread *__ext_pCVar1;
  uint64_t uVar2;
  
  *(uint64_t *)(p1 + 0x60) = *(uint64_t *)(p1 + 0x40);
  *(uint32_t *)(p1 + 0x68) = *(uint32_t *)(p1 + 0x30);
  *(uint64_t *)(p1 + 0x70) = *(uint64_t *)(p1 + 0x48);
  *(uint64_t *)(p1 + 0x78) = *(uint64_t *)(p1 + 0x38);
  __ext_pCVar1 = AfxGetThread();
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (__ext_pCVar1,*(uint64_t *)(p1 + 0x50),p1 + 0x60);
  *(uint64_t *)(p1 + 0x38) = uVar2;
  __ext_CException_Delete(*(CException **)(p1 + 0x50));
  return __mk_addr_of(__ext_DAT_1800245a8);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e24
void param_2_196(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e48
void param_2_198(uint64_t p0, int64_t p1) {
  __ext_CTempWnd_operator_delete(*(void **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e8b
void param_2_200(uint64_t p0, int64_t p1) {
  __ext_CWnd_CWnd((CWnd *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021ea0
void param_2_201(uint64_t p0, int64_t p1) {
  __ext_CDC_CDC((CDC *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021ec0
void param_2_202(uint64_t p0, int64_t p1) {
  __ext_CWnd_CWnd((CWnd *)(p1 + 0x90));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180021ee0
void param_2_203(uint64_t p0, int64_t p1) {
  __ext_CDC_CDC((CDC *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021ef2
void param_2_204(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x68));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180021f04
uint8_t * param_2_205(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_180024cd5);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022000
uint8_t * param_2_210(uint64_t p0, int64_t p1) {
  CException *self;
  CWinThread *__ext_pCVar1;
  uint64_t uVar2;
  
  __ext_pCVar1 = AfxGetThread();
  self = *(CException **)(p1 + 0x38);
  if (__ext_pCVar1 == (CWinThread *)0x0) {
    *(uint64_t *)(p1 + 0xa8) = 0;
  }
  else {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,self,*(int64_t *)(p1 + 0x30) + 0x60)
    ;
    *(uint64_t *)(p1 + 0xa8) = uVar2;
  }
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_1800258aa);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800221a1
void param_2_218(uint64_t p0, int64_t p1) {
  __ext_CWnd_CWnd((CWnd *)(p1 + 0x80));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800227e9
uint8_t * param_2_262(uint64_t p0, int64_t p1) {
  CException *self;
  
  self = *(CException **)(p1 + 0x28);
  *(CException **)(p1 + 0x38) = self;
  if (self != (CException *)0x0) {
    __ext_CException_Delete(self);
  }
  return __mk_addr_of(__ext_DAT_180019af4);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180037b72
void param_2_471(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800395c5
uint8_t * param_2_487(uint64_t p0, int64_t p1) {
  CException *self;
  
  self = *(CException **)(p1 + 0x28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(self,0x30,0xf108);
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_180039583);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003982e
void param_2_490(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x60));
  return;
}