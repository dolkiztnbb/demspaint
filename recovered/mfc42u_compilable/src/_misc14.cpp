#include "recovered.h"
// original compilation unit: _misc14.cpp
// void __thiscall DPtoHIMETRIC(CDC * this, tagSIZE * param_1)
// address 18005ca30
void param_1_782(CDC * p0, tagSIZE * p1) {
  int iVar1;
  int __ext_nDenominator;
  
                    /* 0x5ca30  2561   */
  if (p0 == (CDC *)0x0) {
    iVar1 = __ext_DAT_180149318;
    __ext_nDenominator = __ext_DAT_18014931c;
  }
  else {
    iVar1 = ::GetMapMode(*(void * *)(p0 + 0x10));
    if ((iVar1 < 7) && (iVar1 != 1)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,3);
      __ext_DPtoLP(p0,p1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar1);
      return;
    }
    iVar1 = ::GetDeviceCaps(*(void * *)(p0 + 0x10),0x58);
    __ext_nDenominator = ::GetDeviceCaps(*(void * *)(p0 + 0x10),0x5a);
  }
  iVar1 = __ext_MulDiv(p1->cx,0x9ec,iVar1);
  p1->cx = iVar1;
  iVar1 = __ext_MulDiv(p1->cy,0x9ec,__ext_nDenominator);
  p1->cy = iVar1;
  return;
}
// void __thiscall Draw3dRect(CDC * this, int param_1, int param_2, int param_3, int param_4, ulong param_5, ulong param_6)
// address 18005cb30
void param_6_12(CDC * p0, int p1, int p2, int p3, int p4, uint32_t p5, uint32_t p6) {
                    /* 0x5cb30  2573   */
  __ext_FillSolidRect(p0,p1,p2,p3 + -1,1,p5);
  __ext_FillSolidRect(p0,p1,p2,1,p4 + -1,p5);
  __ext_FillSolidRect(p0,p1 + p3,p2,-1,p4,p6);
  __ext_FillSolidRect(p0,p1,p2 + p4,p3,-1,p6);
  return;
}
// void __thiscall Draw3dRect(CDC * this, tagRECT * param_1, ulong param_2, ulong param_3)
// address 18005cbf0
void param_3_220(CDC * p0, tagRECT * p1, uint32_t p2, uint32_t p3) {
                    /* 0x5cbf0  2574   */
  __ext_Draw3dRect(p0,p1->left,p1->top,p1->right - p1->left,
             p1->bottom - p1->top,p2,p3);
  return;
}
// STUBBED: void __thiscall DrawDragRect(CDC * this, tagRECT * param_1, tagSIZE param_2, tagRECT * param_3, tagSIZE param_4, CBrush * param_5, CBrush * param_6)
// address 18005cc30
void param_6_13(...) { }
// void __thiscall FillSolidRect(CDC * this, tagRECT * param_1, ulong param_2)
// address 18005d000
void param_2_825(CDC * p0, tagRECT * p1, uint32_t p2) {
                    /* 0x5d000  2776   */
  ::SetBkColor(*(void * *)(p0 + 8),p2);
  ::ExtTextOutW(*(void * *)(p0 + 8),0,0,2,p1,(uint16_t *)0x0,0,(int32_t *)0x0);
  return;
}
// CBrush * __cdecl GetHalftoneBrush(void)
// address 18005d070
CBrush * CDC_GetHalftoneBrush(void) {
  uint8_t bVar1;
  void * __ext_hbm;
  CGdiObject *__ext_pCVar2;
  int iVar3;
  short *__ext_psVar4;
  uint8_t __ext_auStackY_58 [32];
  short local_28 [8];
  uint64_t local_18;
  
                    /* 0x5d070  3310   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  __ext_AfxLockGlobals(8);
  if (__ext__afxHalftoneBrush == (uint8_t *)0x0) {
    iVar3 = 0;
    __ext_psVar4 = local_28;
    do {
      bVar1 = (uint8_t)iVar3;
      iVar3 = iVar3 + 1;
      *__ext_psVar4 = 0x5555 << (bVar1 & 1);
      __ext_psVar4 = __ext_psVar4 + 1;
    } while (iVar3 < 8);
    __ext_hbm = __ext_CreateBitmap(8,8,1,1,local_28);
    if (__ext_hbm != (void *)0x0) {
      __ext__afxHalftoneBrush = __ext_CreatePatternBrush(__ext_hbm);
      __ext_DeleteObject(__ext_hbm);
    }
  }
  __ext_AfxUnlockGlobals(8);
  __ext_pCVar2 = __ext_CGdiObject_FromHandle(__ext__afxHalftoneBrush);
  return (CBrush *)__ext_pCVar2;
}
// int __thiscall GetMapMode(CDC * this)
// address 18005d150
int self_863(CDC * p0) {
  int iVar1;
  
                    /* 0x5d150  3469   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005d154. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetMapMode(*(void * *)(p0 + 0x10));
  return iVar1;
}
// void __thiscall HIMETRICtoDP(CDC * this, tagSIZE * param_1)
// address 18005d170
void param_1_783(CDC * p0, tagSIZE * p1) {
  int iVar1;
  int iVar2;
  
                    /* 0x5d170  4175   */
  if (p0 == (CDC *)0x0) {
    iVar1 = __ext_DAT_18014931c;
    iVar2 = __ext_DAT_180149318;
  }
  else {
    iVar1 = ::GetMapMode(*(void * *)(p0 + 0x10));
    if ((iVar1 < 7) && (iVar1 != 1)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,3);
      __ext_LPtoDP(p0,p1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar1);
      return;
    }
    iVar2 = ::GetDeviceCaps(*(void * *)(p0 + 0x10),0x58);
    iVar1 = ::GetDeviceCaps(*(void * *)(p0 + 0x10),0x5a);
  }
  iVar2 = __ext_MulDiv(p1->cx,iVar2,0x9ec);
  p1->cx = iVar2;
  iVar1 = __ext_MulDiv(p1->cy,iVar1,0x9ec);
  p1->cy = iVar1;
  return;
}
// void __thiscall HIMETRICtoLP(CDC * this, tagSIZE * param_1)
// address 18005d270
void param_1_784(CDC * p0, tagSIZE * p1) {
                    /* 0x5d270  4176   */
  __ext_HIMETRICtoDP(p0,p1);
  __ext_DPtoLP(p0,p1);
  return;
}
// void __thiscall LPtoHIMETRIC(CDC * this, tagSIZE * param_1)
// address 18005d2a0
void param_1_785(CDC * p0, tagSIZE * p1) {
                    /* 0x5d2a0  4520   */
  __ext_LPtoDP(p0,p1);
  __ext_DPtoHIMETRIC(p0,p1);
  return;
}
// CRect __thiscall MulDiv(CRect * this, int param_1, int param_2)
// address 18005d2d0
int * param_2_826(CRect * p0, int p1, int p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar5;
  int __ext_in_R9D;
  
                    /* 0x5d2d0  4625   */
  __ext_piVar5 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  iVar1 = ::MulDiv(*(int *)(p0 + 0xc),p2,__ext_in_R9D);
  iVar2 = ::MulDiv(*(int *)(p0 + 8),p2,__ext_in_R9D);
  iVar3 = ::MulDiv(*(int *)(p0 + 4),p2,__ext_in_R9D);
  iVar4 = ::MulDiv(*(int *)p0,p2,__ext_in_R9D);
  *__ext_piVar5 = iVar4;
  __ext_piVar5[1] = iVar3;
  __ext_piVar5[2] = iVar2;
  __ext_piVar5[3] = iVar1;
  return __ext_piVar5;
}
// void __thiscall NormalizeRect(CRect * this)
// address 18005d390
void self_864(CRect * p0) {
  int iVar1;
  
                    /* 0x5d390  4647   */
  iVar1 = *(int *)p0;
  if (*(int *)(p0 + 8) < iVar1) {
    *(int *)p0 = *(int *)(p0 + 8);
    *(int *)(p0 + 8) = iVar1;
  }
  iVar1 = *(int *)(p0 + 4);
  if (*(int *)(p0 + 0xc) < iVar1) {
    *(int *)(p0 + 4) = *(int *)(p0 + 0xc);
    *(int *)(p0 + 0xc) = iVar1;
  }
  return;
}
// void __thiscall SetRectRgn(CRgn * this, tagRECT * param_1)
// address 18005d3c0
void param_1_786(CRgn * p0, tagRECT * p1) {
                    /* 0x5d3c0  6508   */
  ::SetRectRgn(*(HRGN *)(p0 + 8),p1->left,p1->top,p1->right,p1->bottom);
  return;
}
// undefined __thiscall CTempMenu(CTempMenu * this)
// address 18005d400
CTempMenu * self_865(CTempMenu * p0) {
                    /* 0x5d400  634   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __cdecl operator_new(__uint64 param_1)
// address 18005d420
void * param_1_787(uint64_t p0) {
  void *__ext_pvVar1;
  
                    /* 0x5d420  1078   */
  __ext_pvVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  return __ext_pvVar1;
}
// void __cdecl operator_delete(void * param_1)
// address 18005d440
void param_1_788(void * p0) {
                    /* 0x5d440  1087   */
  __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 18005d460
CObject * CMenu_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x5d460  2231   */
  __ext_pCVar1 = __ext_operator_new(0x10);
  if (__ext_pCVar1 != (CObject *)0x0) {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
  }
  return __ext_pCVar1;
}
// CMenu * __cdecl FromHandlePermanent(HMENU__ * param_1)
// address 18005d4a0
CMenu * param_1_789(uint8_t * p0) {
  CHandleMap *self;
  CMenu *__ext_pCVar1;
  
                    /* 0x5d4a0  2908   */
  self = __ext_afxMapHMENU(0);
  __ext_pCVar1 = (CMenu *)0x0;
  if (self != (CHandleMap *)0x0) {
    __ext_pCVar1 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)self,p0);
  }
  return __ext_pCVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTempMenu * this)
// address 18005d4d0
CRuntimeClass * self_866(CTempMenu * p0) {
                    /* 0x5d4d0  3906   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTempMenu);
}
// void __cdecl AfxEnableWin31Compatibility(void)
// address 18005d4e0
void AfxEnableWin31Compatibility(void) {
                    /* 0x5d4e0  1431   */
  __ext__afxData = __ext_GetSystemMetrics(2);
  __ext_DAT_180149304 = __ext_GetSystemMetrics(3);
  __ext_DAT_18014938c = 0;
  return;
}
// int __cdecl AfxCriticalNewHandler(__uint64 param_1)
// address 18005d530
int param_1_790(uint64_t p0) {
  uint8_t *__ext_p_Var1;
  size_t sVar2;
  void *__ext_pvVar3;
  
                    /* 0x5d530  1419   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  if ((__ext_p_Var1 == (uint8_t *)0x0) || (*(void **)(__ext_p_Var1 + 0x18) == (void *)0x0)) {
LAB_18005d5a8:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  sVar2 = __ext__msize(*(void **)(__ext_p_Var1 + 0x18));
  if (p0 + 4 < sVar2) {
    __ext_pvVar3 = __ext__expand(*(void **)(__ext_p_Var1 + 0x18),(sVar2 - p0) - 4);
    if (__ext_pvVar3 == (void *)0x0) goto LAB_18005d5a8;
  }
  else {
    __ext_free(*(void **)(__ext_p_Var1 + 0x18));
    *(uint64_t *)(__ext_p_Var1 + 0x18) = 0;
  }
  return 1;
}
// int __cdecl AfxCustomLogFont(uint param_1, tagLOGFONTW * param_2)
// address 18005d5c0
int param_2_827(uint32_t p0, tagLOGFONTW * p1) {
  int iVar1;
  int iVar2;
  uint16_t *__ext_pwVar3;
  uint8_t __ext_auStack_238 [32];
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0x5d5c0  1421   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_238;
  iVar1 = __ext_AfxLoadString(p0,(uint16_t *)local_218,0x100);
  iVar2 = 0;
  if (iVar1 != 0) {
    __ext_pwVar3 = __ext_wcschr(local_218,L'\n');
    if (__ext_pwVar3 != (uint16_t *)0x0) {
      iVar2 = __ext__wtoi(__ext_pwVar3 + 1);
      p1->lfHeight = iVar2;
      iVar2 = __ext_MulDiv(iVar2,__ext_DAT_18014931c,0x48);
      p1->lfHeight = iVar2;
      *__ext_pwVar3 = L'\0';
    }
    __ext_wcscpy_s(p1->lfFaceName,0x20,local_218);
    iVar2 = 1;
  }
  return iVar2;
}
// int __cdecl _AfxCompareClassName(HWND__ * param_1, ushort * param_2)
// address 18005d698
int param_2_828(uint8_t * p0, uint16_t * p1) {
  int iVar1;
  uint8_t __ext_auStackY_88 [32];
  uint16_t local_58 [32];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  __ext_GetClassNameW(p0,local_58,0x20);
  iVar1 = __ext_CompareStringW(0x7f,1,local_58,-1,L"Edit",-1);
  return (uint32_t)(iVar1 == 2);
}
// void __thiscall AttachControlSite(COleControlContainer * this, CWnd * param_1)
// address 18005d720
void param_1_791(COleControlContainer * p0, CWnd * p1) {
  int64_t lVar1;
  void *__ext_pvVar2;
  
                    /* 0x5d720  1659   */
  __ext_pvVar2 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)(p0 + 0x48),*(void **)(p1 + 0x40));
  if (__ext_pvVar2 != (void *)0x0) {
    lVar1 = *(int64_t *)((int64_t)__ext_pvVar2 + 0x50);
    if ((lVar1 != 0) && (*(void **)(lVar1 + 0x78) == __ext_pvVar2)) {
      *(uint64_t *)(lVar1 + 0x78) = 0;
    }
    *(void **)(p1 + 0x78) = __ext_pvVar2;
    *(CWnd **)((int64_t)__ext_pvVar2 + 0x50) = p1;
  }
  return;
}
// void __thiscall AttachControlSite(CWnd * this, CWnd * param_1)
// address 18005d770
void param_1_792(CWnd * p0, CWnd * p1) {
                    /* 0x5d770  1661   */
  if ((*(int64_t *)(p0 + 0x78) == 0) &&
     (*(COleControlContainer **)(p1 + 0x70) != (COleControlContainer *)0x0)) {
    __ext_COleControlContainer_AttachControlSite(*(COleControlContainer **)(p1 + 0x70),p0);
  }
  return;
}
// void __thiscall BindDefaultProperty(CWnd * this, long param_1, ushort param_2, ushort * param_3, CWnd * param_4)
// address 18005d7a0
void param_4_336(CWnd * p0, long p1, uint16_t p2, uint16_t * p3, CWnd * p4) {
                    /* 0x5d7a0  1683   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall BindProperty(CWnd * this, long param_1, CWnd * param_2)
// address 18005d7d0
void param_2_829(CWnd * p0, long p1, CWnd * p2) {
                    /* 0x5d7d0  1691   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall CheckDlgButton(CWnd * this, int param_1, uint param_2)
// address 18005d7f0
void param_2_830(CWnd * p0, int p1, uint32_t p2) {
  int64_t *__ext_plVar1;
  
                    /* 0x5d7f0  1781   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x70);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005d7fd. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    ::CheckDlgButton(*(uint64_t *)(p0 + 0x40));
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*__ext_plVar1 + 0xd8))(__ext_plVar1);
  return;
}
// void __thiscall CheckRadioButton(CWnd * this, int param_1, int param_2, int param_3)
// address 18005d830
void param_3_221(CWnd * p0, int p1, int p2, int p3) {
                    /* 0x5d830  1787   */
  if (*(int64_t *)(p0 + 0x70) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005d845. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    ::CheckRadioButton(*(uint64_t *)(p0 + 0x40));
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70));
  return;
}
// int __thiscall EnableWindow(CWnd * this, int param_1)
// address 18005d870
int param_1_793(CWnd * p0, int p1) {
  int64_t *__ext_plVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  
                    /* 0x5d870  2661   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x78);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005d87d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_BVar3 = ::EnableWindow(*(void * *)(p0 + 0x40),p1);
    return __ext_BVar3;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(*__ext_plVar1 + 0x160))(__ext_plVar1);
  return iVar2;
}
// IUnknown * __thiscall GetControlUnknown(CWnd * this)
// address 18005d8b0
IUnknown * self_867(CWnd * p0) {
                    /* 0x5d8b0  3076   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    return (IUnknown *)0x0;
  }
  return *(IUnknown **)(*(int64_t *)(p0 + 0x78) + 0x80);
}
// IUnknown * __thiscall GetDSCCursor(CWnd * this)
// address 18005d8d0
IUnknown * self_868(CWnd * p0) {
  IUnknown *__ext_pIVar1;
  
                    /* 0x5d8d0  3210   */
  if (*(int64_t *)(p0 + 0x78) == 0) {
    return (IUnknown *)0x0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pIVar1 = (IUnknown *)(**(code_t **)**(uint64_t **)(*(int64_t *)(p0 + 0x78) + 0xe0))();
  return __ext_pIVar1;
}
// void __thiscall GetDlgItem(CWnd * this, int param_1, HWND__ * * param_2)
// address 18005d920
void param_2_831(CWnd * p0, int p1, uint8_t ** p2) {
  void * __ext_pHVar1;
  
                    /* 0x5d920  3178   */
  if (*(int64_t **)(p0 + 0x70) == (int64_t *)0x0) {
    __ext_pHVar1 = ::GetDlgItem(*(void * *)(p0 + 0x40),p1);
    *p2 = __ext_pHVar1;
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(p0 + 0x70) + 0xe8))();
  return;
}
// uint __thiscall GetDlgItemInt(CWnd * this, int param_1, int * param_2, int param_3)
// address 18005d970
uint32_t param_3_222(CWnd * p0, int p1, int * p2, int p3) {
  uint32_t uVar1;
  
                    /* 0x5d970  3180   */
  if (*(int64_t *)(p0 + 0x70) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005d985. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    uVar1 = ::GetDlgItemInt(*(uint64_t *)(p0 + 0x40));
    return uVar1;
  }
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70));
  return uVar1;
}
// int __thiscall GetDlgItemTextW(CWnd * this, int param_1, ushort * param_2, int param_3)
// address 18005d9b0
int param_3_223(CWnd * p0, int p1, uint16_t * p2, int p3) {
  int iVar1;
  
                    /* 0x5d9b0  3183   */
  if (*(int64_t *)(p0 + 0x70) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005d9c5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar1 = ::GetDlgItemTextW(*(uint64_t *)(p0 + 0x40));
    return iVar1;
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70));
  return iVar1;
}
// void __thiscall GetProperty(CWnd * this, long param_1, ushort param_2, void * param_3)
// address 18005d9f0
void param_3_224(CWnd * p0, long p1, uint16_t p2, void * p3) {
                    /* 0x5d9f0  3690   */
  if (*(int64_t *)(p0 + 0x78) != 0) {
    __ext_InvokeHelper(p0,p1,2,p2,p3,(uchar *)0x0);
  }
  return;
}
// int __thiscall GetWindowTextLengthW(CWnd * this)
// address 18005da30
int self_869(CWnd * p0) {
  int64_t *__ext_plVar1;
  int iVar2;
  
                    /* 0x5da30  4127   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x78);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005da3d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar2 = ::GetWindowTextLengthW(*(void * *)(p0 + 0x40));
    return iVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(*__ext_plVar1 + 0x128))(__ext_plVar1);
  return iVar2;
}
// int __thiscall GetWindowTextW(CWnd * this, ushort * param_1, int param_2)
// address 18005da70
int param_2_832(CWnd * p0, uint16_t * p1, int p2) {
  int64_t *__ext_plVar1;
  int iVar2;
  
                    /* 0x5da70  4130   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x78);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005da7d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar2 = ::GetWindowTextW(*(void * *)(p0 + 0x40),(uint16_t *)p1,p2);
    return iVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(*__ext_plVar1 + 0x118))(__ext_plVar1);
  return iVar2;
}
// void __thiscall InvokeHelper(CWnd * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, ...)
// address 18005dab0
void param_5_32(CWnd * p0, long p1, uint16_t p2, uint16_t p3, void * p4, uchar * p5, ...) {
  uint8_t __ext_uStack0000000000000038;
  
                    /* 0x5dab0  4314   */
  if (*(int64_t *)(p0 + 0x78) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x78),p1,p2,p3,p4,p5,
               __mk_addr_of(__ext_uStack0000000000000038));
  }
  return;
}
// uint __thiscall IsDlgButtonChecked(CWnd * this, int param_1)
// address 18005db10
uint32_t param_1_794(CWnd * p0, int p1) {
  int64_t *__ext_plVar1;
  uint32_t uVar2;
  
                    /* 0x5db10  4344   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x70);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005db1d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    uVar2 = ::IsDlgButtonChecked(*(uint64_t *)(p0 + 0x40));
    return uVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar2 = (**(code_t **)(*__ext_plVar1 + 0x120))(__ext_plVar1);
  return uVar2;
}
// int __thiscall OnAmbientProperty(CWnd * this, COleControlSite * param_1, long param_2, tagVARIANT * param_3)
// address 18005db50
int param_3_225(CWnd * p0, COleControlSite * p1, long p2, tagVARIANT * p3) {
  int iVar1;
  
                    /* 0x5db50  4694   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall ScrollWindowEx(CWnd * this, int param_1, int param_2, tagRECT * param_3, tagRECT * param_4, CRgn * param_5, tagRECT * param_6, uint param_7)
// address 18005db80
int param_7_14(CWnd * p0, int p1, int p2, tagRECT * p3, tagRECT * p4, CRgn * p5, tagRECT * p6, uint32_t p7) {
  int iVar1;
  HRGN __ext_hrgnUpdate;
  
                    /* 0x5db80  6111   */
  if (p5 == (CRgn *)0x0) {
    __ext_hrgnUpdate = (HRGN)0x0;
  }
  else {
    __ext_hrgnUpdate = *(HRGN *)(p5 + 8);
  }
  iVar1 = ::ScrollWindowEx(*(void * *)(p0 + 0x40),p1,p2,p3,p4,__ext_hrgnUpdate,p6
                           ,p7);
  if ((*(int64_t *)(p0 + 0x70) != 0) && ((p7 & 1) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70),p1,p2);
  }
  return iVar1;
}
// __int64 __thiscall SendDlgItemMessageW(CWnd * this, int param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 18005dc40
int64_t param_4_337(CWnd * p0, int p1, uint32_t p2, uint64_t p3, int64_t p4) {
  int64_t __ext_LVar1;
  int64_t __ext__Var2;
  
                    /* 0x5dc40  6147   */
  if (*(int64_t *)(p0 + 0x70) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005dc58. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_LVar1 = ::SendDlgItemMessageW(*(void * *)(p0 + 0x40),p1,p2,p3,p4);
    return __ext_LVar1;
  }
  __ext__Var2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(int64_t *)(p0 + 0x70),p1,p2,p3,p4);
  return __ext__Var2;
}
// int __thiscall SetDlgCtrlID(CWnd * this, int param_1)
// address 18005dc90
int param_1_795(CWnd * p0, int p1) {
  int iVar1;
  int32_t __ext_LVar2;
  
                    /* 0x5dc90  6324   */
  if (*(int64_t **)(p0 + 0x78) == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005dca6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_LVar2 = __ext_SetWindowLongW(*(void * *)(p0 + 0x40),-0xc,p1);
    return __ext_LVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = (**(code_t **)(**(int64_t **)(p0 + 0x78) + 0x138))();
  return iVar1;
}
// void __thiscall SetDlgItemInt(CWnd * this, int param_1, uint param_2, int param_3)
// address 18005dcd0
void param_3_226(CWnd * p0, int p1, uint32_t p2, int p3) {
                    /* 0x5dcd0  6326   */
  if (*(int64_t *)(p0 + 0x70) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005dce5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    ::SetDlgItemInt(*(uint64_t *)(p0 + 0x40));
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x70));
  return;
}
// void __thiscall SetDlgItemTextW(CWnd * this, int param_1, ushort * param_2)
// address 18005dd10
void param_2_833(CWnd * p0, int p1, uint16_t * p2) {
  int64_t *__ext_plVar1;
  
                    /* 0x5dd10  6328   */
  __ext_plVar1 = *(int64_t **)(p0 + 0x70);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005dd1d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    ::SetDlgItemTextW(*(uint64_t *)(p0 + 0x40));
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*__ext_plVar1 + 0x118))(__ext_plVar1);
  return;
}
// void __thiscall SetProperty(CWnd * this, long param_1, ushort param_2, ...)
// address 18005dd50
void param_2_834(CWnd * p0, long p1, uint16_t p2, ...) {
                    /* 0x5dd50  6478   */
  if (*(int64_t *)(p0 + 0x78) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// uint __thiscall CheckMenuItem(CMenu * this, uint param_1, uint param_2)
// address 18005dd90
uint32_t param_2_835(CMenu * p0, uint32_t p1, uint32_t p2) {
  uint32_t __ext_DVar1;
  
                    /* 0x5dd90  1785   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005dd94. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_DVar1 = ::CheckMenuItem(*(void * *)(p0 + 8),p1,p2);
  return __ext_DVar1;
}
// void __thiscall Enable(CCmdUI * this, int param_1)
// address 18005ddb0
void param_1_796(CCmdUI * p0, int p1) {
  void * __ext_pHVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0x5ddb0  2632   */
  if (*(int64_t *)(p0 + 0x10) == 0) {
    if (p1 == 0) {
      __ext_pHVar2 = *(void * *)(*(int64_t *)(p0 + 0x20) + 0x40);
      __ext_pHVar1 = __ext_GetFocus();
      if (__ext_pHVar1 == __ext_pHVar2) {
        __ext_pHVar2 = __ext_GetParent(__ext_pHVar2);
        __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
        __ext_pCVar3 = __ext_CWnd_GetNextDlgTabItem(__ext_pCVar3,*(CWnd **)(p0 + 0x20),0);
        __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)__ext_pCVar3);
      }
    }
    __ext_CWnd_EnableWindow(*(CWnd **)(p0 + 0x20),p1);
  }
  else {
    if (*(int64_t *)(p0 + 0x18) != 0) {
      return;
    }
    __ext_EnableMenuItem(*(void * *)(*(int64_t *)(p0 + 0x10) + 8),*(uint32_t *)(p0 + 0xc),
                   (-(uint32_t)(p1 != 0) & 0xfffffffd) + 0x403);
  }
  *(uint32_t *)(p0 + 0x28) = 1;
  return;
}
// uint __thiscall EnableMenuItem(CMenu * this, uint param_1, uint param_2)
// address 18005de80
uint32_t param_2_836(CMenu * p0, uint32_t p1, uint32_t p2) {
  uint32_t uVar1;
  
                    /* 0x5de80  2646   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005de84. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = ::EnableMenuItem(*(void * *)(p0 + 8),p1,p2);
  return uVar1;
}
// AFX_OLECMDMAP * __thiscall GetCommandMap(CCmdTarget * this)
// address 18005dea0
AFX_OLECMDMAP * self_870(CCmdTarget * p0) {
                    /* 0x5dea0  3046   */
  return __mk_addr_of(__ext_commandMap);
}
// uint __thiscall GetMenuState(CMenu * this, uint param_1, uint param_2)
// address 18005deb0
uint32_t param_2_837(CMenu * p0, uint32_t p1, uint32_t p2) {
  uint32_t __ext_UVar1;
  
                    /* 0x5deb0  3478   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005deb4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_UVar1 = ::GetMenuState(*(void * *)(p0 + 8),p1,p2);
  return __ext_UVar1;
}
// CFrameWnd * __cdecl GetRoutingFrame(void)
// address 18005ded0
CFrameWnd * CCmdTarget_GetRoutingFrame(void) {
  uint8_t *__ext_p_Var1;
  uint8_t *__ext_in_RCX;
  
                    /* 0x5ded0  3729  
                       0x5ded0  3730   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData(__ext_in_RCX);
  return *(CFrameWnd **)(__ext_p_Var1 + 0x2b8);
}
// CView * __cdecl GetRoutingView(void)
// address 18005def0
CView * CCmdTarget_GetRoutingView(void) {
  uint8_t *__ext_p_Var1;
  uint8_t *__ext_in_RCX;
  
                    /* 0x5def0  3731  
                       0x5def0  3732   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData(__ext_in_RCX);
  return *(CView **)(__ext_p_Var1 + 0x2b0);
}
// long __thiscall GetTypeLib(CCmdTarget * this, ulong param_1, ITypeLib * * param_2)
// address 18005df10
long param_2_838(CCmdTarget * p0, uint32_t p1, ITypeLib ** p2) {
                    /* 0x5df10  4082   */
  return -0x7ffd63b6;
}
// int __thiscall ModifyMenuW(CMenu * this, uint param_1, uint param_2, __uint64 param_3, ushort * param_4)
// address 18005df20
int param_4_338(CMenu * p0, uint32_t p1, uint32_t p2, uint64_t p3, uint16_t * p4) {
  uint8_t __ext_BVar1;
  
                    /* 0x5df20  4607   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005df24. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::ModifyMenuW(*(void * *)(p0 + 8),p1,p2,p3,(uint16_t *)p4);
  return __ext_BVar1;
}
// void __thiscall RestoreWaitCursor(CCmdTarget * this)
// address 18005df40
void self_871(CCmdTarget * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x5df40  6018   */
  __ext_pAVar1 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(__ext_pAVar1 + 8) + 0x130))(*(int64_t **)(__ext_pAVar1 + 8),0);
  return;
}
// void __thiscall SetCheck(CCmdUI * this, int param_1)
// address 18005df70
void param_1_797(CCmdUI * p0, int p1) {
  uint64_t uVar1;
  
                    /* 0x5df70  6262   */
  if (*(int64_t *)(p0 + 0x10) == 0) {
    uVar1 = __ext_SendMessageW(*(void * *)(*(int64_t *)(p0 + 0x20) + 0x40),0x87,0,0);
    if ((uVar1 >> 0xd & 1) != 0) {
      __ext_SendMessageW(*(void * *)(*(int64_t *)(p0 + 0x20) + 0x40),0xf1,(int64_t)p1,0);
    }
  }
  else if (*(int64_t *)(p0 + 0x18) == 0) {
    __ext_CheckMenuItem(*(void * *)(*(int64_t *)(p0 + 0x10) + 8),*(uint32_t *)(p0 + 0xc),
                  (-(uint32_t)(p1 != 0) & 8) + 0x400);
  }
  return;
}
// void __thiscall SetRadio(CCmdUI * this, int param_1)
// address 18005e010
void param_1_798(CCmdUI * p0, int p1) {
                    /* 0x5e010  6492   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1 != 0);
  if ((*(int64_t *)(p0 + 0x10) != 0) && (*(int64_t *)(p0 + 0x18) == 0)) {
    if ((__ext_DAT_180149370 == (void *)0x0) && (__ext__AfxLoadDotBitmap(), __ext_DAT_180149370 == (void *)0x0)) {
      return;
    }
    __ext_SetMenuItemBitmaps(*(void * *)(*(int64_t *)(p0 + 0x10) + 8),*(uint32_t *)(p0 + 0xc),0x400,
                       (void *)0x0,__ext_DAT_180149370);
  }
  return;
}
// void __thiscall SetText(CCmdUI * this, ushort * param_1)
// address 18005e090
void param_1_799(CCmdUI * p0, uint16_t * p1) {
  uint32_t __ext_UVar1;
  
                    /* 0x5e090  6569   */
  if (*(int64_t *)(p0 + 0x10) == 0) {
    __ext_AfxSetWindowText(*(uint8_t **)(*(int64_t *)(p0 + 0x20) + 0x40),p1);
  }
  else if (*(int64_t *)(p0 + 0x18) == 0) {
    __ext_UVar1 = __ext_GetMenuState(*(void * *)(*(int64_t *)(p0 + 0x10) + 8),*(uint32_t *)(p0 + 0xc),0x400);
    __ext_ModifyMenuW(*(void * *)(*(int64_t *)(p0 + 0x10) + 8),*(uint32_t *)(p0 + 0xc),
                __ext_UVar1 & 0xfffff6fb | 0x400,(uint64_t)*(uint32_t *)(p0 + 8),(uint16_t *)p1);
  }
  return;
}
// int __cdecl _AfxDispatchCmdMsg(CCmdTarget * param_1, uint param_2, int param_3, _func_void * param_4, void * param_5, __uint64 param_6, AFX_CMDHANDLERINFO * param_7)
// address 18005e118
int param_7_15(CCmdTarget * p0, uint32_t p1, int p2, uint8_t * p3, void * p4, uint64_t p5, AFX_CMDHANDLERINFO * p6) {
  uint32_t uVar1;
  int iVar2;
  uint32_t __ext_in_register_00000014;
  uint32_t __ext_in_register_00000084;
  
  if (p6 != (AFX_CMDHANDLERINFO *)0x0) {
    *(CCmdTarget **)p6 = p0;
    *(uint8_t **)(p6 + 8) = p3;
    return 1;
  }
  if (p0 == (CCmdTarget *)0x0) {
    return 1;
  }
  if (0x2f < p5) {
    return 0;
  }
  uVar1 = (uint32_t)p5;
  if (uVar1 < 0x29) {
    if (uVar1 == 0x28) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p0,CONCAT44(__ext_in_register_00000014,p1),
                 *(uint64_t *)((int64_t)p4 + 8),*(uint64_t *)p4);
      return 1;
    }
    if (uVar1 == 2) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      if (uVar1 == 0xc) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        return 1;
      }
      if (uVar1 == 0xd) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        return 1;
      }
      if (uVar1 == 0x23) {
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      else {
        if (uVar1 == 0x26) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,*(uint64_t *)((int64_t)p4 + 8),*(uint64_t *)p4);
          return 1;
        }
        if (uVar1 != 0x27) {
          return 0;
        }
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p0,*(uint64_t *)((int64_t)p4 + 8),*(uint64_t *)p4);
      }
    }
  }
  else {
    if (uVar1 != 0x29) {
      if (uVar1 == 0x2c) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,p4,CONCAT44(__ext_in_register_00000084,p2));
      }
      else {
        if (uVar1 != 0x2d) {
          if (uVar1 == 0x2e) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p4);
            return 1;
          }
          if (uVar1 == 0x2f) {
            iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p4);
            return iVar2;
          }
          return 0;
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p4,p1);
      }
      iVar2 = *(int *)((int64_t)p4 + 0x2c);
      *(uint32_t *)((int64_t)p4 + 0x2c) = 0;
      return (uint32_t)(iVar2 == 0);
    }
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,CONCAT44(__ext_in_register_00000014,p1),
                       *(uint64_t *)((int64_t)p4 + 8),*(uint64_t *)p4);
  }
  return iVar2;
}
// STUBBED: void __cdecl _AfxLoadDotBitmap(void)
// address 18005e2a4
void AfxLoadDotBitmap(...) { }
// undefined __thiscall CMirrorFile(CMirrorFile * this)
// address 18005e400
CMirrorFile * self_872(CMirrorFile * p0) {
                    /* 0x5e400  436   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  return p0;
}
// void __thiscall ~CMirrorFile(CMirrorFile * this)
// address 18005e440
void self_873(CMirrorFile * p0) {
                    /* 0x5e440  930   */
  __ext_CString_CString((CString *)(p0 + 0x20));
  __ext_CFile_CFile((CFile *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CDocument * this, uint param_1)
// address 18005e470
void * param_1_800(CDocument * p0, uint32_t p1) {
  ~CDocument(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall Abort(CMirrorFile * this)
// address 18005e4b0
void self_874(CMirrorFile * p0) {
                    /* 0x5e4b0  1300   */
  __ext_CFile_Abort((CFile *)p0);
  if (*(int *)(*(uint16_t **)(p0 + 0x20) + -4) != 0) {
    __ext_CFile_Remove(*(uint16_t **)(p0 + 0x20));
  }
  return;
}
// void __thiscall Close(CMirrorFile * this)
// address 18005e4e0
void self_875(CMirrorFile * p0) {
  int iVar1;
  uint32_t __ext_DVar2;
  void * __ext_hModule;
  FARPROC __ext_pFVar3;
  CString *__ext_pCVar4;
  uint16_t *__ext_puVar5;
  uint16_t *local_res8;
  uint16_t *local_res10;
  CString local_res18 [8];
  
                    /* 0x5e4e0  1989   */
  __ext_CString_CString((CString *)&local_res8,(CString *)(p0 + 0x18));
  __ext_CFile_Close((CFile *)p0);
  __ext_puVar5 = (uint16_t *)__ext__afxPchNil;
  if (*(int *)(*(int64_t *)(p0 + 0x20) + -8) == 0) goto LAB_18005e621;
  __ext_DVar2 = 0;
  local_res10 = (uint16_t *)__ext__afxPchNil;
  if (__ext_DAT_18014937c == 0) {
    __ext_hModule = __ext_GetModuleHandleA("KERNEL32");
    if (__ext_hModule == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_pFVar3 = __ext_GetProcAddress(__ext_hModule,"ReplaceFile");
    if (__ext_pFVar3 == (FARPROC)0x0) goto LAB_18005e5ed;
    __ext_pCVar4 = (CString *)__ext_GetTempName((uint16_t *)local_res18,(int)*(uint64_t *)(p0 + 0x20));
    __ext_CString_operator=((CString *)&local_res10,__ext_pCVar4);
    __ext_CString_CString(local_res18);
    __ext_puVar5 = local_res10;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_res8,*(uint64_t *)(p0 + 0x20),local_res10,3,0,0);
    if (iVar1 == 0) {
      __ext_DVar2 = __ext_GetLastError();
      if ((__ext_DVar2 == 0x498) || (__ext_DVar2 == 0)) goto LAB_18005e5ed;
      goto LAB_18005e5f7;
    }
    __ext_CFile_Remove(__ext_puVar5);
  }
  else {
LAB_18005e5ed:
    __ext_CFile_Remove(local_res8);
LAB_18005e5f7:
    if (__ext_DVar2 == 0x499) {
      __ext_CFile_Remove(__ext_puVar5);
    }
    __ext_CFile_Rename(*(uint16_t **)(p0 + 0x20),local_res8);
  }
  __ext_CString_CString((CString *)&local_res10);
LAB_18005e621:
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// int __thiscall DoSave(CDocument * this, ushort * param_1, int param_2)
// address 18005e680
int param_2_842(CDocument * p0, uint16_t * p1, int p2) {
  uint64_t uVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int iVar4;
  uint8_t *local_res20;
  uint16_t *local_38;
  uint64_t local_30;
  
                    /* 0x5e680  2547   */
  local_30 = 0xfffffffffffffffe;
  __ext_CString_CString((CString *)&local_38,p1);
  iVar4 = 0;
  if (*(int *)(local_38 + -4) == 0) {
    uVar1 = *(uint64_t *)(p0 + 0x50);
    __ext_CString_operator=((CString *)&local_38,(CString *)(p0 + 0x48));
    if ((p2 != 0) && (*(int *)(local_38 + -4) == 0)) {
      __ext_CString_operator=((CString *)&local_38,(CString *)(p0 + 0x40));
      iVar2 = __ext_CString_FindOneOf((CString *)&local_38,(uint16_t *)L" #%;/\\");
      if (iVar2 != -1) {
        __ext_CString_ReleaseBuffer((CString *)&local_38,iVar2);
      }
      local_res20 = __ext__afxPchNil;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,&local_res20,4);
      if ((iVar2 != 0) && (*(int *)(local_res20 + -8) != 0)) {
        __ext_CString_operator+=((CString *)&local_38,(CString *)&local_res20);
      }
      __ext_CString_CString((CString *)&local_res20);
    }
    __ext_pAVar3 = AfxGetModuleState();
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(*(int64_t *)(__ext_pAVar3 + 8) + 0xf8),&local_38,
                       (-(uint32_t)(p2 != 0) & 0xfffffffd) + 0xf004,0x804,0,uVar1);
    if (iVar2 == 0) {
      __ext_CString_CString((CString *)&local_38);
      return 0;
    }
  }
  __ext_pAVar3 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar3 + 8));
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38);
  if (iVar2 == 0) {
    if (p1 == (uint16_t *)0x0) {
      __ext_CFile_Remove(local_38);
    }
  }
  else {
    if (p2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38,1);
    }
    iVar4 = 1;
  }
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)&local_res20);
  __ext_CString_CString((CString *)&local_38);
  return iVar4;
}
// CFile * __thiscall GetFile(CDocument * this, ushort * param_1, uint param_2, CFileException * param_3)
// address 18005e8c0
CFile * param_3_227(CDocument * p0, uint16_t * p1, uint32_t p2, CFileException * p3) {
  int iVar1;
  CFile *__ext_pCVar2;
  
                    /* 0x5e8c0  3254   */
  __ext_pCVar2 = __ext_operator_new(0x28);
  if (__ext_pCVar2 == (CFile *)0x0) {
    __ext_pCVar2 = (CFile *)0x0;
  }
  else {
    *(uint8_t ***)__ext_pCVar2 = __ext_CFile_vftable;
    *(uint8_t **)(__ext_pCVar2 + 0x18) = __ext__afxPchNil;
    *(uint64_t *)(__ext_pCVar2 + 8) = 0xffffffffffffffff;
    *(uint32_t *)(__ext_pCVar2 + 0x10) = 0;
    *(uint8_t ***)__ext_pCVar2 = __ext_CMirrorFile_vftable;
    *(uint8_t **)(__ext_pCVar2 + 0x20) = __ext__afxPchNil;
  }
  if (__ext_pCVar2 != (CFile *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1,p2,p3);
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,1);
      __ext_pCVar2 = (CFile *)0x0;
    }
  }
  return __ext_pCVar2;
}
// void * * __thiscall GetHead(CPtrList * this)
// address 18005e990
void ** self_876(CPtrList * p0) {
                    /* 0x5e990  3317   */
  return (void **)(*(int64_t *)(p0 + 8) + 0x10);
}
// CString __cdecl GetTempName(ushort * param_1, int param_2)
// address 18005e9a0
uint16_t * param_2_847(uint16_t * p0, int p1) {
  uint32_t __ext_DVar1;
  uint16_t * __ext_lpTempFileName;
  uint32_t __ext_in_register_00000014;
  int __ext_in_R8D;
  uint8_t __ext_auStack_268 [32];
  uint32_t local_248;
  uint16_t * local_240;
  uint64_t local_238;
  uint16_t *local_230;
  uint16_t local_228 [264];
  uint64_t local_18;
  
                    /* 0x5e9a0  4025   */
  local_238 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_268;
  *(uint8_t **)p0 = __ext__afxPchNil;
  local_248 = 1;
  local_240 = (uint16_t *)0x0;
  local_230 = p0;
  __ext_DVar1 = __ext_GetFullPathNameW((uint16_t *)CONCAT44(__ext_in_register_00000014,p1),0x104,local_228,
                           &local_240);
  if ((__ext_DVar1 == 0) || (local_240 == (uint16_t *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *local_240 = L'\0';
  __ext_lpTempFileName = (uint16_t *)__ext_CString_GetBuffer((CString *)p0,0x105);
  __ext_GetTempFileNameW(local_228,L"MFC",0,__ext_lpTempFileName);
  __ext_CString_ReleaseBuffer((CString *)p0,-1);
  if (__ext_in_R8D == 0) {
    __ext_CFile_Remove(*(uint16_t **)p0);
  }
  return p0;
}
// uint __thiscall GetItemState(COleClientItem * this)
// address 18005ead0
uint32_t self_877(COleClientItem * p0) {
                    /* 0x5ead0  3411  
                       0x5ead0  4385   */
  return *(uint32_t *)(p0 + 0x90);
}
// void __thiscall OnFileClose(CDocument * this)
// address 18005eae0
void self_878(CDocument * p0) {
  int iVar1;
  
                    /* 0x5eae0  4966   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return;
}
// void __thiscall OnFileSaveAs(CDocument * this)
// address 18005eb20
void self_879(CDocument * p0) {
                    /* 0x5eb20  4978   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,1);
  return;
}
// void __thiscall OnFinalRelease(CDocument * this)
// address 18005eb40
void self_880(CDocument * p0) {
                    /* 0x5eb40  4984   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// int __thiscall Open(CMirrorFile * this, ushort * param_1, uint param_2, CFileException * param_3)
// address 18005eb60
int param_3_228(CMirrorFile * p0, uint16_t * p1, uint32_t p2, CFileException * p3) {
  CString *__ext_this_00;
  int iVar1;
  uint8_t __ext_BVar2;
  CString *__ext_pCVar3;
  void *__ext_pSecurityDescriptor;
  uint32_t uVar4;
  uint8_t __ext_auStackY_2d8 [32];
  uint32_t local_2a8 [2];
  uint8_t local_2a0;
  uint32_t local_298;
  uint32_t local_294;
  uint8_t local_290;
  __Opaque local_288;
  uint64_t local_280;
  CFileStatus local_278 [24];
  int local_260;
  uint64_t local_48;
  
                    /* 0x5eb60  5603   */
  local_280 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2d8;
  __ext_this_00 = (CString *)(p0 + 0x20);
  __ext_CString_Empty(__ext_this_00);
  if (((p2 >> 0xc & 1) != 0) && (iVar1 = __ext_CFile_GetStatus(p1,local_278), iVar1 != 0)) {
    local_2a0 = (uint8_t)__ext__afxPchNil;
    __ext_AfxGetRoot(p1,(CString *)&local_2a0);
    uVar4 = 0;
    __ext_BVar2 = __ext_GetDiskFreeSpaceW((uint16_t *)local_2a0,local_2a8,&local_298,&local_294,
                              &local_288.dwLowDateTime);
    if (__ext_BVar2 != 0) {
      uVar4 = local_2a8[0] * local_298 * local_294;
    }
    if ((uint32_t)(local_260 * 2) < uVar4) {
      __ext_pCVar3 = (CString *)__ext_GetTempName((uint16_t *)&local_290,(int)p1);
      __ext_CString_operator=(__ext_this_00,__ext_pCVar3);
      __ext_CString_CString((CString *)&local_290);
    }
    __ext_CString_CString((CString *)&local_2a0);
  }
  if ((*(int *)(*(uint16_t **)__ext_this_00 + -4) == 0) ||
     (iVar1 = __ext_CFile_Open((CFile *)p0,*(uint16_t **)__ext_this_00,p2,p3), iVar1 == 0)) {
    __ext_CString_Empty(__ext_this_00);
    iVar1 = __ext_CFile_Open((CFile *)p0,p1,p2,p3);
    return iVar1;
  }
  __ext_CString_operator=((CString *)(p0 + 0x18),p1);
  __ext_BVar2 = __ext_GetFileTime(*(void * *)(p0 + 8),&local_2a0,&local_288,&local_290);
  if (__ext_BVar2 != 0) {
    __ext_AfxTimeToFileTime((CTime *)local_278,&local_2a0);
    __ext_SetFileTime(*(void * *)(p0 + 8),&local_2a0,&local_288,&local_290);
  }
  local_2a8[0] = 0;
  __ext_BVar2 = __ext_GetFileSecurityW((uint16_t *)p1,4,(PSECURITY_DESCRIPTOR)0x0,0,local_2a8);
  if (__ext_BVar2 != 0) {
    __ext_pSecurityDescriptor = __ext_operator_new((uint64_t)local_2a8[0]);
    __ext_BVar2 = __ext_GetFileSecurityW((uint16_t *)p1,4,__ext_pSecurityDescriptor,local_2a8[0],local_2a8);
    if (__ext_BVar2 != 0) {
      __ext_SetFileSecurityW(*(uint16_t * *)__ext_this_00,4,__ext_pSecurityDescriptor);
    }
    __ext_free(__ext_pSecurityDescriptor);
  }
  return 1;
}
// void __thiscall ReportSaveLoadException(CDocument * this, ushort * param_1, CException * param_2, int param_3, uint param_4)
// address 18005edd0
void param_4_339(CDocument * p0, uint16_t * p1, CException * p2, int p3, uint32_t p4) {
  int iVar1;
  uint16_t *__ext_puVar2;
  uint8_t __ext_auStack_298 [48];
  uint16_t *local_268;
  uint32_t local_260 [2];
  uint16_t *local_258;
  uint64_t local_250;
  uint16_t local_248 [264];
  uint64_t local_38;
  
                    /* 0x5edd0  5988   */
  __ext_puVar2 = (uint16_t *)__ext__afxPchNil;
  local_250 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_298;
  local_260[0] = p4;
  local_268 = (uint16_t *)__ext__afxPchNil;
  if (p2 != (CException *)0x0) {
    iVar1 = __ext_CObject_IsKindOf((CObject *)p2,
                              (CRuntimeClass *)__mk_addr_of(__ext_CUserException_classCUserException));
    if (iVar1 != 0) goto LAB_18005ef90;
    iVar1 = __ext_CObject_IsKindOf((CObject *)p2,
                              (CRuntimeClass *)__mk_addr_of(__ext_CArchiveException_classCArchiveException));
    if (iVar1 == 0) {
      iVar1 = __ext_CObject_IsKindOf((CObject *)p2,
                                (CRuntimeClass *)__mk_addr_of(__ext_CFileException_classCFileException));
      if (iVar1 != 0) {
        if (*(int *)(*(int64_t *)(p2 + 0x18) + -8) == 0) {
          __ext_CString_operator=((CString *)(p2 + 0x18),p1);
        }
        __ext_puVar2 = __ext_CString_GetBuffer((CString *)&local_268,0xff);
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,__ext_puVar2,0x100,local_260);
        if ((iVar1 == 0) && (iVar1 = *(int *)(p2 + 0x10), 1 < iVar1)) {
          if (iVar1 < 4) {
            p4 = 0xf121;
          }
          else if (iVar1 == 5) {
            p4 = (p3 != 0) + 0xf123;
          }
          else if (iVar1 == 0xd) {
            p4 = 0xf122;
          }
        }
        __ext_CString_ReleaseBuffer((CString *)&local_268,-1);
        __ext_puVar2 = local_268;
      }
    }
    else if ((*(int *)(p2 + 0x10) == 3) || (*(int *)(p2 + 0x10) - 5U < 3)) {
      p4 = 0xf120;
    }
  }
  if (*(int *)(__ext_puVar2 + -4) == 0) {
    if (__ext_DAT_18014938c == 0) {
      __ext_wcscpy_s(local_248,0x104,(uint16_t *)p1);
    }
    else {
      __ext_AfxGetFileTitle(p1,(uint16_t *)local_248,0x104);
    }
    local_258 = local_248;
    __ext_AfxFormatStrings((CString *)&local_268,p4,(uint16_t **)&local_258,1);
    __ext_puVar2 = local_268;
  }
  __ext_AfxMessageBox(__ext_puVar2,0x30,local_260[0]);
LAB_18005ef90:
  __ext_CString_CString((CString *)&local_268);
  return;
}
// int __thiscall SaveModified(CDocument * this)
// address 18005efe0
int self_881(CDocument * p0) {
  CString *__ext_pCVar1;
  uint16_t *__ext_puVar2;
  int iVar3;
  uint16_t *__ext_puVar4;
  int iVar5;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint16_t *local_res8;
  uint16_t *local_res10;
  uint16_t *local_res18 [2];
  
                    /* 0x5efe0  6080   */
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar3 == 0) {
    return 1;
  }
  local_res8 = (uint16_t *)__ext__afxPchNil;
  __ext_pCVar1 = (CString *)(p0 + 0x48);
  if (*(int *)(*(int64_t *)__ext_pCVar1 + -8) == 0) {
    __ext_CString_operator=((CString *)&local_res8,(CString *)(p0 + 0x40));
    if (*(int *)(local_res8 + -4) == 0) {
      __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_res8,0xf003,__ext_in_R8,__ext_in_R9D);
    }
  }
  else {
    __ext_CString_operator=((CString *)&local_res8,__ext_pCVar1);
    if (__ext_DAT_18014938c != 0) {
      __ext_puVar2 = *(uint16_t **)__ext_pCVar1;
      __ext_puVar4 = __ext_CString_GetBuffer((CString *)&local_res8,0x104);
      __ext_AfxGetFileTitle(__ext_puVar2,__ext_puVar4,0x104);
      __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
    }
  }
  local_res10 = (uint16_t *)__ext__afxPchNil;
  local_res18[0] = local_res8;
  iVar5 = 1;
  __ext_AfxFormatStrings((CString *)&local_res10,0xf103,local_res18,1);
  iVar3 = __ext_AfxMessageBox(local_res10,3,0xf103);
  if ((iVar3 == 2) ||
     ((iVar3 == 6 && (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0), iVar3 == 0)))) {
    iVar5 = 0;
  }
  __ext_CString_CString((CString *)&local_res10);
  __ext_CString_CString((CString *)&local_res8);
  return iVar5;
}
// void __thiscall SendInitialUpdate(CDocument * this)
// address 18005f130
void self_882(CDocument * p0) {
  uint64_t uVar1;
  int64_t local_res8 [4];
  
                    /* 0x5f130  6148   */
  local_res8[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  while (local_res8[0] != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
  }
  return;
}
// void __thiscall SetModifiedFlag(CDocument * this, int param_1)
// address 18005f1a0
void param_1_801(CDocument * p0, int p1) {
                    /* 0x5f1a0  6008  
                       0x5f1a0  6419   */
  *(int *)(p0 + 0x90) = p1;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CDocTemplate * this, uint param_1)
// address 18005f1b0
void * param_1_802(CDocTemplate * p0, uint32_t p1) {
  ~CDocTemplate(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall AddDocument(CDocTemplate * this, CDocument * param_1)
// address 18005f1f0
void param_1_803(CDocTemplate * p0, CDocument * p1) {
                    /* 0x5f1f0  1338   */
  *(CDocTemplate **)(p1 + 0x50) = p0;
  return;
}
// CFrameWnd * __thiscall CreateOleFrame(CDocTemplate * this, CWnd * param_1, CDocument * param_2, int param_3)
// address 18005f200
CFrameWnd * param_3_229(CDocTemplate * p0, CWnd * p1, CDocument * p2, int p3) {
  int iVar1;
  CObject *__ext_pCVar2;
  uint64_t local_38;
  CDocument *local_30;
  CDocTemplate *local_28;
  uint64_t local_20;
  uint64_t __ext_uStack_18;
  
                    /* 0x5f200  2254   */
  local_20 = 0;
  __ext_uStack_18 = 0;
  if (p3 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = *(uint64_t *)(p0 + 0xb0);
  }
  if (((*(CRuntimeClass **)(p0 + 0xa8) == (CRuntimeClass *)0x0) ||
      (local_30 = p2, local_28 = p0,
      __ext_pCVar2 = __ext_CRuntimeClass_CreateObject(*(CRuntimeClass **)(p0 + 0xa8)),
      __ext_pCVar2 == (CObject *)0x0)) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (__ext_pCVar2,*(uint32_t *)(p0 + 0x84),0x44000000,p1,&local_38),
     iVar1 == 0)) {
    return (CFrameWnd *)0x0;
  }
  return (CFrameWnd *)__ext_pCVar2;
}
// CString * __thiscall GetPathName(CDocument * this)
// address 18005f2b0
CString * self_883(CDocument * p0) {
                    /* 0x5f2b0  3651   */
  return (CString *)(p0 + 0x48);
}
// void __thiscall RemoveDocument(CDocTemplate * this, CDocument * param_1)
// address 18005f2c0
void param_1_804(CDocTemplate * p0, CDocument * p1) {
                    /* 0x5f2c0  5943   */
  *(uint64_t *)(p1 + 0x50) = 0;
  return;
}
// void __thiscall SetContainerInfo(CDocTemplate * this, uint param_1)
// address 18005f2d0
void param_1_805(CDocTemplate * p0, uint32_t p1) {
  uint8_t bVar1;
  
                    /* 0x5f2d0  6287   */
  bVar1 = __ext_CDocManager_bStaticInit == 0;
  *(uint32_t *)(p0 + 0x8c) = p1;
  if (bVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void * __thiscall `vector_deleting_destructor'(CSingleDocTemplate * this, uint param_1)
// address 18005f300
void * param_1_806(CSingleDocTemplate * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDocTemplate_CDocTemplate((CDocTemplate *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSingleDocTemplate * this)
// address 18005f350
CRuntimeClass * self_884(CSingleDocTemplate * p0) {
                    /* 0x5f350  3888   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSingleDocTemplate);
}
// void * __thiscall `vector_deleting_destructor'(CMultiDocTemplate * this, uint param_1)
// address 18005f360
void * param_1_807(CMultiDocTemplate * p0, uint32_t p1) {
  ~CMultiDocTemplate(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMultiDocTemplate * this)
// address 18005f3a0
CRuntimeClass * self_885(CMultiDocTemplate * p0) {
                    /* 0x5f3a0  3826   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMultiDocTemplate);
}
// CDocument * __thiscall OpenDocumentFile(CMultiDocTemplate * this, ushort * param_1, int param_2)
// address 18005f3b0
CDocument * param_2_854(CMultiDocTemplate * p0, uint16_t * p1, int p2) {
  uint32_t uVar1;
  int iVar2;
  CDocument *__ext_pCVar3;
  int64_t lVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  CWaitCursor local_res8 [8];
  
                    /* 0x5f3b0  5613   */
  __ext_pCVar3 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (__ext_pCVar3 == (CDocument *)0x0) {
    __ext_AfxMessageBox(0xf104,0,0xffffffff);
  }
  else {
    uVar1 = *(uint32_t *)(__ext_pCVar3 + 0x94);
    *(uint32_t *)(__ext_pCVar3 + 0x94) = 0;
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint32_t *)(__ext_pCVar3 + 0x94) = uVar1;
    if (lVar4 == 0) {
      __ext_AfxMessageBox(0xf104,0,0xffffffff);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,1);
    }
    else if (p1 == (uint16_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar3);
      if (p2 == 0) {
        *(uint32_t *)(__ext_pCVar3 + 0x98) = 1;
      }
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
      if (iVar2 != 0) {
        *(int *)(p0 + 0x108) = *(int *)(p0 + 0x108) + 1;
LAB_18005f536:
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,lVar4,__ext_pCVar3,p2);
        return __ext_pCVar3;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4);
    }
    else {
      __ext_pAVar5 = AfxGetModuleState();
      __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar5 + 8));
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,p1);
      if (iVar2 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,p1,1);
        __ext_CWaitCursor_CWaitCursor(local_res8);
        goto LAB_18005f536;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4);
      __ext_CWaitCursor_CWaitCursor(local_res8);
    }
  }
  return (CDocument *)0x0;
}
// void __thiscall SetDefaultTitle(CMultiDocTemplate * this, CDocument * param_1)
// address 18005f590
void param_1_808(CMultiDocTemplate * p0, CDocument * p1) {
  int iVar1;
  uint16_t * __ext_lpBuffer;
  int __ext_in_R9D;
  uint8_t __ext_auStack_68 [32];
  uint8_t *local_48;
  uint64_t local_40;
  uint16_t local_38 [16];
  uint64_t local_18;
  
                    /* 0x5f590  6317   */
  local_40 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  local_48 = __ext__afxPchNil;
  __ext_lpBuffer = (uint16_t *)__mk_addr_of(__ext_DAT_00000001);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_48);
  if ((iVar1 == 0) || (*(int *)(local_48 + -8) == 0)) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_48,0xf003,__ext_lpBuffer,__ext_in_R9D);
  }
  else {
    __ext_swprintf_s(local_38,0x10,L"%d");
    __ext_CString_operator+=((CString *)&local_48,(uint16_t *)local_38);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_48);
  __ext_CString_CString((CString *)&local_48);
  return;
}
// void __thiscall ~CNewTypeDlg(CNewTypeDlg * this)
// address 18005f688
void self_886(CNewTypeDlg * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CNewTypeDlg * this, uint param_1)
// address 18005f700
void * param_1_809(CNewTypeDlg * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall AddString(CListBox * this, ushort * param_1)
// address 18005f750
int param_1_810(CListBox * p0, uint16_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5f750  1377   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005f75f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x180,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall DoPromptFileName(CDocManager * this, CString * param_1, uint param_2, ulong param_3, int param_4, CDocTemplate * param_5)
// address 18005f780
int param_5_33(CDocManager * p0, CString * p1, uint32_t p2, uint32_t p3, int p4, CDocTemplate * p5) {
  uint8_t bVar1;
  void **__ext_ppvVar2;
  int64_t __ext__Var3;
  CDocTemplate *__ext_lpBuffer;
  int cchBufferMax;
  CString *__ext_pCVar4;
  uint8_t __ext_auStackY_4a8 [32];
  uint16_t local_468 [4];
  uint8_t *local_460;
  uint8_t *local_458;
  uint8_t *local_450;
  uint8_t *local_448;
  uint64_t local_440;
  CFileDialog local_438 [192];
  tagOFN_NT4W local_378 [24];
  uint8_t *local_360;
  int local_350;
  uint16_t *local_348;
  uint8_t *local_320;
  uint32_t local_318;
  CString local_2e8 [672];
  uint64_t local_48;
  
                    /* 0x5f780  2544   */
  local_440 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_4a8;
  cchBufferMax = 0;
  __ext_lpBuffer = (CDocTemplate *)0x0;
  __ext_CFileDialog_CFileDialog
            (local_438,p4,(uint16_t *)0x0,(uint16_t *)0x0,6,(uint16_t *)0x0,(CWnd *)0x0);
  local_448 = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_448,p2,(uint16_t *)__ext_lpBuffer,cchBufferMax);
  local_318 = local_318 | p3;
  local_460 = __ext__afxPchNil;
  local_450 = __ext__afxPchNil;
  if (p5 == (CDocTemplate *)0x0) {
    local_458 = *(uint8_t **)(p0 + 0x10);
    bVar1 = 1;
    if (local_458 == (uint8_t *)0x0) goto LAB_18005f88d;
    do {
      __ext_ppvVar2 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 8),&local_458);
      __ext_pCVar4 = (CString *)(-(uint64_t)bVar1 & (uint64_t)&local_450);
      p5 = *__ext_ppvVar2;
      __ext__AfxAppendFilterSuffix((CString *)&local_460,local_378,p5,__ext_pCVar4);
      cchBufferMax = (int)__ext_pCVar4;
      bVar1 = 0;
    } while (local_458 != (uint8_t *)0x0);
  }
  else {
    __ext_pCVar4 = (CString *)&local_450;
    __ext__AfxAppendFilterSuffix((CString *)&local_460,local_378,p5,__ext_pCVar4);
    cchBufferMax = (int)__ext_pCVar4;
  }
  __ext_lpBuffer = p5;
LAB_18005f88d:
  local_458 = (uint8_t *)__ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_458,0xf002,(uint16_t *)__ext_lpBuffer,cchBufferMax);
  __ext_CString_operator+=((CString *)&local_460,(CString *)&local_458);
  local_468[0] = 0;
  __ext_CString_ConcatInPlace((CString *)&local_460,1,local_468);
  __ext_CString_operator+=((CString *)&local_460,(uint16_t *)L"*.*");
  local_468[0] = 0;
  __ext_CString_ConcatInPlace((CString *)&local_460,1,local_468);
  local_350 = local_350 + 1;
  local_360 = local_460;
  local_320 = local_448;
  local_348 = __ext_CString_GetBuffer(p1,0x104);
  __ext__Var3 = __ext_CFileDialog_DoModal(local_438);
  __ext_CString_ReleaseBuffer(p1,-1);
  __ext_CString_CString((CString *)&local_458);
  __ext_CString_CString((CString *)&local_450);
  __ext_CString_CString((CString *)&local_460);
  __ext_CString_CString((CString *)&local_448);
  __ext_CString_CString(local_2e8);
  __ext_CDialog_CDialog((CDialog *)local_438);
  return (uint32_t)(__ext__Var3 == 1);
}
// __int64 __thiscall GetCount(CPtrList * this)
// address 18005f9e0
int64_t self_887(CPtrList * p0) {
                    /* 0x5f9e0  3084  
                       0x5f9e0  3085  
                       0x5f9e0  3088  
                       0x5f9e0  3970   */
  return *(int64_t *)(p0 + 0x18);
}
// int __thiscall GetDocumentCount(CDocManager * this)
// address 18005f9f0
int self_888(CDocManager * p0) {
  void *__ext_pvVar1;
  void **__ext_ppvVar2;
  int iVar3;
  int64_t local_res8;
  uint8_t *local_res10;
  
                    /* 0x5f9f0  3201   */
  local_res10 = *(uint8_t **)(p0 + 0x10);
  iVar3 = 0;
  if (local_res10 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar2 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 8),&local_res10);
      __ext_pvVar1 = *__ext_ppvVar2;
      local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1);
      while (local_res8 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1,&local_res8);
        iVar3 = iVar3 + 1;
      }
      local_res8 = 0;
    } while (local_res10 != (uint8_t *)0x0);
  }
  return iVar3;
}
// int __thiscall GetOpenDocumentCount(CDocManager * this)
// address 18005fa90
int self_889(CDocManager * p0) {
  void *__ext_pvVar1;
  void **__ext_ppvVar2;
  int64_t lVar3;
  int iVar4;
  int64_t local_res8;
  uint8_t *local_res10;
  
                    /* 0x5fa90  3622   */
  local_res10 = *(uint8_t **)(p0 + 0x10);
  iVar4 = 0;
  if (local_res10 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar2 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 8),&local_res10);
      __ext_pvVar1 = *__ext_ppvVar2;
      local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1);
      while (local_res8 != 0) {
        lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1,&local_res8);
        if (lVar3 != 0) {
          iVar4 = iVar4 + 1;
        }
      }
      local_res8 = 0;
    } while (local_res10 != (uint8_t *)0x0);
  }
  return iVar4;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDocManager * this)
// address 18005fb30
CRuntimeClass * self_890(CDocManager * p0) {
                    /* 0x5fb30  3766   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDocManager);
}
// int __thiscall OnDDECommand(CDocManager * this, ushort * param_1)
// address 18005fb40
int param_1_811(CDocManager * p0, uint16_t * p1) {
  int64_t lVar1;
  void * hWnd;
  int iVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  uint64_t *__ext_puVar5;
  CString *__ext_pCVar6;
  AFX_MODULE_STATE *__ext_pAVar7;
  uint64_t uVar8;
  int iVar9;
  uint64_t uVar10;
  CString local_res18 [8];
  CString local_res20 [8];
  CCommandLineInfo local_60 [20];
  int local_4c;
  uint64_t local_48;
  CString local_40 [8];
  CString local_38 [8];
  CString local_30 [8];
  
                    /* 0x5fb40  4835   */
  __ext_CString_CString(local_res18,p1);
  __ext_CCommandLineInfo_CCommandLineInfo(local_60);
  local_4c = 4;
  __ext_puVar5 = (uint64_t *)__ext_CString_Left(local_res18,(int)local_res20);
  iVar2 = __ext_wcscmp((uint16_t *)*__ext_puVar5,L"[open(\"");
  __ext_CString_CString(local_res20);
  iVar9 = 1;
  if (iVar2 == 0) {
    local_4c = 1;
    __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
    __ext_CString_operator=(local_res18,__ext_pCVar6);
LAB_18005fc94:
    __ext_CString_CString(local_res20);
    iVar2 = __ext_CString_Find(local_res18,0x22,0);
    if (iVar2 != -1) {
      __ext_pCVar6 = (CString *)__ext_CString_Left(local_res18,(int)local_res20);
      __ext_CString_operator=((CString *)&local_48,__ext_pCVar6);
      __ext_CString_CString(local_res20);
      __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
      __ext_CString_operator=(local_res18,__ext_pCVar6);
      __ext_CString_CString(local_res20);
      uVar10 = 0;
      __ext_pAVar7 = AfxGetModuleState();
      if (*(int64_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0x148) == 0) {
        __ext_pAVar7 = AfxGetModuleState();
        uVar10 = *(uint64_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0x148);
      }
      else {
        __ext_pAVar7 = AfxGetModuleState();
        lVar1 = *(int64_t *)(__ext_pAVar7 + 8);
        __ext_pAVar7 = AfxGetModuleState();
        *(uint32_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0xe0) = *(uint32_t *)(lVar1 + 0x148);
        __ext_pAVar7 = AfxGetModuleState();
        *(CCommandLineInfo **)(*(int64_t *)(__ext_pAVar7 + 8) + 0x148) = local_60;
      }
      if (local_4c == 1) {
        __ext_pAVar7 = AfxGetModuleState();
        hWnd = *(void * *)(*(int64_t *)(__ext_pAVar7 + 8) + 0x40);
        __ext_pAVar7 = AfxGetModuleState();
        iVar2 = *(int *)(*(int64_t *)(__ext_pAVar7 + 8) + 0xe0);
        if ((iVar2 + 1U & 0xfffffffd) == 0) {
          __ext_BVar3 = __ext_IsIconic(*(void * *)(hWnd + 0x10));
          iVar2 = (-(uint32_t)(__ext_BVar3 != 0) & 4) + 5;
        }
        __ext__ShowWindow_CWnd__QEAAHH_Z(hWnd,iVar2);
        if (iVar2 != 6) {
          __ext_SetForegroundWindow(*(void * *)(hWnd + 0x10));
        }
        __ext_pAVar7 = AfxGetModuleState();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar7 + 8),local_48);
        __ext_pAVar7 = AfxGetModuleState();
        if (*(int *)(__ext_pAVar7 + 100) == 0) {
          __ext_pAVar7 = AfxGetModuleState();
          *(uint32_t *)(__ext_pAVar7 + 100) = 1;
        }
        __ext_pAVar7 = AfxGetModuleState();
        *(uint32_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0xe0) = 0xffffffff;
      }
      else if (local_4c == 3) {
        __ext_puVar5 = (uint64_t *)__ext_CString_Left(local_res18,(int)local_res20);
        iVar2 = __ext_wcscmp((uint16_t *)*__ext_puVar5,L"\",\"");
        __ext_CString_CString(local_res20);
        if (iVar2 == 0) {
          __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
          __ext_CString_operator=(local_res18,__ext_pCVar6);
          __ext_CString_CString(local_res20);
          iVar2 = __ext_CString_Find(local_res18,0x22,0);
          if (iVar2 != -1) {
            __ext_pCVar6 = (CString *)__ext_CString_Left(local_res18,(int)local_res20);
            __ext_CString_operator=(local_40,__ext_pCVar6);
            __ext_CString_CString(local_res20);
            __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
            __ext_CString_operator=(local_res18,__ext_pCVar6);
            __ext_CString_CString(local_res20);
            __ext_puVar5 = (uint64_t *)__ext_CString_Left(local_res18,(int)local_res20);
            iVar2 = __ext_wcscmp((uint16_t *)*__ext_puVar5,L"\",\"");
            __ext_CString_CString(local_res20);
            if (iVar2 == 0) {
              __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
              __ext_CString_operator=(local_res18,__ext_pCVar6);
              __ext_CString_CString(local_res20);
              iVar2 = __ext_CString_Find(local_res18,0x22,0);
              if (iVar2 != -1) {
                __ext_pCVar6 = (CString *)__ext_CString_Left(local_res18,(int)local_res20);
                __ext_CString_operator=(local_38,__ext_pCVar6);
                __ext_CString_CString(local_res20);
                __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
                __ext_CString_operator=(local_res18,__ext_pCVar6);
                __ext_CString_CString(local_res20);
                __ext_puVar5 = (uint64_t *)__ext_CString_Left(local_res18,(int)local_res20);
                iVar2 = __ext_wcscmp((uint16_t *)*__ext_puVar5,L"\",\"");
                __ext_CString_CString(local_res20);
                if (iVar2 == 0) {
                  __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
                  __ext_CString_operator=(local_res18,__ext_pCVar6);
                  __ext_CString_CString(local_res20);
                  iVar2 = __ext_CString_Find(local_res18,0x22,0);
                  if (iVar2 != -1) {
                    __ext_pCVar6 = (CString *)__ext_CString_Left(local_res18,(int)local_res20);
                    __ext_CString_operator=(local_30,__ext_pCVar6);
                    __ext_CString_CString(local_res20);
                    __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
                    __ext_CString_operator=(local_res18,__ext_pCVar6);
                    __ext_CString_CString(local_res20);
                    goto LAB_18006009c;
                  }
                }
              }
            }
          }
        }
        iVar9 = 0;
      }
      else {
LAB_18006009c:
        iVar2 = __ext_GetDocumentCount(p0);
        __ext_pAVar7 = AfxGetModuleState();
        uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar7 + 8),local_48);
        __ext_pAVar7 = AfxGetModuleState();
        *(CCommandLineInfo **)(*(int64_t *)(__ext_pAVar7 + 8) + 0x148) = local_60;
        __ext_pAVar7 = AfxGetModuleState();
        __ext_SendMessageW(*(void * *)(*(int64_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0x40) + 0x40),0x111,0xe108,
                     0);
        __ext_pAVar7 = AfxGetModuleState();
        *(uint64_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0x148) = 0;
        iVar4 = __ext_GetDocumentCount(p0);
        if (iVar2 < iVar4) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar8);
        }
        __ext_pAVar7 = AfxGetModuleState();
        if (*(int *)(__ext_pAVar7 + 100) == 0) {
          __ext_pAVar7 = AfxGetModuleState();
          __ext_PostMessageW(*(void * *)(*(int64_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0x40) + 0x40),0x10,0,0);
        }
      }
      __ext_pAVar7 = AfxGetModuleState();
      *(uint64_t *)(*(int64_t *)(__ext_pAVar7 + 8) + 0x148) = uVar10;
      goto LAB_18006017b;
    }
  }
  else {
    __ext_puVar5 = (uint64_t *)__ext_CString_Left(local_res18,(int)local_res20);
    iVar2 = __ext_wcscmp((uint16_t *)*__ext_puVar5,L"[print(\"");
    __ext_CString_CString(local_res20);
    if (iVar2 == 0) {
      local_4c = 2;
      __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
      __ext_CString_operator=(local_res18,__ext_pCVar6);
      goto LAB_18005fc94;
    }
    __ext_puVar5 = (uint64_t *)__ext_CString_Left(local_res18,(int)local_res20);
    iVar2 = __ext_wcscmp((uint16_t *)*__ext_puVar5,L"[printto(\"");
    __ext_CString_CString(local_res20);
    if (iVar2 == 0) {
      local_4c = 3;
      __ext_pCVar6 = (CString *)__ext_CString_Right(local_res18,(int)local_res20);
      __ext_CString_operator=(local_res18,__ext_pCVar6);
      goto LAB_18005fc94;
    }
  }
  iVar9 = 0;
LAB_18006017b:
  __ext_CCommandLineInfo_CCommandLineInfo(local_60);
  __ext_CString_CString(local_res18);
  return iVar9;
}
// void __thiscall OnFileOpen(CDocManager * this)
// address 180060270
void self_891(CDocManager * p0) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint8_t *local_res8 [4];
  
                    /* 0x60270  4971   */
  local_res8[0] = __ext__afxPchNil;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,0xf000,0x1004,1,0);
  if (iVar1 != 0) {
    __ext_pAVar2 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar2 + 8),local_res8[0]);
  }
  __ext_CString_CString((CString *)local_res8);
  return;
}
// int __thiscall OnInitDialog(CNewTypeDlg * this)
// address 180060300
int self_892(CNewTypeDlg * p0) {
  void *__ext_lParam;
  int iVar1;
  void * __ext_pHVar2;
  void **__ext_ppvVar3;
  int64_t __ext_LVar4;
  uint8_t *local_res8;
  uint8_t *local_res10;
  
  __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,100);
  __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x184,0,0);
  local_res10 = *(uint8_t **)(*(int64_t *)(p0 + 0xc0) + 8);
  while (local_res10 != (uint8_t *)0x0) {
    __ext_ppvVar3 = __ext_CPtrList_GetNext(*(CPtrList **)(p0 + 0xc0),&local_res10);
    __ext_lParam = *__ext_ppvVar3;
    local_res8 = __ext__afxPchNil;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_lParam,&local_res8,2);
    if ((iVar1 != 0) && (*(int *)(local_res8 + -8) != 0)) {
      __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x180,0,(int64_t)local_res8);
      if ((int)__ext_LVar4 == -1) {
        __ext_CDialog_EndDialog((CDialog *)p0,-1);
        __ext_CString_CString((CString *)&local_res8);
        return 0;
      }
      __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x19a,(int64_t)(int)__ext_LVar4,(int64_t)__ext_lParam);
    }
    __ext_CString_CString((CString *)&local_res8);
  }
  __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x18b,0,0);
  if ((int)__ext_LVar4 == 0) {
    iVar1 = -1;
  }
  else {
    if ((int)__ext_LVar4 != 1) {
      __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x186,0,0);
      goto LAB_18006047f;
    }
    __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x199,0,0);
    *(int64_t *)(p0 + 200) = __ext_LVar4;
    iVar1 = 1;
  }
  __ext_CDialog_EndDialog((CDialog *)p0,iVar1);
LAB_18006047f:
  iVar1 = __ext_CDialog_OnInitDialog((CDialog *)p0);
  return iVar1;
}
// void __thiscall OnOK(CNewTypeDlg * this)
// address 1800604b0
void self_893(CNewTypeDlg * p0) {
  void * __ext_pHVar1;
  int64_t __ext_LVar2;
  
  __ext_pHVar1 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,100);
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(__ext_pHVar1 + 0x10),0x188,0,0);
  if ((int)__ext_LVar2 == -1) {
    __ext_LVar2 = 0;
  }
  else {
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(__ext_pHVar1 + 0x10),0x199,(int64_t)(int)__ext_LVar2,0);
  }
  *(int64_t *)(p0 + 200) = __ext_LVar2;
  __ext_CDialog_OnOK((CDialog *)p0);
  return;
}
// STUBBED: void __thiscall RegisterShellFileTypes(CDocManager * this, int param_1)
// address 180060530
void param_1_812(...) { }
// void __thiscall ResetContent(CListBox * this)
// address 180060ac0
void self_894(CListBox * p0) {
                    /* 0x60ac0  6002   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180060acf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x184,0,0);
  return;
}
// void __thiscall UnregisterShellFileTypes(CDocManager * this)
// address 180060af0
void self_895(CDocManager * p0) {
  uint16_t wVar1;
  uint16_t wVar2;
  void *__ext_pvVar3;
  uint16_t * __ext_lpSubKey;
  int iVar4;
  LSTATUS __ext_LVar5;
  AFX_MODULE_STATE *__ext_pAVar6;
  void **__ext_ppvVar7;
  uint16_t * __ext_lpData;
  uint16_t *__ext_pwVar8;
  int32_t local_res8 [2];
  uint16_t *local_res10;
  uint8_t *local_res18;
  uint16_t * local_res20;
  uint8_t *local_38;
  uint8_t *local_30;
  uint8_t *local_28;
  uint64_t local_20;
  
                    /* 0x60af0  6752   */
  local_20 = 0xfffffffffffffffe;
  local_28 = __ext__afxPchNil;
  local_res10 = (uint16_t *)__ext__afxPchNil;
  __ext_pAVar6 = AfxGetModuleState();
  __ext_AfxGetModuleShortFileName(*(uint8_t **)(__ext_pAVar6 + 0x10),(CString *)&local_28);
  local_30 = *(uint8_t **)(p0 + 0x10);
  if (local_30 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar7 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 8),&local_30);
      __ext_pvVar3 = *__ext_ppvVar7;
      local_res20 = (uint16_t *)__ext__afxPchNil;
      local_res18 = __ext__afxPchNil;
      local_38 = __ext__afxPchNil;
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3,&local_res18,5);
      if ((iVar4 != 0) && (*(int *)(local_res18 + -8) != 0)) {
        iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3,&local_38,6);
        if (iVar4 == 0) {
          __ext_CString_operator=((CString *)&local_38,(CString *)&local_res18);
        }
        __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\DefaultIcon",local_res18);
        __ext__AfxDeleteRegKey(local_res10);
        iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3,&local_res10,0);
        if ((iVar4 == 0) || (*(int *)(local_res10 + -4) == 0)) {
          __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\shell\\open\\%s",local_res18,
                          L"ddeexec");
          __ext__AfxDeleteRegKey(local_res10);
          __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\shell\\print\\%s",local_res18,
                          L"ddeexec");
          __ext__AfxDeleteRegKey(local_res10);
          __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\shell\\printto\\%s",local_res18,
                          L"ddeexec");
          __ext__AfxDeleteRegKey(local_res10);
        }
        __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\shell\\open\\%s",local_res18,
                        L"command");
        __ext__AfxDeleteRegKey(local_res10);
        __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\shell\\print\\%s",local_res18,
                        L"command");
        __ext__AfxDeleteRegKey(local_res10);
        __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\shell\\printto\\%s",local_res18,
                        L"command");
        __ext__AfxDeleteRegKey(local_res10);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3,&local_res20,4);
        __ext_lpSubKey = local_res20;
        if (*(int *)(local_res20 + -4) != 0) {
          local_res8[0] = 0x208;
          __ext_lpData = (uint16_t *)__ext_CString_GetBuffer((CString *)&local_res10,0x208);
          __ext_LVar5 = __ext_RegQueryValueW((void *)0xffffffff80000000,__ext_lpSubKey,__ext_lpData,local_res8);
          __ext_CString_ReleaseBuffer((CString *)&local_res10,-1);
          if ((__ext_LVar5 == 0) && (*(int *)(local_res10 + -4) != 0)) {
            __ext_pwVar8 = local_res10;
            do {
              wVar1 = *__ext_pwVar8;
              wVar2 = *(uint16_t *)
                       ((int64_t)__ext_pwVar8 + ((int64_t)local_res18 - (int64_t)local_res10));
              if (wVar1 != wVar2) break;
              __ext_pwVar8 = __ext_pwVar8 + 1;
            } while (wVar2 != L'\0');
            if (wVar1 != wVar2) goto LAB_180060d9a;
          }
          __ext_CString_Format((CString *)&local_res10,(uint16_t *)L"%s\\ShellNew",local_res20);
          __ext__AfxDeleteRegKey(local_res10);
          __ext__AfxDeleteRegKey(local_res20);
        }
      }
LAB_180060d9a:
      __ext_CString_CString((CString *)&local_38);
      __ext_CString_CString((CString *)&local_res18);
      __ext_CString_CString((CString *)&local_res20);
    } while (local_30 != (uint8_t *)0x0);
  }
  __ext_CString_CString((CString *)&local_res10);
  __ext_CString_CString((CString *)&local_28);
  return;
}
// void __cdecl _AfxAppendFilterSuffix(CString * param_1, tagOFN_NT4W * param_2, CDocTemplate * param_3, CString * param_4)
// address 180060e20
void param_4_340(CString * p0, tagOFN_NT4W * p1, CDocTemplate * p2, CString * p3) {
  int iVar1;
  uint16_t local_res18 [4];
  uint8_t *local_38;
  uint8_t *local_30;
  uint64_t local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_38 = __ext__afxPchNil;
  local_30 = __ext__afxPchNil;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,&local_38,4);
  if ((iVar1 != 0) && (*(int *)(local_38 + -8) != 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,&local_30,3);
    if ((iVar1 != 0) && (*(int *)(local_30 + -8) != 0)) {
      if (p3 != (CString *)0x0) {
        __ext_CString_operator=(p3,(uint16_t *)(local_38 + 2));
        *(uint64_t *)(p1 + 0x68) = *(uint64_t *)p3;
        *(int *)(p1 + 0x2c) = *(int *)(p1 + 0x28) + 1;
      }
      __ext_CString_operator+=(p0,(CString *)&local_30);
      local_res18[0] = 0;
      __ext_CString_ConcatInPlace(p0,1,local_res18);
      local_res18[0] = 0x2a;
      __ext_CString_ConcatInPlace(p0,1,local_res18);
      __ext_CString_operator+=(p0,(CString *)&local_38);
      local_res18[0] = 0;
      __ext_CString_ConcatInPlace(p0,1,local_res18);
      *(int *)(p1 + 0x28) = *(int *)(p1 + 0x28) + 1;
    }
  }
  __ext_CString_CString((CString *)&local_30);
  __ext_CString_CString((CString *)&local_38);
  return;
}
// int __cdecl _AfxSetRegKey(ushort * param_1, ushort * param_2, ushort * param_3)
// address 180060f94
int param_3_230(uint16_t * p0, uint16_t * p1, uint16_t * p2) {
  int iVar1;
  LSTATUS __ext_LVar2;
  int64_t lVar3;
  uint32_t local_res18 [2];
  void * local_res20;
  
  if (p2 == (uint16_t *)0x0) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (p1[lVar3] != 0);
    iVar1 = __ext_RegSetValueW((void *)0xffffffff80000000,(uint16_t *)p0,1,(uint16_t *)p1,(int)lVar3 * 2
                        );
  }
  else {
    __ext_LVar2 = __ext_RegCreateKeyExW((void *)0xffffffff80000000,(uint16_t *)p0,0,(uint16_t *)0x0,0,0x20006,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_res20,local_res18);
    if (__ext_LVar2 != 0) {
      return 0;
    }
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (p1[lVar3] != 0);
    iVar1 = __ext_RegSetValueExW(local_res20,(uint16_t *)p2,0,1,(uint8_t *)p1,(int)lVar3 * 2 + 2);
    __ext_LVar2 = __ext_RegCloseKey(local_res20);
    if (__ext_LVar2 != 0) {
      return 0;
    }
  }
  if (iVar1 == 0) {
    return 1;
  }
  return 0;
}
// undefined8 __fastcall _AfxDeleteRegKey(wchar_t * param_1)
// address 1800610b0
uint64_t param_1_813(uint16_t * p0) {
  LSTATUS __ext_LVar1;
  uint16_t *__ext_lpSubKey;
  int64_t lVar2;
  uint16_t *__ext_pwVar3;
  uint64_t uVar4;
  uint8_t __ext_auStackY_268 [32];
  void * local_238 [2];
  uint16_t local_228 [264];
  uint64_t local_18;
  
                    /* 0x610b0  1292   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_268;
  if ((p0 == (uint16_t *)0x0) || (__ext_lpSubKey = __ext__wcsdup(p0), __ext_lpSubKey == (uint16_t *)0x0)) {
    uVar4 = 0;
  }
  else {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (__ext_lpSubKey[lVar2] != L'\0');
    __ext_pwVar3 = __ext_lpSubKey + lVar2;
    while (__ext_pwVar3 != (uint16_t *)0x0) {
      *__ext_pwVar3 = L'\0';
      __ext_LVar1 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,__ext_lpSubKey,0,0x2000000,local_238);
      if (__ext_LVar1 != 0) break;
      __ext_LVar1 = __ext_RegEnumKeyW(local_238[0],0,local_228,0x105);
      __ext_RegCloseKey(local_238[0]);
      if (__ext_LVar1 == 0) break;
      __ext_RegDeleteKeyExW((void *)0xffffffff80000000,__ext_lpSubKey,0,0);
      __ext_pwVar3 = __ext_wcsrchr(__ext_lpSubKey,L'\\');
    }
    __ext_free(__ext_lpSubKey);
    uVar4 = 1;
  }
  return uVar4;
}
// undefined __thiscall CPushRoutingView(CPushRoutingView * this, CView * param_1)
// address 180061200
CPushRoutingView * param_1_814(CPushRoutingView * p0, CView * p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x61200  570   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  *(uint8_t **)(p0 + 8) = __ext_p_Var1;
  *(uint64_t *)p0 = *(uint64_t *)(__ext_p_Var1 + 0x2b0);
  *(CView **)(__ext_p_Var1 + 0x2b0) = p1;
  return p0;
}
// void __thiscall ~CCtrlView(CCtrlView * this)
// address 180061240
void self_896(CCtrlView * p0) {
                    /* 0x61240  843  
                       0x61240  913  
                       0x61240  1057   */
  __ext_CString_CString((CString *)(p0 + 0x88));
  __ext_CView_CView((CView *)p0);
  return;
}
// void __thiscall ~CPushRoutingView(CPushRoutingView * this)
// address 180061270
void self_897(CPushRoutingView * p0) {
                    /* 0x61270  1008   */
  *(uint64_t *)(*(int64_t *)(p0 + 8) + 0x2b0) = *(uint64_t *)p0;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CCtrlView * this, uint param_1)
// address 180061290
void * param_1_815(CCtrlView * p0, uint32_t p1) {
  __ext_CString_CString((CString *)(p0 + 0x88));
  __ext_CView_CView((CView *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CView * this, uint param_1)
// address 1800612e0
void * param_1_816(CView * p0, uint32_t p1) {
  ~CView(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// uint __thiscall GetMaxPage(CPrintInfo * this)
// address 180061320
uint32_t self_898(CPrintInfo * p0) {
                    /* 0x61320  3472   */
  return (uint32_t)*(uint16_t *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x32);
}
// CSplitterWnd * __cdecl GetParentSplitter(CWnd * param_1, int param_2)
// address 180061340
CSplitterWnd * param_2_897(CWnd * p0, int p1) {
  int iVar1;
  uint8_t __ext_BVar2;
  void * __ext_pHVar3;
  CWnd *self;
  CWnd *__ext_pCVar4;
  
                    /* 0x61340  3649   */
  __ext_pCVar4 = p0 + 0x40;
  __ext_pHVar3 = __ext_GetParent(*(void * *)__ext_pCVar4);
  self = __ext_CWnd_FromHandle(__ext_pHVar3);
  iVar1 = __ext_CObject_IsKindOf((CObject *)self,(CRuntimeClass *)__mk_addr_of(__ext_CSplitterWnd_classCSplitterWnd));
  if (iVar1 != 0) {
    if (p1 != 0) {
      return (CSplitterWnd *)self;
    }
    do {
      __ext_pHVar3 = __ext_GetParent(*(void * *)__ext_pCVar4);
      __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
      if (__ext_pCVar4 == (CWnd *)0x0) {
        return (CSplitterWnd *)self;
      }
      __ext_pCVar4 = __ext_pCVar4 + 0x40;
      __ext_BVar2 = __ext_IsIconic(*(void * *)__ext_pCVar4);
    } while (__ext_BVar2 == 0);
  }
  return (CSplitterWnd *)0x0;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSplitterWnd * this)
// address 1800613e0
CRuntimeClass * self_899(CSplitterWnd * p0) {
                    /* 0x613e0  3893   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSplitterWnd);
}
// CScrollBar * __thiscall GetScrollBarCtrl(CView * this, int param_1)
// address 1800613f0
CScrollBar * param_1_817(CView * p0, int p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  CSplitterWnd *__ext_hDlg;
  CScrollBar *__ext_pCVar4;
  int nIDDlgItem;
  
                    /* 0x613f0  3932   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((((-(uint32_t)(p1 != 0) & 0x100000) + 0x100000 & uVar1) == 0) &&
     (__ext_hDlg = __ext_GetParentSplitter((CWnd *)p0,1), __ext_hDlg != (CSplitterWnd *)0x0)) {
    uVar2 = __ext_GetDlgCtrlID(*(void * *)(p0 + 0x40));
    uVar3 = (uVar2 & 0xffff) - 0xe900;
    if (uVar3 < 0x100) {
      if (p1 == 0) {
        nIDDlgItem = (uVar2 & 0xf) + 0xea00;
      }
      else {
        nIDDlgItem = (uVar3 >> 4) + 0xea10;
      }
      __ext_pCVar4 = (CScrollBar *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)__ext_hDlg,nIDDlgItem);
      return __ext_pCVar4;
    }
  }
  return (CScrollBar *)0x0;
}
// int __thiscall IsTracking(CSplitterWnd * this)
// address 1800614a0
int self_900(CSplitterWnd * p0) {
                    /* 0x614a0  4416   */
  return *(int *)(p0 + 0xd0);
}
// ulong __thiscall OnDragScroll(CView * this, ulong param_1, CPoint param_2)
// address 1800614b0
uint32_t CView_OnDragScroll(void) {
                    /* 0x614b0  4886   */
  return 0x80000000;
}
// ulong __thiscall OnDropEx(CView * this, COleDataObject * param_1, ulong param_2, ulong param_3, CPoint param_4)
// address 1800614c0
uint32_t CView_OnDropEx(void) {
                    /* 0x614c0  3471  
                       0x614c0  4901   */
  return 0xffffffff;
}
// void __thiscall OnEndPrintPreview(CView * this, CDC * param_1, CPrintInfo * param_2, tagPOINT param_3, CPreviewView * param_4)
// address 1800614d0
void param_4_341(CView * p0, CDC * p1, CPrintInfo * p2, tagPOINT p3, CPreviewView * p4) {
  CWnd *__ext_this_00;
  CFrameWnd *__ext_pCVar1;
  
                    /* 0x614d0  4946   */
  if (*(int64_t *)(p4 + 0xc0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_this_00 = AfxGetMainWnd();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0,*(uint64_t *)(p4 + 0xf0));
  __ext_CFrameWnd_SetActiveView((CFrameWnd *)__ext_this_00,*(CView **)(*(int64_t *)(p4 + 0xf0) + 0x18),1)
  ;
  __ext_pCVar1 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_this_00 != (CWnd *)__ext_pCVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,p0,p0);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p4);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
  __ext_SendMessageW(*(void * *)(__ext_this_00 + 0x40),0x362,0xe001,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800615c7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_UpdateWindow(*(void * *)(__ext_this_00 + 0x40));
  return;
}
// int __thiscall OnNextPaneCmd(CView * this, uint param_1)
// address 1800615e0
int param_1_818(CView * p0, uint32_t p1) {
  CSplitterWnd *__ext_pCVar1;
  
                    /* 0x615e0  5225   */
  __ext_pCVar1 = __ext_GetParentSplitter((CWnd *)p0,0);
  if (__ext_pCVar1 != (CSplitterWnd *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,p1 == 0xe151);
  }
  return (int)(__ext_pCVar1 != (CSplitterWnd *)0x0);
}
// void __thiscall OnPrint(CView * this, CDC * param_1, CPrintInfo * param_2)
// address 180061630
void param_2_898(CView * p0, CDC * p1, CPrintInfo * p2) {
                    /* 0x61630  5297   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// int __thiscall OnSplitCmd(CView * this, uint param_1)
// address 180061650
int param_1_819(CView * p0, uint32_t p1) {
  CSplitterWnd *__ext_pCVar1;
  
                    /* 0x61650  5459   */
  __ext_pCVar1 = __ext_GetParentSplitter((CWnd *)p0,0);
  if (__ext_pCVar1 != (CSplitterWnd *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  return (int)(__ext_pCVar1 != (CSplitterWnd *)0x0);
}
// void __thiscall OnUpdateNextPaneMenu(CView * this, CCmdUI * param_1)
// address 180061690
void param_1_820(CView * p0, CCmdUI * p1) {
  int iVar1;
  CSplitterWnd *__ext_pCVar2;
  uint64_t uVar3;
  
                    /* 0x61690  5541   */
  __ext_pCVar2 = __ext_GetParentSplitter((CWnd *)p0,0);
  uVar3 = 0;
  if ((__ext_pCVar2 != (CSplitterWnd *)0x0) &&
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,*(int *)(p1 + 8) == 0xe151),
     iVar1 != 0)) {
    uVar3 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar3);
  return;
}
// void __thiscall OnUpdateSplitCmd(CView * this, CCmdUI * param_1)
// address 180061700
void param_1_821(CView * p0, CCmdUI * p1) {
  CSplitterWnd *__ext_pCVar1;
  uint32_t uVar2;
  
                    /* 0x61700  5560   */
  __ext_pCVar1 = __ext_GetParentSplitter((CWnd *)p0,0);
  uVar2 = 0;
  if ((__ext_pCVar1 != (CSplitterWnd *)0x0) && (*(int *)(__ext_pCVar1 + 0xd0) == 0)) {
    uVar2 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// undefined __thiscall CPrintInfo(CPrintInfo * this)
// address 180061750
CPrintInfo * self_901(CPrintInfo * p0) {
  CPrintDialog *__ext_this_00;
  int64_t lVar1;
  
                    /* 0x61750  543   */
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  __ext_this_00 = __ext_operator_new(0x140);
  lVar1 = 0;
  if (__ext_this_00 != (CPrintDialog *)0x0) {
    lVar1 = __ext_CPrintDialog_CPrintDialog(__ext_this_00,0,0x40004,(CWnd *)0x0);
  }
  *(int64_t *)p0 = lVar1;
  *(uint16_t *)(*(int64_t *)(lVar1 + 0xc0) + 0x30) = 1;
  *(uint16_t *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x32) = 0xffff;
  *(uint32_t *)(p0 + 0x18) = 1;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0xc) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 8) = 0;
  *(uint32_t *)(p0 + 0x14) = 1;
  *(uint32_t *)(p0 + 0x44) = 0;
  *(uint32_t *)(p0 + 0x40) = 0;
  return p0;
}
// void __thiscall ~CPrintInfo(CPrintInfo * this)
// address 180061810
void self_902(CPrintInfo * p0) {
  int64_t lVar1;
  
                    /* 0x61810  994   */
  lVar1 = *(int64_t *)p0;
  if (lVar1 != 0) {
    if (*(int64_t *)(*(int64_t *)(lVar1 + 0xc0) + 0x20) != 0) {
      __ext_DeleteDC(*(void * *)(*(int64_t *)(lVar1 + 0xc0) + 0x20));
      *(uint64_t *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x20) = 0;
      lVar1 = *(int64_t *)p0;
    }
    if (lVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,1);
    }
  }
  __ext_CString_CString((CString *)(p0 + 0x20));
  return;
}
// void __thiscall ~CPrintingDialog(CPrintingDialog * this)
// address 18006187c
void self_903(CPrintingDialog * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CPrintingDialog * this, uint param_1)
// address 1800618a0
void * param_1_822(CPrintingDialog * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall AbortDoc(CDC * this)
// address 1800618f0
int self_904(CDC * p0) {
  int iVar1;
  
                    /* 0x618f0  1304   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800618f4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::AbortDoc(*(void * *)(p0 + 8));
  return iVar1;
}
// int __thiscall Create(CDialog * this, uint param_1, CWnd * param_2)
// address 180061910
int param_2_901(CDialog * p0, uint32_t p1, CWnd * p2) {
  int iVar1;
  
                    /* 0x61910  2093   */
  iVar1 = __ext_Create(p0,(uint16_t *)(uint64_t)(uint16_t)p1,p2);
  return iVar1;
}
// void __thiscall DPtoLP(CDC * this, tagRECT * param_1)
// address 180061920
void param_1_823(CDC * p0, tagRECT * p1) {
                    /* 0x61920  2563   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006192a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::DPtoLP(*(void * *)(p0 + 0x10),(LPPOINT)p1,2);
  return;
}
// int __thiscall DoPreparePrinting(CView * this, CPrintInfo * param_1)
// address 180061940
int param_1_824(CView * p0, CPrintInfo * p1) {
  int64_t lVar1;
  CWinApp *__ext_this_00;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int64_t __ext__Var4;
  uint8_t *__ext_pHVar5;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  
                    /* 0x61940  2540   */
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
// int __thiscall EndDoc(CDC * this)
// address 180061a80
int self_905(CDC * p0) {
  int iVar1;
  
                    /* 0x61a80  2668   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180061a84. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::EndDoc(*(void * *)(p0 + 8));
  return iVar1;
}
// int __thiscall EndPage(CDC * this)
// address 180061aa0
int self_906(CDC * p0) {
  int iVar1;
  
                    /* 0x61aa0  2673   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180061aa4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::EndPage(*(void * *)(p0 + 8));
  return iVar1;
}
// uint __thiscall GetFromPage(CPrintInfo * this)
// address 180061ac0
uint32_t self_907(CPrintInfo * p0) {
                    /* 0x61ac0  3302   */
  return (uint32_t)*(uint16_t *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x2c);
}
// uint __thiscall GetMinPage(CPrintInfo * this)
// address 180061ae0
uint32_t self_908(CPrintInfo * p0) {
                    /* 0x61ae0  3541   */
  return (uint32_t)*(uint16_t *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x30);
}
// uint __thiscall GetToPage(CPrintInfo * this)
// address 180061b00
uint32_t self_909(CPrintInfo * p0) {
                    /* 0x61b00  4058   */
  return (uint32_t)*(uint16_t *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x2e);
}
// void __thiscall OnCancel(CPrintingDialog * this)
// address 180061b20
void self_910(CPrintingDialog * p0) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  *(uint32_t *)(__ext_p_Var1 + 0x14) = 1;
  __ext_CDialog_EndDialog((CDialog *)p0,2);
  return;
}
// STUBBED: void __thiscall OnFilePrint(CView * this)
// address 180061b50
void self_911(...) { }
// int __thiscall OnInitDialog(CPrintingDialog * this)
// address 1800624e0
int self_912(CPrintingDialog * p0) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
  __ext_pAVar2 = AfxGetModuleState();
  __ext__SetWindowTextW_CWnd__QEAAXPEBG_Z((void *)p0,*(uint16_t * *)(__ext_pAVar2 + 0x20));
  __ext_CWnd_CenterWindow((CWnd *)p0,(CWnd *)0x0);
  iVar1 = __ext_CDialog_OnInitDialog((CDialog *)p0);
  return iVar1;
}
// int __thiscall SetAbortProc(CDC * this, _func_int_HDC___ptr_int * param_1)
// address 180062520
int param_1_825(CDC * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0x62520  6196   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180062524. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::SetAbortProc(*(void * *)(p0 + 8),(ABORTPROC)p1);
  return iVar1;
}
// void __thiscall SetMaxPage(CPrintInfo * this, uint param_1)
// address 180062540
void param_1_826(CPrintInfo * p0, uint32_t p1) {
                    /* 0x62540  6411   */
  *(short *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x32) = (short)p1;
  return;
}
// void __thiscall SetMinPage(CPrintInfo * this, uint param_1)
// address 180062560
void param_1_827(CPrintInfo * p0, uint32_t p1) {
                    /* 0x62560  6417   */
  *(short *)(*(int64_t *)(*(int64_t *)p0 + 0xc0) + 0x30) = (short)p1;
  return;
}
// int __thiscall StartPage(CDC * this)
// address 180062580
int self_913(CDC * p0) {
  int iVar1;
  
                    /* 0x62580  6649   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180062584. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::StartPage(*(void * *)(p0 + 8));
  return iVar1;
}
// bool __fastcall _AfxAbortProc(CProcessLocal<_AFX_WIN_STATE> * param_1)
// address 1800625a0
uint8_t param_1_828(uint8_t * p0) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  CWinThread *__ext_pCVar4;
  tagMSG local_38;
  
                    /* 0x625a0  1290   */
  __ext_p_Var3 = __ext_CProcessLocal_GetData(p0);
  iVar2 = *(int *)(__ext_p_Var3 + 0x14);
  while ((iVar2 == 0 && (__ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0,0,0), __ext_BVar1 != 0))) {
    __ext_pCVar4 = AfxGetThread();
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = *(int *)(__ext_p_Var3 + 0x14);
  }
  return *(int *)(__ext_p_Var3 + 0x14) == 0;
}
// undefined __thiscall CSplitterWnd(CSplitterWnd * this)
// address 180062620
CSplitterWnd * self_914(CSplitterWnd * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint8_t bVar4;
  
                    /* 0x62620  611   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 200) = 0;
  __ext_memset(p0 + 0x80,0,0x98);
  bVar4 = __ext_DAT_180149380 != 0;
  if (bVar4) {
    *(uint32_t *)(p0 + 0xac) = 2;
    *(uint32_t *)(p0 + 0xa8) = 2;
    uVar1 = 7;
    uVar2 = 7;
  }
  else {
    uVar1 = 6;
    uVar2 = 4;
  }
  *(uint32_t *)(p0 + 0x94) = uVar2;
  *(uint32_t *)(p0 + 0x90) = uVar2;
  uVar3 = (uint32_t)!bVar4;
  *(uint32_t *)(p0 + 0x9c) = uVar3;
  *(uint32_t *)(p0 + 0x98) = uVar3;
  *(uint32_t *)(p0 + 0xa4) = uVar1;
  *(uint32_t *)(p0 + 0xa0) = uVar1;
  return p0;
}
// void __thiscall ~CSplitterWnd(CSplitterWnd * this)
// address 1800626d0
void self_915(CSplitterWnd * p0) {
                    /* 0x626d0  1034   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 200));
  __ext_free(*(void **)(p0 + 0xc0));
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ActivateNext(CSplitterWnd * this, int param_1)
// address 180062720
void param_1_829(CSplitterWnd * p0, int p1) {
  int64_t lVar1;
  int local_res8 [2];
  int local_res18 [2];
  
                    /* 0x62720  1320   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18,local_res8);
  if (lVar1 == 0) {
    return;
  }
  if (p1 == 0) {
    local_res8[0] = local_res8[0] + 1;
    if (*(int *)(p0 + 0xb4) <= local_res8[0]) {
      local_res18[0] = local_res18[0] + 1;
      local_res8[0] = 0;
      if (*(int *)(p0 + 0xb0) <= local_res18[0]) {
        local_res18[0] = 0;
      }
    }
  }
  else {
    local_res8[0] = local_res8[0] + -1;
    if (local_res8[0] < 0) {
      local_res8[0] = *(int *)(p0 + 0xb4) + -1;
      local_res18[0] = local_res18[0] + -1;
      if (local_res18[0] < 0) {
        local_res18[0] = *(int *)(p0 + 0xb0) + -1;
      }
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18[0],local_res8[0],0);
  return;
}
// int __thiscall CanActivateNext(CSplitterWnd * this, int param_1)
// address 1800627f0
int param_1_830(CSplitterWnd * p0, int p1) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0x627f0  1740   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0);
  iVar1 = 0;
  if ((lVar2 != 0) && ((1 < *(int *)(p0 + 0xb0) || (iVar1 = 0, 1 < *(int *)(p0 + 0xb4))))) {
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall Create(CSplitterWnd * this, CWnd * param_1, int param_2, int param_3, tagSIZE param_4, CCreateContext * param_5, ulong param_6, uint param_7)
// address 180062840
int param_7_16(CSplitterWnd * p0, CWnd * p1, int p2, int p3, tagSIZE p4, CCreateContext * p5, uint32_t p6, uint32_t p7) {
  uint64_t uVar1;
  int iVar2;
  
                    /* 0x62840  2131   */
  *(int *)(p0 + 0x88) = p2;
  *(int *)(p0 + 0x8c) = p3;
  *(uint32_t *)(p0 + 0xb4) = 1;
  *(uint32_t *)(p0 + 0xb0) = 1;
  iVar2 = __ext_CreateCommon(p0,p1,p4,p6,p7);
  if (iVar2 != 0) {
    uVar1 = *(uint64_t *)p5;
    *(uint64_t *)(p0 + 0x80) = uVar1;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0,uVar1,p4,p5);
    if (iVar2 != 0) {
      *(int32_t *)(*(int64_t *)(p0 + 0xc0) + 4) = p4.cx;
      *(int32_t *)(*(int64_t *)(p0 + 200) + 4) = p4.cy;
      return 1;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return 0;
}
// STUBBED: int __thiscall CreateCommon(CSplitterWnd * this, CWnd * param_1, tagSIZE param_2, ulong param_3, uint param_4)
// address 180062910
int param_4_342(...) { return {}; }
// int __thiscall CreateScrollBarCtrl(CSplitterWnd * this, ulong param_1, uint param_2)
// address 180062ae0
int param_2_919(CSplitterWnd * p0, uint32_t p1, uint32_t p2) {
  AFX_MODULE_STATE *__ext_pAVar1;
  void * __ext_pHVar2;
  
                    /* 0x62ae0  2265   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pHVar2 = __ext_CreateWindowExW(0,L"SCROLLBAR",(uint16_t *)0x0,p1 | 0x50000000,0,0,1,1,
                           *(void * *)(p0 + 0x40),(void *)(uint64_t)p2,
                           *(void * *)(__ext_pAVar1 + 0x10),(void *)0x0);
  return (uint32_t)(__ext_pHVar2 != (void *)0x0);
}
// int __thiscall CreateStatic(CSplitterWnd * this, CWnd * param_1, int param_2, int param_3, ulong param_4, uint param_5)
// address 180062b70
int param_5_34(CSplitterWnd * p0, CWnd * p1, int p2, int p3, uint32_t p4, uint32_t p5) {
  int iVar1;
  
                    /* 0x62b70  2268   */
  *(int *)(p0 + 0x88) = p2;
  *(int *)(p0 + 0xb0) = p2;
  *(int *)(p0 + 0x8c) = p3;
  *(int *)(p0 + 0xb4) = p3;
  iVar1 = __ext_CreateCommon(p0,p1,(tagSIZE)0x0,p4,p5);
  return (uint32_t)(iVar1 != 0);
}
// int __thiscall CreateView(CSplitterWnd * this, int param_1, int param_2, CRuntimeClass * param_3, tagSIZE param_4, CCreateContext * param_5)
// address 180062bd0
int param_5_35(CSplitterWnd * p0, int p1, int p2, CRuntimeClass * p3, tagSIZE p4, CCreateContext * p5) {
  uint8_t bVar1;
  int iVar2;
  CObject *__ext_pCVar3;
  uint64_t uVar4;
  uint8_t __ext_auStack_e8 [32];
  uint64_t *local_c8;
  CSplitterWnd *local_c0;
  int local_b8;
  CCreateContext *local_b0;
  int local_98;
  uint64_t local_90;
  int64_t __ext_lStack_88;
  uint64_t local_80;
  CObject *__ext_pCStack_78;
  uint64_t local_70;
  uint64_t local_68;
  uint64_t local_60;
  int32_t local_58;
  int32_t local_54;
  uint64_t local_48;
  
                    /* 0x62bd0  2277   */
  local_68 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_e8;
  *(int32_t *)(*(int64_t *)(p0 + 0xc0) + 4 + (int64_t)p2 * 0xc) = p4.cx;
  *(int32_t *)(*(int64_t *)(p0 + 200) + 4 + (int64_t)p1 * 0xc) = p4.cy;
  bVar1 = false;
  local_90 = 0;
  __ext_lStack_88 = 0;
  local_80 = 0;
  __ext_pCStack_78 = (CObject *)0x0;
  local_70 = 0;
  local_98 = p2;
  if (p5 == (CCreateContext *)0x0) {
    __ext_pCVar3 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0);
    if (__ext_pCVar3 != (CObject *)0x0) {
      iVar2 = __ext_CObject_IsKindOf(__ext_pCVar3,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
      if (iVar2 != 0) {
        __ext_lStack_88 = *(int64_t *)(__ext_pCVar3 + 0x80);
        __ext_pCStack_78 = __ext_pCVar3;
        if (__ext_lStack_88 != 0) {
          local_80 = *(uint64_t *)(__ext_lStack_88 + 0x50);
        }
      }
    }
    p5 = (CCreateContext *)&local_90;
    bVar1 = true;
  }
  __ext_pCVar3 = __ext_CRuntimeClass_CreateObject(p3);
  if (__ext_pCVar3 == (CObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  uVar4 = 0x50800000;
  if (__ext_DAT_180149380 != 0) {
    uVar4 = 0x50000000;
  }
  local_60 = 0;
  local_58 = p4.cx;
  local_54 = p4.cy;
  local_b8 = (p1 + 0xe90) * 0x10 + local_98;
  local_c8 = &local_60;
  local_c0 = p0;
  local_b0 = p5;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,0,0,uVar4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    if (bVar1) {
      __ext_SendMessageW(*(void * *)(__ext_pCVar3 + 0x40),0x364,0,0);
    }
    iVar2 = 1;
  }
  return iVar2;
}
// void __thiscall DeleteColumn(CSplitterWnd * this, int param_1)
// address 180062dc0
void param_1_831(CSplitterWnd * p0, int p1) {
  int iVar1;
  int64_t lVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_res8;
  int local_res18 [2];
  uint32_t local_res20 [2];
  
                    /* 0x62dc0  2413   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res20,local_res18);
  if ((lVar2 != 0) && (local_res18[0] == p1)) {
    local_res18[0] = local_res18[0] + 1;
    if (*(int *)(p0 + 0xb4) <= local_res18[0]) {
      local_res18[0] = 0;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res20[0],local_res18[0],0);
  }
  if (*(int *)(p0 + 0xb8) == 0) {
    __ext_pHVar3 = (void *)0x0;
  }
  else {
    __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,p1 + 0xea00);
  }
  iVar5 = 0;
  if (*(int *)(p0 + 0xb0) < 1) {
    iVar1 = *(int *)(p0 + 0xb4);
  }
  else {
    iVar7 = 0;
    local_res8 = 0x101;
    iVar8 = 0x100;
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar5,p1);
      iVar1 = *(int *)(p0 + 0xb4);
      if (p1 + 1 < iVar1) {
        iVar6 = p1 + 0xe900 + iVar7;
        iVar9 = p1 + 1;
        do {
          __ext_pCVar4 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar6 + 1);
          __ext_CWnd_SetDlgCtrlID(__ext_pCVar4,iVar6);
          if (((*(int *)(p0 + 0xb8) != 0) && (iVar5 == *(int *)(p0 + 0xb0) + -1)) &&
             (__ext_pCVar4 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,local_res8 + iVar6),
             __ext_pCVar4 != (CWnd *)0x0)) {
            __ext_CWnd_SetDlgCtrlID(__ext_pCVar4,iVar6 + iVar8);
          }
          iVar1 = *(int *)(p0 + 0xb4);
          iVar9 = iVar9 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar9 < iVar1);
      }
      local_res8 = local_res8 + -0x10;
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x10;
      iVar8 = iVar8 + -0x10;
    } while (iVar5 < *(int *)(p0 + 0xb0));
  }
  *(int *)(p0 + 0xb4) = iVar1 + -1;
  if (__ext_pHVar3 != (void *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar3);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  return;
}
// void __thiscall DeleteRow(CSplitterWnd * this, int param_1)
// address 180062fa0
void param_1_832(CSplitterWnd * p0, int p1) {
  int iVar1;
  int64_t lVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_res8 [2];
  uint32_t local_res18 [4];
  
                    /* 0x62fa0  2429   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,local_res18);
  if ((lVar2 != 0) && (local_res8[0] == p1)) {
    local_res8[0] = local_res8[0] + 1;
    if (*(int *)(p0 + 0xb0) <= local_res8[0]) {
      local_res8[0] = 0;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8[0],local_res18[0],0);
  }
  if (*(int *)(p0 + 0xbc) == 0) {
    __ext_pHVar3 = (void *)0x0;
  }
  else {
    __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,p1 + 0xea10);
  }
  iVar6 = 0;
  if (*(int *)(p0 + 0xb4) < 1) {
    iVar1 = *(int *)(p0 + 0xb0);
  }
  else {
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,iVar6);
      iVar1 = *(int *)(p0 + 0xb0);
      if (p1 + 1 < iVar1) {
        iVar8 = p1 + 0xea10;
        iVar7 = (p1 + 0xe90) * 0x10 + iVar6;
        iVar5 = p1 + 1;
        do {
          __ext_pCVar4 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar7 + 0x10);
          __ext_CWnd_SetDlgCtrlID(__ext_pCVar4,iVar7);
          if (((*(int *)(p0 + 0xbc) != 0) && (iVar6 == *(int *)(p0 + 0xb4) + -1)) &&
             (__ext_pCVar4 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar8 + 1),
             __ext_pCVar4 != (CWnd *)0x0)) {
            __ext_CWnd_SetDlgCtrlID(__ext_pCVar4,iVar8);
          }
          iVar1 = *(int *)(p0 + 0xb0);
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + 0x10;
          iVar8 = iVar8 + 1;
        } while (iVar5 < iVar1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(p0 + 0xb4));
  }
  *(int *)(p0 + 0xb0) = iVar1 + -1;
  if (__ext_pHVar3 != (void *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar3);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  return;
}
// void __thiscall DeleteView(CSplitterWnd * this, int param_1, int param_2)
// address 180063140
void param_2_920(CSplitterWnd * p0, int p1, int p2) {
  void * __ext_pHVar1;
  void * __ext_pHVar2;
  
                    /* 0x63140  2440   */
  __ext_pHVar1 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,(p1 + 0xe90) * 0x10 + p2);
  __ext_pHVar2 = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0);
  if (__ext_pHVar2 == __ext_pHVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)__ext_pHVar1 + 0xc0))(__ext_pHVar1);
  return;
}
// int __thiscall DoKeyboardSplit(CSplitterWnd * this)
// address 1800631c0
int self_916(CSplitterWnd * p0) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x631c0  2514   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar1 = *(int *)(p0 + 0xb4);
  if (*(int *)(p0 + 0xb0) < 2) {
    if (1 < iVar1) {
      uVar3 = 0xc9;
      goto LAB_180063232;
    }
    iVar1 = *(int *)(p0 + 0x8c);
    if (*(int *)(p0 + 0x88) < 2) {
      if (iVar1 < 2) {
        return 0;
      }
      uVar3 = 2;
      goto LAB_180063232;
    }
    uVar3 = 1;
    uVar2 = 3;
  }
  else {
    uVar3 = 0x65;
    uVar2 = 0x12d;
  }
  if (1 < iVar1) {
    uVar3 = uVar2;
  }
LAB_180063232:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar3);
  local_28.top = (*(int *)(p0 + 0xfc) - *(int *)(p0 + 0xf4)) / 2;
  if (*(int *)(p0 + 0xdc) != 0) {
    local_28.top = *(int *)(p0 + 0xf4);
  }
  local_28.left = (*(int *)(p0 + 0xf8) - *(int *)(p0 + 0xf0)) / 2;
  if (*(int *)(p0 + 0xd8) != 0) {
    if (*(int *)(p0 + 0xd4) == 0) {
      local_28.left = *(int *)(p0 + 0xf0);
    }
    else {
      local_28.left = *(int *)(p0 + 0x100);
    }
  }
  __ext_OffsetRect(&local_28,-*(int *)(p0 + 0xd8),-*(int *)(p0 + 0xdc));
  __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_28);
  __ext_SetCursorPos(local_28.left,local_28.top);
  return 1;
}
// int __thiscall DoScroll(CSplitterWnd * this, CView * param_1, uint param_2, int param_3)
// address 180063310
int param_3_231(CSplitterWnd * p0, CView * p1, uint32_t p2, int p3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int64_t lVar6;
  int64_t lVar7;
  void * __ext_pHVar8;
  int local_58;
  int local_54;
  int local_50 [2];
  int64_t local_48;
  
                    /* 0x63310  2548   */
  iVar1 = __ext_IsChildPane(p0,(CWnd *)p1,&local_58,local_50);
  uVar5 = 0;
  if (iVar1 != 0) {
    iVar1 = 0;
    lVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
    if (lVar6 != 0) {
      iVar1 = __ext_GetScrollPos(*(void * *)(lVar6 + 0x40),2);
    }
    iVar2 = 0;
    local_54 = 0;
    lVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0);
    local_48 = lVar7;
    if (lVar7 != 0) {
      iVar2 = __ext_GetScrollPos(*(void * *)(lVar7 + 0x40),2);
      local_54 = iVar2;
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,0,p3);
    uVar5 = (uint32_t)(iVar3 != 0);
    if (lVar6 != 0) {
      iVar3 = 0;
      if (0 < *(int *)(p0 + 0xb4)) {
        do {
          if (iVar3 != local_50[0]) {
            __ext_SetScrollPos(*(void * *)(lVar6 + 0x40),2,iVar1,0);
            __ext_pHVar8 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,(local_58 + 0xe90) * 0x10 + iVar3);
            iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (__ext_pHVar8,(p2 >> 8 & 0xff) << 8 | 0xff,0);
            if (iVar2 != 0) {
              uVar5 = 1;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(p0 + 0xb4));
        lVar7 = local_48;
        iVar2 = local_54;
      }
    }
    if ((lVar7 != 0) && (iVar1 = 0, 0 < *(int *)(p0 + 0xb0))) {
      iVar3 = local_50[0] + 0xe900;
      iVar4 = local_58;
      do {
        if (iVar1 != iVar4) {
          __ext_SetScrollPos(*(void * *)(lVar7 + 0x40),2,iVar2,0);
          __ext_pHVar8 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar3);
          iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar8,p2 & 0xff | 0xff00,0);
          if (iVar4 != 0) {
            uVar5 = 1;
          }
          iVar4 = local_58;
        }
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar1 < *(int *)(p0 + 0xb0));
    }
  }
  return uVar5;
}
// int __thiscall DoScrollBy(CSplitterWnd * this, CView * param_1, CSize param_2, int param_3)
// address 180063560
int param_4_343(CSplitterWnd * p0, CWnd * p1, uint64_t p2, uint32_t p3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int64_t lVar7;
  int64_t lVar8;
  void * __ext_pHVar9;
  uint32_t __ext_uStackX_1c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint32_t __ext_uStack_48;
  int64_t local_40;
  
                    /* 0x63560  2549   */
  iVar2 = __ext_IsChildPane(p0,p1,&local_58,&local_4c);
  uVar6 = 0;
  if (iVar2 != 0) {
    local_54 = 0;
    lVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
    if (lVar7 != 0) {
      local_54 = __ext_GetScrollPos(*(void * *)(lVar7 + 0x40),2);
    }
    local_50 = 0;
    lVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0);
    local_40 = lVar8;
    if (lVar8 != 0) {
      local_50 = __ext_GetScrollPos(*(void * *)(lVar8 + 0x40),2);
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3);
    iVar2 = local_4c;
    iVar1 = local_54;
    uVar6 = (uint32_t)(iVar3 != 0);
    if (lVar7 != 0) {
      iVar3 = 0;
      if (0 < *(int *)(p0 + 0xb4)) {
        do {
          if (iVar3 != iVar2) {
            __ext_SetScrollPos(*(void * *)(lVar7 + 0x40),2,iVar1,0);
            __ext_pHVar9 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,(local_58 + 0xe90) * 0x10 + iVar3);
            local_4c = 0;
            __ext_uStackX_1c = (uint32_t)(p2 >> 0x20);
            __ext_uStack_48 = __ext_uStackX_1c;
            iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (__ext_pHVar9,(uint64_t)__ext_uStackX_1c << 0x20,p3);
            if (iVar4 != 0) {
              uVar6 = 1;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(p0 + 0xb4));
        lVar8 = local_40;
      }
    }
    iVar1 = local_50;
    if ((lVar8 != 0) && (iVar3 = 0, 0 < *(int *)(p0 + 0xb0))) {
      iVar2 = iVar2 + 0xe900;
      iVar4 = local_58;
      do {
        if (iVar3 != iVar4) {
          __ext_SetScrollPos(*(void * *)(lVar8 + 0x40),2,iVar1,0);
          __ext_pHVar9 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar2);
          __ext_uStack_48 = 0;
          local_4c = (int)p2;
          iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar9,p2 & 0xffffffff,p3);
          iVar4 = local_58;
          if (iVar5 != 0) {
            uVar6 = 1;
          }
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar3 < *(int *)(p0 + 0xb0));
    }
  }
  return uVar6;
}
// void __thiscall DrawAllSplitBars(CSplitterWnd * this, CDC * param_1, int param_2, int param_3)
// address 180063790
void param_3_232(CSplitterWnd * p0, CDC * p1, int p2, int p3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int64_t lVar5;
  int iVar6;
  int32_t __ext_LVar7;
  int32_t __ext_LVar8;
  uint8_t __ext_auStack_b8 [48];
  int local_88;
  int local_84;
  int local_80;
  int64_t local_78;
  CDC *local_70;
  tagRECT local_68;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint64_t local_48;
  
                    /* 0x63790  2575   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  local_70 = p1;
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_68);
  iVar3 = 0;
  local_68.left = local_68.left + *(int *)(p0 + 0xa8);
  if (0 < *(int *)(p0 + 0xb4) + -1) {
    iVar1 = *(int *)(p0 + 0x98);
    lVar5 = 0;
    do {
      local_68.left = local_68.left + *(int *)(lVar5 + 8 + *(int64_t *)(p0 + 0xc0)) + iVar1;
      local_68.right = *(int *)(p0 + 0x90) + local_68.left;
      if (p2 < local_68.left) break;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,1,&local_68);
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0xc;
      iVar1 = *(int *)(p0 + 0x98);
      local_68.left = local_68.right + iVar1;
    } while (iVar3 < *(int *)(p0 + 0xb4) + -1);
  }
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_68);
  iVar3 = 0;
  local_68.top = local_68.top + *(int *)(p0 + 0xac);
  if (0 < *(int *)(p0 + 0xb0) + -1) {
    iVar1 = *(int *)(p0 + 0x9c);
    lVar5 = 0;
    do {
      local_68.top = local_68.top + *(int *)(lVar5 + 8 + *(int64_t *)(p0 + 200)) + iVar1;
      local_68.bottom = *(int *)(p0 + 0x94) + local_68.top;
      if (p3 < local_68.top) break;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,1,&local_68);
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0xc;
      iVar1 = *(int *)(p0 + 0x9c);
      local_68.top = local_68.bottom + iVar1;
    } while (iVar3 < *(int *)(p0 + 0xb0) + -1);
  }
  if (__ext_DAT_180149380 != 0) {
    __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_68);
    iVar3 = *(int *)(p0 + 0xb4);
    local_84 = 0;
    if (0 < iVar3) {
      iVar1 = *(int *)(p0 + 0xa8);
      iVar6 = *(int *)(p0 + 0xb0);
      local_78 = 0;
      __ext_LVar8 = local_68.left;
      do {
        local_88 = *(int *)(local_78 + 8 + *(int64_t *)(p0 + 0xc0)) + iVar1 * 2;
        if ((local_84 == iVar3 + -1) && (*(int *)(p0 + 0xbc) != 0)) {
          local_88 = local_88 + __ext__afxData + -1;
        }
        iVar3 = 0;
        local_80 = local_68.top;
        if (0 < iVar6) {
          iVar2 = *(int *)(p0 + 0xac);
          iVar1 = local_88 + __ext_LVar8;
          lVar5 = 0;
          __ext_LVar7 = local_68.top;
          do {
            iVar4 = *(int *)(lVar5 + 8 + *(int64_t *)(p0 + 200)) + iVar2 * 2;
            if ((iVar3 == iVar6 + -1) && (*(int *)(p0 + 0xb8) != 0)) {
              iVar4 = iVar4 + __ext_DAT_180149304 + -1;
            }
            local_4c = iVar4 + __ext_LVar7;
            local_58 = __ext_LVar8;
            local_54 = __ext_LVar7;
            local_50 = iVar1;
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_70,3,&local_58);
            iVar2 = *(int *)(p0 + 0xac);
            iVar3 = iVar3 + 1;
            iVar6 = *(int *)(p0 + 0xb0);
            lVar5 = lVar5 + 0xc;
            __ext_LVar7 = __ext_LVar7 + iVar4 + iVar2 * -2 + *(int *)(p0 + 0xa4);
          } while (iVar3 < iVar6);
        }
        iVar1 = *(int *)(p0 + 0xa8);
        local_84 = local_84 + 1;
        iVar3 = *(int *)(p0 + 0xb4);
        local_78 = local_78 + 0xc;
        __ext_LVar8 = __ext_LVar8 + local_88 + iVar1 * -2 + *(int *)(p0 + 0xa0);
      } while (local_84 < iVar3);
    }
  }
  return;
}
// CWnd * __thiscall GetActivePane(CSplitterWnd * this, int * param_1, int * param_2)
// address 180063ab0
CWnd * param_2_921(CSplitterWnd * p0, int * p1, int * p2) {
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  
                    /* 0x63ab0  2924   */
  __ext_pCVar2 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  __ext_pCVar4 = *(CWnd **)(__ext_pCVar2 + 0x108);
  if (__ext_pCVar4 == (CWnd *)0x0) {
    __ext_pHVar3 = __ext_GetFocus();
    __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
    if (__ext_pCVar4 == (CWnd *)0x0) {
      return (CWnd *)0x0;
    }
  }
  iVar1 = __ext_IsChildPane(p0,__ext_pCVar4,p1,p2);
  return (CWnd *)((uint64_t)__ext_pCVar4 & -(uint64_t)(iVar1 != 0));
}
// void __thiscall GetColumnInfo(CSplitterWnd * this, int param_1, int * param_2, int * param_3)
// address 180063b40
void param_3_233(CSplitterWnd * p0, int p1, int * p2, int * p3) {
                    /* 0x63b40  3044   */
  *p2 = *(int *)(*(int64_t *)(p0 + 0xc0) + 8 + (int64_t)p1 * 0xc);
  *p3 = *(int *)(*(int64_t *)(p0 + 0xc0) + (int64_t)p1 * 0xc);
  return;
}
// CWnd * __cdecl GetFocus(void)
// address 180063b70
CWnd * CWnd_GetFocus(void) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x63b70  3284   */
  __ext_pHVar1 = ::GetFocus();
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// void __thiscall GetHitRect(CSplitterWnd * this, int param_1, CRect * param_2)
// address 180063ba0
void param_2_922(CSplitterWnd * p0, int p1, CRect * p2) {
  int iVar1;
  int *__ext_piVar2;
  int64_t lVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x63ba0  3326   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_38);
  __ext_InflateRect(&local_38,-*(int *)(p0 + 0xa8),-*(int *)(p0 + 0xac));
  iVar6 = local_38.right - local_38.left;
  iVar7 = local_38.bottom - local_38.top;
  *(uint64_t *)(p0 + 0xd8) = 0;
  if (p1 == 1) {
    iVar7 = *(int *)(p0 + 0x94) + *(int *)(p0 + 0xac) * -2 + __ext_DAT_180149380;
    *(int *)(p0 + 0xdc) = iVar7 / -2;
LAB_180063d13:
    *(int *)(p0 + 0xec) = *(int *)(p0 + 0xec) - iVar7;
  }
  else {
    if (p1 == 2) {
      iVar6 = *(int *)(p0 + 0x90) + *(int *)(p0 + 0xa8) * -2 + __ext_DAT_180149380;
      *(int *)(p0 + 0xd8) = iVar6 / -2;
    }
    else {
      uVar4 = p1 - 0x65;
      if (uVar4 < 0xf) {
        iVar7 = *(int *)(p0 + 0x94) + *(int *)(p0 + 0xac) * -2 + __ext_DAT_180149380;
        lVar3 = (int64_t)(int)uVar4;
        *(int *)(p0 + 0xdc) = iVar7 / -2;
        uVar5 = 0;
        if (0 < (int)uVar4) {
          __ext_piVar2 = (int *)(*(int64_t *)(p0 + 200) + 8);
          do {
            iVar1 = *__ext_piVar2;
            __ext_piVar2 = __ext_piVar2 + 3;
            local_38.left = local_38.left + iVar1 + *(int *)(p0 + 0xa4);
            lVar3 = lVar3 + -1;
            uVar5 = uVar4;
          } while (lVar3 != 0);
        }
        *(int32_t *)(p0 + 0xe4) = local_38.left;
        local_38.left =
             local_38.left +
             *(int *)(*(int64_t *)(p0 + 200) + 8 + (int64_t)(int)uVar5 * 0xc) +
             *(int *)(p0 + 0x9c) + __ext_DAT_180149380;
        goto LAB_180063d13;
      }
      uVar4 = p1 - 0xc9;
      if (0xe < uVar4) goto LAB_180063db0;
      iVar6 = *(int *)(p0 + 0x90) + *(int *)(p0 + 0xa8) * -2 + __ext_DAT_180149380;
      lVar3 = (int64_t)(int)uVar4;
      *(int *)(p0 + 0xd8) = iVar6 / -2;
      uVar5 = 0;
      if (0 < (int)uVar4) {
        __ext_piVar2 = (int *)(*(int64_t *)(p0 + 0xc0) + 8);
        do {
          iVar1 = *__ext_piVar2;
          __ext_piVar2 = __ext_piVar2 + 3;
          local_38.top = local_38.top + iVar1 + *(int *)(p0 + 0xa0);
          lVar3 = lVar3 + -1;
          uVar5 = uVar4;
        } while (lVar3 != 0);
      }
      *(int32_t *)(p0 + 0xe0) = local_38.top;
      local_38.top = local_38.top +
                     *(int *)(*(int64_t *)(p0 + 0xc0) + 8 + (int64_t)(int)uVar5 * 0xc) +
                     *(int *)(p0 + 0x98) + __ext_DAT_180149380;
    }
    *(int *)(p0 + 0xe8) = *(int *)(p0 + 0xe8) - iVar6;
  }
LAB_180063db0:
  *(int32_t *)p2 = local_38.top;
  *(int32_t *)(p2 + 8) = local_38.top + iVar6;
  *(int32_t *)(p2 + 0xc) = local_38.left + iVar7;
  *(int32_t *)(p2 + 4) = local_38.left;
  return;
}
// void __thiscall GetInsideRect(CSplitterWnd * this, CRect * param_1)
// address 180063df0
void param_1_833(CSplitterWnd * p0, CRect * p1) {
                    /* 0x63df0  3360   */
  __ext_GetClientRect(*(void * *)(p0 + 0x40),(LPRECT)p1);
  __ext_InflateRect((LPRECT)p1,-*(int *)(p0 + 0xa8),-*(int *)(p0 + 0xac));
  if (*(int *)(p0 + 0xbc) != 0) {
    *(int *)(p1 + 8) = *(int *)(p1 + 8) + (1 - __ext__afxData);
  }
  if (*(int *)(p0 + 0xb8) != 0) {
    *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) + (1 - __ext_DAT_180149304);
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CSplitterWnd * this)
// address 180063e70
AFX_MSGMAP * self_917(CSplitterWnd * p0) {
                    /* 0x63e70  3524   */
  return __mk_addr_of(__ext_messageMap);
}
// CWnd * __thiscall GetPane(CSplitterWnd * this, int param_1, int param_2)
// address 180063e80
CWnd * param_2_923(CSplitterWnd * p0, int p1, int p2) {
  CWnd *__ext_pCVar1;
  
                    /* 0x63e80  3637   */
  __ext_pCVar1 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,(p1 + 0xe90) * 0x10 + p2);
  return __ext_pCVar1;
}
// void __thiscall GetRowInfo(CSplitterWnd * this, int param_1, int * param_2, int * param_3)
// address 180063ea0
void param_3_234(CSplitterWnd * p0, int p1, int * p2, int * p3) {
                    /* 0x63ea0  3733   */
  *p2 = *(int *)(*(int64_t *)(p0 + 200) + 8 + (int64_t)p1 * 0xc);
  *p3 = *(int *)(*(int64_t *)(p0 + 200) + (int64_t)p1 * 0xc);
  return;
}
// ulong __thiscall GetScrollStyle(CSplitterWnd * this)
// address 180063ed0
uint32_t self_918(CSplitterWnd * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x63ed0  3943   */
  uVar2 = -(uint32_t)(*(int *)(p0 + 0xb8) != 0) & 0x100000;
  uVar1 = uVar2 | 0x200000;
  if (*(int *)(p0 + 0xbc) == 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}
// CWnd * __thiscall GetSizingParent(CSplitterWnd * this)
// address 180063f00
CWnd * self_919(CSplitterWnd * p0) {
  uint32_t uVar1;
  void * __ext_pHVar2;
  CSplitterWnd *__ext_this_00;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x63f00  3986   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  if (__ext_DAT_180149380 != 0) {
    __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_28);
    uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
    __ext_this_00 = p0;
    if ((uVar1 >> 0x12 & 1) == 0) {
      __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
      __ext_this_00 = (CSplitterWnd *)__ext_CWnd_FromHandle(__ext_pHVar2);
    }
    uVar1 = __ext_CWnd_GetStyle((CWnd *)__ext_this_00);
    if ((uVar1 & 0x1040000) == 0x40000) {
      __ext_GetClientRect(*(void * *)(__ext_this_00 + 0x40),&local_38);
      __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)__ext_this_00,(LPPOINT)&local_38);
      __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_38);
      if ((local_28.right == local_38.right) && (local_28.bottom == local_38.bottom)) {
        return (CWnd *)__ext_this_00;
      }
    }
  }
  return (CWnd *)0x0;
}
// int __thiscall HitTest(CSplitterWnd * this, CPoint param_1)
// address 180063ff0
int param_2_924(CSplitterWnd * p0, POINT p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  int64_t lVar3;
  int iVar4;
  uint8_t __ext_auStack_88 [32];
  tagRECT local_68;
  uint8_t local_58 [8];
  int local_50;
  int local_4c;
  RECT local_48;
  RECT local_38;
  uint64_t local_28;
  
                    /* 0x63ff0  4179   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_68);
  __ext_InflateRect(&local_68,-*(int *)(p0 + 0xa8),-*(int *)(p0 + 0xac));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_58);
  if ((*(int *)(p0 + 0xbc) != 0) && (*(int *)(p0 + 0xb0) < *(int *)(p0 + 0x88))) {
    local_38.left = local_50;
    local_38.right = local_68.right;
    local_38.bottom = (*(int *)(p0 + 0x94) - __ext_DAT_180149380) + local_68.top;
    local_38.top = local_68.top;
    __ext_BVar1 = __ext_PtInRect(&local_38,p1);
    if (__ext_BVar1 != 0) {
      return 1;
    }
  }
  if ((*(int *)(p0 + 0xb8) != 0) && (*(int *)(p0 + 0xb4) < *(int *)(p0 + 0x8c))) {
    local_38.top = local_4c;
    local_38.right = (*(int *)(p0 + 0x90) - __ext_DAT_180149380) + local_68.left;
    local_38.left = local_68.left;
    local_38.bottom = local_68.bottom;
    __ext_BVar1 = __ext_PtInRect(&local_38,p1);
    if (__ext_BVar1 != 0) {
      return 2;
    }
  }
  iVar4 = 0;
  local_48.top = local_68.top;
  local_48.bottom = local_68.bottom;
  if (0 < *(int *)(p0 + 0xb4) + -1) {
    lVar3 = 0;
    do {
      local_48.left = local_68.left + *(int *)(lVar3 + 8 + *(int64_t *)(p0 + 0xc0));
      local_48.right = local_48.left + *(int *)(p0 + 0xa0);
      __ext_BVar1 = __ext_PtInRect(&local_48,p1);
      if (__ext_BVar1 != 0) break;
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0xc;
      local_68.left = local_48.right;
    } while (iVar4 < *(int *)(p0 + 0xb4) + -1);
  }
  iVar2 = 0;
  if (0 < *(int *)(p0 + 0xb0) + -1) {
    lVar3 = 0;
    do {
      local_48.top = local_68.top + *(int *)(lVar3 + 8 + *(int64_t *)(p0 + 200));
      local_48.bottom = local_48.top + *(int *)(p0 + 0xa4);
      __ext_BVar1 = __ext_PtInRect(&local_48,p1);
      if (__ext_BVar1 != 0) break;
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0xc;
      local_68.top = local_48.bottom;
    } while (iVar2 < *(int *)(p0 + 0xb0) + -1);
  }
  if (iVar4 == *(int *)(p0 + 0xb4) + -1) {
    if (iVar2 == *(int *)(p0 + 0xb0) + -1) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar2 + 0x65;
    }
  }
  else if (iVar2 == *(int *)(p0 + 0xb0) + -1) {
    iVar4 = iVar4 + 0xc9;
  }
  else {
    iVar4 = iVar2 * 0xf + 0x12d + iVar4;
  }
  return iVar4;
}
// int __thiscall IdFromRowCol(CSplitterWnd * this, int param_1, int param_2)
// address 180064260
int param_2_925(CSplitterWnd * p0, int p1, int p2) {
                    /* 0x64260  4183   */
  return (p1 + 0xe90) * 0x10 + p2;
}
// int __thiscall IsChild(CWnd * this, CWnd * param_1)
// address 180064280
int param_1_834(CWnd * p0, CWnd * p1) {
  uint8_t __ext_BVar1;
  void * hWnd;
  
                    /* 0x64280  4325   */
  hWnd = (void *)0x0;
  if (p1 != (CWnd *)0x0) {
    hWnd = *(void * *)(p1 + 0x40);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180064292. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::IsChild(*(void * *)(p0 + 0x40),hWnd);
  return __ext_BVar1;
}
// int __thiscall IsChildPane(CSplitterWnd * this, CWnd * param_1, int * param_2, int * param_3)
// address 1800642b0
int param_3_235(CSplitterWnd * p0, CWnd * p1, int * p2, int * p3) {
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  uint32_t uVar3;
  int iVar4;
  
                    /* 0x642b0  4326   */
  uVar1 = __ext_GetDlgCtrlID(*(void * *)(p1 + 0x40));
  __ext_BVar2 = __ext_IsChild(*(void * *)(p0 + 0x40),*(void * *)(p1 + 0x40));
  if ((__ext_BVar2 == 0) || (uVar3 = (uVar1 & 0xffff) - 0xe900, 0xff < uVar3)) {
    if (p2 != (int *)0x0) {
      *p2 = -1;
    }
    if (p3 != (int *)0x0) {
      *p3 = -1;
    }
    iVar4 = 0;
  }
  else {
    if (p2 != (int *)0x0) {
      *p2 = uVar3 >> 4;
    }
    if (p3 != (int *)0x0) {
      *p3 = uVar1 & 0xf;
    }
    iVar4 = 1;
  }
  return iVar4;
}
// void __thiscall OnCancelMode(CSplitterWnd * this)
// address 180064360
void self_920(CSplitterWnd * p0) {
                    /* 0x64360  4725   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  return;
}
// int __thiscall OnCommand(CSplitterWnd * this, __uint64 param_1, __int64 param_2)
// address 180064380
int param_2_926(CSplitterWnd * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  uint32_t uVar2;
  CFrameWnd *__ext_pCVar3;
  int64_t __ext_LVar4;
  
                    /* 0x64380  4788   */
  iVar1 = __ext_CWnd_OnCommand((CWnd *)p0,p1,p2);
  if (iVar1 == 0) {
    __ext_pCVar3 = __ext_CWnd_GetParentFrame((CWnd *)p0);
    __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pCVar3 + 0x40),0x111,p1,p2);
    uVar2 = (uint32_t)(__ext_LVar4 == 0);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
// void __thiscall OnDisplayChange(CSplitterWnd * this)
// address 180064400
void self_921(CSplitterWnd * p0) {
  uint8_t __ext_BVar1;
  
                    /* 0x64400  4865   */
  __ext_BVar1 = __ext_IsIconic(*(void * *)(p0 + 0x40));
  if (__ext_BVar1 == 0) {
    __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(p0 + 0x40));
    if (__ext_BVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
  }
  return;
}
// void __thiscall OnDrawSplitter(CSplitterWnd * this, CDC * param_1, ESplitType param_2, CRect * param_3)
// address 180064460
void param_3_236(CSplitterWnd * p0, CDC * p1, ESplitType p2, CRect * p3) {
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x64460  4897   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  if (p1 == (CDC *)0x0) {
    __ext_RedrawWindow(*(void * *)(p0 + 0x40),(RECT *)p3,(HRGN)0x0,0x41);
    return;
  }
  local_28._0_8_ = *(uint64_t *)p3;
  local_28._8_8_ = *(uint64_t *)(p3 + 8);
  if (p2 == 0) {
    if (__ext_DAT_180149380 != 0) {
      __ext_CDC_Draw3dRect(p1,&local_28,__ext_DAT_180149330,__ext_DAT_180149340);
      __ext_InflateRect(&local_28,-1,-1);
    }
  }
  else {
    if (p2 != 1) {
      if (p2 == 3) {
        __ext_CDC_Draw3dRect(p1,&local_28,__ext_DAT_180149334,__ext_DAT_180149338);
        __ext_InflateRect(&local_28,-1,-1);
        __ext_CDC_Draw3dRect(p1,&local_28,__ext_DAT_180149340,__ext_DAT_180149330);
        return;
      }
      goto LAB_18006458b;
    }
    if (__ext_DAT_180149380 != 0) goto LAB_18006458b;
  }
  __ext_CDC_Draw3dRect(p1,&local_28,__ext_DAT_180149338,__ext_DAT_180149334);
  __ext_InflateRect(&local_28,-1,-1);
LAB_18006458b:
  __ext_CDC_FillSolidRect(p1,&local_28,__ext_DAT_180149330);
  return;
}
// void __thiscall OnHScroll(CSplitterWnd * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 1800645c0
void param_3_237(CSplitterWnd * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  uint32_t uVar1;
  int __ext_nPos;
  void * __ext_pHVar2;
  int iVar3;
  int nIDDlgItem;
  int iVar4;
  
                    /* 0x645c0  5060   */
  uVar1 = __ext_GetDlgCtrlID(*(void * *)(p3 + 0x40));
  __ext_nPos = __ext_GetScrollPos(*(void * *)(p3 + 0x40),2);
  iVar4 = 0;
  if (0 < *(int *)(p0 + 0xb0)) {
    nIDDlgItem = (uVar1 & 0xffff) - 0x100;
    do {
      __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,nIDDlgItem);
      __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x114,
                   (int64_t)(int)(p2 << 0x10 | p1 & 0xffff),*(int64_t *)(p3 + 0x40));
      iVar3 = *(int *)(p0 + 0xb0);
      if (iVar4 < iVar3 + -1) {
        __ext_SetScrollPos(*(void * *)(p3 + 0x40),2,__ext_nPos,0);
        iVar3 = *(int *)(p0 + 0xb0);
      }
      iVar4 = iVar4 + 1;
      nIDDlgItem = nIDDlgItem + 0x10;
    } while (iVar4 < iVar3);
  }
  return;
}
// void __thiscall OnInvertTracker(CSplitterWnd * this, CRect * param_1)
// address 1800646c0
void param_1_835(CSplitterWnd * p0, CRect * p1) {
  void * __ext_pHVar1;
  CDC *__ext_pCVar2;
  CBrush *__ext_pCVar3;
  HGDIOBJ h;
  
                    /* 0x646c0  5103   */
  __ext_pHVar1 = __ext_GetDC(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CDC_FromHandle(__ext_pHVar1);
  __ext_pCVar3 = CDC_GetHalftoneBrush();
  h = (HGDIOBJ)0x0;
  if (__ext_pCVar3 != (CBrush *)0x0) {
    h = __ext_SelectObject(*(void * *)(__ext_pCVar2 + 8),*(HGDIOBJ *)(__ext_pCVar3 + 8));
  }
  __ext_PatBlt(*(void * *)(__ext_pCVar2 + 8),*(int *)p1,*(int *)(p1 + 4),
         *(int *)(p1 + 8) - *(int *)p1,*(int *)(p1 + 0xc) - *(int *)(p1 + 4),
         0x5a0049);
  if (h != (HGDIOBJ)0x0) {
    __ext_SelectObject(*(void * *)(__ext_pCVar2 + 8),h);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006477b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_ReleaseDC(*(void * *)(p0 + 0x40),*(void * *)(__ext_pCVar2 + 8));
  return;
}
// void __thiscall OnKeyDown(CSplitterWnd * this, uint param_1, uint param_2, uint param_3)
// address 180064790
void param_3_238(CSplitterWnd * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int16_t __ext_SVar2;
  int iVar3;
  uint64_t uVar4;
  int iVar5;
  int iVar6;
  tagPOINT local_18 [2];
  
                    /* 0x64790  5108   */
  __ext_GetCursorPos(local_18);
  __ext_SVar2 = __ext_GetKeyState(0x11);
  iVar5 = 0;
  iVar3 = 0;
  iVar6 = 0x10;
  if (__ext_SVar2 < 0) {
    iVar6 = 1;
  }
  if (p1 == 0xd) {
    uVar4 = 1;
  }
  else {
    if (p1 != 0x1b) {
      if (p1 == 0x25) {
        iVar5 = -1;
      }
      else if (p1 == 0x26) {
        iVar3 = -1;
      }
      else if (p1 == 0x27) {
        iVar5 = 1;
      }
      else {
        if (p1 != 0x28) {
          __ext_CWnd_Default((CWnd *)p0);
          return;
        }
        iVar3 = 1;
      }
      iVar1 = *(int *)(p0 + 0x110);
      if ((iVar1 == 1) || (iVar1 - 0x65U < 0xf)) {
        iVar5 = 0;
      }
      if ((iVar1 == 2) || (iVar1 - 0xc9U < 0xf)) {
        iVar3 = 0;
      }
      local_18[0].y = local_18[0].y + iVar3 * iVar6;
      local_18[0].x = local_18[0].x + iVar5 * iVar6;
      __ext_ScreenToClient(*(void * *)(p0 + 0x40),local_18);
      if (local_18[0].y < *(int *)(p0 + 0xe4)) {
        local_18[0].y = *(int *)(p0 + 0xe4);
      }
      else if (*(int *)(p0 + 0xec) < local_18[0].y) {
        local_18[0].y = *(int *)(p0 + 0xec);
      }
      if (local_18[0].x < *(int *)(p0 + 0xe0)) {
        local_18[0].x = *(int *)(p0 + 0xe0);
      }
      else if (*(int *)(p0 + 0xe8) < local_18[0].x) {
        local_18[0].x = *(int *)(p0 + 0xe8);
      }
      __ext_ClientToScreen(*(void * *)(p0 + 0x40),local_18);
      __ext_SetCursorPos(local_18[0].x,local_18[0].y);
      return;
    }
    uVar4 = 0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar4);
  return;
}
// void __thiscall OnLButtonDblClk(CSplitterWnd * this, uint param_1, CPoint param_2)
// address 180064910
void param_3_239(CSplitterWnd * p0, uint64_t p1, uint64_t p2) {
  int iVar1;
  uint32_t uVar2;
  int64_t lVar3;
  uint64_t uVar4;
  uint32_t uVar5;
  uint32_t local_res8 [2];
  int local_res20 [2];
  
                    /* 0x64910  5130   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar2 & 1) != 0) {
    if (iVar1 == 1) {
      uVar4 = (int64_t)*(int *)(*(int64_t *)(p0 + 200) + 8) / 2 & 0xffffffff;
    }
    else if (iVar1 == 2) {
      uVar4 = (int64_t)*(int *)(*(int64_t *)(p0 + 0xc0) + 8) / 2 & 0xffffffff;
    }
    else {
      uVar5 = iVar1 - 0x65;
      if (uVar5 < 0xf) {
        lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,0);
        if ((lVar3 != 0) && (uVar5 == local_res8[0])) {
          uVar5 = iVar1 - 100;
        }
      }
      else {
        uVar5 = iVar1 - 0xc9;
        if (uVar5 < 0xf) {
          lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,local_res8);
          if ((lVar3 != 0) && (uVar5 == local_res8[0])) {
            uVar5 = iVar1 - 200;
          }
        }
        else {
          uVar5 = iVar1 - 0x12d;
          if (0xe0 < uVar5) {
            return;
          }
          iVar1 = (int)uVar5 / 0xf;
          uVar5 = (int)uVar5 % 0xf;
          lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res20,local_res8);
          if (lVar3 != 0) {
            if (local_res8[0] == uVar5) {
              uVar5 = uVar5 + 1;
            }
            if (local_res20[0] == iVar1) {
              iVar1 = iVar1 + 1;
            }
          }
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar1);
        }
      }
      uVar4 = (uint64_t)uVar5;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar4);
  }
  return;
}
// void __thiscall OnLButtonDown(CSplitterWnd * this, uint param_1, CPoint param_2)
// address 180064ac0
void param_3_240(CSplitterWnd * p0, uint64_t p1, uint64_t p2) {
  uint32_t uVar1;
  
                    /* 0x64ac0  5137   */
  if (*(int *)(p0 + 0xd0) == 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  }
  return;
}
// void __thiscall OnLButtonUp(CSplitterWnd * this, uint param_1, CPoint param_2)
// address 180064b10
void self_922(CSplitterWnd * p0) {
                    /* 0x64b10  5141   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  return;
}
// STUBBED: void __thiscall OnMouseMove(CSplitterWnd * this, uint param_1, CPoint param_2)
// address 180064b30
void param_3_241(...) { }
// int __thiscall OnMouseWheel(CSplitterWnd * this, uint param_1, short param_2, CPoint param_3)
// address 180064d50
int param_4_344(CSplitterWnd * p0, uint32_t p1, uint16_t p2, uint64_t p3) {
  int __ext_nPos;
  CObject *__ext_pCVar1;
  int64_t lVar2;
  int iVar3;
  int iVar4;
  int local_res8;
  
                    /* 0x64d50  5169   */
  local_res8 = 0;
  if (0 < *(int *)(p0 + 0xb0)) {
    iVar4 = 0xe900;
    do {
      iVar3 = 0;
      if (0 < *(int *)(p0 + 0xb4)) {
        do {
          __ext_pCVar1 = (CObject *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar4 + iVar3);
          __ext_pCVar1 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CScrollView_classCScrollView),__ext_pCVar1);
          if ((__ext_pCVar1 != (CObject *)0x0) &&
             ((lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,1), lVar2 != 0 ||
              (lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,0), lVar2 != 0)))) {
            __ext_nPos = __ext_GetScrollPos(*(void * *)(lVar2 + 0x40),2);
            __ext_CScrollView_DoMouseWheel((CScrollView *)__ext_pCVar1,p1,p2,p3);
            if (iVar3 < *(int *)(p0 + 0xb4) + -1) {
              __ext_SetScrollPos(*(void * *)(lVar2 + 0x40),2,__ext_nPos,0);
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(p0 + 0xb4));
      }
      local_res8 = local_res8 + 1;
      iVar4 = iVar4 + 0x10;
    } while (local_res8 < *(int *)(p0 + 0xb0));
  }
  return 1;
}
// int __thiscall OnNcCreate(CSplitterWnd * this, tagCREATESTRUCTW * param_1)
// address 180064ea0
int param_1_836(CSplitterWnd * p0, tagCREATESTRUCTW * p1) {
  int64_t __ext__Var1;
  void * __ext_pHVar2;
  CWnd *__ext_this_00;
  uint8_t bVar3;
  
                    /* 0x64ea0  5190   */
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  bVar3 = (int)__ext__Var1 != 0;
  if (bVar3) {
    __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_this_00 = __ext_CWnd_FromHandle(__ext_pHVar2);
    __ext_CWnd_ModifyStyleEx(__ext_this_00,0x200,0,0x20);
  }
  return (uint32_t)bVar3;
}
// int __thiscall OnNotify(CSplitterWnd * this, __uint64 param_1, __int64 param_2, __int64 * param_3)
// address 180064f00
int param_3_242(CSplitterWnd * p0, uint64_t p1, int64_t p2, int64_t * p3) {
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  int64_t __ext_LVar3;
  
                    /* 0x64f00  5228   */
  iVar1 = __ext_CWnd_OnNotify((CWnd *)p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_pCVar2 = __ext_CWnd_GetParentFrame((CWnd *)p0);
    __ext_LVar3 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x4e,p1,p2);
    *p3 = __ext_LVar3;
  }
  return 1;
}
// void __thiscall OnPaint(CSplitterWnd * this)
// address 180064f70
void self_923(CSplitterWnd * p0) {
  int iVar1;
  int64_t lVar2;
  int iVar3;
  int iVar4;
  int64_t lVar5;
  int iVar6;
  uint8_t __ext_auStackY_108 [32];
  int __ext_in_stack_ffffffffffffff18;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  tagRECT local_c0;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  uint8_t local_98 [28];
  uint64_t local_28;
  
                    /* 0x64f70  5265   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_108;
  __ext_CPaintDC_CPaintDC((CPaintDC *)local_98,(CWnd *)p0);
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_c0);
  __ext_InflateRect(&local_c0,-*(int *)(p0 + 0xa8),-*(int *)(p0 + 0xac));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_d0);
  if ((*(int *)(p0 + 0xbc) != 0) && (*(int *)(p0 + 0xb0) < *(int *)(p0 + 0x88))) {
    local_a4 = *(int *)(p0 + 0x94) + local_c0.top;
    local_b0 = local_c8 + __ext_DAT_180149384;
    local_ac = local_c0.top;
    local_a8 = local_c0.right;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_98,0,&local_b0);
  }
  if ((*(int *)(p0 + 0xb8) != 0) && (*(int *)(p0 + 0xb4) < *(int *)(p0 + 0x8c))) {
    local_a8 = *(int *)(p0 + 0x90) + local_c0.left;
    local_ac = __ext_DAT_180149384 + local_c4;
    local_b0 = local_c0.left;
    local_a4 = local_c0.bottom;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_98,0,&local_b0);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_98);
  if (__ext_DAT_180149380 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_d0);
    __ext__IntersectClipRect_CDC__QEAAHPEBUtagRECT___Z
              (local_98,(int)&local_d0,local_c8,local_c4,__ext_in_stack_ffffffffffffff18);
    local_ac = local_cc;
    iVar1 = 0;
    if (0 < *(int *)(p0 + 0xb0) + -1) {
      iVar3 = *(int *)(p0 + 0x98);
      iVar4 = *(int *)(p0 + 0xb4) + -1;
      lVar2 = 0;
      do {
        local_ac = local_cc +
                   *(int *)(*(int64_t *)(p0 + 200) + 8 + lVar2) + *(int *)(p0 + 0x9c);
        local_a4 = *(int *)(p0 + 0x94) + local_ac;
        local_b0 = local_d0;
        iVar6 = 0;
        if (0 < iVar4) {
          iVar3 = *(int *)(p0 + 0x98);
          lVar5 = 0;
          do {
            local_b0 = local_b0 + *(int *)(lVar5 + 8 + *(int64_t *)(p0 + 0xc0)) + iVar3;
            local_a8 = *(int *)(p0 + 0x90) + local_b0;
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_98,2,&local_b0);
            iVar3 = *(int *)(p0 + 0x98);
            local_b0 = local_a8 + iVar3;
            iVar6 = iVar6 + 1;
            lVar5 = lVar5 + 0xc;
            iVar4 = *(int *)(p0 + 0xb4) + -1;
          } while (iVar6 < iVar4);
        }
        local_cc = iVar3 + local_a4;
        iVar1 = iVar1 + 1;
        lVar2 = lVar2 + 0xc;
        local_ac = local_cc;
      } while (iVar1 < *(int *)(p0 + 0xb0) + -1);
    }
  }
  __ext_CPaintDC_CPaintDC((CPaintDC *)local_98);
  return;
}
// int __thiscall OnSetCursor(CSplitterWnd * this, CWnd * param_1, uint param_2, uint param_3)
// address 180065240
int param_3_243(CSplitterWnd * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x65240  5391   */
  iVar1 = 1;
  if (((p2 != 1) || (p1 != (CWnd *)p0)) || (*(int *)(p0 + 0xd0) != 0)) {
    __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
    iVar1 = (int)__ext__Var2;
  }
  return iVar1;
}
// void __thiscall OnSize(CSplitterWnd * this, uint param_1, int param_2, int param_3)
// address 180065270
void param_3_244(CSplitterWnd * p0, uint32_t p1, int p2, int p3) {
                    /* 0x65270  5450   */
  if (((p1 != 1) && (0 < p2)) && (0 < p3)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnSysCommand(CSplitterWnd * this, uint param_1, __int64 param_2)
// address 1800652b0
void param_2_928(CSplitterWnd * p0, uint32_t p1, int64_t p2) {
  CWnd *__ext_pCVar1;
  
                    /* 0x652b0  5471   */
  if (((p1 & 0xfff0) == 0xf000) && (__ext_pCVar1 = __ext_GetSizingParent(p0), __ext_pCVar1 != (CWnd *)0x0)) {
    __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x112,(uint64_t)p1,p2);
    return;
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnVScroll(CSplitterWnd * this, uint param_1, uint param_2, CScrollBar * param_3)
// address 180065320
void param_3_245(CSplitterWnd * p0, uint32_t p1, uint32_t p2, CScrollBar * p3) {
  uint32_t uVar1;
  int __ext_nPos;
  void * __ext_pHVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x65320  5569   */
  uVar1 = __ext_GetDlgCtrlID(*(void * *)(p3 + 0x40));
  __ext_nPos = __ext_GetScrollPos(*(void * *)(p3 + 0x40),2);
  iVar4 = 0;
  if (0 < *(int *)(p0 + 0xb4)) {
    do {
      __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z
                         ((void *)p0,iVar4 + ((uVar1 & 0xffff) - 0xdb80) * 0x10);
      __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0x115,
                   (int64_t)(int)(p2 << 0x10 | p1 & 0xffff),*(int64_t *)(p3 + 0x40));
      iVar3 = *(int *)(p0 + 0xb4);
      if (iVar4 < iVar3 + -1) {
        __ext_SetScrollPos(*(void * *)(p3 + 0x40),2,__ext_nPos,0);
        iVar3 = *(int *)(p0 + 0xb4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}
// void __thiscall RecalcLayout(CSplitterWnd * this)
// address 180065420
void self_924(CSplitterWnd * p0) {
  int iVar1;
  CWnd *__ext_pCVar2;
  CWnd *__ext_pCVar3;
  int32_t __ext_LVar4;
  int64_t lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int32_t __ext_LVar10;
  int iVar11;
  uint8_t __ext_auStackY_d8 [32];
  int local_94;
  int64_t local_88;
  HDWP local_80 [5];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  tagRECT local_48;
  uint64_t local_38;
  
                    /* 0x65420  5844   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_d8;
  __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_48);
  __ext_InflateRect(&local_48,-*(int *)(p0 + 0xa8),-*(int *)(p0 + 0xac));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_58);
  __ext__AfxLayoutRowCol(*(CRowColInfo **)(p0 + 0xc0),*(int *)(p0 + 0xb4),local_50 - local_58,
                   *(int *)(p0 + 0xa0));
  __ext__AfxLayoutRowCol(*(CRowColInfo **)(p0 + 200),*(int *)(p0 + 0xb0),local_4c - local_54,
                   *(int *)(p0 + 0xa4));
  local_80[0] = __ext_BeginDeferWindowPos((*(int *)(p0 + 0xb0) + 1) * (*(int *)(p0 + 0xb4) + 1) + 1);
  iVar8 = (local_48.right - __ext_DAT_180149384) - local_50;
  iVar7 = (local_48.bottom - __ext_DAT_180149384) - local_4c;
  iVar1 = *(int *)(p0 + 0xb8);
  if (iVar1 != 0) {
    if (*(int *)(p0 + 0xbc) != 0) {
      __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xea20);
      __ext_pCVar3 = __ext_GetSizingParent(p0);
      iVar1 = __ext_CWnd_ModifyStyle(__ext_pCVar2,0x18,(uint32_t)(__ext_pCVar3 != (CWnd *)0x0) * 8 + 8,0);
      if (iVar1 != 0) {
        __ext_InvalidateRect(*(void * *)(__ext_pCVar2 + 0x40),(RECT *)0x0,1);
      }
      __ext_CWnd_EnableWindow(__ext_pCVar2,(uint32_t)(__ext_pCVar3 != (CWnd *)0x0));
      __ext__AfxDeferClientPos((AFX_SIZEPARENTPARAMS *)local_80,__ext_pCVar2,local_50 + __ext_DAT_180149384,
                         local_4c + __ext_DAT_180149384,iVar8,iVar7,1);
      iVar1 = *(int *)(p0 + 0xb8);
    }
    if (iVar1 != 0) {
      iVar11 = 0;
      iVar6 = *(int *)(p0 + 0x90) + __ext_DAT_180149384;
      iVar1 = local_4c + __ext_DAT_180149384;
      if (0 < *(int *)(p0 + 0xb4)) {
        lVar5 = 0;
        __ext_LVar4 = local_48.left;
        do {
          __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar11 + 0xea00);
          iVar9 = *(int *)(*(int64_t *)(p0 + 0xc0) + 8 + lVar5 * 0xc);
          if ((lVar5 == 0) && (*(int *)(p0 + 0xb4) < *(int *)(p0 + 0x8c))) {
            __ext_LVar4 = __ext_LVar4 + iVar6;
            iVar9 = iVar9 - iVar6;
          }
          __ext__AfxDeferClientPos((AFX_SIZEPARENTPARAMS *)local_80,__ext_pCVar2,__ext_LVar4,iVar1,iVar9,iVar7,1);
          iVar11 = iVar11 + 1;
          lVar5 = lVar5 + 1;
          __ext_LVar4 = __ext_LVar4 + *(int *)(p0 + 0xa0) + iVar9;
        } while (iVar11 < *(int *)(p0 + 0xb4));
      }
    }
  }
  if (*(int *)(p0 + 0xbc) != 0) {
    iVar6 = 0;
    iVar1 = *(int *)(p0 + 0x94) + __ext_DAT_180149384;
    iVar7 = local_50 + __ext_DAT_180149384;
    if (0 < *(int *)(p0 + 0xb0)) {
      lVar5 = 0;
      __ext_LVar4 = local_48.top;
      do {
        __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar6 + 0xea10);
        iVar11 = *(int *)(*(int64_t *)(p0 + 200) + 8 + lVar5 * 0xc);
        if ((lVar5 == 0) && (*(int *)(p0 + 0xb0) < *(int *)(p0 + 0x88))) {
          __ext_LVar4 = __ext_LVar4 + iVar1;
          iVar11 = iVar11 - iVar1;
        }
        __ext__AfxDeferClientPos((AFX_SIZEPARENTPARAMS *)local_80,__ext_pCVar2,iVar7,__ext_LVar4,iVar8,iVar11,1);
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 1;
        __ext_LVar4 = __ext_LVar4 + *(int *)(p0 + 0xa4) + iVar11;
      } while (iVar6 < *(int *)(p0 + 0xb0));
    }
  }
  local_94 = 0;
  if (0 < *(int *)(p0 + 0xb4)) {
    iVar1 = *(int *)(p0 + 0xb0);
    local_88 = 0;
    __ext_LVar4 = local_48.left;
    do {
      iVar7 = *(int *)(local_88 + 8 + *(int64_t *)(p0 + 0xc0));
      if (0 < iVar1) {
        iVar6 = local_94 + 0xe900;
        lVar5 = 0;
        iVar8 = 0;
        __ext_LVar10 = local_48.top;
        do {
          iVar11 = *(int *)(lVar5 + 8 + *(int64_t *)(p0 + 200));
          __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,iVar6);
          __ext__AfxDeferClientPos((AFX_SIZEPARENTPARAMS *)local_80,__ext_pCVar2,__ext_LVar4,__ext_LVar10,iVar7,iVar11,0);
          lVar5 = lVar5 + 0xc;
          iVar1 = *(int *)(p0 + 0xb0);
          __ext_LVar10 = __ext_LVar10 + *(int *)(p0 + 0xa4) + iVar11;
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + 0x10;
        } while (iVar8 < iVar1);
      }
      local_94 = local_94 + 1;
      local_88 = local_88 + 0xc;
      __ext_LVar4 = __ext_LVar4 + iVar7 + *(int *)(p0 + 0xa0);
    } while (local_94 < *(int *)(p0 + 0xb4));
  }
  if (local_80[0] != (HDWP)0x0) {
    __ext_EndDeferWindowPos(local_80[0]);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,local_50,local_4c);
  return;
}
// int __thiscall RedrawWindow(CWnd * this, tagRECT * param_1, CRgn * param_2, uint param_3)
// address 180065870
int param_3_246(CWnd * p0, tagRECT * p1, CRgn * p2, uint32_t p3) {
  uint8_t __ext_BVar1;
  HRGN __ext_hrgnUpdate;
  
                    /* 0x65870  5860   */
  __ext_hrgnUpdate = (HRGN)0x0;
  if (p2 != (CRgn *)0x0) {
    __ext_hrgnUpdate = *(HRGN *)(p2 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180065883. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::RedrawWindow(*(void * *)(p0 + 0x40),p1,__ext_hrgnUpdate,p3);
  return __ext_BVar1;
}