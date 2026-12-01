#include "recovered.h"
// original compilation unit: winfrm.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxMsgMouseWheel''(void)
// address 180001880
void dynamic_initializer_for_afxMsgMouseWheel(void) {
  uint32_t __ext_DVar1;
  
  __ext_DVar1 = __ext_GetVersion();
  if ((int)__ext_DVar1 < 0) {
    __ext_DVar1 = __ext_GetVersion();
    if ((short)__ext_DVar1 != 4) goto LAB_1800018a6;
LAB_1800018c8:
    __ext__afxMsgMouseWheel = __ext_RegisterWindowMessageW(L"MSWHEEL_ROLLMSG");
  }
  else {
LAB_1800018a6:
    __ext_DVar1 = __ext_GetVersion();
    if (-1 < (int)__ext_DVar1) {
      __ext_DVar1 = __ext_GetVersion();
      if ((short)__ext_DVar1 == 3) goto LAB_1800018c8;
    }
    __ext__afxMsgMouseWheel = 0;
  }
  return;
}
// void __thiscall OnClose(CFrameWnd * this)
// address 180001c00
void self_3(CFrameWnd * p0) {
  CWinApp *__ext_this_00;
  uint8_t bVar1;
  int iVar2;
  CFrameWnd *__ext_pCVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  CWnd *__ext_this_01;
  CFrameWnd *__ext_pCVar5;
  int64_t local_res8;
  
                    /* 0x1c00  4759   */
  if ((*(int64_t *)(p0 + 0x110) != 0) &&
     (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar2 == 0)) {
    return;
  }
  __ext_pCVar3 = (CFrameWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if ((__ext_pCVar3 != (CFrameWnd *)0x0) &&
     (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,p0), iVar2 == 0)) {
    return;
  }
  __ext_pAVar4 = AfxGetModuleState();
  __ext_this_00 = *(CWinApp **)(__ext_pAVar4 + 8);
  if ((__ext_this_00 != (CWinApp *)0x0) && (*(CFrameWnd **)(__ext_this_00 + 0x40) == p0)) {
    if ((__ext_pCVar3 == (CFrameWnd *)0x0) &&
       (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00), iVar2 == 0)) {
      return;
    }
    __ext_CWinApp_HideApplication(__ext_this_00);
    if (*(int64_t *)(__ext_this_00 + 0xf8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_this_00 + 0xf8),0);
    }
    iVar2 = AfxOleCanExitApp();
    if (iVar2 == 0) {
      __ext_pAVar4 = AfxGetModuleState();
      *(uint32_t *)(__ext_pAVar4 + 100) = 0;
      return;
    }
    __ext_pAVar4 = AfxGetModuleState();
    if ((__ext_pAVar4[0x28] == (AFX_MODULE_STATE)0x0) && (*(int64_t *)(__ext_this_00 + 0x40) == 0)) {
      __ext_AfxPostQuitMessage(0);
      return;
    }
  }
  if ((__ext_pCVar3 != (CFrameWnd *)0x0) && (*(int *)(__ext_pCVar3 + 0x94) != 0)) {
    bVar1 = false;
    local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
    do {
      if (local_res8 == 0) goto LAB_180023370;
      __ext_this_01 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,&local_res8);
      __ext_pCVar5 = __ext_CWnd_GetParentFrame(__ext_this_01);
    } while (__ext_pCVar5 == p0);
    bVar1 = true;
LAB_180023370:
    if (!bVar1) goto LAB_180001cc9;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,p0);
  }
  __ext_pCVar3 = p0;
LAB_180001cc9:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
  return;
}
// void __thiscall ActivateFrame(CFrameWnd * this, int param_1)
// address 180001dd0
void param_1_4(CFrameWnd * p0, int p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x1dd0  1316   */
  if (p1 == -1) {
    __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(p0 + 0x40));
    if (__ext_BVar1 == 0) {
      p1 = 1;
    }
    else {
      __ext_BVar1 = __ext_IsIconic(*(void * *)(p0 + 0x40));
      if (__ext_BVar1 != 0) {
        p1 = 9;
      }
    }
  }
  __ext_BringToTop(p0,p1);
  if (p1 != -1) {
    __ext__ShowWindow_CWnd__QEAAHH_Z((void *)p0,p1);
    __ext_BringToTop(p0,p1);
  }
  return;
}
// void __thiscall ~CFrameWnd(CFrameWnd * this)
// address 180002890
void self_20(CFrameWnd * p0) {
  uint8_t *__ext_p_Var1;
  CFrameWnd *__ext_this_00;
  
                    /* 0x2890  890   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = p0;
  __ext_RemoveFrameWnd(p0);
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
  if (*(CFrameWnd **)(__ext_p_Var1 + 0x2b8) == p0) {
    __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
    *(uint64_t *)(__ext_p_Var1 + 0x2b8) = 0;
  }
  if (*(void **)(p0 + 0x120) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 0x120));
  }
  __ext_CString_CString((CString *)(p0 + 0x130));
  __ext_CPtrList_CPtrList((CPtrList *)(p0 + 0xc0));
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall DestroyDockBars(CFrameWnd * this)
// address 180002db0
void self_24(CFrameWnd * p0) {
  void *__ext_pvVar1;
  uint8_t *__ext_p_Var2;
  int iVar3;
  void **__ext_ppvVar4;
  CWnd *__ext_this_00;
  uint8_t *local_res8;
  uint8_t **local_40;
  uint8_t *local_38;
  uint64_t local_30;
  uint64_t local_28;
  uint64_t __ext_uStack_20;
  uint64_t local_18;
  uint32_t local_10;
  
                    /* 0x2db0  2447   */
  local_40 = __ext_CPtrList_vftable;
  local_28 = 0;
  __ext_uStack_20 = 0;
  local_30 = 0;
  local_38 = (uint8_t *)0x0;
  local_18 = 0;
  local_10 = 10;
  local_res8 = *(uint8_t **)(p0 + 200);
  __ext_p_Var2 = local_38;
  if (local_res8 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar4 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xc0),&local_res8);
      __ext_pvVar1 = *__ext_ppvVar4;
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1);
      if (iVar3 != 0) {
        __ext_CPtrList_AddTail((CPtrList *)&local_40,__ext_pvVar1);
      }
      __ext_p_Var2 = local_38;
    } while (local_res8 != (uint8_t *)0x0);
  }
  while( true ) {
    local_res8 = __ext_p_Var2;
    if (local_res8 == (uint8_t *)0x0) {
      __ext_CPtrList_CPtrList((CPtrList *)&local_40);
      return;
    }
    __ext_ppvVar4 = __ext_CPtrList_GetNext((CPtrList *)&local_40,&local_res8);
    __ext_this_00 = *__ext_ppvVar4;
    if ((*(int *)(__ext_this_00 + 0xd0) != 0) &&
       (__ext_this_00 = (CWnd *)__ext_CWnd_GetParentFrame(__ext_this_00), __ext_this_00 == (CWnd *)0x0)) break;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    __ext_p_Var2 = local_res8;
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// CWnd * __thiscall CreateView(CFrameWnd * this, CCreateContext * param_1, uint param_2)
// address 180003ee0
CWnd * param_2_10(CFrameWnd * p0, CCreateContext * p1, uint32_t p2) {
  int iVar1;
  uint32_t uVar2;
  CObject *__ext_this_00;
  uint8_t __ext_auStack_88 [32];
  uint64_t *local_68;
  CFrameWnd *local_60;
  uint32_t local_58;
  CCreateContext *local_50;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  
                    /* 0x3ee0  2276   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  __ext_this_00 = __ext_CRuntimeClass_CreateObject(*(CRuntimeClass **)p1);
  if (__ext_this_00 != (CObject *)0x0) {
    local_68 = &local_38;
    local_38 = 0;
    __ext_uStack_30 = 0;
    local_60 = p0;
    local_58 = p2;
    local_50 = p1;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0,0,0x50800000);
    if (iVar1 != 0) {
      if ((__ext_DAT_180149380 != 0) && (uVar2 = __ext_CWnd_GetExStyle((CWnd *)__ext_this_00), (uVar2 & 0x200) != 0))
      {
        __ext_CWnd_ModifyStyleEx((CWnd *)p0,0x200,0,0x20);
      }
      return (CWnd *)__ext_this_00;
    }
  }
  return (CWnd *)0x0;
}
// void __thiscall OnActivate(CFrameWnd * this, uint param_1, CWnd * param_2, int param_3)
// address 180004410
void param_3_4(CFrameWnd * p0, uint32_t p1, CWnd * p2, int p3) {
  uint32_t uVar1;
  uint8_t bVar2;
  uint32_t uVar3;
  CFrameWnd *__ext_pCVar4;
  CFrameWnd *__ext_pCVar5;
  int64_t __ext_LVar6;
  int64_t lVar7;
  
                    /* 0x4410  4677   */
  __ext_CWnd_Default((CWnd *)p0);
  uVar3 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar3 >> 0x1e & 1) == 0) {
    __ext_pCVar4 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
  }
  else {
    __ext_pCVar4 = p0;
  }
  if (p1 != 0) {
    p2 = (CWnd *)p0;
  }
  if ((__ext_pCVar4 == (CFrameWnd *)p2) ||
     ((__ext_pCVar5 = __ext_CWnd_GetTopLevelFrame(p2), __ext_pCVar4 == __ext_pCVar5 &&
      (__ext_LVar6 = __ext_SendMessageW(*(void * *)(p2 + 0x40),0x36d,0x40,0), __ext_LVar6 != 0)))) {
    bVar2 = true;
    uVar3 = 4;
  }
  else {
    bVar2 = false;
    uVar3 = 8;
  }
  uVar1 = *(uint32_t *)(__ext_pCVar4 + 0x50);
  *(uint32_t *)(__ext_pCVar4 + 0x50) = uVar1 & 0xffffffdf;
  if (bVar2) {
    *(uint32_t *)(__ext_pCVar4 + 0x50) = uVar1 & 0xffffffdf | 0x20;
  }
  __ext_NotifyFloatingWindows(p0,uVar3);
  lVar7 = *(int64_t *)(p0 + 0x108);
  if (lVar7 == 0) {
    lVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    lVar7 = *(int64_t *)(lVar7 + 0x108);
    if (lVar7 == 0) {
      return;
    }
  }
  if ((p1 != 0) && (p3 == 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar7,1,lVar7,lVar7);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar7,p1,p0);
  return;
}
// __int64 __thiscall OnSetMessageString(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 180004920
int64_t param_2_11(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  CWnd *__ext_this_00;
  CFrameWnd *__ext_pCVar2;
  uint16_t * lpString;
  uint64_t __ext_in_R9;
  uint16_t * local_res8;
  uint64_t uVar3;
  
                    /* 0x4920  5412   */
  uVar3 = 0xfffffffffffffffe;
  uVar1 = *(uint32_t *)(p0 + 0x104);
  *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) & 0xffffffbf;
  __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (__ext_this_00 != (CWnd *)0x0) {
    lpString = (uint16_t *)0x0;
    local_res8 = (uint16_t *)__ext__afxPchNil;
    if (p2 == 0) {
      if (p1 != 0) {
        if ((p1 == 0xef06) && (*(int64_t *)(p0 + 0x110) != 0)) {
          p1 = 0xf005;
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1 & 0xffffffff,&local_res8,__ext_in_R9,uVar3);
        lpString = local_res8;
      }
    }
    else {
      lpString = (uint16_t *)p2;
    }
    __ext__SetWindowTextW_CWnd__QEAAXPEBG_Z((void *)__ext_this_00,lpString);
    __ext_pCVar2 = __ext_CWnd_GetParentFrame(__ext_this_00);
    if (__ext_pCVar2 != (CFrameWnd *)0x0) {
      *(int *)(__ext_pCVar2 + 0x104) = (int)p1;
      *(int *)(__ext_pCVar2 + 0x100) = (int)p1;
    }
    __ext_CString_CString((CString *)&local_res8);
  }
  *(int *)(p0 + 0x104) = (int)p1;
  *(int *)(p0 + 0x100) = (int)p1;
  return (uint64_t)uVar1;
}
// void __thiscall RecalcLayout(CFrameWnd * this, int param_1)
// address 180005430
void param_1_39(CFrameWnd * p0, int p1) {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t __ext_auStackY_68 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x5430  5839   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  if (*(int *)(p0 + 0x138) == 0) {
    *(uint32_t *)(p0 + 0x138) = 1;
    uVar1 = *(uint32_t *)(p0 + 0x148);
    *(uint32_t *)(p0 + 0x148) = uVar1 & 0xfffffff3;
    iVar2 = 1;
    if ((uVar1 & 4) == 0) {
      iVar2 = p1;
    }
    if ((iVar2 != 0) && (*(int64_t *)(p0 + 0xb8) != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    uVar3 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar3 >> 0xd & 1) == 0) {
      __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,2,(tagRECT *)(p0 + 0xa8),(tagRECT *)0x0,1)
      ;
    }
    else {
      local_28.left = __ext____xmm_00007fff00007fff0000000000000000;
      local_28.top = __ext__UNK_18011eeb4;
      local_28.right = __ext__UNK_18011eeb8;
      local_28.bottom = __ext__UNK_18011eebc;
      __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,1,&local_28,&local_28,0);
      __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,2,(tagRECT *)(p0 + 0xa8),&local_28,1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
                ((void *)p0,(void *)0x0,0,0,local_28.right - local_28.left,
                 local_28.bottom - local_28.top,0x16);
    }
    *(uint32_t *)(p0 + 0x138) = 0;
  }
  return;
}
// void __thiscall NotifyFloatingWindows(CFrameWnd * this, ulong param_1)
// address 1800092a0
void param_1_88(CFrameWnd * p0, uint32_t p1) {
  uint32_t uVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  CFrameWnd *hWnd;
  void * __ext_hWnd_00;
  uint32_t __ext_uCmd;
  
                    /* 0x92a0  4654   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 >> 0x1e & 1) == 0) {
    hWnd = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
  }
  else {
    hWnd = p0;
  }
  if (hWnd == (CFrameWnd *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if ((p1 & 0xc) != 0) {
    __ext_BVar3 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)hWnd);
    if ((((p1 & 8) == 0) && (__ext_BVar3 != 0)) && (hWnd != p0)) {
      *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) | 0x200;
      __ext_SendMessageW(*(void * *)(hWnd + 0x40),0x86,1,0);
      *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) & 0xfffffdff;
    }
    else {
      __ext_SendMessageW(*(void * *)(hWnd + 0x40),0x86,0,0);
    }
  }
  __ext_hWnd_00 = __ext_GetDesktopWindow();
  __ext_uCmd = 5;
  while( true ) {
    __ext_hWnd_00 = __ext_GetWindow(__ext_hWnd_00,__ext_uCmd);
    if (__ext_hWnd_00 == (void *)0x0) break;
    iVar2 = __ext_AfxIsDescendant(*(uint8_t **)(hWnd + 0x40),__ext_hWnd_00);
    if (iVar2 != 0) {
      __ext_SendMessageW(__ext_hWnd_00,0x36d,(uint64_t)p1,0);
    }
    __ext_uCmd = 2;
  }
  return;
}
// int __thiscall OnCmdMsg(CFrameWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 18000b620
int param_4_16(CFrameWnd * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  uint64_t uVar1;
  int64_t lVar2;
  uint64_t uVar3;
  int64_t *__ext_plVar4;
  int64_t *__ext_plVar5;
  uint32_t *__ext_puVar6;
  int64_t *__ext_plVar7;
  CThreadSlotData *__ext_pCVar8;
  int iVar9;
  void * __ext_pvVar10;
  int64_t lVar11;
  AFX_MODULE_STATE *__ext_pAVar12;
  CNoTrackObject *__ext_pCVar13;
  int64_t *__ext_plVar14;
  uint32_t uVar15;
  uint32_t uVar16;
  int iVar17;
  
                    /* 0xb620  4774   */
  if (((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData == (CThreadSlotData *)0x0)) ||
     ((__ext___afxThreadState == 0 &&
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState == 0))))
  goto LAB_1800254da;
  iVar17 = __ext___afxThreadState;
  __ext_pCVar8 = __ext__afxThreadData;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if ((((iVar17 < 1) || (*(int *)(__ext_pCVar8 + 0xc) <= iVar17)) ||
      (__ext_pvVar10 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar8), __ext_pvVar10 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar10 + 0x10) <= iVar17)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar8 + 0x28));
LAB_1800254b4:
    __ext_pCVar13 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar13);
    if (__ext_pCVar13 == (CNoTrackObject *)0x0) {
LAB_1800254da:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
  }
  else {
    __ext_pCVar13 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar10 + 0x18) + (int64_t)iVar17 * 8);
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar8 + 0x28));
    if (__ext_pCVar13 == (CNoTrackObject *)0x0) goto LAB_1800254b4;
  }
  uVar1 = *(uint64_t *)(__ext_pCVar13 + 0x2b8);
  *(CFrameWnd **)(__ext_pCVar13 + 0x2b8) = p0;
  iVar17 = 1;
  if ((*(int64_t *)(p0 + 0x108) != 0) &&
     (iVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x108),p1,p2,p3,p4), iVar9 != 0))
  goto LAB_18000b72d;
  if (p2 == -2) {
    __ext_pAVar12 = AfxGetModuleState();
    uVar16 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                       (*(uint64_t *)(__ext_pAVar12 + 0x2098),p0,p1,p3,p4);
LAB_18000b86d:
    if (uVar16 != 0) goto LAB_18000b72d;
  }
  else {
    if (p2 == -3) {
      uVar16 = 0;
      __ext_plVar4 = *(int64_t **)((int64_t)p3 + 0x50);
      lVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      while ((lVar11 != 0 && (uVar16 == 0))) {
        uVar15 = *(uint32_t *)(*(int64_t **)(lVar11 + 8) + 1);
        if (uVar15 != 0) {
          __ext_plVar14 = *(int64_t **)(lVar11 + 8);
          do {
            if ((*(int *)((int64_t)__ext_plVar14 + 0xc) == 0) || (uVar16 != 0)) break;
            if (p1 == uVar15) {
              __ext_plVar5 = (int64_t *)*__ext_plVar14;
              __ext_plVar7 = __ext_plVar5;
              if (__ext_plVar4 != (int64_t *)0x0) {
                if (__ext_plVar5 == (int64_t *)0x0) goto LAB_1800255a5;
                __ext_plVar7 = (int64_t *)(*__ext_plVar4 - *__ext_plVar5);
                if ((int64_t *)(*__ext_plVar4 - *__ext_plVar5) == (int64_t *)0x0) {
                  __ext_plVar7 = (int64_t *)(__ext_plVar4[1] - __ext_plVar5[1]);
                }
              }
              if (__ext_plVar7 == (int64_t *)0x0) {
                *(int *)((int64_t)p3 + 8) = *(int *)((int64_t)__ext_plVar14 + 0xc);
                uVar16 = 1;
              }
            }
LAB_1800255a5:
            uVar15 = *(uint32_t *)(__ext_plVar14 + 3);
            __ext_plVar14 = __ext_plVar14 + 2;
          } while (uVar15 != 0);
        }
        lVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      goto LAB_18000b86d;
    }
    uVar16 = p2;
    if (p2 == -1) {
LAB_18000b777:
      uVar15 = 0x111;
    }
    else {
      uVar15 = (uint32_t)p2 >> 0x10;
      uVar16 = p2 & 0xffff;
      if (uVar15 == 0) goto LAB_18000b777;
    }
    lVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    while (lVar11 != 0) {
      lVar2 = *(int64_t *)(*(uint32_t **)(lVar11 + 8) + 4);
      __ext_puVar6 = *(uint32_t **)(lVar11 + 8);
      while (lVar2 != 0) {
        if ((((*__ext_puVar6 == uVar15) && (__ext_puVar6[1] == uVar16)) && (__ext_puVar6[2] <= p1)) &&
           (p1 <= __ext_puVar6[3])) {
          uVar3 = *(uint64_t *)(__ext_puVar6 + 6);
          uVar15 = 1;
          uVar16 = 1;
          if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
            *(CFrameWnd **)p4 = p0;
            *(uint64_t *)(p4 + 8) = uVar3;
            uVar16 = uVar15;
            goto LAB_18000b86d;
          }
          if (*(uint64_t *)(__ext_puVar6 + 4) < 0x30) {
            iVar9 = (int)*(uint64_t *)(__ext_puVar6 + 4);
            if (iVar9 == 0x2c) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
              iVar9 = *(int *)((int64_t)p3 + 0x2c);
              *(uint32_t *)((int64_t)p3 + 0x2c) = 0;
              uVar16 = (uint32_t)(iVar9 == 0);
              goto LAB_18000b86d;
            }
            switch(iVar9) {
            case 2:
              uVar16 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
              goto LAB_18000b86d;
            case 0xc:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0xd:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0x23:
              uVar16 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
              goto LAB_18000b86d;
            case 0x26:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3);
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0x27:
              uVar16 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                 (p0,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3
                                 );
              goto LAB_18000b86d;
            case 0x28:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,p1,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3)
              ;
              uVar16 = uVar15;
              goto LAB_18000b86d;
            case 0x29:
              uVar16 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                 (p0,p1,*(uint64_t *)((int64_t)p3 + 8),
                                  *(uint64_t *)p3);
              goto LAB_18000b86d;
            case 0x2d:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3,p1);
              iVar9 = *(int *)((int64_t)p3 + 0x2c);
              *(uint32_t *)((int64_t)p3 + 0x2c) = 0;
              uVar16 = (uint32_t)(iVar9 == 0);
              goto LAB_18000b86d;
            case 0x2e:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
              goto LAB_18000b86d;
            case 0x2f:
              uVar16 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
              goto LAB_18000b86d;
            }
          }
          uVar16 = 0;
          goto LAB_18000b86d;
        }
        lVar2 = *(int64_t *)(__ext_puVar6 + 0xc);
        __ext_puVar6 = __ext_puVar6 + 8;
      }
      lVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  __ext_pAVar12 = AfxGetModuleState();
  if ((*(int64_t *)(__ext_pAVar12 + 8) == 0) ||
     (iVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(__ext_pAVar12 + 8),p1,p2,p3,p4), iVar9 == 0)) {
    iVar17 = 0;
  }
LAB_18000b72d:
  *(uint64_t *)(__ext_pCVar13 + 0x2b8) = uVar1;
  return iVar17;
}
// void __thiscall OnEnable(CFrameWnd * this, int param_1)
// address 18000dcf0
void param_1_119(CFrameWnd * p0, int p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  void * __ext_pHVar3;
  
                    /* 0xdcf0  4939   */
  if ((p1 != 0) && (((uint8_t)p0[0x50] & 4) != 0)) {
    __ext_FUN_180025e3a((CWnd *)p0);
    return;
  }
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  if (__ext_pCVar2 == (CWnd *)0x0) {
    if (p1 == 0) {
      if (*(int *)(p0 + 0x118) == 0) {
        *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) | 0x80;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      }
    }
    else {
      if ((char)*(uint32_t *)(p0 + 0x50) < '\0') {
        *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) & 0xffffff7f;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
        __ext_pHVar1 = *(void * *)(p0 + 0x40);
        __ext_pHVar3 = __ext_GetActiveWindow();
        if (__ext_pHVar3 == __ext_pHVar1) {
          __ext_SendMessageW(__ext_pHVar1,6,1,0);
        }
      }
      if (((uint8_t)p0[0x50] & 0x20) != 0) {
        FUN_180025e75();
        return;
      }
    }
    __ext_NotifyFloatingWindows(p0,(-(uint32_t)(p1 != 0) & 0xfffffff0) + 0x20);
  }
  return;
}
// __int64 __thiscall OnActivateTopLevel(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18000e100
int64_t param_2_36(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  uint64_t uVar3;
  
                    /* 0xe100  4684   */
  __ext_CWnd_OnActivateTopLevel((CWnd *)p0,p1,p2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (*(int64_t *)(p0 + 0xb8) != 0) {
    if (((short)p1 == 0) || (uVar3 = 1, (short)(p1 >> 0x10) != 0)) {
      uVar3 = 0;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb8),uVar3);
  }
  __ext_pCVar1 = AfxGetThread();
  if (*(CFrameWnd **)(__ext_pCVar1 + 0x40) == p0) {
    lVar2 = *(int64_t *)(p0 + 0x108);
    if (lVar2 == 0) {
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      lVar2 = *(int64_t *)(lVar2 + 0x108);
      if (lVar2 == 0) goto LAB_18000e16e;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,0,lVar2,lVar2);
  }
LAB_18000e16e:
  __ext_PostMessageW(*(void * *)(p0 + 0x40),0x36a,0,0);
  return 0;
}
// ushort * __thiscall GetIconWndClass(CFrameWnd * this, ulong param_1, uint param_2)
// address 18000e2a0
uint16_t * param_2_39(CFrameWnd * p0, uint32_t p1, uint32_t p2) {
  uint8_t __ext_BVar1;
  uint8_t *__ext_hInstance;
  void * __ext_pHVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint16_t *__ext_puVar4;
  tagWNDCLASSW local_a8;
  uint8_t local_58 [48];
  uint32_t local_28;
  uint16_t * local_18;
  
                    /* 0xe2a0  3341   */
  __ext_hInstance = __ext_AfxFindResourceHandle((uint16_t *)((uint64_t)p2 & 0xffff),(uint16_t *)0xe);
  __ext_pHVar2 = __ext_LoadIconW(__ext_hInstance,(uint16_t *)((uint64_t)p2 & 0xffff));
  if (__ext_pHVar2 != (void *)0x0) {
    __ext_memset(local_58,0,0x50);
    local_28 = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_58);
    if (local_18 != (uint16_t *)0x0) {
      __ext_pAVar3 = AfxGetModuleState();
      __ext_BVar1 = __ext_GetClassInfoW(*(void * *)(__ext_pAVar3 + 0x10),local_18,&local_a8);
      if ((__ext_BVar1 != 0) && (local_a8.hIcon != __ext_pHVar2)) {
        __ext_puVar4 = __ext_AfxRegisterWndClass(local_a8.style,local_a8.hCursor,local_a8.hbrBackground,__ext_pHVar2);
        return __ext_puVar4;
      }
    }
  }
  return (uint16_t *)0x0;
}
// int __thiscall Create(CFrameWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, ushort * param_6, ulong param_7, CCreateContext * param_8)
// address 18000ec20
int param_8(CFrameWnd * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CWnd * p5, uint16_t * p6, uint32_t p7, CCreateContext * p8) {
  int iVar1;
  uint8_t *__ext_hInstance;
  void * __ext_hMenu;
  uint8_t *__ext_pHVar2;
  
                    /* 0xec20  2100   */
  __ext_hMenu = (void *)0x0;
  if (p6 != (uint16_t *)0x0) {
    __ext_hInstance = __ext_AfxFindResourceHandle(p6,(uint16_t *)0x4);
    __ext_hMenu = __ext_LoadMenuW(__ext_hInstance,(uint16_t *)p6);
    if (__ext_hMenu == (void *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      return 0;
    }
  }
  __ext_CString_operator=((CString *)(p0 + 0x130),p2);
  if (p5 == (CWnd *)0x0) {
    __ext_pHVar2 = (uint8_t *)0x0;
  }
  else {
    __ext_pHVar2 = *(uint8_t **)(p5 + 0x40);
  }
  iVar1 = __ext_CWnd_CreateEx((CWnd *)p0,p7,p1,p2,p3,p4->left,p4->top,
                         p4->right - p4->left,p4->bottom - p4->top,__ext_pHVar2,__ext_hMenu,
                         p8);
  if (iVar1 != 0) {
    return 1;
  }
  if (__ext_hMenu != (void *)0x0) {
    __ext_DestroyMenu(__ext_hMenu);
  }
  return 0;
}
// void __thiscall OnIdleUpdateCmdUI(CFrameWnd * this)
// address 18000fda0
void self_143(CFrameWnd * p0) {
  uint32_t uVar1;
  
                    /* 0xfda0  5068   */
  uVar1 = *(uint32_t *)(p0 + 0x148);
  if ((uVar1 & 1) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p0 + 0x128));
    uVar1 = *(uint32_t *)(p0 + 0x148);
  }
  if ((uVar1 & 2) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
    uVar1 = *(uint32_t *)(p0 + 0x148);
  }
  if ((uVar1 & 8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1 & 4);
    __ext_UpdateWindow(*(void * *)(p0 + 0x40));
  }
  if (*(uint32_t *)(p0 + 0x100) != *(uint32_t *)(p0 + 0x104)) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,(uint64_t)*(uint32_t *)(p0 + 0x100),0);
  }
  *(uint32_t *)(p0 + 0x148) = 0;
  return;
}
// void __thiscall ExitHelpMode(CFrameWnd * this)
// address 1800124e0
void self_183(CFrameWnd * p0) {
  uint8_t __ext_BVar1;
  void * __ext_pHVar2;
  CFrameWnd *__ext_pCVar3;
  tagMSG local_38;
  
                    /* 0x124e0  2750   */
  if (*(int *)(p0 + 0x9c) != 0) {
    __ext_BVar1 = __ext_PeekMessageW(&local_38,*(void * *)(p0 + 0x40),0x367,0x367,3);
    if (__ext_BVar1 == 0) {
      __ext_PostMessageW(*(void * *)(p0 + 0x40),0x367,0,0);
    }
    __ext_pHVar2 = __ext_GetCapture();
    if (__ext_pHVar2 == *(void * *)(p0 + 0x40)) {
      __ext_ReleaseCapture();
    }
    __ext_pCVar3 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
    *(uint32_t *)(p0 + 0x9c) = 0;
    *(uint32_t *)(__ext_pCVar3 + 0x9c) = 0;
    __ext_PostMessageW(*(void * *)(p0 + 0x40),0x36a,0,0);
  }
  return;
}
// int __thiscall IsFloating(CControlBar * this)
// address 180013d30
int self_244(CControlBar * p0) {
  int iVar1;
  int iVar2;
  
                    /* 0x13d30  4363   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar2 = 0;
  if (iVar1 == 0) {
    if ((*(int64_t *)(p0 + 0xc0) != 0) && (*(int *)(*(int64_t *)(p0 + 0xc0) + 0xd0) != 0)) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = *(int *)(p0 + 0xd0);
  }
  return iVar2;
}
// STUBBED: int __thiscall PreTranslateMessage(CFrameWnd * this, tagMSG * param_1)
// address 1800161b0
int param_1_187(...) { return {}; }
// void __thiscall OnEnterIdle(CFrameWnd * this, uint param_1, CWnd * param_2)
// address 180016470
void param_2_93(CFrameWnd * p0, uint32_t p1, CWnd * p2) {
  uint8_t __ext_BVar1;
  CNoTrackObject *__ext_pCVar2;
  tagMSG local_38;
  
  while (__ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0x121,0x121,1), __ext_BVar1 != 0) {
    __ext_DispatchMessageW(&local_38);
  }
  if (((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData == (CThreadSlotData *)0x0)) ||
     ((__ext___afxThreadState == 0 &&
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState == 0)))) {
LAB_180027fdc:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_pCVar2 = __ext_CThreadSlotData_GetThreadValue(__ext__afxThreadData,__ext___afxThreadState);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
    __ext_pCVar2 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar2);
    if (__ext_pCVar2 == (CNoTrackObject *)0x0) goto LAB_180027fdc;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,*(uint32_t *)(__ext_pCVar2 + 0x68),*(uint64_t *)(__ext_pCVar2 + 0x70),
             *(uint64_t *)(__ext_pCVar2 + 0x78));
  if ((p1 == 2) && (*(uint32_t *)(p0 + 0x100) != *(uint32_t *)(p0 + 0x104))) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,(uint64_t)*(uint32_t *)(p0 + 0x100),0);
  }
  return;
}
// int __thiscall OnCommand(CFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 18001a4f0
int param_2_122(CFrameWnd * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  int iVar2;
  CFrameWnd *__ext_pCVar3;
  int64_t __ext_LVar4;
  
                    /* 0x1a4f0  4784   */
  uVar1 = (uint32_t)p1 & 0xffff;
  __ext_pCVar3 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
  if (((*(int *)(__ext_pCVar3 + 0x9c) == 0) || (p2 != 0)) || (uVar1 - 0xe145 < 3)) {
    iVar2 = __ext_CWnd_OnCommand((CWnd *)p0,p1,p2);
  }
  else {
    __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x365,0,(uint64_t)(uVar1 + 0x10000));
    if (__ext_LVar4 == 0) {
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x111,0xe147,0);
    }
    iVar2 = 1;
  }
  return iVar2;
}
// void __thiscall OnUpdateFrameTitle(CFrameWnd * this, int param_1)
// address 18001a6c0
void param_1_221(CFrameWnd * p0, int p1) {
  uint32_t uVar1;
  int iVar2;
  int64_t lVar3;
  uint16_t *__ext_puVar4;
  
                    /* 0x1a6c0  5524   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if (((uVar1 >> 0xf & 1) != 0) &&
     ((*(int64_t *)(p0 + 0xb8) == 0 ||
      (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar2 == 0)))) {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if ((p1 == 0) || (lVar3 == 0)) {
      __ext_puVar4 = (uint16_t *)0x0;
    }
    else {
      __ext_puVar4 = *(uint16_t **)(lVar3 + 0x40);
    }
    __ext_UpdateFrameTitleForDocument(p0,__ext_puVar4);
  }
  return;
}
// void __thiscall UpdateFrameTitleForDocument(CFrameWnd * this, ushort * param_1)
// address 18001a730
void param_1_222(CFrameWnd * p0, uint16_t * p1) {
  uint32_t uVar1;
  uint8_t __ext_auStack_88 [32];
  uint16_t *local_68;
  uint64_t local_60;
  uint16_t local_58 [32];
  uint64_t local_18;
  
                    /* 0x1a730  6770   */
  local_60 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  local_68 = (uint16_t *)__ext__afxPchNil;
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 >> 0xe & 1) == 0) {
    __ext_CString_operator+=((CString *)&local_68,(CString *)(p0 + 0x130));
    if (p1 != (uint16_t *)0x0) {
      __ext_CString_operator+=((CString *)&local_68,(uint16_t *)L" - ");
      __ext_CString_operator+=((CString *)&local_68,p1);
      if (0 < *(int *)(p0 + 0x84)) {
        __ext_swprintf_s(local_58,0x20,L":%d");
        __ext_CString_operator+=((CString *)&local_68,(uint16_t *)local_58);
      }
    }
  }
  else {
    if (p1 != (uint16_t *)0x0) {
      __ext_CString_operator+=((CString *)&local_68,p1);
      if (0 < *(int *)(p0 + 0x84)) {
        __ext_swprintf_s(local_58,0x20,L":%d");
        __ext_CString_operator+=((CString *)&local_68,(uint16_t *)local_58);
      }
      __ext_CString_operator+=((CString *)&local_68,(uint16_t *)L" - ");
    }
    __ext_CString_operator+=((CString *)&local_68,(CString *)(p0 + 0x130));
  }
  __ext_AfxSetWindowText(*(uint8_t **)(p0 + 0x40),local_68);
  __ext_CString_CString((CString *)&local_68);
  return;
}
// void __thiscall OnUpdateKeyIndicator(CFrameWnd * this, CCmdUI * param_1)
// address 18001b320
void param_1_226(CFrameWnd * p0, CCmdUI * p1) {
  int16_t __ext_SVar1;
  int iVar2;
  uint32_t uVar3;
  
                    /* 0x1b320  5530   */
  iVar2 = *(int *)(p1 + 8);
  uVar3 = 1;
  if (iVar2 == 0xe701) {
    iVar2 = 0x14;
  }
  else if (iVar2 == 0xe702) {
    iVar2 = 0x90;
  }
  else if (iVar2 == 0xe703) {
    iVar2 = 0x91;
  }
  else {
    if (iVar2 != 0xe706) {
      *(uint32_t *)(p1 + 0x2c) = 1;
      return;
    }
    iVar2 = 0x15;
    if (__ext_DAT_180149380 == 0) {
      uVar3 = 0x8000;
    }
  }
  __ext_SVar1 = __ext_GetKeyState(iVar2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,(int)__ext_SVar1 & uVar3);
  return;
}
// int __thiscall OnSetCursor(CFrameWnd * this, CWnd * param_1, uint param_2, uint param_3)
// address 18001b910
int param_3_44(CFrameWnd * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  int64_t __ext__Var3;
  
                    /* 0x1b910  5387   */
  __ext_pCVar2 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
  if (*(int *)(__ext_pCVar2 + 0x9c) == 0) {
    __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
    iVar1 = (int)__ext__Var3;
  }
  else {
    __ext_SetCursor(__ext_DAT_180149358);
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall SetSize(CArray<HWND__**,HWND__**> * this, __int64 param_1, __int64 param_2)
// address 18001e45c
void param_2_147(uint8_t * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  uint8_t **__ext_ppHVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext_pvVar5;
  uint64_t uVar6;
  
  if (p1 < 0) goto LAB_18001e4db;
  __ext_pvVar5 = *(void **)(p0 + 8);
  if (p1 == 0) {
    if (__ext_pvVar5 != (void *)0x0) {
      __ext_free(__ext_pvVar5);
      *(uint64_t *)(p0 + 8) = 0;
    }
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    if (__ext_pvVar5 == (void *)0x0) {
      if (0x1fffffffffffffff < (uint64_t)p1) {
LAB_18001e4db:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      __ext_ppHVar2 = __ext_operator_new(p1 << 3);
      *(uint8_t ***)(p0 + 8) = __ext_ppHVar2;
      __ext_ConstructElements(__ext_ppHVar2,p1);
      *(int64_t *)(p0 + 0x18) = p1;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x18);
      if (lVar1 < p1) {
        lVar4 = *(int64_t *)(p0 + 0x20);
        if (*(int64_t *)(p0 + 0x20) == 0) {
          lVar3 = *(int64_t *)(p0 + 0x10) / 8;
          lVar4 = 4;
          if ((3 < lVar3) && (lVar4 = lVar3, 0x400 < lVar3)) {
            lVar4 = 0x400;
          }
        }
        uVar6 = p1;
        if (p1 < lVar4 + lVar1) {
          uVar6 = lVar4 + lVar1;
        }
        if ((lVar1 <= (int64_t)uVar6) && (uVar6 < 0x2000000000000000)) {
          __ext_pvVar5 = __ext_operator_new(uVar6 << 3);
          __ext_memcpy(__ext_pvVar5,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 3);
          __ext_ConstructElements
                    ((uint8_t **)((int64_t)__ext_pvVar5 + *(int64_t *)(p0 + 0x10) * 8),
                     p1 - *(int64_t *)(p0 + 0x10));
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext_pvVar5;
          *(int64_t *)(p0 + 0x10) = p1;
          *(uint64_t *)(p0 + 0x18) = uVar6;
          return;
        }
        goto LAB_18001e4db;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_ConstructElements
                  ((uint8_t **)((int64_t)__ext_pvVar5 + lVar1 * 8),p1 - lVar1);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}
// void __thiscall OnSysCommand(CFrameWnd * this, uint param_1, __int64 param_2)
// address 18001f000
void param_2_154(CFrameWnd * p0, uint32_t p1, int64_t p2) {
  CFrameWnd *__ext_pCVar1;
  int64_t __ext_LVar2;
  uint32_t uVar3;
  
                    /* 0x1f000  5468   */
  __ext_pCVar1 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
  uVar3 = p1 & 0xfff0;
  if ((*(int *)(__ext_pCVar1 + 0x9c) == 0) ||
     ((((((uVar3 != 0xf000 && (uVar3 != 0xf010)) && (uVar3 != 0xf020)) &&
        ((uVar3 != 0xf030 && (uVar3 != 0xf040)))) &&
       ((uVar3 != 0xf050 && ((uVar3 != 0xf060 && (uVar3 != 0xf120)))))) && (uVar3 != 0xf130)))) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  else {
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x365,0,(uint64_t)((uVar3 - 0xf000 >> 4) + 0x1ef00)
                        );
    if (__ext_LVar2 == 0) {
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x111,0xe147,0);
    }
  }
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180021af5
uint8_t * param_2_167(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_180002900);
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021b37
void param_2_169(uint64_t p0, int64_t p1) {
  __ext_CPtrList_CPtrList((CPtrList *)(*(int64_t *)(p1 + 0x40) + 0xc0));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180021b50
void param_2_170(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x130));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021b94
void param_2_173(uint64_t p0, int64_t p1) {
  __ext_CPtrList_CPtrList((CPtrList *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021e36
void param_2_197(uint64_t p0, int64_t p1) {
  __ext_CArray_CArray
            ((uint8_t *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022a3b
void param_2_275(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003a2e2
void param_2_496(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003b584
void param_2_507(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}