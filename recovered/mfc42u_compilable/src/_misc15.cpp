#include "recovered.h"
// original compilation unit: _misc15.cpp
// void __thiscall SetActivePane(CSplitterWnd * this, int param_1, int param_2, CWnd * param_3)
// address 1800658a0
void param_3_247(CSplitterWnd * p0, int p1, int p2, CWnd * p3) {
  int iVar1;
  CFrameWnd *__ext_this_00;
  
                    /* 0x658a0  6201   */
  if (p3 == (CWnd *)0x0) {
    p3 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,(p1 + 0xe90) * 0x10 + p2)
    ;
  }
  iVar1 = __ext_CObject_IsKindOf((CObject *)p3,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
  if (iVar1 == 0) {
    __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p3);
  }
  else {
    __ext_this_00 = __ext_CWnd_GetParentFrame((CWnd *)p0);
    __ext_CFrameWnd_SetActiveView(__ext_this_00,(CView *)p3,1);
  }
  return;
}
// void __thiscall SetColumnInfo(CSplitterWnd * this, int param_1, int param_2, int param_3)
// address 180065920
void param_3_248(CSplitterWnd * p0, int p1, int p2, int p3) {
                    /* 0x65920  6284   */
  *(int *)(*(int64_t *)(p0 + 0xc0) + 4 + (int64_t)p1 * 0xc) = p2;
  *(int *)(*(int64_t *)(p0 + 0xc0) + (int64_t)p1 * 0xc) = p3;
  return;
}
// void __thiscall SetRowInfo(CSplitterWnd * this, int param_1, int param_2, int param_3)
// address 180065950
void param_3_249(CSplitterWnd * p0, int p1, int p2, int p3) {
                    /* 0x65950  6512   */
  *(int *)(*(int64_t *)(p0 + 200) + 4 + (int64_t)p1 * 0xc) = p2;
  *(int *)(*(int64_t *)(p0 + 200) + (int64_t)p1 * 0xc) = p3;
  return;
}
// void __thiscall SetScrollStyle(CSplitterWnd * this, ulong param_1)
// address 180065980
void param_1_837(CSplitterWnd * p0, uint32_t p1) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  void * __ext_pHVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  
                    /* 0x65980  6526   */
  uVar5 = p1 & 0x300000;
  uVar6 = -(uint32_t)(*(int *)(p0 + 0xb8) != 0) & 0x100000;
  uVar1 = uVar6 | 0x200000;
  if (*(int *)(p0 + 0xbc) == 0) {
    uVar1 = uVar6;
  }
  if (uVar1 != uVar5) {
    *(uint32_t *)(p0 + 0xbc) = uVar5 >> 0x15;
    *(uint32_t *)(p0 + 0xb8) = uVar5 >> 0x14 & 1;
    if (0 < *(int *)(p0 + 0xb4)) {
      iVar3 = 0xea00;
      do {
        __ext_pHVar4 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar3);
        if (__ext_pHVar4 == (void *)0x0) {
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,iVar3);
          if (iVar2 == 0) goto LAB_180065af9;
          __ext_pHVar4 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar3);
        }
        __ext__ShowWindow_CWnd__QEAAHH_Z(__ext_pHVar4,-(uint32_t)(*(int *)(p0 + 0xb8) != 0) & 5);
        iVar2 = iVar3 + -0xe9ff;
        iVar3 = iVar3 + 1;
      } while (iVar2 < *(int *)(p0 + 0xb4));
    }
    if (0 < *(int *)(p0 + 0xb0)) {
      iVar3 = 0xea10;
      do {
        __ext_pHVar4 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar3);
        if (__ext_pHVar4 == (void *)0x0) {
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,iVar3);
          if (iVar2 == 0) goto LAB_180065af9;
          __ext_pHVar4 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar3);
        }
        __ext__ShowWindow_CWnd__QEAAHH_Z(__ext_pHVar4,-(uint32_t)(*(int *)(p0 + 0xbc) != 0) & 5);
        iVar2 = iVar3 + -0xea0f;
        iVar3 = iVar3 + 1;
      } while (iVar2 < *(int *)(p0 + 0xb0));
    }
    if ((*(int *)(p0 + 0xbc) == 0) || (*(int *)(p0 + 0xb8) == 0)) {
      __ext_pHVar4 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xea20);
      if (__ext_pHVar4 != (void *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar4);
      }
    }
    else {
      __ext_pHVar4 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xea20);
      if (__ext_pHVar4 == (void *)0x0) {
        iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x8000008,0xea20);
        if (iVar3 == 0) {
LAB_180065af9:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          AfxThrowResourceException();
        }
        __ext_pHVar4 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xea20);
      }
      __ext__ShowWindow_CWnd__QEAAHH_Z(__ext_pHVar4,5);
    }
  }
  return;
}
// void __thiscall SetSplitCursor(CSplitterWnd * this, int param_1)
// address 180065b60
void param_1_838(CSplitterWnd * p0, int p1) {
  uint8_t *__ext_hInstance;
  uint8_t *__ext_hCursor;
  uint16_t * __ext_lpCursorName;
  uint32_t uVar1;
  
                    /* 0x65b60  6548   */
  __ext_AfxLockGlobals(9);
  if ((p1 == 1) || (p1 - 0x65U < 0xf)) {
    uVar1 = 0x7905;
    __ext_lpCursorName = (uint16_t *)0x7f85;
  }
  else if ((p1 == 2) || (p1 - 0xc9U < 0xf)) {
    uVar1 = 0x7904;
    __ext_lpCursorName = (uint16_t *)0x7f84;
  }
  else {
    if ((p1 != 3) && (0xe0 < p1 - 0x12dU)) {
      __ext_SetCursor(__ext_DAT_180149350);
      goto LAB_180065c72;
    }
    uVar1 = 0x7903;
    __ext_lpCursorName = (uint16_t *)0x7f86;
  }
  __ext_hCursor = (HCURSOR)0x0;
  if (uVar1 != __ext__afx_idcPrimaryLast) {
    __ext_hInstance = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
    __ext_hCursor = __ext__afx_hcurDestroy;
    __ext__afx_hcurDestroy = __ext_LoadCursorW(__ext_hInstance,(uint16_t *)(uint64_t)uVar1);
    __ext__afx_hcurLast = __ext__afx_hcurDestroy;
    if (__ext__afx_hcurDestroy == (HCURSOR)0x0) {
      __ext__afx_hcurLast = __ext_LoadCursorW((void *)0x0,__ext_lpCursorName);
    }
    __ext__afx_idcPrimaryLast = uVar1;
  }
  __ext_SetCursor(__ext__afx_hcurLast);
  if (__ext_hCursor != (HCURSOR)0x0) {
    __ext_DestroyCursor(__ext_hCursor);
  }
LAB_180065c72:
  __ext_AfxUnlockGlobals(9);
  return;
}
// int __thiscall SplitColumn(CSplitterWnd * this, int param_1)
// address 180065ca0
int param_1_839(CSplitterWnd * p0, int p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void * __ext_pHVar6;
  int64_t lVar7;
  int64_t lVar8;
  
                    /* 0x65ca0  6643   */
  iVar1 = *(int *)(p0 + 0xb4);
  lVar7 = (int64_t)iVar1;
  iVar2 = *(int *)(p0 + 0xa8);
  iVar3 = __ext__AfxCanSplitRowCol((CRowColInfo *)(*(int64_t *)(p0 + 0xc0) + -0xc + lVar7 * 0xc),
                             p1 - iVar2,*(int *)(p0 + 0x90));
  if ((iVar3 == -1) ||
     ((*(int *)(p0 + 0xb8) != 0 &&
      (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,iVar1 + 0xea00), iVar4 == 0)))) {
    return 0;
  }
  *(int *)(p0 + 0xb4) = *(int *)(p0 + 0xb4) + 1;
  iVar4 = 0;
  if (0 < *(int *)(p0 + 0xb0)) {
    lVar8 = 0;
    do {
      iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,iVar4,iVar1,*(uint64_t *)(p0 + 0x80),
                         CONCAT44(*(uint32_t *)(lVar8 + 8 + *(int64_t *)(p0 + 200)),iVar3),0);
      if (iVar5 == 0) {
        while (0 < iVar4) {
          iVar4 = iVar4 + -1;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar4,iVar1);
        }
        if (*(int *)(p0 + 0xb8) != 0) {
          __ext_pHVar6 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar1 + 0xea00);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar6);
        }
        *(int *)(p0 + 0xb4) = *(int *)(p0 + 0xb4) + -1;
        return 0;
      }
      iVar4 = iVar4 + 1;
      lVar8 = lVar8 + 0xc;
    } while (iVar4 < *(int *)(p0 + 0xb0));
  }
  *(int *)(*(int64_t *)(p0 + 0xc0) + -8 + lVar7 * 0xc) = p1 - iVar2;
  *(int *)(*(int64_t *)(p0 + 0xc0) + 4 + lVar7 * 0xc) = iVar3;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  return 1;
}
// int __thiscall SplitRow(CSplitterWnd * this, int param_1)
// address 180065e40
int param_1_840(CSplitterWnd * p0, int p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void * __ext_pHVar6;
  int64_t lVar7;
  int64_t lVar8;
  
                    /* 0x65e40  6645   */
  iVar1 = *(int *)(p0 + 0xb0);
  lVar7 = (int64_t)iVar1;
  iVar2 = *(int *)(p0 + 0xac);
  iVar3 = __ext__AfxCanSplitRowCol((CRowColInfo *)(*(int64_t *)(p0 + 200) + -0xc + lVar7 * 0xc),
                             p1 - iVar2,*(int *)(p0 + 0x94));
  if ((iVar3 == -1) ||
     ((*(int *)(p0 + 0xbc) != 0 &&
      (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,iVar1 + 0xea10), iVar4 == 0)))) {
    return 0;
  }
  *(int *)(p0 + 0xb0) = *(int *)(p0 + 0xb0) + 1;
  iVar4 = 0;
  if (0 < *(int *)(p0 + 0xb4)) {
    lVar8 = 0;
    do {
      iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,iVar1,iVar4,*(uint64_t *)(p0 + 0x80),
                         CONCAT44(iVar3,*(uint32_t *)(lVar8 + 8 + *(int64_t *)(p0 + 0xc0))),0);
      if (iVar5 == 0) {
        while (0 < iVar4) {
          iVar4 = iVar4 + -1;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar1,iVar4);
        }
        if (*(int *)(p0 + 0xbc) != 0) {
          __ext_pHVar6 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar1 + 0xea10);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar6);
        }
        *(int *)(p0 + 0xb0) = *(int *)(p0 + 0xb0) + -1;
        return 0;
      }
      iVar4 = iVar4 + 1;
      lVar8 = lVar8 + 0xc;
    } while (iVar4 < *(int *)(p0 + 0xb4));
  }
  *(int *)(*(int64_t *)(p0 + 200) + -8 + lVar7 * 0xc) = p1 - iVar2;
  *(int *)(*(int64_t *)(p0 + 200) + 4 + lVar7 * 0xc) = iVar3;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  return 1;
}
// void __thiscall StartTracking(CSplitterWnd * this, int param_1)
// address 180065ff0
void param_1_841(CSplitterWnd * p0, int p1) {
  uint32_t uVar1;
  LPRECT __ext_lprc;
  uint32_t uVar2;
  int iVar3;
  CObject *__ext_this_00;
  CFrameWnd *__ext_pCVar4;
  void * __ext_pHVar5;
  
                    /* 0x65ff0  6651   */
  if (p1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xe0);
    uVar1 = p1 - 0x12d;
    __ext_lprc = (LPRECT)(p0 + 0xf0);
    if (uVar1 < 0xe1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,(int)uVar1 / 0xf + 0x65);
      uVar2 = *(uint32_t *)(p0 + 0xdc);
      *(uint32_t *)(p0 + 0xd4) = 1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,(int)uVar1 % 0xf + 0xc9,p0 + 0x100);
      *(uint32_t *)(p0 + 0xdc) = uVar2;
    }
    else if (p1 == 3) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
      uVar2 = *(uint32_t *)(p0 + 0xdc);
      *(uint32_t *)(p0 + 0xd4) = 1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,2,(LPRECT)(p0 + 0x100));
      *(uint32_t *)(p0 + 0xdc) = uVar2;
      __ext_OffsetRect(__ext_lprc,0,(*(int *)(p0 + 0xec) - *(int *)(p0 + 0xe4)) / 2);
      __ext_OffsetRect((LPRECT)(p0 + 0x100),(*(int *)(p0 + 0xe8) - *(int *)(p0 + 0xe0)) / 2,0);
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,__ext_lprc);
    }
    __ext_this_00 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0);
    if (__ext_this_00 != (CObject *)0x0) {
      iVar3 = __ext_CObject_IsKindOf(__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
      if (iVar3 != 0) {
        __ext_pCVar4 = __ext_CWnd_GetParentFrame((CWnd *)p0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (__ext_this_00,0,__ext_pCVar4,*(uint64_t *)(*(int64_t *)__ext_this_00 + 0x1e0));
      }
    }
    __ext_pHVar5 = __ext_SetCapture(*(void * *)(p0 + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar5);
    __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
    __ext_RedrawWindow(*(void * *)(p0 + 0x40),(RECT *)0x0,(HRGN)0x0,0x180);
    *(uint32_t *)(p0 + 0xd0) = 1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_lprc);
    if (*(int *)(p0 + 0xd4) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0x100);
    }
    *(int *)(p0 + 0x110) = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  }
  return;
}
// STUBBED: void __thiscall StopTracking(CSplitterWnd * this, int param_1)
// address 180066270
void param_1_842(...) { }
// void __thiscall TrackColumnSize(CSplitterWnd * this, int param_1, int param_2)
// address 1800664d0
void param_2_929(CSplitterWnd * p0, int p1, int p2) {
  int64_t lVar1;
  uint32_t uVar2;
  void * __ext_pHVar3;
  int64_t lVar4;
  tagPOINT local_res8;
  
                    /* 0x664d0  6689   */
  local_res8.y = 0;
  lVar4 = (int64_t)p2;
  local_res8.x = p1;
  __ext_ClientToScreen(*(void * *)(p0 + 0x40),&local_res8);
  __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,p2 + 0xe900);
  __ext_ScreenToClient(*(void * *)(__ext_pHVar3 + 0x10),&local_res8);
  *(int32_t *)(*(int64_t *)(p0 + 0xc0) + 4 + lVar4 * 0xc) = local_res8.x;
  lVar1 = *(int64_t *)(p0 + 0xc0);
  if (local_res8.x < *(int *)(lVar1 + lVar4 * 0xc)) {
    *(uint32_t *)(lVar1 + 4 + lVar4 * 0xc) = 0;
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar2 & 1) == 0) {
      return;
    }
  }
  else {
    if (*(int *)(lVar1 + 0xc + lVar4 * 0xc) + local_res8.x <=
        *(int *)(lVar1 + 0x14 + lVar4 * 0xc) + *(int *)(lVar1 + 8 + lVar4 * 0xc)) {
      return;
    }
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    p2 = p2 + 1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
  return;
}
// void __thiscall TrackRowSize(CSplitterWnd * this, int param_1, int param_2)
// address 1800665b0
void param_2_930(CSplitterWnd * p0, int p1, int p2) {
  int64_t lVar1;
  uint32_t uVar2;
  void * __ext_pHVar3;
  int64_t lVar4;
  tagPOINT local_res8;
  
                    /* 0x665b0  6692   */
  local_res8.x = 0;
  lVar4 = (int64_t)p2;
  local_res8.y = p1;
  __ext_ClientToScreen(*(void * *)(p0 + 0x40),&local_res8);
  __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,(p2 + 0xe90) * 0x10);
  __ext_ScreenToClient(*(void * *)(__ext_pHVar3 + 0x10),&local_res8);
  *(int32_t *)(*(int64_t *)(p0 + 200) + 4 + lVar4 * 0xc) = local_res8.y;
  lVar1 = *(int64_t *)(p0 + 200);
  if (local_res8.y < *(int *)(lVar1 + lVar4 * 0xc)) {
    *(uint32_t *)(lVar1 + 4 + lVar4 * 0xc) = 0;
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar2 & 1) == 0) {
      return;
    }
  }
  else {
    if (*(int *)(lVar1 + 0xc + lVar4 * 0xc) + local_res8.y <=
        *(int *)(lVar1 + 0x14 + lVar4 * 0xc) + *(int *)(lVar1 + 8 + lVar4 * 0xc)) {
      return;
    }
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    p2 = p2 + 1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
  return;
}
// int __cdecl _AfxCanSplitRowCol(CRowColInfo * param_1, int param_2, int param_3)
// address 18006668c
int param_3_250(CRowColInfo * p0, int p1, int p2) {
  int iVar1;
  
  if ((p1 < *(int *)p0) ||
     (iVar1 = (*(int *)(p0 + 8) - p1) - p2, iVar1 < *(int *)(p0 + 0xc))) {
    iVar1 = -1;
  }
  return iVar1;
}
// void __cdecl _AfxDeferClientPos(AFX_SIZEPARENTPARAMS * param_1, CWnd * param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
// address 1800666a8
void param_7_17(AFX_SIZEPARENTPARAMS * p0, CWnd * p1, int p2, int p3, int p4, int p5, int p6) {
  uint32_t uVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  void * __ext_pHVar4;
  CWnd *hWnd;
  uint32_t uVar5;
  uint8_t __ext_auStack_88 [32];
  tagRECT local_68;
  tagRECT local_58;
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  if (p6 != 0) {
    if ((p4 < 2) || (p5 < 2)) {
      uVar1 = 0;
      uVar5 = 0x800000;
    }
    else {
      uVar5 = 0;
      uVar1 = 0x800000;
    }
    __ext_CWnd_ModifyStyle(p1,uVar1,uVar5,0);
  }
  local_68.right = p2 + p4;
  local_68.bottom = p3 + p5;
  local_68.left = p2;
  local_68.top = p3;
  if (__ext_DAT_180149380 == 0) {
    if (p6 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_68,0);
    }
    else {
      __ext_InflateRect(&local_68,1,1);
    }
  }
  uVar1 = __ext_CWnd_GetExStyle(p1);
  if ((uVar1 >> 9 & 1) == 0) {
    iVar2 = __ext_CObject_IsKindOf((CObject *)p1,(CRuntimeClass *)__mk_addr_of(__ext_CSplitterWnd_classCSplitterWnd));
    if (iVar2 == 0) goto LAB_18006679e;
  }
  __ext_InflateRect(&local_68,__ext_DAT_180149310,__ext_DAT_180149314);
LAB_18006679e:
  __ext_GetWindowRect(*(void * *)(p1 + 0x40),&local_58);
  __ext_pHVar4 = __ext_GetParent(*(void * *)(p1 + 0x40));
  hWnd = __ext_CWnd_FromHandle(__ext_pHVar4);
  __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)hWnd,(LPPOINT)&local_58);
  __ext_BVar3 = __ext_EqualRect(&local_68,&local_58);
  if (__ext_BVar3 == 0) {
    __ext_AfxRepositionWindow(p0,*(uint8_t **)(p1 + 0x40),&local_68);
  }
  return;
}
// void __cdecl _AfxLayoutRowCol(CRowColInfo * param_1, int param_2, int param_3, int param_4)
// address 180066820
void param_4_345(CRowColInfo * p0, int p1, int p2, int p3) {
  CRowColInfo *__ext_pCVar1;
  int iVar2;
  uint64_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  
  uVar4 = p1 - 1;
  iVar6 = 0;
  if (-1 < p2) {
    iVar6 = p2;
  }
  __ext_pCVar1 = p0;
  if (0 < (int)uVar4) {
    uVar3 = (uint64_t)uVar4;
    do {
      iVar2 = *(int *)(__ext_pCVar1 + 4);
      if (iVar2 < *(int *)__ext_pCVar1) {
        *(int *)(__ext_pCVar1 + 4) = 0;
        iVar2 = 0;
      }
      *(int *)(__ext_pCVar1 + 8) = iVar2;
      __ext_pCVar1 = __ext_pCVar1 + 0xc;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  uVar5 = 0;
  *(int *)(__ext_pCVar1 + 8) = 0x7fffffff;
  if (0 < p1) {
    __ext_pCVar1 = p0 + 8;
    do {
      if (iVar6 == 0) {
        *(int *)__ext_pCVar1 = 0;
        iVar2 = iVar6;
      }
      else {
        if ((iVar6 < *(int *)(__ext_pCVar1 + -8)) && (uVar5 != 0)) {
          *(int *)__ext_pCVar1 = 0;
          *(int *)(__ext_pCVar1 + -0xc) = *(int *)(__ext_pCVar1 + -0xc) + __ext_DAT_180149310 + iVar6;
          iVar6 = 0;
LAB_1800668ae:
          iVar2 = iVar6;
          iVar6 = 0;
        }
        else {
          if (*(int *)__ext_pCVar1 == 0) {
            if (uVar5 != 0) {
              *(int *)__ext_pCVar1 = 0;
            }
            goto LAB_1800668ae;
          }
          if (iVar6 < *(int *)__ext_pCVar1) {
            *(int *)__ext_pCVar1 = iVar6;
            iVar2 = 0;
          }
          else {
            iVar2 = iVar6 - *(int *)__ext_pCVar1;
            iVar6 = *(int *)__ext_pCVar1;
          }
        }
        if (uVar5 != uVar4) {
          if (p3 < iVar2) {
            iVar2 = iVar2 - p3;
          }
          else {
            iVar6 = iVar6 + iVar2;
            *(int *)__ext_pCVar1 = iVar6;
            if (p3 - __ext_DAT_180149310 < iVar6) {
              *(int *)__ext_pCVar1 = (iVar6 - p3) + __ext_DAT_180149314;
            }
            iVar2 = 0;
          }
        }
      }
      iVar6 = iVar2;
      uVar5 = uVar5 + 1;
      __ext_pCVar1 = __ext_pCVar1 + 0xc;
    } while ((int)uVar5 < p1);
  }
  return;
}
// undefined __thiscall CScrollView(CScrollView * this)
// address 180066920
CScrollView * self_925(CScrollView * p0) {
                    /* 0x66920  594   */
  __ext_CView_CView((CView *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint32_t *)(p0 + 0x88) = 0;
  return p0;
}
// void __thiscall ~CRecordView(CRecordView * this)
// address 180066970
void self_926(CRecordView * p0) {
                    /* 0x66970  889  
                       0x66970  1012  
                       0x66970  1023   */
  *(uint8_t ***)p0 = __ext_CScrollView_vftable;
  __ext_CView_CView((CView *)p0);
  return;
}
// CPoint __thiscall operator-(CPoint * this)
// address 180066990
void self_927(CPoint * p0) {
  int *__ext_in_RDX;
  
                    /* 0x66990  1256   */
  *__ext_in_RDX = -*(int *)p0;
  __ext_in_RDX[1] = -*(int *)(p0 + 4);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CRecordView * this, uint param_1)
// address 1800669b0
void * param_1_843(CRecordView * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext_CScrollView_vftable;
  __ext_CView_CView((CView *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall CalcWindowRect(CScrollView * this, tagRECT * param_1, uint param_2)
// address 180066a00
void param_2_931(CScrollView * p0, tagRECT * p1, uint32_t p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t __ext_dwStyle;
  int local_res20;
  int local_res24;
  
                    /* 0x66a00  1734   */
  if (p2 == 1) {
    uVar7 = __ext_CWnd_GetExStyle((CWnd *)p0);
    __ext_AdjustWindowRectEx(p1,0,0,uVar7);
    if (*(int *)(p0 + 0x88) != -1) {
      iVar1 = p1->right;
      iVar2 = p1->left;
      iVar3 = p1->bottom;
      iVar4 = *(int *)(p0 + 0x94);
      iVar5 = p1->top;
      iVar6 = *(int *)(p0 + 0x98);
      __ext_GetScrollBarSizes(p0,(CSize *)&local_res20);
      if (0 < iVar6 - (iVar3 - iVar5)) {
        p1->right = p1->right + local_res20;
      }
      if (0 < iVar4 - (iVar1 - iVar2)) {
        p1->bottom = p1->bottom + local_res24;
      }
    }
  }
  else {
    uVar7 = __ext_CWnd_GetExStyle((CWnd *)p0);
    __ext_dwStyle = __ext_CWnd_GetStyle((CWnd *)p0);
    __ext_AdjustWindowRectEx(p1,__ext_dwStyle,0,uVar7 & 0xfffffdff);
  }
  return;
}
// void __thiscall CenterOnPoint(CScrollView * this, CPoint param_1)
// address 180066ad0
void param_2_932(CScrollView * p0, uint64_t p1) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int __ext_iStackX_14;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x66ad0  1769   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_38);
  __ext_iStackX_14 = (int)((uint64_t)p1 >> 0x20);
  iVar3 = (int)p1 - (local_38.right - local_38.left) / 2;
  __ext_iStackX_14 = __ext_iStackX_14 - (local_38.bottom - local_38.top) / 2;
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if (((uVar1 >> 0x14 & 1) == 0) || (iVar3 < 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = __ext_CWnd_GetScrollLimit((CWnd *)p0,0);
    if (iVar2 < iVar3) {
      iVar3 = iVar2;
    }
  }
  if (((uVar1 >> 0x15 & 1) == 0) || (__ext_iStackX_14 < 0)) {
    __ext_iStackX_14 = 0;
  }
  else {
    iVar2 = __ext_CWnd_GetScrollLimit((CWnd *)p0,1);
    if (iVar2 < __ext_iStackX_14) {
      __ext_iStackX_14 = iVar2;
    }
  }
  __ext_CWnd_SetScrollPos((CWnd *)p0,0,iVar3,1);
  __ext_CWnd_SetScrollPos((CWnd *)p0,1,__ext_iStackX_14,1);
  return;
}
// void __thiscall DPtoLP(CDC * this, tagPOINT * param_1, int param_2)
// address 180066bc0
void param_2_933(CDC * p0, tagPOINT * p1, int p2) {
                    /* 0x66bc0  2562   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180066bc4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::DPtoLP(*(void * *)(p0 + 0x10),p1,p2);
  return;
}
// int __thiscall DoMouseWheel(CScrollView * this, uint param_1, short param_2, CPoint param_3)
// address 180066be0
int param_2_934(CScrollView * p0, uint64_t p1, short p2) {
  uint8_t bVar1;
  uint8_t bVar2;
  uint32_t uVar3;
  uint8_t __ext_BVar4;
  uint32_t __ext_nNumerator;
  int iVar5;
  void * __ext_pHVar6;
  int local_res8;
  int __ext_iStackX_c;
  
                    /* 0x66be0  2533   */
  uVar3 = __ext_CWnd_GetStyle((CWnd *)p0);
  __ext_pHVar6 = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  if (((__ext_pHVar6 != (void *)0x0) && (__ext_BVar4 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(__ext_pHVar6), __ext_BVar4 != 0)) ||
     (bVar1 = false, (uVar3 >> 0x15 & 1) != 0)) {
    bVar1 = true;
  }
  __ext_pHVar6 = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  if (((__ext_pHVar6 != (void *)0x0) && (__ext_BVar4 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(__ext_pHVar6), __ext_BVar4 != 0)) ||
     (bVar2 = false, (uVar3 >> 0x14 & 1) != 0)) {
    bVar2 = true;
  }
  if ((!bVar1) && (!bVar2)) {
    return 0;
  }
  __ext_nNumerator = __ext__AfxGetMouseScrollLines();
  if (bVar1) {
    iVar5 = __ext_MulDiv(-(int)p2,__ext_nNumerator,0x78);
    if ((iVar5 == -1) || (__ext_nNumerator == 0xffffffff)) {
      __ext_iStackX_c = *(int *)(p0 + 0xa0);
      if (0 < p2) {
        __ext_iStackX_c = -*(int *)(p0 + 0xa0);
      }
    }
    else {
      __ext_iStackX_c = *(int *)(p0 + 0xa8) * iVar5;
      if (*(int *)(p0 + 0xa0) <= *(int *)(p0 + 0xa8) * iVar5) {
        __ext_iStackX_c = *(int *)(p0 + 0xa0);
      }
    }
    local_res8 = 0;
  }
  else {
    if (!bVar2) {
      return 0;
    }
    iVar5 = __ext_MulDiv(-(int)p2,__ext_nNumerator,0x78);
    if ((iVar5 == -1) || (__ext_nNumerator == 0xffffffff)) {
      local_res8 = *(int *)(p0 + 0x9c);
      if (0 < p2) {
        local_res8 = -*(int *)(p0 + 0x9c);
      }
    }
    else {
      local_res8 = *(int *)(p0 + 0xa4) * iVar5;
      if (*(int *)(p0 + 0x9c) <= *(int *)(p0 + 0xa4) * iVar5) {
        local_res8 = *(int *)(p0 + 0x9c);
      }
    }
    __ext_iStackX_c = 0;
  }
  iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT44(__ext_iStackX_c,local_res8),1);
  if (iVar5 != 0) {
    __ext_UpdateWindow(*(void * *)(p0 + 0x40));
  }
  return iVar5;
}
// void __thiscall FillOutsideRect(CScrollView * this, CDC * param_1, CBrush * param_2)
// address 180066da0
void param_2_935(CScrollView * p0, CDC * p1, CBrush * p2) {
  uint8_t __ext_BVar1;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x66da0  2771   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_38);
  local_38.left = *(int32_t *)(p0 + 0x94);
  __ext_BVar1 = __ext_IsRectEmpty(&local_38);
  if (__ext_BVar1 == 0) {
    __ext_CDC_FillRect(p1,&local_38,p2);
  }
  local_38.right = *(int32_t *)(p0 + 0x94);
  local_38.left = 0;
  local_38.top = *(int32_t *)(p0 + 0x98);
  __ext_BVar1 = __ext_IsRectEmpty(&local_38);
  if (__ext_BVar1 == 0) {
    __ext_CDC_FillRect(p1,&local_38,p2);
  }
  return;
}
// CPoint __thiscall GetDeviceScrollPosition(CScrollView * this)
// address 180066e60
void self_928(CScrollView * p0) {
  int iVar1;
  int iVar2;
  int *__ext_in_RDX;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x66e60  3159   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar1 = __ext_CWnd_GetScrollPos((CWnd *)p0,1);
  iVar2 = __ext_CWnd_GetScrollPos((CWnd *)p0,0);
  *__ext_in_RDX = iVar2;
  __ext_in_RDX[1] = iVar1;
  if (*(int *)(p0 + 0xac) != 0) {
    __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_28);
    if (*(int *)(p0 + 0x94) < local_28.right - local_28.left) {
      *__ext_in_RDX = ((local_28.right - *(int *)(p0 + 0x94)) - local_28.left) / -2;
    }
    if (*(int *)(p0 + 0x98) < local_28.bottom - local_28.top) {
      __ext_in_RDX[1] = ((local_28.bottom - *(int *)(p0 + 0x98)) - local_28.top) / -2;
    }
  }
  return;
}
// void __thiscall GetDeviceScrollSizes(CScrollView * this, int * param_1, tagSIZE * param_2, tagSIZE * param_3, tagSIZE * param_4)
// address 180066f30
void param_4_346(CScrollView * p0, int * p1, tagSIZE * p2, tagSIZE * p3, tagSIZE * p4) {
                    /* 0x66f30  3160   */
  *p1 = *(int *)(p0 + 0x88);
  *p2 = *(tagSIZE *)(p0 + 0x94);
  *p3 = *(tagSIZE *)(p0 + 0x9c);
  *p4 = *(tagSIZE *)(p0 + 0xa4);
  return;
}
// void __thiscall GetScrollBarSizes(CScrollView * this, CSize * param_1)
// address 180066f70
void param_1_844(CScrollView * p0, CSize * p1) {
  uint32_t uVar1;
  int64_t lVar2;
  
                    /* 0x66f70  3934   */
  *(uint32_t *)(p1 + 4) = 0;
  *(uint32_t *)p1 = 0;
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  if ((lVar2 == 0) && (*(uint32_t *)p1 = __ext__afxData, (uVar1 >> 0x17 & 1) != 0)) {
    *(int *)p1 = *(int *)p1 + -1;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  if ((lVar2 == 0) && (*(uint32_t *)(p1 + 4) = __ext_DAT_180149304, (uVar1 >> 0x17 & 1) != 0)) {
    *(int *)(p1 + 4) = *(int *)(p1 + 4) + -1;
  }
  return;
}
// void __thiscall GetScrollBarState(CScrollView * this, CSize param_1, CSize * param_2, CSize * param_3, CPoint * param_4, int param_5)
// address 180067010
void param_6_14(CScrollView * p0, uint64_t p1, int * p2, int * p3, int * p4, int p5) {
  int iVar1;
  uint64_t *__ext_puVar2;
  int iVar3;
  int iVar4;
  int local_res10;
  int local_res14;
  
                    /* 0x67010  3935   */
  __ext_GetScrollBarSizes(p0,(CSize *)&local_res10);
  *(uint64_t *)p3 =
       CONCAT44(*(int *)(p0 + 0x98) - (int)((uint64_t)p1 >> 0x20),
                *(int *)(p0 + 0x94) - (int)p1);
  __ext_puVar2 = (uint64_t *)__ext_GetDeviceScrollPosition(p0);
  iVar4 = 1;
  *(uint64_t *)p4 = *__ext_puVar2;
  if (*p3 < 1) {
    iVar3 = 0;
    *p4 = 0;
  }
  else {
    iVar3 = 1;
    if (p5 != 0) {
      p3[1] = p3[1] + local_res14;
    }
  }
  if (p3[1] < 1) {
    iVar4 = 0;
    p4[1] = 0;
  }
  else {
    if (p5 != 0) {
      *p3 = *p3 + local_res10;
    }
    if (iVar3 == 0) {
      if (*p3 < 1) goto LAB_1800670d4;
      iVar3 = 1;
      p3[1] = p3[1] + local_res14;
    }
  }
  iVar1 = *p3;
  if ((0 < iVar1) && (iVar1 <= *p4)) {
    *p4 = iVar1;
  }
LAB_1800670d4:
  iVar1 = p3[1];
  if ((0 < iVar1) && (iVar1 <= p4[1])) {
    p4[1] = iVar1;
  }
  *p2 = iVar3;
  p2[1] = iVar4;
  return;
}
// CPoint __thiscall GetScrollPosition(CScrollView * this)
// address 180067100
void self_929(CScrollView * p0) {
  tagPOINT *__ext_in_RDX;
  tagPOINT local_res8;
  CWindowDC local_38 [16];
  void * local_28;
  
                    /* 0x67100  3940   */
  if (*(int *)(p0 + 0x88) == -1) {
    __ext_in_RDX->x = 0;
    __ext_in_RDX->y = 0;
  }
  else {
    __ext_GetDeviceScrollPosition(p0);
    if (*(int *)(p0 + 0x88) != 1) {
      __ext_CWindowDC_CWindowDC(local_38,(CWnd *)0x0);
      __ext_CDC_SetMapMode((CDC *)local_38,*(int *)(p0 + 0x88));
      __ext_DPtoLP(local_28,&local_res8,1);
      __ext_CWindowDC_CWindowDC(local_38);
    }
    *__ext_in_RDX = local_res8;
  }
  return;
}
// int __thiscall GetTrueClientSize(CScrollView * this, CSize * param_1, CSize * param_2)
// address 1800671a0
int param_2_936(CScrollView * p0, CSize * p1, CSize * p2) {
  uint32_t uVar1;
  int iVar2;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x671a0  4068   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_38);
  *(int32_t *)p1 = local_38.right;
  *(int32_t *)(p1 + 4) = local_38.bottom;
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  __ext_GetScrollBarSizes(p0,p2);
  iVar2 = 0;
  if ((*(int *)p2 != 0) && ((uVar1 >> 0x15 & 1) != 0)) {
    *(int *)p1 = *(int *)p1 + *(int *)p2;
  }
  if ((*(int *)(p2 + 4) != 0) && ((uVar1 >> 0x14 & 1) != 0)) {
    *(int *)(p1 + 4) = *(int *)(p1 + 4) + *(int *)(p2 + 4);
  }
  if ((*(int *)p2 < *(int *)p1) && (*(int *)(p2 + 4) < *(int *)(p1 + 4))) {
    iVar2 = 1;
  }
  return iVar2;
}
// int __thiscall IsPrinting(CDC * this)
// address 180067260
int self_930(CDC * p0) {
                    /* 0x67260  4396   */
  return *(int *)(p0 + 0x18);
}
// void __thiscall LPtoDP(CDC * this, tagPOINT * param_1, int param_2)
// address 180067270
void param_2_937(CDC * p0, tagPOINT * p1, int p2) {
                    /* 0x67270  4517   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180067274. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::LPtoDP(*(void * *)(p0 + 0x10),p1,p2);
  return;
}
// void __thiscall OnHScroll(CScrollView * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 180067290
void param_3_251(CScrollView * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  int iVar1;
  CScrollBar *__ext_pCVar2;
  
                    /* 0x67290  5059   */
  if ((p3 != (CScrollBar *)0x0) &&
     (iVar1 = __ext_CWnd_SendChildNotifyLastMsg((CWnd *)p3,(int64_t *)0x0), iVar1 != 0)) {
    return;
  }
  __ext_pCVar2 = (CScrollBar *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  if (p3 == __ext_pCVar2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1 & 0xff | 0xff00,p2,1);
  }
  return;
}
// int __thiscall OnMouseWheel(CScrollView * this, uint param_1, short param_2, CPoint param_3)
// address 180067320
int param_4_347(CScrollView * p0, uint32_t p1, uint16_t p2, uint64_t p3) {
  int iVar1;
  CSplitterWnd *__ext_pCVar2;
  
                    /* 0x67320  5168   */
  if (((p1 & 0xc) == 0) &&
     (__ext_pCVar2 = __ext_CView_GetParentSplitter((CWnd *)p0,1), __ext_pCVar2 == (CSplitterWnd *)0x0)) {
    iVar1 = __ext_DoMouseWheel(p0,p1,p2,p3);
    return iVar1;
  }
  return 0;
}
// void __thiscall OnPrepareDC(CScrollView * this, CDC * param_1, CPrintInfo * param_2)
// address 180067390
void param_2_938(CScrollView * p0, CDC * p1, CPrintInfo * p2) {
  int *__ext_piVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_auStack_78 [48];
  tagRECT local_48;
  uint64_t local_38;
  
                    /* 0x67390  5284   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  if (*(int *)(p0 + 0x88) == -1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p1,&local_48,*(uint64_t *)(p0 + 0x8c) & 0xffffffff,
               *(uint64_t *)(p0 + 0x8c) >> 0x20);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p1,&local_48,*(uint64_t *)(p0 + 0x94) & 0xffffffff,
               *(uint64_t *)(p0 + 0x94) >> 0x20);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  iVar3 = 0;
  iVar2 = 0;
  if (*(int *)(p1 + 0x18) == 0) {
    __ext_piVar1 = (int *)__ext_GetDeviceScrollPosition(p0);
    iVar3 = -*__ext_piVar1;
    iVar2 = -__ext_piVar1[1];
    if (*(int *)(p0 + 0xac) != 0) {
      __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_48);
      if (*(int *)(p0 + 0x94) < local_48.right - local_48.left) {
        iVar3 = ((local_48.right - *(int *)(p0 + 0x94)) - local_48.left) / 2;
      }
      if (*(int *)(p0 + 0x98) < local_48.bottom - local_48.top) {
        iVar2 = ((local_48.bottom - *(int *)(p0 + 0x98)) - local_48.top) / 2;
      }
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_48,iVar3,iVar2);
  __ext_CView_OnPrepareDC((CView *)p0,p1,p2);
  return;
}
// int __thiscall OnScroll(CScrollView * this, uint param_1, uint param_2, int param_3)
// address 180067500
int param_3_252(CScrollView * p0, uint32_t p1, uint32_t p2, int p3) {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  
                    /* 0x67500  5366   */
  uVar1 = __ext_CWnd_GetScrollPos((CWnd *)p0,0);
  uVar5 = p1 & 0xff;
  if ((char)p1 == '\0') {
    uVar4 = uVar1 - *(int *)(p0 + 0xa4);
  }
  else if (uVar5 == 1) {
    uVar4 = uVar1 + *(int *)(p0 + 0xa4);
  }
  else if (uVar5 == 2) {
    uVar4 = uVar1 - *(int *)(p0 + 0x9c);
  }
  else if (uVar5 == 3) {
    uVar4 = uVar1 + *(int *)(p0 + 0x9c);
  }
  else if (uVar5 == 5) {
    uVar4 = p2;
  }
  else if (uVar5 == 6) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar1;
    if (uVar5 == 7) {
      uVar4 = 0x7fffffff;
    }
  }
  uVar5 = __ext_CWnd_GetScrollPos((CWnd *)p0,1);
  uVar3 = p1 >> 8 & 0xff;
  if ((char)(p1 >> 8) == '\0') {
    p2 = uVar5 - *(int *)(p0 + 0xa8);
  }
  else if (uVar3 == 1) {
    p2 = uVar5 + *(int *)(p0 + 0xa8);
  }
  else if (uVar3 == 2) {
    p2 = uVar5 - *(int *)(p0 + 0xa0);
  }
  else if (uVar3 == 3) {
    p2 = uVar5 + *(int *)(p0 + 0xa0);
  }
  else if (uVar3 != 5) {
    if (uVar3 == 6) {
      p2 = 0;
    }
    else {
      p2 = uVar5;
      if (uVar3 == 7) {
        p2 = 0x7fffffff;
      }
    }
  }
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,CONCAT44(p2 - uVar5,uVar4 - uVar1),p3);
  if ((iVar2 != 0) && (p3 != 0)) {
    __ext_UpdateWindow(*(void * *)(p0 + 0x40));
  }
  return iVar2;
}
// int __thiscall OnScrollBy(CScrollView * this, CSize param_1, int param_2)
// address 180067660
int param_3_253(CScrollView * p0, uint64_t p1, int p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void * __ext_pHVar6;
  int local_res10;
  int __ext_iStackX_14;
  
                    /* 0x67660  5369   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  __ext_pHVar6 = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (__ext_pHVar6 == (void *)0x0) {
    uVar2 = uVar1 >> 0x15 & 1;
  }
  else {
    uVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(__ext_pHVar6);
  }
  if (uVar2 == 0) {
    __ext_iStackX_14 = 0;
  }
  else {
    __ext_iStackX_14 = (int)((uint64_t)p1 >> 0x20);
  }
  __ext_pHVar6 = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (__ext_pHVar6 == (void *)0x0) {
    uVar2 = uVar1 >> 0x14 & 1;
  }
  else {
    uVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(__ext_pHVar6);
  }
  if (uVar2 == 0) {
    local_res10 = 0;
  }
  else {
    local_res10 = (int)p1;
  }
  iVar3 = __ext_CWnd_GetScrollPos((CWnd *)p0,0);
  iVar4 = __ext_CWnd_GetScrollLimit((CWnd *)p0,0);
  local_res10 = iVar3 + local_res10;
  if (local_res10 < 0) {
    local_res10 = 0;
  }
  else if (iVar4 < local_res10) {
    local_res10 = iVar4;
  }
  iVar4 = __ext_CWnd_GetScrollPos((CWnd *)p0,1);
  iVar5 = __ext_CWnd_GetScrollLimit((CWnd *)p0,1);
  __ext_iStackX_14 = iVar4 + __ext_iStackX_14;
  if (__ext_iStackX_14 < 0) {
    __ext_iStackX_14 = 0;
  }
  else if (iVar5 < __ext_iStackX_14) {
    __ext_iStackX_14 = iVar5;
  }
  if ((local_res10 == iVar3) && (__ext_iStackX_14 == iVar4)) {
    iVar3 = 0;
  }
  else {
    if (p2 != 0) {
      __ext_CWnd_ScrollWindow((CWnd *)p0,iVar3 - local_res10,iVar4 - __ext_iStackX_14,(tagRECT *)0x0,
                         (tagRECT *)0x0);
      if (local_res10 != iVar3) {
        __ext_CWnd_SetScrollPos((CWnd *)p0,0,local_res10,1);
      }
      if (__ext_iStackX_14 != iVar4) {
        __ext_CWnd_SetScrollPos((CWnd *)p0,1,__ext_iStackX_14,1);
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}
// void __thiscall OnSize(CScrollView * this, uint param_1, int param_2, int param_3)
// address 1800677d0
void param_3_254(CScrollView * p0, uint32_t p1, int p2, int p3) {
                    /* 0x677d0  5449   */
  __ext_CWnd_Default((CWnd *)p0);
  if (*(int *)(p0 + 0x88) == -1) {
    __ext_SetScaleToFitSize(p0,*(tagSIZE *)(p0 + 0x8c));
    return;
  }
  __ext_UpdateBars(p0);
  return;
}
// void __thiscall OnVScroll(CScrollView * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 180067810
void param_3_255(CScrollView * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  int iVar1;
  CScrollBar *__ext_pCVar2;
  
                    /* 0x67810  5568   */
  if ((p3 != (CScrollBar *)0x0) &&
     (iVar1 = __ext_CWnd_SendChildNotifyLastMsg((CWnd *)p3,(int64_t *)0x0), iVar1 != 0)) {
    return;
  }
  __ext_pCVar2 = (CScrollBar *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  if (p3 == __ext_pCVar2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,(p1 & 0xff) << 8 | 0xff,p2,1);
  }
  return;
}
// void __thiscall ResizeParentToFit(CScrollView * this, int param_1)
// address 1800678b0
void param_1_845(CScrollView * p0, int p1) {
  CFrameWnd *hWnd;
  uint8_t __ext_auStackY_98 [32];
  tagRECT local_58;
  tagRECT local_48;
  int local_38;
  int __ext_iStack_34;
  int __ext_iStack_30;
  int __ext_iStack_2c;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x678b0  6014   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_58);
  local_38 = local_58.left;
  __ext_iStack_34 = local_58.top;
  __ext_iStack_30 = local_58.right;
  __ext_iStack_2c = local_58.bottom;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_38,0);
  local_58.left = local_58.left * 2 - local_38;
  local_58.top = local_58.top * 2 - __ext_iStack_34;
  local_58.right = local_58.right * 2 - __ext_iStack_30;
  local_58.bottom = local_58.bottom * 2 - __ext_iStack_2c;
  __ext_OffsetRect(&local_58,-local_58.left,-local_58.top);
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = *(int32_t *)(p0 + 0x94);
  local_48.bottom = *(int32_t *)(p0 + 0x98);
  if (p1 != 0) {
    if (local_58.right <= local_48.right) {
      local_48.right = local_58.right;
    }
    if (local_58.bottom <= local_48.bottom) {
      local_48.bottom = local_58.bottom;
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_48,1);
  __ext_OffsetRect(&local_48,-local_48.left,-local_48.top);
  if (p1 != 0) {
    if (local_58.right <= *(int *)(p0 + 0x94)) {
      local_48.right = local_58.right;
    }
    if (local_58.bottom <= *(int *)(p0 + 0x98)) {
      local_48.bottom = local_58.bottom;
    }
  }
  hWnd = __ext_CWnd_GetParentFrame((CWnd *)p0);
  __ext_GetWindowRect(*(void * *)(hWnd + 0x40),&local_28);
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
            ((void *)hWnd,(void *)0x0,0,0,
             ((local_28.right - local_28.left) - local_58.right) + local_48.right,
             ((local_28.bottom - local_28.top) - local_58.bottom) + local_48.bottom,0x16);
  return;
}
// void __thiscall ScrollToDevicePosition(CScrollView * this, tagPOINT param_1)
// address 180067a70
void param_1_846(CScrollView * p0, tagPOINT p1) {
  int iVar1;
  int iVar2;
  int __ext_iStackX_14;
  
                    /* 0x67a70  6107   */
  iVar1 = __ext_CWnd_GetScrollPos((CWnd *)p0,0);
  __ext_CWnd_SetScrollPos((CWnd *)p0,0,p1.x,1);
  iVar2 = __ext_CWnd_GetScrollPos((CWnd *)p0,1);
  __ext_iStackX_14 = p1.y;
  __ext_CWnd_SetScrollPos((CWnd *)p0,1,__ext_iStackX_14,1);
  __ext_CWnd_ScrollWindow((CWnd *)p0,iVar1 - p1.x,iVar2 - __ext_iStackX_14,(tagRECT *)0x0,(tagRECT *)0x0
                    );
  return;
}
// STUBBED: void __thiscall ScrollToPosition(CScrollView * this, tagPOINT param_1)
// address 180067b10
void param_1_847(...) { }
// void __thiscall SetScaleToFitSize(CScrollView * this, tagSIZE param_1)
// address 180067be0
void param_1_848(CScrollView * p0, tagSIZE p1) {
  uint32_t uVar1;
  uint8_t __ext_auStack_48 [32];
  int local_28;
  int __ext_iStack_24;
  tagRECT local_20;
  uint64_t local_10;
  
                    /* 0x67be0  6518   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  *(uint32_t *)(p0 + 0x88) = 0xffffffff;
  *(tagSIZE *)(p0 + 0x8c) = p1;
  if (*(int64_t *)(p0 + 0x40) != 0) {
    uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar1 & 0x300000) != 0) {
      __ext_CWnd_SetScrollPos((CWnd *)p0,0,0,1);
      __ext_CWnd_SetScrollPos((CWnd *)p0,1,0,1);
      __ext_CWnd_EnableScrollBarCtrl((CWnd *)p0,3,0);
    }
  }
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_20);
  local_28 = local_20.right - local_20.left;
  __ext_iStack_24 = local_20.bottom - local_20.top;
  *(uint64_t *)(p0 + 0x94) = CONCAT44(__ext_iStack_24,local_28);
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_UpdateBars(p0);
    __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  }
  return;
}
// STUBBED: void __thiscall SetScrollSizes(CScrollView * this, int param_1, tagSIZE param_2, tagSIZE * param_3, tagSIZE * param_4)
// address 180067cd0
void param_4_348(...) { }
// CSize __thiscall SetViewportExt(CDC * this, tagSIZE param_1)
// address 180067eb0
tagSIZE param_1_849(CDC * p0, tagSIZE p1) {
                    /* 0x67eb0  6598   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return p1;
}
// CPoint __thiscall SetViewportOrg(CDC * this, tagPOINT param_1)
// address 180067ee0
tagPOINT param_1_850(CDC * p0, tagPOINT p1) {
                    /* 0x67ee0  6602   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return p1;
}
// CSize __thiscall SetWindowExt(CDC * this, tagSIZE param_1)
// address 180067f10
tagSIZE param_1_851(CDC * p0, tagSIZE p1) {
                    /* 0x67f10  6606   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return p1;
}
// void __thiscall UpdateBars(CScrollView * this)
// address 180067f40
void self_931(CScrollView * p0) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  int64_t __ext_LVar4;
  uint32_t __ext_UVar5;
  uint32_t __ext_UVar6;
  uint8_t __ext_auStackY_b8 [32];
  uint32_t local_88;
  uint32_t __ext_UStack_84;
  int local_80;
  int __ext_iStack_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  tagPOINT local_68;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  SCROLLINFO local_48;
  uint64_t local_28;
  
                    /* 0x67f40  6763   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_b8;
  if (*(int *)(p0 + 0xb0) != 0) {
    return;
  }
  *(uint32_t *)(p0 + 0xb0) = 1;
  __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
  if ((__ext_pCVar3 == (CWnd *)0x0) ||
     (__ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pCVar3 + 0x40),0x368,0,(int64_t)&local_58), (int)__ext_LVar4 == 0)) {
    iVar1 = __ext_GetTrueClientSize(p0,(CSize *)&local_88,(CSize *)&local_78);
    if (iVar1 == 0) {
      __ext_GetClientRect(*(void * *)(p0 + 0x40),(LPRECT)&local_68);
      if ((0 < local_60) && (0 < local_5c)) {
        __ext_CWnd_EnableScrollBarCtrl((CWnd *)p0,3,0);
      }
      goto LAB_180068130;
    }
  }
  else {
    __ext_GetScrollBarSizes(p0,(CSize *)&local_78);
    local_88 = local_50 - local_58;
    __ext_UStack_84 = local_4c - local_54;
  }
  __ext_UVar6 = __ext_UStack_84;
  __ext_UVar5 = local_88;
  __ext_GetScrollBarState(p0,CONCAT44(__ext_UStack_84,local_88),&local_80,&local_70);
  if (local_80 != 0) {
    __ext_UVar6 = __ext_UVar6 - local_74;
  }
  if (__ext_iStack_7c != 0) {
    __ext_UVar5 = __ext_UVar5 - local_78;
  }
  __ext_ScrollToDevicePosition(p0,local_68);
  local_48.nMin = 0;
  local_48.fMask = 3;
  __ext_CWnd_EnableScrollBarCtrl((CWnd *)p0,0,local_80);
  if (local_80 != 0) {
    local_48.nMax = *(int *)(p0 + 0x94) + -1;
    local_48.nPage = __ext_UVar5;
    iVar1 = __ext__SetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__H_Z((void *)p0,0,&local_48,1);
    if (iVar1 == 0) {
      __ext_CWnd_SetScrollRange((CWnd *)p0,0,0,local_70,1);
    }
  }
  __ext_CWnd_EnableScrollBarCtrl((CWnd *)p0,1,__ext_iStack_7c);
  if (__ext_iStack_7c != 0) {
    local_48.nMax = *(int *)(p0 + 0x98) + -1;
    local_48.nPage = __ext_UVar6;
    iVar1 = __ext__SetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__H_Z((void *)p0,1,&local_48,1);
    if (iVar1 == 0) {
      __ext_CWnd_SetScrollRange((CWnd *)p0,1,0,local_6c,1);
    }
  }
LAB_180068130:
  *(uint32_t *)(p0 + 0xb0) = 0;
  return;
}
// uint __cdecl _AfxGetMouseScrollLines(void)
// address 180068168
uint32_t AfxGetMouseScrollLines(void) {
  LSTATUS __ext_LVar1;
  void * hWnd;
  int64_t __ext_LVar2;
  uint8_t __ext_auStackY_168 [32];
  uint32_t local_138 [2];
  void * local_130;
  uint32_t local_128 [4];
  uint16_t local_118 [128];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_168;
  if (__ext__afxGotScrollLines != 0) {
    return __ext_DAT_18014f170;
  }
  __ext__afxGotScrollLines = 1;
  if (__ext_DAT_18014f174 == 0) {
    __ext_DAT_18014f178 = __ext_RegisterWindowMessageW(L"MSH_SCROLL_LINES_MSG");
    if (__ext_DAT_18014f178 == 0) {
      __ext_DAT_18014f174 = 1;
      goto LAB_1800681de;
    }
    __ext_DAT_18014f174 = 2;
  }
  if (((__ext_DAT_18014f174 == 2) &&
      (hWnd = __ext_FindWindowW(L"MouseZ",L"Magellan MSWHEEL"), hWnd != (void *)0x0)) &&
     (__ext_DAT_18014f178 != 0)) {
    __ext_LVar2 = __ext_SendMessageW(hWnd,__ext_DAT_18014f178,0,0);
    __ext_DAT_18014f170 = (uint32_t)__ext_LVar2;
    return (uint32_t)__ext_LVar2;
  }
LAB_1800681de:
  __ext_DAT_18014f170 = 3;
  if (__ext_DAT_180149380 == 0) {
    __ext_LVar1 = __ext_RegOpenKeyExW((void *)0xffffffff80000001,L"Control Panel\\Desktop",0,1,&local_130);
    if (__ext_LVar1 == 0) {
      local_138[0] = 0x100;
      __ext_LVar1 = __ext_RegQueryValueExW(local_130,L"WheelScrollLines",(LPDWORD)0x0,local_128,
                               (LPBYTE)local_118,local_138);
      if (__ext_LVar1 == 0) {
        __ext_DAT_18014f170 = __ext_wcstoul(local_118,(uint16_t **)0x0,10);
      }
      __ext_RegCloseKey(local_130);
    }
  }
  else if (__ext_DAT_18014937c == 0) {
    __ext_SystemParametersInfoW(0x68,0,__mk_addr_of(__ext_DAT_18014f170),0);
  }
  return __ext_DAT_18014f170;
}
// undefined __thiscall CFormView(CFormView * this, uint param_1)
// address 180068350
CFormView * param_1_852(CFormView * p0, uint32_t p1) {
                    /* 0x68350  385   */
  __ext_CScrollView_CScrollView((CScrollView *)p0);
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0xb8) = (uint64_t)(p1 & 0xffff);
  return p0;
}
// undefined __thiscall CFormView(CFormView * this, ushort * param_1)
// address 1800683a0
CFormView * param_1_853(CFormView * p0, uint16_t * p1) {
                    /* 0x683a0  386   */
  __ext_CScrollView_CScrollView((CScrollView *)p0);
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint16_t **)(p0 + 0xb8) = p1;
  return p0;
}
// int __thiscall Create(CFormView * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CCreateContext * param_7)
// address 1800683f0
int param_7_18(CFormView * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CWnd * p5, uint32_t p6, CCreateContext * p7) {
  tagSIZE tVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t __ext_auStackY_e8 [32];
  uint8_t local_98 [48];
  uint32_t local_68;
  uint32_t local_50;
  tagRECT local_48;
  uint64_t local_38;
  
                    /* 0x683f0  2099   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_e8;
  *(CCreateContext **)(p0 + 0xc0) = p7;
  __ext_AfxEndDeferRegisterClass(0x10);
  __ext_AfxEndDeferRegisterClass(0x3c000);
  __ext_memset(local_98,0,0x50);
  uVar3 = 0x50800000;
  if (p3 != 0) {
    uVar3 = p3;
  }
  local_68 = uVar3;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_98);
  if ((iVar2 != 0) &&
     (iVar2 = __ext_CWnd_CreateDlg((CWnd *)p0,*(uint16_t **)(p0 + 0xb8),p5), iVar2 != 0)) {
    *(uint64_t *)(p0 + 0xc0) = 0;
    __ext_CWnd_ModifyStyle((CWnd *)p0,0xc00000,local_68 & 0xc00000,0);
    __ext_CWnd_ModifyStyleEx((CWnd *)p0,0x200,local_50 & 0x200,0);
    __ext_CWnd_SetDlgCtrlID((CWnd *)p0,p6);
    __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_48);
    tVar1.cy = local_48.bottom - local_48.top;
    tVar1.cx = local_48.right - local_48.left;
    __ext_CScrollView_SetScrollSizes
              ((CScrollView *)p0,1,tVar1,__mk_addr_of(__ext_CScrollView_sizeDefault),__mk_addr_of(__ext_CScrollView_sizeDefault));
    iVar2 = __ext_CWnd_ExecuteDlgInit((CWnd *)p0,*(uint16_t **)(p0 + 0xb8));
    if (iVar2 != 0) {
      __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
                ((void *)p0,(void *)0x0,p4->left,p4->top,p4->right - p4->left,
                 p4->bottom - p4->top,0x14);
      if ((uVar3 >> 0x1c & 1) != 0) {
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)p0,1);
      }
      return 1;
    }
  }
  return 0;
}
// __int64 __thiscall HandleInitDialog(CFormView * this, __uint64 param_1, __int64 param_2)
// address 1800685b0
int64_t param_2_939(CFormView * p0, uint64_t p1, int64_t p2) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x685b0  4149   */
  __ext_CWnd_Default((CWnd *)p0);
  __ext_pAVar1 = AfxGetModuleState();
  if ((*(int64_t *)(__ext_pAVar1 + 0x2098) != 0) && (*(int64_t *)(p0 + 0xd0) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(__ext_pAVar1 + 0x2098),p0,*(uint64_t *)(p0 + 0xb8));
  }
  return 0;
}
// void __thiscall OnActivateFrame(CFormView * this, uint param_1, CFrameWnd * param_2)
// address 180068610
void param_2_940(CFormView * p0, uint32_t p1, CFrameWnd * p2) {
                    /* 0x68610  4681   */
  if (p1 == 0) {
    __ext_SaveFocusControl(p0);
  }
  return;
}
// void __thiscall OnActivateView(CFormView * this, int param_1, CView * param_2, CView * param_3)
// address 180068630
void param_3_256(CFormView * p0, int p1, CView * p2, CView * p3) {
  int iVar1;
  
                    /* 0x68630  4688   */
  iVar1 = __ext_SaveFocusControl(p0);
  if ((iVar1 == 0) && (p1 != 0)) {
    iVar1 = __ext_CWnd_IsTopParentActive((CWnd *)p0);
    if (iVar1 != 0) {
      __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
    }
  }
  return;
}
// int __thiscall OnCreate(CFormView * this, tagCREATESTRUCTW * param_1)
// address 180068680
int param_1_854(CFormView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
                    /* 0x68680  4805   */
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0xc0);
  iVar1 = __ext_CView_OnCreate((CView *)p0,p1);
  return iVar1;
}
// void __thiscall OnInitialUpdate(COleDBRecordView * this)
// address 1800686a0
void self_932(COleDBRecordView * p0) {
                    /* 0x686a0  5086  
                       0x686a0  5087   */
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  __ext_CView_OnInitialUpdate((CView *)p0);
  return;
}
// void __thiscall OnSetFocus(CFormView * this, CWnd * param_1)
// address 1800686d0
void param_1_855(CFormView * p0, CWnd * p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x686d0  5401   */
  __ext_BVar1 = __ext_IsWindow(*(void * *)(p0 + 200));
  if (__ext_BVar1 != 0) {
    __ext_BVar1 = __ext_IsChild(*(void * *)(p0 + 0x40),*(void * *)(p0 + 200));
    if (__ext_BVar1 != 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180068717. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      __ext_SetFocus(*(void * *)(p0 + 200));
      return;
    }
  }
  *(uint64_t *)(p0 + 200) = 0;
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// int __thiscall PreTranslateMessage(CFormView * this, tagMSG * param_1)
// address 180068740
int param_1_856(CFormView * p0, tagMSG * p1) {
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  CFormView *__ext_this_00;
  void * __ext_pHVar3;
  
                    /* 0x68740  5703   */
  iVar1 = __ext_CWnd_PreTranslateMessage((CWnd *)p0,p1);
  if (iVar1 == 0) {
    __ext_pCVar2 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
    if ((__ext_pCVar2 != (CFrameWnd *)0x0) && (*(int *)(__ext_pCVar2 + 0x9c) != 0)) {
LAB_1800687bd:
      iVar1 = 0;
      goto LAB_1800687d3;
    }
    __ext_this_00 = p0;
    do {
      __ext_this_00 = (CFormView *)__ext_CWnd_GetParentFrame((CWnd *)__ext_this_00);
      if (__ext_this_00 == (CFormView *)0x0) {
        __ext_pHVar3 = __ext_GetWindow(*(void * *)(p0 + 0x40),5);
        if (__ext_pHVar3 != (void *)0x0) {
          iVar1 = __ext_CWnd_PreTranslateInput((CWnd *)p0,p1);
          return iVar1;
        }
        goto LAB_1800687bd;
      }
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
    } while (iVar1 == 0);
  }
  iVar1 = 1;
LAB_1800687d3:
  return iVar1;
}
// int __thiscall SaveFocusControl(CFormView * this)
// address 1800687f0
int self_933(CFormView * p0) {
  uint8_t __ext_BVar1;
  void * hWnd;
  
                    /* 0x687f0  6079   */
  hWnd = __ext_GetFocus();
  if ((hWnd == (void *)0x0) || (__ext_BVar1 = __ext_IsChild(*(void * *)(p0 + 0x40),hWnd), __ext_BVar1 == 0)) {
    return 0;
  }
  *(void * *)(p0 + 200) = hWnd;
  return 1;
}
// int __thiscall SetOccDialogInfo(CFormView * this, _AFX_OCC_DIALOG_INFO * param_1)
// address 180068850
int param_1_857(CFormView * p0, uint8_t * p1) {
                    /* 0x68850  6439   */
  *(uint8_t **)(p0 + 0xd0) = p1;
  return 1;
}
// undefined __thiscall CEditView(CEditView * this)
// address 180068870
CEditView * self_934(CEditView * p0) {
                    /* 0x68870  358   */
  __ext_CCtrlView_CCtrlView((CCtrlView *)p0,(uint16_t *)L"EDIT",0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xb0) = __ext_CUIntArray_vftable;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint32_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0x98) = 0x20;
  return p0;
}
// void __thiscall ~CEditView(CEditView * this)
// address 180068900
void self_935(CEditView * p0) {
                    /* 0x68900  868   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 0xa0));
  __ext_CUIntArray_CUIntArray((CUIntArray *)(p0 + 0xb0));
  __ext_CString_CString((CString *)(p0 + 0x88));
  __ext_CView_CView((CView *)p0);
  return;
}
// ulong * __thiscall operator[](CDWordArray * this, __int64 param_1)
// address 180068960
uint32_t * param_1_858(CDWordArray * p0, int64_t p1) {
                    /* 0x68960  1218  
                       0x68960  1230   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint32_t *)(*(int64_t *)(p0 + 8) + p1 * 4);
}
// void * __thiscall `scalar_deleting_destructor'(CEditView * this, uint param_1)
// address 180068970
void * param_1_859(CEditView * p0, uint32_t p1) {
  ~CEditView(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_EDIT_STATE * this, uint param_1)
// address 1800689b0
void * param_1_860(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_EDIT_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// __int64 __thiscall Add(CUIntArray * this, uint param_1)
// address 180068a00
int64_t param_1_861(CUIntArray * p0, uint32_t p1) {
  int64_t __ext__Var1;
  
                    /* 0x68a00  1322  
                       0x68a00  1326   */
  __ext__Var1 = *(int64_t *)(p0 + 0x10);
  __ext_CDWordArray_SetAtGrow((CDWordArray *)p0,__ext__Var1,p1);
  return __ext__Var1;
}
// void __thiscall CalcWindowRect(CEditView * this, tagRECT * param_1, uint param_2)
// address 180068a30
void param_2_941(CEditView * p0, tagRECT * p1, uint32_t p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x68a30  1732   */
  if (p2 == 0) {
    uVar1 = __ext_CWnd_GetExStyle((CWnd *)p0);
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    __ext_AdjustWindowRectEx(p1,uVar2 | 0x800000,0,uVar1 & 0xfffffdff);
  }
  else {
    uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((uVar1 >> 0x15 & 1) != 0) {
      p1->right = p1->right + __ext__afxData + -1;
    }
    if ((uVar1 >> 0x14 & 1) != 0) {
      p1->bottom = p1->bottom + __ext_DAT_180149304 + -1;
    }
  }
  return;
}
// int __thiscall CanUndo(CRichEditCtrl * this)
// address 180068ac0
int self_936(CRichEditCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x68ac0  1766  
                       0x68ac0  1767   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180068acf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc6,0,0);
  return (int)__ext_LVar1;
}
// void __thiscall OnEditClear(CRichEditView * this)
// address 180068af0
void self_937(CRichEditView * p0) {
                    /* 0x68af0  1956  
                       0x68af0  1959  
                       0x68af0  4908  
                       0x68af0  4909   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180068aff. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x303,0,0);
  return;
}
// void __thiscall OnEditCopy(CRichEditView * this)
// address 180068b20
void self_938(CRichEditView * p0) {
                    /* 0x68b20  2068  
                       0x68b20  2072  
                       0x68b20  4911  
                       0x68b20  4912   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180068b2f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x301,0,0);
  return;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180068b50
CNoTrackObject * CProcessLocal_CreateObject_9(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x38);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_EDIT_STATE_vftable;
    *(uint8_t **)(__ext_pCVar1 + 0x18) = __ext__afxPchNil;
    *(uint8_t **)(__ext_pCVar1 + 0x20) = __ext__afxPchNil;
    *(uint32_t *)(__ext_pCVar1 + 0x2c) = 1;
  }
  return __ext_pCVar1;
}
// CObject * __cdecl CreateObject(void)
// address 180068bb0
CObject * CEditView_CreateObject(void) {
  CEditView *self;
  CObject *__ext_pCVar1;
  
                    /* 0x68bb0  2219   */
  self = __ext_operator_new(0xe8);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CEditView *)0x0) {
    __ext_pCVar1 = (CObject *)CEditView(self);
  }
  return __ext_pCVar1;
}
// void __thiscall OnEditCut(CRichEditView * this)
// address 180068c00
void self_939(CRichEditView * p0) {
                    /* 0x68c00  2280  
                       0x68c00  2281  
                       0x68c00  4913  
                       0x68c00  4914   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180068c0f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x300,0,0);
  return;
}
// void __thiscall DeleteContents(CEditView * this)
// address 180068c30
void self_940(CEditView * p0) {
                    /* 0x68c30  2415   */
  __ext__SetWindowTextW_CWnd__QEAAXPEBG_Z((void *)p0,(uint16_t *)0x0);
  return;
}
// uint * __thiscall ElementAt(CUIntArray * this, __int64 param_1)
// address 180068c40
uint32_t * param_1_862(CUIntArray * p0, int64_t p1) {
                    /* 0x68c40  2624  
                       0x68c40  2626   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint32_t *)(*(int64_t *)(p0 + 8) + p1 * 4);
}
// int __thiscall FindNext(CFindReplaceDialog * this)
// address 180068c70
int self_941(CFindReplaceDialog * p0) {
                    /* 0x68c70  2797   */
  return *(uint32_t *)(p0 + 0xd8) >> 3 & 1;
}
// STUBBED: int __thiscall FindTextW(CEditView * this, ushort * param_1, int param_2, int param_3)
// address 180068c90
int param_3_257(...) { return {}; }
// uint __thiscall GetBufferLength(CEditView * this)
// address 180068ef0
uint32_t self_942(CEditView * p0) {
  uint32_t uVar1;
  HLOCAL __ext_pvVar2;
  void * __ext_pvVar3;
  int64_t lVar4;
  
                    /* 0x68ef0  2976   */
  __ext_pvVar2 = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
  __ext_pvVar3 = __ext_LocalLock(__ext_pvVar2);
  uVar1 = 0;
  if (__ext_pvVar3 != (void *)0x0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)((int64_t)__ext_pvVar3 + lVar4 * 2) != 0);
    __ext_pvVar2 = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
    __ext_LocalUnlock(__ext_pvVar2);
    uVar1 = (uint32_t)lVar4;
  }
  return uVar1;
}
// int __thiscall GetCharWidthW(CDC * this, uint param_1, uint param_2, int * param_3)
// address 180068f80
int param_3_258(CDC * p0, uint32_t p1, uint32_t p2, int * p3) {
  uint8_t __ext_BVar1;
  
                    /* 0x68f80  2998   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180068f84. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::GetCharWidthW(*(void * *)(p0 + 0x10),p1,p2,p3);
  return __ext_BVar1;
}
// CString __thiscall GetFindString(CFindReplaceDialog * this)
// address 180068fa0
void self_943(CFindReplaceDialog * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x68fa0  3275   */
  __ext_CString_CString(__ext_in_RDX,*(uint16_t **)(p0 + 0xe0));
  return;
}
// void * __thiscall GetHandle(CEdit * this)
// address 180068fd0
void * self_944(CEdit * p0) {
  void *__ext_pvVar1;
  
                    /* 0x68fd0  3311   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180068fdf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pvVar1 = (void *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
  return __ext_pvVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CEditView * this)
// address 180069000
AFX_MSGMAP * self_945(CEditView * p0) {
                    /* 0x69000  3496   */
  return __mk_addr_of(__ext_messageMap);
}
// CFont * __thiscall GetPrinterFont(CEditView * this)
// address 180069010
CFont * self_946(CEditView * p0) {
  CGdiObject *__ext_pCVar1;
  
                    /* 0x69010  3676   */
  __ext_pCVar1 = __ext_CGdiObject_FromHandle(*(void **)(p0 + 0xd8));
  return (CFont *)__ext_pCVar1;
}
// CString __thiscall GetReplaceString(CFindReplaceDialog * this)
// address 180069030
void self_947(CFindReplaceDialog * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x69030  3724   */
  __ext_CString_CString(__ext_in_RDX,*(uint16_t **)(p0 + 0xe8));
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CEditView * this)
// address 180069060
CRuntimeClass * self_948(CEditView * p0) {
                    /* 0x69060  3775   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCEditView);
}
// void __thiscall GetSel(CEdit * this, int * param_1, int * param_2)
// address 180069070
void param_2_944(CEdit * p0, int * p1, int * p2) {
                    /* 0x69070  3951   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006907f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb0,(uint64_t)p1,(int64_t)p2);
  return;
}
// void __thiscall GetSelectedText(CEditView * this, CString * param_1)
// address 1800690a0
void param_1_863(CEditView * p0, CString * p1) {
  uint32_t uVar1;
  HLOCAL __ext_pvVar2;
  uint16_t *__ext_puVar3;
  uint16_t *__ext__Dst;
  int64_t lVar4;
  uint32_t local_res8 [2];
  uint32_t local_res18 [2];
  
                    /* 0x690a0  3957   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb0,(uint64_t)local_res8,(int64_t)local_res18);
  __ext_pvVar2 = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
  __ext_puVar3 = __ext_LocalLock(__ext_pvVar2);
  lVar4 = (int64_t)(int)local_res8[0];
  uVar1 = __ext__AfxEndOfLine(__ext_puVar3,local_res18[0],local_res8[0]);
  uVar1 = uVar1 - (int)lVar4;
  __ext__Dst = __ext_CString_GetBuffer(p1,uVar1);
  __ext_memcpy(__ext__Dst,__ext_puVar3 + lVar4,(uint64_t)uVar1 * 2);
  __ext_CString_ReleaseBuffer(p1,uVar1);
  __ext_pvVar2 = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
  __ext_LocalUnlock(__ext_pvVar2);
  return;
}
// CSize __thiscall GetTabbedTextExtentW(CDC * this, ushort * param_1, int param_2, int param_3, int * param_4)
// address 180069190
uint16_t * param_4_349(CDC * p0, uint16_t * p1, int p2, int p3, int * p4) {
  uint32_t __ext_DVar1;
  uint32_t __ext_in_register_00000084;
  int32_t *__ext_in_stack_00000030;
  
                    /* 0x69190  4019   */
  __ext_DVar1 = ::GetTabbedTextExtentW
                    (*(void * *)(p0 + 0x10),(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),p3,
                     (int)p4,__ext_in_stack_00000030);
  *(int *)(p1 + 2) = (int)(short)(__ext_DVar1 >> 0x10);
  *(int *)p1 = (int)(short)__ext_DVar1;
  return p1;
}
// int __thiscall InitializeReplace(CEditView * this)
// address 1800691e0
int self_949(CEditView * p0) {
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  uint16_t *__ext_puVar3;
  int local_res10 [2];
  int local_res18 [4];
  
                    /* 0x691e0  4210   */
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb0,(uint64_t)local_res18,(int64_t)local_res10);
  __ext_puVar3 = *(uint16_t **)(__ext_pCVar2 + 0x18);
  iVar1 = *(int *)(__ext_pCVar2 + 0x28);
  if (local_res18[0] != local_res10[0]) {
    iVar1 = __ext_SameAsSelected(p0,__ext_puVar3,iVar1);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = *(int *)(__ext_pCVar2 + 0x28);
    __ext_puVar3 = *(uint16_t **)(__ext_pCVar2 + 0x18);
  }
  iVar1 = __ext_FindTextW(p0,__ext_puVar3,*(int *)(__ext_pCVar2 + 0x2c),iVar1);
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_pCVar2 + 0x18));
  }
  return 0;
}
// int __thiscall IsTerminating(CFindReplaceDialog * this)
// address 1800692a0
int self_950(CFindReplaceDialog * p0) {
                    /* 0x692a0  4413   */
  return *(uint32_t *)(p0 + 0xd8) >> 6 & 1;
}
// void __thiscall LimitText(CEdit * this, int param_1)
// address 1800692c0
void param_1_864(CEdit * p0, int p1) {
                    /* 0x692c0  4437   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800692cf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc5,(int64_t)p1,0);
  return;
}
// ushort * __thiscall LockBuffer(CEditView * this)
// address 1800692f0
uint16_t * self_951(CEditView * p0) {
  HLOCAL __ext_hMem;
  uint16_t *__ext_puVar1;
  
                    /* 0x692f0  4484   */
  __ext_hMem = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180069316. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_puVar1 = __ext_LocalLock(__ext_hMem);
  return __ext_puVar1;
}
// int __thiscall MatchCase(CFindReplaceDialog * this)
// address 180069330
int self_952(CFindReplaceDialog * p0) {
                    /* 0x69330  4532   */
  return *(uint32_t *)(p0 + 0xd8) >> 2 & 1;
}
// void __thiscall OnBeginPrinting(CEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 180069350
void param_2_945(CEditView * p0, CDC * p1, CPrintInfo * p2) {
  int iVar1;
  int iVar2;
  CFont *__ext_pCVar3;
  HGDIOBJ h;
  void * hdc;
  void * __ext_pHVar4;
  uint8_t __ext_auStackY_118 [32];
  LOGFONTW local_e8;
  uint8_t local_88 [28];
  uint16_t local_6c [34];
  uint64_t local_28;
  
                    /* 0x69350  4710   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_118;
  __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0xb0),*(int64_t *)(p0 + 0xc0),0);
  if (*(int64_t *)(p0 + 0xd8) == 0) {
    __ext_pCVar3 = __ext_CWnd_GetFont((CWnd *)p0);
    if (__ext_pCVar3 != (CFont *)0x0) {
      __ext_GetObjectW(*(void * *)(__ext_pCVar3 + 8),0x5c,&local_e8);
      h = __ext_GetStockObject(0xd);
      __ext_GetObjectW(h,0x5c,local_88);
      iVar1 = __ext_CompareStringW(0x409,1,local_e8.lfFaceName,-1,local_6c,-1);
      if (iVar1 != 2) {
        hdc = __ext_GetDC((void *)0x0);
        iVar1 = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x5a);
        iVar2 = __ext_GetDeviceCaps(hdc,0x5a);
        local_e8.lfHeight = __ext_MulDiv(local_e8.lfHeight,iVar1,iVar2);
        iVar1 = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x58);
        iVar2 = __ext_GetDeviceCaps(hdc,0x58);
        local_e8.lfWidth = __ext_MulDiv(local_e8.lfWidth,iVar1,iVar2);
        __ext_ReleaseDC((void *)0x0,hdc);
        __ext_pHVar4 = __ext_CreateFontIndirectW(&local_e8);
        *(void * *)(p0 + 0xe0) = __ext_pHVar4;
        *(void * *)(p0 + 0xd8) = __ext_pHVar4;
      }
    }
  }
  return;
}
// int __thiscall OnCreate(CEditView * this, tagCREATESTRUCTW * param_1)
// address 180069520
int param_1_865(CEditView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  HGDIOBJ h;
  uint8_t __ext_auStack_f8 [32];
  tagLOGFONTW local_d8;
  int32_t local_78 [4];
  int32_t local_68;
  uint64_t local_18;
  
                    /* 0x69520  4804   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_f8;
  iVar1 = __ext_CView_OnCreate((CView *)p0,p1);
  if (iVar1 == 0) {
    __ext_AfxLockGlobals(6);
    if (__ext__afxUnicodeFont == (uint8_t *)0x0) {
      h = __ext_GetStockObject(0xd);
      __ext_GetObjectW(h,0x5c,local_78);
      __ext_memset(&local_d8,0,0x5c);
      local_d8.lfHeight = local_78[0];
      local_d8.lfWeight = local_68;
      local_d8.lfCharSet = '\x01';
      __ext_wcscpy_s(local_d8.lfFaceName,0x20,L"Lucida Sans Unicode");
      __ext_AfxCustomLogFont(0xf232,&local_d8);
      __ext__afxUnicodeFont = __ext_CreateFontIndirectW(&local_d8);
    }
    __ext_AfxUnlockGlobals(6);
    if (__ext__afxUnicodeFont != (uint8_t *)0x0) {
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x30,(uint64_t)__ext__afxUnicodeFont,0);
    }
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc5,0xfffff,0);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xcb,1,(int64_t)(p0 + 0x98));
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
// void __thiscall OnDestroy(CEditView * this)
// address 1800696a0
void self_953(CEditView * p0) {
  CNoTrackObject *__ext_pCVar1;
  
                    /* 0x696a0  4848   */
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint64_t *)(__ext_pCVar1 + 8) = 0;
  __ext_CView_OnDestroy((CView *)p0);
  return;
}
// int __thiscall OnEditChange(CEditView * this)
// address 1800696e0
int self_954(CEditView * p0) {
                    /* 0x696e0  4905   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x80),1);
  return 0;
}
// void __thiscall OnEditFind(CEditView * this)
// address 180069710
void self_955(CEditView * p0) {
                    /* 0x69710  4915   */
  __ext_OnEditFindReplace(p0,1);
  return;
}
// void __thiscall OnEditFindReplace(CEditView * this, int param_1)
// address 180069720
void param_1_866(CEditView * p0, int p1) {
  uint16_t *__ext_puVar1;
  uint32_t uVar2;
  int iVar3;
  CNoTrackObject *__ext_pCVar4;
  void * __ext_pHVar5;
  CFindReplaceDialog *__ext_pCVar6;
  uint32_t uVar7;
  uint16_t *local_res18;
  uint16_t *local_res20;
  
                    /* 0x69720  4917   */
  __ext_pCVar4 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar4 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(__ext_pCVar4 + 8) != 0) {
    __ext_pHVar5 = *(void * *)(*(int64_t *)(__ext_pCVar4 + 8) + 0x40);
    if (*(int *)(__ext_pCVar4 + 0x10) == p1) {
      __ext_pHVar5 = __ext_SetActiveWindow(__ext_pHVar5);
      __ext_CWnd_FromHandle(__ext_pHVar5);
      __ext__ShowWindow_CWnd__QEAAHH_Z(*(void * *)(__ext_pCVar4 + 8),5);
      return;
    }
    __ext_SendMessageW(__ext_pHVar5,0x10,0,0);
  }
  local_res18 = (uint16_t *)__ext__afxPchNil;
  __ext_GetSelectedText(p0,(CString *)&local_res18);
  if (*(int *)(local_res18 + -4) == 0) {
    __ext_CString_operator=((CString *)&local_res18,(CString *)(__ext_pCVar4 + 0x18));
  }
  __ext_puVar1 = local_res18;
  __ext_CString_CString((CString *)&local_res20,(CString *)(__ext_pCVar4 + 0x20));
  __ext_pCVar6 = __ext_operator_new(0x310);
  if (__ext_pCVar6 == (CFindReplaceDialog *)0x0) {
    __ext_pCVar6 = (CFindReplaceDialog *)0x0;
  }
  else {
    __ext_pCVar6 = (CFindReplaceDialog *)__ext_CFindReplaceDialog_CFindReplaceDialog(__ext_pCVar6);
  }
  *(CFindReplaceDialog **)(__ext_pCVar4 + 8) = __ext_pCVar6;
  uVar7 = (*(int *)(__ext_pCVar4 + 0x2c) != 0) + 0x10000;
  uVar2 = uVar7 | 4;
  if (*(int *)(__ext_pCVar4 + 0x28) == 0) {
    uVar2 = uVar7;
  }
  iVar3 = __ext_CFindReplaceDialog_Create(__ext_pCVar6,p1,__ext_puVar1,local_res20,uVar2,(CWnd *)p0);
  if (iVar3 == 0) {
    *(uint64_t *)(__ext_pCVar4 + 8) = 0;
  }
  else {
    __ext_pHVar5 = __ext_SetActiveWindow(*(void * *)(*(int64_t *)(__ext_pCVar4 + 8) + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar5);
    __ext__ShowWindow_CWnd__QEAAHH_Z(*(void * *)(__ext_pCVar4 + 8),5);
    *(int *)(__ext_pCVar4 + 0x10) = p1;
  }
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_CString((CString *)&local_res18);
  return;
}
// void __thiscall Paste(CEdit * this)
// address 1800698e0
void self_956(CEdit * p0) {
                    /* 0x698e0  4920  
                       0x698e0  5641  
                       0x698e0  5642   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800698ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x302,0,0);
  return;
}
// void __thiscall OnEditRepeat(CEditView * this)
// address 180069910
void self_957(CEditView * p0) {
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  
                    /* 0x69910  4929   */
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = __ext_FindTextW(p0,*(uint16_t **)(__ext_pCVar2 + 0x18),*(int *)(__ext_pCVar2 + 0x2c),*(int *)(__ext_pCVar2 + 0x28)
                   );
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(__ext_pCVar2 + 0x18));
  }
  return;
}
// void __thiscall OnEditReplace(CEditView * this)
// address 180069980
void self_958(CEditView * p0) {
                    /* 0x69980  4931   */
  __ext_OnEditFindReplace(p0,0);
  return;
}
// void __thiscall OnEditSelectAll(CEditView * this)
// address 180069990
void self_959(CEditView * p0) {
                    /* 0x69990  4933   */
  __ext_CEdit_SetSel((CEdit *)p0,0,-1,0);
  return;
}
// int __thiscall Undo(CRichEditCtrl * this)
// address 1800699b0
int self_960(CRichEditCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x699b0  4935  
                       0x699b0  6722  
                       0x699b0  6723   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800699bf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),199,0,0);
  return (int)__ext_LVar1;
}
// void __thiscall OnEndPrinting(CEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800699e0
void param_2_949(CEditView * p0, CDC * p1, CPrintInfo * p2) {
  void *__ext_pvVar1;
  
                    /* 0x699e0  4943   */
  __ext_CDWordArray_SetSize((CDWordArray *)(p0 + 0xb0),0,-1);
  __ext_pvVar1 = *(void **)(p0 + 0xe0);
  if ((__ext_pvVar1 != (void *)0x0) && (*(void **)(p0 + 0xd8) == __ext_pvVar1)) {
    __ext_AfxDeleteObject((void **)(p0 + 0xe0));
    *(uint64_t *)(p0 + 0xd8) = 0;
  }
  return;
}
// void __thiscall OnFindNext(CEditView * this, ushort * param_1, int param_2, int param_3)
// address 180069a30
void param_3_259(CEditView * p0, uint16_t * p1, int p2, int p3) {
  CString *__ext_this_00;
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  
                    /* 0x69a30  4990   */
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_this_00 = (CString *)(__ext_pCVar2 + 0x18);
  __ext_CString_operator=(__ext_this_00,p1);
  *(int *)(__ext_pCVar2 + 0x28) = p3;
  *(int *)(__ext_pCVar2 + 0x2c) = p2;
  iVar1 = __ext_FindTextW(p0,*(uint16_t **)__ext_this_00,p2,p3);
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)__ext_this_00);
  }
  return;
}
// __int64 __thiscall OnFindReplaceCmd(CEditView * this, __uint64 param_1, __int64 param_2)
// address 180069ae0
int64_t param_2_950(CEditView * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  CNoTrackObject *__ext_pCVar2;
  CString *__ext_this_00;
  uint64_t local_res20;
  uint64_t local_18;
  uint64_t local_10;
  
                    /* 0x69ae0  4992   */
  local_10 = 0xfffffffffffffffe;
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar1 = *(uint32_t *)(p2 + 0x18);
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x20) == 0) {
          return 0;
        }
        __ext_CString_CString((CString *)&local_18,*(uint16_t **)(p2 + 0x28));
        __ext_CString_CString((CString *)&local_res20,*(uint16_t **)(p2 + 0x20));
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,local_res20,local_18,*(uint32_t *)(p2 + 0x18) >> 2 & 1);
        __ext_CString_CString((CString *)&local_res20);
      }
      else {
        __ext_CString_CString((CString *)&local_18,*(uint16_t **)(p2 + 0x28));
        __ext_CString_CString((CString *)&local_res20,*(uint16_t **)(p2 + 0x20));
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,local_res20,*(uint32_t *)(p2 + 0x18) & 1,*(uint32_t *)(p2 + 0x18) >> 2 & 1
                   ,local_18);
        __ext_CString_CString((CString *)&local_res20);
      }
      __ext_this_00 = (CString *)&local_18;
    }
    else {
      __ext_CString_CString((CString *)&local_res20,*(uint16_t **)(p2 + 0x20));
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p0,local_res20,*(uint32_t *)(p2 + 0x18) & 1,*(uint32_t *)(p2 + 0x18) >> 2 & 1);
      __ext_this_00 = (CString *)&local_res20;
    }
    __ext_CString_CString(__ext_this_00);
  }
  else {
    *(uint64_t *)(__ext_pCVar2 + 8) = 0;
  }
  return 0;
}
// void __thiscall OnPrepareDC(CEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 180069c90
void param_2_956(CEditView * p0, CDC * p1, CPrintInfo * p2) {
  int iVar1;
  
                    /* 0x69c90  5281   */
  if (*(uint32_t *)(p0 + 0xc0) < *(uint32_t *)(p2 + 0x18)) {
    iVar1 = __ext_PaginateTo(p0,p1,p2);
    if (iVar1 == 0) {
      *(uint32_t *)(p2 + 0x14) = 0;
    }
  }
  return;
}
// int __thiscall OnPreparePrinting(CEditView * this, CPrintInfo * param_1)
// address 180069cc0
int param_1_867(CEditView * p0, CPrintInfo * p1) {
  int64_t lVar1;
  CWinApp *__ext_this_00;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int64_t __ext__Var4;
  uint8_t *__ext_pHVar5;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  
  lVar1 = *(int64_t *)(*(int64_t *)p1 + 0xc0);
  if (*(uint16_t *)(lVar1 + 0x32) < *(uint16_t *)(lVar1 + 0x30)) {
    *(uint16_t *)(lVar1 + 0x32) = *(uint16_t *)(lVar1 + 0x30);
  }
  __ext_pAVar3 = AfxGetModuleState();
  __ext_this_00 = *(CWinApp **)(__ext_pAVar3 + 8);
  if (((*(int *)(p1 + 0xc) == 0) && (*(int *)(p1 + 0x10) == 0)) &&
     ((*(int *)(p1 + 8) == 0 || (((uint8_t)p1[0x44] & 2) != 0)))) {
    *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2c) =
         *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x30);
    *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2e) =
         *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x32);
    __ext__Var4 = __ext_CWinApp_DoPrintDialog(__ext_this_00,*(CPrintDialog **)p1);
    if (__ext__Var4 != 1) {
      return 0;
    }
  }
  else {
    if ((*(tagPDW **)(*(int64_t *)p1 + 0xc0))->hDC == (void *)0x0) {
      iVar2 = __ext_CWinApp_GetPrinterDeviceDefaults(__ext_this_00,*(tagPDW **)(*(int64_t *)p1 + 0xc0));
      if ((iVar2 == 0) &&
         (((*(int *)(p1 + 8) == 0 || (((uint8_t)p1[0x44] & 1) != 0)) &&
          (__ext__Var4 = __ext_CWinApp_DoPrintDialog(__ext_this_00,*(CPrintDialog **)p1), __ext__Var4 != 1)))) {
        return 0;
      }
      if ((*(int64_t *)(*(int64_t *)(*(CPrintDialog **)p1 + 0xc0) + 0x20) == 0) &&
         (__ext_pHVar5 = __ext_CPrintDialog_CreatePrinterDC(*(CPrintDialog **)p1), __ext_pHVar5 == (uint8_t *)0x0)
         ) {
        return 0;
      }
    }
    *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2c) =
         *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x30);
    *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2e) =
         *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x32);
  }
  if (*(int64_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x20) == 0) {
    return 0;
  }
  *(uint32_t *)(p1 + 0x1c) = *(uint32_t *)(__ext_this_00 + 0x154);
  __ext__LoadStringW_CString__QEAAHI_Z((void *)(p1 + 0x20),0xf044,__ext_in_R8,__ext_in_R9D);
  return 1;
}
// void __thiscall OnPrint(CEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 180069cd0
void param_2_957(CEditView * p0, CDC * p1, CPrintInfo * p2) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  CGdiObject *__ext_pCVar4;
  int64_t lVar5;
  uint32_t *__ext_puVar6;
  
                    /* 0x69cd0  5294   */
  lVar5 = 0;
  if (*(void **)(p0 + 0xd8) != (void *)0x0) {
    __ext_pCVar4 = __ext_CGdiObject_FromHandle(*(void **)(p0 + 0xd8));
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pCVar4);
  }
  __ext_CDC_SetBkMode(p1,1);
  iVar1 = *(int *)(p2 + 0x18);
  __ext_puVar6 = __ext_CUIntArray_ElementAt((CUIntArray *)(p0 + 0xb0),(uint64_t)(iVar1 - 1));
  uVar3 = *__ext_puVar6;
  uVar2 = __ext_GetBufferLength(p0);
  uVar3 = __ext_PrintInsideRect(p0,p1,(tagRECT *)(p2 + 0x30),uVar3,uVar2);
  if (lVar5 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,lVar5);
  }
  if (iVar1 == *(int *)(p0 + 0xc0)) {
    uVar2 = __ext_GetBufferLength(p0);
    if (uVar3 < uVar2) {
      __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0xb0),*(int64_t *)(p0 + 0xc0),uVar3);
    }
  }
  return;
}
// void __thiscall OnReplaceAll(CEditView * this, ushort * param_1, ushort * param_2, int param_3)
// address 180069dd0
void param_3_260(CEditView * p0, uint16_t * p1, uint16_t * p2, int p3) {
  CString *__ext_this_00;
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  
                    /* 0x69dd0  5342   */
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_this_00 = (CString *)(__ext_pCVar2 + 0x18);
  __ext_CString_operator=(__ext_this_00,p1);
  __ext_CString_operator=((CString *)(__ext_pCVar2 + 0x20),p2);
  *(int *)(__ext_pCVar2 + 0x28) = p3;
  *(uint32_t *)(__ext_pCVar2 + 0x2c) = 1;
  iVar1 = __ext_InitializeReplace(p0);
  if (iVar1 != 0) goto LAB_180069e5a;
  iVar1 = __ext_SameAsSelected(p0,*(uint16_t **)__ext_this_00,*(int *)(__ext_pCVar2 + 0x28));
  while (iVar1 != 0) {
LAB_180069e5a:
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc2,0,*(int64_t *)(__ext_pCVar2 + 0x20));
    iVar1 = __ext_FindTextW(p0,*(uint16_t **)__ext_this_00,1,p3);
  }
  return;
}
// void __thiscall OnReplaceSel(CEditView * this, ushort * param_1, int param_2, int param_3, ushort * param_4)
// address 180069eb0
void param_4_350(CEditView * p0, uint16_t * p1, int p2, int p3, uint16_t * p4) {
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  
                    /* 0x69eb0  5344   */
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CString_operator=((CString *)(__ext_pCVar2 + 0x18),p1);
  __ext_CString_operator=((CString *)(__ext_pCVar2 + 0x20),p4);
  *(int *)(__ext_pCVar2 + 0x28) = p3;
  *(int *)(__ext_pCVar2 + 0x2c) = p2;
  iVar1 = __ext_InitializeReplace(p0);
  if (iVar1 != 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc2,0,*(int64_t *)(__ext_pCVar2 + 0x20));
    __ext_FindTextW(p0,*(uint16_t **)(__ext_pCVar2 + 0x18),p2,p3);
  }
  return;
}
// __int64 __thiscall OnSetFont(CEditView * this, __uint64 param_1, __int64 param_2)
// address 180069f70
int64_t param_2_958(CEditView * p0, uint64_t p1, int64_t p2) {
                    /* 0x69f70  5407   */
  __ext_CWnd_Default((CWnd *)p0);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xcb,1,(int64_t)(p0 + 0x98));
  return 0;
}
// void __thiscall OnTextNotFound(CEditView * this, ushort * param_1)
// address 180069fb0
void param_1_868(CEditView * p0, uint16_t * p1) {
                    /* 0x69fb0  5476   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180069fb2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_MessageBeep(0);
  return;
}
// void __thiscall OnUpdateEditUndo(CRichEditView * this, CCmdUI * param_1)
// address 180069fd0
void param_1_869(CRichEditView * p0, CCmdUI * p1) {
  uint64_t uVar1;
  
                    /* 0x69fd0  5516  
                       0x69fd0  5517   */
  uVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc6,0,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar1 & 0xffffffff);
  return;
}
// void __thiscall OnUpdateNeedClip(CEditView * this, CCmdUI * param_1)
// address 18006a020
void param_1_870(CEditView * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  uint8_t __ext_BVar2;
  
                    /* 0x6a020  5532   */
  __ext_puVar1 = *(uint64_t **)p1;
  __ext_BVar2 = __ext_IsClipboardFormatAvailable(1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,__ext_BVar2);
  return;
}
// void __thiscall OnUpdateNeedFind(CEditView * this, CCmdUI * param_1)
// address 18006a060
void param_1_871(CEditView * p0, CCmdUI * p1) {
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  uint64_t uVar3;
  
                    /* 0x6a060  5534   */
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxEditState),
                      CProcessLocal_CreateObject);
  uVar3 = 0;
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = __ext_CWnd_GetWindowTextLengthW((CWnd *)p0);
  if ((iVar1 != 0) && (*(int *)(*(int64_t *)(__ext_pCVar2 + 0x18) + -8) != 0)) {
    uVar3 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar3);
  return;
}
// void __thiscall OnUpdateNeedSel(CEditView * this, CCmdUI * param_1)
// address 18006a0f0
void param_1_872(CEditView * p0, CCmdUI * p1) {
  int local_res8 [2];
  int local_res10 [6];
  
                    /* 0x6a0f0  5536   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb0,(uint64_t)local_res10,(int64_t)local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10[0] != local_res8[0]);
  return;
}
// void __thiscall OnUpdateNeedText(CEditView * this, CCmdUI * param_1)
// address 18006a150
void param_1_873(CEditView * p0, CCmdUI * p1) {
  int iVar1;
  
                    /* 0x6a150  5538   */
  iVar1 = __ext_CWnd_GetWindowTextLengthW((CWnd *)p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,iVar1 != 0);
  return;
}
// STUBBED: int __thiscall PaginateTo(CEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 18006a180
int param_2_959(...) { return {}; }
// int __thiscall PreCreateWindow(CEditView * this, tagCREATESTRUCTW * param_1)
// address 18006a2f0
int param_1_874(CEditView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
                    /* 0x6a2f0  5673   */
  *(uint32_t *)(p0 + 0x90) = 0x50b001c4;
  iVar1 = __ext_CCtrlView_PreCreateWindow((CCtrlView *)p0,p1);
  return iVar1;
}
// STUBBED: uint __thiscall PrintInsideRect(CEditView * this, CDC * param_1, tagRECT * param_2, uint param_3, uint param_4)
// address 18006a310
uint32_t param_4_351(...) { return {}; }
// void __thiscall ReadFromArchive(CEditView * this, CArchive * param_1, uint param_2)
// address 18006a760
void param_2_960(CEditView * p0, CArchive * p1, uint32_t p2) {
  uint32_t uVar1;
  HLOCAL __ext_hMem;
  void * __ext_pvVar2;
  HLOCAL __ext_hMem_00;
  
                    /* 0x6a760  5816   */
  uVar1 = p2 + 1;
  if ((uVar1 <= p2) || (0x7ffffffe < uVar1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_hMem = __ext_LocalAlloc(2,(uint64_t)uVar1 * 2);
  if (__ext_hMem == (HLOCAL)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext_pvVar2 = __ext_LocalLock(__ext_hMem);
  uVar1 = __ext_CArchive_Read(p1,__ext_pvVar2,p2 * 2);
  if ((uint64_t)uVar1 != (uint64_t)p2 * 2) {
    __ext_LocalUnlock(__ext_hMem);
    __ext_LocalFree(__ext_hMem);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowArchiveException(3,(uint16_t *)0x0);
  }
  *(uint16_t *)((uint64_t)p2 * 2 + (int64_t)__ext_pvVar2) = 0;
  __ext_LocalUnlock(__ext_hMem);
  __ext_hMem_00 = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
  __ext_LocalFree(__ext_hMem_00);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xbc,(uint64_t)__ext_hMem,0);
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  return;
}
// void __thiscall RemoveAll(CUIntArray * this)
// address 18006a900
void self_961(CUIntArray * p0) {
                    /* 0x6a900  5913  
                       0x6a900  5929   */
  __ext_CDWordArray_SetSize((CDWordArray *)p0,0,-1);
  return;
}
// int __thiscall ReplaceAll(CFindReplaceDialog * this)
// address 18006a920
int self_962(CFindReplaceDialog * p0) {
                    /* 0x6a920  5981   */
  return *(uint32_t *)(p0 + 0xd8) >> 5 & 1;
}
// int __thiscall ReplaceCurrent(CFindReplaceDialog * this)
// address 18006a940
int self_963(CFindReplaceDialog * p0) {
                    /* 0x6a940  5983   */
  return *(uint32_t *)(p0 + 0xd8) >> 4 & 1;
}
// void __thiscall ReplaceSel(CEdit * this, ushort * param_1, int param_2)
// address 18006a960
void param_2_962(CEdit * p0, uint16_t * p1, int p2) {
                    /* 0x6a960  5984  
                       0x6a960  5985   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006a96f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc2,(int64_t)p2,(int64_t)p1);
  return;
}
// int __thiscall SameAsSelected(CEditView * this, ushort * param_1, int param_2)
// address 18006a990
int param_2_963(CEditView * p0, uint16_t * p1, int p2) {
  int iVar1;
  int64_t lVar2;
  int local_res10 [2];
  int local_res20 [2];
  uint16_t * local_28;
  uint64_t local_20;
  
                    /* 0x6a990  6060   */
  local_20 = 0xfffffffffffffffe;
  if (p1 != (uint16_t *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (p1[lVar2] != 0);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb0,(uint64_t)local_res20,(int64_t)local_res10);
    if (lVar2 == local_res10[0] - local_res20[0]) {
      local_28 = (uint16_t *)__ext__afxPchNil;
      __ext_GetSelectedText(p0,(CString *)&local_28);
      if (p2 == 0) {
        iVar1 = __ext_lstrcmpiW((uint16_t *)p1,local_28);
      }
      else {
        iVar1 = __ext_lstrcmpW((uint16_t *)p1,local_28);
      }
      __ext_CString_CString((CString *)&local_28);
      return (uint32_t)(iVar1 == 0);
    }
  }
  return 0;
}
// int __thiscall SearchDown(CFindReplaceDialog * this)
// address 18006aa80
int self_964(CFindReplaceDialog * p0) {
                    /* 0x6aa80  6112   */
  return *(uint32_t *)(p0 + 0xd8) & 1;
}
// STUBBED: void __thiscall Serialize(CEditView * this, CArchive * param_1)
// address 18006aaa0
void param_1_875(...) { }
// void __thiscall SerializeRaw(CEditView * this, CArchive * param_1)
// address 18006ab20
void param_1_876(CEditView * p0, CArchive * p1) {
  uint32_t uVar1;
  
                    /* 0x6ab20  6186   */
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_WriteToArchive(p0,p1);
  }
  else {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (0xfffff < uVar1 >> 1) {
      __ext_AfxMessageBox(0xf105,0,0xffffffff);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowUserException();
    }
    __ext_ReadFromArchive(p0,p1,uVar1 >> 1);
  }
  return;
}
// void __thiscall SetHandle(CEdit * this, void * param_1)
// address 18006ab90
void param_1_877(CEdit * p0, void * p1) {
                    /* 0x6ab90  6362   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006ab9f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xbc,(uint64_t)p1,0);
  return;
}
// void __thiscall SetPrinterFont(CEditView * this, CFont * param_1)
// address 18006abc0
void param_1_878(CEditView * p0, CFont * p1) {
  uint64_t uVar1;
  
                    /* 0x6abc0  6473   */
  uVar1 = 0;
  if (p1 != (CFont *)0x0) {
    uVar1 = *(uint64_t *)(p1 + 8);
  }
  *(uint64_t *)(p0 + 0xd8) = uVar1;
  return;
}
// void __thiscall SetSel(CEdit * this, int param_1, int param_2, int param_3)
// address 18006abe0
void param_3_261(CEdit * p0, int p1, int p2, int p3) {
                    /* 0x6abe0  6528   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb1,(int64_t)p1,(int64_t)p2);
  if (p3 == 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb7,0,0);
  }
  return;
}
// int __thiscall SetTabStops(CEdit * this, int * param_1)
// address 18006ac40
int param_1_879(CEdit * p0, int * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x6ac40  6563   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006ac52. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xcb,1,(int64_t)p1);
  return (int)__ext_LVar1;
}
// void __thiscall SetTabStops(CEditView * this, int param_1)
// address 18006ac70
void param_1_880(CEditView * p0, int p1) {
                    /* 0x6ac70  6564   */
  *(int *)(p0 + 0x98) = p1;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xcb,1,(int64_t)(p0 + 0x98));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006acad. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  return;
}
// void __thiscall UnlockBuffer(CEditView * this)
// address 18006acc0
void self_965(CEditView * p0) {
  HLOCAL __ext_hMem;
  
                    /* 0x6acc0  6737   */
  __ext_hMem = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006ace6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LocalUnlock(__ext_hMem);
  return;
}
// void __thiscall WriteToArchive(CEditView * this, CArchive * param_1)
// address 18006ad00
void param_1_881(CEditView * p0, CArchive * p1) {
  uint32_t uVar1;
  HLOCAL __ext_pvVar2;
  void * __ext_pvVar3;
  
                    /* 0x6ad00  6847   */
  __ext_pvVar2 = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
  __ext_pvVar3 = __ext_LocalLock(__ext_pvVar2);
  uVar1 = __ext_GetBufferLength(p0);
  __ext_CArchive_Write(p1,__ext_pvVar3,uVar1 * 2);
  __ext_pvVar2 = (HLOCAL)__ext_SendMessageW(*(void * *)(p0 + 0x40),0xbd,0,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006ad95. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LocalUnlock(__ext_pvVar2);
  return;
}
// uint __cdecl _AfxClipLine(CDC * param_1, int * param_2, int param_3, int param_4, ushort * param_5, uint param_6, uint param_7)
// address 18006adc8
uint32_t param_7_19(CDC * p0, int * p1, int p2, int p3, uint16_t * p4, uint32_t p5, uint32_t p6) {
  uint16_t *__ext_puVar1;
  uint16_t *__ext_puVar2;
  int *__ext_piVar3;
  uint16_t *__ext_puVar4;
  int iVar5;
  int64_t lVar6;
  uint8_t __ext_auStackY_c8 [32];
  uint32_t __ext_in_stack_ffffffffffffff5c;
  uint16_t local_90 [4];
  tagTEXTMETRICW local_88;
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  iVar5 = 0;
  if (p3 < 1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_GetTextMetricsW(*(void * *)(p0 + 8),&local_88);
  __ext_puVar1 = p4 + p5;
  __ext_puVar4 = __ext_puVar1;
  do {
    if (p4 + p6 <= __ext_puVar4) break;
    if (*__ext_puVar4 == 9) {
      iVar5 = iVar5 + (p3 - iVar5 % p3);
    }
    else if (*__ext_puVar4 < 0x100) {
      iVar5 = iVar5 + p1[(uint8_t)*__ext_puVar4];
    }
    else {
      iVar5 = iVar5 + local_88.tmAveCharWidth;
    }
    __ext_puVar4 = __ext_puVar4 + 1;
  } while (iVar5 <= p2);
  lVar6 = (int64_t)__ext_puVar4 - (int64_t)__ext_puVar1;
  iVar5 = (int)__ext_puVar1;
  __ext_piVar3 = (int *)__ext_CDC_GetTabbedTextExtentW
                            (p0,local_90,iVar5,(int)(lVar6 >> 1),
                             (int *)CONCAT44(__ext_in_stack_ffffffffffffff5c,1));
  if (p2 < *__ext_piVar3) {
    do {
      lVar6 = lVar6 + -2;
      __ext_puVar4 = __ext_puVar4 + -1;
      __ext_piVar3 = (int *)__ext_CDC_GetTabbedTextExtentW
                                (p0,local_90,iVar5,(int)(lVar6 >> 1),
                                 (int *)CONCAT44(__ext_in_stack_ffffffffffffff5c,1));
    } while (p2 < *__ext_piVar3);
  }
  else {
    __ext_puVar2 = __ext_puVar4;
    if (*__ext_piVar3 < p2) {
      do {
        __ext_puVar4 = __ext_puVar2;
        if (p4 + p6 <= __ext_puVar4) break;
        __ext_piVar3 = (int *)__ext_CDC_GetTabbedTextExtentW
                                  (p0,local_90,iVar5,
                                   (int)((int64_t)(__ext_puVar4 + 1) - (int64_t)__ext_puVar1 >> 1),
                                   (int *)CONCAT44(__ext_in_stack_ffffffffffffff5c,1));
        __ext_puVar2 = __ext_puVar4 + 1;
      } while (*__ext_piVar3 <= p2);
    }
  }
  return (uint32_t)((int64_t)__ext_puVar4 - (int64_t)p4 >> 1);
}
// uint __cdecl _AfxEndOfLine(ushort * param_1, uint param_2, uint param_3)
// address 18006af68
uint32_t param_3_262(uint16_t * p0, uint32_t p1, uint32_t p2) {
  uint16_t *__ext_puVar1;
  
  for (__ext_puVar1 = p0 + p2; (__ext_puVar1 < p0 + p1 && (*__ext_puVar1 != 0xd));
      __ext_puVar1 = __ext_puVar1 + 1) {
  }
  return (uint32_t)((int64_t)__ext_puVar1 - (int64_t)p0 >> 1);
}
// undefined __thiscall CPen(CPen * this)
// address 18006afa0
CPen * self_966(CPen * p0) {
                    /* 0x6afa0  530   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CPreviewView(CPreviewView * this)
// address 18006afc0
CPreviewView * self_967(CPreviewView * p0) {
                    /* 0x6afc0  540   */
  __ext_CScrollView_CScrollView((CScrollView *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xd0) = __ext_CDC_vftable;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint32_t *)(p0 + 0xe8) = 0;
  __ext__vector_constructor_iterator_(p0 + 0x108,0x28,2,__ext_CEditView_GetEditCtrl);
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 400) = 0;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint64_t *)(p0 + 0xf0) = 0;
  *(uint64_t *)(p0 + 0x178) = 0;
  *(uint32_t *)(p0 + 0x158) = 0;
  *(uint32_t *)(p0 + 0x160) = 0;
  *(CPreviewView **)(p0 + 0x100) = p0 + 0x108;
  *(uint32_t *)(p0 + 0x164) = 2;
  *(uint32_t *)(p0 + 0xac) = 1;
  *(uint32_t *)(p0 + 0x88) = 1;
  return p0;
}
// undefined __thiscall CPrintPreviewState(CPrintPreviewState * this)
// address 18006b0d0
CPrintPreviewState * self_968(CPrintPreviewState * p0) {
                    /* 0x6b0d0  544   */
  *(uint32_t *)p0 = 0xe900;
  *(code_t **)(p0 + 0x20) = __ext__AfxPreviewCloseProc;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x10) = 2;
  return p0;
}
// void __thiscall ~CPreviewView(CPreviewView * this)
// address 18006b110
void self_969(CPreviewView * p0) {
  CPrintInfo *__ext_this_00;
  HCURSOR __ext_hCursor;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  
                    /* 0x6b110  992   */
  uVar1 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDC_Detach((CDC *)(p0 + 0xd0));
  __ext_this_00 = *(CPrintInfo **)(p0 + 400);
  if (__ext_this_00 != (CPrintInfo *)0x0) {
    __ext_CPrintInfo_CPrintInfo(__ext_this_00);
    __ext_free(__ext_this_00);
  }
  __ext_free(*(void **)(p0 + 0xf0));
  if (*(int64_t *)(p0 + 200) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 200),1,__ext_in_R8,__ext_in_R9,uVar1);
  }
  if (*(int64_t *)(p0 + 0x178) != 0) {
    __ext_hCursor = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
    __ext_SetCursor(__ext_hCursor);
    __ext_DestroyCursor(*(HCURSOR *)(p0 + 0x178));
  }
  __ext_CDC_CDC((CDC *)(p0 + 0xd0));
  *(uint8_t ***)p0 = __ext_CScrollView_vftable;
  __ext_CView_CView((CView *)p0);
  return;
}
// void __thiscall operator-=(CPoint * this, tagSIZE param_1)
// address 18006b210
void param_1_882(CPoint * p0, tagSIZE p1) {
                    /* 0x6b210  1289   */
  *(int *)p0 = *(int *)p0 - p1.cx;
  *(int *)(p0 + 4) = *(int *)(p0 + 4) - p1.cy;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CPreviewView * this, uint param_1)
// address 18006b230
void * param_1_883(CPreviewView * p0, uint32_t p1) {
  ~CPreviewView(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// CSize __thiscall CalcPageDisplaySize(CPreviewView * this)
// address 18006b270
void self_970(CPreviewView * p0) {
  int64_t lVar1;
  int iVar2;
  CSize *__ext_in_RDX;
  int local_res8 [2];
  
                    /* 0x6b270  1729   */
  __ext_CScrollView_GetTrueClientSize((CScrollView *)p0,__ext_in_RDX,(CSize *)local_res8);
  if (((*(int *)(p0 + 0x160) == 0) &&
      (lVar1 = *(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0), *(short *)(lVar1 + 0x32) != -1))
     && (*(short *)(lVar1 + 0x32) != *(short *)(lVar1 + 0x30))) {
    *(int *)__ext_in_RDX = *(int *)__ext_in_RDX - local_res8[0];
  }
  *(int *)(p0 + 0x170) = (*(int *)__ext_in_RDX + -8) / 2;
  if (*(int *)(p0 + 0x16c) == 2) {
    iVar2 = (*(int *)__ext_in_RDX + -0x18) / 2;
  }
  else {
    iVar2 = *(int *)__ext_in_RDX + -0x10;
  }
  *(int *)(__ext_in_RDX + 4) = *(int *)(__ext_in_RDX + 4) + -0x10;
  *(int *)__ext_in_RDX = iVar2;
  return;
}
// CSize __thiscall CalcScaleRatio(CPreviewView * this, CSize param_1, CSize param_2)
// address 18006b310
int * param_4_352(uint64_t p0, int * p1, uint64_t p2, uint64_t p3) {
  int iVar1;
  int __ext_nNumerator;
  int __ext_nDenominator;
  
  __ext_nDenominator = (int)((uint64_t)p3 >> 0x20);
                    /* 0x6b310  1730   */
  __ext_nNumerator = (int)((uint64_t)p2 >> 0x20);
  iVar1 = __ext_MulDiv((int)p3,__ext_nNumerator,__ext_nDenominator);
  if ((int)p2 < iVar1) {
    __ext_nDenominator = (int)p3;
    __ext_nNumerator = (int)p2;
  }
  *p1 = __ext_nNumerator;
  p1[1] = __ext_nDenominator;
  return p1;
}
// CObject * __cdecl CreateObject(void)
// address 18006b390
CObject * CPreviewView_CreateObject(void) {
  CPreviewView *self;
  CObject *__ext_pCVar1;
  
                    /* 0x6b390  2239   */
  self = __ext_operator_new(0x198);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CPreviewView *)0x0) {
    __ext_pCVar1 = (CObject *)CPreviewView(self);
  }
  return __ext_pCVar1;
}
// int __thiscall CreatePen(CPen * this, int param_1, int param_2, ulong param_3)
// address 18006b3e0
int param_3_263(CPen * p0, int p1, int p2, uint32_t p3) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x6b3e0  2257   */
  __ext_pHVar2 = ::CreatePen(p1,p2,p3);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}
// int __thiscall DoPrintPreview(CView * this, uint param_1, CView * param_2, CRuntimeClass * param_3, CPrintPreviewState * param_4)
// address 18006b420
int param_4_353(CView * p0, uint32_t p1, CView * p2, CRuntimeClass * p3, CPrintPreviewState * p4) {
  int iVar1;
  CWnd *__ext_this_00;
  CObject *__ext_this_01;
  CDialogBar *__ext_this_02;
  CDialogBar *__ext_this_03;
  int64_t lVar2;
  
                    /* 0x6b420  2543   */
  __ext_this_00 = AfxGetMainWnd();
  __ext_this_01 = __ext_CRuntimeClass_CreateObject(p3);
  if (__ext_this_01 != (CObject *)0x0) {
    *(CPrintPreviewState **)(__ext_this_01 + 0xf0) = p4;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1,p4);
    __ext_this_02 = __ext_operator_new(0xe8);
    __ext_this_03 = (CDialogBar *)0x0;
    if (__ext_this_02 != (CDialogBar *)0x0) {
      __ext_this_03 = (CDialogBar *)__ext_CDialogBar_CDialogBar(__ext_this_02);
    }
    *(CDialogBar **)(__ext_this_01 + 0xf8) = __ext_this_03;
    iVar1 = __ext_CDialogBar_Create(__ext_this_03,__ext_this_00,(uint16_t *)(uint64_t)(p1 & 0xffff),0x2800,0xe802
                              );
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0,p4);
      if (*(int64_t *)(__ext_this_01 + 0xf8) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_this_01 + 0xf8),1);
      }
      *(uint64_t *)(__ext_this_01 + 0xf8) = 0;
    }
    else {
      *(uint32_t *)(*(int64_t *)(__ext_this_01 + 0xf8) + 0x80) = 1;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_01,0,0,0x50800000);
      if (iVar1 != 0) {
        *(uint64_t *)(p4 + 0x18) = *(uint64_t *)(__ext_this_00 + 0x108);
        lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
        lVar2 = *(int64_t *)(lVar2 + 0x108);
        if (lVar2 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,0,lVar2,lVar2);
        }
        iVar1 = __ext_CPreviewView_SetPrintView((CPreviewView *)__ext_this_01,p2);
        if (iVar1 == 0) {
          __ext_CPreviewView_OnPreviewClose((CPreviewView *)__ext_this_01);
        }
        else {
          __ext_CFrameWnd_SetActiveView((CFrameWnd *)__ext_this_00,(CView *)__ext_this_01,1);
          __ext_SendMessageW(*(void * *)(*(int64_t *)(__ext_this_01 + 0xf8) + 0x40),0x363,1,0);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
          __ext_UpdateWindow(*(void * *)(__ext_this_00 + 0x40));
        }
        return 1;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0,p4);
    }
    *(uint64_t *)(__ext_this_01 + 0xf0) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_01,1);
  }
  return 0;
}
// STUBBED: void __thiscall DoZoom(CPreviewView * this, uint param_1, CPoint param_2)
// address 18006b6d0
void param_3_264(...) { }
// int __thiscall FindPageRect(CPreviewView * this, CPoint * param_1, uint * param_2)
// address 18006b8b0
int param_2_970(CPreviewView * p0, CPoint * p1, uint32_t * p2) {
  uint64_t uVar1;
  uint8_t __ext_BVar2;
  uint32_t uVar3;
  int iVar4;
  uint64_t *__ext_puVar5;
  uint64_t uVar6;
  
                    /* 0x6b8b0  2802   */
  if (*(int *)(p0 + 0x160) != 0) {
    __ext_puVar5 = (uint64_t *)__ext_CScrollView_GetDeviceScrollPosition((CScrollView *)p0);
    uVar1 = *__ext_puVar5;
    *(int *)p1 = *(int *)p1 + (int)uVar1;
    *(int *)(p1 + 4) = *(int *)(p1 + 4) + (int)((uint64_t)uVar1 >> 0x20);
  }
  *p2 = 0;
  if (*(int *)(p0 + 0x16c) != 0) {
    uVar6 = 0;
    do {
      __ext_BVar2 = __ext_PtInRect((RECT *)(*(int64_t *)(p0 + 0x100) + uVar6 * 0x28),*(POINT *)p1);
      if (__ext_BVar2 != 0) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x100) + (uint64_t)*p2 * 0x28);
        *(int *)p1 = *(int *)p1 - (int)uVar1;
        *(int *)(p1 + 4) = *(int *)(p1 + 4) - (int)((uint64_t)uVar1 >> 0x20);
        iVar4 = __ext_MulDiv(*(int *)p1,
                       *(int *)(*(int64_t *)(p0 + 0x100) + 0x1c + (uint64_t)*p2 * 0x28),
                       *(int *)(*(int64_t *)(p0 + 0x100) + 0x18 + (uint64_t)*p2 * 0x28));
        *(int *)p1 = iVar4;
        iVar4 = __ext_MulDiv(*(int *)(p1 + 4),
                       *(int *)(*(int64_t *)(p0 + 0x100) + 0x1c + (uint64_t)*p2 * 0x28),
                       *(int *)(*(int64_t *)(p0 + 0x100) + 0x18 + (uint64_t)*p2 * 0x28));
        *(int *)(p1 + 4) = iVar4;
        return 1;
      }
      uVar3 = *p2 + 1;
      uVar6 = (uint64_t)uVar3;
      *p2 = uVar3;
    } while (uVar3 < *(uint32_t *)(p0 + 0x16c));
  }
  return 0;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPreviewView * this)
// address 18006b9b0
AFX_MSGMAP * self_971(CPreviewView * p0) {
                    /* 0x6b9b0  3515   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPreviewView * this)
// address 18006b9c0
CRuntimeClass * self_972(CPreviewView * p0) {
                    /* 0x6b9c0  3865   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPreviewView);
}
// CPoint __thiscall GetViewportOrg(CDC * this)
// address 18006b9d0
void self_973(CDC * p0) {
  tagPOINT *__ext_in_RDX;
  tagPOINT local_res8 [4];
  
                    /* 0x6b9d0  4103   */
  __ext_GetViewportOrgEx(*(void * *)(p0 + 0x10),local_res8);
  *__ext_in_RDX = local_res8[0];
  return;
}
// void __thiscall OnActivateView(CPreviewView * this, int param_1, CView * param_2, CView * param_3)
// address 18006ba10
void param_3_265(CPreviewView * p0, int p1, CView * p2, CView * p3) {
  uint8_t __ext_BVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0x6ba10  4689   */
  if (p1 != 0) {
    __ext_pHVar2 = __ext_GetFocus();
    __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
    if ((__ext_pCVar3 == (CWnd *)0x0) ||
       ((*(int64_t *)(p0 + 0xf8) != 0 &&
        (__ext_BVar1 = __ext_IsChild(*(void * *)(*(int64_t *)(p0 + 0xf8) + 0x40),*(void * *)(__ext_pCVar3 + 0x40)),
        __ext_BVar1 == 0)))) {
      __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z(*(void * *)(p0 + 0xf8),0xe304);
      __ext__SetFocus_CWnd__QEAAPEAV1_XZ(__ext_pHVar2);
    }
  }
  return;
}
// int __thiscall OnCreate(CPreviewView * this, tagCREATESTRUCTW * param_1)
// address 18006ba80
int param_1_884(CPreviewView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  int iVar2;
  
                    /* 0x6ba80  4810   */
  iVar1 = __ext_CView_OnCreate((CView *)p0,p1);
  iVar2 = -1;
  if (iVar1 != -1) {
    *(uint64_t *)(p0 + 0xb8) = *(uint64_t *)(*(int64_t *)p1 + 0x18);
    iVar2 = iVar1;
  }
  return iVar2;
}
// void __thiscall OnDisplayPageNumber(CPreviewView * this, uint param_1, uint param_2)
// address 18006bac0
void param_2_971(CPreviewView * p0, uint32_t p1, uint32_t p2) {
  int64_t lVar1;
  int iVar2;
  CWinThread *__ext_pCVar3;
  uint8_t __ext_auStack_118 [32];
  int local_f8;
  uint16_t *local_e8;
  uint64_t local_e0;
  uint16_t local_d8 [79];
  uint16_t local_3a;
  uint64_t local_38;
  
                    /* 0x6bac0  4867   */
  local_e0 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_118;
  __ext_pCVar3 = AfxGetThread();
  lVar1 = *(int64_t *)(__ext_pCVar3 + 0x40);
  local_e8 = (uint16_t *)__ext__afxPchNil;
  iVar2 = __ext_AfxExtractSubString((CString *)&local_e8,*(uint16_t **)(*(int64_t *)(p0 + 400) + 0x20),
                              (uint32_t)(p2 != 1),10);
  if (iVar2 != 0) {
    if (p2 == 1) {
      iVar2 = __ext_swprintf_s(local_d8,0x50,local_e8);
    }
    else {
      local_f8 = (p1 - 1) + p2;
      iVar2 = __ext_swprintf_s(local_d8,0x50,local_e8);
    }
    local_3a = 0;
    if (0 < iVar2) {
      __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0x362,0,(int64_t)local_d8);
    }
  }
  __ext_CString_CString((CString *)&local_e8);
  return;
}
// void __thiscall OnDraw(CPreviewView * this, CDC * param_1)
// address 18006bbd0
void param_1_885(CPreviewView * p0, CDC * p1) {
  CPreviewView *__ext_pCVar1;
  tagRECT *__ext_ptVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  CPreviewDC *__ext_this_00;
  uint32_t __ext_DVar5;
  uint32_t uVar6;
  int __ext_yBottom;
  int __ext_xRight;
  int *__ext_piVar7;
  void * __ext_hbr;
  uint64_t uVar8;
  uint64_t uVar9;
  int iVar10;
  uint64_t uVar11;
  uint8_t __ext_auStackY_e8 [32];
  tagPOINT local_b8;
  int local_b0;
  int __ext_iStack_ac;
  uint8_t **local_a8;
  uint64_t local_a0;
  uint8_t **local_98;
  uint64_t local_90;
  uint64_t local_88;
  uint64_t local_80;
  uint8_t local_70 [8];
  uint8_t local_68 [8];
  uint8_t local_60 [8];
  uint8_t local_58 [8];
  RECT local_50;
  uint64_t local_40;
  
                    /* 0x6bbd0  4891   */
  local_80 = 0xfffffffffffffffe;
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_e8;
  if ((*(int64_t *)(p0 + 0xc0) != 0) && (*(int64_t *)(p0 + 0xd8) != 0)) {
    __ext_CDC_GetViewportOrg(p1);
    local_90 = 0;
    local_98 = __ext_CPen_vftable;
    __ext_DVar5 = __ext_GetSysColor(6);
    __ext_CPen_CreatePen((CPen *)&local_98,0,2,__ext_DVar5);
    local_a0 = 0;
    local_a8 = __ext_CPen_vftable;
    __ext_DVar5 = __ext_GetSysColor(0x10);
    __ext_CPen_CreatePen((CPen *)&local_a8,0,3,__ext_DVar5);
    *(uint32_t *)(*(int64_t *)(p0 + 400) + 0x14) = 1;
    uVar11 = 0;
    if (*(int *)(p0 + 0x16c) != 0) {
      __ext_pCVar1 = p0 + 0xd0;
      uVar9 = CONCAT44(__ext_iStack_ac,local_b0);
      do {
        uVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
        uVar8 = 0;
        if (p1 != (CDC *)0x0) {
          uVar8 = *(uint64_t *)(p1 + 8);
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 200),uVar8);
        iVar10 = (int)uVar11;
        *(int *)(*(int64_t *)(p0 + 400) + 0x18) = *(int *)(p0 + 0x168) + iVar10;
        if ((uint32_t)(*(int *)(p0 + 0x168) + iVar10) <=
            (uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0xc0),*(uint64_t *)(p0 + 200));
        }
        __ext_yBottom = __ext_GetDeviceCaps(*(void * *)(*(int64_t *)(p0 + 200) + 0x10),10);
        __ext_xRight = __ext_GetDeviceCaps(*(void * *)(*(int64_t *)(p0 + 200) + 0x10),8);
        __ext_SetRect((LPRECT)(*(int64_t *)(p0 + 400) + 0x30),0,0,__ext_xRight,__ext_yBottom);
        __ext_DPtoLP(*(void * *)(*(int64_t *)(p0 + 200) + 0x10),
               (LPPOINT)(*(int64_t *)(p0 + 400) + 0x30),2);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
        __ext_ptVar2 = (tagRECT *)(*(int64_t *)(p0 + 0x100) + uVar11 * 0x28);
        if ((__ext_ptVar2[1].right == 0) &&
           ((*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar11), *(int *)(p0 + 0x160) != 0)) {
          __ext_piVar7 = (int *)__ext_CScrollView_GetDeviceScrollPosition((CScrollView *)p0);
          __ext_iStack_ac = -__ext_piVar7[1];
          local_b0 = -*__ext_piVar7;
          uVar9 = CONCAT44(__ext_iStack_ac,local_b0);
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
        local_88 = uVar9 >> 0x20;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_70,uVar9 & 0xffffffff,uVar9 >> 0x20);
        __ext_CDC_SetWindowOrg(p1,(int)local_68,0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,5);
        __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,&local_98);
        __ext_CDC_Rectangle(p1,__ext_ptVar2);
        __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,&local_a8);
        __ext_CDC_MoveTo(p1,(int)local_60,__ext_ptVar2->right + 1);
        __ext__LineTo_CDC__QEAAHHH_Z((void *)p1,__ext_ptVar2->right + 1,__ext_ptVar2->bottom + 1);
        __ext_CDC_MoveTo(p1,(int)local_58,__ext_ptVar2->left + 3);
        __ext__LineTo_CDC__QEAAHHH_Z((void *)p1,__ext_ptVar2->right + 1,__ext_ptVar2->bottom + 1);
        local_50.left = __ext_ptVar2->left + 1;
        local_50.top = __ext_ptVar2->top + 1;
        local_50.right = __ext_ptVar2->right + -2;
        local_50.bottom = __ext_ptVar2->bottom + -2;
        __ext_hbr = __ext_GetStockObject(0);
        __ext_FillRect(*(void * *)(p1 + 8),&local_50,__ext_hbr);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0xffffffff);
        if ((*(int *)((int64_t)*(int64_t **)(p0 + 400) + 0x14) == 0) ||
           ((uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32) <
            (uint32_t)(*(int *)(p0 + 0x168) + iVar10))) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,uVar6);
          if ((iVar10 == 0) && (1 < *(uint32_t *)(p0 + 0x168))) {
            __ext_SetCurrentPage(p0,*(uint32_t *)(p0 + 0x168) - 1,1);
          }
          break;
        }
        uVar11 = (uint64_t)(iVar10 + 1U);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(int *)(p0 + 0x168),uVar11);
        __ext_CPreviewDC_SetScaleRatio(*(CPreviewDC **)(p0 + 200),__ext_ptVar2[1].right,__ext_ptVar2[1].bottom);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 200),0xd,0);
        __ext_CPreviewDC_PrinterDPtoScreenDP(*(CPreviewDC **)(p0 + 200),&local_b8);
        uVar3 = __ext_ptVar2->left;
        uVar4 = __ext_ptVar2->top;
        local_b8.x = (int)uVar9 + uVar3 + local_b8.x + 1;
        local_b8.y = local_b8.y + 1 + uVar4 + (int)local_88;
        __ext_this_00 = *(CPreviewDC **)(p0 + 200);
        *(uint64_t *)(__ext_this_00 + 0x30) = CONCAT44(local_b8.y,local_b8.x);
        __ext_CPreviewDC_MirrorViewportOrg(__ext_this_00);
        __ext_CPreviewDC_ClipToPage(*(CPreviewDC **)(p0 + 200));
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(p0 + 0xc0),*(uint64_t *)(p0 + 200),
                   *(uint64_t *)(p0 + 400));
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,uVar6);
      } while (iVar10 + 1U < *(uint32_t *)(p0 + 0x16c));
    }
    __ext_CGdiObject_DeleteObject((CGdiObject *)&local_98);
    __ext_CGdiObject_DeleteObject((CGdiObject *)&local_a8);
    local_a8 = __ext_CPen_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_a8);
    local_98 = __ext_CPen_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_98);
  }
  return;
}
// int __thiscall OnEraseBkgnd(CPreviewView * this, CDC * param_1)
// address 18006c160
int param_1_886(CPreviewView * p0, CDC * p1) {
  uint32_t __ext_DVar1;
  HGDIOBJ h;
  uint8_t __ext_auStackY_68 [32];
  uint8_t **local_38 [2];
  uint64_t local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint64_t local_10;
  
                    /* 0x6c160  4955   */
  local_28 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  __ext_DVar1 = __ext_GetSysColor(0xc);
  __ext_CBrush_CBrush((CBrush *)local_38,__ext_DVar1);
  h = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,local_38);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_20);
  __ext_PatBlt(*(void * *)(p1 + 8),local_20,local_1c,local_18 - local_20,local_14 - local_1c,0xf00021);
  __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p1,h);
  local_38[0] = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)local_38);
  return 1;
}
// void __thiscall OnFilePrintPreview(CView * this)
// address 18006c260
void self_974(CView * p0) {
  int iVar1;
  CPrintPreviewState *__ext__Memory;
  
                    /* 0x6c260  4975   */
  __ext__Memory = __ext_operator_new(0x30);
  if (__ext__Memory == (CPrintPreviewState *)0x0) {
    __ext__Memory = (CPrintPreviewState *)0x0;
  }
  else {
    *(uint64_t *)(__ext__Memory + 8) = 0;
    *(uint64_t *)(__ext__Memory + 0x18) = 0;
    *(uint64_t *)(__ext__Memory + 0x28) = 0;
    *(uint32_t *)__ext__Memory = 0xe900;
    *(uint32_t *)(__ext__Memory + 0x10) = 2;
    *(code_t **)(__ext__Memory + 0x20) = __ext__AfxPreviewCloseProc;
  }
  iVar1 = __ext_DoPrintPreview(p0,0x7803,p0,(CRuntimeClass *)__mk_addr_of(__ext_CPreviewView_classCPreviewView),__ext__Memory)
  ;
  if (iVar1 == 0) {
    __ext_AfxMessageBox(0xf109,0,0xffffffff);
    __ext_free(__ext__Memory);
  }
  return;
}
// void __thiscall OnHScroll(CPreviewView * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 18006c300
void param_3_266(CPreviewView * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
                    /* 0x6c300  5058   */
  if (*(int *)(p0 + 0x160) != 0) {
    __ext_CScrollView_OnHScroll((CScrollView *)p0,p1,p2,p3);
  }
  return;
}
// void __thiscall OnLButtonDown(CPreviewView * this, uint param_1, CPoint param_2)
// address 18006c320
void param_3_267(CPreviewView * p0, uint64_t p1, uint64_t p2) {
  int iVar1;
  int iVar2;
  uint64_t local_res18;
  uint32_t local_res20 [2];
  
                    /* 0x6c320  5136   */
  local_res18 = p2;
  iVar1 = __ext_FindPageRect(p0,(CPoint *)&local_res18,local_res20);
  if (iVar1 != 0) {
    iVar1 = *(int *)(p0 + 0x160);
    iVar2 = 0;
    if (iVar1 != 2) {
      iVar2 = iVar1 + 1;
    }
    if (iVar1 != iVar2) {
      *(int *)(p0 + 0x160) = iVar2;
      __ext_DoZoom(p0,local_res20[0],local_res18);
    }
  }
  return;
}
// void __thiscall OnNextPage(CPreviewView * this)
// address 18006c380
void self_975(CPreviewView * p0) {
                    /* 0x6c380  5224   */
  __ext_SetCurrentPage(p0,*(int *)(p0 + 0x168) + 1,1);
  return;
}
// void __thiscall OnNumPageChange(CPreviewView * this)
// address 18006c3a0
void self_976(CPreviewView * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x6c3a0  5232   */
  *(int *)(p0 + 0x16c) = 3 - *(int *)(p0 + 0x16c);
  __ext_pAVar1 = AfxGetModuleState();
  *(uint32_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x154) = *(uint32_t *)(p0 + 0x16c);
  *(uint32_t *)(p0 + 0x15c) = *(uint32_t *)(p0 + 0x16c);
  __ext_SetCurrentPage(p0,*(uint32_t *)(p0 + 0x168),1);
  return;
}
// void __thiscall OnPrepareDC(CPreviewView * this, CDC * param_1, CPrintInfo * param_2)
// address 18006c400
void param_2_976(CPreviewView * p0, CDC * p1, CPrintInfo * p2) {
                    /* 0x6c400  5282   */
  if (*(int *)(p0 + 0x160) == 0) {
    __ext_CView_OnPrepareDC((CView *)p0,p1,p2);
    return;
  }
  if (*(int *)(*(int64_t *)(p0 + 0x100) + 0x18) != 0) {
    __ext_CScrollView_OnPrepareDC((CScrollView *)p0,p1,p2);
  }
  return;
}
// void __thiscall OnPrevPage(CPreviewView * this)
// address 18006c440
void self_977(CPreviewView * p0) {
                    /* 0x6c440  5293   */
  __ext_SetCurrentPage(p0,*(int *)(p0 + 0x168) - 1,1);
  return;
}
// void __thiscall OnPreviewClose(CPreviewView * this)
// address 18006c460
void self_978(CPreviewView * p0) {
                    /* 0x6c460  5291   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint32_t *)(*(int64_t *)(p0 + 400) + 0x18) = *(uint32_t *)(p0 + 0x168);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0xb8),*(uint64_t *)(p0 + 200),*(uint64_t *)(p0 + 400),0,
             p0);
  return;
}
// void __thiscall OnPreviewPrint(CPreviewView * this)
// address 18006c4e0
void self_979(CPreviewView * p0) {
  CWinThread *__ext_pCVar1;
  
                    /* 0x6c4e0  5292   */
  __ext_OnPreviewClose(p0);
  __ext_pCVar1 = AfxGetThread();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006c508. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0x40),0x111,0xe107,0);
  return;
}
// int __thiscall OnSetCursor(CPreviewView * this, CWnd * param_1, uint param_2, uint param_3)
// address 18006c520
int param_3_268(CPreviewView * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int64_t __ext__Var2;
  uint8_t *__ext_hInstance;
  HCURSOR __ext_hCursor;
  uint32_t local_res18 [4];
  tagPOINT local_18 [2];
  
                    /* 0x6c520  5390   */
  if (p2 != 1) {
    __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
    return (int)__ext__Var2;
  }
  __ext_GetCursorPos(local_18);
  __ext_ScreenToClient(*(void * *)(p0 + 0x40),local_18);
  if ((*(int *)(p0 + 0x160) == 2) ||
     (iVar1 = __ext_FindPageRect(p0,(CPoint *)local_18,local_res18), iVar1 == 0)) {
    __ext_hCursor = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
  }
  else {
    __ext_hCursor = *(HCURSOR *)(p0 + 0x178);
    if (__ext_hCursor == (HCURSOR)0x0) {
      __ext_hInstance = __ext_AfxFindResourceHandle((uint16_t *)0x7902,(uint16_t *)0xc);
      __ext_hCursor = __ext_LoadCursorW(__ext_hInstance,(uint16_t *)0x7902);
      *(HCURSOR *)(p0 + 0x178) = __ext_hCursor;
    }
  }
  __ext_SetCursor(__ext_hCursor);
  return 0;
}
// void __thiscall OnSize(CPreviewView * this, uint param_1, int param_2, int param_3)
// address 18006c5f0
void param_3_269(CPreviewView * p0, uint32_t p1, int p2, int p3) {
  uint32_t uVar1;
  uint64_t uVar2;
  
                    /* 0x6c5f0  5448   */
  if (*(int *)(p0 + 0x160) != 0) {
    *(int *)(p0 + 0x9c) = p2;
    *(int *)(p0 + 0xa0) = p3;
    *(int *)(p0 + 0xa4) = p2 / 10;
    *(int *)(p0 + 0xa8) = p3 / 10;
    __ext_CScrollView_OnSize((CScrollView *)p0,p1,p2,p3);
    return;
  }
  uVar2 = 0;
  if (*(int *)(p0 + 0x164) != 0) {
    do {
      uVar1 = (int)uVar2 + 1;
      *(uint32_t *)(*(int64_t *)(p0 + 0x100) + 0x18 + uVar2 * 0x28) = 0;
      uVar2 = (uint64_t)uVar1;
    } while (uVar1 < *(uint32_t *)(p0 + 0x164));
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnUpdateNextPage(CPreviewView * this, CCmdUI * param_1)
// address 18006c680
void param_1_887(CPreviewView * p0, CCmdUI * p1) {
                    /* 0x6c680  5540   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p1,(uint32_t)(*(int *)(p0 + 0x168) + *(int *)(p0 + 0x16c) + -1) <
                     (uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32));
  return;
}
// void __thiscall OnUpdateNumPageChange(CPreviewView * this, CCmdUI * param_1)
// address 18006c6d0
void param_1_888(CPreviewView * p0, CCmdUI * p1) {
  int iVar1;
  uint64_t uVar2;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t *local_res8;
  
                    /* 0x6c6d0  5542   */
  local_res8 = __ext__afxPchNil;
  if (*(int *)(p0 + 0x160) == 0) {
    iVar1 = *(int *)(p0 + 0x16c);
  }
  else {
    iVar1 = *(int *)(p0 + 0x15c);
  }
  uVar2 = 1;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_res8,0xf042 - (iVar1 != 1),__ext_in_R8,__ext_in_R9D);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res8);
  if (((*(int *)(p0 + 0x160) != 0) || (*(int *)(p0 + 0x164) == 1)) ||
     ((*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32) < 2 &&
      (*(uint32_t *)(p0 + 0x16c) < 2)))) {
    uVar2 = 0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar2);
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __thiscall OnUpdatePrevPage(CPreviewView * this, CCmdUI * param_1)
// address 18006c7c0
void param_1_889(CPreviewView * p0, CCmdUI * p1) {
                    /* 0x6c7c0  5550   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p1,(uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x30) <
                     *(uint32_t *)(p0 + 0x168));
  return;
}
// void __thiscall OnUpdateZoomIn(CPreviewView * this, CCmdUI * param_1)
// address 18006c800
void param_1_890(CPreviewView * p0, CCmdUI * p1) {
                    /* 0x6c800  5561   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(p0 + 0x160) != 2);
  return;
}
// void __thiscall OnUpdateZoomOut(CPreviewView * this, CCmdUI * param_1)
// address 18006c830
void param_1_891(CPreviewView * p0, CCmdUI * p1) {
                    /* 0x6c830  5562   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(p0 + 0x160) != 0);
  return;
}
// void __thiscall OnVScroll(CPreviewView * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 18006c860
void param_3_270(CPreviewView * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
                    /* 0x6c860  5567   */
  if (*(int *)(p0 + 0x160) != 0) {
    __ext_CScrollView_OnVScroll((CScrollView *)p0,p1,p2,p3);
    return;
  }
  if (p1 == 0) {
    p2 = *(int *)(p0 + 0x168) - 1;
  }
  else if (p1 == 1) {
    p2 = *(int *)(p0 + 0x168) + 1;
  }
  else if (p1 == 2) {
    p2 = *(int *)(p0 + 0x168) -
              (((uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32) -
               (uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x30)) + 9) /
              10;
  }
  else if (p1 == 3) {
    p2 = (((uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32) -
               (uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x30)) + 9) /
              10 + *(int *)(p0 + 0x168);
  }
  else if (p1 != 4) {
    if (p1 == 6) {
      p2 = (uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x30);
    }
    else {
      if (p1 != 7) {
        return;
      }
      p2 = (uint32_t)*(uint16_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x32);
    }
  }
  __ext_SetCurrentPage(p0,p2,1);
  return;
}
// void __thiscall OnZoomIn(CPreviewView * this)
// address 18006c980
void self_980(CPreviewView * p0) {
  int iVar1;
  
                    /* 0x6c980  5587   */
  iVar1 = *(int *)(p0 + 0x160);
  if (iVar1 != 2) {
    if (iVar1 != iVar1 + 1) {
      *(int *)(p0 + 0x160) = iVar1 + 1;
      __ext_DoZoom(p0,0,0);
    }
  }
  return;
}
// void __thiscall OnZoomOut(CPreviewView * this)
// address 18006c9c0
void self_981(CPreviewView * p0) {
  int iVar1;
  
                    /* 0x6c9c0  5588   */
  iVar1 = *(int *)(p0 + 0x160);
  if (iVar1 != 0) {
    if (iVar1 != iVar1 + -1) {
      *(int *)(p0 + 0x160) = iVar1 + -1;
      __ext_DoZoom(p0,0,0);
    }
  }
  return;
}
// void __thiscall PositionPage(CPreviewView * this, uint param_1)
// address 18006ca00
void param_1_892(CPreviewView * p0, uint32_t p1) {
  int64_t lVar1;
  int iVar2;
  uint64_t *__ext_puVar3;
  uint64_t uVar4;
  uint64_t local_res8;
  
                    /* 0x6ca00  5649   */
  uVar4 = (uint64_t)p1;
  __ext_CalcPageDisplaySize(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0 + 0xd0,0xc,0,0,*(int64_t *)(p0 + 0x100) + 0x10 + uVar4 * 0x28);
  lVar1 = *(int64_t *)(p0 + 0x100);
  iVar2 = __ext_MulDiv(*(int *)(lVar1 + 0x10 + uVar4 * 0x28),__ext_DAT_180149318,*(int *)(p0 + 0x180));
  *(int *)(lVar1 + 0x10 + uVar4 * 0x28) = iVar2;
  iVar2 = __ext_MulDiv(*(int *)(lVar1 + 0x14 + uVar4 * 0x28),__ext_DAT_18014931c,*(int *)(p0 + 0x184));
  *(int *)(lVar1 + 0x14 + uVar4 * 0x28) = iVar2;
  __ext_puVar3 = (uint64_t *)
           (*(code_t *)__ext___guard_dispatch_icall_fptr)
                     (p0,&local_res8,local_res8,*(uint64_t *)(lVar1 + 0x10 + uVar4 * 0x28));
  *(uint64_t *)(*(int64_t *)(p0 + 0x100) + 0x20 + uVar4 * 0x28) = *__ext_puVar3;
  __ext_SetScaledSize(p0,p1);
  return;
}
// int __thiscall Rectangle(CDC * this, tagRECT * param_1)
// address 18006cb00
int param_1_893(CDC * p0, tagRECT * p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x6cb00  5853   */
  __ext_BVar1 = ::Rectangle(*(void * *)(p0 + 8),p1->left,p1->top,p1->right,p1->bottom);
  return __ext_BVar1;
}
// void __thiscall SetCurrentPage(CPreviewView * this, uint param_1, int param_2)
// address 18006cb40
void param_2_978(CPreviewView * p0, uint32_t p1, int p2) {
  uint16_t uVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  int64_t lVar4;
  
                    /* 0x6cb40  6299   */
  *(uint32_t *)(p0 + 0x168) = p1;
  lVar4 = **(int64_t **)(p0 + 400);
  uVar1 = *(uint16_t *)(*(int64_t *)(lVar4 + 0xc0) + 0x32);
  if (uVar1 < p1) {
    *(uint32_t *)(p0 + 0x168) = (uint32_t)uVar1;
    p1 = (uint32_t)uVar1;
    lVar4 = **(int64_t **)(p0 + 400);
  }
  uVar1 = *(uint16_t *)(*(int64_t *)(lVar4 + 0xc0) + 0x30);
  if (p1 < uVar1) {
    *(uint32_t *)(p0 + 0x168) = (uint32_t)uVar1;
    p1 = (uint32_t)uVar1;
  }
  if (*(int *)(p0 + 0x160) == 0) {
    __ext_CWnd_SetScrollPos((CWnd *)p0,1,p1,1);
  }
  if ((p2 != 0) && (uVar3 = 0, *(int *)(p0 + 0x164) != 0)) {
    do {
      uVar2 = (int)uVar3 + 1;
      *(uint32_t *)(*(int64_t *)(p0 + 0x100) + 0x18 + uVar3 * 0x28) = 0;
      uVar3 = (uint64_t)uVar2;
    } while (uVar2 < *(uint32_t *)(p0 + 0x164));
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006cbea. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  return;
}
// void __thiscall SetState(CColorButton * this, int param_1)
// address 18006cc00
void param_1_894(CColorButton * p0, int p1) {
                    /* 0x6cc00  6367  
                       0x6cc00  6550   */
  *(int *)(p0 + 0x80) = p1;
  return;
}
// int __thiscall SetPrintView(CPreviewView * this, CView * param_1)
// address 18006cc10
int param_1_895(CPreviewView * p0, CView * p1) {
  uint32_t *__ext_puVar1;
  CDC *__ext_this_00;
  uint32_t uVar2;
  int64_t lVar3;
  int iVar4;
  CPrintInfo *__ext_this_01;
  int64_t *__ext_plVar5;
  uint64_t *__ext_puVar6;
  void * __ext_hDC;
  uint32_t uVar7;
  uint8_t __ext_auStackY_78 [32];
  SCROLLINFO local_38;
  uint64_t local_18;
  
                    /* 0x6cc10  6474   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  *(CView **)(p0 + 0xc0) = p1;
  __ext_this_01 = __ext_operator_new(0x48);
  __ext_plVar5 = (int64_t *)0x0;
  if (__ext_this_01 != (CPrintInfo *)0x0) {
    __ext_plVar5 = (int64_t *)__ext_CPrintInfo_CPrintInfo(__ext_this_01);
  }
  *(int64_t **)(p0 + 400) = __ext_plVar5;
  *(uint32_t *)(*__ext_plVar5 + 0x80) = 0x7009;
  __ext_puVar1 = (uint32_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x28);
  *__ext_puVar1 = *__ext_puVar1 | 0x40;
  __ext_puVar1 = (uint32_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x28);
  *__ext_puVar1 = *__ext_puVar1 & 0xfffffeff;
  *(uint32_t *)(*(int64_t *)(p0 + 400) + 0x1c) = 0;
  *(uint32_t *)(*(int64_t *)(p0 + 400) + 0xc) = 1;
  __ext_puVar6 = __ext_operator_new(0x58);
  if (__ext_puVar6 != (uint64_t *)0x0) {
    __ext_puVar6[1] = 0;
    __ext_puVar6[2] = 0;
    *(uint32_t *)(__ext_puVar6 + 3) = 0;
    *__ext_puVar6 = __ext_CPreviewDC_vftable;
    *(uint32_t *)((int64_t)__ext_puVar6 + 0x24) = 1;
    *(uint32_t *)(__ext_puVar6 + 4) = 1;
    *(uint32_t *)((int64_t)__ext_puVar6 + 0x34) = 8;
    *(uint32_t *)(__ext_puVar6 + 6) = 8;
    __ext_puVar6[8] = 0;
    __ext_puVar6[7] = 0;
  }
  *(uint64_t **)(p0 + 200) = __ext_puVar6;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0xc0),*(uint64_t *)(p0 + 400));
  if (iVar4 == 0) {
    return 0;
  }
  __ext_this_00 = (CDC *)(p0 + 0xd0);
  __ext_CDC_Attach(__ext_this_00,*(uint8_t **)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x20));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 200),
             *(uint64_t *)(*(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0) + 0x20));
  *(uint32_t *)(*(int64_t *)(p0 + 200) + 0x18) = 1;
  *(uint32_t *)(p0 + 0xe8) = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  __ext_hDC = __ext_GetDC(*(void * *)(p0 + 0x40));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 200),__ext_hDC);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0xc0),*(uint64_t *)(p0 + 200),*(uint64_t *)(p0 + 400));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_ReleaseDC(*(void * *)(p0 + 0x40),__ext_hDC);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0xffffffff);
  iVar4 = __ext_GetDeviceCaps(*(void * *)(p0 + 0xe0),0x58);
  *(int *)(p0 + 0x180) = iVar4;
  iVar4 = __ext_GetDeviceCaps(*(void * *)(p0 + 0xe0),0x5a);
  *(int *)(p0 + 0x184) = iVar4;
  uVar7 = *(uint32_t *)(*(int64_t *)(p0 + 400) + 0x1c);
  *(uint32_t *)(p0 + 0x16c) = uVar7;
  if (uVar7 == 0) {
    *(uint32_t *)(p0 + 0x16c) = 1;
    uVar7 = 1;
  }
  else {
    uVar2 = *(uint32_t *)(p0 + 0x164);
    if (uVar2 < uVar7) {
      *(uint32_t *)(p0 + 0x16c) = uVar2;
      uVar7 = uVar2;
    }
  }
  *(uint32_t *)(p0 + 0x15c) = uVar7;
  __ext_CScrollView_SetScrollSizes
            ((CScrollView *)p0,1,(tagSIZE)0x100000001,__mk_addr_of(__ext_CScrollView_sizeDefault),
             __mk_addr_of(__ext_CScrollView_sizeDefault));
  lVar3 = *(int64_t *)(**(int64_t **)(p0 + 400) + 0xc0);
  if (*(uint16_t *)(lVar3 + 0x32) < 0x8000) {
    if ((uint32_t)*(uint16_t *)(lVar3 + 0x32) - (uint32_t)*(uint16_t *)(lVar3 + 0x30) < 0x8000) {
      local_38.fMask = 3;
      local_38.nPage = 1;
      local_38.nMin = (uint32_t)*(uint16_t *)(lVar3 + 0x30);
      local_38.nMax = (uint32_t)*(uint16_t *)(lVar3 + 0x32);
      iVar4 = __ext__SetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__H_Z((void *)p0,1,&local_38,0);
      if (iVar4 == 0) {
        __ext_CWnd_SetScrollRange((CWnd *)p0,1,local_38.nMin,local_38.nMax,0);
      }
      goto LAB_18006cf47;
    }
  }
  __ext_ShowScrollBar(*(void * *)(p0 + 0x40),1,0);
LAB_18006cf47:
  __ext_SetCurrentPage(p0,*(uint32_t *)(*(int64_t *)(p0 + 400) + 0x18),1);
  return 1;
}
// STUBBED: void __thiscall SetScaledSize(CPreviewView * this, uint param_1)
// address 18006cfa0
void param_1_896(...) { }
// void __thiscall SetZoomState(CPreviewView * this, uint param_1, uint param_2, CPoint param_3)
// address 18006d140
void param_4_354(CPreviewView * p0, int p1, uint32_t p2, uint64_t p3) {
                    /* 0x6d140  6617   */
  if (*(int *)(p0 + 0x160) != p1) {
    *(int *)(p0 + 0x160) = p1;
    __ext_DoZoom(p0,p2,p3);
  }
  return;
}
// int __cdecl _AfxPreviewCloseProc(CFrameWnd * param_1)
// address 18006d170
int param_1_897(CFrameWnd * p0) {
  CPreviewView *self;
  
  self = (CPreviewView *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xe900);
  __ext_CPreviewView_OnPreviewClose(self);
  return 0;
}
// undefined __thiscall CListView(CListView * this)
// address 18006d1a0
CListView * self_982(CListView * p0) {
                    /* 0x6d1a0  418   */
  __ext_CCtrlView_CCtrlView((CCtrlView *)p0,(uint16_t *)L"SysListView32",0x50800000);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CTreeView(CTreeView * this)
// address 18006d1e0
CTreeView * self_983(CTreeView * p0) {
                    /* 0x6d1e0  652   */
  __ext_CCtrlView_CCtrlView((CCtrlView *)p0,(uint16_t *)L"SysTreeView32",0x50800000);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// CObject * __cdecl CreateObject(void)
// address 18006d220
CObject * CListView_CreateObject(void) {
  CListView *self;
  CObject *__ext_pCVar1;
  
                    /* 0x6d220  2225   */
  self = __ext_operator_new(0x98);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CListView *)0x0) {
    __ext_pCVar1 = (CObject *)CListView(self);
  }
  return __ext_pCVar1;
}
// CObject * __cdecl CreateObject(void)
// address 18006d270
CObject * CTreeView_CreateObject(void) {
  CTreeView *self;
  CObject *__ext_pCVar1;
  
                    /* 0x6d270  2250   */
  self = __ext_operator_new(0x98);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CTreeView *)0x0) {
    __ext_pCVar1 = (CObject *)CTreeView(self);
  }
  return __ext_pCVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CListView * this)
// address 18006d2c0
AFX_MSGMAP * self_984(CListView * p0) {
                    /* 0x6d2c0  3502   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CTreeView * this)
// address 18006d2d0
AFX_MSGMAP * self_985(CTreeView * p0) {
                    /* 0x6d2d0  3532   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CListView * this)
// address 18006d2e0
CRuntimeClass * self_986(CListView * p0) {
                    /* 0x6d2e0  3807   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCListView);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTreeView * this)
// address 18006d2f0
CRuntimeClass * self_987(CTreeView * p0) {
                    /* 0x6d2f0  3912   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTreeView);
}
// undefined __thiscall _AFX_MAIL_STATE(_AFX_MAIL_STATE * this)
// address 18006d300
uint8_t * self_988(uint8_t * p0) {
                    /* 0x6d300  271   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~_AFX_MAIL_STATE(_AFX_MAIL_STATE * this)
// address 18006d320
void self_989(uint8_t * p0) {
                    /* 0x6d320  800   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void * *)(p0 + 8) != (void *)0x0) {
    __ext_FreeLibrary(*(void * *)(p0 + 8));
  }
  return;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_MAIL_STATE * this, uint param_1)
// address 18006d350
void * param_1_898(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_MAIL_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 18006d3a0
CNoTrackObject * CProcessLocal_CreateObject_10(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x10);
  if (__ext_pCVar1 != (CNoTrackObject *)0x0) {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_MAIL_STATE_vftable;
  }
  return __ext_pCVar1;
}