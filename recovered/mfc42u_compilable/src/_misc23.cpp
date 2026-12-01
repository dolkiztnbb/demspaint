#include "recovered.h"
// original compilation unit: _misc23.cpp
// undefined __thiscall XRichEditOleCallback(XRichEditOleCallback * this)
// address 1800a34d0
XRichEditOleCallback * self_1444(XRichEditOleCallback * p0) {
                    /* 0xa34d0  789   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CReObject(CReObject * this)
// address 1800a34f0
void self_1445(CReObject * p0) {
                    /* 0xa34f0  1015   */
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x28) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall ~CRichEditCntrItem(CRichEditCntrItem * this)
// address 1800a3580
void self_1446(CRichEditCntrItem * p0) {
                    /* 0xa3580  1018   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0xd8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_COleClientItem_COleClientItem((COleClientItem *)p0);
  return;
}
// void __thiscall ~CRichEditDoc(CRichEditDoc * this)
// address 1800a35d0
void self_1447(CRichEditDoc * p0) {
                    /* 0xa35d0  1020   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_COleServerDoc_COleServerDoc((COleServerDoc *)p0);
  return;
}
// void __thiscall ~CRichEditView(CRichEditView * this)
// address 1800a35f0
void self_1448(CRichEditView * p0) {
                    /* 0xa35f0  1021   */
  __ext_CDWordArray_CDWordArray((CDWordArray *)(p0 + 0xf0));
  __ext_CDC_CDC((CDC *)(p0 + 0xa8));
  __ext_CString_CString((CString *)(p0 + 0x88));
  __ext_CView_CView((CView *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CRichEditDoc * this, uint param_1)
// address 1800a3670
void * param_1_1329(CRichEditDoc * p0, uint32_t p1) {
  ~CRichEditDoc(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall ActivateAs(CRichEditCntrItem * this, ushort * param_1, _GUID * param_2, _GUID * param_3)
// address 1800a36b0
int param_3_390(CRichEditCntrItem * p0, uint16_t * p1, uint8_t * p2, uint8_t * p3) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0xa36b0  1313   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0xa0),p2,p3);
  return (uint32_t)(-1 < iVar1);
}
// ulong __thiscall AddRef(XRichEditOleCallback * this)
// address 1800a3710
uint32_t self_1449(XRichEditOleCallback * p0) {
  XRichEditOleCallback *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x1f0;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// void __thiscall AdjustDialogPosition(CRichEditView * this, CDialog * param_1)
// address 1800a3730
void param_1_1330(CRichEditView * p0, CDialog * p1) {
  POINT __ext_pt;
  uint8_t __ext_BVar1;
  int iVar2;
  uint8_t __ext_auStack_58 [32];
  tagPOINT local_38;
  long local_30;
  long local_2c;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xa3730  1391   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_CRichEditCtrl_GetSel((CRichEditCtrl *)p0,&local_30,&local_2c);
  __ext_CRichEditCtrl_GetCharPos((CRichEditCtrl *)p0,(long)&local_38);
  __ext_ClientToScreen(*(void * *)(p0 + 0x40),&local_38);
  __ext_GetWindowRect(*(void * *)(p1 + 0x40),&local_28);
  __ext_pt.y = local_38.y;
  __ext_pt.x = local_38.x;
  __ext_BVar1 = __ext_PtInRect(&local_28,__ext_pt);
  if (__ext_BVar1 == 0) {
    return;
  }
  if (local_28.bottom - local_28.top < local_38.y) {
    iVar2 = (local_38.y - local_28.bottom) + -0x14;
  }
  else {
    iVar2 = __ext_GetSystemMetrics(1);
    if (iVar2 <= (local_28.bottom - local_28.top) + local_38.y) goto LAB_1800a380a;
    iVar2 = (local_38.y - local_28.top) + 0x28;
  }
  __ext_OffsetRect(&local_28,0,iVar2);
LAB_1800a380a:
  __ext_CWnd_MoveWindow((CWnd *)p1,&local_28,1);
  return;
}
// int __thiscall CanActivate(CRichEditCntrItem * this)
// address 1800a3840
int self_1450(CRichEditCntrItem * p0) {
  int iVar1;
  CObject *__ext_pCVar2;
  
                    /* 0xa3840  1739   */
  __ext_pCVar2 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleServerDoc_classCOleServerDoc),
                              *(CObject **)(p0 + 0x40));
  if ((__ext_pCVar2 == (CObject *)0x0) || (*(int64_t *)(__ext_pCVar2 + 0x168) == 0)) {
    iVar1 = __ext_COleClientItem_CanActivate((COleClientItem *)p0);
    return iVar1;
  }
  return 0;
}
// int __thiscall CanPaste(CRichEditView * this)
// address 1800a3890
int self_1451(CRichEditView * p0) {
  int iVar1;
  uint8_t __ext_BVar2;
  
                    /* 0xa3890  1763   */
  iVar1 = __ext_CountClipboardFormats();
  if (iVar1 != 0) {
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(1);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8e0);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8c8);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8c4);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8d8);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8dc);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(3);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(8);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    __ext_BVar2 = __ext_IsClipboardFormatAvailable(2);
    if (__ext_BVar2 != 0) {
      return 1;
    }
    iVar1 = __ext_CRichEditCtrl_CanPaste((CRichEditCtrl *)p0,0);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
// CPoint __thiscall CenterPoint(CRect * this)
// address 1800a39a0
void self_1452(CRect * p0) {
  int *__ext_in_RDX;
  
                    /* 0xa39a0  1770   */
  *__ext_in_RDX = (*(int *)(p0 + 8) + *(int *)p0) / 2;
  __ext_in_RDX[1] = (*(int *)(p0 + 0xc) + *(int *)(p0 + 4)) / 2;
  return;
}
// STUBBED: int __thiscall ConvertTo(CRichEditCntrItem * this, _GUID * param_1)
// address 1800a39d0
int param_1_1331(...) { return {}; }
// CRichEditCntrItem * __thiscall CreateClientItem(CRichEditDoc * this, _reobject * param_1)
// address 1800a3af0
CRichEditCntrItem * param_1_1332(CRichEditDoc * p0, uint8_t * p1) {
  CRichEditCntrItem *__ext_this_00;
  CRichEditCntrItem *__ext_pCVar1;
  
                    /* 0xa3af0  2146   */
  __ext_this_00 = __ext_operator_new(0xe8);
  __ext_pCVar1 = (CRichEditCntrItem *)0x0;
  if (__ext_this_00 != (CRichEditCntrItem *)0x0) {
    __ext_pCVar1 = (CRichEditCntrItem *)__ext_CRichEditCntrItem_CRichEditCntrItem(__ext_this_00,p1,p0);
  }
  return __ext_pCVar1;
}
// CObject * __cdecl CreateObject(void)
// address 1800a3b50
CObject * CRichEditCntrItem_CreateObject(void) {
  CRichEditCntrItem *self;
  CObject *__ext_pCVar1;
  
                    /* 0xa3b50  2240   */
  self = __ext_operator_new(0xe8);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CRichEditCntrItem *)0x0) {
    __ext_pCVar1 = (CObject *)CRichEditCntrItem(self,(uint8_t *)0x0,(CRichEditDoc *)0x0);
  }
  return __ext_pCVar1;
}
// CObject * __cdecl CreateObject(void)
// address 1800a3ba0
CObject * CRichEditView_CreateObject(void) {
  CRichEditView *self;
  CObject *__ext_pCVar1;
  
                    /* 0xa3ba0  2241   */
  self = __ext_operator_new(0x200);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CRichEditView *)0x0) {
    __ext_pCVar1 = (CObject *)CRichEditView(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DeleteContents(CRichEditDoc * this)
// address 1800a3bf0
void self_1453(CRichEditDoc * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  int64_t lVar2;
  CWaitCursor local_res8 [32];
  
                    /* 0xa3bf0  2418   */
  __ext_COleServerDoc_DeleteContents((COleServerDoc *)p0);
  __ext_pAVar1 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar1 + 8));
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (lVar2 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2);
    __ext_SendMessageW(*(void * *)(lVar2 + 0x40),0xb9,0,0);
  }
  __ext_CWaitCursor_CWaitCursor(local_res8);
  return;
}
// void __thiscall DeleteContents(CRichEditView * this)
// address 1800a3c90
void self_1454(CRichEditView * p0) {
                    /* 0xa3c90  2419   */
  __ext__SetWindowTextW_CWnd__QEAAXPEBG_Z((void *)p0,L"");
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xcd,0,0);
  *(uint32_t *)(p0 + 500) = 1;
  *(uint32_t *)(p0 + 0x1f0) = 1;
  return;
}
// long __thiscall DeleteObject(XRichEditOleCallback * this, IOleObject * param_1)
// address 1800a3ce0
long param_1_1333(XRichEditOleCallback * p0, IOleObject * p1) {
                    /* 0xa3ce0  2428   */
  *(uint32_t *)(*(int64_t *)(p0 + -0x178) + 0x1b4) = 1;
  return 0;
}
// void __thiscall DeleteUnmarkedItems(CRichEditDoc * this)
// address 1800a3d00
void self_1455(CRichEditDoc * p0) {
  int iVar1;
  CObject *__ext_this_00;
  uint8_t *__ext_p_Var2;
  uint8_t *local_res8;
  
                    /* 0xa3d00  2437   */
  __ext_p_Var2 = *(uint8_t **)(p0 + 0xa8);
  local_res8 = __ext_p_Var2;
  while (__ext_p_Var2 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xa0),&local_res8);
    __ext_p_Var2 = local_res8;
    iVar1 = __ext_CObject_IsKindOf(__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CRichEditCntrItem_classCRichEditCntrItem));
    if (iVar1 != 0) {
      iVar1 = __ext_CRichEditCntrItem_IsMarked((CRichEditCntrItem *)__ext_this_00);
      if ((iVar1 == 0) && (__ext_this_00 != (CObject *)0x0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
      }
    }
  }
  return;
}
// STUBBED: void __thiscall DoPaste(CRichEditView * this, COleDataObject * param_1, ushort param_2, void * param_3)
// address 1800a3d90
void param_3_391(...) { }
// ulong __cdecl EditStreamCallBack(__uint64 param_1, uchar * param_2, long param_3, long * param_4)
// address 1800a4060
uint32_t param_4_448(uint64_t p0, uchar * p1, long p2, long * p3) {
  CArchive *self;
  long lVar1;
  
                    /* 0xa4060  2622   */
  self = *(CArchive **)p0;
  __ext_CArchive_Flush(self);
  *p3 = p2;
  if (((uint8_t)self[0x20] & 1) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(self + 0x30),p1,p2);
    *p3 = lVar1;
  }
  return 0;
}
// void __thiscall EmptyUndoBuffer(CRichEditCtrl * this)
// address 1800a4170
void self_1456(CRichEditCtrl * p0) {
                    /* 0xa4170  2630   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a417f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xcd,0,0);
  return;
}
// long __thiscall FindAndSelect(CRichEditView * this, ulong param_1, _findtextexa * param_2)
// address 1800a41a0
long param_2_1624(CRichEditView * p0, uint32_t p1, uint8_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xa41a0  2786   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44f,(uint64_t)p1,(int64_t)p2);
  if ((int)__ext_LVar1 != -1) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)(p2 + 0x10));
  }
  return (int)__ext_LVar1;
}
// int __thiscall FindTextSimple(CRichEditView * this, _AFX_RICHEDIT_STATE * param_1)
// address 1800a4210
int param_1_1334(CRichEditView * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0xa4210  2806   */
  iVar1 = __ext_FindTextSimple(p0,*(uint16_t **)(p1 + 0x18),*(int *)(p1 + 0x28),
                         *(int *)(p1 + 0x30));
  return iVar1;
}
// int __thiscall FindTextSimple(CRichEditView * this, ushort * param_1, int param_2, int param_3)
// address 1800a4230
int param_3_392(CRichEditView * p0, uint16_t * p1, int p2, int p3) {
  void * __ext_pHVar1;
  long lVar2;
  int64_t lVar3;
  int64_t __ext_LVar4;
  uint64_t uVar5;
  uint8_t *__ext_puVar6;
  uint32_t uVar7;
  int iVar8;
  uint64_t __ext_uStack_60;
  uint8_t __ext_auStack_58 [32];
  int local_38;
  int local_34;
  char *local_30;
  uint64_t local_20;
  
                    /* 0xa4230  2807   */
  local_20 = __ext___security_cookie ^ (uint64_t)&local_38;
  __ext_uStack_60 = 0x1800a427c;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)&local_38);
  __ext_puVar6 = __ext_auStack_58;
  if (*(int *)(p0 + 0xd0) != 0) {
    *(int *)(p0 + 200) = local_38;
    *(uint32_t *)(p0 + 0xd0) = 0;
  }
  if (p1 == (uint16_t *)0x0) {
    local_30 = (char *)0x0;
  }
  else {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (p1[lVar3] != 0);
    iVar8 = (int)lVar3 * 2 + 2;
    uVar5 = (int64_t)iVar8 + 0xf;
    if (uVar5 <= (uint64_t)(int64_t)iVar8) {
      uVar5 = 0xffffffffffffff0;
    }
    __ext_uStack_60 = 0x1800a42dc;
    lVar3 = -(uVar5 & 0xfffffffffffffff0);
    *(uint64_t *)(__ext_auStack_58 + lVar3 + -8) = 0x1800a42ef;
    local_30 = __ext_AtlW2AHelper(__ext_auStack_58 + lVar3 + 0x20,p1,iVar8,0);
    __ext_puVar6 = __ext_auStack_58 + lVar3;
  }
  if (local_38 != local_34) {
    local_38 = local_38 + 1;
  }
  __ext_pHVar1 = *(void * *)(p0 + 0x40);
  if (*(int *)(p0 + 200) < 0) {
    *(uint64_t *)(__ext_puVar6 + -8) = 0x1800a432e;
    __ext_LVar4 = __ext_SendMessageW(__ext_pHVar1,0xe,0,0);
    local_34 = (int)__ext_LVar4 + *(int *)(p0 + 200);
  }
  else {
    *(uint64_t *)(__ext_puVar6 + -8) = 0x1800a431d;
    __ext_LVar4 = __ext_SendMessageW(__ext_pHVar1,0xe,0,0);
    local_34 = (int)__ext_LVar4;
  }
  uVar7 = -(uint32_t)(p2 != 0) & 4 | -(uint32_t)(p3 != 0) & 2;
  *(uint64_t *)(__ext_puVar6 + -8) = 0x1800a435f;
  lVar2 = __ext_FindAndSelect(p0,uVar7,(uint8_t *)&local_38);
  if (lVar2 == -1) {
    local_34 = *(int *)(p0 + 200);
    if (local_34 < 1) {
      uVar7 = 0;
    }
    else {
      __ext_pHVar1 = *(void * *)(p0 + 0x40);
      local_38 = 0;
      *(uint64_t *)(__ext_puVar6 + -8) = 0x1800a4390;
      __ext_LVar4 = __ext_SendMessageW(__ext_pHVar1,0xe,0,0);
      *(int *)(p0 + 200) = *(int *)(p0 + 200) - (int)__ext_LVar4;
      *(uint64_t *)(__ext_puVar6 + -8) = 0x1800a43a9;
      lVar2 = __ext_FindAndSelect(p0,uVar7,(uint8_t *)&local_38);
      uVar7 = (uint32_t)(lVar2 != -1);
    }
  }
  else {
    uVar7 = 1;
  }
  *(uint64_t *)(__ext_puVar6 + -8) = 0x1800a43c2;
  return uVar7;
}
// long __thiscall FindTextW(CRichEditCtrl * this, ulong param_1, _findtextexa * param_2)
// address 1800a43e0
long param_2_1625(CRichEditCtrl * p0, uint32_t p1, uint8_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xa43e0  2809   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a43ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44f,(uint64_t)p1,(int64_t)p2);
  return (long)__ext_LVar1;
}
// int __thiscall FindTextW(CRichEditView * this, _AFX_RICHEDIT_STATE * param_1)
// address 1800a4410
int param_1_1335(CRichEditView * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0xa4410  2810   */
  iVar1 = __ext_FindTextW(p0,*(uint16_t **)(p1 + 0x18),*(int *)(p1 + 0x28),
                    *(int *)(p1 + 0x30));
  return iVar1;
}
// int __thiscall FindTextW(CRichEditView * this, ushort * param_1, int param_2, int param_3)
// address 1800a4430
int param_3_393(CRichEditView * p0, uint16_t * p1, int p2, int p3) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  CWaitCursor local_18 [16];
  
                    /* 0xa4430  2811   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
  iVar1 = __ext_FindTextSimple(p0,p1,p2,p3);
  __ext_CWaitCursor_CWaitCursor(local_18);
  return iVar1;
}
// long __thiscall FormatRange(CRichEditCtrl * this, _formatrange * param_1, int param_2)
// address 1800a44a0
long param_2_1626(CRichEditCtrl * p0, uint8_t * p1, int p2) {
  int64_t __ext_LVar1;
  
                    /* 0xa44a0  2858   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a44af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,(int64_t)p2,(int64_t)p1);
  return (long)__ext_LVar1;
}
// CRichEditView * __thiscall GetActiveView(CRichEditCntrItem * this)
// address 1800a44d0
CRichEditView * self_1457(CRichEditCntrItem * p0) {
                    /* 0xa44d0  2926  
                       0xa44d0  2928   */
  return *(CRichEditView **)(p0 + 0x98);
}
// _charformat * __thiscall GetCharFormatSelection(CRichEditView * this)
// address 1800a44e0
uint8_t * self_1458(CRichEditView * p0) {
  uint8_t *__ext_lParam;
  
                    /* 0xa44e0  2996   */
  __ext_lParam = (uint8_t *)(p0 + 0x1b4);
  if (*(int *)(p0 + 0x1f0) != 0) {
    *(uint32_t *)__ext_lParam = 0x3c;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43a,1,(int64_t)__ext_lParam);
    *(uint32_t *)(p0 + 0x1f0) = 0;
  }
  return __ext_lParam;
}
// CPoint __thiscall GetCharPos(CRichEditCtrl * this, long param_1)
// address 1800a4540
uint64_t param_1_1336(CRichEditCtrl * p0, long p1) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R8D;
  
                    /* 0xa4540  2997   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xd6,CONCAT44(__ext_in_register_00000014,p1),(int64_t)__ext_in_R8D);
  return CONCAT44(__ext_in_register_00000014,p1);
}
// IOleClientSite * __thiscall GetClientSite(CRichEditCntrItem * this)
// address 1800a4580
IOleClientSite * self_1459(CRichEditCntrItem * p0) {
  CRichEditCntrItem *__ext_pCVar1;
  int iVar2;
  CObject *__ext_pCVar3;
  
                    /* 0xa4580  3024   */
  __ext_pCVar1 = p0 + 0xd8;
  if (*(int64_t *)__ext_pCVar1 != 0) {
LAB_1800a45f8:
    return *(IOleClientSite **)__ext_pCVar1;
  }
  __ext_pCVar3 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CRichEditDoc_classCRichEditDoc),
                              *(CObject **)(p0 + 0x40));
  if (__ext_pCVar3 != (CObject *)0x0) {
    __ext_pCVar3 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
    __ext_pCVar3 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CRichEditView_classCRichEditView),__ext_pCVar3);
    if (__ext_pCVar3 != (CObject *)0x0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0xa0),__ext_pCVar1);
      if (iVar2 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowOleException(iVar2);
      }
      goto LAB_1800a45f8;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// long __thiscall GetClipboardData(XRichEditOleCallback * this, _charrange * param_1, ulong param_2, IDataObject * * param_3)
// address 1800a4610
long param_3_394(XRichEditOleCallback * p0, uint8_t * p1, uint32_t p2, IDataObject ** p3) {
  int iVar1;
  IDataObject *local_res8;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa4610  3036   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  local_res8 = (IDataObject *)0x0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + -0x158),p1,p2,&local_res8);
  if (iVar1 < 0) {
    iVar1 = -0x7fffbfff;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1f8,p1,p2,local_res8,p3)
    ;
    if (iVar1 < 0) {
      iVar1 = 0;
      *p3 = local_res8;
    }
    else if (local_res8 != (IDataObject *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return iVar1;
}
// long __thiscall GetContextMenu(XRichEditOleCallback * this, ushort param_1, IOleObject * param_2, _charrange * param_3, HMENU__ * * param_4)
// address 1800a46f0
long param_4_449(XRichEditOleCallback * p0, uint16_t p1, IOleObject * p2, uint8_t * p3, uint8_t ** p4) {
  long lVar1;
  uint8_t *__ext_pHVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa46f0  3066   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  __ext_pHVar2 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1f8,p1,p2,p3);
  lVar1 = 0;
  if (__ext_pHVar2 == (uint8_t *)0x0) {
    lVar1 = -0x7fffbfff;
  }
  else {
    *p4 = __ext_pHVar2;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetDragDropEffect(XRichEditOleCallback * this, int param_1, ulong param_2, ulong * param_3)
// address 1800a4780
long param_3_395(XRichEditOleCallback * p0, int p1, uint32_t p2, uint32_t * p3) {
  uint32_t uVar1;
  
                    /* 0xa4780  3202   */
  if (p1 == 0) {
    if (((uint8_t)p2 & 0xc) == 0xc) {
      uVar1 = 4;
    }
    else {
      uVar1 = 1;
      if ((p2 & 8) == 0) {
        uVar1 = 2;
      }
    }
    if ((*p3 & uVar1) != 0) {
      *p3 = uVar1;
    }
  }
  return 0;
}
// void * __thiscall GetIconicMetafile(COlePasteSpecialDialog * this)
// address 1800a47c0
void * self_1460(COlePasteSpecialDialog * p0) {
                    /* 0xa47c0  3340   */
  return *(void **)(p0 + 0x140);
}
// COleClientItem * __thiscall GetInPlaceActiveItem(CRichEditDoc * this, CWnd * param_1)
// address 1800a47d0
COleClientItem * param_1_1337(CRichEditDoc * p0, CWnd * p1) {
  CRichEditCntrItem *__ext_pCVar1;
  
                    /* 0xa47d0  3354   */
  __ext_pCVar1 = __ext_CRichEditView_GetInPlaceActiveItem((CRichEditView *)p1);
  return (COleClientItem *)__ext_pCVar1;
}
// CRichEditCntrItem * __thiscall GetInPlaceActiveItem(CRichEditView * this)
// address 1800a47e0
CRichEditCntrItem * self_1461(CRichEditView * p0) {
  CRichEditDoc *__ext_this_00;
  int iVar1;
  CRichEditCntrItem *__ext_pCVar2;
  uint8_t __ext_auStack_a8 [48];
  uint64_t local_78;
  uint32_t local_68;
  uint8_t local_64 [20];
  IOleObject *local_50;
  uint32_t local_2c;
  uint64_t local_18;
  
                    /* 0xa47e0  3355   */
  local_78 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  __ext_this_00 = *(CRichEditDoc **)(p0 + 0x80);
  __ext_pCVar2 = (CRichEditCntrItem *)0x0;
  local_68 = 0x48;
  __ext_memset(local_64,0,0x44);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0xa0),0xffffffff,&local_68,7);
  if ((iVar1 == 0) && ((local_2c & 0x2000000) != 0)) {
    __ext_pCVar2 = __ext_CRichEditDoc_LookupItem(__ext_this_00,local_50);
    if (__ext_pCVar2 == (CRichEditCntrItem *)0x0) {
      __ext_pCVar2 = (CRichEditCntrItem *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,&local_68);
    }
  }
  __ext_CReObject_CReObject((CReObject *)&local_68);
  return __ext_pCVar2;
}
// long __thiscall GetInPlaceContext(XRichEditOleCallback * this, IOleInPlaceFrame * * param_1, IOleInPlaceUIWindow * * param_2, tagOIFI * param_3)
// address 1800a48e0
long param_3_396(XRichEditOleCallback * p0, IOleInPlaceFrame ** p1, IOleInPlaceUIWindow ** p2, tagOIFI * p3) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa48e0  3356   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  lVar1 = __ext_GetWindowContext((CRichEditView *)(p0 + -0x1f8),p1,p2,p3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CRichEditView * this)
// address 1800a4950
AFX_INTERFACEMAP * self_1462(CRichEditView * p0) {
                    /* 0xa4950  3388   */
  return __mk_addr_of(__ext_interfaceMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CRichEditView * this)
// address 1800a4960
AFX_MSGMAP * self_1463(CRichEditView * p0) {
                    /* 0xa4960  3521   */
  return __mk_addr_of(__ext_messageMap);
}
// int __thiscall GetModify(CRichEditCtrl * this)
// address 1800a4970
int self_1464(CRichEditCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xa4970  3551   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a497f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb8,0,0);
  return (int)__ext_LVar1;
}
// long __thiscall GetNewStorage(XRichEditOleCallback * this, IStorage * * param_1)
// address 1800a49a0
long param_1_1338(XRichEditOleCallback * p0, IStorage ** p1) {
  long lVar1;
  uint8_t __ext_auStack_118 [32];
  COleClientItem local_f8 [104];
  IStorage *local_90;
  uint64_t local_18;
  
                    /* 0xa49a0  3572   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_118;
  __ext_COleClientItem_COleClientItem(local_f8,(COleDocument *)0x0);
  __ext_COleClientItem_GetItemStorageFlat(local_f8);
  *p1 = local_90;
  lVar1 = -0x7ff8fff2;
  if (local_90 != (IStorage *)0x0) {
    local_90 = (IStorage *)0x0;
    lVar1 = 0;
  }
  *(uint32_t *)(*(int64_t *)(p0 + -0x178) + 0x1b4) = 1;
  __ext_COleClientItem_COleClientItem(local_f8);
  return lVar1;
}
// CRect __thiscall GetPageRect(CRichEditView * this)
// address 1800a4a40
void self_1465(CRichEditView * p0) {
  uint64_t uVar1;
  uint32_t *__ext_in_RDX;
  
                    /* 0xa4a40  3634   */
  uVar1 = *(uint64_t *)(p0 + 0xe4);
  *__ext_in_RDX = 0;
  __ext_in_RDX[1] = 0;
  __ext_in_RDX[2] = (int)uVar1;
  __ext_in_RDX[3] = (int)((uint64_t)uVar1 >> 0x20);
  return;
}
// CSize __thiscall GetPaperSize(CRichEditView * this)
// address 1800a4a70
void self_1466(CRichEditView * p0) {
  uint64_t *__ext_in_RDX;
  
                    /* 0xa4a70  3642   */
  *__ext_in_RDX = *(uint64_t *)(p0 + 0xe4);
  return;
}
// _paraformat * __thiscall GetParaFormatSelection(CRichEditView * this)
// address 1800a4a90
uint8_t * self_1467(CRichEditView * p0) {
  uint8_t *__ext_lParam;
  
                    /* 0xa4a90  3644   */
  __ext_lParam = (uint8_t *)(p0 + 0x118);
  if (*(int *)(p0 + 500) != 0) {
    *(uint32_t *)__ext_lParam = 0x9c;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43d,0,(int64_t)__ext_lParam);
    *(uint32_t *)(p0 + 500) = 0;
  }
  return __ext_lParam;
}
// COleClientItem * __thiscall GetPrimarySelectedItem(CRichEditDoc * this, CView * param_1)
// address 1800a4af0
COleClientItem * param_1_1339(CRichEditDoc * p0, CView * p1) {
  CRichEditCntrItem *__ext_pCVar1;
  
                    /* 0xa4af0  3673   */
  __ext_pCVar1 = __ext_CRichEditView_GetSelectedItem((CRichEditView *)p1);
  return (COleClientItem *)__ext_pCVar1;
}
// CRect __thiscall GetPrintRect(CRichEditView * this)
// address 1800a4b00
void self_1468(CRichEditView * p0) {
  uint32_t *__ext_in_RDX;
  
                    /* 0xa4b00  3677   */
  *__ext_in_RDX = *(uint32_t *)(p0 + 0xd4);
  __ext_in_RDX[1] = *(uint32_t *)(p0 + 0xd8);
  __ext_in_RDX[2] = *(int *)(p0 + 0xe4) - *(int *)(p0 + 0xdc);
  __ext_in_RDX[3] = *(int *)(p0 + 0xe8) - *(int *)(p0 + 0xe0);
  return;
}
// int __thiscall GetPrintWidth(CRichEditView * this)
// address 1800a4b40
int self_1469(CRichEditView * p0) {
                    /* 0xa4b40  3678   */
  return (*(int *)(p0 + 0xe4) - *(int *)(p0 + 0xdc)) - *(int *)(p0 + 0xd4);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRichEditCntrItem * this)
// address 1800a4b60
CRuntimeClass * self_1470(CRichEditCntrItem * p0) {
                    /* 0xa4b60  3880   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRichEditCntrItem);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRichEditDoc * this)
// address 1800a4b70
CRuntimeClass * self_1471(CRichEditDoc * p0) {
                    /* 0xa4b70  3882   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRichEditDoc);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRichEditView * this)
// address 1800a4b80
CRuntimeClass * self_1472(CRichEditView * p0) {
                    /* 0xa4b80  3883   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRichEditView);
}
// void __thiscall GetSel(CRichEditCtrl * this, _charrange * param_1)
// address 1800a4b90
void param_1_1340(CRichEditCtrl * p0, uint8_t * p1) {
                    /* 0xa4b90  3954   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a4b9f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)p1);
  return;
}
// CRichEditCntrItem * __thiscall GetSelectedItem(CRichEditView * this)
// address 1800a4bc0
CRichEditCntrItem * self_1473(CRichEditView * p0) {
  CRichEditDoc *__ext_this_00;
  int iVar1;
  CRichEditCntrItem *__ext_pCVar2;
  uint8_t __ext_auStack_a8 [48];
  uint64_t local_78;
  uint32_t local_68;
  uint8_t local_64 [20];
  IOleObject *local_50;
  uint64_t local_18;
  
                    /* 0xa4bc0  3956   */
  local_78 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  __ext_this_00 = *(CRichEditDoc **)(p0 + 0x80);
  __ext_pCVar2 = (CRichEditCntrItem *)0x0;
  local_68 = 0x48;
  __ext_memset(local_64,0,0x44);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0xa0),0xffffffff,&local_68,7);
  if (iVar1 == 0) {
    __ext_pCVar2 = __ext_CRichEditDoc_LookupItem(__ext_this_00,local_50);
    if (__ext_pCVar2 == (CRichEditCntrItem *)0x0) {
      __ext_pCVar2 = (CRichEditCntrItem *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,&local_68);
    }
  }
  __ext_CReObject_CReObject((CReObject *)&local_68);
  return __ext_pCVar2;
}
// __POSITION * __thiscall GetStartPosition(CRichEditDoc * this)
// address 1800a4cb0
uint8_t * self_1474(CRichEditDoc * p0) {
                    /* 0xa4cb0  3995   */
  if (*(int *)(p0 + 0x1b4) != 0) {
    __ext_UpdateObjectCache(p0);
  }
  return *(uint8_t **)(p0 + 0xa8);
}
// int __thiscall GetStreamFormat(CRichEditDoc * this)
// address 1800a4ce0
int self_1475(CRichEditDoc * p0) {
                    /* 0xa4ce0  4011   */
  return (*(int *)(p0 + 0x1b0) != 0) + 1;
}
// long __thiscall GetTextLength(CRichEditCtrl * this)
// address 1800a4d00
long self_1476(CRichEditCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xa4d00  4039  
                       0xa4d00  4040   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a4d0e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xe,0,0);
  return (long)__ext_LVar1;
}
// CRichEditView * __thiscall GetView(CRichEditDoc * this)
// address 1800a4d20
CRichEditView * self_1477(CRichEditDoc * p0) {
  int iVar1;
  CObject *__ext_this_00;
  int64_t local_res8;
  
                    /* 0xa4d20  4100   */
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (local_res8 == 0) {
      return (CRichEditView *)0x0;
    }
    __ext_this_00 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    iVar1 = __ext_CObject_IsKindOf(__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CRichEditView_classCRichEditView));
  } while (iVar1 == 0);
  return (CRichEditView *)__ext_this_00;
}
// long __thiscall GetWindowContext(CRichEditCntrItem * this, IOleInPlaceFrame * * param_1, IOleInPlaceUIWindow * * param_2, tagOIFI * param_3)
// address 1800a4da0
long param_3_397(CRichEditCntrItem * p0, IOleInPlaceFrame ** p1, IOleInPlaceUIWindow ** p2, tagOIFI * p3) {
  int iVar1;
  long lVar2;
  uint8_t __ext_auStack_98 [32];
  uint8_t *local_78;
  tagOIFI *local_70;
  uint8_t local_58 [16];
  uint8_t local_48 [16];
  uint64_t local_38;
  
                    /* 0xa4da0  4115   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    lVar2 = -0x7fffbfff;
  }
  else {
    local_78 = local_58;
    local_70 = p3;
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0xd0,p1,p2,local_48);
  }
  return lVar2;
}
// long __thiscall GetWindowContext(CRichEditView * this, IOleInPlaceFrame * * param_1, IOleInPlaceUIWindow * * param_2, tagOIFI * param_3)
// address 1800a4e30
long param_3_398(CRichEditView * p0, IOleInPlaceFrame ** p1, IOleInPlaceUIWindow ** p2, tagOIFI * p3) {
  long lVar1;
  CRichEditCntrItem *__ext_this_00;
  
                    /* 0xa4e30  4116   */
  __ext_this_00 = __ext_GetSelectedItem(p0);
  if (__ext_this_00 == (CRichEditCntrItem *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(CRichEditView **)(__ext_this_00 + 0x98) = p0;
    lVar1 = __ext_CRichEditCntrItem_GetWindowContext(__ext_this_00,p1,p2,p3);
    *(uint64_t *)(__ext_this_00 + 0x98) = 0;
  }
  return lVar1;
}
// void __thiscall HideSelection(CRichEditCtrl * this, int param_1, int param_2)
// address 1800a4eb0
void param_2_1629(CRichEditCtrl * p0, int p1, int p2) {
                    /* 0xa4eb0  4174   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a4ebf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43f,(int64_t)p1,(int64_t)p2);
  return;
}
// void __thiscall InsertFileAsObject(CRichEditView * this, ushort * param_1)
// address 1800a4ee0
void param_1_1341(CRichEditView * p0, uint16_t * p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  COleClientItem *__ext_this_00;
  CWaitCursor local_res8 [16];
  COleClientItem *local_res18;
  uint16_t *local_res20;
  
                    /* 0xa4ee0  4260   */
  __ext_CString_CString((CString *)&local_res20,p1);
  __ext_pAVar2 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
  local_res18 = (COleClientItem *)0x0;
  __ext_this_00 = (COleClientItem *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x80),0)
  ;
  *(uint32_t *)(__ext_this_00 + 0xe4) = 1;
  local_res18 = __ext_this_00;
  iVar1 = __ext_COleClientItem_CreateFromFile
                    (__ext_this_00,local_res20,(uint8_t *)__mk_addr_of(__ext_GUID_NULL),1,0,(tagFORMATETC *)0x0);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext_COleClientItem_UpdateLink(__ext_this_00);
  __ext_InsertItem(p0,(CRichEditCntrItem *)__ext_this_00);
  *(uint32_t *)(__ext_this_00 + 0xe4) = 0;
  __ext_CWaitCursor_CWaitCursor(local_res8);
  __ext_CString_CString((CString *)&local_res20);
  return;
}
// long __thiscall InsertItem(CRichEditView * this, CRichEditCntrItem * param_1)
// address 1800a5000
long param_1_1342(CRichEditView * p0, CRichEditCntrItem * p1) {
  long lVar1;
  uint8_t __ext_auStack_98 [32];
  int local_78;
  int local_74;
  uint64_t local_70;
  CReObject local_68 [4];
  uint32_t local_64;
  uint64_t local_18;
  
                    /* 0xa5000  4264   */
  local_70 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  __ext_CReObject_CReObject(local_68,p1);
  local_64 = 0xffffffff;
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xa0),local_68);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)&local_78);
  local_78 = local_74 + -1;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)&local_78);
  __ext_CReObject_CReObject(local_68);
  return lVar1;
}
// void __thiscall InvalidateObjectCache(CRichEditDoc * this)
// address 1800a50e0
void self_1478(CRichEditDoc * p0) {
                    /* 0xa50e0  4303   */
  *(uint32_t *)(p0 + 0x1b4) = 1;
  return;
}
// int __thiscall IsMarked(CRichEditCntrItem * this)
// address 1800a5100
int self_1479(CRichEditCntrItem * p0) {
  int iVar1;
  
                    /* 0xa5100  4382   */
  iVar1 = 0;
  if ((*(int *)(p0 + 0xe0) != 0) || (*(int *)(p0 + 0xe4) != 0)) {
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall IsModified(CRichEditDoc * this)
// address 1800a5120
int self_1480(CRichEditDoc * p0) {
  int64_t lVar1;
  int64_t __ext_LVar2;
  
                    /* 0xa5120  4389   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a5147. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0xb8,0,0);
  return (int)__ext_LVar2;
}
// int __cdecl IsRichEditFormat(ushort param_1)
// address 1800a5160
int param_1_1343(uint16_t p0) {
  int iVar1;
  
                    /* 0xa5160  4402   */
  iVar1 = 1;
  if (((p0 != __ext_DAT_18014c8e0) && (p0 != __ext_DAT_18014c8e4)) && (p0 != 1)) {
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall IsSelected(CRichEditView * this, CObject * param_1)
// address 1800a5190
int param_1_1344(CRichEditView * p0, CObject * p1) {
  CRichEditCntrItem *__ext_pCVar1;
  
                    /* 0xa5190  4404   */
  __ext_pCVar1 = __ext_GetSelectedItem(p0);
  return (uint32_t)(p1 == (CObject *)__ext_pCVar1);
}
// void __thiscall LimitText(CRichEditCtrl * this, long param_1)
// address 1800a51c0
void param_1_1345(CRichEditCtrl * p0, long p1) {
                    /* 0xa51c0  4438   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a51cf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x435,0,(int64_t)p1);
  return;
}
// CRichEditCntrItem * __thiscall LookupItem(CRichEditDoc * this, IOleObject * param_1)
// address 1800a51f0
CRichEditCntrItem * param_1_1346(CRichEditDoc * p0, IOleObject * p1) {
  int iVar1;
  CObject *__ext_this_00;
  uint8_t *__ext_p_Var2;
  uint8_t *local_res8;
  
                    /* 0xa51f0  4510   */
  __ext_p_Var2 = *(uint8_t **)(p0 + 0xa8);
  local_res8 = __ext_p_Var2;
  do {
    if (__ext_p_Var2 == (uint8_t *)0x0) {
      return (CRichEditCntrItem *)0x0;
    }
    __ext_this_00 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xa0),&local_res8);
    __ext_p_Var2 = local_res8;
    iVar1 = __ext_CObject_IsKindOf(__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CRichEditCntrItem_classCRichEditCntrItem));
  } while ((iVar1 == 0) || (*(IOleObject **)(__ext_this_00 + 0x48) != p1));
  return (CRichEditCntrItem *)__ext_this_00;
}
// void __thiscall Mark(CRichEditCntrItem * this, int param_1)
// address 1800a5280
void param_1_1347(CRichEditCntrItem * p0, int p1) {
                    /* 0xa5280  2641  
                       0xa5280  4528   */
  *(int *)(p0 + 0xe0) = p1;
  return;
}
// void __thiscall MarkItemsClear(CRichEditDoc * this)
// address 1800a5290
void self_1481(CRichEditDoc * p0) {
  int iVar1;
  CObject *__ext_this_00;
  uint8_t *__ext_p_Var2;
  uint8_t *local_res8;
  
                    /* 0xa5290  4531   */
  __ext_p_Var2 = *(uint8_t **)(p0 + 0xa8);
  local_res8 = __ext_p_Var2;
  while (__ext_p_Var2 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xa0),&local_res8);
    __ext_p_Var2 = local_res8;
    iVar1 = __ext_CObject_IsKindOf(__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CRichEditCntrItem_classCRichEditCntrItem));
    if (iVar1 != 0) {
      *(uint32_t *)(__ext_this_00 + 0xe0) = (uint32_t)(*(int64_t *)(__ext_this_00 + 0x48) == 0);
    }
  }
  return;
}
// int __thiscall MatchWholeWord(CFindReplaceDialog * this)
// address 1800a5310
int self_1482(CFindReplaceDialog * p0) {
                    /* 0xa5310  4535   */
  return *(uint32_t *)(p0 + 0xd8) >> 1 & 1;
}
// void __thiscall MoveWindow(CWnd * this, tagRECT * param_1, int param_2)
// address 1800a5330
void param_2_1634(CWnd * p0, tagRECT * p1, int p2) {
                    /* 0xa5330  4624   */
  __ext__MoveWindow_CWnd__QEAAXHHHHH_Z
            ((void *)p0,p1->left,p1->top,p1->right - p1->left,
             p1->bottom - p1->top,p2);
  return;
}
// void __thiscall OnBeginPrinting(CRichEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800a5370
void param_2_1635(CRichEditView * p0, CDC * p1, CPrintInfo * p2) {
                    /* 0xa5370  4711   */
  __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0xf0),*(int64_t *)(p0 + 0x100),0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a53a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,0,0);
  return;
}
// void __thiscall OnBullet(CRichEditView * this)
// address 1800a53c0
void self_1483(CRichEditView * p0) {
  uint32_t uVar1;
  
                    /* 0xa53c0  4715   */
  __ext_GetParaFormatSelection(p0);
  if ((((uint8_t)p0[0x11c] & 0x20) == 0) || (*(short *)(p0 + 0x120) != 1)) {
    *(uint16_t *)(p0 + 0x120) = 1;
    *(uint32_t *)(p0 + 0x11c) = 0x20;
    if (*(int *)(p0 + 300) != 0) goto LAB_1800a5427;
    uVar1 = *(uint32_t *)(p0 + 0x9c);
  }
  else {
    uVar1 = 0;
    *(uint16_t *)(p0 + 0x120) = 0;
    *(uint32_t *)(p0 + 0x124) = 0;
  }
  *(uint32_t *)(p0 + 0x11c) = 0x25;
  *(uint32_t *)(p0 + 300) = uVar1;
LAB_1800a5427:
  __ext_SetParaFormat(p0,(uint8_t *)(p0 + 0x118));
  return;
}
// void __thiscall OnCancelEditCntr(CRichEditView * this)
// address 1800a5450
void self_1484(CRichEditView * p0) {
                    /* 0xa5450  4723   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall OnCharBold(CRichEditView * this)
// address 1800a5470
void self_1485(CRichEditView * p0) {
                    /* 0xa5470  4736   */
  __ext_OnCharEffect(p0,1,1);
  return;
}
// void __thiscall OnCharEffect(CRichEditView * this, ulong param_1, ulong param_2)
// address 1800a5490
void param_2_1636(CRichEditView * p0, uint32_t p1, uint32_t p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  uint32_t local_10;
  
                    /* 0xa5490  4737   */
  __ext_GetCharFormatSelection(p0);
  uVar1 = *(uint32_t *)(p0 + 0x1b8);
  *(uint32_t *)(p0 + 0x1b8) = p1;
  uVar2 = *(uint32_t *)(p0 + 0x1bc) ^ p2;
  if ((p1 & uVar1) == 0) {
    uVar2 = *(uint32_t *)(p0 + 0x1bc) | p2;
  }
  *(uint32_t *)(p0 + 0x1bc) = uVar2;
  local_48 = *(uint64_t *)(p0 + 0x1b4);
  __ext_uStack_40 = *(uint64_t *)(p0 + 0x1bc);
  local_10 = *(uint32_t *)(p0 + 0x1ec);
  local_38 = *(uint64_t *)(p0 + 0x1c4);
  __ext_uStack_30 = *(uint64_t *)(p0 + 0x1cc);
  local_28 = *(uint32_t *)(p0 + 0x1d4);
  __ext_uStack_24 = *(uint32_t *)(p0 + 0x1d8);
  __ext_uStack_20 = *(uint32_t *)(p0 + 0x1dc);
  __ext_uStack_1c = *(uint32_t *)(p0 + 0x1e0);
  local_18 = *(uint64_t *)(p0 + 0x1e4);
  __ext_SetCharFormat(p0,&local_48);
  return;
}
// void __thiscall OnCharItalic(CRichEditView * this)
// address 1800a5540
void self_1486(CRichEditView * p0) {
                    /* 0xa5540  4738   */
  __ext_OnCharEffect(p0,2,2);
  return;
}
// void __thiscall OnCharUnderline(CRichEditView * this)
// address 1800a5560
void self_1487(CRichEditView * p0) {
                    /* 0xa5560  4740   */
  __ext_OnCharEffect(p0,4,4);
  return;
}
// void __thiscall OnColorDefault(CRichEditView * this)
// address 1800a5580
void self_1488(CRichEditView * p0) {
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  uint32_t local_10;
  
                    /* 0xa5580  4781   */
  __ext_GetCharFormatSelection(p0);
  *(uint32_t *)(p0 + 0x1b8) = 0x40000000;
  *(uint32_t *)(p0 + 0x1bc) = 0x40000000;
  local_48 = *(uint64_t *)(p0 + 0x1b4);
  __ext_uStack_40 = *(uint64_t *)(p0 + 0x1bc);
  local_10 = *(uint32_t *)(p0 + 0x1ec);
  local_38 = *(uint64_t *)(p0 + 0x1c4);
  __ext_uStack_30 = *(uint64_t *)(p0 + 0x1cc);
  local_28 = *(uint32_t *)(p0 + 0x1d4);
  __ext_uStack_24 = *(uint32_t *)(p0 + 0x1d8);
  __ext_uStack_20 = *(uint32_t *)(p0 + 0x1dc);
  __ext_uStack_1c = *(uint32_t *)(p0 + 0x1e0);
  local_18 = *(uint64_t *)(p0 + 0x1e4);
  __ext_SetCharFormat(p0,&local_48);
  return;
}
// void __thiscall OnColorPick(CRichEditView * this, ulong param_1)
// address 1800a5600
void param_1_1348(CRichEditView * p0, uint32_t p1) {
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  uint32_t local_10;
  
                    /* 0xa5600  4783   */
  __ext_GetCharFormatSelection(p0);
  *(uint32_t *)(p0 + 0x1bc) = 0;
  *(uint32_t *)(p0 + 0x1b8) = 0x40000000;
  *(uint32_t *)(p0 + 0x1c8) = p1;
  local_48 = *(uint64_t *)(p0 + 0x1b4);
  __ext_uStack_40 = *(uint64_t *)(p0 + 0x1bc);
  local_10 = *(uint32_t *)(p0 + 0x1ec);
  local_38 = *(uint64_t *)(p0 + 0x1c4);
  __ext_uStack_30 = *(uint64_t *)(p0 + 0x1cc);
  local_28 = *(uint32_t *)(p0 + 0x1d4);
  __ext_uStack_24 = *(uint32_t *)(p0 + 0x1d8);
  __ext_uStack_20 = *(uint32_t *)(p0 + 0x1dc);
  __ext_uStack_1c = *(uint32_t *)(p0 + 0x1e0);
  local_18 = *(uint64_t *)(p0 + 0x1e4);
  __ext_SetCharFormat(p0,&local_48);
  return;
}
// int __thiscall OnCreate(CRichEditView * this, tagCREATESTRUCTW * param_1)
// address 1800a5690
int param_1_1349(CRichEditView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  IRichEditOle *__ext_pIVar2;
  
                    /* 0xa5690  4811   */
  iVar1 = __ext_CView_OnCreate((CView *)p0,p1);
  if (iVar1 == 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x435,0,(int64_t)(int)__ext_lMaxSize);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x445,0,0x80005);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x446,0,(int64_t)(p0 + 0x1f8));
    __ext_pIVar2 = __ext_CRichEditCtrl_GetIRichEditOle((CRichEditCtrl *)p0);
    *(IRichEditOle **)(p0 + 0xa0) = __ext_pIVar2;
    __ext_DragAcceptFiles(*(void * *)(p0 + 0x40),1);
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44d,2,1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
// void __thiscall OnDeactivateUI(CRichEditCntrItem * this, int param_1)
// address 1800a5770
void param_1_1350(CRichEditCntrItem * p0, int p1) {
  CFrameWnd *__ext_pCVar1;
  
                    /* 0xa5770  4845   */
  if (*(CWnd **)(p0 + 0x98) != (CWnd *)0x0) {
    __ext_pCVar1 = __ext_CWnd_GetParentFrame(*(CWnd **)(p0 + 0x98));
    __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x362,0xe001,0);
  }
  __ext_COleClientItem_OnDeactivateUI((COleClientItem *)p0,p1);
  return;
}
// void __thiscall OnDestroy(CRichEditView * this)
// address 1800a57d0
void self_1489(CRichEditView * p0) {
                    /* 0xa57d0  4855   */
  if (*(int64_t *)(p0 + 0xa0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CView_OnDestroy((CView *)p0);
  return;
}
// void __thiscall OnDevModeChange(CRichEditView * this, ushort * param_1)
// address 1800a5810
void param_1_1351(CRichEditView * p0, uint16_t * p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar2;
  uint8_t **local_30;
  uint64_t local_28;
  uint64_t __ext_uStack_20;
  uint32_t local_18;
  
                    /* 0xa5810  4861   */
  uVar2 = 0xfffffffffffffffe;
  local_30 = __ext_CDC_vftable;
  local_28 = 0;
  __ext_uStack_20 = 0;
  local_18 = 0;
  __ext_pAVar1 = AfxGetModuleState();
  __ext_CWinApp_CreatePrinterDC(*(CWinApp **)(__ext_pAVar1 + 8),(CDC *)&local_30);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_30,__ext_in_R8,__ext_in_R9,uVar2);
  __ext_CDC_CDC((CDC *)&local_30);
  return;
}
// void __thiscall OnDropFiles(CRichEditView * this, HDROP__ * param_1)
// address 1800a5890
void param_1_1352(CRichEditView * p0, uint8_t * p1) {
  uint32_t __ext_UVar1;
  uint32_t __ext_iFile;
  uint8_t __ext_auStack_268 [32];
  uint32_t local_248;
  uint32_t local_244;
  uint16_t local_238 [264];
  uint64_t local_28;
  
                    /* 0xa5890  4903   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_268;
  __ext_UVar1 = __ext_DragQueryFileW(p1,0xffffffff,(uint16_t *)0x0,0);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)&local_248);
  __ext_iFile = 0;
  if (__ext_UVar1 != 0) {
    do {
      __ext_DragQueryFileW(p1,__ext_iFile,local_238,0x104);
      __ext_InsertFileAsObject(p0,(uint16_t *)local_238);
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x434,0,(int64_t)&local_248);
      local_248 = local_244;
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)&local_248);
      __ext_UpdateWindow(*(void * *)(p0 + 0x40));
      __ext_iFile = __ext_iFile + 1;
    } while (__ext_iFile < __ext_UVar1);
  }
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)&local_248);
  __ext_DragFinish(p1);
  return;
}
// void __thiscall OnEditFind(CRichEditView * this)
// address 1800a59f0
void self_1490(CRichEditView * p0) {
                    /* 0xa59f0  4916   */
  __ext_OnEditFindReplace(p0,1);
  return;
}
// void __thiscall OnEditFindReplace(CRichEditView * this, int param_1)
// address 1800a5a00
void param_1_1353(CRichEditView * p0, int p1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t *__ext_p_Var3;
  void * __ext_pHVar4;
  CFindReplaceDialog *__ext_this_00;
  uint32_t uVar5;
  uint16_t *__ext_puVar6;
  uint16_t *local_res8;
  uint16_t *local_res18;
  CFindReplaceDialog *local_res20;
  
                    /* 0xa5a00  4918   */
  *(uint32_t *)(p0 + 0xd0) = 1;
  __ext_p_Var3 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  if (*(int64_t *)(__ext_p_Var3 + 8) != 0) {
    __ext_pHVar4 = *(void * *)(*(int64_t *)(__ext_p_Var3 + 8) + 0x40);
    if (*(int *)(__ext_p_Var3 + 0x10) == p1) {
      __ext_pHVar4 = __ext_SetActiveWindow(__ext_pHVar4);
      __ext_CWnd_FromHandle(__ext_pHVar4);
      __ext__ShowWindow_CWnd__QEAAHH_Z(*(void * *)(__ext_p_Var3 + 8),5);
      return;
    }
    __ext_SendMessageW(__ext_pHVar4,0x10,0,0);
  }
  __ext_CRichEditCtrl_GetSelText((CRichEditCtrl *)p0);
  __ext_puVar6 = local_res8;
  if ((*(int *)(local_res8 + -4) == 0) ||
     (iVar1 = __ext_CString_FindOneOf((CString *)&local_res8,(uint16_t *)L"\n\r"), iVar1 != -1)) {
    __ext_CString_operator=((CString *)&local_res8,(CString *)(__ext_p_Var3 + 0x18));
    __ext_puVar6 = local_res8;
  }
  __ext_CString_CString((CString *)&local_res18,(CString *)(__ext_p_Var3 + 0x20));
  local_res20 = __ext_operator_new(0x310);
  if (local_res20 == (CFindReplaceDialog *)0x0) {
    __ext_this_00 = (CFindReplaceDialog *)0x0;
  }
  else {
    __ext_this_00 = (CFindReplaceDialog *)__ext_CFindReplaceDialog_CFindReplaceDialog(local_res20);
  }
  *(CFindReplaceDialog **)(__ext_p_Var3 + 8) = __ext_this_00;
  uVar5 = *(int *)(__ext_p_Var3 + 0x2c) != 0 | 4;
  if (*(int *)(__ext_p_Var3 + 0x28) == 0) {
    uVar5 = (uint32_t)(*(int *)(__ext_p_Var3 + 0x2c) != 0);
  }
  uVar2 = uVar5 | 2;
  if (*(int *)(__ext_p_Var3 + 0x30) == 0) {
    uVar2 = uVar5;
  }
  iVar1 = __ext_CFindReplaceDialog_Create(__ext_this_00,p1,__ext_puVar6,local_res18,uVar2 | 0x4000,(CWnd *)p0)
  ;
  if (iVar1 == 0) {
    *(uint64_t *)(__ext_p_Var3 + 8) = 0;
  }
  else {
    *(int *)(__ext_p_Var3 + 0x10) = p1;
    __ext_pHVar4 = __ext_SetActiveWindow(*(void * *)(*(int64_t *)(__ext_p_Var3 + 8) + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar4);
    __ext__ShowWindow_CWnd__QEAAHH_Z(*(void * *)(__ext_p_Var3 + 8),5);
  }
  __ext_CString_CString((CString *)&local_res18);
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __thiscall OnEditPaste(CRichEditView * this)
// address 1800a5bc0
void self_1491(CRichEditView * p0) {
                    /* 0xa5bc0  4921   */
  *(uint32_t *)(p0 + 0xcc) = 0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a5bd6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x302,0,0);
  return;
}
// void __thiscall OnEditPasteSpecial(CRichEditView * this)
// address 1800a5bf0
void self_1492(CRichEditView * p0) {
  uint16_t uVar1;
  uint32_t uVar2;
  int64_t __ext__Var3;
  AFX_MODULE_STATE *__ext_pAVar4;
  void * __ext_pHVar5;
  uint8_t __ext_auStackY_1e8 [32];
  CWaitCursor local_1b8 [8];
  uint64_t local_1b0;
  COlePasteSpecialDialog local_1a8 [204];
  uint32_t local_dc;
  int64_t local_98;
  int local_70;
  uint64_t local_68;
  int local_38;
  uint64_t local_34;
  uint64_t local_28;
  
                    /* 0xa5bf0  4922   */
  local_1b0 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_1e8;
  __ext_COlePasteSpecialDialog_COlePasteSpecialDialog(local_1a8,2,(COleDataObject *)0x0,(CWnd *)0x0);
  __ext_COlePasteSpecialDialog_AddStandardFormats(local_1a8,1);
  __ext_COlePasteSpecialDialog_AddFormat(local_1a8,__ext_DAT_18014c8e0,1,0xf096,0,0);
  __ext_COlePasteSpecialDialog_AddFormat(local_1a8,1,1,0xf097,0,0);
  __ext__Var3 = __ext_COlePasteSpecialDialog_DoModal(local_1a8);
  if (__ext__Var3 == 1) {
    uVar1 = *(uint16_t *)((int64_t)local_70 * 0x38 + local_98);
    __ext_pAVar4 = AfxGetModuleState();
    __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar4 + 8));
    __ext_pHVar5 = __ext_SetCapture(*(void * *)(p0 + 0x40));
    __ext_CWnd_FromHandle(__ext_pHVar5);
    uVar2 = __ext_COlePasteSpecialDialog_GetSelectionType(local_1a8);
    *(uint32_t *)(p0 + 0xcc) = uVar2;
    local_38 = (-(uint32_t)((local_dc & 8) != 0) & 3) + 1;
    local_34 = local_68;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x440,(uint64_t)uVar1,(int64_t)&local_38);
    *(uint32_t *)(p0 + 0xcc) = 0;
    __ext_ReleaseCapture();
    __ext_CWaitCursor_CWaitCursor(local_1b8);
  }
  __ext_COlePasteSpecialDialog_COlePasteSpecialDialog(local_1a8);
  return;
}
// void __thiscall OnEditProperties(CRichEditView * this)
// address 1800a5db0
void self_1493(CRichEditView * p0) {
  CRichEditCntrItem *__ext_this_00;
  uint8_t __ext_auStackY_308 [32];
  uint32_t local_2c8;
  uint8_t local_2c4 [52];
  tagDVASPECT local_290;
  COlePropertiesDialog local_278 [608];
  uint64_t local_18;
  
                    /* 0xa5db0  4923   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_308;
  __ext_this_00 = __ext_GetSelectedItem(p0);
  local_2c8 = 0x48;
  __ext_memset(local_2c4,0,0x44);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xa0),0xffffffff,&local_2c8,0);
  __ext_COleClientItem_SetDrawAspect((COleClientItem *)__ext_this_00,local_290);
  __ext_COlePropertiesDialog_COlePropertiesDialog(local_278,(COleClientItem *)__ext_this_00,10,500,(CWnd *)0x0)
  ;
  __ext_COlePropertiesDialog_DoModal(local_278);
  __ext_CDialog_CDialog((CDialog *)local_278);
  __ext_CReObject_CReObject((CReObject *)&local_2c8);
  return;
}
// void __thiscall OnEditRepeat(CRichEditView * this)
// address 1800a5ec0
void self_1494(CRichEditView * p0) {
  uint64_t uVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  
                    /* 0xa5ec0  4930   */
  __ext_p_Var3 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  iVar2 = __ext_FindTextW(p0,__ext_p_Var3);
  if (iVar2 == 0) {
    uVar1 = *(uint64_t *)(__ext_p_Var3 + 0x18);
    *(uint32_t *)(p0 + 0xd0) = 1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  }
  return;
}
// void __thiscall OnEditReplace(CRichEditView * this)
// address 1800a5f20
void self_1495(CRichEditView * p0) {
                    /* 0xa5f20  4932   */
  __ext_OnEditFindReplace(p0,0);
  return;
}
// void __thiscall OnEditSelectAll(CRichEditView * this)
// address 1800a5f30
void self_1496(CRichEditView * p0) {
  uint32_t local_res8;
  uint32_t local_resc;
  
                    /* 0xa5f30  4934   */
  local_res8 = 0;
  local_resc = 0xffffffff;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)&local_res8);
  return;
}
// void __thiscall OnEditUndo(CRichEditView * this)
// address 1800a5f70
void self_1497(CRichEditView * p0) {
                    /* 0xa5f70  4936   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),199,0,0);
  *(uint32_t *)(p0 + 500) = 1;
  *(uint32_t *)(p0 + 0x1f0) = 1;
  return;
}
// void __thiscall OnEndPrinting(CRichEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800a5fc0
void param_2_1645(CRichEditView * p0, CDC * p1, CPrintInfo * p2) {
                    /* 0xa5fc0  4944   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,0,0);
  __ext_CDWordArray_SetSize((CDWordArray *)(p0 + 0xf0),0,-1);
  return;
}
// void __thiscall OnFindNext(CRichEditView * this, ushort * param_1, int param_2, int param_3, int param_4)
// address 1800a6010
void param_4_450(CRichEditView * p0, uint16_t * p1, int p2, int p3, int p4) {
  uint64_t uVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  
                    /* 0xa6010  4991   */
  __ext_p_Var3 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  __ext_CString_operator=((CString *)(__ext_p_Var3 + 0x18),p1);
  *(int *)(__ext_p_Var3 + 0x30) = p4;
  *(int *)(__ext_p_Var3 + 0x28) = p3;
  *(int *)(__ext_p_Var3 + 0x2c) = p2;
  iVar2 = __ext_FindTextW(p0,__ext_p_Var3);
  if (iVar2 == 0) {
    uVar1 = *(uint64_t *)(__ext_p_Var3 + 0x18);
    *(uint32_t *)(p0 + 0xd0) = 1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  }
  else {
    __ext_AdjustDialogPosition(p0,*(CDialog **)(__ext_p_Var3 + 8));
  }
  return;
}
// __int64 __thiscall OnFindReplaceCmd(CRichEditView * this, __uint64 param_1, __int64 param_2)
// address 1800a60c0
int64_t param_2_1646(CRichEditView * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  uint8_t *__ext_p_Var2;
  CString *__ext_this_00;
  uint64_t local_res18;
  uint64_t local_res20;
  
                    /* 0xa60c0  4993   */
  __ext_p_Var2 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  uVar1 = *(uint32_t *)(p2 + 0x18);
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x20) == 0) {
          return 0;
        }
        __ext_CString_CString((CString *)&local_res20,*(uint16_t **)(p2 + 0x28));
        __ext_CString_CString((CString *)&local_res18,*(uint16_t **)(p2 + 0x20));
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,local_res18,local_res20,*(uint32_t *)(p2 + 0x18) >> 2 & 1,
                   *(uint32_t *)(p2 + 0x18) >> 1 & 1);
        __ext_CString_CString((CString *)&local_res18);
      }
      else {
        __ext_CString_CString((CString *)&local_res20,*(uint16_t **)(p2 + 0x28));
        __ext_CString_CString((CString *)&local_res18,*(uint16_t **)(p2 + 0x20));
        uVar1 = *(uint32_t *)(p2 + 0x18);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (p0,local_res18,uVar1 & 1,uVar1 >> 2 & 1,uVar1 >> 1 & 1,local_res20);
        __ext_CString_CString((CString *)&local_res18);
      }
      __ext_this_00 = (CString *)&local_res20;
    }
    else {
      __ext_CString_CString((CString *)&local_res18,*(uint16_t **)(p2 + 0x20));
      uVar1 = *(uint32_t *)(p2 + 0x18);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p0,local_res18,uVar1 & 1,uVar1 >> 2 & 1,uVar1 >> 1 & 1);
      __ext_this_00 = (CString *)&local_res18;
    }
    __ext_CString_CString(__ext_this_00);
  }
  else {
    *(uint64_t *)(__ext_p_Var2 + 8) = 0;
  }
  return 0;
}
// void __thiscall OnFormatFont(CRichEditView * this)
// address 1800a6280
void self_1498(CRichEditView * p0) {
  uint8_t *__ext_p_Var1;
  int64_t __ext__Var2;
  uint8_t __ext_auStackY_2a8 [32];
  uint64_t local_268;
  uint64_t __ext_uStack_260;
  uint64_t local_258;
  uint64_t __ext_uStack_250;
  uint32_t local_248;
  uint32_t __ext_uStack_244;
  uint32_t __ext_uStack_240;
  uint32_t __ext_uStack_23c;
  uint64_t local_238;
  uint32_t local_230;
  CFontDialog local_228 [528];
  uint64_t local_18;
  
                    /* 0xa6280  4999   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2a8;
  __ext_GetCharFormatSelection(p0);
  __ext_p_Var1 = (uint8_t *)(p0 + 0x1b4);
  __ext_CFontDialog_CFontDialog(local_228,__ext_p_Var1,0x803,(CDC *)0x0,(CWnd *)0x0);
  __ext__Var2 = __ext_CFontDialog_DoModal(local_228);
  if (__ext__Var2 == 1) {
    __ext_CFontDialog_GetCharFormat(local_228,__ext_p_Var1);
    local_268 = *(uint64_t *)__ext_p_Var1;
    __ext_uStack_260 = *(uint64_t *)(p0 + 0x1bc);
    local_258 = *(uint64_t *)(p0 + 0x1c4);
    __ext_uStack_250 = *(uint64_t *)(p0 + 0x1cc);
    local_248 = *(uint32_t *)(p0 + 0x1d4);
    __ext_uStack_244 = *(uint32_t *)(p0 + 0x1d8);
    __ext_uStack_240 = *(uint32_t *)(p0 + 0x1dc);
    __ext_uStack_23c = *(uint32_t *)(p0 + 0x1e0);
    local_238 = *(uint64_t *)(p0 + 0x1e4);
    local_230 = *(uint32_t *)(p0 + 0x1ec);
    __ext_SetCharFormat(p0,&local_268);
  }
  __ext_CDialog_CDialog((CDialog *)local_228);
  return;
}
// void __thiscall OnInitialUpdate(CRichEditView * this)
// address 1800a6380
void self_1499(CRichEditView * p0) {
                    /* 0xa6380  5089   */
  __ext_CView_OnInitialUpdate((CView *)p0);
  *(uint32_t *)(p0 + 500) = 1;
  *(uint32_t *)(p0 + 0x1f0) = 1;
  return;
}
// void __thiscall OnInsertObject(CRichEditView * this)
// address 1800a63b0
void self_1500(CRichEditView * p0) {
  int iVar1;
  long lVar2;
  uint32_t uVar3;
  int64_t __ext__Var4;
  AFX_MODULE_STATE *__ext_pAVar5;
  COleClientItem *__ext_this_00;
  uint8_t __ext_auStack_3e8 [48];
  CWaitCursor local_3b8 [8];
  COleClientItem *local_3b0;
  uint64_t local_3a8;
  COleInsertDialog local_398 [904];
  uint64_t local_10;
  
                    /* 0xa63b0  5102   */
  local_3a8 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_3e8;
  __ext_COleInsertDialog_COleInsertDialog(local_398,2,(CWnd *)0x0);
  __ext__Var4 = __ext_COleInsertDialog_DoModal(local_398);
  if (__ext__Var4 == 1) {
    __ext_pAVar5 = AfxGetModuleState();
    __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar5 + 8));
    local_3b0 = (COleClientItem *)0x0;
    __ext_this_00 = (COleClientItem *)
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x80),0);
    *(uint32_t *)(__ext_this_00 + 0xe4) = 1;
    local_3b0 = __ext_this_00;
    iVar1 = __ext_COleInsertDialog_CreateItem(local_398,__ext_this_00);
    if (iVar1 == 0) {
      *(uint32_t *)(__ext_this_00 + 0xe4) = 0;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
    lVar2 = __ext_InsertItem(p0,(CRichEditCntrItem *)__ext_this_00);
    __ext_COleClientItem_UpdateItemType(__ext_this_00);
    *(uint32_t *)(__ext_this_00 + 0xe4) = 0;
    if (lVar2 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowOleException(lVar2);
    }
    uVar3 = __ext_COleInsertDialog_GetSelectionType(local_398);
    if (uVar3 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0xffffffff,p0,0);
    }
    __ext_CWaitCursor_CWaitCursor(local_3b8);
  }
  __ext_COleInsertDialog_COleInsertDialog(local_398);
  return;
}
// void __thiscall OnKeyDown(CRichEditView * this, uint param_1, uint param_2, uint param_3)
// address 1800a6550
void param_3_399(CRichEditView * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int16_t __ext_SVar1;
  uint8_t __ext_auStack_48 [32];
  int local_28;
  int local_24;
  tagRECT local_20;
  uint64_t local_10;
  
                    /* 0xa6550  5107   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  if ((p1 == 0x79) && (__ext_SVar1 = __ext_GetKeyState(0x10), __ext_SVar1 < 0)) {
    __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_20);
    local_28 = (local_20.right + local_20.left) / 2;
    local_24 = (local_20.top + local_20.bottom) / 2;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x7b,(uint64_t)*(void * *)(p0 + 0x40),
                 (uint64_t)(uint32_t)(local_24 << 0x10) | (uint64_t)(uint16_t)local_28);
    return;
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnParaAlign(CRichEditView * this, ushort param_1)
// address 1800a6610
void param_1_1354(CRichEditView * p0, uint16_t p1) {
                    /* 0xa6610  5272   */
  __ext_GetParaFormatSelection(p0);
  *(uint32_t *)(p0 + 0x11c) = 8;
  *(uint16_t *)(p0 + 0x130) = p1;
  __ext_SetParaFormat(p0,(uint8_t *)(p0 + 0x118));
  return;
}
// void __thiscall OnParaCenter(CRichEditView * this)
// address 1800a6660
void self_1501(CRichEditView * p0) {
                    /* 0xa6660  5273   */
  __ext_OnParaAlign(p0,3);
  return;
}
// void __thiscall OnParaLeft(CRichEditView * this)
// address 1800a6670
void self_1502(CRichEditView * p0) {
                    /* 0xa6670  5274   */
  __ext_OnParaAlign(p0,1);
  return;
}
// void __thiscall OnParaRight(CRichEditView * this)
// address 1800a6680
void self_1503(CRichEditView * p0) {
                    /* 0xa6680  5275   */
  __ext_OnParaAlign(p0,2);
  return;
}
// void __thiscall OnPrepareDC(CRichEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800a6690
void param_2_1656(CRichEditView * p0, CDC * p1, CPrintInfo * p2) {
  int iVar1;
  
                    /* 0xa6690  5283   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  if (*(uint32_t *)(p0 + 0x100) < *(uint32_t *)(p2 + 0x18)) {
    iVar1 = __ext_PaginateTo(p0,p1,p2);
    if (iVar1 == 0) {
      *(uint32_t *)(p2 + 0x14) = 0;
    }
  }
  return;
}
// void __thiscall OnPrint(CRichEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800a6700
void param_2_1657(CRichEditView * p0, CDC * p1, CPrintInfo * p2) {
  int iVar1;
  uint32_t uVar2;
  uint32_t *__ext_puVar3;
  int64_t __ext_LVar4;
  
                    /* 0xa6700  5296   */
  iVar1 = *(int *)(p2 + 0x18);
  __ext_puVar3 = __ext_CUIntArray_ElementAt((CUIntArray *)(p0 + 0xf0),(uint64_t)(iVar1 - 1));
  uVar2 = __ext_PrintPage(p0,p1,*__ext_puVar3,-1);
  __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xe,0,0);
  if ((int)__ext_LVar4 <= (int)uVar2) {
    *(short *)(*(int64_t *)(*(int64_t *)p2 + 0xc0) + 0x32) = (short)iVar1;
  }
  if (iVar1 == *(int *)(p0 + 0x100)) {
    __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xe,0,0);
    if ((int)uVar2 < (int)__ext_LVar4) {
      __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0xf0),*(int64_t *)(p0 + 0x100),uVar2);
    }
  }
  return;
}
// STUBBED: void __thiscall OnPrinterChanged(CRichEditView * this, CDC * param_1)
// address 1800a67d0
void param_1_1355(...) { }
// void __thiscall OnReplaceAll(CRichEditView * this, ushort * param_1, ushort * param_2, int param_3, int param_4)
// address 1800a6910
void param_4_451(CRichEditView * p0, uint16_t * p1, uint16_t * p2, int p3, int p4) {
  CString *__ext_this_00;
  uint64_t uVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  AFX_MODULE_STATE *__ext_pAVar4;
  
                    /* 0xa6910  5343   */
  __ext_p_Var3 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  __ext_this_00 = (CString *)(__ext_p_Var3 + 0x18);
  __ext_CString_operator=(__ext_this_00,p1);
  __ext_CString_operator=((CString *)(__ext_p_Var3 + 0x20),p2);
  *(int *)(__ext_p_Var3 + 0x28) = p3;
  *(int *)(__ext_p_Var3 + 0x30) = p4;
  *(uint32_t *)(__ext_p_Var3 + 0x2c) = 1;
  __ext_pAVar4 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar4 + 8));
  iVar2 = __ext_SameAsSelected(p0,*(uint16_t **)__ext_this_00,*(int *)(__ext_p_Var3 + 0x28),*(int *)(__ext_p_Var3 + 0x30));
  if (iVar2 == 0) {
    iVar2 = __ext_FindTextW(p0,__ext_p_Var3);
    if (iVar2 == 0) {
      uVar1 = *(uint64_t *)__ext_this_00;
      *(uint32_t *)(p0 + 0xd0) = 1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
      goto LAB_1800a6a43;
    }
  }
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43f,1,0);
  do {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc2,0,*(int64_t *)(__ext_p_Var3 + 0x20));
    iVar2 = __ext_FindTextSimple(p0,__ext_p_Var3);
  } while (iVar2 != 0);
  uVar1 = *(uint64_t *)__ext_this_00;
  *(uint32_t *)(p0 + 0xd0) = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x43f,0,0);
LAB_1800a6a43:
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)&p4);
  return;
}
// void __thiscall OnReplaceSel(CRichEditView * this, ushort * param_1, int param_2, int param_3, int param_4, ushort * param_5)
// address 1800a6a80
void param_5_77(CRichEditView * p0, uint16_t * p1, int p2, int p3, int p4, uint16_t * p5) {
  CString *__ext_this_00;
  uint64_t uVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  
                    /* 0xa6a80  5345   */
  __ext_p_Var3 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  __ext_this_00 = (CString *)(__ext_p_Var3 + 0x18);
  __ext_CString_operator=(__ext_this_00,p1);
  __ext_CString_operator=((CString *)(__ext_p_Var3 + 0x20),p5);
  *(int *)(__ext_p_Var3 + 0x30) = p4;
  *(int *)(__ext_p_Var3 + 0x28) = p3;
  *(int *)(__ext_p_Var3 + 0x2c) = p2;
  iVar2 = __ext_SameAsSelected(p0,*(uint16_t **)__ext_this_00,p3,p4);
  if (iVar2 != 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc2,0,*(int64_t *)(__ext_p_Var3 + 0x20));
  }
  iVar2 = __ext_FindTextW(p0,__ext_p_Var3);
  if (iVar2 == 0) {
    uVar1 = *(uint64_t *)__ext_this_00;
    *(uint32_t *)(p0 + 0xd0) = 1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  }
  else {
    __ext_AdjustDialogPosition(p0,*(CDialog **)(__ext_p_Var3 + 8));
  }
  return;
}
// void __thiscall OnSelChange(CRichEditView * this, tagNMHDR * param_1, __int64 * param_2)
// address 1800a6b70
void param_2_1659(CRichEditView * p0, tagNMHDR * p1, int64_t * p2) {
                    /* 0xa6b70  5371   */
  *(uint32_t *)(p0 + 500) = 1;
  *(uint32_t *)(p0 + 0x1f0) = 1;
  *p2 = 0;
  return;
}
// void __thiscall OnTextNotFound(CRichEditView * this, ushort * param_1)
// address 1800a6b90
void param_1_1356(CRichEditView * p0, uint16_t * p1) {
                    /* 0xa6b90  5477   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a6b95. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_MessageBeep(0x10);
  return;
}
// void __thiscall OnUpdateBullet(CRichEditView * this, CCmdUI * param_1)
// address 1800a6bb0
void param_1_1357(CRichEditView * p0, CCmdUI * p1) {
  uint16_t uVar1;
  
                    /* 0xa6bb0  5497   */
  __ext_GetParaFormatSelection(p0);
  if (((uint8_t)p0[0x11c] & 0x20) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = *(uint16_t *)(p0 + 0x120) & 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,uVar1);
  return;
}
// void __thiscall OnUpdateCharBold(CRichEditView * this, CCmdUI * param_1)
// address 1800a6c00
void param_1_1358(CRichEditView * p0, CCmdUI * p1) {
                    /* 0xa6c00  5498   */
  __ext_OnUpdateCharEffect(p0,p1,1,1);
  return;
}
// void __thiscall OnUpdateCharEffect(CRichEditView * this, CCmdUI * param_1, ulong param_2, ulong param_3)
// address 1800a6c20
void param_3_400(CRichEditView * p0, CCmdUI * p1, uint32_t p2, uint32_t p3) {
  uint8_t uVar1;
  
                    /* 0xa6c20  5499   */
  __ext_GetCharFormatSelection(p0);
  if ((*(uint32_t *)(p0 + 0x1b8) & p2) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = (*(uint32_t *)(p0 + 0x1bc) & p3) != 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,uVar1);
  return;
}
// void __thiscall OnUpdateCharItalic(CRichEditView * this, CCmdUI * param_1)
// address 1800a6c90
void param_1_1359(CRichEditView * p0, CCmdUI * p1) {
                    /* 0xa6c90  5500   */
  __ext_OnUpdateCharEffect(p0,p1,2,2);
  return;
}
// void __thiscall OnUpdateCharUnderline(CRichEditView * this, CCmdUI * param_1)
// address 1800a6cb0
void param_1_1360(CRichEditView * p0, CCmdUI * p1) {
                    /* 0xa6cb0  5501   */
  __ext_OnUpdateCharEffect(p0,p1,4,4);
  return;
}
// void __thiscall OnUpdateEditPasteSpecial(CRichEditView * this, CCmdUI * param_1)
// address 1800a6cd0
void param_1_1361(CRichEditView * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  int iVar2;
  
                    /* 0xa6cd0  5514  
                       0xa6cd0  5533   */
  __ext_puVar1 = *(uint64_t **)p1;
  iVar2 = __ext_CanPaste(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,iVar2);
  return;
}
// void __thiscall OnUpdateEditProperties(CRichEditView * this, CCmdUI * param_1)
// address 1800a6d10
void param_1_1362(CRichEditView * p0, CCmdUI * p1) {
  CRichEditCntrItem *__ext_pCVar1;
  
                    /* 0xa6d10  5515   */
  __ext_pCVar1 = __ext_GetSelectedItem(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,__ext_pCVar1 != (CRichEditCntrItem *)0x0);
  return;
}
// void __thiscall OnUpdateNeedFind(CRichEditView * this, CCmdUI * param_1)
// address 1800a6d50
void param_1_1363(CRichEditView * p0, CCmdUI * p1) {
  uint8_t *__ext_p_Var1;
  int64_t __ext_LVar2;
  uint64_t uVar3;
  
                    /* 0xa6d50  5535   */
  __ext_p_Var1 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xe,0,0);
  uVar3 = 0;
  if (((int)__ext_LVar2 != 0) && (*(int *)(*(int64_t *)(__ext_p_Var1 + 0x18) + -8) != 0)) {
    uVar3 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar3);
  return;
}
// void __thiscall OnUpdateNeedSel(CRichEditView * this, CCmdUI * param_1)
// address 1800a6dc0
void param_1_1364(CRichEditView * p0, CCmdUI * p1) {
  int local_res10 [2];
  int local_res18 [4];
  
                    /* 0xa6dc0  5537   */
  __ext_CRichEditCtrl_GetSel((CRichEditCtrl *)p0,local_res18,local_res10);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,local_res18[0] != local_res10[0]);
  return;
}
// void __thiscall OnUpdateNeedText(CRichEditView * this, CCmdUI * param_1)
// address 1800a6e00
void param_1_1365(CRichEditView * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  int64_t __ext_LVar2;
  
                    /* 0xa6e00  5539   */
  __ext_puVar1 = *(uint64_t **)p1;
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xe,0,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,(int)__ext_LVar2 != 0);
  return;
}
// void __thiscall OnUpdateParaAlign(CRichEditView * this, CCmdUI * param_1, ushort param_2)
// address 1800a6e50
void param_2_1660(CRichEditView * p0, CCmdUI * p1, uint16_t p2) {
  uint8_t uVar1;
  
                    /* 0xa6e50  5544   */
  __ext_GetParaFormatSelection(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(p0 + 0x98) != 0);
  if (((uint8_t)p0[0x11c] & 8) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = *(uint16_t *)(p0 + 0x130) == p2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,uVar1);
  return;
}
// void __thiscall OnUpdateParaCenter(CRichEditView * this, CCmdUI * param_1)
// address 1800a6ee0
void param_1_1366(CRichEditView * p0, CCmdUI * p1) {
                    /* 0xa6ee0  5545   */
  __ext_OnUpdateParaAlign(p0,p1,3);
  return;
}
// void __thiscall OnUpdateParaLeft(CRichEditView * this, CCmdUI * param_1)
// address 1800a6f00
void param_1_1367(CRichEditView * p0, CCmdUI * p1) {
                    /* 0xa6f00  5546   */
  __ext_OnUpdateParaAlign(p0,p1,1);
  return;
}
// void __thiscall OnUpdateParaRight(CRichEditView * this, CCmdUI * param_1)
// address 1800a6f20
void param_1_1368(CRichEditView * p0, CCmdUI * p1) {
                    /* 0xa6f20  5547   */
  __ext_OnUpdateParaAlign(p0,p1,2);
  return;
}
// STUBBED: int __thiscall PaginateTo(CRichEditView * this, CDC * param_1, CPrintInfo * param_2)
// address 1800a6f40
int param_2_1661(...) { return {}; }
// void __thiscall PreCloseFrame(CRichEditDoc * this, CFrameWnd * param_1)
// address 1800a70b0
void param_1_1369(CRichEditDoc * p0, CFrameWnd * p1) {
  uint32_t uVar1;
  CDocItem *__ext_this_00;
  uint8_t bVar2;
  uint8_t *local_res8;
  
                    /* 0xa70b0  5667   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p1);
  bVar2 = (uVar1 >> 0x1c & 1) != 0;
  if (bVar2) {
    __ext_SendMessageW(*(void * *)(p1 + 0x40),0xb,0,0);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while ((local_res8 != (uint8_t *)0x0 &&
         (__ext_this_00 = __ext_COleDocument_GetNextItemOfKind
                              ((COleDocument *)p0,&local_res8,
                               (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem)),
         __ext_this_00 != (CDocItem *)0x0))) {
    __ext_COleClientItem_Close((COleClientItem *)__ext_this_00,0);
  }
  if (bVar2) {
    __ext_SendMessageW(*(void * *)(p1 + 0x40),0xb,1,0);
  }
  return;
}
// STUBBED: int __thiscall PreCreateWindow(CRichEditView * this, tagCREATESTRUCTW * param_1)
// address 1800a71a0
int param_1_1370(...) { return {}; }
// long __thiscall PrintInsideRect(CRichEditView * this, CDC * param_1, tagRECT * param_2, long param_3, long param_4, int param_5)
// address 1800a7200
long param_5_78(CRichEditView * p0, CDC * p1, tagRECT * p2, long p3, long p4, int p5) {
  int iVar1;
  int __ext_yn;
  int __ext_xd;
  int __ext_xn;
  int64_t __ext_LVar2;
  uint8_t __ext_auStackY_a8 [32];
  uint64_t local_78;
  uint64_t local_70;
  int32_t local_68;
  int32_t __ext_LStack_64;
  int32_t __ext_LStack_60;
  int32_t __ext_LStack_5c;
  int32_t local_58;
  int32_t __ext_LStack_54;
  int32_t __ext_LStack_50;
  int32_t __ext_LStack_4c;
  long local_48;
  long local_44;
  uint64_t local_40;
  
                    /* 0xa7200  5716   */
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  iVar1 = __ext_GetDeviceCaps(*(void * *)(p1 + 8),2);
  if ((iVar1 != 5) && (*(void * *)(p1 + 0x10) != (void *)0x0)) {
    iVar1 = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x5a);
    __ext_yn = __ext_GetDeviceCaps(*(void * *)(p1 + 8),0x5a);
    __ext_xd = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x58);
    __ext_xn = __ext_GetDeviceCaps(*(void * *)(p1 + 8),0x58);
    __ext_ScaleWindowExtEx(*(void * *)(p1 + 8),__ext_xn,__ext_xd,__ext_yn,iVar1,(LPSIZE)0x0);
  }
  local_70 = *(uint64_t *)(p1 + 0x10);
  local_68 = p2->left;
  __ext_LStack_64 = p2->top;
  __ext_LStack_60 = p2->right;
  __ext_LStack_5c = p2->bottom;
  local_78 = *(uint64_t *)(p1 + 8);
  local_44 = p4;
  local_58 = local_68;
  __ext_LStack_54 = __ext_LStack_64;
  __ext_LStack_50 = __ext_LStack_60;
  __ext_LStack_4c = __ext_LStack_5c;
  local_48 = p3;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,0,0);
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,(int64_t)p5,(int64_t)&local_78);
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,0,0);
  p2->left = local_68;
  p2->top = __ext_LStack_64;
  p2->right = __ext_LStack_60;
  p2->bottom = __ext_LStack_5c;
  return (long)__ext_LVar2;
}
// long __thiscall PrintPage(CRichEditView * this, CDC * param_1, long param_2, long param_3)
// address 1800a7380
long param_3_401(CRichEditView * p0, CDC * p1, long p2, long p3) {
  int iVar1;
  int iVar2;
  int __ext_xd;
  int __ext_xn;
  int64_t __ext_LVar3;
  uint8_t __ext_auStackY_c8 [32];
  uint32_t local_98;
  uint32_t __ext_uStack_94;
  uint32_t __ext_uStack_90;
  uint32_t __ext_uStack_8c;
  uint64_t local_88;
  uint64_t local_80;
  uint32_t local_78;
  uint32_t local_74;
  int local_70;
  int local_6c;
  uint32_t local_68;
  uint32_t __ext_uStack_64;
  uint32_t __ext_uStack_60;
  uint32_t __ext_uStack_5c;
  long local_58;
  long local_54;
  uint64_t local_50;
  
                    /* 0xa7380  5717   */
  local_50 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  iVar1 = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x71);
  iVar2 = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x70);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_98,-iVar2,-iVar1);
  iVar1 = __ext_GetDeviceCaps(*(void * *)(p1 + 8),2);
  if ((iVar1 != 5) && (*(void * *)(p1 + 0x10) != (void *)0x0)) {
    iVar1 = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x5a);
    iVar2 = __ext_GetDeviceCaps(*(void * *)(p1 + 8),0x5a);
    __ext_xd = __ext_GetDeviceCaps(*(void * *)(p1 + 0x10),0x58);
    __ext_xn = __ext_GetDeviceCaps(*(void * *)(p1 + 8),0x58);
    __ext_ScaleWindowExtEx(*(void * *)(p1 + 8),__ext_xn,__ext_xd,iVar2,iVar1,(LPSIZE)0x0);
  }
  local_80 = *(uint64_t *)(p1 + 0x10);
  local_98 = 0;
  __ext_uStack_94 = 0;
  local_88 = *(uint64_t *)(p1 + 8);
  __ext_uStack_90 = (uint32_t)*(uint64_t *)(p0 + 0xe4);
  __ext_uStack_8c = (uint32_t)((uint64_t)*(uint64_t *)(p0 + 0xe4) >> 0x20);
  local_78 = *(uint32_t *)(p0 + 0xd4);
  local_74 = *(uint32_t *)(p0 + 0xd8);
  local_70 = *(int *)(p0 + 0xe4) - *(int *)(p0 + 0xdc);
  local_6c = *(int *)(p0 + 0xe8) - *(int *)(p0 + 0xe0);
  local_68 = 0;
  __ext_uStack_64 = 0;
  __ext_uStack_60 = __ext_uStack_90;
  __ext_uStack_5c = __ext_uStack_8c;
  local_58 = p2;
  local_54 = p3;
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x439,1,(int64_t)&local_88);
  return (long)__ext_LVar3;
}
// long __thiscall QueryAcceptData(CRichEditView * this, IDataObject * param_1, ushort * param_2, ulong param_3, int param_4, void * param_5)
// address 1800a7550
long param_5_79(CRichEditView * p0, IDataObject * p1, uint16_t * p2, uint32_t p3, int p4, void * p5) {
  int iVar1;
  long lVar2;
  IDataObject *local_30;
  uint64_t local_28;
  uint32_t local_20;
  uint32_t local_1c;
  
                    /* 0xa7550  5765   */
  lVar2 = 0;
  if ((p4 == 0) || (iVar1 = __ext_IsRichEditFormat(*p2), iVar1 != 0)) {
    return 0;
  }
  local_28 = 0;
  local_30 = (IDataObject *)0x0;
  local_1c = 1;
  local_20 = 0;
  __ext_COleDataObject_Release((COleDataObject *)&local_30);
  local_1c = 0;
  local_30 = p1;
  if ((*p2 == 0) && (*(int *)(p0 + 0xcc) == 0)) {
    iVar1 = __ext_COleDataObject_IsDataAvailable
                      ((COleDataObject *)&local_30,(uint16_t)__ext_DAT_18014c8e4,(tagFORMATETC *)0x0);
    if (iVar1 != 0) goto LAB_1800a7633;
    iVar1 = __ext_COleDataObject_IsDataAvailable
                      ((COleDataObject *)&local_30,(uint16_t)__ext_DAT_18014c8e0,(tagFORMATETC *)0x0);
    if (iVar1 != 0) {
      *p2 = (uint16_t)__ext_DAT_18014c8e0;
      goto LAB_1800a7633;
    }
    iVar1 = __ext_COleDataObject_IsDataAvailable((COleDataObject *)&local_30,1,(tagFORMATETC *)0x0);
    if (iVar1 != 0) {
      *p2 = 1;
      goto LAB_1800a7633;
    }
  }
  __ext_DoPaste(p0,(COleDataObject *)&local_30,*p2,p5);
  lVar2 = 1;
LAB_1800a7633:
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_30);
  return lVar2;
}
// long __thiscall QueryAcceptData(XRichEditOleCallback * this, IDataObject * param_1, ushort * param_2, ulong param_3, int param_4, void * param_5)
// address 1800a7670
long param_5_80(XRichEditOleCallback * p0, IDataObject * p1, uint16_t * p2, uint32_t p3, int p4, void * p5) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa7670  5766   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0 + -0x1f8,p1,p2,p3,p4,p5);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall QueryInsertObject(XRichEditOleCallback * this, _GUID * param_1, IStorage * param_2, long param_3)
// address 1800a7710
long param_3_402(XRichEditOleCallback * p0, uint8_t * p1, IStorage * p2, long p3) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa7710  5782   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  *(uint32_t *)(*(int64_t *)(p0 + -0x178) + 0x1b4) = 1;
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall QueryInterface(XRichEditOleCallback * this, _GUID * param_1, void * * param_2)
// address 1800a7760
long param_2_1663(XRichEditOleCallback * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x1f8),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XRichEditOleCallback * this)
// address 1800a7780
uint32_t self_1504(XRichEditOleCallback * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x1f8));
  return uVar1;
}
// int __thiscall SameAsSelected(CRichEditView * this, ushort * param_1, int param_2, int param_3)
// address 1800a77a0
int param_3_403(CRichEditView * p0, uint16_t * p1, int p2, int p3) {
  int iVar1;
  int64_t lVar2;
  int local_res10;
  uint32_t __ext_uStackX_14;
  int local_28 [4];
  
                    /* 0xa77a0  6061   */
  if (p1 != (uint16_t *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (p1[lVar2] != 0);
    __ext_CRichEditCtrl_GetSel((CRichEditCtrl *)p0,local_28,&local_res10);
    if (lVar2 == local_res10 - local_28[0]) {
      __ext_CRichEditCtrl_GetSelText((CRichEditCtrl *)p0);
      if (p2 == 0) {
        iVar1 = __ext_lstrcmpiW((uint16_t *)p1,(uint16_t *)CONCAT44(__ext_uStackX_14,local_res10));
      }
      else {
        iVar1 = __ext_lstrcmpW((uint16_t *)p1,(uint16_t *)CONCAT44(__ext_uStackX_14,local_res10));
      }
      __ext_CString_CString((CString *)&local_res10);
      return (uint32_t)(iVar1 == 0);
    }
  }
  return 0;
}
// void __thiscall Serialize(CRichEditDoc * this, CArchive * param_1)
// address 1800a7860
void param_1_1371(CRichEditDoc * p0, CArchive * p1) {
  int64_t lVar1;
  
                    /* 0xa7860  6177   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,p1);
  }
  return;
}
// void __thiscall Serialize(CRichEditView * this, CArchive * param_1)
// address 1800a78b0
void param_1_1372(CRichEditView * p0, CArchive * p1) {
                    /* 0xa78b0  6178   */
  __ext_Stream(p0,p1,0);
  return;
}
// void __thiscall SetCharFormat(CRichEditView * this, _charformat param_1)
// address 1800a78c0
void param_2_1664(CRichEditView * p0, uint32_t * p1) {
  void * hWnd;
  AFX_MODULE_STATE *__ext_pAVar1;
  CWaitCursor local_18 [16];
  
                    /* 0xa78c0  6259   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar1 + 8));
  hWnd = *(void * *)(p0 + 0x40);
  *p1 = 0x3c;
  __ext_SendMessageW(hWnd,0x444,1,(int64_t)p1);
  *(uint32_t *)(p0 + 0x1f0) = 1;
  __ext_CWaitCursor_CWaitCursor(local_18);
  return;
}
// void __thiscall SetDrawAspect(CRichEditCntrItem * this, tagDVASPECT param_1)
// address 1800a7930
void param_1_1373(CRichEditCntrItem * p0, tagDVASPECT p1) {
  int64_t lVar1;
  
                    /* 0xa7930  6332   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar1 + 0xa0),0xffffffff,p1);
  __ext_COleClientItem_SetDrawAspect((COleClientItem *)p0,p1);
  return;
}
// ulong __thiscall SetEventMask(CRichEditCtrl * this, ulong param_1)
// address 1800a7990
uint32_t param_1_1374(CRichEditCtrl * p0, uint32_t p1) {
  int64_t __ext_LVar1;
  
                    /* 0xa7990  6336   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a799f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x445,0,(uint64_t)p1);
  return (uint32_t)__ext_LVar1;
}
// void __thiscall SetMargins(CRichEditView * this, CRect * param_1)
// address 1800a79c0
void param_1_1375(CRichEditView * p0, CRect * p1) {
  uint64_t uVar1;
  
                    /* 0xa79c0  6410   */
  uVar1 = *(uint64_t *)(p1 + 8);
  *(uint64_t *)(p0 + 0xd4) = *(uint64_t *)p1;
  *(uint64_t *)(p0 + 0xdc) = uVar1;
  return;
}
// void __thiscall SetModifiedFlag(CRichEditDoc * this, int param_1)
// address 1800a79e0
void param_1_1376(CRichEditDoc * p0, int p1) {
  int64_t lVar1;
  
                    /* 0xa79e0  6422   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7a0d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0xb9,(int64_t)p1,0);
  return;
}
// void __thiscall SetModify(CRichEditCtrl * this, int param_1)
// address 1800a7a20
void param_1_1377(CRichEditCtrl * p0, int p1) {
                    /* 0xa7a20  6423   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7a2f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb9,(int64_t)p1,0);
  return;
}
// int __thiscall SetOLECallback(CRichEditCtrl * this, IRichEditOleCallback * param_1)
// address 1800a7a50
int param_1_1378(CRichEditCtrl * p0, IRichEditOleCallback * p1) {
  int64_t __ext_LVar1;
  
                    /* 0xa7a50  6441   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7a5f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x446,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// void __thiscall SetOptions(CRichEditCtrl * this, ushort param_1, ulong param_2)
// address 1800a7a80
void param_2_1665(CRichEditCtrl * p0, uint16_t p1, uint32_t p2) {
                    /* 0xa7a80  6445   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7a90. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44d,(uint64_t)p1,(uint64_t)p2);
  return;
}
// void __thiscall SetPaperSize(CRichEditView * this, CSize param_1)
// address 1800a7ab0
void param_2_1666(CRichEditView * p0, uint64_t p1) {
                    /* 0xa7ab0  6458   */
  *(uint64_t *)(p0 + 0xe4) = p1;
  return;
}
// int __thiscall SetParaFormat(CRichEditView * this, _paraformat * param_1)
// address 1800a7ac0
int param_1_1379(CRichEditView * p0, uint8_t * p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  int64_t __ext_LVar2;
  CWaitCursor local_res8 [8];
  
                    /* 0xa7ac0  6460   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar1 + 8));
  *(uint32_t *)p1 = 0x9c;
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x447,0,(int64_t)p1);
  *(uint32_t *)(p0 + 500) = 1;
  __ext_CWaitCursor_CWaitCursor(local_res8);
  return (int)__ext_LVar2;
}
// void __thiscall SetPathName(CRichEditDoc * this, ushort * param_1, int param_2)
// address 1800a7b30
void param_2_1667(CRichEditDoc * p0, uint16_t * p1, int p2) {
  int iVar1;
  uint32_t uVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t __ext_auStack_448 [32];
  uint16_t __ext_auStack_428 [264];
  uint16_t __ext_auStack_218 [256];
  uint64_t __ext_uStack_18;
  
  __ext_uStack_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_448;
  iVar1 = __ext_lstrlenW((uint16_t *)p1);
  if (0x103 < iVar1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(3,-1,(uint16_t *)0x0);
  }
  __ext_AfxFullPath(__ext_auStack_428,p1);
  __ext_CString_operator=((CString *)(p0 + 0x48),__ext_auStack_428);
  *(uint32_t *)(p0 + 0x98) = 0;
  uVar2 = __ext_AfxGetFileTitle(__ext_auStack_428,__ext_auStack_218,0x100);
  if (uVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_auStack_218);
  }
  if (p2 != 0) {
    __ext_pAVar3 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar3 + 8),*(uint64_t *)(p0 + 0x48))
    ;
  }
  return;
}
// void __thiscall SetSel(CRichEditCtrl * this, _charrange * param_1)
// address 1800a7b40
void param_1_1380(CRichEditCtrl * p0, uint8_t * p1) {
                    /* 0xa7b40  6530   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7b4f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)p1);
  return;
}
// int __thiscall SetTargetDevice(CRichEditCtrl * this, CDC * param_1, long param_2)
// address 1800a7b70
int param_2_1668(CRichEditCtrl * p0, CDC * p1, long p2) {
  int64_t __ext_LVar1;
  
                    /* 0xa7b70  6565   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7b80. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x448,*(uint64_t *)(p1 + 8),(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall SetTargetDevice(CRichEditCtrl * this, HDC__ * param_1, long param_2)
// address 1800a7ba0
int param_2_1669(CRichEditCtrl * p0, uint8_t * p1, long p2) {
  int64_t __ext_LVar1;
  
                    /* 0xa7ba0  6566   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7baf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x448,(uint64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// void __thiscall SetTitle(CRichEditDoc * this, ushort * param_1)
// address 1800a7bd0
void param_1_1381(CRichEditDoc * p0, uint16_t * p1) {
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  int64_t lVar3;
  int64_t lVar4;
  char *__ext_pcVar5;
  AFX_MODULE_STATE *__ext_pAVar6;
  char *__ext_pcVar7;
  uint64_t uVar8;
  uint8_t *__ext_puVar9;
  uint8_t *__ext_puVar10;
  int64_t lVar11;
  int iVar12;
  uint64_t __ext_uStack_50;
  uint8_t __ext_auStack_48 [32];
  uint64_t local_28 [2];
  
                    /* 0xa7bd0  6589   */
  local_28[0] = __ext___security_cookie ^ (uint64_t)local_28;
  __ext_uStack_50 = 0x1800a7c04;
  __ext_CDocument_SetTitle((CDocument *)p0,p1);
  __ext_uStack_50 = 0x1800a7c17;
  lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_puVar9 = __ext_auStack_48;
  lVar11 = -1;
  __ext_pcVar7 = (char *)0x0;
  if (p1 == (uint16_t *)0x0) {
    __ext_pcVar5 = (char *)0x0;
  }
  else {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (p1[lVar4] != 0);
    iVar12 = (int)lVar4 * 2 + 2;
    uVar8 = (int64_t)iVar12 + 0xf;
    if (uVar8 <= (uint64_t)(int64_t)iVar12) {
      uVar8 = 0xffffffffffffff0;
    }
    __ext_uStack_50 = 0x1800a7c62;
    lVar4 = -(uVar8 & 0xfffffffffffffff0);
    *(uint64_t *)(__ext_auStack_48 + lVar4 + -8) = 0x1800a7c75;
    __ext_pcVar5 = __ext_AtlW2AHelper((char *)((int64_t)local_28 + lVar4),p1,iVar12,0);
    __ext_puVar9 = __ext_auStack_48 + lVar4;
  }
  *(uint64_t *)(__ext_puVar9 + -8) = 0x1800a7c7d;
  __ext_pAVar6 = AfxGetModuleState();
  __ext_puVar1 = *(uint16_t **)(__ext_pAVar6 + 0x20);
  __ext_puVar10 = __ext_puVar9;
  if (__ext_puVar1 != (uint16_t *)0x0) {
    do {
      lVar11 = lVar11 + 1;
    } while (__ext_puVar1[lVar11] != 0);
    iVar12 = (int)lVar11 * 2 + 2;
    uVar8 = (int64_t)iVar12 + 0xf;
    if (uVar8 <= (uint64_t)(int64_t)iVar12) {
      uVar8 = 0xffffffffffffff0;
    }
    *(uint64_t *)(__ext_puVar9 + -8) = 0x1800a7cb2;
    lVar11 = -(uVar8 & 0xfffffffffffffff0);
    __ext_puVar10 = __ext_puVar9 + lVar11;
    *(uint64_t *)(__ext_puVar9 + lVar11 + -8) = 0x1800a7cc2;
    __ext_pcVar7 = __ext_AtlW2AHelper(__ext_puVar9 + lVar11 + 0x20,__ext_puVar1,iVar12,0);
  }
  uVar2 = *(uint64_t *)(lVar3 + 0xa0);
  *(uint64_t *)(__ext_puVar10 + -8) = 0x1800a7cdf;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,__ext_pcVar7,__ext_pcVar5);
  *(uint64_t *)(__ext_puVar10 + -8) = 0x1800a7ceb;
  return;
}
// long __thiscall ShowContainerUI(CRichEditCntrItem * this, int param_1)
// address 1800a7d10
long param_1_1382(CRichEditCntrItem * p0, int p1) {
  int iVar1;
  long lVar2;
  
                    /* 0xa7d10  6621   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    lVar2 = -0x7fffbfff;
  }
  else {
    if (p1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    lVar2 = 0;
  }
  return lVar2;
}
// long __thiscall ShowContainerUI(CRichEditView * this, int param_1)
// address 1800a7da0
long param_1_1383(CRichEditView * p0, int p1) {
  long lVar1;
  CRichEditCntrItem *__ext_this_00;
  
                    /* 0xa7da0  6622   */
  __ext_this_00 = __ext_GetSelectedItem(p0);
  if (__ext_this_00 == (CRichEditCntrItem *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (p1 != 0) {
      *(CRichEditView **)(__ext_this_00 + 0x98) = p0;
    }
    lVar1 = __ext_CRichEditCntrItem_ShowContainerUI(__ext_this_00,p1);
    if ((lVar1 < 0) || (p1 == 0)) {
      *(uint64_t *)(__ext_this_00 + 0x98) = 0;
    }
  }
  return lVar1;
}
// long __thiscall ShowContainerUI(XRichEditOleCallback * this, int param_1)
// address 1800a7e10
long param_1_1384(XRichEditOleCallback * p0, int p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xa7e10  6623   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  lVar1 = __ext_CRichEditView_ShowContainerUI((CRichEditView *)(p0 + -0x1f8),p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// void __thiscall Stream(CRichEditView * this, CArchive * param_1, int param_2)
// address 1800a7e60
void param_2_1670(CRichEditView * p0, CArchive * p1, int p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  CArchive *local_38;
  int local_30;
  CArchive **local_28;
  uint32_t local_20;
  code_t *local_1c;
  
                    /* 0xa7e60  6656   */
  local_20 = 0;
  local_1c = __ext_EditStreamCallBack;
  local_28 = &local_38;
  local_30 = 0;
  uVar2 = (*(int *)(*(int64_t *)(p0 + 0x80) + 0x1b0) != 0) + 1;
  uVar1 = uVar2 | 0x8000;
  if (p2 == 0) {
    uVar1 = uVar2;
  }
  local_38 = p1;
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44a,(uint64_t)uVar1,(int64_t)&local_28);
  }
  else {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x449,(uint64_t)uVar1,(int64_t)&local_28);
    __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  }
  if (local_30 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(local_30,-1,(uint16_t *)0x0);
  }
  return;
}
// long __thiscall StreamIn(CRichEditCtrl * this, int param_1, _editstream * param_2)
// address 1800a7f30
long param_2_1671(CRichEditCtrl * p0, int p1, uint8_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xa7f30  6657   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7f3f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x449,(int64_t)p1,(int64_t)p2);
  return (long)__ext_LVar1;
}
// long __thiscall StreamOut(CRichEditCtrl * this, int param_1, _editstream * param_2)
// address 1800a7f60
long param_2_1672(CRichEditCtrl * p0, int p1, uint8_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xa7f60  6658   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a7f6f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x44a,(int64_t)p1,(int64_t)p2);
  return (long)__ext_LVar1;
}
// void __thiscall SyncToRichEditObject(CRichEditCntrItem * this, _reobject * param_1)
// address 1800a7f90
void param_1_1385(CRichEditCntrItem * p0, uint8_t * p1) {
                    /* 0xa7f90  6666   */
  __ext_COleClientItem_SetDrawAspect((COleClientItem *)p0,*(tagDVASPECT *)(p1 + 0x38));
  return;
}
// void __thiscall TextNotFound(CRichEditView * this, ushort * param_1)
// address 1800a7fa0
void param_1_1386(CRichEditView * p0, uint16_t * p1) {
                    /* 0xa7fa0  6674   */
  *(uint32_t *)(p0 + 0xd0) = 1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x238))();
  return;
}
// void __thiscall UpdateObjectCache(CRichEditDoc * this)
// address 1800a7fd0
void self_1505(CRichEditDoc * p0) {
  int iVar1;
  int iVar2;
  int64_t lVar3;
  CRichEditCntrItem *__ext_this_00;
  int iVar4;
  uint8_t __ext_auStack_b8 [48];
  uint64_t local_88;
  uint32_t local_78;
  uint8_t local_74 [20];
  IOleObject *local_60;
  uint64_t local_28;
  
                    /* 0xa7fd0  6779   */
  local_88 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar3 != 0) {
    __ext_MarkItemsClear(p0);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        local_78 = 0x48;
        __ext_memset(local_74,0,0x44);
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(uint64_t *)(lVar3 + 0xa0),iVar4,&local_78,7);
        if (iVar2 == 0) {
          __ext_this_00 = __ext_LookupItem(p0,local_60);
          if (__ext_this_00 == (CRichEditCntrItem *)0x0) {
            __ext_this_00 = (CRichEditCntrItem *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
            __ext_COleClientItem_UpdateItemType((COleClientItem *)__ext_this_00);
          }
          *(uint32_t *)(__ext_this_00 + 0xe0) = 1;
        }
        __ext_CReObject_CReObject((CReObject *)&local_78);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    __ext_DeleteUnmarkedItems(p0);
  }
  *(uint32_t *)(p0 + 0x1b4) = 0;
  return;
}
// void __thiscall WrapChanged(CRichEditView * this)
// address 1800a8130
void self_1506(CRichEditView * p0) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint64_t __ext_wParam;
  int64_t __ext_lParam;
  CWaitCursor local_res8 [8];
  
                    /* 0xa8130  6819   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
  iVar1 = *(int *)(p0 + 0x98);
  if (iVar1 == 0) {
    __ext_lParam = 1;
LAB_1800a8164:
    __ext_wParam = 0;
  }
  else {
    if (iVar1 == 1) {
      __ext_lParam = 0;
      goto LAB_1800a8164;
    }
    if (iVar1 != 2) goto LAB_1800a81e5;
    __ext_pAVar2 = AfxGetModuleState();
    __ext_CWinApp_CreatePrinterDC(*(CWinApp **)(__ext_pAVar2 + 8),(CDC *)(p0 + 0xa8));
    __ext_wParam = *(uint64_t *)(p0 + 0xb0);
    if (__ext_wParam == 0) {
      __ext_CDC_CreateDCW((CDC *)(p0 + 0xa8),(uint16_t *)L"DISPLAY",(uint16_t *)0x0,(uint16_t *)0x0,
                     (void *)0x0);
      __ext_wParam = *(uint64_t *)(p0 + 0xb0);
    }
    __ext_lParam = (int64_t)((*(int *)(p0 + 0xe4) - *(int *)(p0 + 0xdc)) - *(int *)(p0 + 0xd4));
  }
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x448,__ext_wParam,__ext_lParam);
LAB_1800a81e5:
  __ext_CWaitCursor_CWaitCursor(local_res8);
  return;
}
// void __thiscall WriteHuge(CFile * this, void * param_1, ulong param_2)
// address 1800a8210
void param_2_1675(CFile * p0, void * p1, uint32_t p2) {
                    /* 0xa8210  6833   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// undefined __thiscall CTypeLibCacheMap(CTypeLibCacheMap * this)
// address 1800a8230
CTypeLibCacheMap * self_1507(CTypeLibCacheMap * p0) {
                    /* 0xa8230  654   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x30) = 10;
  return p0;
}
// void __thiscall ~CTypeLibCacheMap(CTypeLibCacheMap * this)
// address 1800a8270
void self_1508(CTypeLibCacheMap * p0) {
                    /* 0xa8270  1058   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CTypeLibCacheMap * this, uint param_1)
// address 1800a8290
void * param_1_1387(CTypeLibCacheMap * p0, uint32_t p1) {
  ~CTypeLibCacheMap(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// STUBBED: CTypeLibCache * __cdecl AfxGetTypeLibCache(_GUID * param_1)
// address 1800a82d0
CTypeLibCache * param_1_1388(...) { return {}; }
// void __thiscall Cache(CTypeLibCache * this, ulong param_1, ITypeLib * param_2)
// address 1800a8420
void param_2_1677(CTypeLibCache * p0, uint32_t p1, ITypeLib * p2) {
  uint64_t uVar1;
  
                    /* 0xa8420  1710   */
  if (p2 != (ITypeLib *)0x0) {
    *(uint32_t *)(p0 + 8) = p1;
    uVar1 = __ext__DAT_180105b88;
    *(uint64_t *)(p0 + 0x18) = __ext__GUID_NULL;
    *(uint64_t *)(p0 + 0x20) = uVar1;
    __ext__AfxRelease((IUnknown **)(p0 + 0x28));
    __ext__AfxRelease((IUnknown **)(p0 + 0x10));
    *(ITypeLib **)(p0 + 0x10) = p2;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
  }
  return;
}
// STUBBED: void __thiscall CacheTypeInfo(CTypeLibCache * this, ulong param_1, _GUID * param_2, ITypeInfo * param_3)
// address 1800a8480
void param_3_404(...) { }
// void __thiscall EnableTypeLib(CCmdTarget * this)
// address 1800a84e0
void self_1509(CCmdTarget * p0) {
  int64_t lVar1;
  
                    /* 0xa84e0  2659   */
  __ext_AfxLockGlobals(0xd);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x30) == 0) {
      *(uint32_t *)(lVar1 + 8) = 0xffffffff;
    }
    __ext_LOCK();
    *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + 1;
    __ext_UNLOCK();
  }
  __ext_AfxUnlockGlobals(0xd);
  return;
}
// long __thiscall GetTypeInfoOfGuid(CCmdTarget * this, ulong param_1, _GUID * param_2, ITypeInfo * * param_3)
// address 1800a8530
long param_3_405(CCmdTarget * p0, uint32_t p1, uint8_t * p2, ITypeInfo ** p3) {
  int iVar1;
  long lVar2;
  CTypeLibCache *__ext_this_00;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t __ext_auStack_2a8 [32];
  ITypeLib *local_288;
  uint64_t local_280;
  int64_t local_278;
  uint64_t local_270;
  uint16_t local_268 [264];
  uint64_t local_58;
  
                    /* 0xa8530  4081   */
  local_270 = 0xfffffffffffffffe;
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2a8;
  __ext_AfxLockGlobals(0xd);
  lVar2 = -0x7ffd63b6;
  __ext_this_00 = (CTypeLibCache *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (__ext_this_00 != (CTypeLibCache *)0x0) {
    local_288 = (ITypeLib *)0x0;
    iVar1 = __ext_CTypeLibCache_LookupTypeInfo(__ext_this_00,p1,p2,p3);
    if (iVar1 == 0) {
      iVar1 = __ext_CTypeLibCache_Lookup(__ext_this_00,p1,&local_288);
      if (iVar1 == 0) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,&local_288);
        if (iVar1 < 0) {
          __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
                    ((AFX_MAINTAIN_STATE2 *)&local_280,*(AFX_MODULE_STATE **)(p0 + 0x38));
          __ext_pAVar3 = AfxGetModuleState();
          __ext_GetModuleFileNameW(*(void * *)(__ext_pAVar3 + 0x10),local_268,0x104);
          iVar1 = __ext_Ordinal_161(local_268,&local_288);
          if (iVar1 < 0) {
            local_288 = (ITypeLib *)0x0;
          }
          *(uint64_t *)(local_278 + 8) = local_280;
        }
        __ext_CTypeLibCache_Cache(__ext_this_00,p1,local_288);
      }
      if (local_288 != (ITypeLib *)0x0) {
        lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_288,p2,p3);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        __ext_CTypeLibCache_CacheTypeInfo(__ext_this_00,p1,p2,*p3);
      }
    }
    else {
      lVar2 = 0;
    }
  }
  __ext_AfxUnlockGlobals(0xd);
  return lVar2;
}
// void __thiscall Lock(CTypeLibCache * this)
// address 1800a86f0
void self_1510(CTypeLibCache * p0) {
                    /* 0xa86f0  4483   */
  if (*(int *)(p0 + 0x30) == 0) {
    *(uint32_t *)(p0 + 8) = 0xffffffff;
  }
  __ext_LOCK();
  *(int *)(p0 + 0x30) = *(int *)(p0 + 0x30) + 1;
  __ext_UNLOCK();
  return;
}
// int __thiscall Lookup(CTypeLibCache * this, ulong param_1, ITypeLib * * param_2)
// address 1800a8710
int param_2_1679(CTypeLibCache * p0, uint32_t p1, ITypeLib ** p2) {
  int iVar1;
  
                    /* 0xa8710  4508   */
  if ((*(int *)(p0 + 8) == -1) || (*(uint32_t *)(p0 + 8) != p1)) {
    *p2 = (ITypeLib *)0x0;
    iVar1 = 0;
  }
  else {
    *p2 = *(ITypeLib **)(p0 + 0x10);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    iVar1 = 1;
  }
  return iVar1;
}
// STUBBED: int __thiscall LookupTypeInfo(CTypeLibCache * this, ulong param_1, _GUID * param_2, ITypeInfo * * param_3)
// address 1800a8750
int param_3_406(...) { return {}; }
// void __thiscall ~CMonikerFile(CMonikerFile * this)
// address 1800a87b0
void self_1511(CMonikerFile * p0) {
                    /* 0xa87b0  931   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Close(p0);
  __ext_CIP_CIP
            ((uint8_t *)(p0 + 0x30));
  __ext_COleStreamFile_COleStreamFile((COleStreamFile *)p0);
  return;
}
// void __thiscall ~_AfxBindHost(_AfxBindHost * this)
// address 1800a87f0
void self_1512(uint8_t * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// _CIP<struct_IBindCtx,&struct__GUID_const_IID_IBindCtx> * __thiscall operator=(_CIP<IBindCtx,&struct__GUID_const_IID_IBindCtx> * this, IBindCtx * param_1)
// address 1800a8804
uint8_t * param_1_1389(uint8_t * p0, IBindCtx * p1) {
  IBindCtx *__ext_pIVar1;
  
  __ext_pIVar1 = *(IBindCtx **)p0;
  if (__ext_pIVar1 != p1) {
    *(IBindCtx **)p0 = p1;
    __ext_CIP_AddRef
              ((uint8_t *)p0);
    if (__ext_pIVar1 != (IBindCtx *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
    }
  }
  return (uint8_t *)p0;
}
// STUBBED: int __thiscall Attach(CMonikerFile * this, IMoniker * param_1, IBindHost * param_2, IBindStatusCallback * param_3, IBindCtx * param_4, CFileException * param_5)
// address 1800a8850
int param_5_81(...) { return {}; }
// STUBBED: int __thiscall Attach(CMonikerFile * this, ushort * param_1, IBindHost * param_2, IBindStatusCallback * param_3, IBindCtx * param_4, CFileException * param_5)
// address 1800a8990
int param_5_82(...) { return {}; }
// void __thiscall Close(CMonikerFile * this)
// address 1800a8b30
void self_1513(CMonikerFile * p0) {
  COleObjectFactory *__ext_pCVar1;
  uint8_t *__ext_this_00;
  
                    /* 0xa8b30  1990   */
  __ext_this_00 = (uint8_t *)(p0 + 0x30);
  __ext_pCVar1 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                     ((uint8_t *)__ext_this_00);
  if (__ext_pCVar1 != (COleObjectFactory *)0x0) {
    __ext_CIP_Release(__ext_this_00);
  }
  __ext_COleStreamFile_Close((COleStreamFile *)p0);
  return;
}
// IBindHost * __cdecl CreateBindHost(void)
// address 1800a8b60
IBindHost * CMonikerFile_CreateBindHost(void) {
  uint8_t *self;
  IBindHost *__ext_pIVar1;
  
                    /* 0xa8b60  2142   */
  self = __ext_operator_new(0x10);
  __ext_pIVar1 = (IBindHost *)0x0;
  if (self != (uint8_t *)0x0) {
    __ext_pIVar1 = (IBindHost *)__ext_AfxBindHost_AfxBindHost(self);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
  return __ext_pIVar1;
}
// long __thiscall CreateMoniker(_AfxBindHost * this, ushort * param_1, IBindCtx * param_2, IMoniker * * param_3, ulong param_4)
// address 1800a8bb0
long param_4_452(uint8_t * p0, uint16_t * p1, IBindCtx * p2, IMoniker ** p3, uint32_t p4) {
  int32_t __ext_HVar1;
  
  if ((p1 == (uint16_t *)0x0) || (p3 == (IMoniker **)0x0)) {
    __ext_HVar1 = -0x7fffbffd;
  }
  else if (*p1 == 0) {
    __ext_HVar1 = -0x7ff8ffa9;
  }
  else {
    *p3 = (IMoniker *)0x0;
    __ext_HVar1 = __ext_CreateURLMoniker((LPMONIKER)0x0,(uint16_t *)p1,p3);
    if ((-1 < __ext_HVar1) && (*p3 == (IMoniker *)0x0)) {
      __ext_HVar1 = -0x7fffbffb;
    }
  }
  return __ext_HVar1;
}
// void __thiscall Detach(_CIP<IStream,&struct__GUID_const_IID_IStream> * this)
// address 1800a8c14
void self_1514(uint8_t * p0) {
  *(uint64_t *)p0 = 0;
  return;
}
// int __thiscall Detach(CMonikerFile * this, CFileException * param_1)
// address 1800a8c20
int param_1_1390(CMonikerFile * p0, CFileException * p1) {
                    /* 0xa8c20  2467   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return 1;
}
// void __thiscall Flush(CMonikerFile * this)
// address 1800a8cb0
void self_1515(CMonikerFile * p0) {
  CDataBoundProperty *__ext_pCVar1;
  
                    /* 0xa8cb0  2832   */
  __ext_pCVar1 = __ext_CDataBoundProperty_GetNext((CDataBoundProperty *)p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)__ext_pCVar1 + 0x40))(__ext_pCVar1,0);
  return;
}
// STUBBED: long __thiscall MonikerBindToStorage(_AfxBindHost * this, IMoniker * param_1, IBindCtx * param_2, IBindStatusCallback * param_3, _GUID * param_4, void * * param_5)
// address 1800a8ce0
long param_5_83(...) { return {}; }
// int __thiscall Open(CMonikerFile * this, IMoniker * param_1, IBindHost * param_2, IBindStatusCallback * param_3, IBindCtx * param_4, CFileException * param_5)
// address 1800a8e10
int param_5_84(CMonikerFile * p0, IMoniker * p1, IBindHost * p2, IBindStatusCallback * p3, IBindCtx * p4, CFileException * p5) {
  int iVar1;
  
                    /* 0xa8e10  5604   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_Attach(p0,p1,p2,p3,p4,p5);
  return iVar1;
}
// int __thiscall Open(CMonikerFile * this, ushort * param_1, IBindHost * param_2, IBindStatusCallback * param_3, IBindCtx * param_4, CFileException * param_5)
// address 1800a8e70
int param_5_85(CMonikerFile * p0, uint16_t * p1, IBindHost * p2, IBindStatusCallback * p3, IBindCtx * p4, CFileException * p5) {
  int iVar1;
  
                    /* 0xa8e70  5605   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_Attach(p0,p1,p2,p3,p4,p5);
  return iVar1;
}
// int __thiscall Open(CMonikerFile * this, IMoniker * param_1, CFileException * param_2)
// address 1800a8ed0
int param_2_1684(CMonikerFile * p0, IMoniker * p1, CFileException * p2) {
  long lVar1;
  int iVar2;
  IBindHost *__ext_pIVar3;
  uint32_t __ext_extraout_var;
  COleObjectFactory *__ext_pCVar4;
  COleObjectFactory *__ext_pCVar5;
  CFileException *__ext_pCVar6;
  uint8_t local_res8 [8];
  uint8_t local_res20 [8];
  
  __ext_pCVar6 = p2;
                    /* 0xa8ed0  5606   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar2 = (int)__ext_pCVar6;
  __ext_pIVar3 = __ext_CreateBindHost();
  __ext_CIP_CIP
            (local_res20,(IBindCtx *)__ext_pIVar3,iVar2);
  lVar1 = __ext_COleControl_XFontNotification_OnRequestEdit((XFontNotification *)p0,(long)p2);
  __ext_CIP_CIP
            (local_res8,(IBindCtx *)CONCAT44(__ext_extraout_var,lVar1),iVar2);
  __ext_pCVar4 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                     ((uint8_t *)local_res8);
  __ext_pCVar5 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                     ((uint8_t *)local_res20);
  iVar2 = __ext_Attach(p0,p1,(IBindHost *)__ext_pCVar5,(IBindStatusCallback *)0x0,(IBindCtx *)__ext_pCVar4,
                 p2);
  __ext_CIP_CIP
            ((uint8_t *)local_res8);
  __ext_CIP_CIP
            ((uint8_t *)local_res20);
  return iVar2;
}
// int __thiscall Open(CMonikerFile * this, ushort * param_1, CFileException * param_2)
// address 1800a8fb0
int param_2_1687(CMonikerFile * p0, uint16_t * p1, CFileException * p2) {
  long lVar1;
  int iVar2;
  IBindHost *__ext_pIVar3;
  uint32_t __ext_extraout_var;
  COleObjectFactory *__ext_pCVar4;
  COleObjectFactory *__ext_pCVar5;
  CFileException *__ext_pCVar6;
  uint8_t local_res8 [8];
  uint8_t local_res20 [8];
  
  __ext_pCVar6 = p2;
                    /* 0xa8fb0  5607   */
  __ext_pIVar3 = __ext_CreateBindHost();
  iVar2 = (int)__ext_pCVar6;
  __ext_CIP_CIP
            (local_res20,(IBindCtx *)__ext_pIVar3,iVar2);
  lVar1 = __ext_COleControl_XFontNotification_OnRequestEdit((XFontNotification *)p0,(long)p2);
  __ext_CIP_CIP
            (local_res8,(IBindCtx *)CONCAT44(__ext_extraout_var,lVar1),iVar2);
  __ext_pCVar4 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                     ((uint8_t *)local_res8);
  __ext_pCVar5 = __ext_CTypedSimpleList_operator_class_COleObjectFactory*
                     ((uint8_t *)local_res20);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,__ext_pCVar5,0,__ext_pCVar4,p2);
  __ext_CIP_CIP
            ((uint8_t *)local_res8);
  __ext_CIP_CIP
            ((uint8_t *)local_res20);
  return iVar2;
}
// int __thiscall PostBindToStream(CMonikerFile * this, CFileException * param_1)
// address 1800a9090
int param_1_1391(CMonikerFile * p0, CFileException * p1) {
  int iVar1;
  CDataBoundProperty *__ext_pCVar2;
  
                    /* 0xa9090  5651   */
  __ext_pCVar2 = __ext_CDataBoundProperty_GetNext((CDataBoundProperty *)p0);
  if (__ext_pCVar2 == (CDataBoundProperty *)0x0) {
    if (p1 != (CFileException *)0x0) {
      __ext__AfxFillOleFileException(p1,-0x7fff0001);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// STUBBED: long __thiscall QueryInterface(_AfxBindHost * this, _GUID * param_1, void * * param_2)
// address 1800a9120
long param_2_1691(...) { return {}; }
// ulong __thiscall Release(_AfxBindHost * this)
// address 1800a9180
uint32_t self_1516(uint8_t * p0) {
  uint8_t *__ext_p_Var1;
  int iVar2;
  uint32_t __ext_in_EDX;
  
  __ext_LOCK();
  __ext_p_Var1 = p0 + 8;
  iVar2 = *(int *)__ext_p_Var1;
  *(int *)__ext_p_Var1 = *(int *)__ext_p_Var1 + -1;
  __ext_UNLOCK();
  if ((iVar2 - 1U == 0) && (p0 != (uint8_t *)0x0)) {
    __ext__scalar_deleting_destructor_(p0,__ext_in_EDX);
  }
  return iVar2 - 1U;
}