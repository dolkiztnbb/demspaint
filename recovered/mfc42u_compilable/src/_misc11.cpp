#include "recovered.h"
// original compilation unit: _misc11.cpp
// CRuntimeClass * __thiscall GetRuntimeClass(CScrollBar * this)
// address 18004c120
CRuntimeClass * self_683(CScrollBar * p0) {
                    /* 0x4c120  3884   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCScrollBar);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CStatic * this)
// address 18004c130
CRuntimeClass * self_684(CStatic * p0) {
                    /* 0x4c130  3894   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCStatic);
}
// int __thiscall GetText(CListBox * this, int param_1, ushort * param_2)
// address 18004c140
int param_2_636(CListBox * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4c140  4026   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004c14f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x189,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// void __thiscall GetText(CListBox * this, int param_1, CString * param_2)
// address 18004c170
void param_2_637(CListBox * p0, int p1, CString * p2) {
  int64_t __ext_LVar1;
  uint16_t *__ext_lParam;
  
                    /* 0x4c170  4027   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18a,(int64_t)p1,0);
  __ext_lParam = __ext_CString_GetBufferSetLength(p2,(int)__ext_LVar1);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x189,(int64_t)p1,(int64_t)__ext_lParam);
  __ext_CString_ReleaseBuffer(p2,-1);
  return;
}
// int __thiscall GetTextLen(CListBox * this, int param_1)
// address 18004c1f0
int param_1_628(CListBox * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4c1f0  4037   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004c1ff. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18a,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// uint __thiscall ItemFromPoint(CListBox * this, CPoint param_1, int * param_2)
// address 18004c220
uint32_t param_3_152(CListBox * p0, uint64_t p1, uint32_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4c220  4427   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a9,0,
                       (p1 >> 0x20 & 0xffff) << 0x10 | p1 & 0xffff);
  *p2 = (uint32_t)((short)((uint64_t)__ext_LVar1 >> 0x10) != 0);
  return (uint32_t)__ext_LVar1 & 0xffff;
}
// int __thiscall OnChildNotify(CComboBox * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18004c280
int param_4_278(CComboBox * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  
                    /* 0x4c280  4743   */
  if (((p1 == 0x2b) || (p1 == 0x2c)) || (p1 == 0x2d)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
  }
  else {
    if (p1 != 0x39) {
      iVar1 = __ext_CWnd_OnChildNotify((CWnd *)p0,p1,p2,p3,p4);
      return iVar1;
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    *p4 = (int64_t)iVar1;
  }
  return 1;
}
// int __thiscall OnChildNotify(CListBox * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18004c300
int param_4_279(CListBox * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  
                    /* 0x4c300  4746   */
  if (((p1 == 0x2b) || (p1 == 0x2c)) || (p1 == 0x2d)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
  }
  else {
    if ((p1 == 0x2e) || (p1 == 0x2f)) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2 & 0xffff,p2 >> 0x10 & 0xffff)
      ;
    }
    else {
      if (p1 != 0x39) {
        iVar1 = __ext_CWnd_OnChildNotify((CWnd *)p0,p1,p2,p3,p4);
        return iVar1;
      }
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    }
    *p4 = (int64_t)iVar1;
  }
  return 1;
}
// undefined __thiscall CRgn(CRgn * this)
// address 18004c3d0
CRgn * self_685(CRgn * p0) {
                    /* 0x4c3d0  588   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CTempImageList(CTempImageList * this)
// address 18004c3f0
CTempImageList * self_686(CTempImageList * p0) {
                    /* 0x4c3f0  633   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CAnimateCtrl(CAnimateCtrl * this)
// address 18004c410
void self_687(CAnimateCtrl * p0) {
                    /* 0x4c410  814   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CDragListBox(CDragListBox * this)
// address 18004c450
void self_688(CDragListBox * p0) {
                    /* 0x4c450  864   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CListBox_CListBox((CListBox *)p0);
  return;
}
// void __thiscall ~CHotKeyCtrl(CHotKeyCtrl * this)
// address 18004c490
void self_689(CHotKeyCtrl * p0) {
                    /* 0x4c490  900   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CListCtrl(CListCtrl * this)
// address 18004c4d0
void self_690(CListCtrl * p0) {
                    /* 0x4c4d0  912   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CRgn(CRgn * this)
// address 18004c510
void self_691(CRgn * p0) {
                    /* 0x4c510  1017   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void __thiscall ~CRichEditCtrl(CRichEditCtrl * this)
// address 18004c530
void self_692(CRichEditCtrl * p0) {
                    /* 0x4c530  1019   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CSpinButtonCtrl(CSpinButtonCtrl * this)
// address 18004c570
void self_693(CSpinButtonCtrl * p0) {
                    /* 0x4c570  1033   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CStatusBarCtrl(CStatusBarCtrl * this)
// address 18004c5b0
void self_694(CStatusBarCtrl * p0) {
                    /* 0x4c5b0  1037   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CTabCtrl(CTabCtrl * this)
// address 18004c5f0
void self_695(CTabCtrl * p0) {
                    /* 0x4c5f0  1044   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CTreeCtrl(CTreeCtrl * this)
// address 18004c630
void self_696(CTreeCtrl * p0) {
                    /* 0x4c630  1056   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void * __cdecl operator_new(__uint64 param_1)
// address 18004c670
void * param_1_629(uint64_t p0) {
  void *__ext_pvVar1;
  
                    /* 0x4c670  1077   */
  __ext_pvVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  return __ext_pvVar1;
}
// void __cdecl operator_delete(void * param_1)
// address 18004c690
void param_1_630(void * p0) {
                    /* 0x4c690  1086   */
  __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  return;
}
// int __thiscall AddBitmap(CToolBarCtrl * this, int param_1, uint param_2)
// address 18004c6b0
int param_2_638(CToolBarCtrl * p0, int p1, uint32_t p2) {
  int64_t __ext_LVar1;
  uint8_t *local_18;
  uint64_t local_10;
  
                    /* 0x4c6b0  1329   */
  local_18 = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)p2,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
  local_10 = (uint64_t)p2;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x413,(int64_t)p1,(int64_t)&local_18);
  return (int)__ext_LVar1;
}
// int __thiscall AddBitmap(CToolBarCtrl * this, int param_1, CBitmap * param_2)
// address 18004c720
int param_2_639(CToolBarCtrl * p0, int p1, CBitmap * p2) {
  int64_t __ext_LVar1;
  uint64_t local_18;
  uint64_t local_10;
  
                    /* 0x4c720  1330   */
  local_18 = 0;
  if (p2 == (CBitmap *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = *(uint64_t *)(p2 + 8);
  }
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x413,(int64_t)p1,(int64_t)&local_18);
  return (int)__ext_LVar1;
}
// int __thiscall AddString(CToolBarCtrl * this, uint param_1)
// address 18004c770
int param_1_631(CToolBarCtrl * p0, uint32_t p1) {
  uint8_t *__ext_wParam;
  int64_t __ext_LVar1;
  
                    /* 0x4c770  1378   */
  __ext_wParam = __ext_AfxFindResourceHandle
                     ((uint16_t *)(uint64_t)(uint16_t)((short)(p1 >> 4) + 1),(uint16_t *)0x6);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004c7ad. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44d,(uint64_t)__ext_wParam,(uint64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall BeginDrag(CDragListBox * this, CPoint param_1)
// address 18004c7c0
int param_2_640(CDragListBox * p0, POINT p1) {
  int iVar1;
  
                    /* 0x4c7c0  1672   */
  *(uint32_t *)(p0 + 0x80) = 0xffffffff;
  iVar1 = __ext_LBItemFromPt(*(void * *)(p0 + 0x40),p1,1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar1,*(uint64_t *)(*(int64_t *)p0 + 0x1b0));
  return 1;
}
// void __thiscall CancelDrag(CDragListBox * this, CPoint param_1)
// address 18004c810
void self_697(CDragListBox * p0) {
                    /* 0x4c810  1745   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff);
  return;
}
// int __thiscall Create(CAnimateCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004c830
int param_4_280(CAnimateCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4c830  2085   */
  __ext_AfxEndDeferRegisterClass(0x2000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysAnimate32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CHeaderCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004c8c0
int param_4_281(CHeaderCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4c8c0  2101   */
  __ext_AfxEndDeferRegisterClass(0x400);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysHeader32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CHotKeyCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004c950
int param_4_282(CHotKeyCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4c950  2102   */
  __ext_AfxEndDeferRegisterClass(0x800);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"msctls_hotkey32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CImageList * this, CImageList * param_1, int param_2, CImageList * param_3, int param_4, int param_5, int param_6)
// address 18004c9e0
int param_6_6(CImageList * p0, CImageList * p1, int p2, CImageList * p3, int p4, int p5, int p6) {
  int iVar1;
  HIMAGELIST __ext_p_Var2;
  
                    /* 0x4c9e0  2104   */
  __ext_p_Var2 = __ext_ImageList_Merge(*(HIMAGELIST *)(p1 + 8),p2,*(HIMAGELIST *)(p3 + 8),p4
                           ,p5,p6);
  iVar1 = __ext_Attach(p0,__ext_p_Var2);
  return iVar1;
}
// int __thiscall Create(CImageList * this, uint param_1, int param_2, int param_3, ulong param_4)
// address 18004ca40
int param_4_283(CImageList * p0, uint32_t p1, int p2, int p3, uint32_t p4) {
  int iVar1;
  uint8_t *__ext_hi;
  HIMAGELIST __ext_p_Var2;
  
                    /* 0x4ca40  2106   */
  __ext_hi = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
  __ext_p_Var2 = __ext_ImageList_LoadImageW(__ext_hi,(uint16_t *)(uint64_t)p1,p2,p3,p4,0,0);
  iVar1 = __ext_Attach(p0,__ext_p_Var2);
  return iVar1;
}
// int __thiscall Create(CImageList * this, ushort * param_1, int param_2, int param_3, ulong param_4)
// address 18004cac0
int param_4_284(CImageList * p0, uint16_t * p1, int p2, int p3, uint32_t p4) {
  int iVar1;
  uint8_t *__ext_hi;
  HIMAGELIST __ext_p_Var2;
  
                    /* 0x4cac0  2108   */
  __ext_hi = __ext_AfxFindResourceHandle(p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
  __ext_p_Var2 = __ext_ImageList_LoadImageW(__ext_hi,(uint16_t *)p1,p2,p3,p4,0,0);
  iVar1 = __ext_Attach(p0,__ext_p_Var2);
  return iVar1;
}
// int __thiscall Create(CListCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004cb40
int param_4_285(CListCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4cb40  2111   */
  __ext_AfxEndDeferRegisterClass(0x400);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysListView32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CSpinButtonCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004cbd0
int param_4_286(CSpinButtonCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4cbd0  2130   */
  __ext_AfxEndDeferRegisterClass(0x40);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"msctls_updown32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CStatusBarCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004cc60
int param_4_287(CStatusBarCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4cc60  2134   */
  __ext_AfxEndDeferRegisterClass(0x1000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"msctls_statusbar32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CTabCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004ccf0
int param_4_288(CTabCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4ccf0  2135   */
  __ext_AfxEndDeferRegisterClass(0x100);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysTabControl32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CToolBarCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004cd80
int param_4_289(CToolBarCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4cd80  2137   */
  __ext_AfxEndDeferRegisterClass(0x1000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"ToolbarWindow32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CTreeCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004ce10
int param_4_290(CTreeCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x4ce10  2139   */
  __ext_AfxEndDeferRegisterClass(0x80);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysTreeView32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// CImageList * __thiscall CreateDragImage(CListCtrl * this, int param_1, tagPOINT * param_2)
// address 18004cea0
CImageList * param_2_641(CListCtrl * p0, int p1, tagPOINT * p2) {
  uint8_t *__ext_p_Var1;
  CImageList *__ext_this_00;
  
                    /* 0x4cea0  2171   */
  __ext_p_Var1 = (uint8_t *)
           __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1021,(int64_t)p1,(int64_t)p2);
  if (__ext_p_Var1 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_operator_new(0x10);
    if (__ext_this_00 == (CImageList *)0x0) {
      __ext_this_00 = (CImageList *)0x0;
    }
    else {
      *(uint8_t ***)__ext_this_00 = __ext_CImageList_vftable;
      *(uint64_t *)(__ext_this_00 + 8) = 0;
    }
    if (__ext_this_00 != (CImageList *)0x0) {
      __ext_CImageList_Attach(__ext_this_00,__ext_p_Var1);
      return __ext_this_00;
    }
  }
  return (CImageList *)0x0;
}
// CImageList * __thiscall CreateDragImage(CTreeCtrl * this, _TREEITEM * param_1)
// address 18004cf60
CImageList * param_1_632(CTreeCtrl * p0, uint8_t * p1) {
  uint8_t *__ext_p_Var1;
  CImageList *__ext_this_00;
  
                    /* 0x4cf60  2172   */
  __ext_p_Var1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x1112,0,(int64_t)p1);
  if (__ext_p_Var1 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_operator_new(0x10);
    if (__ext_this_00 == (CImageList *)0x0) {
      __ext_this_00 = (CImageList *)0x0;
    }
    else {
      *(uint8_t ***)__ext_this_00 = __ext_CImageList_vftable;
      *(uint64_t *)(__ext_this_00 + 8) = 0;
    }
    if (__ext_this_00 != (CImageList *)0x0) {
      __ext_CImageList_Attach(__ext_this_00,__ext_p_Var1);
      return __ext_this_00;
    }
  }
  return (CImageList *)0x0;
}
// CObject * __cdecl CreateObject(void)
// address 18004d020
CObject * CImageList_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x4d020  2224   */
  __ext_pCVar1 = __ext_operator_new(0x10);
  if (__ext_pCVar1 != (CObject *)0x0) {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
  }
  return __ext_pCVar1;
}
// int __thiscall CreateRectRgnIndirect(CRgn * this, tagRECT * param_1)
// address 18004d060
int param_1_633(CRgn * p0, tagRECT * p1) {
  int iVar1;
  HRGN __ext_pHVar2;
  
                    /* 0x4d060  2264   */
  __ext_pHVar2 = ::CreateRectRgnIndirect(p1);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}
// int __thiscall DeleteString(CListBox * this, uint param_1)
// address 18004d090
int param_1_634(CListBox * p0, uint32_t p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4d090  2430   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d09f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x182,(uint64_t)p1,0);
  return (int)__ext_LVar1;
}
// uint __thiscall Dragging(CDragListBox * this, CPoint param_1)
// address 18004d0c0
uint32_t param_2_644(CDragListBox * p0, POINT p1) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x4d0c0  2567   */
  iVar1 = __ext_LBItemFromPt(*(void * *)(p0 + 0x40),p1,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar1);
  __ext_LBItemFromPt(*(void * *)(p0 + 0x40),p1,1);
  uVar2 = 3;
  if (iVar1 == -1) {
    uVar2 = 1;
  }
  return uVar2;
}
// void __thiscall DrawInsert(CDragListBox * this, int param_1)
// address 18004d150
void param_1_635(CDragListBox * p0, int p1) {
                    /* 0x4d150  2584   */
  if (*(int *)(p0 + 0x80) != p1) {
    __ext_DrawSingle(p0,*(int *)(p0 + 0x80));
    __ext_DrawSingle(p0,p1);
    *(int *)(p0 + 0x80) = p1;
  }
  return;
}
// void __thiscall DrawSingle(CDragListBox * this, int param_1)
// address 18004d190
void param_1_636(CDragListBox * p0, int p1) {
  CBrush *h;
  HRGN __ext_pHVar1;
  void * __ext_pHVar2;
  CDC *__ext_this_00;
  HGDIOBJ __ext_h_00;
  uint8_t __ext_auStackY_88 [32];
  uint8_t **local_58;
  uint64_t local_50;
  uint64_t local_48;
  tagRECT local_40;
  uint64_t local_30;
  
                    /* 0x4d190  2601   */
  local_48 = 0xfffffffffffffffe;
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  if (p1 != -1) {
    h = CDC_GetHalftoneBrush();
    __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_40);
    local_50 = 0;
    local_58 = __ext_CRgn_vftable;
    __ext_pHVar1 = __ext_CreateRectRgnIndirect(&local_40);
    __ext_CGdiObject_Attach((CGdiObject *)&local_58,__ext_pHVar1);
    __ext_pHVar2 = __ext_GetDC(*(void * *)(p0 + 0x40));
    __ext_this_00 = __ext_CDC_FromHandle(__ext_pHVar2);
    __ext_CDC_SelectClipRgn(__ext_this_00,(CRgn *)&local_58);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x198,(int64_t)p1,(int64_t)&local_40);
    local_40.bottom = local_40.top + 2;
    local_40.top = local_40.top + -2;
    __ext_h_00 = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)__ext_this_00,h);
    __ext_PatBlt(*(void * *)(__ext_this_00 + 8),local_40.left,local_40.top,local_40.right - local_40.left,
           local_40.bottom - local_40.top,0x5a0049);
    __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)__ext_this_00,__ext_h_00);
    __ext_ReleaseDC(*(void * *)(p0 + 0x40),*(void * *)(__ext_this_00 + 8));
    local_58 = __ext_CRgn_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_58);
  }
  return;
}
// void __thiscall Dropped(CDragListBox * this, int param_1, CPoint param_2)
// address 18004d310
void param_4_291(CDragListBox * p0, uint32_t p1, POINT p2, uint64_t p3) {
  uint32_t uVar1;
  int64_t __ext_lParam;
  int64_t __ext_LVar2;
  uint8_t *local_res8;
  
                    /* 0x4d310  2607   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff,p2,p3,0xfffffffffffffffe);
  uVar1 = __ext_LBItemFromPt(*(void * *)(p0 + 0x40),p2,1);
  if ((((p1 != 0xffffffff) && (uVar1 != 0xffffffff)) && (uVar1 != p1)) &&
     (uVar1 != p1 + 1)) {
    local_res8 = __ext__afxPchNil;
    __ext_CListBox_GetText((CListBox *)p0,p1,(CString *)&local_res8);
    __ext_lParam = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x199,(int64_t)(int)p1,0);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x182,(uint64_t)p1,0);
    if ((int)p1 < (int)uVar1) {
      uVar1 = uVar1 - 1;
    }
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x181,(int64_t)(int)uVar1,(int64_t)local_res8);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x19a,(int64_t)(int)__ext_LVar2,__ext_lParam);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x186,(int64_t)(int)__ext_LVar2,0);
    __ext_CString_CString((CString *)&local_res8);
  }
  return;
}
// int __thiscall GetBorders(CStatusBarCtrl * this, int * param_1, int * param_2, int * param_3)
// address 18004d470
int param_3_153(CStatusBarCtrl * p0, int * p1, int * p2, int * p3) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_58 [32];
  int local_38;
  int local_34;
  int local_30;
  uint64_t local_28;
  
                    /* 0x4d470  2970   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x407,0,(int64_t)&local_38);
  if ((int)__ext_LVar1 != 0) {
    *p1 = local_38;
    *p2 = local_34;
    *p3 = local_30;
  }
  return (int)__ext_LVar1;
}
// int __thiscall GetCheck(CTreeCtrl * this, _TREEITEM * param_1)
// address 18004d4e0
int param_1_637(CTreeCtrl * p0, uint8_t * p1) {
  uint32_t local_48 [2];
  uint8_t *local_40;
  uint32_t local_38;
  uint32_t local_34;
  
                    /* 0x4d4e0  3002   */
  local_48[0] = 0x18;
  local_34 = 0xf000;
  local_40 = p1;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113e,0,(int64_t)local_48);
  return (local_38 >> 0xc) - 1;
}
// int __thiscall GetCurSel(CListBox * this)
// address 18004d530
int self_698(CListBox * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x4d530  3103   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d53f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x188,0,0);
  return (int)__ext_LVar1;
}
// long __thiscall GetDropTarget(CToolBarCtrl * this, IDropTarget * * param_1)
// address 18004d560
long param_1_638(CToolBarCtrl * p0, IDropTarget ** p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4d560  3208   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d573. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43e,0x180105990,(int64_t)p1);
  return (long)__ext_LVar1;
}
// void __thiscall GetHotKey(CHotKeyCtrl * this, ushort * param_1, ushort * param_2)
// address 18004d590
void param_2_647(CHotKeyCtrl * p0, uint16_t * p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4d590  3327   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x402,0,0);
  *p1 = (uint16_t)(uint8_t)__ext_LVar1;
  *p2 = (uint16_t)(uint8_t)((uint64_t)__ext_LVar1 >> 8);
  return;
}
// __uint64 __thiscall GetItemData(CListBox * this, int param_1)
// address 18004d5e0
uint64_t param_1_639(CListBox * p0, int p1) {
  uint64_t __ext__Var1;
  
                    /* 0x4d5e0  3395  
                       0x4d5e0  3398   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d5ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext__Var1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x199,(int64_t)p1,0);
  return __ext__Var1;
}
// int __thiscall GetItemImage(CTreeCtrl * this, _TREEITEM * param_1, int * param_2, int * param_3)
// address 18004d610
int param_3_154(CTreeCtrl * p0, uint8_t * p1, int * p2, int * p3) {
  int64_t __ext_LVar1;
  uint32_t local_48 [2];
  uint8_t *local_40;
  int local_24;
  int local_20;
  
                    /* 0x4d610  3402   */
  local_48[0] = 0x22;
  local_40 = p1;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113e,0,(int64_t)local_48);
  if ((int)__ext_LVar1 != 0) {
    *p2 = local_24;
    *p3 = local_20;
  }
  return (int)__ext_LVar1;
}
// int __thiscall GetItemRect(CListBox * this, int param_1, tagRECT * param_2)
// address 18004d670
int param_2_648(CListBox * p0, int p1, tagRECT * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4d670  3406   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d67f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x198,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall GetItemRect(CListCtrl * this, int param_1, tagRECT * param_2, uint param_3)
// address 18004d6a0
int param_3_155(CListCtrl * p0, int p1, tagRECT * p2, uint32_t p3) {
  int64_t __ext_LVar1;
  
                    /* 0x4d6a0  3407   */
  p2->left = p3;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d6b5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x100e,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall GetItemRect(CTreeCtrl * this, _TREEITEM * param_1, tagRECT * param_2, int param_3)
// address 18004d6d0
int param_3_156(CTreeCtrl * p0, uint8_t * p1, tagRECT * p2, int p3) {
  int64_t __ext_LVar1;
  
                    /* 0x4d6d0  3410   */
  *(uint8_t **)p2 = p1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d6e5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1104,(int64_t)p3,(int64_t)p2);
  return (int)__ext_LVar1;
}
// ulong __thiscall GetItemState(CTabCtrl * this, int param_1, ulong param_2)
// address 18004d700
uint32_t param_2_649(CTabCtrl * p0, int p1, uint32_t p2) {
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  
                    /* 0x4d700  3412   */
  local_38 = 0x10;
  local_30 = p2;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x133c,(int64_t)p1,(int64_t)&local_38);
  return local_34;
}
// uint __thiscall GetItemState(CTreeCtrl * this, _TREEITEM * param_1, uint param_2)
// address 18004d740
uint32_t param_2_650(CTreeCtrl * p0, uint8_t * p1, uint32_t p2) {
  uint32_t local_48 [2];
  uint8_t *local_40;
  uint32_t local_38;
  uint32_t local_34;
  
                    /* 0x4d740  3413   */
  local_38 = 0;
  local_48[0] = 8;
  local_40 = p1;
  local_34 = p2;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113e,0,(int64_t)local_48);
  return local_38;
}
// STUBBED: CString __thiscall GetItemText(CListCtrl * this, int param_1, int param_2)
// address 18004d790
CString * param_2_651(...) { return {}; }
// int __thiscall GetItemText(CListCtrl * this, int param_1, int param_2, ushort * param_3, int param_4)
// address 18004d880
int param_4_292(CListCtrl * p0, int p1, int p2, uint16_t * p3, int p4) {
  int64_t __ext_LVar1;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint16_t *__ext_puStack_30;
  uint64_t local_28;
  uint64_t __ext_uStack_20;
  uint64_t local_18;
  
                    /* 0x4d880  3418   */
  __ext_uStack_20 = 0;
  local_48 = 0;
  local_38 = 0;
  local_18 = 0;
  __ext_uStack_40 = (uint64_t)(uint32_t)p2;
  local_28 = (uint64_t)(uint32_t)p4;
  __ext_puStack_30 = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1073,(int64_t)p1,(int64_t)&local_48);
  return (int)__ext_LVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CListCtrl * this)
// address 18004d8e0
AFX_MSGMAP * self_699(CListCtrl * p0) {
                    /* 0x4d8e0  3501   */
  return __mk_addr_of(__ext_messageMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CTabCtrl * this)
// address 18004d8f0
AFX_MSGMAP * self_700(CTabCtrl * p0) {
                    /* 0x4d8f0  3527   */
  return __mk_addr_of(__ext_messageMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CToolBarCtrl * this)
// address 18004d900
AFX_MSGMAP * self_701(CToolBarCtrl * p0) {
                    /* 0x4d900  3529   */
  return __mk_addr_of(__ext_messageMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CTreeCtrl * this)
// address 18004d910
AFX_MSGMAP * self_702(CTreeCtrl * p0) {
                    /* 0x4d910  3531   */
  return __mk_addr_of(__ext_messageMap);
}
// void __thiscall GetRange(CSliderCtrl * this, int * param_1, int * param_2)
// address 18004d920
void param_2_653(CSliderCtrl * p0, int * p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4d920  3711   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x401,0,0);
  *p1 = (int)__ext_LVar1;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x402,0,0);
  *p2 = (int)__ext_LVar1;
  return;
}
// void __thiscall GetRange(CSpinButtonCtrl * this, int * param_1, int * param_2)
// address 18004d990
void param_2_654(CSpinButtonCtrl * p0, int * p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4d990  3712   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x466,0,0);
  *p1 = (int)(short)((uint64_t)__ext_LVar1 >> 0x10);
  *p2 = (int)(short)__ext_LVar1;
  return;
}
// int __thiscall GetRangeMax(CSliderCtrl * this)
// address 18004d9e0
int self_703(CSliderCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x4d9e0  3713   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004d9ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x402,0,0);
  return (int)__ext_LVar1;
}
// int __thiscall GetRangeMin(CSliderCtrl * this)
// address 18004da10
int self_704(CSliderCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x4da10  3714   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004da1f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x401,0,0);
  return (int)__ext_LVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CAnimateCtrl * this)
// address 18004da40
CRuntimeClass * self_705(CAnimateCtrl * p0) {
                    /* 0x4da40  3736   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCAnimateCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CComboBoxEx * this)
// address 18004da50
CRuntimeClass * self_706(CComboBoxEx * p0) {
                    /* 0x4da50  3752   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCComboBoxEx);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDragListBox * this)
// address 18004da60
CRuntimeClass * self_707(CDragListBox * p0) {
                    /* 0x4da60  3771   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDragListBox);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CHeaderCtrl * this)
// address 18004da70
CRuntimeClass * self_708(CHeaderCtrl * p0) {
                    /* 0x4da70  3794   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCHeaderCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CHotKeyCtrl * this)
// address 18004da80
CRuntimeClass * self_709(CHotKeyCtrl * p0) {
                    /* 0x4da80  3795   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCHotKeyCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CListCtrl * this)
// address 18004da90
CRuntimeClass * self_710(CListCtrl * p0) {
                    /* 0x4da90  3806   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCListCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CProgressCtrl * this)
// address 18004daa0
CRuntimeClass * self_711(CProgressCtrl * p0) {
                    /* 0x4daa0  3867   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCProgressCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRichEditCtrl * this)
// address 18004dab0
CRuntimeClass * self_712(CRichEditCtrl * p0) {
                    /* 0x4dab0  3881   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRichEditCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSliderCtrl * this)
// address 18004dac0
CRuntimeClass * self_713(CSliderCtrl * p0) {
                    /* 0x4dac0  3889   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSliderCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSpinButtonCtrl * this)
// address 18004dad0
CRuntimeClass * self_714(CSpinButtonCtrl * p0) {
                    /* 0x4dad0  3892   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSpinButtonCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CStatusBarCtrl * this)
// address 18004dae0
CRuntimeClass * self_715(CStatusBarCtrl * p0) {
                    /* 0x4dae0  3896   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCStatusBarCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTabCtrl * this)
// address 18004daf0
CRuntimeClass * self_716(CTabCtrl * p0) {
                    /* 0x4daf0  3902   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTabCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTempImageList * this)
// address 18004db00
CRuntimeClass * self_717(CTempImageList * p0) {
                    /* 0x4db00  3905   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTempImageList);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CToolBarCtrl * this)
// address 18004db10
CRuntimeClass * self_718(CToolBarCtrl * p0) {
                    /* 0x4db10  3909   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCToolBarCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTreeCtrl * this)
// address 18004db20
CRuntimeClass * self_719(CTreeCtrl * p0) {
                    /* 0x4db20  3911   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTreeCtrl);
}
// void __thiscall GetSelection(CSliderCtrl * this, int * param_1, int * param_2)
// address 18004db30
void param_2_655(CSliderCtrl * p0, int * p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4db30  3958   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x411,0,0);
  *p1 = (int)__ext_LVar1;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x412,0,0);
  *p2 = (int)__ext_LVar1;
  return;
}
// int __thiscall GetSubItemRect(CListCtrl * this, int param_1, int param_2, int param_3, CRect * param_4)
// address 18004dba0
int param_4_293(CListCtrl * p0, int p1, int p2, int p3, CRect * p4) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_58 [32];
  RECT local_38;
  uint64_t local_28;
  
                    /* 0x4dba0  4015   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_38.left = p3;
  local_38.top = p2;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1038,(int64_t)p1,(int64_t)&local_38);
  if ((int)__ext_LVar1 != 0) {
    __ext_CopyRect((LPRECT)p4,&local_38);
  }
  return (int)__ext_LVar1;
}
// CString __thiscall GetText(CStatusBarCtrl * this, int param_1, int * param_2)
// address 18004dc20
CString * param_2_656(CStatusBarCtrl * p0, int p1, int * p2) {
  int64_t __ext_LVar1;
  uint16_t *__ext_lParam;
  uint32_t __ext_in_register_00000014;
  CString *__ext_this_00;
  uint32_t *__ext_in_R9;
  
                    /* 0x4dc20  4029   */
  __ext_this_00 = (CString *)CONCAT44(__ext_in_register_00000014,p1);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40c,(int64_t)(int)p2,0);
  *(uint8_t **)__ext_this_00 = __ext__afxPchNil;
  __ext_lParam = __ext_CString_GetBufferSetLength(__ext_this_00,(uint16_t)__ext_LVar1 + 1);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40d,(int64_t)(int)p2,(int64_t)__ext_lParam);
  __ext_CString_ReleaseBuffer(__ext_this_00,-1);
  if (__ext_in_R9 != (uint32_t *)0x0) {
    *__ext_in_R9 = (uint32_t)((uint64_t)__ext_LVar1 >> 0x10) & 0xffff;
  }
  return __ext_this_00;
}
// int __thiscall GetText(CStatusBarCtrl * this, ushort * param_1, int param_2, int * param_3)
// address 18004dd10
int param_3_157(CStatusBarCtrl * p0, uint16_t * p1, int p2, int * p3) {
  int64_t __ext_LVar1;
  
                    /* 0x4dd10  4030   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40d,(int64_t)p2,(int64_t)p1);
  if (p3 != (int *)0x0) {
    *p3 = (uint32_t)(uint16_t)((uint64_t)__ext_LVar1 >> 0x10);
  }
  return (uint32_t)__ext_LVar1 & 0xffff;
}
// int __thiscall GetTextLength(CStatusBarCtrl * this, int param_1, int * param_2)
// address 18004dd60
int param_2_658(CStatusBarCtrl * p0, int p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4dd60  4041   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40c,(int64_t)p1,0);
  if (p2 != (int *)0x0) {
    *p2 = (uint32_t)(uint16_t)((uint64_t)__ext_LVar1 >> 0x10);
  }
  return (uint32_t)__ext_LVar1 & 0xffff;
}
// CString __thiscall GetTipText(CStatusBarCtrl * this, int param_1)
// address 18004ddb0
CString * param_1_640(CStatusBarCtrl * p0, int p1) {
  uint32_t __ext_in_register_00000014;
  CString *__ext_this_00;
  uint16_t __ext_in_R8W;
  uint8_t __ext_auStack_248 [32];
  CString *local_228;
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0x4ddb0  4050   */
  __ext_this_00 = (CString *)CONCAT44(__ext_in_register_00000014,p1);
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  local_228 = __ext_this_00;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x413,(uint64_t)__ext_in_R8W | 0x1000000,(int64_t)local_218);
  __ext_CString_CString(__ext_this_00,local_218);
  return __ext_this_00;
}
// int __thiscall HitTest(CListCtrl * this, CPoint param_1, uint * param_2)
// address 18004de30
int param_3_158(CListCtrl * p0, uint64_t p1, uint32_t * p2) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_48 [32];
  uint64_t local_28;
  uint32_t local_20;
  uint64_t local_10;
  
                    /* 0x4de30  4177   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_28 = p1;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1012,0,(int64_t)&local_28);
  if (p2 != (uint32_t *)0x0) {
    *p2 = local_20;
  }
  return (int)__ext_LVar1;
}
// _TREEITEM * __thiscall HitTest(CTreeCtrl * this, CPoint param_1, uint * param_2)
// address 18004de90
uint8_t * param_3_159(CTreeCtrl * p0, uint64_t p1, uint32_t * p2) {
  uint8_t *__ext_p_Var1;
  uint64_t local_28;
  uint32_t local_20;
  
                    /* 0x4de90  4181   */
  local_28 = p1;
  __ext_p_Var1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x1111,0,(int64_t)&local_28);
  if (p2 != (uint32_t *)0x0) {
    *p2 = local_20;
  }
  return __ext_p_Var1;
}
// int __thiscall InsertColumn(CListCtrl * this, int param_1, ushort * param_2, int param_3, int param_4, int param_5)
// address 18004dee0
int param_5_22(CListCtrl * p0, int p1, uint16_t * p2, int p3, int p4, int p5) {
  uint32_t uVar1;
  int64_t __ext_LVar2;
  uint32_t local_38;
  int local_34;
  int local_30;
  uint16_t *local_28;
  int local_1c;
  
                    /* 0x4dee0  4257   */
  uVar1 = 5;
  local_38 = 5;
  if (p4 != -1) {
    uVar1 = 7;
    local_30 = p4;
    local_38 = 7;
  }
  if (p5 != -1) {
    local_38 = uVar1 | 8;
    local_1c = p5;
  }
  local_34 = p3;
  local_28 = p2;
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1061,(int64_t)p1,(int64_t)&local_38);
  return (int)__ext_LVar2;
}
// int __thiscall InsertColumn(CListCtrl * this, int param_1, tagLVCOLUMNW * param_2)
// address 18004df60
int param_2_659(CListCtrl * p0, int p1, tagLVCOLUMNW * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4df60  4258   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004df6f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1061,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall InsertItem(CListCtrl * this, uint param_1, int param_2, ushort * param_3, uint param_4, uint param_5, int param_6, __int64 param_7)
// address 18004df90
int param_7_11(CListCtrl * p0, uint32_t p1, int p2, uint16_t * p3, uint32_t p4, uint32_t p5, int p6, int64_t p7) {
  int64_t __ext_LVar1;
  uint32_t local_48;
  int local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint16_t *local_30;
  int local_24;
  int64_t local_20;
  
                    /* 0x4df90  4262   */
  local_40 = 0;
  local_3c = p4;
  local_38 = p5;
  local_24 = p6;
  local_20 = p7;
  local_48 = p1;
  local_44 = p2;
  local_30 = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x104d,0,(int64_t)&local_48);
  return (int)__ext_LVar1;
}
// int __thiscall InsertItem(CListCtrl * this, tagLVITEMW * param_1)
// address 18004e000
int param_1_641(CListCtrl * p0, tagLVITEMW * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4e000  4263   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e00f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x104d,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall InsertItem(CTabCtrl * this, uint param_1, int param_2, ushort * param_3, int param_4, __int64 param_5)
// address 18004e030
int param_5_23(CTabCtrl * p0, uint32_t p1, int p2, uint16_t * p3, int p4, int64_t p5) {
  int64_t __ext_LVar1;
  uint32_t local_38 [4];
  uint16_t *local_28;
  int local_1c;
  int64_t local_18;
  
                    /* 0x4e030  4265   */
  local_1c = p4;
  local_18 = p5;
  local_38[0] = p1;
  local_28 = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x133e,(int64_t)p2,(int64_t)local_38);
  return (int)__ext_LVar1;
}
// int __thiscall InsertItem(CTabCtrl * this, uint param_1, int param_2, ushort * param_3, int param_4, __int64 param_5, ulong param_6, ulong param_7)
// address 18004e080
int param_7_12(CTabCtrl * p0, uint32_t p1, int p2, uint16_t * p3, int p4, int64_t p5, uint32_t p6, uint32_t p7) {
  int64_t __ext_LVar1;
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint16_t *local_28;
  int local_1c;
  int64_t local_18;
  
                    /* 0x4e080  4266   */
  local_1c = p4;
  local_18 = p5;
  local_34 = p6;
  local_30 = p7;
  local_38 = p1;
  local_28 = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x133e,(int64_t)p2,(int64_t)&local_38);
  return (int)__ext_LVar1;
}
// _TREEITEM * __thiscall InsertItem(CTreeCtrl * this, uint param_1, ushort * param_2, int param_3, int param_4, uint param_5, uint param_6, __int64 param_7, _TREEITEM * param_8, _TREEITEM * param_9)
// address 18004e0f0
uint8_t * param_9(CTreeCtrl * p0, uint32_t p1, uint16_t * p2, int p3, int p4, uint32_t p5, uint32_t p6, int64_t p7, uint8_t * p8, uint8_t * p9) {
  uint8_t *__ext_p_Var1;
  uint8_t *local_58;
  uint8_t *local_50;
  uint32_t local_48;
  uint32_t local_38;
  uint32_t local_34;
  uint16_t *local_30;
  int local_24;
  int local_20;
  int64_t local_18;
  
                    /* 0x4e0f0  4267   */
  local_58 = p8;
  local_50 = p9;
  local_20 = p4;
  local_38 = p5;
  local_34 = p6;
  local_18 = p7;
  local_48 = p1;
  local_30 = p2;
  local_24 = p3;
  __ext_p_Var1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x1132,0,(int64_t)&local_58);
  return __ext_p_Var1;
}
// int __thiscall InsertString(CListBox * this, int param_1, ushort * param_2)
// address 18004e170
int param_2_660(CListBox * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4e170  4272   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e17f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x181,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall ItemFromPt(CDragListBox * this, CPoint param_1, int param_2)
// address 18004e1a0
int param_3_160(CDragListBox * p0, POINT p1, uint8_t p2) {
  int iVar1;
  
                    /* 0x4e1a0  4428   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e1a4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_LBItemFromPt(*(void * *)(p0 + 0x40),p1,p2);
  return iVar1;
}
// int __thiscall ItemHasChildren(CTreeCtrl * this, _TREEITEM * param_1)
// address 18004e1c0
int param_1_642(CTreeCtrl * p0, uint8_t * p1) {
  uint32_t local_48 [2];
  uint8_t *local_40;
  int local_1c;
  
                    /* 0x4e1c0  4429   */
  local_48[0] = 0x40;
  local_40 = p1;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113e,0,(int64_t)local_48);
  return local_1c;
}
// int __thiscall OnChildNotify(CDragListBox * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18004e200
int param_4_294(CDragListBox * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  uint64_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  
                    /* 0x4e200  4744   */
  if (p1 != __ext_CWnd_m_nMsgDragList) {
    iVar2 = __ext_CListBox_OnChildNotify((CListBox *)p0,p1,p2,p3,p4);
    return iVar2;
  }
  iVar2 = *(int *)p3;
  if (iVar2 == 0x485) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p3 + 0x10));
    uVar4 = (uint64_t)iVar2;
  }
  else {
    if (iVar2 != 0x486) {
      if (iVar2 == 0x487) {
        uVar1 = *(uint64_t *)(p3 + 0x10);
        uVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x188,0,0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,uVar4 & 0xffffffff,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x1d0));
        return 1;
      }
      if (iVar2 == 0x488) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p3 + 0x10));
        return 1;
      }
      return 1;
    }
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p3 + 0x10));
    uVar4 = (uint64_t)uVar3;
  }
  *p4 = uVar4;
  return 1;
}
// void __thiscall OnDestroy(CTabCtrl * this)
// address 18004e300
void self_720(CTabCtrl * p0) {
  uint8_t *__ext_p_Var1;
  CImageList *__ext_pCVar2;
  
                    /* 0x4e300  4856   */
  __ext_p_Var1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x1302,0,0);
  __ext_pCVar2 = __ext_CImageList_FromHandlePermanent(__ext_p_Var1);
  if (__ext_pCVar2 != (CImageList *)0x0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1303,0,0);
  }
  __ext_CWnd_OnDestroy((CWnd *)p0);
  return;
}
// void __thiscall OnDestroy(CTreeCtrl * this)
// address 18004e360
void self_721(CTreeCtrl * p0) {
                    /* 0x4e360  4857   */
  __ext_RemoveImageList(p0,0);
  __ext_RemoveImageList(p0,2);
  __ext_CWnd_OnDestroy((CWnd *)p0);
  return;
}
// void __thiscall PreSubclassWindow(CDragListBox * this)
// address 18004e390
void self_722(CDragListBox * p0) {
                    /* 0x4e390  5698   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e394. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_MakeDragList(*(uint64_t *)(p0 + 0x40));
  return;
}
// STUBBED: int __thiscall Read(CImageList * this, CArchive * param_1)
// address 18004e3b0
int param_1_643(...) { return {}; }
// void __thiscall RemoveImageList(CTreeCtrl * this, int param_1)
// address 18004e400
void param_1_644(CTreeCtrl * p0, int p1) {
  uint8_t *__ext_p_Var1;
  CImageList *__ext_pCVar2;
  
                    /* 0x4e400  5954   */
  __ext_p_Var1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x1108,(int64_t)p1,0);
  __ext_pCVar2 = __ext_CImageList_FromHandlePermanent(__ext_p_Var1);
  if (__ext_pCVar2 != (CImageList *)0x0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1109,(int64_t)p1,0);
  }
  return;
}
// void __thiscall RestoreState(CToolBarCtrl * this, HKEY__ * param_1, ushort * param_2, ushort * param_3)
// address 18004e470
void param_3_161(CToolBarCtrl * p0, uint8_t * p1, uint16_t * p2, uint16_t * p3) {
  uint8_t *local_28;
  uint16_t *local_20;
  uint16_t *local_18;
  
                    /* 0x4e470  6017   */
  local_28 = p1;
  local_20 = p2;
  local_18 = p3;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44c,0,(int64_t)&local_28);
  return;
}
// void __thiscall SaveState(CToolBarCtrl * this, HKEY__ * param_1, ushort * param_2, ushort * param_3)
// address 18004e4b0
void param_3_162(CToolBarCtrl * p0, uint8_t * p1, uint16_t * p2, uint16_t * p3) {
  uint8_t *local_28;
  uint16_t *local_20;
  uint16_t *local_18;
  
                    /* 0x4e4b0  6089   */
  local_28 = p1;
  local_20 = p2;
  local_18 = p3;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44c,1,(int64_t)&local_28);
  return;
}
// void __thiscall SetButtonStructSize(CToolBarCtrl * this, int param_1)
// address 18004e4f0
void param_1_645(CToolBarCtrl * p0, int p1) {
                    /* 0x4e4f0  6254   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e4ff. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x41e,(int64_t)p1,0);
  return;
}
// int __thiscall SetCheck(CTreeCtrl * this, _TREEITEM * param_1, int param_2)
// address 18004e520
int param_2_661(CTreeCtrl * p0, uint8_t * p1, int p2) {
  int64_t __ext_LVar1;
  uint32_t local_48 [2];
  uint8_t *local_40;
  int local_38;
  uint32_t local_34;
  
                    /* 0x4e520  6268   */
  local_48[0] = 0x18;
  local_34 = 0xf000;
  local_38 = (-(uint32_t)(p2 != 0) & 0x1000) + 0x1000;
  local_40 = p1;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113f,0,(int64_t)local_48);
  return (int)__ext_LVar1;
}
// int __thiscall SetCurSel(CListBox * this, int param_1)
// address 18004e580
int param_1_646(CListBox * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4e580  6301   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e58f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x186,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// CSize __thiscall SetIconSpacing(CListCtrl * this, int param_1, int param_2)
// address 18004e5b0
int * param_2_662(CListCtrl * p0, int p1, int p2) {
  int64_t __ext_LVar1;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar2;
  uint16_t __ext_in_R9W;
  
                    /* 0x4e5b0  6375   */
  __ext_piVar2 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1035,0,
                       (int64_t)(int)((uint32_t)__ext_in_R9W << 0x10 | p2 & 0xffffU));
  __ext_piVar2[1] = (int)(short)((uint64_t)__ext_LVar1 >> 0x10);
  *__ext_piVar2 = (int)(short)__ext_LVar1;
  return __ext_piVar2;
}
// CSize __thiscall SetIconSpacing(CListCtrl * this, CSize param_1)
// address 18004e600
int * param_3_163(CListCtrl * p0, int * p1, uint64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4e600  6376   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1035,0,
                       (int64_t)
                       (int)((uint32_t)((p2 >> 0x20 & 0xffff) << 0x10) | (uint32_t)p2 & 0xffff));
  p1[1] = (int)(short)((uint64_t)__ext_LVar1 >> 0x10);
  *p1 = (int)(short)__ext_LVar1;
  return p1;
}
// int __thiscall SetItem(CListCtrl * this, int param_1, int param_2, uint param_3, ushort * param_4, int param_5, uint param_6, uint param_7, __int64 param_8)
// address 18004e660
int param_8_6(CListCtrl * p0, int p1, int p2, uint32_t p3, uint16_t * p4, int p5, uint32_t p6, uint32_t p7, int64_t p8) {
  int64_t __ext_LVar1;
  uint32_t local_48;
  int local_44;
  int local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint16_t *local_30;
  int local_24;
  int64_t local_20;
  
                    /* 0x4e660  6385   */
  local_38 = p7;
  local_3c = p6;
  local_30 = p4;
  local_24 = p5;
  local_20 = p8;
  local_48 = p3;
  local_44 = p1;
  local_40 = p2;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x104c,0,(int64_t)&local_48);
  return (int)__ext_LVar1;
}
// int __thiscall SetItem(CTreeCtrl * this, _TREEITEM * param_1, uint param_2, ushort * param_3, int param_4, int param_5, uint param_6, uint param_7, __int64 param_8)
// address 18004e6e0
int param_8_7(CTreeCtrl * p0, uint8_t * p1, uint32_t p2, uint16_t * p3, int p4, int p5, uint32_t p6, uint32_t p7, int64_t p8) {
  int64_t __ext_LVar1;
  uint32_t local_48 [2];
  uint8_t *local_40;
  uint32_t local_38;
  uint32_t local_34;
  uint16_t *local_30;
  int local_24;
  int local_20;
  int64_t local_18;
  
                    /* 0x4e6e0  6386   */
  local_24 = p4;
  local_20 = p5;
  local_38 = p6;
  local_34 = p7;
  local_18 = p8;
  local_48[0] = p2;
  local_40 = p1;
  local_30 = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113f,0,(int64_t)local_48);
  return (int)__ext_LVar1;
}
// int __thiscall SetItemCountEx(CListCtrl * this, int param_1, ulong param_2)
// address 18004e760
int param_2_663(CListCtrl * p0, int p1, uint32_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4e760  6387   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e76f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x102f,(int64_t)p1,(uint64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall SetItemDataPtr(CListBox * this, int param_1, void * param_2)
// address 18004e790
int param_2_664(CListBox * p0, int p1, void * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4e790  6389  
                       0x4e790  6390   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e79f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x19a,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall SetItemState(CListCtrl * this, int param_1, uint param_2, uint param_3)
// address 18004e7c0
int param_3_164(CListCtrl * p0, int p1, uint32_t p2, uint32_t p3) {
  int64_t __ext_LVar1;
  uint8_t local_48 [12];
  uint32_t local_3c;
  uint32_t local_38;
  
                    /* 0x4e7c0  6393   */
  local_3c = p2;
  local_38 = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x102b,(int64_t)p1,(int64_t)local_48);
  return (int)__ext_LVar1;
}
// int __thiscall SetItemState(CTabCtrl * this, int param_1, ulong param_2, ulong param_3)
// address 18004e800
int param_3_165(CTabCtrl * p0, int p1, uint32_t p2, uint32_t p3) {
  int64_t __ext_LVar1;
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  
                    /* 0x4e800  6394   */
  local_38 = 0x10;
  local_34 = p3;
  local_30 = p2;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x133d,(int64_t)p1,(int64_t)&local_38);
  return (int)__ext_LVar1;
}
// int __thiscall SetItemText(CListCtrl * this, int param_1, int param_2, ushort * param_3)
// address 18004e840
int param_3_166(CListCtrl * p0, int p1, int p2, uint16_t * p3) {
  int64_t __ext_LVar1;
  uint8_t local_48 [8];
  int local_40;
  uint16_t *local_30;
  
                    /* 0x4e840  6395   */
  local_40 = p2;
  local_30 = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1074,(int64_t)p1,(int64_t)local_48);
  return (int)__ext_LVar1;
}
// void __thiscall SetRange(CSliderCtrl * this, int param_1, int param_2, int param_3)
// address 18004e880
void param_3_167(CSliderCtrl * p0, int p1, int p2, int p3) {
                    /* 0x4e880  6499   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x407,(int64_t)p3,(int64_t)p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e8d1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x408,(int64_t)p3,(int64_t)p2);
  return;
}
// void __thiscall SetRangeMax(CSliderCtrl * this, int param_1, int param_2)
// address 18004e8f0
void param_2_665(CSliderCtrl * p0, int p1, int p2) {
                    /* 0x4e8f0  6500   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e8ff. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x408,(int64_t)p2,(int64_t)p1);
  return;
}
// void __thiscall SetRangeMin(CSliderCtrl * this, int param_1, int param_2)
// address 18004e920
void param_2_666(CSliderCtrl * p0, int p1, int p2) {
                    /* 0x4e920  6501   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e92f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x407,(int64_t)p2,(int64_t)p1);
  return;
}
// void __thiscall SetSelection(CSliderCtrl * this, int param_1, int param_2)
// address 18004e950
void param_2_667(CSliderCtrl * p0, int p1, int p2) {
                    /* 0x4e950  6532   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40b,0,(int64_t)p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004e994. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40c,0,(int64_t)p2);
  return;
}
// STUBBED: int __thiscall Write(CImageList * this, CArchive * param_1)
// address 18004e9b0
int param_1_647(...) { return {}; }
// undefined __thiscall AFX_CHECK_DATA(AFX_CHECK_DATA * this)
// address 18004e9f0
AFX_CHECK_DATA * self_723(AFX_CHECK_DATA * p0) {
                    /* 0x4e9f0  281   */
  *(uint32_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint32_t *)(p0 + 4) = 1;
  return p0;
}
// undefined __thiscall CBitmap(CBitmap * this)
// address 18004ea10
CBitmap * self_724(CBitmap * p0) {
                    /* 0x4ea10  299   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall _AFX_CHECKLIST_STATE(_AFX_CHECKLIST_STATE * this)
// address 18004ea30
uint8_t * self_725(uint8_t * p0) {
  void *__ext_pvVar1;
  uint8_t **local_40;
  void * local_38;
  uint8_t local_30 [4];
  int local_2c;
  uint32_t local_28;
  
                    /* 0x4ea30  266   */
  *(uint8_t ***)p0 = __ext__vftable_;
  local_38 = (void *)0x0;
  local_40 = __ext_CBitmap_vftable;
  __ext_CBitmap_LoadBitmapW((CBitmap *)&local_40,(__ext_DAT_180149380 != 0) + 0x7913);
  __ext_GetObjectW(local_38,0x20,local_30);
  *(int *)(p0 + 0x10) = local_2c / 3;
  *(uint32_t *)(p0 + 0x14) = local_28;
  __ext_pvVar1 = __ext_CGdiObject_Detach((CGdiObject *)&local_40);
  *(void **)(p0 + 8) = __ext_pvVar1;
  local_40 = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_40);
  return p0;
}
// void __thiscall ~CBitmap(CBitmap * this)
// address 18004eb00
void self_726(CBitmap * p0) {
                    /* 0x4eb00  819   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void __thiscall ~_AFX_CHECKLIST_STATE(_AFX_CHECKLIST_STATE * this)
// address 18004eb20
void self_727(uint8_t * p0) {
                    /* 0x4eb20  796   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(HGDIOBJ *)(p0 + 8) != (HGDIOBJ)0x0) {
    __ext_DeleteObject(*(HGDIOBJ *)(p0 + 8));
  }
  return;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_CHECKLIST_STATE * this, uint param_1)
// address 18004eb50
void * param_1_648(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_CHECKLIST_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// int __thiscall CalcMinimumItemHeight(CCheckListBox * this)
// address 18004eba0
int self_728(CCheckListBox * p0) {
  uint32_t uVar1;
  CNoTrackObject *__ext_pCVar2;
  CFont *h;
  HGDIOBJ __ext_h_00;
  int iVar3;
  uint8_t __ext_auStack_a8 [32];
  uint64_t local_88;
  uint8_t local_80 [4];
  void * local_70;
  tagTEXTMETRICW local_58;
  uint64_t local_18;
  
                    /* 0x4eba0  1728   */
  local_88 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxChecklistState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if (((uint8_t)uVar1 & 0x50) == 0x50) {
    __ext_CClientDC_CClientDC((CClientDC *)local_80,(CWnd *)p0);
    h = __ext_CWnd_GetFont((CWnd *)p0);
    __ext_h_00 = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z(local_80,h);
    __ext_GetTextMetricsW(local_70,&local_58);
    __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z(local_80,__ext_h_00);
    *(int32_t *)(p0 + 0x80) = local_58.tmHeight;
    iVar3 = *(int *)(__ext_pCVar2 + 0x14) + 1;
    if (*(int *)(__ext_pCVar2 + 0x14) + 1 <= local_58.tmHeight) {
      iVar3 = local_58.tmHeight;
    }
    __ext_CClientDC_CClientDC((CClientDC *)local_80);
  }
  else {
    iVar3 = *(int *)(__ext_pCVar2 + 0x14) + 1;
  }
  return iVar3;
}
// int __thiscall CheckFromPoint(CCheckListBox * this, CPoint param_1, int * param_2)
// address 18004ecb0
int param_3_168(CCheckListBox * p0, POINT p1, int * p2) {
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  CNoTrackObject *__ext_pCVar3;
  int64_t __ext_LVar4;
  int64_t __ext_LVar5;
  uint64_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int __ext_iStackX_14;
  uint8_t __ext_auStack_68 [32];
  RECT local_48;
  uint64_t local_38;
  
                    /* 0x4ecb0  1782   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  *p2 = 0;
  iVar9 = -1;
  __ext_pCVar3 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxChecklistState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar3 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 & 0x210) == 0x10) {
    __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a1,0,0);
    __ext_LVar5 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18b,0,0);
    __ext_iStackX_14 = p1.y;
    if (__ext_iStackX_14 < (int)__ext_LVar5 * (int)__ext_LVar4) {
      __ext_LVar5 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18e,0,0);
      iVar8 = (int)__ext_LVar5 + __ext_iStackX_14 / (int)__ext_LVar4;
      iVar7 = *(int *)(__ext_pCVar3 + 0x10) + 2;
LAB_18004ee0b:
      iVar9 = iVar8;
      if (p1.x < iVar7) {
        *p2 = *p2 + 1;
      }
    }
  }
  else {
    uVar6 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18e,0,0);
    while( true ) {
      __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18b,0,0);
      iVar8 = (int)uVar6;
      if ((int)__ext_LVar4 <= iVar8) break;
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x198,(int64_t)iVar8,(int64_t)&local_48);
      __ext_BVar2 = __ext_PtInRect(&local_48,p1);
      if (__ext_BVar2 != 0) {
        iVar7 = *(int *)(__ext_pCVar3 + 0x10) + local_48.left + 2;
        goto LAB_18004ee0b;
      }
      uVar6 = (uint64_t)(iVar8 + 1);
    }
  }
  return iVar9;
}
// int __thiscall Create(CCheckListBox * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18004ee40
int param_4_295(CCheckListBox * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x4ee40  2088   */
  uVar2 = p1 | 0x10;
  if ((p1 & 0x20) != 0) {
    uVar2 = p1;
  }
  iVar1 = __ext_CListBox_Create((CListBox *)p0,uVar2,p2,p3,p4);
  return iVar1;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 18004ee60
CNoTrackObject * CProcessLocal_CreateObject_5(void) {
  uint8_t *self;
  CNoTrackObject *__ext_pCVar1;
  
  self = __ext_CNoTrackObject_operator_new(0x18);
  __ext_pCVar1 = (CNoTrackObject *)0x0;
  if (self != (uint8_t *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)__ext_AFX_CHECKLIST_STATE_AFX_CHECKLIST_STATE(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DrawFocusRect(CDC * this, tagRECT * param_1)
// address 18004eeb0
void param_1_649(CDC * p0, tagRECT * p1) {
                    /* 0x4eeb0  2579   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004eeb4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::DrawFocusRect(*(void * *)(p0 + 8),p1);
  return;
}
// void __thiscall DrawItem(CCheckListBox * this, tagDRAWITEMSTRUCT * param_1)
// address 18004eed0
void param_1_650(CCheckListBox * p0, tagDRAWITEMSTRUCT * p1) {
  uint8_t bVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  uint32_t __ext_DVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  CDC *__ext_pCVar8;
  int64_t __ext_LVar9;
  uint8_t *local_res10;
  
                    /* 0x4eed0  2587   */
  __ext_pCVar8 = __ext_CDC_FromHandle(*(uint8_t **)(p1 + 0x20));
  if ((*(int *)(p1 + 8) < 0) || (((uint8_t)p1[0xc] & 3) == 0)) goto LAB_18004f0bc;
  __ext_LVar9 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a1,(int64_t)*(int *)(p1 + 8),0);
  __ext_BVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)p0);
  if (__ext_BVar2 == 0) {
LAB_18004ef64:
    bVar1 = true;
    __ext_DVar4 = 0x808080;
  }
  else {
    iVar3 = __ext_IsEnabled(p0,*(int *)(p1 + 8));
    if (iVar3 == 0) goto LAB_18004ef64;
    bVar1 = false;
    __ext_DVar4 = __ext_GetSysColor(8);
  }
  uVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,__ext_DVar4);
  __ext_DVar4 = __ext_GetSysColor(5);
  uVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (__ext_pCVar8,__ext_DVar4,*(uint64_t *)(*(int64_t *)__ext_pCVar8 + 0x68));
  if ((!bVar1) && (((uint8_t)p1[0x10] & 1) != 0)) {
    __ext_DVar4 = __ext_GetSysColor(0xe);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,__ext_DVar4);
    __ext_DVar4 = __ext_GetSysColor(0xd);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,__ext_DVar4);
  }
  if (*(int *)(p0 + 0x80) == 0) {
    __ext_CalcMinimumItemHeight(p0);
  }
  local_res10 = __ext__afxPchNil;
  __ext_CListBox_GetText((CListBox *)p0,*(int *)(p1 + 8),(CString *)&local_res10);
  iVar7 = ((int)__ext_LVar9 - *(int *)(p0 + 0x80)) / 2;
  iVar3 = 0;
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (__ext_pCVar8,*(uint32_t *)(p1 + 0x28),iVar3 + *(int *)(p1 + 0x2c),2,
             p1 + 0x28,local_res10,*(uint32_t *)(local_res10 + -8),0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,uVar5);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,uVar6);
  __ext_CString_CString((CString *)&local_res10);
LAB_18004f0bc:
  if (((uint8_t)p1[0xc] & 4) != 0) {
    __ext_DrawFocusRect(*(void * *)(__ext_pCVar8 + 8),(RECT *)(p1 + 0x28));
  }
  return;
}
// void __thiscall Enable(CCheckListBox * this, int param_1, int param_2)
// address 18004f110
void param_2_673(CCheckListBox * p0, int p1, int p2) {
  uint32_t *__ext_puVar1;
  
                    /* 0x4f110  2631   */
  __ext_puVar1 = (uint32_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x199,(int64_t)p1,0);
  if (__ext_puVar1 != (uint32_t *)0xffffffffffffffff) {
    if (__ext_puVar1 == (uint32_t *)0x0) {
      __ext_puVar1 = __ext_operator_new(0x10);
      if (__ext_puVar1 == (uint32_t *)0x0) {
        __ext_puVar1 = (uint32_t *)0x0;
      }
      else {
        *__ext_puVar1 = 0;
        *(uint64_t *)(__ext_puVar1 + 2) = 0;
        __ext_puVar1[1] = 1;
      }
    }
    __ext_puVar1[1] = p2;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x19a,(int64_t)p1);
    __ext_InvalidateItem(p0,p1);
  }
  return;
}
// int __thiscall GetCaretIndex(CListBox * this)
// address 18004f1d0
int self_729(CListBox * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x4f1d0  2994   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f1df. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x19f,0,0);
  return (int)__ext_LVar1;
}
// int __thiscall GetCheck(CCheckListBox * this, int param_1)
// address 18004f200
int param_1_651(CCheckListBox * p0, int p1) {
  int iVar1;
  int *__ext_piVar2;
  
                    /* 0x4f200  3000   */
  __ext_piVar2 = (int *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x199,(int64_t)p1,0);
  if ((__ext_piVar2 == (int *)0xffffffffffffffff) || (__ext_piVar2 == (int *)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *__ext_piVar2;
  }
  return iVar1;
}
// int __thiscall GetCount(CListBox * this)
// address 18004f240
int self_730(CListBox * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x4f240  3083   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f24f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18b,0,0);
  return (int)__ext_LVar1;
}
// CFont * __thiscall GetFont(CWnd * this)
// address 18004f270
CFont * self_731(CWnd * p0) {
  void *__ext_pvVar1;
  CGdiObject *__ext_pCVar2;
  
                    /* 0x4f270  3289   */
  __ext_pvVar1 = (void *)::SendMessageW(*(void * *)(p0 + 0x40),0x31,0,0);
  __ext_pCVar2 = __ext_CGdiObject_FromHandle(__ext_pvVar1);
  return (CFont *)__ext_pCVar2;
}
// int __thiscall GetItemHeight(CListBox * this, int param_1)
// address 18004f2a0
int param_1_652(CListBox * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4f2a0  3399   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f2af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a1,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CCheckListBox * this)
// address 18004f2d0
AFX_MSGMAP * self_732(CCheckListBox * p0) {
                    /* 0x4f2d0  3483   */
  return __mk_addr_of(__ext_messageMap);
}
// int __thiscall GetObjectW(CGdiObject * this, int param_1, void * param_2)
// address 18004f2e0
int param_2_674(CGdiObject * p0, int p1, void * p2) {
  int iVar1;
  
                    /* 0x4f2e0  3613   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f2e4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetObjectW(*(void * *)(p0 + 8),p1,p2);
  return iVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CCheckListBox * this)
// address 18004f300
CRuntimeClass * self_733(CCheckListBox * p0) {
                    /* 0x4f300  3746   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCCheckListBox);
}
// int __thiscall GetSel(CListBox * this, int param_1)
// address 18004f310
int param_1_653(CListBox * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x4f310  3952   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f31f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x187,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// int __thiscall GetSelCount(CListBox * this)
// address 18004f340
int self_734(CListBox * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x4f340  3955   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f34f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),400,0,0);
  return (int)__ext_LVar1;
}
// int __thiscall GetSelItems(CListBox * this, int param_1, int * param_2)
// address 18004f370
int param_2_675(CListBox * p0, int p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x4f370  3964   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f37f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x191,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall GetTopIndex(CListBox * this)
// address 18004f3a0
int self_735(CListBox * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x4f3a0  4059   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018004f3af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18e,0,0);
  return (int)__ext_LVar1;
}
// void __thiscall InvalidateCheck(CCheckListBox * this, int param_1)
// address 18004f3d0
void param_1_654(CCheckListBox * p0, int p1) {
  CNoTrackObject *__ext_pCVar1;
  uint8_t __ext_auStack_48 [32];
  RECT local_28;
  uint64_t local_18;
  
                    /* 0x4f3d0  4300   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxChecklistState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x198,(int64_t)p1,(int64_t)&local_28);
  local_28.right = *(int *)(__ext_pCVar1 + 0x10) + local_28.left + 2;
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),&local_28,0);
  return;
}
// void __thiscall InvalidateItem(CCheckListBox * this, int param_1)
// address 18004f480
void param_1_655(CCheckListBox * p0, int p1) {
  uint8_t __ext_auStack_48 [32];
  RECT local_28;
  uint64_t local_18;
  
                    /* 0x4f480  4302   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x198,(int64_t)p1,(int64_t)&local_28);
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),&local_28,0);
  return;
}
// int __thiscall IsEnabled(CCheckListBox * this, int param_1)
// address 18004f4f0
int param_1_656(CCheckListBox * p0, int p1) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0x4f4f0  4353   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x199,(int64_t)p1,0);
  if ((lVar2 == -1) || (lVar2 == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(lVar2 + 4);
  }
  return iVar1;
}
// int __thiscall LoadBitmapW(CBitmap * this, uint param_1)
// address 18004f530
int param_1_657(CBitmap * p0, uint32_t p1) {
  int iVar1;
  uint8_t *__ext_hInstance;
  void * __ext_pHVar2;
  
                    /* 0x4f530  4457   */
  __ext_hInstance = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)(uint16_t)p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
  __ext_pHVar2 = ::LoadBitmapW(__ext_hInstance,(uint16_t *)(uint64_t)(p1 & 0xffff));
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}
// int __thiscall OnChildNotify(CCheckListBox * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18004f580
int param_4_296(CCheckListBox * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  
                    /* 0x4f580  4742   */
  if (p1 == 0x2b) {
    __ext_PreDrawItem(p0,(tagDRAWITEMSTRUCT *)p3);
  }
  else if (p1 == 0x2c) {
    __ext_PreMeasureItem(p0,(tagMEASUREITEMSTRUCT *)p3);
  }
  else if (p1 == 0x2d) {
    __ext_PreDeleteItem(p0,(tagDELETEITEMSTRUCT *)p3);
  }
  else {
    if (p1 != 0x39) {
      iVar1 = __ext_CListBox_OnChildNotify((CListBox *)p0,p1,p2,p3,p4);
      return iVar1;
    }
    iVar1 = __ext_PreCompareItem(p0,(tagCOMPAREITEMSTRUCT *)p3);
    *p4 = (int64_t)iVar1;
  }
  return 1;
}
// int __thiscall OnCreate(CCheckListBox * this, tagCREATESTRUCTW * param_1)
// address 18004f5f0
int param_1_658(CCheckListBox * p0, tagCREATESTRUCTW * p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int64_t __ext__Var4;
  
                    /* 0x4f5f0  4802   */
  __ext__Var4 = __ext_CWnd_Default((CWnd *)p0);
  if ((int)__ext__Var4 == -1) {
    iVar3 = -1;
  }
  else {
    uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
    if (((uint8_t)uVar1 & 0x50) == 0x50) {
      uVar2 = __ext_CalcMinimumItemHeight(p0);
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a0,0,(uint64_t)(uVar2 & 0xffff));
    }
    iVar3 = 0;
  }
  return iVar3;
}
// CRect __thiscall OnGetCheckPosition(CCheckListBox * this, CRect param_1, CRect param_2)
// address 18004f650
uint64_t * param_4_297(uint64_t p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  uint64_t uVar1;
  
                    /* 0x4f650  5006   */
  uVar1 = p3[1];
  *p1 = *p3;
  p1[1] = uVar1;
  return p1;
}
// void __thiscall OnKeyDown(CCheckListBox * this, uint param_1, uint param_2, uint param_3)
// address 18004f670
void param_3_169(CCheckListBox * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int __ext_extraout_EAX;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int64_t __ext_LVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  uint32_t __ext_Msg;
  uint64_t __ext_wParam;
  int64_t __ext_LVar7;
  int iVar8;
  
                    /* 0x4f670  5105   */
  if (p1 != 0x20) {
LAB_18004f863:
    __ext_CWnd_Default((CWnd *)p0);
    return;
  }
  __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x19f,0,0);
  __ext_extraout_EAX = (int)__ext_LVar4;
  __ext_pHVar5 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
  if (((__ext_extraout_EAX == -1) || (*(int *)(p0 + 0x84) == 2)) || (*(int *)(p0 + 0x84) == 5))
  goto LAB_18004f863;
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 & 8) == 0) {
    iVar2 = __ext_IsEnabled(p0,__ext_extraout_EAX);
    if (iVar2 != 0) {
      iVar8 = 3 - (uint32_t)(*(int *)(p0 + 0x84) != 6);
      iVar2 = __ext_GetCheck(p0,__ext_extraout_EAX);
      if (iVar2 == iVar8) {
        iVar2 = iVar2 + -1;
      }
      iVar8 = (iVar2 + 1) % iVar8;
      __ext_SetCheck(p0,__ext_extraout_EAX,iVar8);
      __ext_InvalidateCheck(p0,__ext_extraout_EAX);
      uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
      if ((uVar1 >> 0xb & 1) != 0) {
        __ext_SetSelectionCheck(p0,iVar8);
      }
      __ext_LVar7 = *(int64_t *)(p0 + 0x40);
      uVar3 = __ext__GetDlgCtrlID_CWnd__QEBAHXZ((void *)p0);
      __ext_pHVar5 = *(void * *)(__ext_pCVar6 + 0x40);
      __ext_Msg = 0x111;
      __ext_wParam = (uint64_t)(uVar3 & 0xffff) | 0x280000;
      goto LAB_18004f7bc;
    }
    __ext_pHVar5 = *(void * *)(p0 + 0x40);
    __ext_wParam = 0;
  }
  else {
    iVar2 = __ext_IsEnabled(p0,__ext_extraout_EAX);
    __ext_pHVar5 = *(void * *)(p0 + 0x40);
    if (iVar2 == 0) {
      __ext_wParam = 0;
    }
    else {
      __ext_LVar4 = __ext_SendMessageW(__ext_pHVar5,0x187,(int64_t)__ext_extraout_EAX,0);
      if ((int)__ext_LVar4 != 0) {
        iVar8 = 3 - (uint32_t)(*(int *)(p0 + 0x84) != 6);
        iVar2 = __ext_GetCheck(p0,__ext_extraout_EAX);
        if (iVar2 == iVar8) {
          iVar2 = iVar2 + -1;
        }
        __ext_SetCheck(p0,__ext_extraout_EAX,(iVar2 + 1) % iVar8);
        __ext_LVar7 = *(int64_t *)(p0 + 0x40);
        uVar3 = __ext__GetDlgCtrlID_CWnd__QEBAHXZ((void *)p0);
        __ext_SendMessageW(*(void * *)(__ext_pCVar6 + 0x40),0x111,(uint64_t)(uVar3 & 0xffff) | 0x280000,__ext_LVar7);
      }
      __ext_pHVar5 = *(void * *)(p0 + 0x40);
      __ext_wParam = (uint64_t)((int)__ext_LVar4 == 0);
    }
  }
  __ext_LVar7 = (int64_t)__ext_extraout_EAX;
  __ext_Msg = 0x185;
LAB_18004f7bc:
  __ext_SendMessageW(__ext_pHVar5,__ext_Msg,__ext_wParam,__ext_LVar7);
  return;
}
// __int64 __thiscall OnLBAddString(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004f8a0
int64_t param_2_676(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  uint32_t *__ext__Memory;
  int64_t lVar2;
  
                    /* 0x4f8a0  5117   */
  __ext__Memory = (uint32_t *)0x0;
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 & 0x40) == 0) {
    __ext__Memory = __ext_operator_new(0x10);
    if (__ext__Memory == (uint32_t *)0x0) {
      __ext__Memory = (uint32_t *)0x0;
    }
    else {
      *__ext__Memory = 0;
      *(uint64_t *)(__ext__Memory + 2) = 0;
      __ext__Memory[1] = 1;
    }
    *(int64_t *)(__ext__Memory + 2) = p2;
    p2 = (int64_t)__ext__Memory;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x180,p1,p2);
  if ((lVar2 == -1) && (__ext__Memory != (uint32_t *)0x0)) {
    __ext_free(__ext__Memory);
  }
  return lVar2;
}
// __int64 __thiscall OnLBFindString(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004f960
int64_t param_2_677(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  int64_t __ext_LVar3;
  int iVar4;
  
                    /* 0x4f960  5118   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 & 0x40) == 0) {
    iVar4 = 0;
    if ((int)p1 != -1) {
      iVar4 = (int)p1;
    }
    for (; __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18b,0,0), iVar4 < (int)__ext_LVar3;
        iVar4 = iVar4 + 1) {
      __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x199,(int64_t)iVar4,0);
      if (p2 == __ext_LVar3) {
        return (int64_t)iVar4;
      }
    }
    __ext__Var2 = -1;
  }
  else {
    __ext__Var2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,399,p1,p2);
  }
  return __ext__Var2;
}
// __int64 __thiscall OnLBFindStringExact(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004fa20
int64_t param_2_678(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  int64_t __ext_LVar3;
  int iVar4;
  
                    /* 0x4fa20  5119   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 & 0x42) == 0) {
    iVar4 = 0;
    if ((int)p1 != -1) {
      iVar4 = (int)p1;
    }
    for (; __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18b,0,0), iVar4 < (int)__ext_LVar3;
        iVar4 = iVar4 + 1) {
      __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x199,(int64_t)iVar4,0);
      if (p2 == __ext_LVar3) {
        return (int64_t)iVar4;
      }
    }
    __ext__Var2 = -1;
  }
  else {
    __ext__Var2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x1a2,p1,p2);
  }
  return __ext__Var2;
}
// __int64 __thiscall OnLBGetItemData(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004fae0
int64_t param_2_679(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  int64_t __ext__Var1;
  
                    /* 0x4fae0  5120   */
  __ext__Var1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x199,p1,p2);
  if ((__ext__Var1 != -1) && (__ext__Var1 != 0)) {
    __ext__Var1 = *(int64_t *)(__ext__Var1 + 8);
  }
  return __ext__Var1;
}
// __int64 __thiscall OnLBGetText(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004fb20
int64_t param_2_680(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  int64_t __ext__Var1;
  
                    /* 0x4fb20  5121   */
  __ext__Var1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x189,p1,p2);
  __ext_CWnd_GetStyle((CWnd *)p0);
  return __ext__Var1;
}
// __int64 __thiscall OnLBInsertString(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004fb70
int64_t param_2_681(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  uint32_t *__ext__Memory;
  int64_t lVar2;
  
                    /* 0x4fb70  5122   */
  __ext__Memory = (uint32_t *)0x0;
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 & 0x40) == 0) {
    __ext__Memory = __ext_operator_new(0x10);
    if (__ext__Memory == (uint32_t *)0x0) {
      __ext__Memory = (uint32_t *)0x0;
    }
    else {
      *__ext__Memory = 0;
      *(uint64_t *)(__ext__Memory + 2) = 0;
      __ext__Memory[1] = 1;
    }
    *(int64_t *)(__ext__Memory + 2) = p2;
    p2 = (int64_t)__ext__Memory;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x181,p1,p2);
  if ((lVar2 == -1) && (__ext__Memory != (uint32_t *)0x0)) {
    __ext_free(__ext__Memory);
  }
  return lVar2;
}
// __int64 __thiscall OnLBSelectString(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004fc30
int64_t param_2_682(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  int64_t __ext_LVar3;
  int iVar4;
  
                    /* 0x4fc30  5124   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 & 0x40) == 0) {
    iVar4 = 0;
    if ((int)p1 != -1) {
      iVar4 = (int)p1;
    }
    for (; __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x18b,0,0), iVar4 < (int)__ext_LVar3;
        iVar4 = iVar4 + 1) {
      __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x199,(int64_t)iVar4,0);
      if (p2 == __ext_LVar3) {
        __ext_SendMessageW(*(void * *)(p0 + 0x40),0x186,(int64_t)iVar4,0);
        return (int64_t)iVar4;
      }
    }
    __ext__Var2 = -1;
  }
  else {
    __ext__Var2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x18c,p1,p2);
  }
  return __ext__Var2;
}
// __int64 __thiscall OnLBSetItemData(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004fd10
int64_t param_2_683(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  uint32_t *__ext__Memory;
  uint32_t *__ext_puVar1;
  
                    /* 0x4fd10  5125   */
  __ext__Memory = (uint32_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x199,p1,0);
  __ext_puVar1 = __ext__Memory;
  if (__ext__Memory != (uint32_t *)0xffffffffffffffff) {
    if (__ext__Memory == (uint32_t *)0x0) {
      __ext__Memory = __ext_operator_new(0x10);
      if (__ext__Memory == (uint32_t *)0x0) {
        __ext__Memory = (uint32_t *)0x0;
      }
      else {
        *__ext__Memory = 0;
        *(uint64_t *)(__ext__Memory + 2) = 0;
        __ext__Memory[1] = 1;
      }
    }
    *(int64_t *)(__ext__Memory + 2) = p2;
    __ext_puVar1 = (uint32_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x19a,p1,__ext__Memory);
    if (__ext_puVar1 == (uint32_t *)0xffffffffffffffff) {
      __ext_free(__ext__Memory);
    }
  }
  return (int64_t)__ext_puVar1;
}
// __int64 __thiscall OnLBSetItemHeight(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 18004fde0
int64_t param_2_684(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  uint32_t uVar2;
  int64_t __ext__Var3;
  uint64_t uVar4;
  
                    /* 0x4fde0  5126   */
  uVar4 = p2 & 0xffff;
  iVar1 = __ext_CalcMinimumItemHeight(p0);
  if ((int)uVar4 < iVar1) {
    uVar2 = __ext_CalcMinimumItemHeight(p0);
    uVar4 = (uint64_t)uVar2;
  }
  __ext__Var3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x1a0,p1,uVar4 & 0xffff);
  return __ext__Var3;
}
// void __thiscall OnLButtonDblClk(CCheckListBox * this, uint param_1, CPoint param_2)
// address 18004fe50
void param_3_170(CCheckListBox * p0, uint32_t p1, uint64_t p2) {
  int local_res20 [2];
  
                    /* 0x4fe50  5127   */
  __ext_CheckFromPoint(p0,p2,local_res20);
  if (local_res20[0] == 0) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  else {
    __ext_OnLButtonDown(p0,p1,p2);
  }
  return;
}
// void __thiscall OnLButtonDown(CCheckListBox * this, uint param_1, CPoint param_2)
// address 18004feb0
void param_3_171(CCheckListBox * p0, uint64_t p1, uint64_t p2) {
  int64_t __ext_lParam;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  int64_t __ext_LVar7;
  int iVar8;
  int local_res20 [2];
  
                    /* 0x4feb0  5132   */
  __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
  iVar1 = __ext_CheckFromPoint(p0,p2,local_res20);
  iVar2 = __ext_IsEnabled(p0,iVar1);
  if (iVar2 == 0) {
    return;
  }
  if (((*(int *)(p0 + 0x84) == 2) || (*(int *)(p0 + 0x84) == 5)) || (local_res20[0] == 0)) {
    __ext_CWnd_Default((CWnd *)p0);
    return;
  }
  __ext_pHVar5 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
  iVar8 = 3 - (uint32_t)(*(int *)(p0 + 0x84) != 6);
  iVar2 = __ext_GetCheck(p0,iVar1);
  if (iVar2 == iVar8) {
    iVar2 = iVar2 + -1;
  }
  iVar8 = (iVar2 + 1) % iVar8;
  __ext_SetCheck(p0,iVar1,iVar8);
  __ext_InvalidateCheck(p0,iVar1);
  uVar3 = __ext_CWnd_GetStyle((CWnd *)p0);
  if (((uVar3 & 0x808) == 0) ||
     (__ext_LVar7 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x187,(int64_t)iVar1,0), (int)__ext_LVar7 == 0)) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  else {
    __ext_SetSelectionCheck(p0,iVar8);
  }
  __ext_lParam = *(int64_t *)(p0 + 0x40);
  uVar4 = __ext__GetDlgCtrlID_CWnd__QEBAHXZ((void *)p0);
  __ext_SendMessageW(*(void * *)(__ext_pCVar6 + 0x40),0x111,(uint64_t)(uVar4 & 0xffff) | 0x280000,__ext_lParam);
  return;
}
// __int64 __thiscall OnSetFont(CCheckListBox * this, __uint64 param_1, __int64 param_2)
// address 180050010
int64_t param_2_685(CCheckListBox * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x50010  5405   */
  __ext_CWnd_Default((CWnd *)p0);
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if (((uint8_t)uVar1 & 0x50) == 0x50) {
    uVar2 = __ext_CalcMinimumItemHeight(p0);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a0,0,(uint64_t)(uVar2 & 0xffff));
  }
  return 0;
}
// int __thiscall PreCompareItem(CCheckListBox * this, tagCOMPAREITEMSTRUCT * param_1)
// address 180050060
int param_1_659(CCheckListBox * p0, tagCOMPAREITEMSTRUCT * p1) {
  int iVar1;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  int64_t __ext_lStack_30;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  int64_t __ext_lStack_20;
  uint64_t local_18;
  
                    /* 0x50060  5668   */
  local_38 = *(uint64_t *)(p1 + 0x10);
  __ext_lStack_30 = *(int64_t *)(p1 + 0x18);
  local_48 = *(uint64_t *)p1;
  __ext_uStack_40 = *(uint64_t *)(p1 + 8);
  local_18 = *(uint64_t *)(p1 + 0x30);
  local_28 = *(uint32_t *)(p1 + 0x20);
  __ext_uStack_24 = *(uint32_t *)(p1 + 0x24);
  __ext_lStack_20 = *(int64_t *)(p1 + 0x28);
  if (__ext_lStack_30 - 1U < 0xfffffffffffffffe) {
    __ext_lStack_30 = *(int64_t *)(__ext_lStack_30 + 8);
  }
  if (__ext_lStack_20 - 1U < 0xfffffffffffffffe) {
    __ext_lStack_20 = *(int64_t *)(__ext_lStack_20 + 8);
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_48);
  return iVar1;
}
// void __thiscall PreDeleteItem(CCheckListBox * this, tagDELETEITEMSTRUCT * param_1)
// address 1800500f0
void param_1_660(CCheckListBox * p0, tagDELETEITEMSTRUCT * p1) {
  void *__ext__Memory;
  uint64_t uVar1;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  void *__ext_pvStack_10;
  
                    /* 0x500f0  5684   */
  local_18 = *(uint64_t *)(p1 + 0x10);
  __ext_pvStack_10 = *(void **)(p1 + 0x18);
  local_28 = *(uint32_t *)p1;
  __ext_uStack_24 = *(uint32_t *)(p1 + 4);
  __ext_uStack_20 = *(uint32_t *)(p1 + 8);
  __ext_uStack_1c = *(uint32_t *)(p1 + 0xc);
  if (__ext_pvStack_10 == (void *)0x0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x199,__ext_uStack_20,0);
    if (uVar1 != 0xffffffffffffffff) {
      __ext_pvStack_10 = (void *)(uVar1 & 0xffffffff);
    }
    if (__ext_pvStack_10 == (void *)0x0) goto LAB_180050172;
  }
  __ext__Memory = __ext_pvStack_10;
  if (__ext_pvStack_10 != (void *)0xffffffffffffffff) {
    __ext_pvStack_10 = *(void **)((int64_t)__ext_pvStack_10 + 8);
    __ext_free(__ext__Memory);
  }
LAB_180050172:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_28);
  return;
}
// void __thiscall PreDrawItem(CCheckListBox * this, tagDRAWITEMSTRUCT * param_1)
// address 1800501a0
void param_1_661(CCheckListBox * p0, tagDRAWITEMSTRUCT * p1) {
  uint8_t bVar1;
  uint32_t __ext_DVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  CNoTrackObject *__ext_pCVar7;
  CDC *__ext_pCVar8;
  HGDIOBJ h;
  uint8_t __ext_auStackY_168 [32];
  uint64_t local_118;
  int __ext_iStack_110;
  int __ext_iStack_10c;
  uint8_t **local_108;
  void * local_100;
  uint8_t **local_f8;
  void * local_f0;
  uint64_t __ext_uStack_e8;
  uint32_t local_e0;
  uint64_t local_d8;
  int local_c8;
  int32_t __ext_LStack_c4;
  int __ext_iStack_c0;
  int32_t __ext_LStack_bc;
  uint64_t local_b8;
  uint64_t __ext_uStack_b0;
  uint64_t local_a8;
  uint64_t __ext_uStack_a0;
  uint32_t local_98;
  uint32_t __ext_uStack_94;
  RECT __ext_RStack_90;
  int64_t __ext_lStack_80;
  tagRECT local_78;
  tagRECT local_68;
  int local_58;
  int local_54;
  uint64_t local_48;
  
                    /* 0x501a0  5685   */
  local_d8 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_168;
  __ext_pCVar7 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxChecklistState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar7 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_b8 = *(uint64_t *)p1;
  __ext_uStack_b0 = *(uint64_t *)(p1 + 8);
  local_a8 = *(uint64_t *)(p1 + 0x10);
  __ext_uStack_a0 = *(uint64_t *)(p1 + 0x18);
  local_98 = *(uint32_t *)(p1 + 0x20);
  __ext_uStack_94 = *(uint32_t *)(p1 + 0x24);
  __ext_RStack_90.left = *(int32_t *)(p1 + 0x28);
  __ext_RStack_90.top = *(int32_t *)(p1 + 0x2c);
  __ext_RStack_90.right = *(int32_t *)(p1 + 0x30);
  __ext_RStack_90.bottom = *(int32_t *)(p1 + 0x34);
  __ext_lStack_80 = *(int64_t *)(p1 + 0x38);
  if (((int)__ext_uStack_b0 < 0) || ((__ext_uStack_b0 >> 0x20 & 3) == 0)) goto LAB_180050483;
  local_118 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a1,(int64_t)(int)__ext_uStack_b0,0);
  __ext_pCVar8 = __ext_CDC_FromHandle((uint8_t *)CONCAT44(__ext_uStack_94,local_98));
  __ext_DVar2 = __ext_GetSysColor(5);
  __ext_BVar3 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)p0);
  if (__ext_BVar3 == 0) {
LAB_180050299:
    bVar1 = true;
  }
  else {
    iVar4 = __ext_IsEnabled(p0,(int)__ext_uStack_b0);
    if (iVar4 == 0) goto LAB_180050299;
    bVar1 = false;
  }
  if (((local_a8 & 1) != 0) && (!bVar1)) {
    __ext_DVar2 = __ext_GetSysColor(0xd);
  }
  uVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,__ext_DVar2);
  local_f8 = __ext_CDC_vftable;
  local_f0 = (void *)0x0;
  __ext_uStack_e8 = 0;
  local_e0 = 0;
  iVar4 = __ext_CDC_CreateCompatibleDC((CDC *)&local_f8,__ext_pCVar8);
  if (iVar4 != 0) {
    iVar4 = __ext_GetCheck(p0,(int)__ext_uStack_b0);
    h = __ext_SelectObject(local_f0,*(HGDIOBJ *)(__ext_pCVar7 + 8));
    __ext_CopyRect(&local_78,__mk_addr_of(__ext_RStack_90));
    local_78.left = local_78.left + 1;
    iVar6 = ((int)local_118 - *(int *)(__ext_pCVar7 + 0x14)) / 2;
    local_78.bottom = 0;
    if (-1 < iVar6) {
      local_78.bottom = iVar6;
    }
    local_78.bottom = local_78.top + local_78.bottom;
    local_78.top = local_78.bottom + 1;
    local_78.right = *(int *)(__ext_pCVar7 + 0x10) + local_78.left;
    local_78.bottom = *(int *)(__ext_pCVar7 + 0x14) + 1 + local_78.bottom;
    __ext_CopyRect(&local_68,__mk_addr_of(__ext_RStack_90));
    __ext_iStack_c0 = *(int *)(__ext_pCVar7 + 0x10) + local_68.left + 2;
    local_118 = CONCAT44(local_78.top,local_78.left);
    __ext_iStack_110 = local_78.right;
    __ext_iStack_10c = local_78.bottom;
    local_c8 = local_68.left;
    __ext_LStack_c4 = local_68.top;
    __ext_LStack_bc = local_68.bottom;
    local_68.right = __ext_iStack_c0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_58,&local_c8,&local_118);
    __ext_CBrush_CBrush((CBrush *)&local_108,__ext_DVar2);
    __ext_FillRect(*(void * *)(__ext_pCVar8 + 8),&local_68,local_100);
    __ext_BitBlt(*(void * *)(__ext_pCVar8 + 8),local_58,local_54,*(int *)(__ext_pCVar7 + 0x10),*(int *)(__ext_pCVar7 + 0x14),
           local_f0,*(int *)(__ext_pCVar7 + 0x10) * iVar4,0,0xcc0020);
    __ext_SelectObject(local_f0,h);
    local_108 = __ext_CBrush_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_108);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,uVar5);
  __ext_CDC_CDC((CDC *)&local_f8);
LAB_180050483:
  if (__ext_lStack_80 - 1U < 0xfffffffffffffffe) {
    __ext_lStack_80 = *(int64_t *)(__ext_lStack_80 + 8);
  }
  __ext_RStack_90.left = *(int *)(__ext_pCVar7 + 0x10) + __ext_RStack_90.left + 2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_b8);
  return;
}
// STUBBED: void __thiscall PreMeasureItem(CCheckListBox * this, tagMEASUREITEMSTRUCT * param_1)
// address 180050500
void param_1_662(...) { }
// void __thiscall SetCheck(CCheckListBox * this, int param_1, int param_2)
// address 1800505f0
void param_2_687(CCheckListBox * p0, int p1, int p2) {
  int *__ext_piVar1;
  
                    /* 0x505f0  6261   */
  if ((p2 != 2) || (1 < *(int *)(p0 + 0x84) - 2U)) {
    __ext_piVar1 = (int *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x199,(int64_t)p1,0);
    if (__ext_piVar1 != (int *)0xffffffffffffffff) {
      if (__ext_piVar1 == (int *)0x0) {
        __ext_piVar1 = __ext_operator_new(0x10);
        if (__ext_piVar1 == (int *)0x0) {
          __ext_piVar1 = (int *)0x0;
        }
        else {
          *__ext_piVar1 = 0;
          __ext_piVar1[2] = 0;
          __ext_piVar1[3] = 0;
          __ext_piVar1[1] = 1;
        }
      }
      *__ext_piVar1 = p2;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x19a,(int64_t)p1);
      __ext_InvalidateCheck(p0,p1);
    }
  }
  return;
}
// void __thiscall SetCheckStyle(CCheckListBox * this, uint param_1)
// address 1800506c0
void param_1_663(CCheckListBox * p0, uint32_t p1) {
                    /* 0x506c0  6269  
                       0x506c0  6343   */
  *(uint32_t *)(p0 + 0x84) = p1;
  return;
}
// int __thiscall SetItemHeight(CListBox * this, int param_1, uint param_2)
// address 1800506d0
int param_2_688(CListBox * p0, int p1, uint32_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0x506d0  6391   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800506e0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1a0,(int64_t)p1,(uint64_t)(uint16_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall SetSel(CListBox * this, int param_1, int param_2)
// address 180050700
int param_2_689(CListBox * p0, int p1, int p2) {
  int64_t __ext_LVar1;
  
                    /* 0x50700  6529   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005070f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x185,(int64_t)p2,(int64_t)p1);
  return (int)__ext_LVar1;
}
// void __thiscall SetSelectionCheck(CCheckListBox * this, int param_1)
// address 180050730
void param_1_664(CCheckListBox * p0, int p1) {
  int64_t __ext_lParam;
  void * hWnd;
  int64_t lVar1;
  int iVar2;
  int64_t __ext_LVar3;
  uint64_t uVar4;
  int64_t lVar5;
  uint8_t *__ext_puVar6;
  uint64_t __ext_wParam;
  uint64_t __ext_uStack_50;
  uint8_t __ext_auStack_48 [32];
  uint64_t local_28 [2];
  
                    /* 0x50730  6534   */
  local_28[0] = __ext___security_cookie ^ (uint64_t)local_28;
  __ext_uStack_50 = 0x180050775;
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),400,0,0);
  __ext_puVar6 = __ext_auStack_48;
  if (0 < (int)__ext_LVar3) {
    __ext_wParam = (uint64_t)(int)__ext_LVar3;
    uVar4 = __ext_wParam * 4 + 0xf;
    if (uVar4 <= __ext_wParam * 4) {
      uVar4 = 0xffffffffffffff0;
    }
    __ext_uStack_50 = 0x1800507ab;
    lVar1 = -(uVar4 & 0xfffffffffffffff0);
    hWnd = *(void * *)(p0 + 0x40);
    __ext_lParam = (int64_t)local_28 + lVar1;
    *(uint64_t *)(__ext_auStack_48 + lVar1 + -8) = 0x1800507c9;
    __ext_SendMessageW(hWnd,0x191,__ext_wParam,__ext_lParam);
    __ext_puVar6 = __ext_auStack_48 + lVar1;
    if (0 < (int64_t)__ext_wParam) {
      lVar5 = 0;
      do {
        iVar2 = *(int *)(__ext_lParam + lVar5 * 4);
        *(uint64_t *)(__ext_auStack_48 + lVar1 + -8) = 0x1800507e1;
        iVar2 = __ext_IsEnabled(p0,iVar2);
        if (iVar2 != 0) {
          iVar2 = *(int *)(__ext_lParam + lVar5 * 4);
          *(uint64_t *)(__ext_auStack_48 + lVar1 + -8) = 0x1800507f4;
          __ext_SetCheck(p0,iVar2,p1);
          iVar2 = *(int *)(__ext_lParam + lVar5 * 4);
          *(uint64_t *)(__ext_auStack_48 + lVar1 + -8) = 0x180050800;
          __ext_InvalidateCheck(p0,iVar2);
        }
        lVar5 = lVar5 + 1;
        __ext_puVar6 = __ext_auStack_48 + lVar1;
      } while (lVar5 < (int64_t)__ext_wParam);
    }
  }
  *(uint64_t *)(__ext_puVar6 + -8) = 0x180050814;
  return;
}
// undefined __thiscall _AFX_RICHEDIT_STATE(_AFX_RICHEDIT_STATE * this)
// address 180050840
uint8_t * self_736(uint8_t * p0) {
                    /* 0x50840  274   */
  *(uint8_t ***)p0 = __ext_AFX_EDIT_STATE_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x2c) = 1;
  return p0;
}
// void __thiscall ~_AFX_RICHEDIT_STATE(_AFX_RICHEDIT_STATE * this)
// address 180050880
void self_737(uint8_t * p0) {
                    /* 0x50880  803   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void * *)(p0 + 0x38) != (void *)0x0) {
    __ext_FreeLibrary(*(void * *)(p0 + 0x38));
  }
  __ext_AFX_EDIT_STATE_AFX_EDIT_STATE((uint8_t *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_RICHEDIT_STATE * this, uint param_1)
// address 1800508c0
void * param_1_665(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_RICHEDIT_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// _AFX_RICHEDIT_STATE * __cdecl AfxGetRichEditState(void)
// address 180050910
uint8_t * AfxGetRichEditState(void) {
  CNoTrackObject *__ext_pCVar1;
  
                    /* 0x50910  1469   */
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxRichEditState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint8_t *)__ext_pCVar1;
}
// int __cdecl AfxInitRichEdit(void)
// address 180050920
int AfxInitRichEdit(void) {
  uint8_t *__ext_p_Var1;
  void * __ext_pHVar2;
  uint8_t *__ext_in_RCX;
  uint8_t bVar3;
  
                    /* 0x50920  1479   */
  __ext_p_Var1 = __ext_CProcessLocal_GetData(__ext_in_RCX);
  bVar3 = false;
  if (*(int64_t *)(__ext_p_Var1 + 0x38) == 0) {
    __ext_pHVar2 = __ext_LoadLibraryExA("RICHED32.DLL",(void *)0x0,0x800);
    *(void * *)(__ext_p_Var1 + 0x38) = __ext_pHVar2;
    bVar3 = __ext_pHVar2 == (void *)0x0;
  }
  return (uint32_t)!bVar3;
}
// COleMessageFilter * __cdecl AfxOleGetMessageFilter(void)
// address 180050980
COleMessageFilter * AfxOleGetMessageFilter(void) {
  CWinThread *__ext_pCVar1;
  
                    /* 0x50980  1502   */
  __ext_pCVar1 = AfxGetThread();
  return *(COleMessageFilter **)(__ext_pCVar1 + 0xb0);
}
// int __thiscall CanPaste(CRichEditCtrl * this, uint param_1)
// address 1800509a0
int param_1_666(CRichEditCtrl * p0, uint32_t p1) {
  int64_t lVar1;
  CWinThread *__ext_pCVar2;
  int64_t __ext_LVar3;
  
                    /* 0x509a0  1762   */
  __ext_pCVar2 = AfxGetThread();
  lVar1 = *(int64_t *)(__ext_pCVar2 + 0xb0);
  if (lVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
  }
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x432,(uint64_t)p1,0);
  if (lVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
  }
  return (int)__ext_LVar3;
}
// int __thiscall Create(CRichEditCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 180050a30
int param_4_298(CRichEditCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  int iVar2;
  
                    /* 0x50a30  2127   */
  iVar1 = AfxInitRichEdit();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,L"RICHEDIT",0,p1,p2,p3,p4,0);
  }
  return iVar2;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180050ab0
CNoTrackObject * CProcessLocal_CreateObject_6(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x40);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_EDIT_STATE_vftable;
    *(uint8_t **)(__ext_pCVar1 + 0x18) = __ext__afxPchNil;
    *(uint8_t **)(__ext_pCVar1 + 0x20) = __ext__afxPchNil;
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_RICHEDIT_STATE_vftable;
    *(uint32_t *)(__ext_pCVar1 + 0x2c) = 1;
  }
  return __ext_pCVar1;
}
// _AFX_RICHEDIT_STATE * __thiscall GetData(CProcessLocal<_AFX_RICHEDIT_STATE> * this)
// address 180050b10
uint8_t * self_738(uint8_t * p0) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData((CProcessLocalObject *)__mk_addr_of(__ext__afxRichEditState),__ext_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint8_t *)__ext_pCVar1;
}
// ulong __thiscall GetDefaultCharFormat(CRichEditCtrl * this, _charformat * param_1)
// address 180050b40
uint32_t param_1_667(CRichEditCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50b40  3143   */
  *(uint32_t *)p1 = 0x3c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050b55. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43a,0,(int64_t)p1);
  return (uint32_t)__ext_LVar1;
}
// IRichEditOle * __thiscall GetIRichEditOle(CRichEditCtrl * this)
// address 180050b70
IRichEditOle * self_739(CRichEditCtrl * p0) {
  IRichEditOle *local_res8 [4];
  
                    /* 0x50b70  3389   */
  local_res8[0] = (IRichEditOle *)0x0;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43c,0,(int64_t)local_res8);
  return local_res8[0];
}
// int __thiscall GetLine(CRichEditCtrl * this, int param_1, ushort * param_2)
// address 180050bb0
int param_2_690(CRichEditCtrl * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x50bb0  3449   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050bbf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc4,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall GetLine(CRichEditCtrl * this, int param_1, ushort * param_2, int param_3)
// address 180050be0
int param_3_172(CRichEditCtrl * p0, int p1, uint16_t * p2, int p3) {
  int __ext_extraout_EAX;
  int64_t __ext_LVar1;
  int64_t lVar2;
  int64_t lVar3;
  int iVar4;
  int local_res20 [2];
  
                    /* 0x50be0  3450   */
  if ((uint32_t)p3 < 2) {
    local_res20[0] = p3;
    __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc4,(int64_t)p1,(int64_t)local_res20);
    __ext_extraout_EAX = (int)__ext_LVar1;
    lVar2 = 0;
    *p2 = 0;
    iVar4 = __ext_extraout_EAX;
    if (0 < __ext_extraout_EAX) {
      lVar3 = (int64_t)local_res20 - (int64_t)p2;
      do {
        if (p3 <= lVar2) {
          return __ext_extraout_EAX;
        }
        lVar2 = lVar2 + 1;
        *p2 = *(uint16_t *)(lVar3 + (int64_t)p2);
        p2 = p2 + 1;
      } while (lVar2 < __ext_extraout_EAX);
    }
  }
  else {
    *(int *)p2 = p3;
    __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc4,(int64_t)p1,(int64_t)p2);
    iVar4 = (int)__ext_LVar1;
  }
  return iVar4;
}
// ulong __thiscall GetParaFormat(CRichEditCtrl * this, _paraformat * param_1)
// address 180050c80
uint32_t param_1_668(CRichEditCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50c80  3643   */
  *(uint32_t *)p1 = 0x9c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050c95. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43d,0,(int64_t)p1);
  return (uint32_t)__ext_LVar1;
}
// void __thiscall GetSel(CRichEditCtrl * this, long * param_1, long * param_2)
// address 180050cb0
void param_2_691(CRichEditCtrl * p0, long * p1, long * p2) {
  long local_res8;
  long local_resc;
  
                    /* 0x50cb0  3953   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)&local_res8);
  *p1 = local_res8;
  *p2 = local_resc;
  return;
}
// CString __thiscall GetSelText(CRichEditCtrl * this)
// address 180050d00
void self_740(CRichEditCtrl * p0) {
  char *__ext_lParam;
  void * hWnd;
  uint64_t uVar1;
  int64_t lVar2;
  CString *__ext_in_RDX;
  uint64_t __ext_auStack_40 [5];
  int local_18;
  int local_14;
  uint64_t local_10;
  
                    /* 0x50d00  3968   */
  local_10 = __ext___security_cookie ^ (uint64_t)&local_18;
  local_14 = 0;
  local_18 = 0;
  __ext_auStack_40[0] = 0x180050d4a;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)&local_18);
  lVar2 = (int64_t)((local_14 - local_18) * 2);
  uVar1 = lVar2 + 0x11;
  if (uVar1 <= lVar2 + 2U) {
    uVar1 = 0xffffffffffffff0;
  }
  __ext_auStack_40[0] = 0x180050d7a;
  lVar2 = -(uVar1 & 0xfffffffffffffff0);
  __ext_lParam = (char *)((int64_t)__ext_auStack_40 + lVar2 + 0x28);
  *__ext_lParam = '\0';
  hWnd = *(void * *)(p0 + 0x40);
  *(uint64_t *)((int64_t)__ext_auStack_40 + lVar2) = 0x180050d9b;
  __ext_SendMessageW(hWnd,0x43e,0,(int64_t)__ext_lParam);
  *(uint64_t *)((int64_t)__ext_auStack_40 + lVar2) = 0x180050dab;
  __ext_CString_CString(__ext_in_RDX,__ext_lParam);
  *(uint64_t *)((int64_t)__ext_auStack_40 + lVar2) = 0x180050dba;
  return;
}
// ulong __thiscall GetSelectionCharFormat(CRichEditCtrl * this, _charformat * param_1)
// address 180050de0
uint32_t param_1_669(CRichEditCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50de0  3959   */
  *(uint32_t *)p1 = 0x3c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050df8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43a,1,(int64_t)p1);
  return (uint32_t)__ext_LVar1;
}