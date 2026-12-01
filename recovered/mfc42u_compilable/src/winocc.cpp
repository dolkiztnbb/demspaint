#include "recovered.h"
// original compilation unit: winocc.cpp
// BOOL __stdcall ?SetWindowPos@CWnd@@QEAAHPEBV1@HHHHI@Z(HWND hWnd, HWND hWndInsertAfter, int X, int Y, int cx, int cy, UINT uFlags)
// address 180001d90
uint8_t uFlags(void * p0, void * p1, int p2, int p3, int p4, int p5, uint32_t p6) {
  uint8_t __ext_BVar1;
  void * __ext_hWndInsertAfter_00;
  
                    /* 0x1d90  6612   */
  __ext_hWndInsertAfter_00 = (void *)0x0;
  if (*(int64_t *)(p0 + 0x1e) != 0) {
    __ext_BVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x1e),p1,p2,p3,p4,p5,p6);
    return __ext_BVar1;
  }
  if (p1 != (void *)0x0) {
    __ext_hWndInsertAfter_00 = *(void * *)(p1 + 0x10);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180001db6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = __ext_SetWindowPos(*(void * *)(p0 + 0x10),__ext_hWndInsertAfter_00,p2,p3,p4,p5,p6);
  return __ext_BVar1;
}
// BOOL __stdcall ?ShowWindow@CWnd@@QEAAHH@Z(HWND hWnd, int nCmdShow)
// address 180001e80
uint8_t nCmdShow(void * p0, int p1) {
  int64_t *__ext_plVar1;
  uint8_t __ext_BVar2;
  
                    /* 0x1e80  6632   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x1e);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180001e91. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_BVar2 = __ext_ShowWindow(*(void * *)(p0 + 0x10),p1);
    return __ext_BVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar2 = (**(code_t **)(*__ext_plVar1 + 0x150))(__ext_plVar1);
  return __ext_BVar2;
}
// BOOL __stdcall ?SetWindowTextW@CWnd@@QEAAXPEBG@Z(HWND hWnd, LPCWSTR lpString)
// address 1800048f0
uint8_t lpString_2(void * p0, uint16_t * p1) {
  int64_t *__ext_plVar1;
  uint8_t __ext_BVar2;
  
                    /* 0x48f0  6614   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x1e);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180004901. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_BVar2 = __ext_SetWindowTextW(*(void * *)(p0 + 0x10),p1);
    return __ext_BVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar2 = (**(code_t **)(*__ext_plVar1 + 0x110))(__ext_plVar1);
  return __ext_BVar2;
}
// ulong __thiscall GetStyle(CWnd * this)
// address 1800053d0
uint32_t self_57(CWnd * p0) {
  uint32_t uVar1;
  
                    /* 0x53d0  4014   */
  if (*(int64_t **)(p0 + 0x78) == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800053e7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    uVar1 = __ext_GetWindowLongW(*(void * *)(p0 + 0x40),-0x10);
    return uVar1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = (**(code_t **)(**(int64_t **)(p0 + 0x78) + 0xf0))();
  return uVar1;
}
// ulong __thiscall GetExStyle(CWnd * this)
// address 180005400
uint32_t self_58(CWnd * p0) {
  uint32_t uVar1;
  
                    /* 0x5400  3234   */
  if (*(int64_t **)(p0 + 0x78) == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180005417. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    uVar1 = __ext_GetWindowLongW(*(void * *)(p0 + 0x40),-0x14);
    return uVar1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = (**(code_t **)(**(int64_t **)(p0 + 0x78) + 0xf8))();
  return uVar1;
}
// void __thiscall AttachControlSite(CWnd * this, CHandleMap * param_1)
// address 1800070d0
void param_1_64(CWnd * p0, CHandleMap * p1) {
  void * __ext_pHVar1;
  void *__ext_pvVar2;
  
                    /* 0x70d0  1660   */
  if ((p0 != (CWnd *)0x0) && (*(int64_t *)(p0 + 0x78) == 0)) {
    __ext_pHVar1 = ::GetParent(*(void * *)(p0 + 0x40));
    __ext_pvVar2 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)p1,__ext_pHVar1);
    if ((__ext_pvVar2 != (void *)0x0) &&
       (*(COleControlContainer **)((int64_t)__ext_pvVar2 + 0x70) != (COleControlContainer *)0x0)) {
      __ext_FUN_180024274(*(COleControlContainer **)((int64_t)__ext_pvVar2 + 0x70));
      return;
    }
  }
  return;
}
// HWND __stdcall ?SetFocus@CWnd@@QEAAPEAV1@XZ(HWND hWnd)
// address 18000d0c0
void * hWnd(void * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xd0c0  6351   */
  if (*(int64_t **)(p0 + 0x1e) == (int64_t *)0x0) {
    __ext_pHVar1 = __ext_SetFocus(*(void * *)(p0 + 0x10));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    return (void *)__ext_pCVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pHVar1 = (void *)(**(code_t **)(**(int64_t **)(p0 + 0x1e) + 0x168))();
  return __ext_pHVar1;
}
// HWND __stdcall ?GetDlgItem@CWnd@@QEBAPEAV1@H@Z(HWND hDlg, int nIDDlgItem)
// address 18000de40
void * nIDDlgItem(void * p0, int p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xde40  3177   */
  if (*(int64_t **)(p0 + 0x1c) == (int64_t *)0x0) {
    __ext_pHVar1 = __ext_GetDlgItem(*(void * *)(p0 + 0x10),p1);
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    return (void *)__ext_pCVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pHVar1 = (void *)(**(code_t **)(**(int64_t **)(p0 + 0x1c) + 0xf0))();
  return __ext_pHVar1;
}
// BOOL __stdcall ?MoveWindow@CWnd@@QEAAXHHHHH@Z(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint)
// address 180010430
uint8_t bRepaint(void * p0, int p1, int p2, int p3, int p4, uint8_t p5) {
  uint8_t __ext_BVar1;
  
                    /* 0x10430  4623   */
  if (*(int64_t *)(p0 + 0x1e) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001044c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_BVar1 = __ext_MoveWindow(*(void * *)(p0 + 0x10),p1,p2,p3,p4,p5);
    return __ext_BVar1;
  }
  __ext_BVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(int64_t *)(p0 + 0x1e),p1,p2,p3,p4,p5);
  return __ext_BVar1;
}
// int __thiscall ModifyStyleEx(CWnd * this, ulong param_1, ulong param_2, uint param_3)
// address 180010ae0
int param_3_27(CWnd * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x10ae0  4612   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    iVar1 = __ext__AfxModifyStyle(*(uint8_t **)(p0 + 0x40),-0x14,p1,p2,p3);
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// int __thiscall ModifyStyle(CWnd * this, ulong param_1, ulong param_2, uint param_3)
// address 180010b20
int param_3_28(CWnd * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x10b20  4609   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    iVar1 = __ext__AfxModifyStyle(*(uint8_t **)(p0 + 0x40),-0x10,p1,p2,p3);
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// BOOL __stdcall ?IsWindowEnabled@CWnd@@QEBAHXZ(HWND hWnd)
// address 1800111e0
uint8_t hWnd_2(void * p0) {
  int64_t *__ext_plVar1;
  uint8_t __ext_BVar2;
  
                    /* 0x111e0  4424   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x1e);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800111f1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_BVar2 = __ext_IsWindowEnabled(*(void * *)(p0 + 0x10));
    return __ext_BVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar2 = (**(code_t **)(*__ext_plVar1 + 0x158))(__ext_plVar1);
  return __ext_BVar2;
}
// STUBBED: BOOL __stdcall ?IsDialogMessageW@CWnd@@QEAAHPEAUtagMSG@@@Z(HWND hDlg, LPMSG lpMsg)
// address 18001b6e0
uint8_t lpMsg(...) { return {}; }
// int __stdcall ?GetDlgCtrlID@CWnd@@QEBAHXZ(HWND hWnd)
// address 18001c750
int hWnd_5(void * p0) {
  int64_t *__ext_plVar1;
  int iVar2;
  
                    /* 0x1c750  3174   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x1e);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001c761. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar2 = __ext_GetDlgCtrlID(*(void * *)(p0 + 0x10));
    return iVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(*__ext_plVar1 + 0x130))(__ext_plVar1);
  return iVar2;
}