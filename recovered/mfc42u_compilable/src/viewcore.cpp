#include "recovered.h"
// original compilation unit: viewcore.cpp
// void __thiscall CalcWindowRect(CView * this, tagRECT * param_1, uint param_2)
// address 180005330
void param_2_15(CView * p0, tagRECT * p1, uint32_t p2) {
  uint32_t uVar1;
  int iVar2;
  
                    /* 0x5330  1735   */
  if (p2 == 0) {
    __ext_CWnd_CalcWindowRect((CWnd *)p0,p1,0);
  }
  else {
    uVar1 = __ext_CWnd_GetExStyle((CWnd *)p0);
    __ext_AdjustWindowRectEx(p1,0,0,uVar1);
    uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar1 >> 0x15 & 1) != 0) {
      iVar2 = __ext__afxData + -1;
      if ((uVar1 & 0x800000) == 0) {
        iVar2 = __ext__afxData;
      }
      p1->right = p1->right + iVar2;
    }
    if ((uVar1 >> 0x14 & 1) != 0) {
      iVar2 = __ext_DAT_180149304 + -1;
      if ((uVar1 & 0x800000) == 0) {
        iVar2 = __ext_DAT_180149304;
      }
      p1->bottom = p1->bottom + iVar2;
    }
  }
  return;
}
// void __thiscall ~CView(CView * this)
// address 18000db50
void self_125(CView * p0) {
  uint8_t *__ext_p_Var1;
  CView *__ext_this_00;
  
                    /* 0xdb50  1061   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = p0;
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  if (*(CView **)(__ext_p_Var1 + 0x2b0) == p0) {
    __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
    *(uint64_t *)(__ext_p_Var1 + 0x2b0) = 0;
  }
  if (*(CDocument **)(p0 + 0x80) != (CDocument *)0x0) {
    __ext_CDocument_RemoveView(*(CDocument **)(p0 + 0x80),p0);
  }
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// int __thiscall OnCmdMsg(CView * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 18000f590
int param_4_27(CView * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  int64_t lVar1;
  uint64_t uVar2;
  int64_t *__ext_plVar3;
  int64_t *__ext_plVar4;
  int64_t *__ext_plVar5;
  uint32_t *__ext_puVar6;
  int64_t *__ext_plVar7;
  CThreadSlotData *__ext_pCVar8;
  int iVar9;
  int64_t lVar10;
  void * __ext_pvVar11;
  AFX_MODULE_STATE *__ext_pAVar12;
  CNoTrackObject *__ext_pCVar13;
  uint32_t uVar14;
  uint32_t uVar15;
  
                    /* 0xf590  4780   */
  if (p2 == -2) {
    __ext_pAVar12 = AfxGetModuleState();
    uVar15 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                       (*(uint64_t *)(__ext_pAVar12 + 0x2098),p0,p1,p3,p4);
LAB_18000f75e:
    if (uVar15 != 0) {
      return 1;
    }
  }
  else {
    if (p2 == -3) {
      uVar15 = 0;
      __ext_plVar3 = *(int64_t **)((int64_t)p3 + 0x50);
      lVar10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      while (lVar10 != 0) {
        if (uVar15 != 0) {
          return 1;
        }
        uVar14 = *(uint32_t *)(*(int64_t **)(lVar10 + 8) + 1);
        uVar15 = 0;
        __ext_plVar5 = *(int64_t **)(lVar10 + 8);
        while (((uVar14 != 0 && (*(int *)((int64_t)__ext_plVar5 + 0xc) != 0)) && (uVar15 == 0))) {
          if (p1 == uVar14) {
            __ext_plVar4 = (int64_t *)*__ext_plVar5;
            __ext_plVar7 = __ext_plVar4;
            if (__ext_plVar3 != (int64_t *)0x0) {
              if (__ext_plVar4 == (int64_t *)0x0) goto LAB_180026890;
              __ext_plVar7 = (int64_t *)(*__ext_plVar3 - *__ext_plVar4);
              if ((int64_t *)(*__ext_plVar3 - *__ext_plVar4) == (int64_t *)0x0) {
                __ext_plVar7 = (int64_t *)(__ext_plVar3[1] - __ext_plVar4[1]);
              }
            }
            if (__ext_plVar7 == (int64_t *)0x0) {
              *(int *)((int64_t)p3 + 8) = *(int *)((int64_t)__ext_plVar5 + 0xc);
              uVar15 = 1;
            }
          }
LAB_180026890:
          uVar14 = *(uint32_t *)(__ext_plVar5 + 3);
          __ext_plVar5 = __ext_plVar5 + 2;
        }
        lVar10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      goto LAB_18000f75e;
    }
    uVar15 = p2;
    if (p2 == -1) {
LAB_18000f5ed:
      uVar14 = 0x111;
    }
    else {
      uVar14 = (uint32_t)p2 >> 0x10;
      uVar15 = p2 & 0xffff;
      if (uVar14 == 0) goto LAB_18000f5ed;
    }
    lVar10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    while (lVar10 != 0) {
      lVar1 = *(int64_t *)(*(uint32_t **)(lVar10 + 8) + 4);
      __ext_puVar6 = *(uint32_t **)(lVar10 + 8);
      while (lVar1 != 0) {
        if (((*__ext_puVar6 == uVar14) && (__ext_puVar6[1] == uVar15)) &&
           ((__ext_puVar6[2] <= p1 && (p1 <= __ext_puVar6[3])))) {
          uVar2 = *(uint64_t *)(__ext_puVar6 + 6);
          uVar15 = 1;
          if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
            *(CView **)p4 = p0;
            *(uint64_t *)(p4 + 8) = uVar2;
            uVar15 = 1;
            goto LAB_18000f75e;
          }
          if (0x2f < *(uint64_t *)(__ext_puVar6 + 4)) {
__ext_switchD_18000f7d2_caseD_3:
            uVar15 = 0;
            goto LAB_18000f75e;
          }
          iVar9 = (int)*(uint64_t *)(__ext_puVar6 + 4);
          if (iVar9 == 0x2c) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
            uVar15 = 0;
            if (*(int *)((int64_t)p3 + 0x2c) == 0) {
              uVar15 = 1;
            }
          }
          else {
            switch(iVar9) {
            case 2:
              uVar15 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
              goto LAB_18000f75e;
            default:
              goto __ext_switchD_18000f7d2_caseD_3;
            case 0xc:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
              goto LAB_18000f75e;
            case 0xd:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
              goto LAB_18000f75e;
            case 0x23:
              uVar15 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
              goto LAB_18000f75e;
            case 0x26:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3);
              goto LAB_18000f75e;
            case 0x27:
              uVar15 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                 (p0,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3
                                 );
              goto LAB_18000f75e;
            case 0x28:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,p1,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3)
              ;
              goto LAB_18000f75e;
            case 0x29:
              uVar15 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                 (p0,p1,*(uint64_t *)((int64_t)p3 + 8),
                                  *(uint64_t *)p3);
              goto LAB_18000f75e;
            case 0x2d:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3,p1);
              uVar15 = (uint32_t)(*(int *)((int64_t)p3 + 0x2c) == 0);
              break;
            case 0x2e:
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
              goto LAB_18000f75e;
            case 0x2f:
              uVar15 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
              goto LAB_18000f75e;
            }
          }
          *(uint32_t *)((int64_t)p3 + 0x2c) = 0;
          goto LAB_18000f75e;
        }
        lVar1 = *(int64_t *)(__ext_puVar6 + 0xc);
        __ext_puVar6 = __ext_puVar6 + 8;
      }
      lVar10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (*(int64_t *)(p0 + 0x80) == 0) {
    return 0;
  }
  if (((__ext__afxThreadData != (CThreadSlotData *)0x0) ||
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData != (CThreadSlotData *)0x0)) &&
     ((__ext___afxThreadState != 0 ||
      (__ext___afxThreadState = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData), __ext___afxThreadState != 0)))) {
    iVar9 = __ext___afxThreadState;
    __ext_pCVar8 = __ext__afxThreadData;
    __ext_lpCriticalSection = (LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28);
    __ext_EnterCriticalSection(__ext_lpCriticalSection);
    if ((((iVar9 < 1) || (*(int *)(__ext_pCVar8 + 0xc) <= iVar9)) ||
        (__ext_pvVar11 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar8), __ext_pvVar11 == (void *)0x0)) ||
       (*(int *)((int64_t)__ext_pvVar11 + 0x10) <= iVar9)) {
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
    }
    else {
      __ext_pCVar13 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar11 + 0x18) + (int64_t)iVar9 * 8);
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
      if (__ext_pCVar13 != (CNoTrackObject *)0x0) goto LAB_18000f6ce;
    }
    __ext_pCVar13 = CThreadLocal_CreateObject();
    __ext_CThreadSlotData_SetValue(__ext__afxThreadData,__ext___afxThreadState,__ext_pCVar13);
    if (__ext_pCVar13 != (CNoTrackObject *)0x0) {
LAB_18000f6ce:
      uVar2 = *(uint64_t *)(__ext_pCVar13 + 0x2b0);
      *(CView **)(__ext_pCVar13 + 0x2b0) = p0;
      iVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(p0 + 0x80),p1,p2,p3,p4);
      *(uint64_t *)(__ext_pCVar13 + 0x2b0) = uVar2;
      return iVar9;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// void __thiscall OnPrepareDC(CView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800119f0
void param_2_52(CView * p0, CDC * p1, CPrintInfo * p2) {
  uint32_t uVar1;
  
                    /* 0x119f0  5285   */
  uVar1 = 0;
  if (p2 == (CPrintInfo *)0x0) {
    return;
  }
  if ((*(short *)(*(int64_t *)(*(int64_t *)p2 + 0xc0) + 0x32) != -1) ||
     (*(int *)(p2 + 0x18) == 1)) {
    uVar1 = 1;
  }
  *(uint32_t *)(p2 + 0x14) = uVar1;
  return;
}
// int __thiscall OnMouseActivate(CView * this, CWnd * param_1, uint param_2, uint param_3)
// address 18001dd40
int param_3_53(CView * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  CView *__ext_pCVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  int64_t __ext__Var4;
  CFrameWnd *__ext_this_00;
  void * hWnd;
  
                    /* 0x1dd40  5163   */
  __ext__Var4 = __ext_CWnd_Default((CWnd *)p0);
  iVar2 = (int)__ext__Var4;
  if ((1 < iVar2 - 3U) &&
     (__ext_this_00 = __ext_CWnd_GetParentFrame((CWnd *)p0), __ext_this_00 != (CFrameWnd *)0x0)) {
    __ext_pCVar1 = *(CView **)(__ext_this_00 + 0x108);
    hWnd = __ext_GetFocus();
    if ((__ext_pCVar1 == p0) &&
       ((*(void * *)(p0 + 0x40) != hWnd &&
        (__ext_BVar3 = __ext_IsChild(*(void * *)(p0 + 0x40),hWnd), __ext_BVar3 == 0)))) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,p0,p0);
      return iVar2;
    }
    __ext_CFrameWnd_SetActiveView(__ext_this_00,p0,1);
  }
  return iVar2;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021b25
void param_2_168(uint64_t p0, int64_t p1) {
  __ext_CWnd_CWnd(*(CWnd **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021c78
void param_2_183(uint64_t p0, int64_t p1) {
  __ext_CPaintDC_CPaintDC((CPaintDC *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800221d2
uint8_t * param_2_220(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_18000dba5);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022202
void param_2_221(uint64_t p0, int64_t p1) {
  __ext_CView_CView(*(CView **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022214
void param_2_222(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x88));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800222d0
void param_2_229(uint64_t p0, int64_t p1) {
  __ext_CPushRoutingView_CPushRoutingView((CPushRoutingView *)(p1 + 0x38));
  return;
}