#include "recovered.h"
// original compilation unit: barcore.cpp
// void __thiscall ~CControlBar(CControlBar * this)
// address 180013be0
void self_242(CControlBar * p0) {
  CDockContext *__ext_this_00;
  uint8_t *__ext_p_Var1;
  uint8_t *__ext_this_01;
  
                    /* 0x13be0  837   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CControlBar__UEAAHXZ((void *)p0);
  if (*(CFrameWnd **)(p0 + 0xb8) != (CFrameWnd *)0x0) {
    __ext_CFrameWnd_RemoveControlBar(*(CFrameWnd **)(p0 + 0xb8),p0);
  }
  __ext_this_00 = *(CDockContext **)(p0 + 200);
  *(uint64_t *)(p0 + 200) = 0;
  if (__ext_this_00 != (CDockContext *)0x0) {
    __ext_CDockContext_CDockContext(__ext_this_00);
    __ext_free(__ext_this_00);
  }
  __ext_this_01 = *(uint8_t **)(p0 + 0xa0);
  if (__ext_this_01 != (uint8_t *)0x0) {
    __ext_free(__ext_this_01);
  }
  __ext_p_Var1 = __ext_CThreadLocal_GetData(__ext_this_01);
  if (*(CControlBar **)(__ext_p_Var1 + 0x328) == p0) {
    *(uint64_t *)(__ext_p_Var1 + 0x328) = 0;
    *(uint32_t *)(__ext_p_Var1 + 800) = 0xffffffff;
  }
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// STUBBED: BOOL __stdcall ?DestroyWindow@CControlBar@@UEAAHXZ(HWND hWnd)
// address 180013c80
uint8_t hWnd_4(...) { return {}; }
// int __thiscall OnMouseActivate(CControlBar * this, CWnd * param_1, uint param_2, uint param_3)
// address 180013d00
int param_3_32(CControlBar * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x13d00  5159   */
  iVar1 = __ext_IsFloating(p0);
  if (iVar1 == 0) {
    __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
    iVar1 = (int)__ext__Var2;
  }
  else {
    __ext_CWnd_ActivateTopParent((CWnd *)p0);
    iVar1 = 3;
  }
  return iVar1;
}
// void __thiscall CalcInsideRect(CControlBar * this, CRect * param_1, int param_2)
// address 180014cc0
void param_2_81(CControlBar * p0, CRect * p1, int p2) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x14cc0  1725   */
  uVar1 = *(uint32_t *)(p0 + 0xac);
  if ((uVar1 >> 8 & 1) != 0) {
    *(int *)p1 = *(int *)p1 + __ext_DAT_180149310;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    *(int *)(p1 + 4) = *(int *)(p1 + 4) + __ext_DAT_180149314;
  }
  if ((uVar1 >> 10 & 1) != 0) {
    *(int *)(p1 + 8) = *(int *)(p1 + 8) - __ext_DAT_180149310;
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) - __ext_DAT_180149314;
  }
  if (p2 == 0) {
    *(int *)p1 = *(int *)p1 + *(int *)(p0 + 0x8c);
    iVar2 = *(int *)(p0 + 0x84);
    iVar3 = *(int *)(p1 + 4);
    *(int *)(p1 + 4) = iVar2 + iVar3;
    *(int *)(p1 + 8) = *(int *)(p1 + 8) - *(int *)(p0 + 0x90);
    *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) - *(int *)(p0 + 0x88);
    if ((*(uint32_t *)(p0 + 0xac) & 0x400001) == 0x400000) {
      __ext_FUN_180026667(p0,(int64_t)p1,iVar2 + iVar3);
      return;
    }
  }
  else {
    iVar2 = *(int *)(p0 + 0x84);
    iVar3 = *(int *)p1;
    *(int *)p1 = iVar2 + iVar3;
    *(int *)(p1 + 4) = *(int *)(p1 + 4) + *(int *)(p0 + 0x8c);
    *(int *)(p1 + 8) = *(int *)(p1 + 8) - *(int *)(p0 + 0x88);
    *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) - *(int *)(p0 + 0x90);
    if ((*(uint32_t *)(p0 + 0xac) & 0x400001) == 0x400000) {
      *(int *)p1 = iVar2 + iVar3 + 7;
      return;
    }
  }
  return;
}
// void __thiscall OnWindowPosChanging(CControlBar * this, tagWINDOWPOS * param_1)
// address 180014e30
void param_1_179(CControlBar * p0, tagWINDOWPOS * p1) {
  int __ext_xRight;
  int __ext_yBottom;
  int __ext_xRight_00;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_48;
  uint64_t local_38;
  
                    /* 0x14e30  5575   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  __ext_DefWindowProcW(*(void * *)(p0 + 0x40),0x46,0,(int64_t)p1);
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_48);
    __ext_xRight = *(int *)(p1 + 0x18);
    __ext_xRight_00 = local_48.right - local_48.left;
    __ext_yBottom = *(int *)(p1 + 0x1c);
    if ((__ext_xRight != __ext_xRight_00) && ((*(uint32_t *)(p0 + 0xac) & 0x400) != 0)) {
      __ext_SetRect(&local_48,__ext_xRight - __ext_DAT_180149310,0,__ext_xRight,__ext_yBottom);
      __ext_InvalidateRect(*(void * *)(p0 + 0x40),&local_48,1);
      __ext_SetRect(&local_48,__ext_xRight_00 - __ext_DAT_180149310,0,__ext_xRight_00,__ext_yBottom);
      __ext_InvalidateRect(*(void * *)(p0 + 0x40),&local_48,1);
    }
    if ((__ext_yBottom != local_48.bottom - local_48.top) && ((*(uint32_t *)(p0 + 0xac) & 0x800) != 0)) {
      FUN_1800266f0();
      return;
    }
  }
  return;
}
// __int64 __thiscall OnSizeParent(CControlBar * this, __uint64 param_1, __int64 param_2)
// address 180014f00
int64_t param_2_83(CControlBar * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  uint32_t uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint8_t __ext_auStack_88 [48];
  int local_58;
  int local_54;
  tagRECT local_50;
  uint64_t local_40;
  
                    /* 0x14f00  5453   */
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
  if (((uVar2 >> 0x1c & 1) != 0) && ((uVar2 & 0xf000) != 0)) {
    __ext_CopyRect(&local_50,(RECT *)(p2 + 8));
    iVar4 = local_50.right - local_50.left;
    iVar5 = local_50.bottom - local_50.top;
    iVar1 = *(int *)(p2 + 0x20);
    if (((uint8_t)*(uint32_t *)(p0 + 0xac) & 5) == 5) {
      cVar3 = (iVar1 != 0) + '\x06';
    }
    else if ((uVar2 & 0xa000) == 0) {
      cVar3 = (iVar1 != 0) + '\x10';
    }
    else {
      cVar3 = (iVar1 != 0) + '\n';
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_58,0xffffffff,cVar3);
    if (iVar4 <= local_58) {
      local_58 = iVar4;
    }
    if (iVar5 <= local_54) {
      local_54 = iVar5;
    }
    if ((uVar2 & 0xa000) == 0) {
      if ((uVar2 & 0x5000) != 0) {
        *(int *)(p2 + 0x18) = *(int *)(p2 + 0x18) + local_58;
        iVar1 = local_54;
        if (local_54 < *(int *)(p2 + 0x1c)) {
          iVar1 = *(int *)(p2 + 0x1c);
        }
        *(int *)(p2 + 0x1c) = iVar1;
        if ((uVar2 >> 0xc & 1) == 0) {
          if ((uVar2 >> 0xe & 1) != 0) {
            local_50.left = local_50.right - local_58;
            *(int *)(p2 + 0x10) = *(int *)(p2 + 0x10) - local_58;
          }
        }
        else {
          *(int *)(p2 + 8) = *(int *)(p2 + 8) + local_58;
        }
      }
    }
    else {
      *(int *)(p2 + 0x1c) = *(int *)(p2 + 0x1c) + local_54;
      iVar1 = local_58;
      if (local_58 < *(int *)(p2 + 0x18)) {
        iVar1 = *(int *)(p2 + 0x18);
      }
      *(int *)(p2 + 0x18) = iVar1;
      if ((uVar2 >> 0xd & 1) == 0) {
        if ((uVar2 >> 0xf & 1) != 0) {
          local_50.top = local_50.bottom - local_54;
          *(int *)(p2 + 0x14) = *(int *)(p2 + 0x14) - local_54;
        }
      }
      else {
        *(int *)(p2 + 0xc) = *(int *)(p2 + 0xc) + local_54;
      }
    }
    local_50.right = local_50.left + local_58;
    local_50.bottom = local_50.top + local_54;
    if (*(int64_t *)p2 != 0) {
      __ext_AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)p2,*(uint8_t **)(p0 + 0x40),&local_50);
    }
  }
  return 0;
}
// void __thiscall OnDestroy(CControlBar * this)
// address 180015470
void self_249(CControlBar * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x15470  4847   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  if (*(CControlBar **)(__ext_p_Var1 + 0x328) == p0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff);
  }
  if (*(CFrameWnd **)(p0 + 0xb8) != (CFrameWnd *)0x0) {
    __ext_CFrameWnd_RemoveControlBar(*(CFrameWnd **)(p0 + 0xb8),p0);
    *(uint64_t *)(p0 + 0xb8) = 0;
  }
  __ext_CWnd_OnDestroy((CWnd *)p0);
  return;
}
// __int64 __thiscall OnIdleUpdateCmdUI(CControlBar * this, __uint64 param_1, __int64 param_2)
// address 1800158b0
int64_t param_2_87(CControlBar * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  void *__ext_pvVar2;
  uint64_t *__ext_puVar3;
  uint64_t uVar4;
  COleControlContainer *__ext_pCVar5;
  CThreadSlotData *__ext_pCVar6;
  uint32_t uVar7;
  int iVar8;
  uint32_t uVar9;
  void * __ext_pHVar10;
  AFX_MODULE_STATE *__ext_pAVar11;
  void * __ext_pvVar12;
  CObject *__ext_pCVar13;
  CNoTrackObject *__ext_pCVar14;
  AFX_MODULE_THREAD_STATE *__ext_pAVar15;
  CHandleMap *__ext_pCVar16;
  uint64_t uVar17;
  uint32_t uVar18;
  int64_t *__ext_plVar19;
  
                    /* 0x158b0  5067   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    uVar7 = __ext_GetWindowLongW(*(void * *)(p0 + 0x40),-0x10);
  }
  else {
    uVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  uVar17 = 0;
  uVar18 = 0;
  uVar1 = *(uint32_t *)(p0 + 0xa8);
  if (((uVar1 & 1) == 0) || ((uVar7 & 0x10000000) == 0)) {
    if (((uVar1 & 2) != 0) && (uVar18 = 0, (uVar7 & 0x10000000) == 0)) {
      uVar18 = 0x40;
    }
  }
  else {
    uVar18 = 0x80;
  }
  *(uint32_t *)(p0 + 0xa8) = uVar1 & 0xfffffffc;
  if (uVar18 != 0) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p0,(void *)0x0,0,0,0,0,uVar18 | 0x17);
  }
  if (*(int64_t *)(p0 + 0x78) == 0) {
    uVar7 = __ext_GetWindowLongW(*(void * *)(p0 + 0x40),-0x10);
  }
  else {
    uVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if ((uVar7 >> 0x1c & 1) == 0) {
    return 0;
  }
  if ((*(CWnd **)(p0 + 0xc0) != (CWnd *)0x0) &&
     (uVar9 = __ext_CWnd_GetStyle(*(CWnd **)(p0 + 0xc0)), (uVar9 >> 0x1c & 1) == 0)) {
    return 0;
  }
  __ext_pvVar2 = *(void **)(p0 + 0x48);
  if (__ext_pvVar2 != (void *)0x0) {
    __ext_pAVar11 = AfxGetModuleState();
    if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
       (__ext__afxThreadData =
             (CThreadSlotData *)
             __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
       __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180027812;
    iVar8 = *(int *)(__ext_pAVar11 + 0x20f8);
    if (iVar8 == 0) {
      iVar8 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
      *(int *)(__ext_pAVar11 + 0x20f8) = iVar8;
      if (iVar8 == 0) goto LAB_180027812;
    }
    __ext_pCVar6 = __ext__afxThreadData;
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
    if ((((iVar8 < 1) || (*(int *)(__ext_pCVar6 + 0xc) <= iVar8)) ||
        (__ext_pvVar12 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar6), __ext_pvVar12 == (void *)0x0)) ||
       (*(int *)((int64_t)__ext_pvVar12 + 0x10) <= iVar8)) {
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar6 + 0x28));
LAB_1800276d1:
      __ext_pCVar14 = CThreadLocal_CreateObject();
      __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar11 + 0x20f8),__ext_pCVar14);
      if (__ext_pCVar14 == (CNoTrackObject *)0x0) goto LAB_180027812;
    }
    else {
      __ext_pCVar14 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar12 + 0x18) + (int64_t)iVar8 * 8);
      __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar6 + 0x28));
      if (__ext_pCVar14 == (CNoTrackObject *)0x0) goto LAB_1800276d1;
    }
    __ext_pCVar16 = *(CHandleMap **)(__ext_pCVar14 + 0x28);
    if (__ext_pCVar16 == (CHandleMap *)0x0) {
      __ext_pAVar11 = AfxGetModuleState();
      __ext_pAVar15 = __ext_CThreadLocal_GetData
                          ((uint8_t *)(__ext_pAVar11 + 0x20f8));
      uVar4 = *(uint64_t *)(__ext_pAVar15 + 0x50);
      *(code_t **)(__ext_pAVar15 + 0x50) = __ext_AfxCriticalNewHandler;
      __ext_pCVar16 = __ext_operator_new(0x88);
      if (__ext_pCVar16 != (CHandleMap *)0x0) {
        uVar17 = __ext_CHandleMap_CHandleMap(__ext_pCVar16,(CRuntimeClass *)__mk_addr_of(__ext_CTempWnd_classCTempWnd),0x40,1);
      }
      *(uint64_t *)(__ext_pCVar14 + 0x28) = uVar17;
      __ext_pAVar11 = AfxGetModuleState();
      __ext_pAVar15 = __ext_CThreadLocal_GetData
                          ((uint8_t *)(__ext_pAVar11 + 0x20f8));
      *(uint64_t *)(__ext_pAVar15 + 0x50) = uVar4;
      __ext_pCVar16 = *(CHandleMap **)(__ext_pCVar14 + 0x28);
    }
    __ext_pCVar13 = __ext_CHandleMap_FromHandle(__ext_pCVar16,__ext_pvVar2);
    if ((__ext_pCVar13 != (CObject *)0x0) && (*(int64_t *)(__ext_pCVar13 + 0x78) == 0)) {
      __ext_pHVar10 = __ext_GetParent(*(void * *)(__ext_pCVar13 + 0x40));
      if ((*(int64_t *)(__ext_pCVar16 + 8) != 0) &&
         (__ext_plVar19 = *(int64_t **)
                     (*(int64_t *)(__ext_pCVar16 + 8) +
                     (((uint64_t)__ext_pHVar10 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(__ext_pCVar16 + 0x10))
                     * 8), __ext_plVar19 != (int64_t *)0x0)) {
        do {
          if ((void *)__ext_plVar19[1] == __ext_pHVar10) {
            if ((__ext_plVar19[2] != 0) &&
               (__ext_pCVar5 = *(COleControlContainer **)(__ext_plVar19[2] + 0x70),
               __ext_pCVar5 != (COleControlContainer *)0x0)) {
              __ext_COleControlContainer_AttachControlSite(__ext_pCVar5,(CWnd *)__ext_pCVar13);
            }
            break;
          }
          __ext_plVar19 = (int64_t *)*__ext_plVar19;
        } while (__ext_plVar19 != (int64_t *)0x0);
      }
    }
    goto LAB_180015a71;
  }
  __ext_pHVar10 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pAVar11 = AfxGetModuleState();
  if ((__ext__afxThreadData == (CThreadSlotData *)0x0) &&
     (__ext__afxThreadData =
           (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
     __ext__afxThreadData == (CThreadSlotData *)0x0)) goto LAB_180027812;
  iVar8 = *(int *)(__ext_pAVar11 + 0x20f8);
  if (iVar8 == 0) {
    iVar8 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)(__ext_pAVar11 + 0x20f8) = iVar8;
    if (iVar8 == 0) goto LAB_180027812;
  }
  __ext_pCVar6 = __ext__afxThreadData;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if ((((iVar8 < 1) || (*(int *)(__ext_pCVar6 + 0xc) <= iVar8)) ||
      (__ext_pvVar12 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar6), __ext_pvVar12 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar12 + 0x10) <= iVar8)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar6 + 0x28));
LAB_1800277eb:
    __ext_pCVar14 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar11 + 0x20f8),__ext_pCVar14);
    if (__ext_pCVar14 == (CNoTrackObject *)0x0) {
LAB_180027812:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
  }
  else {
    __ext_pCVar14 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar12 + 0x18) + (int64_t)iVar8 * 8);
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar6 + 0x28));
    if (__ext_pCVar14 == (CNoTrackObject *)0x0) goto LAB_1800277eb;
  }
  __ext_pCVar16 = *(CHandleMap **)(__ext_pCVar14 + 0x28);
  if (__ext_pCVar16 == (CHandleMap *)0x0) {
    __ext_pAVar11 = AfxGetModuleState();
    __ext_pAVar15 = __ext_CThreadLocal_GetData
                        ((uint8_t *)(__ext_pAVar11 + 0x20f8));
    uVar4 = *(uint64_t *)(__ext_pAVar15 + 0x50);
    *(code_t **)(__ext_pAVar15 + 0x50) = __ext_AfxCriticalNewHandler;
    __ext_pCVar16 = __ext_operator_new(0x88);
    if (__ext_pCVar16 != (CHandleMap *)0x0) {
      uVar17 = __ext_CHandleMap_CHandleMap(__ext_pCVar16,(CRuntimeClass *)__mk_addr_of(__ext_CTempWnd_classCTempWnd),0x40,1);
    }
    *(uint64_t *)(__ext_pCVar14 + 0x28) = uVar17;
    __ext_pAVar11 = AfxGetModuleState();
    __ext_pAVar15 = __ext_CThreadLocal_GetData
                        ((uint8_t *)(__ext_pAVar11 + 0x20f8));
    *(uint64_t *)(__ext_pAVar15 + 0x50) = uVar4;
    __ext_pCVar16 = *(CHandleMap **)(__ext_pCVar14 + 0x28);
  }
  __ext_pCVar13 = __ext_CHandleMap_FromHandle(__ext_pCVar16,__ext_pHVar10);
  if ((__ext_pCVar13 != (CObject *)0x0) && (*(int64_t *)(__ext_pCVar13 + 0x78) == 0)) {
    __ext_pHVar10 = __ext_GetParent(*(void * *)(__ext_pCVar13 + 0x40));
    if (*(int64_t *)(__ext_pCVar16 + 8) != 0) {
      for (__ext_puVar3 = *(uint64_t **)
                     (*(int64_t *)(__ext_pCVar16 + 8) +
                     (((uint64_t)__ext_pHVar10 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(__ext_pCVar16 + 0x10))
                     * 8); __ext_puVar3 != (uint64_t *)0x0; __ext_puVar3 = (uint64_t *)*__ext_puVar3) {
        if ((void *)__ext_puVar3[1] == __ext_pHVar10) {
          if ((__ext_puVar3[2] != 0) &&
             (__ext_pCVar5 = *(COleControlContainer **)(__ext_puVar3[2] + 0x70),
             __ext_pCVar5 != (COleControlContainer *)0x0)) {
            __ext_COleControlContainer_AttachControlSite(__ext_pCVar5,(CWnd *)__ext_pCVar13);
          }
          break;
        }
      }
    }
  }
LAB_180015a71:
  if ((__ext_pCVar13 == (CObject *)0x0) ||
     (iVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar13), iVar8 == 0)) {
    __ext_pCVar13 = (CObject *)__ext_CWnd_GetParentFrame((CWnd *)p0);
  }
  if (__ext_pCVar13 != (CObject *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar13,p1 & 0xffffffff);
  }
  return 0;
}
// __int64 __thiscall WindowProc(CControlBar * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 180015e20
int64_t param_3_34(CControlBar * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int iVar1;
  CWnd *__ext_pCVar2;
  int64_t *__ext_p_Var3;
  int64_t local_18;
  int64_t local_10;
  
                    /* 0x15e20  6806   */
  if (((p1 < 0x112) && (0x2a < p1)) &&
     ((p1 < 0x30 || (((p1 == 0x39 || (p1 == 0x4e)) || (p1 == 0x111)))))) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar1 == 0) {
      __ext_pCVar2 = __ext_CWnd_GetOwner((CWnd *)p0);
      local_10 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),p1,p2,p3);
      if (p1 == 0x4e) {
        if (*(int *)(p3 + 0x10) == -0x208) {
          if ((*(int64_t *)(p3 + 0x70) == 0) &&
             ((*(char **)(p3 + 0x18) == (char *)0x0 || (**(char **)(p3 + 0x18) == '\0'))))
          {
            local_10 = __ext_CWnd_WindowProc((CWnd *)p0,0x4e,p2,p3);
          }
        }
        else if (((*(int *)(p3 + 0x10) == -0x212) && (*(int64_t *)(p3 + 0xc0) == 0)) &&
                ((*(short **)(p3 + 0x18) == (short *)0x0 || (**(short **)(p3 + 0x18) == 0)
                 ))) {
          local_10 = __ext_CWnd_WindowProc((CWnd *)p0,0x4e,p2,p3);
        }
      }
    }
    else {
      local_10 = local_18;
    }
  }
  else {
    __ext_p_Var3 = &local_10;
    local_10 = 0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar1 == 0) {
      local_10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,p3,__ext_p_Var3);
    }
  }
  return local_10;
}
// void __thiscall DrawGripper(CControlBar * this, CDC * param_1, CRect * param_2)
// address 18001ac30
void param_2_125(CControlBar * p0, CDC * p1, CRect * p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x1ac30  2581   */
  if ((*(uint32_t *)(p0 + 0xac) & 0x400001) == 0x400000) {
    iVar1 = *(int *)(p0 + 0x8c);
    if ((*(uint32_t *)(p0 + 0xac) & 0xa000) == 0) {
      iVar4 = ((*(int *)(p2 + 8) - iVar1) - *(int *)p2) - *(int *)(p0 + 0x90);
      iVar1 = iVar1 + *(int *)p2;
      iVar2 = *(int *)(p2 + 4) + 2;
      iVar3 = 3;
    }
    else {
      iVar3 = ((*(int *)(p2 + 0xc) - *(int *)(p2 + 4)) - iVar1) - *(int *)(p0 + 0x90);
      iVar2 = *(int *)(p2 + 4) + iVar1;
      iVar1 = *(int *)p2 + 2;
      iVar4 = 3;
    }
    __ext_CDC_Draw3dRect(p1,iVar1,iVar2,iVar4,iVar3,__ext_DAT_180149338,__ext_DAT_180149334);
  }
  return;
}
// void __thiscall DrawBorders(CControlBar * this, CDC * param_1, CRect * param_2)
// address 18001ac70
void param_2_126(CControlBar * p0, CDC * p1, CRect * p2) {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int __ext_iStack_58;
  int __ext_iStack_54;
  int __ext_iStack_4c;
  
                    /* 0x1ac70  2576   */
  uVar1 = *(uint32_t *)(p0 + 0xac);
  if ((uVar1 & 0xf00) != 0) {
    uVar4 = __ext_DAT_180149340;
    if (__ext_DAT_180149380 != 0) {
      uVar4 = __ext_DAT_180149334;
    }
    __ext_iStack_58 = (int)*(uint64_t *)(p2 + 8);
    __ext_iStack_54 = (int)((uint64_t)*(uint64_t *)(p2 + 8) >> 0x20);
    iVar2 = __ext_iStack_54;
    if ((uVar1 & 0x80) != 0) {
      __ext_iStack_58 = __ext_iStack_58 + -1;
      iVar2 = __ext_iStack_54 + -1;
    }
    uVar7 = uVar1 & 0x200;
    __ext_iStack_4c = (int)((uint64_t)*(uint64_t *)p2 >> 0x20);
    if (uVar7 != 0) {
      __ext_iStack_4c = __ext_iStack_4c + __ext_DAT_180149314;
    }
    uVar6 = uVar1 & 0x800;
    if (uVar6 != 0) {
      __ext_iStack_54 = __ext_iStack_54 - __ext_DAT_180149314;
    }
    uVar3 = uVar1 & 0x100;
    if (uVar3 != 0) {
      __ext_CDC_FillSolidRect(p1,0,__ext_iStack_4c,1,__ext_iStack_54 - __ext_iStack_4c,uVar4);
    }
    if (uVar7 != 0) {
      __ext_CDC_FillSolidRect(p1,0,0,*(int *)(p2 + 8),1,uVar4);
    }
    uVar5 = uVar1 & 0x400;
    if (uVar5 != 0) {
      __ext_CDC_FillSolidRect(p1,__ext_iStack_58,__ext_iStack_4c,-1,__ext_iStack_54 - __ext_iStack_4c,uVar4);
    }
    if (uVar6 != 0) {
      __ext_CDC_FillSolidRect(p1,0,iVar2,*(int *)(p2 + 8),-1,uVar4);
    }
    uVar4 = __ext_DAT_180149338;
    if ((uVar1 & 0x80) != 0) {
      if (uVar3 != 0) {
        __ext_CDC_FillSolidRect(p1,1,__ext_iStack_4c,1,__ext_iStack_54 - __ext_iStack_4c,__ext_DAT_180149338);
      }
      if (uVar7 != 0) {
        __ext_CDC_FillSolidRect(p1,0,1,*(int *)(p2 + 8),1,uVar4);
      }
      if (uVar5 != 0) {
        __ext_CDC_FillSolidRect(p1,*(int *)(p2 + 8),__ext_iStack_4c,-1,__ext_iStack_54 - __ext_iStack_4c,uVar4);
      }
      if (uVar6 != 0) {
        __ext_CDC_FillSolidRect(p1,0,*(int *)(p2 + 0xc),*(int *)(p2 + 8),-1,uVar4);
      }
    }
    if (uVar3 != 0) {
      *(int *)p2 = *(int *)p2 + __ext_DAT_180149310;
    }
    if (uVar7 != 0) {
      *(int *)(p2 + 4) = *(int *)(p2 + 4) + __ext_DAT_180149314;
    }
    if (uVar5 != 0) {
      *(int *)(p2 + 8) = *(int *)(p2 + 8) - __ext_DAT_180149310;
    }
    if (uVar6 != 0) {
      FUN_180029887();
      return;
    }
  }
  return;
}
// int __thiscall PreTranslateMessage(CControlBar * this, tagMSG * param_1)
// address 18001b5b0
int param_1_229(CControlBar * p0, tagMSG * p1) {
  uint32_t __ext_UVar1;
  uint8_t bVar2;
  int16_t __ext_SVar3;
  int iVar4;
  CWnd *__ext_this_00;
  CFrameWnd *__ext_pCVar5;
  uint8_t *__ext_p_Var6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint8_t __ext_auStack_b8 [32];
  POINT local_98 [2];
  uint32_t local_88;
  uint32_t local_84;
  void *local_58;
  uint64_t local_48;
  
                    /* 0x1b5b0  5701   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  iVar4 = __ext_CWnd_PreTranslateMessage((CWnd *)p0,p1);
  if (iVar4 != 0) {
    return 1;
  }
  __ext_UVar1 = p1->message;
  __ext_this_00 = __ext_CWnd_GetOwner((CWnd *)p0);
  if (((((uint8_t)p0[0xac] & 0x20) == 0) && (1 < __ext_UVar1 - 0x201)) ||
     ((9 < __ext_UVar1 - 0x200 && (9 < __ext_UVar1 - 0xa0)))) goto LAB_18001b617;
  __ext_p_Var6 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(uint64_t)(__ext_UVar1 - 0x200));
  local_98[0] = p1->pt;
  __ext_ScreenToClient(*(void * *)(p0 + 0x40),local_98);
  __ext_memset(&local_88,0,0x40);
  local_88 = 0x38;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_98[0],&local_88);
  if (local_58 != (void *)0xffffffffffffffff) {
    __ext_free(local_58);
  }
  if ((__ext_UVar1 == 0x201) && ((local_84 & 0x80000000) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if ((__ext_UVar1 != 0x201) && (__ext_SVar3 = __ext_GetKeyState(1), __ext_SVar3 < 0)) {
      iVar4 = *(int *)(__ext_p_Var6 + 800);
    }
  }
  if ((iVar4 < 0) || (bVar2)) {
    __ext_SVar3 = __ext_GetKeyState(1);
    if ((-1 < __ext_SVar3) || (bVar2)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff);
      __ext_KillTimer(*(void * *)(p0 + 0x40),0xe001);
    }
  }
  else if (__ext_UVar1 == 0x202) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff);
    uVar7 = 0xe001;
    uVar8 = 200;
LAB_180029c78:
    __ext_ResetTimer(p0,uVar7,uVar8);
  }
  else if ((((uint8_t)p0[0xa8] & 8) == 0) && (__ext_SVar3 = __ext_GetKeyState(1), -1 < __ext_SVar3)) {
    if (iVar4 != *(int *)(__ext_p_Var6 + 800)) {
      uVar7 = 0xe000;
      uVar8 = 300;
      goto LAB_180029c78;
    }
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar4);
  }
  *(int *)(__ext_p_Var6 + 800) = iVar4;
LAB_18001b617:
  __ext_pCVar5 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
  if ((__ext_pCVar5 == (CFrameWnd *)0x0) || (*(int *)(__ext_pCVar5 + 0x9c) == 0)) {
    for (; __ext_this_00 != (CWnd *)0x0; __ext_this_00 = (CWnd *)__ext_CWnd_GetParentFrame(__ext_this_00)) {
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
      if (iVar4 != 0) {
        return 1;
      }
    }
    iVar4 = __ext_CWnd_PreTranslateInput((CWnd *)p0,p1);
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}
// int __thiscall OnCreate(CControlBar * this, tagCREATESTRUCTW * param_1)
// address 18001b960
int param_1_233(CControlBar * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  int64_t __ext__Var2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  
                    /* 0x1b960  4803   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if ((int)__ext__Var2 == -1) {
    iVar1 = -1;
  }
  else {
    if (((uint8_t)p0[0xac] & 0x10) != 0) {
      __ext_CWnd_EnableToolTips((CWnd *)p0,1,1);
    }
    __ext_pHVar3 = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
    if (iVar1 != 0) {
      *(CWnd **)(p0 + 0xb8) = __ext_pCVar4;
      __ext_CPtrList_AddTail((CPtrList *)(__ext_pCVar4 + 0xc0),p0);
    }
    iVar1 = 0;
  }
  return iVar1;
}
// ulong __thiscall RecalcDelayShow(CControlBar * this, AFX_SIZEPARENTPARAMS * param_1)
// address 18001b9f0
uint32_t param_1_234(CControlBar * p0, AFX_SIZEPARENTPARAMS * p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  HDWP __ext_pvVar4;
  uint32_t uVar5;
  
                    /* 0x1b9f0  5838   */
  uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
  uVar3 = uVar2 & 0x10000000;
  uVar5 = *(uint32_t *)(p0 + 0xac) & 0xff00 | uVar3;
  uVar1 = *(uint32_t *)(p0 + 0xa8);
  if ((uVar1 & 3) == 0) {
    return uVar5;
  }
  if ((uVar1 & 1) == 0) {
    if (uVar3 != 0) goto LAB_180029dc1;
    uVar3 = 0x40;
  }
  else {
    uVar3 = -(uint32_t)(uVar3 != 0) & 0x80;
  }
  if (uVar3 != 0) {
    if (*(int64_t *)p1 == 0) {
      return uVar5 ^ 0x10000000;
    }
    *(uint32_t *)(p0 + 0xa8) = uVar1 & 0xfffffffc;
    __ext_pvVar4 = __ext_DeferWindowPos(*(HDWP *)p1,*(void * *)(p0 + 0x40),(void *)0x0,0,0,0,0,uVar3 | 0x17);
    *(HDWP *)p1 = __ext_pvVar4;
    return uVar5 ^ 0x10000000;
  }
LAB_180029dc1:
  *(uint32_t *)(p0 + 0xa8) = uVar1 & 0xfffffffc;
  return uVar5;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022a7a
void param_2_277(uint64_t p0, int64_t p1) {
  __ext_CWindowDC_CWindowDC((CWindowDC *)(p1 + 0x20));
  return;
}