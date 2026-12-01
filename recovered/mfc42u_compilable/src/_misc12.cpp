#include "recovered.h"
// original compilation unit: _misc12.cpp
// int __thiscall LineIndex(CRichEditCtrl * this, int param_1)
// address 180050e10
int param_1_670(CRichEditCtrl * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50e10  4439   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050e1f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xbb,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// int __thiscall LineLength(CRichEditCtrl * this, int param_1)
// address 180050e40
int param_1_671(CRichEditCtrl * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50e40  4440   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050e4f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc1,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// void __thiscall LineScroll(CRichEditCtrl * this, int param_1, int param_2)
// address 180050e70
void param_2_692(CRichEditCtrl * p0, int p1, int p2) {
                    /* 0x50e70  4441   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050e7f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb6,(int64_t)p2,(int64_t)p1);
  return;
}
// void __thiscall PasteSpecial(CRichEditCtrl * this, uint param_1, ulong param_2, HMETAFILE__ * param_3)
// address 180050ea0
void param_3_173(CRichEditCtrl * p0, uint32_t p1, uint32_t p2, uint8_t * p3) {
  uint8_t __ext_auStack_48 [32];
  uint32_t local_28;
  uint8_t *local_24;
  uint64_t local_18;
  
                    /* 0x50ea0  5643   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_28 = p2;
  local_24 = p3;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x440,(uint64_t)p1,(int64_t)&local_28);
  return;
}
// int __thiscall SetDefaultCharFormat(CRichEditCtrl * this, _charformat * param_1)
// address 180050f00
int param_1_672(CRichEditCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50f00  6316   */
  *(uint32_t *)p1 = 0x3c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050f15. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x444,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall SetParaFormat(CRichEditCtrl * this, _paraformat * param_1)
// address 180050f30
int param_1_673(CRichEditCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50f30  6459   */
  *(uint32_t *)p1 = 0x9c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050f45. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x447,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// void __thiscall SetSel(CRichEditCtrl * this, long param_1, long param_2)
// address 180050f60
void param_2_693(CRichEditCtrl * p0, long p1, long p2) {
  long local_res8;
  long local_resc;
  
                    /* 0x50f60  6531   */
  local_res8 = p1;
  local_resc = p2;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x437,0,(int64_t)&local_res8);
  return;
}
// int __thiscall SetSelectionCharFormat(CRichEditCtrl * this, _charformat * param_1)
// address 180050fa0
int param_1_674(CRichEditCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50fa0  6533   */
  *(uint32_t *)p1 = 0x3c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050fb8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x444,1,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall SetWordCharFormat(CRichEditCtrl * this, _charformat * param_1)
// address 180050fd0
int param_1_675(CRichEditCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x50fd0  6615   */
  *(uint32_t *)p1 = 0x3c;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180050fe8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x444,3,(int64_t)p1);
  return (int)__ext_LVar1;
}
// STUBBED: int __thiscall AutoLoad(CBitmapButton * this, uint param_1, CWnd * param_2)
// address 180051000
int param_2_694(...) { return {}; }
// void __thiscall DrawItem(CBitmapButton * this, tagDRAWITEMSTRUCT * param_1)
// address 180051170
void param_1_676(CBitmapButton * p0, tagDRAWITEMSTRUCT * p1) {
  CDC *__ext_pCVar1;
  HGDIOBJ __ext_pvVar2;
  CGdiObject *__ext_pCVar3;
  CBitmapButton *__ext_pCVar4;
  uint8_t __ext_auStackY_a8 [32];
  uint8_t **local_58;
  void * local_50;
  uint64_t __ext_uStack_48;
  uint32_t local_40;
  uint64_t local_38;
  tagRECT local_30;
  uint64_t local_20;
  
                    /* 0x51170  2585   */
  local_38 = 0xfffffffffffffffe;
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  __ext_pCVar4 = p0 + 0x80;
  if ((((uint8_t)p1[0x10] & 1) == 0) || (*(int64_t *)(p0 + 0x98) == 0)) {
    if ((((uint8_t)p1[0x10] & 0x10) == 0) || (*(int64_t *)(p0 + 0xa8) == 0)) {
      if ((((uint8_t)p1[0x10] & 4) != 0) && (*(int64_t *)(p0 + 0xb8) != 0)) {
        __ext_pCVar4 = p0 + 0xb0;
      }
    }
    else {
      __ext_pCVar4 = p0 + 0xa0;
    }
  }
  else {
    __ext_pCVar4 = p0 + 0x90;
  }
  __ext_pCVar1 = __ext_CDC_FromHandle(*(uint8_t **)(p1 + 0x20));
  local_58 = __ext_CDC_vftable;
  local_50 = (void *)0x0;
  __ext_uStack_48 = 0;
  local_40 = 0;
  __ext_CDC_CreateCompatibleDC((CDC *)&local_58,__ext_pCVar1);
  if (__ext_pCVar4 == (CBitmapButton *)0x0) {
    __ext_pvVar2 = (HGDIOBJ)0x0;
  }
  else {
    __ext_pvVar2 = *(HGDIOBJ *)(__ext_pCVar4 + 8);
  }
  __ext_pvVar2 = __ext_SelectObject(local_50,__ext_pvVar2);
  __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext_pvVar2);
  if (__ext_pCVar3 != (CGdiObject *)0x0) {
    __ext_CopyRect(&local_30,(RECT *)(p1 + 0x28));
    __ext_BitBlt(*(void * *)(__ext_pCVar1 + 8),local_30.left,local_30.top,local_30.right - local_30.left,
           local_30.bottom - local_30.top,local_50,0,0,0xcc0020);
    __ext_pvVar2 = __ext_SelectObject(local_50,*(HGDIOBJ *)(__ext_pCVar3 + 8));
    __ext_CGdiObject_FromHandle(__ext_pvVar2);
  }
  __ext_CDC_CDC((CDC *)&local_58);
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CBitmapButton * this)
// address 180051300
CRuntimeClass * self_741(CBitmapButton * p0) {
                    /* 0x51300  3741   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCBitmapButton);
}
// int __thiscall LoadBitmapW(CBitmap * this, ushort * param_1)
// address 180051310
int param_1_677(CBitmap * p0, uint16_t * p1) {
  int iVar1;
  uint8_t *__ext_hInstance;
  void * __ext_pHVar2;
  
                    /* 0x51310  4458   */
  __ext_hInstance = __ext_AfxFindResourceHandle(p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
  __ext_pHVar2 = ::LoadBitmapW(__ext_hInstance,(uint16_t *)p1);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}
// int __thiscall LoadBitmaps(CBitmapButton * this, ushort * param_1, ushort * param_2, ushort * param_3, ushort * param_4)
// address 180051360
int param_4_299(CBitmapButton * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, uint16_t * p4) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x51360  4456   */
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x80));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x90));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0xa0));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0xb0));
  iVar1 = __ext_CBitmap_LoadBitmapW((CBitmap *)(p0 + 0x80),p1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 1;
    if (p2 != (uint16_t *)0x0) {
      iVar1 = __ext_CBitmap_LoadBitmapW((CBitmap *)(p0 + 0x90),p2);
      uVar2 = -(uint32_t)(iVar1 != 0) & 1;
    }
    if (p3 != (uint16_t *)0x0) {
      iVar1 = __ext_CBitmap_LoadBitmapW((CBitmap *)(p0 + 0xa0),p3);
      uVar2 = uVar2 & -(uint32_t)(iVar1 != 0);
    }
    if (p4 != (uint16_t *)0x0) {
      iVar1 = __ext_CBitmap_LoadBitmapW((CBitmap *)(p0 + 0xb0),p4);
      uVar2 = uVar2 & -(uint32_t)(iVar1 != 0);
    }
  }
  return uVar2;
}
// CBitmap * __thiscall SelectObject(CDC * this, CBitmap * param_1)
// address 180051450
CBitmap * param_1_678(CDC * p0, CBitmap * p1) {
  HGDIOBJ __ext_pvVar1;
  CGdiObject *__ext_pCVar2;
  
                    /* 0x51450  6129   */
  __ext_pvVar1 = (HGDIOBJ)0x0;
  if (p1 != (CBitmap *)0x0) {
    __ext_pvVar1 = *(HGDIOBJ *)(p1 + 8);
  }
  __ext_pvVar1 = ::SelectObject(*(void * *)(p0 + 8),__ext_pvVar1);
  __ext_pCVar2 = __ext_CGdiObject_FromHandle(__ext_pvVar1);
  return (CBitmap *)__ext_pCVar2;
}
// void __thiscall SizeToContent(CBitmapButton * this)
// address 180051490
void self_742(CBitmapButton * p0) {
  uint8_t local_28 [4];
  int local_24;
  int local_20;
  
                    /* 0x51490  6636   */
  __ext_GetObjectW(*(void * *)(p0 + 0x88),0x20,local_28);
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z((void *)p0,(void *)0x0,-1,-1,local_24,local_20,0x1e);
  return;
}
// undefined __thiscall CDialog(CDialog * this, ushort * param_1, CWnd * param_2)
// address 1800514f0
CDialog * param_2_701(CDialog * p0, uint16_t * p1, CWnd * p2) {
                    /* 0x514f0  338   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0x80,0,0x40);
  *(CWnd **)(p0 + 0xa8) = p2;
  *(uint16_t **)(p0 + 0x88) = p1;
  if (p1 < (uint16_t *)0x10000) {
    *(uint32_t *)(p0 + 0x80) = (uint32_t)p1 & 0xffff;
  }
  return p0;
}
// undefined __thiscall CDialog(CDialog * this)
// address 180051570
CDialog * self_743(CDialog * p0) {
                    /* 0x51570  339   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0x80,0,0x40);
  return p0;
}
// __int64 __cdecl AfxDlgProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 1800515b0
int64_t param_4_300(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int iVar1;
  CWnd *__ext_pCVar2;
  CObject *__ext_pCVar3;
  int64_t __ext__Var4;
  
                    /* 0x515b0  1425   */
  if (p1 == 0x110) {
    __ext_pCVar2 = __ext_CWnd_FromHandlePermanent(p0);
    __ext_pCVar3 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CDialog_classCDialog),(CObject *)__ext_pCVar2);
    if (__ext_pCVar3 == (CObject *)0x0) {
      __ext__Var4 = 1;
    }
    else {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
      __ext__Var4 = (int64_t)iVar1;
    }
  }
  else {
    __ext__Var4 = 0;
  }
  return __ext__Var4;
}
// HINSTANCE__ * __cdecl AfxGetResourceHandle(void)
// address 180051610
uint8_t * AfxGetResourceHandle(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x51610  1468   */
  __ext_pAVar1 = AfxGetModuleState();
  return *(uint8_t **)(__ext_pAVar1 + 0x18);
}
// int __cdecl AfxHelpEnabled(void)
// address 180051630
int AfxHelpEnabled(void) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  CWnd *__ext_pCVar3;
  uint8_t local_18 [24];
  
                    /* 0x51630  1475   */
  __ext_pAVar2 = AfxGetModuleState();
  if (*(int64_t *)(__ext_pAVar2 + 8) == 0) {
    iVar1 = 0;
  }
  else {
    __ext_pCVar3 = AfxGetMainWnd();
    if ((__ext_pCVar3 != (CWnd *)0x0) &&
       (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,0xe146,0,0,local_18), iVar1 != 0)) {
      return 1;
    }
    __ext_pAVar2 = AfxGetModuleState();
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar2 + 8),0xe146,0,0,local_18);
  }
  return iVar1;
}
// STUBBED: int __thiscall CheckAutoCenter(CDialog * this)
// address 1800516c0
int self_744(...) { return {}; }
// STUBBED: int __thiscall Create(CDialog * this, ushort * param_1, CWnd * param_2)
// address 1800517d0
int param_2_702(...) { return {}; }
// STUBBED: int __thiscall CreateDlg(CWnd * this, ushort * param_1, CWnd * param_2)
// address 1800518a0
int param_2_703(...) { return {}; }
// int __thiscall CreateDlgIndirect(CWnd * this, DLGTEMPLATE * param_1, CWnd * param_2)
// address 180051960
int param_2_704(CWnd * p0, DLGTEMPLATE * p1, CWnd * p2) {
  int iVar1;
  
                    /* 0x51960  2169   */
  iVar1 = __ext_CreateDlgIndirect(p0,p1,p2,(uint8_t *)0x0);
  return iVar1;
}
// int __thiscall CreateDlgIndirect(CWnd * this, DLGTEMPLATE * param_1, CWnd * param_2, HINSTANCE__ * param_3)
// address 180051970
int param_3_174(CWnd * p0, DLGTEMPLATE * p1, CWnd * p2, uint8_t * p3) {
  int64_t lVar1;
  uint16_t *__ext__Str1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint16_t uVar4;
  void * __ext_pHVar5;
  HGLOBAL __ext_hMem;
  uint16_t local_res20 [4];
  uint16_t *local_88;
  HGLOBAL local_80;
  void * local_78;
  int64_t local_70;
  uint64_t local_68;
  HGLOBAL local_58 [2];
  uint8_t local_48 [16];
  
                    /* 0x51970  2170   */
  local_68 = 0xfffffffffffffffe;
  if (p3 == (uint8_t *)0x0) {
    __ext_pAVar3 = AfxGetModuleState();
    p3 = *(uint8_t **)(__ext_pAVar3 + 0x10);
  }
  __ext_pAVar3 = AfxGetModuleState();
  lVar1 = *(int64_t *)(__ext_pAVar3 + 0x2098);
  local_80 = (HGLOBAL)0x0;
  local_78 = (void *)0x0;
  local_70 = lVar1;
  __ext_AfxEndDeferRegisterClass(0x10);
  __ext_AfxEndDeferRegisterClass(0x3c000);
  if (lVar1 != 0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_48);
    if (iVar2 == 0) {
      return 0;
    }
    p1 = (DLGTEMPLATE *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,local_48,p1);
  }
  if (p1 == (DLGTEMPLATE *)0x0) {
    return 0;
  }
  local_88 = (uint16_t *)__ext__afxPchNil;
  local_res20[0] = 0;
  iVar2 = __ext_CDialogTemplate_GetFont(p1,(CString *)&local_88,local_res20);
  if (iVar2 == 0) {
    uVar4 = local_res20[0];
  }
  else {
    iVar2 = __ext_GetSystemMetrics(0x2a);
    __ext__Str1 = local_88;
    __ext_hMem = (HGLOBAL)0x0;
    if ((iVar2 == 0) ||
       (((iVar2 = __ext_wcscmp(local_88,L"MS Shell Dlg"), iVar2 != 0 &&
         (iVar2 = __ext_wcscmp(__ext__Str1,L"MS Sans Serif"), iVar2 != 0)) &&
        (iVar2 = __ext_wcscmp(__ext__Str1,L"Helv"), iVar2 != 0)))) goto LAB_180051b10;
    uVar4 = local_res20[0];
    if (local_res20[0] == 8) {
      uVar4 = 0;
    }
  }
  __ext_CDialogTemplate_CDialogTemplate((CDialogTemplate *)local_58,p1);
  __ext_CDialogTemplate_SetSystemFont((CDialogTemplate *)local_58,uVar4);
  local_80 = local_58[0];
  __ext_hMem = local_58[0];
  if (local_58[0] != (HGLOBAL)0x0) {
    p1 = __ext_GlobalLock(local_58[0]);
  }
LAB_180051b10:
  *(uint32_t *)(p0 + 0x60) = 0xffffffff;
  *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) | 0x10;
  __ext_AfxHookWindowCreate(p0);
  __ext_pHVar5 = (void *)0x0;
  if (p2 != (CWnd *)0x0) {
    __ext_pHVar5 = *(void * *)(p2 + 0x40);
  }
  __ext_pHVar5 = __ext_CreateDialogIndirectParamW(p3,p1,__ext_pHVar5,__ext_AfxDlgProc,0);
  local_78 = __ext_pHVar5;
  __ext_CString_CString((CString *)&local_88);
  if ((lVar1 != 0) && ((*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,local_48), __ext_pHVar5 != (void *)0x0))
  {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  }
  iVar2 = AfxUnhookWindowCreate();
  if (iVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  if ((__ext_pHVar5 != (void *)0x0) && (((uint8_t)p0[0x50] & 0x10) == 0)) {
    ::DestroyWindow(__ext_pHVar5);
    __ext_pHVar5 = (void *)0x0;
  }
  if (__ext_hMem != (HGLOBAL)0x0) {
    __ext_GlobalUnlock(__ext_hMem);
    __ext_GlobalFree(__ext_hMem);
  }
  return (uint32_t)(__ext_pHVar5 != (void *)0x0);
}
// int __thiscall CreateIndirect(CDialog * this, void * param_1, CWnd * param_2, HINSTANCE__ * param_3)
// address 180051c70
int param_3_175(CDialog * p0, void * p1, CWnd * p2, uint8_t * p3) {
  int iVar1;
  DLGTEMPLATE *__ext_pDVar2;
  
                    /* 0x51c70  2191   */
  __ext_pDVar2 = __ext_LockResource(p1);
  iVar1 = __ext_CreateIndirect(p0,__ext_pDVar2,p2,(void *)0x0,p3);
  return iVar1;
}
// int __thiscall CreateIndirect(CDialog * this, DLGTEMPLATE * param_1, CWnd * param_2, void * param_3, HINSTANCE__ * param_4)
// address 180051cd0
int param_4_301(CDialog * p0, DLGTEMPLATE * p1, CWnd * p2, void * p3, uint8_t * p4) {
  int iVar1;
  
                    /* 0x51cd0  2192   */
  if (p2 == (CWnd *)0x0) {
    p2 = AfxGetMainWnd();
  }
  *(void **)(p0 + 0xa0) = p3;
  iVar1 = __ext_CWnd_CreateDlgIndirect((CWnd *)p0,p1,p2,p4);
  return iVar1;
}
// int __thiscall CreateIndirect(CDialog * this, void * param_1, CWnd * param_2)
// address 180051d30
int param_2_707(CDialog * p0, void * p1, CWnd * p2) {
  int iVar1;
  
                    /* 0x51d30  2193   */
  iVar1 = __ext_CreateIndirect(p0,p1,p2,(uint8_t *)0x0);
  return iVar1;
}
// int __thiscall CreateIndirect(CDialog * this, DLGTEMPLATE * param_1, CWnd * param_2, void * param_3)
// address 180051d40
int param_3_176(CDialog * p0, DLGTEMPLATE * p1, CWnd * p2, void * p3) {
  int iVar1;
  
                    /* 0x51d40  2194   */
  iVar1 = __ext_CreateIndirect(p0,p1,p2,p3,(uint8_t *)0x0);
  return iVar1;
}
// STUBBED: __int64 __thiscall DoModal(CDialog * this)
// address 180051d60
int64_t self_745(...) { return {}; }
// void __thiscall EndDialog(CDialog * this, int param_1)
// address 180051fd0
void param_1_679(CDialog * p0, int p1) {
                    /* 0x51fd0  2665   */
  if (((uint8_t)p0[0x50] & 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180052009. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::EndDialog(*(uint64_t *)(p0 + 0x40),(int64_t)p1);
  return;
}
// CWnd * __thiscall GetNextDlgTabItem(CWnd * this, CWnd * param_1, int param_2)
// address 180052020
CWnd * param_2_709(CWnd * p0, CWnd * p1, int p2) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x52020  3589   */
  __ext_pHVar1 = (void *)0x0;
  if (p1 != (CWnd *)0x0) {
    __ext_pHVar1 = *(void * *)(p1 + 0x40);
  }
  __ext_pHVar1 = ::GetNextDlgTabItem(*(void * *)(p0 + 0x40),__ext_pHVar1,p2);
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// __int64 __thiscall HandleInitDialog(CDialog * this, __uint64 param_1, __int64 param_2)
// address 180052060
int64_t param_2_710(CDialog * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  int64_t __ext__Var3;
  CWnd *hWnd;
  
                    /* 0x52060  4147   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pAVar2 = AfxGetModuleState();
  if (((*(int64_t *)(__ext_pAVar2 + 0x2098) == 0) || (*(int64_t *)(p0 + 0xb8) == 0)) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar1 != 0)) {
    __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
    if (((__ext__Var3 != 0) && ((*(uint32_t *)(p0 + 0x50) & 0x100) != 0)) &&
       (hWnd = __ext_CWnd_GetNextDlgTabItem((CWnd *)p0,(CWnd *)0x0,0), hWnd != (CWnd *)0x0)) {
      __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)hWnd);
      __ext__Var3 = 0;
    }
  }
  else {
    __ext_EndDialog(p0,-1);
    __ext__Var3 = 0;
  }
  return __ext__Var3;
}
// __int64 __thiscall HandleSetFont(CDialog * this, __uint64 param_1, __int64 param_2)
// address 180052120
int64_t param_2_711(CDialog * p0, uint64_t p1, int64_t p2) {
  CGdiObject *__ext_pCVar1;
  int64_t __ext__Var2;
  
                    /* 0x52120  4151   */
  __ext_pCVar1 = __ext_CGdiObject_FromHandle((void *)p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar1,*(uint64_t *)(*(int64_t *)p0 + 400));
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  return __ext__Var2;
}
// int __thiscall InitModalIndirect(CDialog * this, void * param_1, CWnd * param_2)
// address 180052160
int param_2_712(CDialog * p0, void * p1, CWnd * p2) {
                    /* 0x52160  4217   */
  if (*(int64_t *)(p0 + 0xa8) == 0) {
    *(CWnd **)(p0 + 0xa8) = p2;
  }
  *(void **)(p0 + 0x90) = p1;
  return 1;
}
// int __thiscall InitModalIndirect(CDialog * this, DLGTEMPLATE * param_1, CWnd * param_2, void * param_3)
// address 180052190
int param_3_177(CDialog * p0, DLGTEMPLATE * p1, CWnd * p2, void * p3) {
                    /* 0x52190  4218   */
  if (*(int64_t *)(p0 + 0xa8) == 0) {
    *(CWnd **)(p0 + 0xa8) = p2;
  }
  *(DLGTEMPLATE **)(p0 + 0x98) = p1;
  *(void **)(p0 + 0xa0) = p3;
  return 1;
}
// void __thiscall OnCancel(CDialog * this)
// address 1800521c0
void self_746(CDialog * p0) {
                    /* 0x521c0  4721   */
  __ext_EndDialog(p0,2);
  return;
}
// int __thiscall OnCmdMsg(CPropertySheet * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 1800521d0
int param_4_302(CPropertySheet * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  CWinThread *__ext_pCVar4;
  
                    /* 0x521d0  4771  
                       0x521d0  4779   */
  iVar1 = __ext_CCmdTarget_OnCmdMsg((CCmdTarget *)p0,p1,p2,p3,p4);
  if (iVar1 == 0) {
    if ((((p2 == 0) || (p2 == -1)) && ((p1 >> 0xf & 1) != 0)) && (p1 < 0xf000))
    {
      __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
      if (__ext_pCVar3 != (CWnd *)0x0) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,p1,p2,p3,p4);
        if (iVar1 != 0) goto LAB_180052294;
      }
      __ext_pCVar4 = AfxGetThread();
      if (__ext_pCVar4 != (CWinThread *)0x0) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,p1,p2,p3,p4);
        if (iVar1 != 0) goto LAB_180052294;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_180052294:
    iVar1 = 1;
  }
  return iVar1;
}
// __int64 __thiscall OnCommandHelp(CDialog * this, __uint64 param_1, __int64 param_2)
// address 1800522c0
int64_t param_2_713(CDialog * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  int64_t __ext__Var3;
  
                    /* 0x522c0  4790   */
  if ((p2 == 0) &&
     ((*(int *)(p0 + 0x80) == 0 ||
      (uVar1 = *(int *)(p0 + 0x80) + 0x20000, p2 = (int64_t)uVar1, uVar1 == 0)))) {
    __ext__Var3 = 0;
  }
  else {
    __ext_pAVar2 = AfxGetModuleState();
    if (*(int64_t *)(__ext_pAVar2 + 8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_pAVar2 + 8),p2,1);
    }
    __ext__Var3 = 1;
  }
  return __ext__Var3;
}
// HBRUSH__ * __thiscall OnCtlColor(CDialog * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 180052320
uint8_t * param_3_178(CDialog * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  CWnd *__ext_this_00;
  uint8_t *__ext_pHVar3;
  uint8_t *__ext_apHStack_18 [2];
  
  __ext_apHStack_18[0] = (uint8_t *)0x0;
  __ext_this_00 = p2;
  iVar1 = __ext_CWnd_SendChildNotifyLastMsg(p2,(int64_t *)__ext_apHStack_18);
  if (iVar1 == 0) {
    __ext_p_Var2 = __ext_CProcessLocal_GetData((uint8_t *)__ext_this_00);
    if (p2 == (CWnd *)0x0) {
      __ext_pHVar3 = (uint8_t *)0x0;
    }
    else {
      __ext_pHVar3 = *(uint8_t **)(p2 + 0x40);
    }
    iVar1 = __ext_CWnd_GrayCtlColor(*(uint8_t **)(p1 + 8),__ext_pHVar3,p3,*(uint8_t **)(__ext_p_Var2 + 8),
                               *(uint32_t *)(__ext_p_Var2 + 0x10));
    if (iVar1 == 0) {
      __ext_apHStack_18[0] = (uint8_t *)__ext_CWnd_Default((CWnd *)p0);
    }
    else {
      __ext_apHStack_18[0] = *(uint8_t **)(__ext_p_Var2 + 8);
    }
  }
  return __ext_apHStack_18[0];
}
// __int64 __thiscall OnHelpHitTest(CDialog * this, __uint64 param_1, __int64 param_2)
// address 180052330
int64_t param_2_714(CDialog * p0, uint64_t p1, int64_t p2) {
                    /* 0x52330  5044   */
  if (*(int *)(p0 + 0x80) == 0) {
    return 0;
  }
  return (uint64_t)(*(int *)(p0 + 0x80) + 0x20000);
}
// int __thiscall OnInitDialog(CDialog * this)
// address 180052350
int self_747(CDialog * p0) {
  int iVar1;
  void * hWnd;
  
                    /* 0x52350  5077   */
  if (*(void **)(p0 + 0xa0) == (void *)0x0) {
    iVar1 = __ext_CWnd_ExecuteDlgInit((CWnd *)p0,*(uint16_t **)(p0 + 0x88));
  }
  else {
    iVar1 = __ext_CWnd_ExecuteDlgInit((CWnd *)p0,*(void **)(p0 + 0xa0));
  }
  if ((iVar1 == 0) || (iVar1 = __ext_CWnd_UpdateData((CWnd *)p0,0), iVar1 == 0)) {
    __ext_EndDialog(p0,-1);
    return 0;
  }
  hWnd = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xe146);
  if (hWnd != (void *)0x0) {
    iVar1 = AfxHelpEnabled();
    __ext__ShowWindow_CWnd__QEAAHH_Z(hWnd,-(uint32_t)(iVar1 != 0) & 5);
  }
  return 1;
}
// void __thiscall OnOK(CDialog * this)
// address 1800523e0
void self_748(CDialog * p0) {
  int iVar1;
  
                    /* 0x523e0  5245   */
  iVar1 = __ext_CWnd_UpdateData((CWnd *)p0,1);
  if (iVar1 != 0) {
    __ext_EndDialog(p0,1);
  }
  return;
}
// void __thiscall PostModal(CDialog * this)
// address 180052420
void self_749(CDialog * p0) {
  uint8_t __ext_BVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x52420  5654   */
  AfxUnhookWindowCreate();
  __ext_CWnd_Detach((CWnd *)p0);
  __ext_BVar1 = __ext_IsWindow(*(void * *)(p0 + 0xb0));
  if (__ext_BVar1 != 0) {
    __ext_EnableWindow(*(void * *)(p0 + 0xb0),1);
  }
  *(uint64_t *)(p0 + 0xb0) = 0;
  __ext_pAVar2 = AfxGetModuleState();
  if (*(CWinApp **)(__ext_pAVar2 + 8) != (CWinApp *)0x0) {
    __ext_CWinApp_EnableModeless(*(CWinApp **)(__ext_pAVar2 + 8),1);
  }
  return;
}
// HWND__ * __thiscall PreModal(CDialog * this)
// address 1800524a0
uint8_t * self_750(CDialog * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  uint8_t *__ext_pHVar2;
  
                    /* 0x524a0  5690   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pHVar2 = (uint8_t *)0x0;
  if (*(CWinApp **)(__ext_pAVar1 + 8) != (CWinApp *)0x0) {
    __ext_CWinApp_EnableModeless(*(CWinApp **)(__ext_pAVar1 + 8),0);
  }
  if (*(int64_t *)(p0 + 0xa8) != 0) {
    __ext_pHVar2 = *(uint8_t **)(*(int64_t *)(p0 + 0xa8) + 0x40);
  }
  __ext_pHVar2 = __ext_CWnd_GetSafeOwner(__ext_pHVar2,(uint8_t **)(p0 + 0xb0));
  __ext_AfxHookWindowCreate((CWnd *)p0);
  return __ext_pHVar2;
}
// int __thiscall PreTranslateMessage(CDialog * this, tagMSG * param_1)
// address 180052510
int param_1_680(CDialog * p0, tagMSG * p1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t __ext_BVar3;
  CFrameWnd *__ext_pCVar4;
  void * hWnd;
  uint16_t *__ext_puVar5;
  
                    /* 0x52510  5702   */
  iVar1 = __ext_CWnd_PreTranslateMessage((CWnd *)p0,p1);
  if (iVar1 == 0) {
    __ext_pCVar4 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
    if ((__ext_pCVar4 != (CFrameWnd *)0x0) && (*(int *)(__ext_pCVar4 + 0x9c) != 0)) {
      return 0;
    }
    if ((p1->message == 0x100) && ((p1->wParam == 0x1b || (p1->wParam == 3)))) {
      __ext_puVar5 = (uint16_t *)0xfffffff0;
      uVar2 = __ext_GetWindowLongW(p1->hwnd,-0x10);
      if (((uVar2 & 4) != 0) &&
         ((iVar1 = __ext__AfxCompareClassName(p1->hwnd,__ext_puVar5), iVar1 != 0 &&
          ((hWnd = __ext_GetDlgItem(*(void * *)(p0 + 0x40),2), hWnd == (void *)0x0 ||
           (__ext_BVar3 = __ext_IsWindowEnabled(hWnd), __ext_BVar3 != 0)))))) {
        __ext_SendMessageW(*(void * *)(p0 + 0x40),0x111,2,0);
        goto LAB_180052529;
      }
    }
    iVar1 = __ext_CWnd_PreTranslateInput((CWnd *)p0,p1);
  }
  else {
LAB_180052529:
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall SetOccDialogInfo(CDialog * this, _AFX_OCC_DIALOG_INFO * param_1)
// address 180052600
int param_1_681(CDialog * p0, uint8_t * p1) {
                    /* 0x52600  6437   */
  *(uint8_t **)(p0 + 0xb8) = p1;
  return 1;
}
// noreturn void __cdecl AfxFailMaxChars(CDataExchange * param_1, int param_2)
// address 180052620
void param_2_715(CDataExchange * p0, int p1) {
  uint8_t __ext_auStack_98 [32];
  uint16_t *local_78;
  uint16_t *local_70;
  uint64_t local_68;
  uint16_t local_58 [32];
  uint64_t local_18;
  
                    /* 0x52620  1437   */
  local_68 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  __ext_swprintf_s(local_58,0x20,L"%d");
  local_78 = (uint16_t *)__ext__afxPchNil;
  local_70 = local_58;
  __ext_AfxFormatStrings((CString *)&local_78,0xf114,(uint16_t **)&local_70,1);
  __ext_AfxMessageBox(local_78,0x30,0xf114);
  __ext_CString_Empty((CString *)&local_78);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_CDataExchange_Fail(p0);
}
// void __cdecl AfxFailRadio(CDataExchange * param_1)
// address 1800526e0
void param_1_682(CDataExchange * p0) {
  uint16_t *local_res10 [3];
  
                    /* 0x526e0  1438   */
  local_res10[0] = (uint16_t *)__ext__afxPchNil;
  __ext_AfxFormatStrings((CString *)local_res10,0xf115,(uint16_t **)0x0,0);
  __ext_AfxMessageBox(local_res10[0],0x30,0xf115);
  __ext_CString_Empty((CString *)local_res10);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_CDataExchange_Fail(p0);
}
// void __cdecl DDV_MaxChars(CDataExchange * param_1, CString * param_2, int param_3)
// address 180052750
void param_3_179(CDataExchange * p0, CString * p1, int p2) {
  uint8_t __ext_auStack_98 [32];
  uint16_t *local_78;
  uint16_t *local_70;
  uint64_t local_68;
  uint16_t local_58 [32];
  uint64_t local_18;
  
                    /* 0x52750  2311   */
  local_68 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  if ((*(int *)p0 != 0) && (p2 < *(int *)(*(int64_t *)p1 + -8))) {
    __ext_swprintf_s(local_58,0x20,L"%d");
    local_78 = (uint16_t *)__ext__afxPchNil;
    local_70 = local_58;
    __ext_AfxFormatStrings((CString *)&local_78,0xf114,(uint16_t **)&local_70,1);
    __ext_AfxMessageBox(local_78,0x30,0xf114);
    __ext_CString_Empty((CString *)&local_78);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_CDataExchange_Fail(p0);
  }
  if ((*(void * *)(p0 + 0x10) != (void *)0x0) && (*(int *)(p0 + 0x18) != 0)) {
    __ext_SendMessageW(*(void * *)(p0 + 0x10),0xc5,(int64_t)p2,0);
  }
  return;
}
// void __cdecl DDV_MinMaxByte(CDataExchange * param_1, uchar param_2, uchar param_3, uchar param_4)
// address 180052860
void param_4_303(CDataExchange * p0, uchar p1, uchar p2, uchar p3) {
  uint32_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x52860  2312   */
  if ((p1 < p2) || (p3 < p1)) {
    __ext__AfxFailMinMaxWithFormat
              (p0,(uint32_t)p2,(uint32_t)p3,(uint16_t *)L"%u",__ext_in_stack_ffffffffffffffe8);
  }
  return;
}
// void __cdecl DDV_MinMaxDWord(CDataExchange * param_1, ulong param_2, ulong param_3, ulong param_4)
// address 180052890
void param_4_304(CDataExchange * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  uint32_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x52890  2316  
                       0x52890  2324   */
  if ((p1 < p2) || (p3 < p1)) {
    __ext__AfxFailMinMaxWithFormat(p0,p2,p3,(uint16_t *)L"%lu",__ext_in_stack_ffffffffffffffe8);
  }
  return;
}
// void __cdecl DDV_MinMaxLong(CDataExchange * param_1, long param_2, long param_3, long param_4)
// address 1800528d0
void param_4_305(CDataExchange * p0, long p1, long p2, long p3) {
  uint32_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x528d0  2318  
                       0x528d0  2319   */
  if ((p1 < p2) || (p3 < p1)) {
    __ext__AfxFailMinMaxWithFormat(p0,p2,p3,(uint16_t *)L"%ld",__ext_in_stack_ffffffffffffffe8);
  }
  return;
}
// void __cdecl DDV_MinMaxShort(CDataExchange * param_1, short param_2, short param_3, short param_4)
// address 180052910
void param_4_306(CDataExchange * p0, short p1, short p2, short p3) {
  uint32_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x52910  2322   */
  if ((p1 < p2) || (p3 < p1)) {
    __ext__AfxFailMinMaxWithFormat
              (p0,(int)p2,(int)p3,(uint16_t *)L"%ld",__ext_in_stack_ffffffffffffffe8);
  }
  return;
}
// void __cdecl DDV_MinMaxSlider(CDataExchange * param_1, ulong param_2, ulong param_3, ulong param_4)
// address 180052950
void param_4_307(CDataExchange * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
                    /* 0x52950  2323   */
  if ((*(int *)p0 != 0) || ((p2 <= p1 && (p1 <= p3)))) {
    __ext_SendMessageW(*(void * *)(p0 + 0x10),0x407,0,(uint64_t)p2);
    __ext_SendMessageW(*(void * *)(p0 + 0x10),0x407,1,(uint64_t)p3);
  }
  return;
}
// void __cdecl DDX_CBIndex(CDataExchange * param_1, int param_2, int * param_3)
// address 1800529c0
void param_3_180(CDataExchange * p0, int p1, int * p2) {
  uint8_t *hWnd;
  int64_t __ext_LVar1;
  
                    /* 0x529c0  2325   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_SendMessageW(hWnd,0x14e,(int64_t)*p2,0);
  }
  else {
    __ext_LVar1 = __ext_SendMessageW(hWnd,0x147,0,0);
    *p2 = (int)__ext_LVar1;
  }
  return;
}
// void __cdecl DDX_CBString(CDataExchange * param_1, int param_2, CString * param_3)
// address 180052a20
void param_3_181(CDataExchange * p0, int p1, CString * p2) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t * lpString;
  int64_t __ext_LVar2;
  int nMaxCount;
  
                    /* 0x52a20  2326   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_LVar2 = __ext_SendMessageW(hWnd,0x14d,0xffffffffffffffff,*(int64_t *)p2);
    if (__ext_LVar2 == -1) {
      __ext_AfxSetWindowText(hWnd,*(uint16_t **)p2);
    }
  }
  else {
    iVar1 = __ext_GetWindowTextLengthW(hWnd);
    if (iVar1 < 1) {
      lpString = (uint16_t *)__ext_CString_GetBuffer(p2,0xff);
      nMaxCount = 0x100;
    }
    else {
      nMaxCount = iVar1 + 1;
      lpString = (uint16_t *)__ext_CString_GetBufferSetLength(p2,iVar1);
    }
    __ext_GetWindowTextW(hWnd,lpString,nMaxCount);
    __ext_CString_ReleaseBuffer(p2,-1);
  }
  return;
}
// void __cdecl DDX_CBStringExact(CDataExchange * param_1, int param_2, CString * param_3)
// address 180052ae0
void param_3_182(CDataExchange * p0, int p1, CString * p2) {
  uint8_t *hWnd;
  int64_t __ext_LVar1;
  
                    /* 0x52ae0  2327   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_LVar1 = __ext_SendMessageW(hWnd,0x158,0xffffffffffffffff,*(int64_t *)p2);
    if ((int)__ext_LVar1 < 0) {
      __ext_AfxSetWindowText(hWnd,*(uint16_t **)p2);
    }
    else {
      __ext_SendMessageW(hWnd,0x14e,(int64_t)(int)__ext_LVar1,0);
    }
  }
  else {
    __ext_DDX_CBString(p0,p1,p2);
  }
  return;
}
// void __cdecl DDX_Check(CDataExchange * param_1, int param_2, int * param_3)
// address 180052b80
void param_3_183(CDataExchange * p0, int p1, int * p2) {
  int iVar1;
  uint8_t *hWnd;
  int64_t __ext_LVar2;
  
                    /* 0x52b80  2328   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    iVar1 = *p2;
    if ((iVar1 < 0) || (2 < iVar1)) {
      *p2 = 0;
      iVar1 = 0;
    }
    __ext_SendMessageW(hWnd,0xf1,(int64_t)iVar1,0);
  }
  else {
    __ext_LVar2 = __ext_SendMessageW(hWnd,0xf0,0,0);
    *p2 = (int)__ext_LVar2;
  }
  return;
}
// void __cdecl DDX_Control(CDataExchange * param_1, int param_2, CWnd * param_3)
// address 180052c00
void param_3_184(CDataExchange * p0, int p1, CWnd * p2) {
  CWnd *__ext_pCVar1;
  int iVar2;
  uint8_t *__ext_pHVar3;
  void * __ext_pHVar4;
  
                    /* 0x52c00  2329   */
  if (*(int64_t *)(p2 + 0x40) == 0) {
    __ext_pHVar3 = __ext_CDataExchange_PrepareCtrl(p0,p1);
    iVar2 = __ext_CWnd_SubclassWindow(p2,__ext_pHVar3);
    if ((iVar2 == 0) || (*(void * *)(p2 + 0x40) == (void *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowNotSupportedException();
    }
    __ext_pCVar1 = *(CWnd **)(p0 + 8);
    __ext_pHVar4 = __ext_GetParent(*(void * *)(p2 + 0x40));
    if (*(void * *)(__ext_pCVar1 + 0x40) != __ext_pHVar4) {
      __ext_CWnd_AttachControlSite(p2,__ext_pCVar1);
    }
  }
  return;
}
// void __cdecl DDX_LBIndex(CDataExchange * param_1, int param_2, int * param_3)
// address 180052c70
void param_3_185(CDataExchange * p0, int p1, int * p2) {
  uint8_t *hWnd;
  int64_t __ext_LVar1;
  
                    /* 0x52c70  2350   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_SendMessageW(hWnd,0x186,(int64_t)*p2,0);
  }
  else {
    __ext_LVar1 = __ext_SendMessageW(hWnd,0x188,0,0);
    *p2 = (int)__ext_LVar1;
  }
  return;
}
// void __cdecl DDX_LBString(CDataExchange * param_1, int param_2, CString * param_3)
// address 180052cd0
void param_3_186(CDataExchange * p0, int p1, CString * p2) {
  int __ext_extraout_EAX;
  uint8_t *hWnd;
  int64_t __ext_LVar1;
  uint16_t *__ext_lParam;
  
                    /* 0x52cd0  2351   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_SendMessageW(hWnd,0x18c,0xffffffffffffffff,*(int64_t *)p2);
  }
  else {
    __ext_LVar1 = __ext_SendMessageW(hWnd,0x188,0,0);
    __ext_extraout_EAX = (int)__ext_LVar1;
    if (__ext_extraout_EAX == -1) {
      __ext_CString_Empty(p2);
    }
    else {
      __ext_LVar1 = __ext_SendMessageW(hWnd,0x18a,(int64_t)__ext_extraout_EAX,0);
      __ext_lParam = __ext_CString_GetBufferSetLength(p2,(int)__ext_LVar1);
      __ext_SendMessageW(hWnd,0x189,(int64_t)__ext_extraout_EAX,(int64_t)__ext_lParam);
    }
    __ext_CString_ReleaseBuffer(p2,-1);
  }
  return;
}
// void __cdecl DDX_LBStringExact(CDataExchange * param_1, int param_2, CString * param_3)
// address 180052da0
void param_3_187(CDataExchange * p0, int p1, CString * p2) {
  uint8_t *hWnd;
  int64_t __ext_LVar1;
  
                    /* 0x52da0  2352   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_LVar1 = __ext_SendMessageW(hWnd,0x1a2,0xffffffffffffffff,*(int64_t *)p2);
    if (-1 < (int)__ext_LVar1) {
      __ext_SendMessageW(hWnd,0x186,(int64_t)(int)__ext_LVar1,0);
    }
  }
  else {
    __ext_DDX_LBString(p0,p1,p2);
  }
  return;
}
// void __cdecl DDX_Radio(CDataExchange * param_1, int param_2, int * param_3)
// address 180052e30
void param_3_188(CDataExchange * p0, int p1, int * p2) {
  uint32_t uVar1;
  uint8_t *hWnd;
  uint64_t uVar2;
  int64_t __ext_LVar3;
  int iVar4;
  
                    /* 0x52e30  2371   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 != 0) {
    *p2 = -1;
  }
  iVar4 = 0;
  while( true ) {
    uVar2 = __ext_SendMessageW(hWnd,0x87,0,0);
    if ((uVar2 & 0x40) != 0) {
      if (*(int *)p0 == 0) {
        __ext_SendMessageW(hWnd,0xf1,(uint64_t)(iVar4 == *p2),0);
      }
      else {
        __ext_LVar3 = __ext_SendMessageW(hWnd,0xf0,0,0);
        if (__ext_LVar3 != 0) {
          *p2 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
    }
    hWnd = __ext_GetWindow(hWnd,2);
    if (hWnd == (void *)0x0) break;
    uVar1 = __ext_GetWindowLongW(hWnd,-0x10);
    if ((uVar1 >> 0x11 & 1) != 0) {
      return;
    }
  }
  return;
}
// void __cdecl DDX_Scroll(CDataExchange * param_1, int param_2, int * param_3)
// address 180052f20
void param_3_189(CDataExchange * p0, int p1, int * p2) {
  int iVar1;
  uint8_t *hWnd;
  
                    /* 0x52f20  2372   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_SetScrollPos(hWnd,2,*p2,1);
  }
  else {
    iVar1 = __ext_GetScrollPos(hWnd,2);
    *p2 = iVar1;
  }
  return;
}
// void __cdecl DDX_Slider(CDataExchange * param_1, int param_2, int * param_3)
// address 180052f80
void param_3_190(CDataExchange * p0, int p1, int * p2) {
  uint8_t *hWnd;
  int64_t __ext_LVar1;
  
                    /* 0x52f80  2373   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_SendMessageW(hWnd,0x405,1,(int64_t)*p2);
  }
  else {
    __ext_LVar1 = __ext_SendMessageW(hWnd,0x400,0,0);
    *p2 = (int)__ext_LVar1;
  }
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, uchar * param_3)
// address 180052ff0
void param_3_191(CDataExchange * p0, int p1, uchar * p2) {
  uint32_t local_res8 [2];
  uint64_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x52ff0  2374   */
  local_res8[0] = (uint32_t)*p2;
  if (*(int *)p0 == 0) {
    __ext__Afx_DDX_TextWithFormat
              (p0,p1,(uint16_t *)L"%u",0xf116,
               CONCAT44((int)((uint64_t)__ext_in_stack_ffffffffffffffe8 >> 0x20),local_res8[0]));
  }
  else {
    __ext__Afx_DDX_TextWithFormat(p0,p1,(uint16_t *)L"%u",0xf116,local_res8);
    if (0xff < (int)local_res8[0]) {
      __ext_AfxMessageBox(0xf116,0,0xffffffff);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_CDataExchange_Fail(p0);
    }
    *p2 = (uchar)local_res8[0];
  }
  return;
}
// STUBBED: void __cdecl DDX_Text(CDataExchange * param_1, int param_2, short * param_3)
// address 180053070
void param_3_192(...) { }
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, int * param_3)
// address 1800530b0
void param_3_193(CDataExchange * p0, int p1, int * p2) {
  uint64_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x530b0  2376   */
  if (*(int *)p0 == 0) {
    p2 = (int *)CONCAT44((int)((uint64_t)__ext_in_stack_ffffffffffffffe8 >> 0x20),*p2);
  }
  __ext__Afx_DDX_TextWithFormat(p0,p1,(uint16_t *)L"%d",0xf110,p2);
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, uint * param_3)
// address 1800530f0
void param_3_194(CDataExchange * p0, int p1, uint32_t * p2) {
  uint64_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x530f0  2377   */
  if (*(int *)p0 == 0) {
    p2 = (uint32_t *)CONCAT44((int)((uint64_t)__ext_in_stack_ffffffffffffffe8 >> 0x20),*p2);
  }
  __ext__Afx_DDX_TextWithFormat(p0,p1,(uint16_t *)L"%u",0xf117,p2);
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, long * param_3)
// address 180053130
void param_3_195(CDataExchange * p0, int p1, long * p2) {
  uint64_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x53130  2378   */
  if (*(int *)p0 == 0) {
    p2 = (long *)CONCAT44((int)((uint64_t)__ext_in_stack_ffffffffffffffe8 >> 0x20),*p2);
  }
  __ext__Afx_DDX_TextWithFormat(p0,p1,(uint16_t *)L"%ld",0xf110,p2);
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, ulong * param_3)
// address 180053170
void param_3_196(CDataExchange * p0, int p1, uint32_t * p2) {
  uint64_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x53170  2379   */
  if (*(int *)p0 == 0) {
    p2 = (uint32_t *)CONCAT44((int)((uint64_t)__ext_in_stack_ffffffffffffffe8 >> 0x20),*p2);
  }
  __ext__Afx_DDX_TextWithFormat(p0,p1,(uint16_t *)L"%lu",0xf117,p2);
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, CString * param_3)
// address 1800531b0
void param_3_197(CDataExchange * p0, int p1, CString * p2) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t * lpString;
  
                    /* 0x531b0  2384   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    __ext_AfxSetWindowText(hWnd,*(uint16_t **)p2);
  }
  else {
    iVar1 = __ext_GetWindowTextLengthW(hWnd);
    if (iVar1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    lpString = (uint16_t *)__ext_CString_GetBufferSetLength(p2,iVar1);
    __ext_GetWindowTextW(hWnd,lpString,iVar1 + 1);
    __ext_CString_ReleaseBuffer(p2,-1);
  }
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, ushort * param_3, int param_4)
// address 180053240
void param_4_308(CDataExchange * p0, int p1, uint16_t * p2, int p3) {
  uint8_t *hWnd;
  
                    /* 0x53240  2385   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    __ext_AfxSetWindowText(hWnd,p2);
  }
  else {
    __ext_GetWindowTextLengthW(hWnd);
    __ext_GetWindowTextW(hWnd,(uint16_t *)p2,p3);
  }
  return;
}
// noreturn void __thiscall Fail(CDataExchange * this)
// address 1800532c0
void self_751(CDataExchange * p0) {
                    /* 0x532c0  2764   */
  if ((*(int *)p0 != 0) && (*(void * *)(p0 + 0x10) != (void *)0x0)) {
    __ext_SetFocus(*(void * *)(p0 + 0x10));
    if (*(int *)(p0 + 0x18) != 0) {
      __ext_SendMessageW(*(void * *)(p0 + 0x10),0xb1,0,-1);
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowUserException();
}
// HWND__ * __thiscall PrepareCtrl(CDataExchange * this, int param_1)
// address 180053320
uint8_t * param_1_683(CDataExchange * p0, int p1) {
  uint8_t *local_res8 [4];
  
                    /* 0x53320  5693   */
  __ext_CWnd_GetDlgItem(*(CWnd **)(p0 + 8),p1,local_res8);
  if (local_res8[0] == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowNotSupportedException();
  }
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t **)(p0 + 0x10) = local_res8[0];
  return local_res8[0];
}
// HWND__ * __thiscall PrepareEditCtrl(CDataExchange * this, int param_1)
// address 180053360
uint8_t * param_1_684(CDataExchange * p0, int p1) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x53360  5694   */
  __ext_pHVar1 = __ext_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  return __ext_pHVar1;
}
// void __cdecl _AfxFailMinMaxWithFormat(CDataExchange * param_1, long param_2, long param_3, ushort * param_4, uint param_5)
// address 180053384
void param_5_24(CDataExchange * p0, long p1, long p2, uint16_t * p3, uint32_t p4) {
  uint8_t __ext_auStack_e8 [32];
  uint16_t *local_c8;
  uint16_t *local_c0;
  uint16_t *local_b8;
  uint64_t local_b0;
  uint16_t local_a8 [32];
  uint16_t local_68 [32];
  uint64_t local_28;
  
  local_b0 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_e8;
  if (*(int *)p0 != 0) {
    __ext_swprintf_s(local_a8,0x20,(uint16_t *)p3);
    __ext_swprintf_s(local_68,0x20,(uint16_t *)p3);
    local_c8 = (uint16_t *)__ext__afxPchNil;
    local_c0 = local_a8;
    local_b8 = local_68;
    __ext_AfxFormatStrings((CString *)&local_c8,0xf112,(uint16_t **)&local_c0,2);
    __ext_AfxMessageBox(local_c8,0x30,0xf112);
    __ext_CString_Empty((CString *)&local_c8);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_CDataExchange_Fail(p0);
  }
  return;
}
// int __cdecl _AfxSimpleScanf(ushort * param_1, ushort * param_2, char * param_3)
// address 18005348c
int param_3_198(uint16_t * p0, uint16_t * p1, char * p2) {
  uint16_t wVar1;
  uint8_t bVar2;
  uint32_t uVar3;
  uint16_t *__ext_puVar4;
  uint16_t *local_res8;
  
  __ext_puVar4 = p1 + 1;
  bVar2 = false;
  local_res8 = (uint16_t *)p0;
  if (*__ext_puVar4 != 0x6c) {
    if (*__ext_puVar4 != 0x73) goto LAB_1800534c2;
    bVar2 = true;
  }
  __ext_puVar4 = p1 + 2;
LAB_1800534c2:
  for (; (*local_res8 == L' ' || (*local_res8 == L'\t')); local_res8 = local_res8 + 1) {
  }
  wVar1 = *local_res8;
  if (*__ext_puVar4 == 100) {
    uVar3 = __ext_wcstol(local_res8,&local_res8,10);
  }
  else {
    if (wVar1 == L'-') {
      return 0;
    }
    uVar3 = __ext_wcstoul(local_res8,&local_res8,10);
  }
  if ((uVar3 != 0) || (wVar1 == L'0')) {
    for (; (*local_res8 == L' ' || (*local_res8 == L'\t')); local_res8 = local_res8 + 1) {
    }
    if (*local_res8 == L'\0') {
      if (bVar2) {
        if ((int)(short)uVar3 != uVar3) {
          return 0;
        }
        **(short **)p2 = (short)uVar3;
      }
      else {
        **(uint32_t **)p2 = uVar3;
      }
      return 1;
    }
  }
  return 0;
}
// void __cdecl _Afx_DDX_TextWithFormat(CDataExchange * param_1, int param_2, ushort * param_3, uint param_4, ...)
// address 180053584
void param_4_309(CDataExchange * p0, int p1, uint16_t * p2, uint32_t p3, ...) {
  int iVar1;
  uint8_t *hWnd;
  char __ext_cStack0000000000000028;
  uint8_t __ext_auStack_98 [32];
  uint16_t local_78 [32];
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    __ext_vswprintf_s(local_78,0x20,(uint16_t *)p2,__mk_addr_of(__ext_cStack0000000000000028));
    __ext_AfxSetWindowText(hWnd,(uint16_t *)local_78);
  }
  else {
    __ext_GetWindowTextW(hWnd,local_78,0x20);
    iVar1 = __ext__AfxSimpleScanf((uint16_t *)local_78,p2,__mk_addr_of(__ext_cStack0000000000000028));
    if (iVar1 == 0) {
      __ext_AfxMessageBox(p3,0,0xffffffff);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_CDataExchange_Fail(p0);
    }
  }
  return;
}
// void __cdecl AfxTextFloatFormat(CDataExchange * param_1, int param_2, void * param_3, double param_4, int param_5)
// address 180053650
void param_5_25(CDataExchange * p0, int p1, void * p2, double p3, int p4) {
  int iVar1;
  uint8_t *hWnd;
  uint8_t __ext_auStack_b8 [32];
  double local_98;
  double local_88 [2];
  uint16_t local_78 [32];
  uint64_t local_38;
  
                    /* 0x53650  1556   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    local_98 = p3;
    __ext_swprintf_s(local_78,0x20,L"%.*g");
    __ext_AfxSetWindowText(hWnd,(uint16_t *)local_78);
  }
  else {
    __ext_GetWindowTextW(hWnd,local_78,0x20);
    iVar1 = __ext__AfxSimpleFloatParse((uint16_t *)local_78,local_88);
    if (iVar1 == 0) {
      __ext_AfxMessageBox(0xf111,0,0xffffffff);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_CDataExchange_Fail(p0);
    }
    if (p4 == 6) {
      *(float *)p2 = (float)local_88[0];
    }
    else {
      *(double *)p2 = local_88[0];
    }
  }
  return;
}
// void __cdecl DDV_MinMaxDouble(CDataExchange * param_1, double * param_2, double param_3, double param_4)
// address 180053760
void param_4_310(CDataExchange * p0, double * p1, double p2, double p3) {
  uint32_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x53760  2315   */
  if ((*p1 < p2) || (p3 < *p1)) {
    __ext__AfxFailMinMaxReal(p0,p2,p3,0xf,__ext_in_stack_ffffffffffffffe8);
  }
  return;
}
// void __cdecl DDV_MinMaxFloat(CDataExchange * param_1, float * param_2, float param_3, float param_4)
// address 1800537a0
void param_4_311(CDataExchange * p0, float * p1, float p2, float p3) {
  uint32_t __ext_in_stack_ffffffffffffffe8;
  
                    /* 0x537a0  2317   */
  if ((*p1 < p2) || (p3 < *p1)) {
    __ext__AfxFailMinMaxReal(p0,(double)p2,(double)p3,6,__ext_in_stack_ffffffffffffffe8);
  }
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, float * param_3)
// address 1800537e0
void param_3_199(CDataExchange * p0, int p1, float * p2) {
                    /* 0x537e0  2380   */
  __ext_AfxTextFloatFormat(p0,p1,p2,(double)*p2,6);
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, double * param_3)
// address 180053810
void param_3_200(CDataExchange * p0, int p1, double * p2) {
                    /* 0x53810  2381   */
  __ext_AfxTextFloatFormat(p0,p1,p2,*p2,0xf);
  return;
}
// void __cdecl _AfxFailMinMaxReal(CDataExchange * param_1, double param_2, double param_3, int param_4, uint param_5)
// address 180053834
void param_5_26(CDataExchange * p0, double p1, double p2, int p3, uint32_t p4) {
  uint8_t __ext_auStack_108 [32];
  double local_e8;
  uint16_t *local_d8;
  uint16_t *local_d0;
  uint16_t *local_c8;
  uint64_t local_c0;
  uint16_t local_b8 [32];
  uint16_t local_78 [32];
  uint64_t local_38;
  
  local_c0 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_108;
  if (*(int *)p0 != 0) {
    local_d8 = (uint16_t *)__ext__afxPchNil;
    local_e8 = p1;
    __ext_swprintf_s(local_b8,0x20,L"%.*g");
    local_e8 = p2;
    __ext_swprintf_s(local_78,0x20,L"%.*g");
    local_d0 = local_b8;
    local_c8 = local_78;
    __ext_AfxFormatStrings((CString *)&local_d8,0xf113,(uint16_t **)&local_d0,2);
    __ext_AfxMessageBox(local_d8,0x30,0xf113);
    __ext_CString_Empty((CString *)&local_d8);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_CDataExchange_Fail(p0);
  }
  return;
}
// int __cdecl _AfxSimpleFloatParse(ushort * param_1, double * param_2)
// address 180053958
int param_2_721(uint16_t * p0, double * p1) {
  uint16_t wVar1;
  uint8_t bVar2;
  double dVar3;
  uint16_t *local_res8;
  
  for (local_res8 = (uint16_t *)p0; (*local_res8 == L' ' || (*local_res8 == L'\t'));
      local_res8 = local_res8 + 1) {
  }
  wVar1 = *local_res8;
  dVar3 = __ext_wcstod(local_res8,&local_res8);
  bVar2 = dVar3 != __ext____real_0000000000000000;
  *p1 = dVar3;
  if ((bVar2) || (wVar1 == L'0')) {
    for (; (*local_res8 == L' ' || (*local_res8 == L'\t')); local_res8 = local_res8 + 1) {
    }
    if (*local_res8 == L'\0') {
      return 1;
    }
  }
  return 0;
}
// undefined __thiscall CPropertyPage(CPropertyPage * this, uint param_1, uint param_2)
// address 1800539f0
CPropertyPage * param_2_722(CPropertyPage * p0, uint32_t p1, uint32_t p2) {
                    /* 0x539f0  549   */
  __ext_CDialog_CDialog((CDialog *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x108) = __ext__afxPchNil;
  __ext_CommonConstruct(p0,(uint16_t *)(uint64_t)(p1 & 0xffff),p2);
  return p0;
}
// undefined __thiscall CPropertyPage(CPropertyPage * this, ushort * param_1, uint param_2)
// address 180053a80
CPropertyPage * param_2_725(CPropertyPage * p0, uint16_t * p1, uint32_t p2) {
                    /* 0x53a80  550   */
  __ext_CDialog_CDialog((CDialog *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x108) = __ext__afxPchNil;
  __ext_CommonConstruct(p0,p1,p2);
  return p0;
}
// undefined __thiscall CPropertyPage(CPropertyPage * this)
// address 180053b10
CPropertyPage * self_752(CPropertyPage * p0) {
                    /* 0x53b10  551   */
  __ext_CDialog_CDialog((CDialog *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x108) = __ext__afxPchNil;
  __ext_CommonConstruct(p0,(uint16_t *)0x0,0);
  return p0;
}
// undefined __thiscall CPropertyPageEx(CPropertyPageEx * this, uint param_1, uint param_2, uint param_3, uint param_4)
// address 180053b90
CPropertyPageEx * param_4_312(CPropertyPageEx * p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4) {
                    /* 0x53b90  552   */
  __ext_CPropertyPage_CPropertyPage((CPropertyPage *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x118) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x120) = __ext__afxPchNil;
  __ext_CommonConstruct(p0,(uint16_t *)(uint64_t)(p1 & 0xffff),p2,p3,p4);
  return p0;
}
// undefined __thiscall CPropertyPageEx(CPropertyPageEx * this, ushort * param_1, uint param_2, uint param_3, uint param_4)
// address 180053c60
CPropertyPageEx * param_4_313(CPropertyPageEx * p0, uint16_t * p1, uint32_t p2, uint32_t p3, uint32_t p4) {
                    /* 0x53c60  553   */
  __ext_CPropertyPage_CPropertyPage((CPropertyPage *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x118) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x120) = __ext__afxPchNil;
  __ext_CommonConstruct(p0,p1,p2,p3,p4);
  return p0;
}
// undefined __thiscall CPropertyPageEx(CPropertyPageEx * this)
// address 180053d30
CPropertyPageEx * self_753(CPropertyPageEx * p0) {
                    /* 0x53d30  554   */
  __ext_CPropertyPage_CPropertyPage((CPropertyPage *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x118) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x120) = __ext__afxPchNil;
  __ext_CommonConstruct(p0,(uint16_t *)0x0,0,0,0);
  return p0;
}
// undefined __thiscall CPropertySheet(CPropertySheet * this, uint param_1, CWnd * param_2, uint param_3)
// address 180053dd0
CPropertySheet * param_3_201(CPropertySheet * p0, uint32_t p1, CWnd * p2, uint32_t p3) {
  CWnd *__ext_lpBuffer;
  uint32_t cchBufferMax;
  
  __ext_lpBuffer = p2;
  cchBufferMax = p3;
                    /* 0x53dd0  559   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 200) = __ext_CPtrArray_vftable;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint8_t **)(p0 + 0xf0) = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0xf0),p1,(uint16_t *)__ext_lpBuffer,cchBufferMax);
  __ext_CommonConstruct(p0,p2,p3);
  return p0;
}
// undefined __thiscall CPropertySheet(CPropertySheet * this, ushort * param_1, CWnd * param_2, uint param_3)
// address 180053ec0
CPropertySheet * param_3_202(CPropertySheet * p0, uint16_t * p1, CWnd * p2, uint32_t p3) {
                    /* 0x53ec0  560   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 200) = __ext_CPtrArray_vftable;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint8_t **)(p0 + 0xf0) = __ext__afxPchNil;
  __ext_CString_operator=((CString *)(p0 + 0xf0),p1);
  __ext_CommonConstruct(p0,p2,p3);
  return p0;
}
// undefined __thiscall CPropertySheet(CPropertySheet * this)
// address 180053fb0
CPropertySheet * self_754(CPropertySheet * p0) {
                    /* 0x53fb0  561   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 200) = __ext_CPtrArray_vftable;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint8_t **)(p0 + 0xf0) = __ext__afxPchNil;
  __ext_CommonConstruct(p0,(CWnd *)0x0,0);
  return p0;
}
// undefined __thiscall CPropertySheetEx(CPropertySheetEx * this, uint param_1, CWnd * param_2, uint param_3, HBITMAP__ * param_4, HPALETTE__ * param_5, HBITMAP__ * param_6)
// address 180054060
CPropertySheetEx * param_6_7(CPropertySheetEx * p0, uint32_t p1, CWnd * p2, uint32_t p3, uint8_t * p4, uint8_t * p5, uint8_t * p6) {
  CWnd *__ext_lpBuffer;
  uint32_t cchBufferMax;
  
  __ext_lpBuffer = p2;
  cchBufferMax = p3;
                    /* 0x54060  562   */
  __ext_CPropertySheet_CPropertySheet((CPropertySheet *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0xf0),p1,(uint16_t *)__ext_lpBuffer,cchBufferMax);
  __ext_CommonConstruct(p0,p2,p3,p4,p5,p6);
  return p0;
}
// undefined __thiscall CPropertySheetEx(CPropertySheetEx * this, ushort * param_1, CWnd * param_2, uint param_3, HBITMAP__ * param_4, HPALETTE__ * param_5, HBITMAP__ * param_6)
// address 180054110
CPropertySheetEx * param_6_8(CPropertySheetEx * p0, uint16_t * p1, CWnd * p2, uint32_t p3, uint8_t * p4, uint8_t * p5, uint8_t * p6) {
                    /* 0x54110  563   */
  __ext_CPropertySheet_CPropertySheet((CPropertySheet *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_operator=((CString *)(p0 + 0xf0),p1);
  __ext_CommonConstruct(p0,p2,p3,p4,p5,p6);
  return p0;
}
// undefined __thiscall CPropertySheetEx(CPropertySheetEx * this)
// address 1800541c0
CPropertySheetEx * self_755(CPropertySheetEx * p0) {
                    /* 0x541c0  564   */
  __ext_CPropertySheet_CPropertySheet((CPropertySheet *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CommonConstruct(p0,(CWnd *)0x0,0,(uint8_t *)0x0,(uint8_t *)0x0,(uint8_t *)0x0);
  return p0;
}
// void __thiscall ~CPropertyPage(CPropertyPage * this)
// address 180054220
void self_756(CPropertyPage * p0) {
                    /* 0x54220  999   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Cleanup(p0);
  if (*(HGLOBAL *)(p0 + 0x90) != (HGLOBAL)0x0) {
    __ext_GlobalFree(*(HGLOBAL *)(p0 + 0x90));
  }
  __ext_CString_CString((CString *)(p0 + 0x108));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall ~CPropertyPageEx(CPropertyPageEx * this)
// address 1800542d0
void self_757(CPropertyPageEx * p0) {
                    /* 0x542d0  1000   */
  __ext_CString_CString((CString *)(p0 + 0x120));
  __ext_CString_CString((CString *)(p0 + 0x118));
  __ext_CPropertyPage_CPropertyPage((CPropertyPage *)p0);
  return;
}
// void __thiscall ~CPropertySheet(CPropertySheet * this)
// address 180054310
void self_758(CPropertySheet * p0) {
                    /* 0x54310  1003   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 0xb8));
  __ext_CString_CString((CString *)(p0 + 0xf0));
  __ext_CPtrArray_CPtrArray((CPtrArray *)(p0 + 200));
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CPropertySheetEx(CPropertySheetEx * this)
// address 180054370
void self_759(CPropertySheetEx * p0) {
                    /* 0x54370  1004   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 0x140));
  __ext_CPropertySheet_CPropertySheet((CPropertySheet *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CPropertyPage * this, uint param_1)
// address 1800543e0
void * param_1_685(CPropertyPage * p0, uint32_t p1) {
  ~CPropertyPage(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPropertyPageEx * this, uint param_1)
// address 180054420
void * param_1_686(CPropertyPageEx * p0, uint32_t p1) {
  ~CPropertyPageEx(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPropertySheet * this, uint param_1)
// address 180054460
void * param_1_687(CPropertySheet * p0, uint32_t p1) {
  ~CPropertySheet(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPropertySheetEx * this, uint param_1)
// address 1800544a0
void * param_1_688(CPropertySheetEx * p0, uint32_t p1) {
  ~CPropertySheetEx(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// STUBBED: void __thiscall AddPage(CPropertySheet * this, CPropertyPage * param_1)
// address 1800544e0
void param_1_689(...) { }
// STUBBED: void __thiscall AddPage(CPropertySheetEx * this, CPropertyPageEx * param_1)
// address 180054640
void param_1_690(...) { }
// STUBBED: uint __cdecl AfxPropPageCallback(HWND__ * param_1, uint param_2, _PROPSHEETPAGEW * param_3)
// address 1800547d0
uint32_t param_3_203(...) { return {}; }
// int __cdecl AfxPropSheetCallback(HWND__ * param_1, uint param_2, __int64 param_3)
// address 180054830
int param_3_204(uint8_t * p0, uint32_t p1, int64_t p2) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  uint32_t uVar3;
  uint32_t local_res10 [6];
  
                    /* 0x54830  1535   */
  if (p1 == 2) {
    __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)p0);
    if (*(short *)(p2 + 2) == -1) {
      if ((*(int *)(p2 + 0xc) == *(int *)(__ext_p_Var2 + 0x38)) &&
         (*(int *)(p2 + 8) == *(int *)(__ext_p_Var2 + 0x3c))) goto LAB_1800548b0;
      __ext_VirtualProtect((void *)p2,0x1a,4,local_res10);
      uVar3 = *(uint32_t *)(__ext_p_Var2 + 0x38) | 0x40;
      if ((*(uint8_t *)(p2 + 0xc) & 0x40) == 0) {
        uVar3 = *(uint32_t *)(__ext_p_Var2 + 0x38) & 0xffffffbf;
      }
      *(uint32_t *)(p2 + 0xc) = uVar3;
      *(uint32_t *)(p2 + 8) = *(uint32_t *)(__ext_p_Var2 + 0x3c);
    }
    else {
      if ((*(int *)p2 == *(int *)(__ext_p_Var2 + 0x38)) &&
         (*(int *)(p2 + 4) == *(int *)(__ext_p_Var2 + 0x3c))) goto LAB_1800548b0;
      __ext_VirtualProtect((void *)p2,0x12,4,local_res10);
      uVar3 = *(uint32_t *)(__ext_p_Var2 + 0x38) | 0x40;
      if ((*(uint8_t *)p2 & 0x40) == 0) {
        uVar3 = *(uint32_t *)(__ext_p_Var2 + 0x38) & 0xffffffbf;
      }
      *(uint32_t *)p2 = uVar3;
      *(uint32_t *)(p2 + 4) = *(uint32_t *)(__ext_p_Var2 + 0x3c);
    }
    iVar1 = 1;
  }
  else {
LAB_1800548b0:
    iVar1 = 0;
  }
  return iVar1;
}
// STUBBED: void __thiscall BuildPropPageArray(CPropertySheet * this)
// address 180054910
void self_760(...) { }
// STUBBED: void __thiscall BuildPropPageArray(CPropertySheetEx * this)
// address 180054a20
void self_761(...) { }
// void __thiscall CancelToClose(CPropertyPage * this)
// address 180054b90
void self_762(CPropertyPage * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x54b90  1749   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180054bbf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x46b,0,0);
  return;
}
// void __thiscall Cleanup(CPropertyPage * this)
// address 180054be0
void self_763(CPropertyPage * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x54be0  1952   */
  __ext_pAVar1 = AfxGetModuleState();
  if ((*(int64_t *)(__ext_pAVar1 + 0x2098) != 0) && (*(int64_t *)(p0 + 0xb8) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_free(*(void **)(p0 + 0xb8));
    *(uint64_t *)(p0 + 0xb8) = 0;
  }
  return;
}
// void __thiscall CommonConstruct(CPropertyPage * this, ushort * param_1, uint param_2)
// address 180054c40
void param_2_754(CPropertyPage * p0, uint16_t * p1, uint32_t p2) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint16_t * __ext_lpBuffer;
  int __ext_in_R9D;
  
                    /* 0x54c40  2017   */
  __ext_lpBuffer = (uint16_t *)0x48;
  __ext_memset(p0 + 0xc0,0,0x48);
  *(uint32_t *)(p0 + 0xc0) = 0x48;
  *(uint32_t *)(p0 + 0xc4) = 0x80;
  if (p1 != (uint16_t *)0x0) {
    __ext_pHVar2 = __ext_AfxFindResourceHandle(p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000005));
    *(uint8_t **)(p0 + 200) = __ext_pHVar2;
  }
  *(uint16_t **)(p0 + 0xd0) = p1;
  *(code_t **)(p0 + 0xe8) = __ext_AfxDlgProc;
  *(code_t **)(p0 + 0xf8) = __ext_AfxPropPageCallback;
  *(CPropertyPage **)(p0 + 0xf0) = p0;
  if (p2 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x108),p2,__ext_lpBuffer,__ext_in_R9D);
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 8;
    *(uint64_t *)(p0 + 0xe0) = *(uint64_t *)(p0 + 0x108);
  }
  iVar1 = AfxHelpEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 0x20;
  }
  if (p1 < (uint16_t *)0x10000) {
    *(uint32_t *)(p0 + 0x80) = (uint32_t)p1 & 0xffff;
  }
  *(uint64_t *)(p0 + 0x88) = *(uint64_t *)(p0 + 0xd0);
  *(uint32_t *)(p0 + 0x110) = 1;
  return;
}
// void __thiscall CommonConstruct(CPropertyPageEx * this, ushort * param_1, uint param_2, uint param_3, uint param_4)
// address 180054d50
void param_4_314(CPropertyPageEx * p0, uint16_t * p1, uint32_t p2, uint32_t p3, uint32_t p4) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint16_t * __ext_lpBuffer;
  uint32_t cchBufferMax;
  
                    /* 0x54d50  2018   */
  __ext_lpBuffer = (uint16_t *)0x48;
  cchBufferMax = p3;
  __ext_memset(p0 + 0xc0,0,0x48);
  *(uint32_t *)(p0 + 0xc0) = 0x48;
  *(uint32_t *)(p0 + 0xc4) = 0x80;
  if (p1 != (uint16_t *)0x0) {
    __ext_pHVar2 = __ext_AfxFindResourceHandle(p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000005));
    *(uint8_t **)(p0 + 200) = __ext_pHVar2;
  }
  *(uint16_t **)(p0 + 0xd0) = p1;
  *(code_t **)(p0 + 0xe8) = __ext_AfxDlgProc;
  *(code_t **)(p0 + 0xf8) = __ext_AfxPropPageCallback;
  *(CPropertyPageEx **)(p0 + 0xf0) = p0;
  if (p2 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x108),p2,__ext_lpBuffer,cchBufferMax);
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 8;
    *(uint64_t *)(p0 + 0xe0) = *(uint64_t *)(p0 + 0x108);
  }
  if (p3 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x118),p3,__ext_lpBuffer,cchBufferMax);
  }
  if (p4 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x120),p4,__ext_lpBuffer,cchBufferMax);
  }
  iVar1 = AfxHelpEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 0x20;
  }
  if (p1 < (uint16_t *)0x10000) {
    *(uint32_t *)(p0 + 0x80) = (uint32_t)p1 & 0xffff;
  }
  *(uint64_t *)(p0 + 0x88) = *(uint64_t *)(p0 + 0xd0);
  *(uint32_t *)(p0 + 0x110) = 1;
  return;
}
// void __thiscall CommonConstruct(CPropertySheet * this, CWnd * param_1, uint param_2)
// address 180054e90
void param_2_755(CPropertySheet * p0, CWnd * p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x54e90  2019   */
  __ext_memset(p0 + 0x80,0,0x48);
  *(uint32_t *)(p0 + 0x104) = 0;
  *(uint64_t *)(p0 + 0xa0) = *(uint64_t *)(p0 + 0xf0);
  *(uint32_t *)(p0 + 0x80) = 0x48;
  *(uint32_t *)(p0 + 0x84) = 8;
  *(uint32_t *)(p0 + 0xb0) = p2;
  *(uint32_t *)(p0 + 0x100) = 1;
  iVar1 = AfxHelpEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0x84) = *(uint32_t *)(p0 + 0x84) | 0x200;
  }
  *(CWnd **)(p0 + 0xf8) = p1;
  return;
}
// void __thiscall CommonConstruct(CPropertySheetEx * this, CWnd * param_1, uint param_2, HBITMAP__ * param_3, HPALETTE__ * param_4, HBITMAP__ * param_5)
// address 180054f30
void param_5_27(CPropertySheetEx * p0, CWnd * p1, uint32_t p2, uint8_t * p3, uint8_t * p4, uint8_t * p5) {
  int iVar1;
  
                    /* 0x54f30  2020   */
  __ext_memset(p0 + 0x108,0,0x60);
  *(uint32_t *)(p0 + 0x104) = 0;
  *(uint64_t *)(p0 + 0x128) = *(uint64_t *)(p0 + 0xf0);
  *(uint32_t *)(p0 + 0x108) = 0x60;
  *(uint32_t *)(p0 + 0x10c) = 8;
  *(uint32_t *)(p0 + 0x138) = p2;
  *(uint32_t *)(p0 + 0x100) = 1;
  iVar1 = AfxHelpEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0x10c) = *(uint32_t *)(p0 + 0x10c) | 0x200;
  }
  if (p3 != (uint8_t *)0x0) {
    *(uint32_t *)(p0 + 0x10c) = *(uint32_t *)(p0 + 0x10c) | 0x18000;
    *(uint8_t **)(p0 + 0x150) = p3;
  }
  if (p4 != (uint8_t *)0x0) {
    *(uint32_t *)(p0 + 0x10c) = *(uint32_t *)(p0 + 0x10c) | 0x20000;
    *(uint8_t **)(p0 + 0x158) = p4;
  }
  if (p5 != (uint8_t *)0x0) {
    *(uint32_t *)(p0 + 0x10c) = *(uint32_t *)(p0 + 0x10c) | 0x180000;
    *(uint8_t **)(p0 + 0x160) = p5;
  }
  *(CWnd **)(p0 + 0xf8) = p1;
  return;
}
// void __thiscall Construct(CPropertyPage * this, uint param_1, uint param_2)
// address 180055030
void param_2_756(CPropertyPage * p0, uint32_t p1, uint32_t p2) {
                    /* 0x55030  2038   */
  __ext_CommonConstruct(p0,(uint16_t *)(uint64_t)(uint16_t)p1,p2);
  return;
}
// void __thiscall Construct(CPropertyPage * this, ushort * param_1, uint param_2)
// address 180055040
void param_2_757(CPropertyPage * p0, uint16_t * p1, uint32_t p2) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint16_t * __ext_lpBuffer;
  int __ext_in_R9D;
  
  __ext_lpBuffer = (uint16_t *)0x48;
  __ext_memset(p0 + 0xc0,0,0x48);
  *(uint32_t *)(p0 + 0xc0) = 0x48;
  *(uint32_t *)(p0 + 0xc4) = 0x80;
  if (p1 != (uint16_t *)0x0) {
    __ext_pHVar2 = __ext_AfxFindResourceHandle(p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000005));
    *(uint8_t **)(p0 + 200) = __ext_pHVar2;
  }
  *(uint16_t **)(p0 + 0xd0) = p1;
  *(code_t **)(p0 + 0xe8) = __ext_AfxDlgProc;
  *(code_t **)(p0 + 0xf8) = __ext_AfxPropPageCallback;
  *(CPropertyPage **)(p0 + 0xf0) = p0;
  if (p2 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x108),p2,__ext_lpBuffer,__ext_in_R9D);
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 8;
    *(uint64_t *)(p0 + 0xe0) = *(uint64_t *)(p0 + 0x108);
  }
  iVar1 = AfxHelpEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 0x20;
  }
  if (p1 < (uint16_t *)0x10000) {
    *(uint32_t *)(p0 + 0x80) = (uint32_t)p1 & 0xffff;
  }
  *(uint64_t *)(p0 + 0x88) = *(uint64_t *)(p0 + 0xd0);
  *(uint32_t *)(p0 + 0x110) = 1;
  return;
}
// void __thiscall Construct(CPropertyPageEx * this, uint param_1, uint param_2, uint param_3, uint param_4)
// address 180055050
void param_4_315(CPropertyPageEx * p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4) {
                    /* 0x55050  2040   */
  __ext_CommonConstruct(p0,(uint16_t *)(uint64_t)(uint16_t)p1,p2,p3,p4);
  return;
}
// void __thiscall Construct(CPropertyPageEx * this, ushort * param_1, uint param_2, uint param_3, uint param_4)
// address 180055060
void param_4_316(CPropertyPageEx * p0, uint16_t * p1, uint32_t p2, uint32_t p3, uint32_t p4) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint16_t * __ext_lpBuffer;
  uint32_t cchBufferMax;
  
  __ext_lpBuffer = (uint16_t *)0x48;
  cchBufferMax = p3;
  __ext_memset(p0 + 0xc0,0,0x48);
  *(uint32_t *)(p0 + 0xc0) = 0x48;
  *(uint32_t *)(p0 + 0xc4) = 0x80;
  if (p1 != (uint16_t *)0x0) {
    __ext_pHVar2 = __ext_AfxFindResourceHandle(p1,(uint16_t *)__mk_addr_of(__ext_DAT_00000005));
    *(uint8_t **)(p0 + 200) = __ext_pHVar2;
  }
  *(uint16_t **)(p0 + 0xd0) = p1;
  *(code_t **)(p0 + 0xe8) = __ext_AfxDlgProc;
  *(code_t **)(p0 + 0xf8) = __ext_AfxPropPageCallback;
  *(CPropertyPageEx **)(p0 + 0xf0) = p0;
  if (p2 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x108),p2,__ext_lpBuffer,cchBufferMax);
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 8;
    *(uint64_t *)(p0 + 0xe0) = *(uint64_t *)(p0 + 0x108);
  }
  if (p3 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x118),p3,__ext_lpBuffer,cchBufferMax);
  }
  if (p4 != 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x120),p4,__ext_lpBuffer,cchBufferMax);
  }
  iVar1 = AfxHelpEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p0 + 0xc4) | 0x20;
  }
  if (p1 < (uint16_t *)0x10000) {
    *(uint32_t *)(p0 + 0x80) = (uint32_t)p1 & 0xffff;
  }
  *(uint64_t *)(p0 + 0x88) = *(uint64_t *)(p0 + 0xd0);
  *(uint32_t *)(p0 + 0x110) = 1;
  return;
}
// void __thiscall Construct(CPropertySheet * this, uint param_1, CWnd * param_2, uint param_3)
// address 180055070
void param_3_205(CPropertySheet * p0, uint32_t p1, CWnd * p2, uint32_t p3) {
                    /* 0x55070  2042   */
  __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0xf0),p1,(uint16_t *)p2,p3);
  __ext_CommonConstruct(p0,p2,p3);
  return;
}
// void __thiscall Construct(CPropertySheet * this, ushort * param_1, CWnd * param_2, uint param_3)
// address 1800550c0
void param_3_206(CPropertySheet * p0, uint16_t * p1, CWnd * p2, uint32_t p3) {
                    /* 0x550c0  2043   */
  __ext_CString_operator=((CString *)(p0 + 0xf0),p1);
  __ext_CommonConstruct(p0,p2,p3);
  return;
}
// void __thiscall Construct(CPropertySheetEx * this, uint param_1, CWnd * param_2, uint param_3, HBITMAP__ * param_4, HPALETTE__ * param_5, HBITMAP__ * param_6)
// address 180055110
void param_6_9(CPropertySheetEx * p0, uint32_t p1, CWnd * p2, uint32_t p3, uint8_t * p4, uint8_t * p5, uint8_t * p6) {
                    /* 0x55110  2044   */
  __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0xf0),p1,(uint16_t *)p2,p3);
  __ext_CommonConstruct(p0,p2,p3,p4,p5,p6);
  return;
}
// void __thiscall Construct(CPropertySheetEx * this, ushort * param_1, CWnd * param_2, uint param_3, HBITMAP__ * param_4, HPALETTE__ * param_5, HBITMAP__ * param_6)
// address 180055180
void param_6_10(CPropertySheetEx * p0, uint16_t * p1, CWnd * p2, uint32_t p3, uint8_t * p4, uint8_t * p5, uint8_t * p6) {
                    /* 0x55180  2045   */
  __ext_CString_operator=((CString *)(p0 + 0xf0),p1);
  __ext_CommonConstruct(p0,p2,p3,p4,p5,p6);
  return;
}
// int __thiscall ContinueModal(CPropertySheet * this)
// address 1800551f0
int self_764(CPropertySheet * p0) {
  uint32_t uVar1;
  int64_t __ext_LVar2;
  
                    /* 0x551f0  2059   */
  if (((uint8_t)p0[0x50] & 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x476,0,0);
    uVar1 = (uint32_t)(__ext_LVar2 != 0);
  }
  return uVar1;
}
// STUBBED: int __thiscall Create(CPropertySheet * this, CWnd * param_1, ulong param_2, ulong param_3)
// address 180055230
int param_3_207(...) { return {}; }
// STUBBED: __int64 __thiscall DoModal(CPropertySheet * this)
// address 180055350
int64_t self_765(...) { return {}; }
// void __thiscall EnableStackedTabs(CPropertySheet * this, int param_1)
// address 180055590
void param_1_691(CPropertySheet * p0, int p1) {
                    /* 0x55590  2655   */
  *(int *)(p0 + 0x100) = p1;
  return;
}
// void __thiscall EndDialog(CPropertyPage * this, int param_1)
// address 1800555a0
void param_1_692(CPropertyPage * p0, int p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  CObject *__ext_this_00;
  
                    /* 0x555a0  2666   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  __ext_this_00 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPropertySheet_classCPropertySheet),
                               (CObject *)__ext_pCVar2);
  if (__ext_this_00 != (CObject *)0x0) {
    __ext_CPropertySheet_EndDialog((CPropertySheet *)__ext_this_00,p1);
  }
  return;
}
// void __thiscall EndDialog(CPropertySheet * this, int param_1)
// address 1800555f0
void param_1_693(CPropertySheet * p0, int p1) {
                    /* 0x555f0  2667   */
  __ext_CWnd_EndModalLoop((CWnd *)p0,p1);
  if (*(int *)(p0 + 0x104) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180055635. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_PostMessageW(*(void * *)(p0 + 0x40),0x471,5,0);
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xc0))(p0);
  return;
}
// int __thiscall GetActiveIndex(CPropertySheet * this)
// address 180055650
int self_766(CPropertySheet * p0) {
  uint8_t *__ext_p_Var1;
  CTabCtrl *__ext_pCVar2;
  int64_t __ext_LVar3;
  
                    /* 0x55650  2922   */
  if (*(int64_t *)(p0 + 0x40) == 0) {
    __ext_p_Var1 = __ext_GetPropSheetHeader(p0);
    return *(int *)(__ext_p_Var1 + 0x30);
  }
  __ext_pCVar2 = __ext_GetTabControl(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180055681. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x130b,0,0);
  return (int)__ext_LVar3;
}
// CPropertyPage * __thiscall GetActivePage(CPropertySheet * this)
// address 1800556a0
CPropertyPage * self_767(CPropertySheet * p0) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  CWnd *__ext_pCVar3;
  CObject *__ext_pCVar4;
  
                    /* 0x556a0  2923   */
  if (*(void * *)(p0 + 0x40) == (void *)0x0) {
    iVar1 = __ext_GetActiveIndex(p0);
    __ext_pCVar4 = __ext_CObArray_GetAt((CObArray *)(p0 + 200),(int64_t)iVar1);
    return (CPropertyPage *)__ext_pCVar4;
  }
  __ext_pHVar2 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x476,0,0);
  __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
  return (CPropertyPage *)__ext_pCVar3;
}
// int __thiscall GetCurSel(CTabCtrl * this)
// address 180055700
int self_768(CTabCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x55700  3106   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005570f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x130b,0,0);
  return (int)__ext_LVar1;
}
// int __thiscall GetItemCount(CTabCtrl * this)
// address 180055730
int self_769(CTabCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x55730  3393   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005573f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1304,0,0);
  return (int)__ext_LVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPropertyPage * this)
// address 180055760
AFX_MSGMAP * self_770(CPropertyPage * p0) {
                    /* 0x55760  3517   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPropertySheet * this)
// address 180055770
AFX_MSGMAP * self_771(CPropertySheet * p0) {
                    /* 0x55770  3518   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CPropertyPage * __thiscall GetPage(CPropertySheet * this, int param_1)
// address 180055780
CPropertyPage * param_1_694(CPropertySheet * p0, int p1) {
  CObject *__ext_pCVar1;
  
                    /* 0x55780  3628   */
  __ext_pCVar1 = __ext_CObArray_GetAt((CObArray *)(p0 + 200),(int64_t)p1);
  return (CPropertyPage *)__ext_pCVar1;
}
// int __thiscall GetPageCount(CPropertySheet * this)
// address 1800557a0
int self_772(CPropertySheet * p0) {
  CTabCtrl *__ext_pCVar1;
  int64_t __ext_LVar2;
  
                    /* 0x557a0  3630   */
  if (*(int64_t *)(p0 + 0x40) == 0) {
    return *(int *)(p0 + 0xd8);
  }
  __ext_pCVar1 = __ext_GetTabControl(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800557cf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x1304,0,0);
  return (int)__ext_LVar2;
}
// int __thiscall GetPageIndex(CPropertySheet * this, CPropertyPage * param_1)
// address 1800557f0
int param_1_695(CPropertySheet * p0, CPropertyPage * p1) {
  int iVar1;
  CObject *__ext_pCVar2;
  int iVar3;
  
                    /* 0x557f0  3631   */
  iVar3 = 0;
  while( true ) {
    iVar1 = __ext_GetPageCount(p0);
    if (iVar1 <= iVar3) {
      return -1;
    }
    __ext_pCVar2 = __ext_CObArray_GetAt((CObArray *)(p0 + 200),(int64_t)iVar3);
    if (__ext_pCVar2 == (CObject *)p1) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
// _AFX_OLDPROPSHEETHEADER * __thiscall GetPropSheetHeader(CPropertySheet * this)
// address 180055850
uint8_t * self_773(CPropertySheet * p0) {
  CObject *__ext_pCVar1;
  uint8_t *__ext_p_Var2;
  
                    /* 0x55850  3695   */
  __ext_pCVar1 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPropertySheetEx_classCPropertySheetEx),
                              (CObject *)p0);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_p_Var2 = (uint8_t *)(p0 + 0x80);
  }
  else {
    __ext_p_Var2 = (uint8_t *)(__ext_pCVar1 + 0x108);
  }
  return __ext_p_Var2;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPropertyPageEx * this)
// address 180055890
CRuntimeClass * self_774(CPropertyPageEx * p0) {
                    /* 0x55890  3869   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPropertyPageEx);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPropertySheetEx * this)
// address 1800558a0
CRuntimeClass * self_775(CPropertySheetEx * p0) {
                    /* 0x558a0  3871   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPropertySheetEx);
}
// CTabCtrl * __thiscall GetTabControl(CPropertySheet * this)
// address 1800558b0
CTabCtrl * self_776(CPropertySheet * p0) {
  uint8_t *__ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x558b0  4020   */
  __ext_pHVar1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x474,0,0);
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  return (CTabCtrl *)__ext_pCVar2;
}
// __int64 __thiscall HandleInitDialog(CPropertySheet * this, __uint64 param_1, __int64 param_2)
// address 1800558f0
int64_t param_2_758(CPropertySheet * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  
                    /* 0x558f0  4150   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (int64_t)iVar1;
}
// DLGTEMPLATE * __thiscall InitDialogInfo(CPropertyPage * this, DLGTEMPLATE * param_1)
// address 180055920
DLGTEMPLATE * param_1_696(CPropertyPage * p0, DLGTEMPLATE * p1) {
  DLGTEMPLATE *__ext_pDVar1;
  void *__ext_pvVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  
                    /* 0x55920  4194   */
  __ext_Cleanup(p0);
  __ext_pvVar2 = __ext_malloc(0x10);
  *(void **)(p0 + 0xb8) = __ext_pvVar2;
  if (__ext_pvVar2 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_pAVar3 = AfxGetModuleState();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pDVar1 = (DLGTEMPLATE *)
           (**(code_t **)(**(int64_t **)(__ext_pAVar3 + 0x2098) + 0x20))
                     (*(int64_t **)(__ext_pAVar3 + 0x2098),*(uint64_t *)(p0 + 0xb8),p1);
  return __ext_pDVar1;
}
// int __thiscall IsButtonEnabled(CPropertyPage * this, int param_1)
// address 180055990
int param_1_697(CPropertyPage * p0, int p1) {
  uint8_t __ext_BVar1;
  void * __ext_pHVar2;
  
                    /* 0x55990  4323   */
  __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pHVar2 = __ext_GetDlgItem(__ext_pHVar2,p1);
  if (__ext_pHVar2 == (void *)0x0) {
    return 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800559cd. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = __ext_IsWindowEnabled(__ext_pHVar2);
  return __ext_BVar1;
}
// int __thiscall IsWizard(CPropertySheet * this)
// address 1800559e0
int self_777(CPropertySheet * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x559e0  4426   */
  __ext_p_Var1 = __ext_GetPropSheetHeader(p0);
  return (int)((*(uint32_t *)(__ext_p_Var1 + 4) & 0x2020) != 0);
}
// __int64 __thiscall MapWizardResult(CPropertyPage * this, __int64 param_1)
// address 180055a10
int64_t param_1_698(CPropertyPage * p0, int64_t p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  CObject *__ext_pCVar3;
  CObject *__ext_pCVar4;
  uint32_t *__ext_puVar5;
  int iVar6;
  
                    /* 0x55a10  4527   */
  if (1 < p1 + 1U) {
    __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    __ext_pCVar3 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPropertySheet_classCPropertySheet),
                                (CObject *)__ext_pCVar2);
    iVar6 = 0;
    if (__ext_pCVar3 != (CObject *)0x0) {
      __ext_pCVar4 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPropertySheetEx_classCPropertySheetEx),
                                  (CObject *)__ext_pCVar2);
      if (__ext_pCVar4 == (CObject *)0x0) {
        __ext_puVar5 = *(uint32_t **)(__ext_pCVar3 + 0xb8);
      }
      else {
        __ext_puVar5 = *(uint32_t **)(__ext_pCVar4 + 0x140);
      }
      for (; (int64_t)iVar6 < *(int64_t *)(__ext_pCVar3 + 0xd8); iVar6 = iVar6 + 1) {
        __ext_pCVar4 = __ext_CObArray_GetAt((CObArray *)(__ext_pCVar3 + 200),(int64_t)iVar6);
        if (*(int64_t *)(__ext_pCVar4 + 0xd0) == p1) {
          return *(int64_t *)(__ext_puVar5 + 4);
        }
        __ext_puVar5 = (uint32_t *)((int64_t)__ext_puVar5 + (uint64_t)*__ext_puVar5);
      }
    }
  }
  return p1;
}
// int __thiscall OnApply(CPropertyPage * this)
// address 180055ae0
int self_778(CPropertyPage * p0) {
                    /* 0x55ae0  4699   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return 1;
}
// void __thiscall OnClose(CPropertySheet * this)
// address 180055b10
void self_779(CPropertySheet * p0) {
                    /* 0x55b10  4763   */
  *(uint32_t *)(p0 + 0x60) = 2;
  if (*(int *)(p0 + 0x104) == 0) {
    __ext_CWnd_Default((CWnd *)p0);
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xc0))();
  return;
}
// int __thiscall OnCommand(CPropertySheet * this, __uint64 param_1, __int64 param_2)
// address 180055b40
int param_2_759(CPropertySheet * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0x55b40  4787   */
  iVar1 = __ext_CWnd_OnCommand((CWnd *)p0,p1,p2);
  if (iVar1 == 0) {
    if ((p2 != 0) && ((short)(p1 >> 0x10) == 0)) {
      uVar3 = __ext_SendMessageW((void *)p2,0x87,0,0);
      if ((uVar3 & 0x2010) != 0) {
        uVar2 = __ext_GetWindowLongW((void *)p2,-0x10);
        if (((uVar2 & 0xf) < 0xc) && ((0x903U >> (uVar2 & 0xf) & 1) != 0)) {
          *(uint32_t *)(p0 + 0x60) = (uint32_t)p1 & 0xffff;
        }
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// __int64 __thiscall OnCommandHelp(CPropertySheet * this, __uint64 param_1, __int64 param_2)
// address 180055bf0
int64_t param_2_760(CPropertySheet * p0, uint64_t p1, int64_t p2) {
  CPropertyPage *__ext_pCVar1;
  int64_t __ext__Var2;
  
                    /* 0x55bf0  4793   */
  __ext_pCVar1 = __ext_GetActivePage(p0);
  __ext__Var2 = __ext_AfxCallWndProc((CWnd *)__ext_pCVar1,*(uint8_t **)(__ext_pCVar1 + 0x40),0x365,p1,p2);
  return __ext__Var2;
}
// HBRUSH__ * __thiscall OnCtlColor(CPropertyPage * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 180055c40
uint8_t * param_3_208(CPropertyPage * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint8_t *local_18 [2];
  
                    /* 0x55c40  4828   */
  local_18[0] = (uint8_t *)0x0;
  iVar1 = __ext_CWnd_SendChildNotifyLastMsg(p2,(int64_t *)local_18);
  if (iVar1 == 0) {
    if (__ext_DAT_180149380 == 0) {
      if (p2 == (CWnd *)0x0) {
        __ext_pHVar2 = (uint8_t *)0x0;
      }
      else {
        __ext_pHVar2 = *(uint8_t **)(p2 + 0x40);
      }
      iVar1 = __ext_CWnd_GrayCtlColor(*(uint8_t **)(p1 + 8),__ext_pHVar2,p3,__ext_DAT_180149328,__ext_DAT_18014933c
                                );
      if (iVar1 == 0) {
        local_18[0] = (uint8_t *)__ext_CWnd_Default((CWnd *)p0);
      }
      else {
        local_18[0] = __ext_DAT_180149328;
      }
    }
    else {
      local_18[0] = __ext_CWnd_OnGrayCtlColor((CWnd *)p0,p1,p2,p3);
    }
  }
  return local_18[0];
}
// HBRUSH__ * __thiscall OnCtlColor(CPropertySheet * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 180055d00
uint8_t * param_3_209(CPropertySheet * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint8_t *local_18 [2];
  
                    /* 0x55d00  4829   */
  local_18[0] = (uint8_t *)0x0;
  iVar1 = __ext_CWnd_SendChildNotifyLastMsg(p2,(int64_t *)local_18);
  if (iVar1 == 0) {
    if (__ext_DAT_180149380 == 0) {
      if (p2 == (CWnd *)0x0) {
        __ext_pHVar2 = (uint8_t *)0x0;
      }
      else {
        __ext_pHVar2 = *(uint8_t **)(p2 + 0x40);
      }
      iVar1 = __ext_CWnd_GrayCtlColor(*(uint8_t **)(p1 + 8),__ext_pHVar2,p3,__ext_DAT_180149328,__ext_DAT_18014933c
                                );
      if (iVar1 == 0) {
        local_18[0] = (uint8_t *)__ext_CWnd_Default((CWnd *)p0);
      }
      else {
        local_18[0] = __ext_DAT_180149328;
      }
    }
    else {
      local_18[0] = __ext_CWnd_OnCtlColor((CWnd *)p0,p1,p2,p3);
    }
  }
  return local_18[0];
}
// STUBBED: int __thiscall OnInitDialog(CPropertySheet * this)
// address 180055dc0
int self_780(...) { return {}; }
// int __thiscall OnKillActive(CPropertyPage * this)
// address 1800560c0
int self_781(CPropertyPage * p0) {
  int iVar1;
  
                    /* 0x560c0  5114   */
  iVar1 = __ext_CWnd_UpdateData((CWnd *)p0,1);
  return (uint32_t)(iVar1 != 0);
}
// int __thiscall OnNcCreate(CPropertySheet * this, tagCREATESTRUCTW * param_1)
// address 1800560f0
int param_1_699(CPropertySheet * p0, tagCREATESTRUCTW * p1) {
  int64_t __ext__Var1;
  
                    /* 0x560f0  5188   */
  __ext_CWnd_ModifyStyleEx((CWnd *)p0,0x400,0,0);
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  return (int)__ext__Var1;
}
// int __thiscall OnNotify(CPropertyPage * this, __uint64 param_1, __int64 param_2, __int64 * param_3)
// address 180056120
int param_3_210(CPropertyPage * p0, uint64_t p1, int64_t p2, int64_t * p3) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  CObject *__ext_pCVar4;
  int64_t lVar5;
  int64_t __ext__Var6;
  
                    /* 0x56120  5227   */
  iVar1 = __ext_CWnd_OnNotify((CWnd *)p0,p1,p2,p3);
  if (iVar1 != 0) {
    return 1;
  }
  if ((*(void * *)p2 != *(void * *)(p0 + 0x40)) &&
     (__ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40)), *(void * *)p2 != __ext_pHVar2)) {
    return 0;
  }
  iVar1 = *(int *)(p2 + 0x10);
  if ((iVar1 == -0xd1) || (iVar1 == -0xd0)) {
LAB_180056307:
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *p3 = (uint64_t)(iVar1 == 0);
    return 1;
  }
  if (iVar1 == -0xcf) {
    iVar1 = __ext_IsButtonEnabled(p0,0x3024);
  }
  else {
    if (iVar1 != -0xce) {
      if (iVar1 == -0xcd) {
        __ext_SendMessageW(*(void * *)(p0 + 0x40),0x111,0xe146,0);
        return 1;
      }
      if (iVar1 == -0xcb) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
        return 1;
      }
      if (iVar1 == -0xca) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        *p3 = (uint64_t)(~-(uint32_t)(iVar1 != 0) & 2);
        return 1;
      }
      if (iVar1 == -0xc9) goto LAB_180056307;
      if (iVar1 != -200) {
        return 0;
      }
      __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
      __ext_pCVar4 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPropertySheet_classCPropertySheet),
                                  (CObject *)__ext_pCVar3);
      if (((__ext_pCVar4 == (CObject *)0x0) || (((uint8_t)__ext_pCVar4[0x50] & 0x10) != 0)) ||
         (*(int *)(__ext_pCVar4 + 0x104) != 0)) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
        lVar5 = (uint64_t)(iVar1 != 0) - 1;
      }
      else {
        lVar5 = -1;
      }
      goto LAB_18005622b;
    }
    iVar1 = __ext_IsButtonEnabled(p0,0x3023);
  }
  if (iVar1 == 0) {
    return 1;
  }
  __ext__Var6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  lVar5 = __ext_MapWizardResult(p0,__ext__Var6);
LAB_18005622b:
  *p3 = lVar5;
  return 1;
}
// void __thiscall OnReset(CPropertyPage * this)
// address 180056340
void self_782(CPropertyPage * p0) {
                    /* 0x56340  5352   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// int __thiscall OnSetActive(CPropertyPage * this)
// address 180056360
int self_783(CPropertyPage * p0) {
                    /* 0x56360  5382   */
  if (*(int *)(p0 + 0x110) == 0) {
    __ext_CWnd_UpdateData((CWnd *)p0,0);
  }
  else {
    *(uint32_t *)(p0 + 0x110) = 0;
  }
  return 1;
}
// STUBBED: __int64 __thiscall OnSetDefID(CPropertySheet * this, __uint64 param_1, __int64 param_2)
// address 180056390
int64_t param_2_761(...) { return {}; }
// void __thiscall OnSysCommand(CPropertySheet * this, uint param_1, __int64 param_2)
// address 1800564e0
void param_2_762(CPropertySheet * p0, uint32_t p1, int64_t p2) {
                    /* 0x564e0  5470   */
  *(uint32_t *)(p0 + 0x60) = 2;
  if (((p1 & 0xfff0) == 0xf060) && (*(int *)(p0 + 0x104) != 0)) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005650c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x10,0,0);
    return;
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// STUBBED: void __thiscall PreProcessPageTemplate(CPropertyPage * this, _PROPSHEETPAGEW * param_1, int param_2)
// address 180056530
void param_2_763(...) { }
// int __thiscall PreTranslateMessage(CPropertyPage * this, tagMSG * param_1)
// address 180056620
int param_1_700(CPropertyPage * p0, tagMSG * p1) {
                    /* 0x56620  5709   */
  __ext_CWnd_PreTranslateMessage((CWnd *)p0,p1);
  return 0;
}
// int __thiscall PreTranslateMessage(CPropertySheet * this, tagMSG * param_1)
// address 180056640
int param_1_701(CPropertySheet * p0, tagMSG * p1) {
  int16_t __ext_SVar1;
  int iVar2;
  int64_t __ext_LVar3;
  
                    /* 0x56640  5710   */
  iVar2 = __ext_CWnd_PreTranslateMessage((CWnd *)p0,p1);
  if (iVar2 == 0) {
    if (p1->message == 0x100) {
      __ext_SVar1 = __ext_GetAsyncKeyState(0x11);
      if ((__ext_SVar1 < 0) && ((p1->wParam == 9 || (p1->wParam - 0x21 < 2)))) {
        __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x475,0,(int64_t)p1);
        if (__ext_LVar3 != 0) goto LAB_1800566bc;
      }
    }
    iVar2 = __ext_CWnd_PreTranslateInput((CWnd *)p0,p1);
  }
  else {
LAB_1800566bc:
    iVar2 = 1;
  }
  return iVar2;
}
// __int64 __thiscall QuerySiblings(CPropertyPage * this, __uint64 param_1, __int64 param_2)
// address 1800566e0
int64_t param_2_764(CPropertyPage * p0, uint64_t p1, int64_t p2) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  int64_t __ext_LVar3;
  
                    /* 0x566e0  5792   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180056721. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x46c,p1,p2);
  return __ext_LVar3;
}
// void __thiscall RemovePage(CPropertySheet * this, int param_1)
// address 180056740
void param_1_702(CPropertySheet * p0, int p1) {
                    /* 0x56740  5967   */
  if (*(void * *)(p0 + 0x40) != (void *)0x0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x466,(int64_t)p1,0);
  }
  __ext_CObArray_RemoveAt((CObArray *)(p0 + 200),(int64_t)p1,1);
  return;
}
// void __thiscall RemovePage(CPropertySheet * this, CPropertyPage * param_1)
// address 1800567a0
void param_1_703(CPropertySheet * p0, CPropertyPage * p1) {
  int iVar1;
  
                    /* 0x567a0  5968   */
  iVar1 = __ext_GetPageIndex(p0,p1);
  __ext_RemovePage(p0,iVar1);
  return;
}
// int __thiscall SetActivePage(CPropertySheet * this, int param_1)
// address 1800567d0
int param_1_704(CPropertySheet * p0, int p1) {
  uint8_t *__ext_p_Var1;
  int64_t __ext_LVar2;
  
                    /* 0x567d0  6199   */
  if (*(void * *)(p0 + 0x40) == (void *)0x0) {
    __ext_p_Var1 = __ext_GetPropSheetHeader(p0);
    *(int *)(__ext_p_Var1 + 0x30) = p1;
    return 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180056809. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x465,(int64_t)p1,0);
  return (int)__ext_LVar2;
}
// int __thiscall SetActivePage(CPropertySheet * this, CPropertyPage * param_1)
// address 180056820
int param_1_705(CPropertySheet * p0, CPropertyPage * p1) {
  int iVar1;
  
                    /* 0x56820  6200   */
  iVar1 = __ext_GetPageIndex(p0,p1);
  iVar1 = __ext_SetActivePage(p0,iVar1);
  return iVar1;
}
// void __thiscall SetModified(CPropertyPage * this, int param_1)
// address 180056850
void param_1_706(CPropertyPage * p0, int p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint32_t __ext_Msg;
  
                    /* 0x56850  6418   */
  if (*(void * *)(p0 + 0x40) != (void *)0x0) {
    __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    __ext_Msg = 0x468;
    if (p1 == 0) {
      __ext_Msg = 0x46d;
    }
    __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),__ext_Msg,*(uint64_t *)(p0 + 0x40),0);
  }
  return;
}
// void __thiscall SetTitle(CPropertySheet * this, ushort * param_1, uint param_2)
// address 1800568c0
void param_2_765(CPropertySheet * p0, uint16_t * p1, uint32_t p2) {
  uint64_t uVar1;
  uint8_t *__ext_p_Var2;
  
                    /* 0x568c0  6588   */
  if (*(void * *)(p0 + 0x40) == (void *)0x0) {
    __ext_p_Var2 = __ext_GetPropSheetHeader(p0);
    __ext_CString_operator=((CString *)(p0 + 0xf0),p1);
    uVar1 = *(uint64_t *)(p0 + 0xf0);
    *(uint32_t *)(__ext_p_Var2 + 4) = *(uint32_t *)(__ext_p_Var2 + 4) & 0xfffffffe;
    *(uint32_t *)(__ext_p_Var2 + 4) = *(uint32_t *)(__ext_p_Var2 + 4) | p2;
    *(uint64_t *)(__ext_p_Var2 + 0x20) = uVar1;
  }
  else {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x478,(uint64_t)p2,(int64_t)p1);
  }
  return;
}
// DLGTEMPLATE * __cdecl _AfxChangePropPageFont(DLGTEMPLATE * param_1, int param_2)
// address 180056948
DLGTEMPLATE * param_2_766(DLGTEMPLATE * p0, int p1) {
  short sVar1;
  short sVar2;
  int iVar3;
  short *__ext_psVar4;
  DLGTEMPLATE *__ext_pDVar5;
  uint16_t local_res18 [4];
  uint16_t local_res20 [4];
  uint16_t *local_48;
  short *local_40;
  uint64_t local_38;
  DLGTEMPLATE *local_30 [3];
  
  local_38 = 0xfffffffffffffffe;
  local_48 = (uint16_t *)__ext__afxPchNil;
  iVar3 = __ext_AfxGetPropSheetFont((CString *)&local_48,local_res18,p1);
  __ext_pDVar5 = (DLGTEMPLATE *)0x0;
  if (iVar3 == 0) goto LAB_1800569fd;
  local_40 = (short *)__ext__afxPchNil;
  iVar3 = __ext_CDialogTemplate_GetFont(p0,(CString *)&local_40,local_res20);
  if (iVar3 == 0) {
LAB_1800569d2:
    __ext_CDialogTemplate_CDialogTemplate((CDialogTemplate *)local_30,p0);
    __ext_CDialogTemplate_SetFont((CDialogTemplate *)local_30,local_48,local_res18[0]);
    __ext_pDVar5 = local_30[0];
  }
  else {
    __ext_psVar4 = local_40;
    do {
      sVar1 = *__ext_psVar4;
      sVar2 = *(short *)((int64_t)__ext_psVar4 + ((int64_t)local_48 - (int64_t)local_40));
      if (sVar1 != sVar2) break;
      __ext_psVar4 = __ext_psVar4 + 1;
    } while (sVar2 != 0);
    if ((sVar1 != sVar2) || (local_res20[0] != local_res18[0])) goto LAB_1800569d2;
  }
  __ext_CString_CString((CString *)&local_40);
LAB_1800569fd:
  __ext_CString_CString((CString *)&local_48);
  return __ext_pDVar5;
}
// int __thiscall OnHelpInfo(CCommonDialog * this, tagHELPINFO * param_1)
// address 180056a40
int param_1_707(CCommonDialog * p0, tagHELPINFO * p1) {
  int64_t __ext__Var1;
  
                    /* 0x56a40  5048   */
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  return (uint32_t)(__ext__Var1 != 0);
}
// void __thiscall OnOK(CCommonDialog * this)
// address 180056a60
void self_784(CCommonDialog * p0) {
  int iVar1;
  
                    /* 0x56a60  5244   */
  iVar1 = __ext_CWnd_UpdateData((CWnd *)p0,1);
  if (iVar1 != 0) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// __uint64 __cdecl _AfxCommDlgProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 180056a90
uint64_t param_4_317(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int iVar1;
  uint32_t uVar2;
  uint8_t *__ext_p_Var3;
  CWnd *__ext_pCVar4;
  int64_t __ext__Var5;
  
  if (p0 != (uint8_t *)0x0) {
    __ext_p_Var3 = __ext_CThreadLocal_GetData((uint8_t *)p0);
    if ((*(int64_t *)(__ext_p_Var3 + 0x30) != 0) &&
       (__ext_pCVar4 = __ext_CWnd_FromHandlePermanent(p0), __ext_pCVar4 == (CWnd *)0x0)) {
      __ext_CWnd_SubclassWindow(*(CWnd **)(__ext_p_Var3 + 0x30),p0);
      *(uint64_t *)(__ext_p_Var3 + 0x30) = 0;
    }
    if (p1 == 0x110) {
      __ext__afxMsgLBSELCHANGE = __ext_RegisterWindowMessageW(L"commdlg_LBSelChangedNotify");
      __ext__afxMsgSHAREVI = __ext_RegisterWindowMessageW(L"commdlg_ShareViolation");
      __ext__afxMsgFILEOK = __ext_RegisterWindowMessageW(L"commdlg_FileNameOK");
      __ext__afxMsgCOLOROK = __ext_RegisterWindowMessageW(L"commdlg_ColorOK");
      __ext__afxMsgHELP = __ext_RegisterWindowMessageW(L"commdlg_help");
      __ext__afxMsgSETRGB = __ext_RegisterWindowMessageW(L"commdlg_SetRGBColor");
      __ext__Var5 = __ext_AfxDlgProc(p0,0x110,p2,p3);
      uVar2 = (uint32_t)__ext__Var5;
LAB_180056b9d:
      return (uint64_t)uVar2;
    }
    if ((p1 == __ext__afxMsgHELP) || ((p1 == 0x111 && ((short)p2 == 0x40e)))) {
      __ext_SendMessageW(p0,0x111,0xe146,0);
      return 1;
    }
    if (0xbfff < p1) {
      __ext_pCVar4 = __ext_CWnd_FromHandlePermanent(p0);
      iVar1 = __ext_CObject_IsKindOf((CObject *)__ext_pCVar4,(CRuntimeClass *)__mk_addr_of(__ext_CFileDialog_classCFileDialog));
      if ((iVar1 == 0) || ((*(uint32_t *)(__ext_pCVar4 + 0x120) & 0x80000) == 0)) {
        if (p1 == __ext__afxMsgSHAREVI) {
          uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,p3);
          goto LAB_180056b9d;
        }
        if (p1 == __ext__afxMsgFILEOK) {
          if (__ext_DAT_180149380 != 0) {
            *(int64_t *)(__ext_pCVar4 + 0x3e0) = p3;
          }
          iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
          *(uint64_t *)(__ext_pCVar4 + 0x3e0) = 0;
LAB_180056c58:
          return (int64_t)iVar1;
        }
        if (p1 == __ext__afxMsgLBSELCHANGE) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (__ext_pCVar4,p2 & 0xffffffff,p3 & 0xffff,
                     (uint64_t)p3 >> 0x10 & 0xffff);
        }
        else if (p1 == __ext__afxMsgCOLOROK) {
          iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
          goto LAB_180056c58;
        }
      }
    }
  }
  return 0;
}
// undefined __thiscall CFileDialog(CFileDialog * this, int param_1, ushort * param_2, ushort * param_3, ulong param_4, ushort * param_5, CWnd * param_6)
// address 180056cf0
CFileDialog * param_6_11(CFileDialog * p0, int p1, uint16_t * p2, uint16_t * p3, uint32_t p4, uint16_t * p5, CWnd * p6) {
  CString *__ext_this_00;
  CFileDialog *__ext__Dst;
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint16_t *__ext_pwVar3;
  
                    /* 0x56cf0  372   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p6);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = (CString *)(p0 + 0x150);
  *(uint8_t **)__ext_this_00 = __ext__afxPchNil;
  __ext_memset(p0 + 0xc0,0,0x88);
  __ext__Dst = p0 + 0x1d8;
  *(uint16_t *)__ext__Dst = L'\0';
  *(uint16_t *)(p0 + 0x158) = 0;
  *(uint64_t *)(p0 + 0x3e0) = 0;
  *(int *)(p0 + 0x148) = p1;
  *(uint32_t *)(p0 + 0x80) = 0x7005 - (uint32_t)(p1 != 0);
  *(uint32_t *)(p0 + 0xc0) = 0x88;
  *(CFileDialog **)(p0 + 0xf0) = __ext__Dst;
  *(uint32_t *)(p0 + 0xf8) = 0x104;
  *(uint16_t **)(p0 + 0x128) = p2;
  *(CFileDialog **)(p0 + 0x100) = p0 + 0x158;
  *(uint32_t *)(p0 + 0x108) = 0x40;
  *(uint32_t *)(p0 + 0x120) = *(uint32_t *)(p0 + 0x120) | p4 | 0x800020;
  if (__ext_DAT_180149380 == 0) {
    iVar1 = AfxHelpEnabled();
    if (iVar1 != 0) {
      *(uint32_t *)(p0 + 0x120) = *(uint32_t *)(p0 + 0x120) | 0x10;
    }
    if (__ext_DAT_180149380 == 0) goto LAB_180056e15;
  }
  *(uint32_t *)(p0 + 0x120) = *(uint32_t *)(p0 + 0x120) | 0x80000;
  __ext_pAVar2 = AfxGetModuleState();
  *(uint64_t *)(p0 + 0xd0) = *(uint64_t *)(__ext_pAVar2 + 0x18);
LAB_180056e15:
  *(code_t **)(p0 + 0x138) = __ext__AfxCommDlgProc;
  if (p3 != (uint16_t *)0x0) {
    __ext_wcscpy_s((uint16_t *)__ext__Dst,0x104,(uint16_t *)p3);
  }
  if (p5 != (uint16_t *)0x0) {
    __ext_CString_operator=(__ext_this_00,p5);
    __ext_pwVar3 = (uint16_t *)__ext_CString_GetBuffer(__ext_this_00,0);
    while( true ) {
      __ext_pwVar3 = __ext_wcschr(__ext_pwVar3,L'|');
      if (__ext_pwVar3 == (uint16_t *)0x0) break;
      *__ext_pwVar3 = L'\0';
      __ext_pwVar3 = __ext_pwVar3 + 1;
    }
    *(uint64_t *)(p0 + 0xd8) = *(uint64_t *)__ext_this_00;
  }
  return p0;
}
// void __thiscall ~COlePropertiesDialog(COlePropertiesDialog * this)
// address 180056ed0
void self_785(COlePropertiesDialog * p0) {
  *(uint8_t ***)p0 = __ext_CDialog_vftable;
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  }
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CFileDialog(CFileDialog * this)
// address 180056ee0
void self_786(CFileDialog * p0) {
                    /* 0x56ee0  878   */
  __ext_CString_CString((CString *)(p0 + 0x150));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CPrintDialog * this, uint param_1)
// address 180056f40
void * param_1_708(CPrintDialog * p0, uint32_t p1) {
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CFileDialog * this, uint param_1)
// address 180056f80
void * param_1_709(CFileDialog * p0, uint32_t p1) {
  __ext_CString_CString((CString *)(p0 + 0x150));
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// __int64 __thiscall DoModal(CFileDialog * this)
// address 180056fd0
int64_t self_787(CFileDialog * p0) {
  uint8_t bVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  void * hWnd;
  uint8_t *__ext_pHVar5;
  uint8_t *__ext_p_Var6;
  uint8_t *__ext_this_00;
  
                    /* 0x56fd0  2518   */
  iVar2 = __ext_lstrlenW(*(uint16_t * *)(p0 + 0xf0));
  __ext_memset((void *)(*(int64_t *)(p0 + 0xf0) + (uint64_t)(iVar2 + 1U) * 2),0,
         (uint64_t)(*(int *)(p0 + 0xf8) - (iVar2 + 1U)) * 2);
  hWnd = __ext_GetFocus();
  bVar1 = false;
  __ext_pHVar5 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 200) = __ext_pHVar5;
  AfxUnhookWindowCreate();
  __ext_this_00 = *(uint8_t **)(p0 + 200);
  if (__ext_this_00 != (uint8_t *)0x0) {
    __ext_BVar3 = __ext_IsWindowEnabled((void *)__ext_this_00);
    if (__ext_BVar3 != 0) {
      __ext_this_00 = *(uint8_t **)(p0 + 200);
      bVar1 = true;
      __ext_EnableWindow((void *)__ext_this_00,0);
    }
  }
  __ext_p_Var6 = __ext_CThreadLocal_GetData(__ext_this_00);
  if ((*(uint32_t *)(p0 + 0x120) & 0x80000) == 0) {
    __ext_AfxHookWindowCreate((CWnd *)p0);
  }
  else {
    *(CFileDialog **)(__ext_p_Var6 + 0x30) = p0;
  }
  if (*(int *)(p0 + 0x148) == 0) {
    iVar2 = __ext_GetSaveFileNameW((LPOPENFILENAMEW)(p0 + 0xc0));
  }
  else {
    iVar2 = __ext_GetOpenFileNameW((LPOPENFILENAMEW)(p0 + 0xc0));
  }
  *(uint64_t *)(__ext_p_Var6 + 0x30) = 0;
  if (bVar1) {
    __ext_EnableWindow(*(void * *)(p0 + 200),1);
  }
  __ext_BVar3 = __ext_IsWindow(hWnd);
  if (__ext_BVar3 != 0) {
    __ext_SetFocus(hWnd);
  }
  __ext_CDialog_PostModal((CDialog *)p0);
  iVar4 = 2;
  if (iVar2 != 0) {
    iVar4 = iVar2;
  }
  return (int64_t)iVar4;
}
// STUBBED: CString __thiscall GetFileExt(CFileDialog * this)
// address 180057150
void self_788(...) { }
// CString __thiscall GetFileName(CFileDialog * this)
// address 1800572b0
void self_789(CFileDialog * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint16_t *__ext_lParam;
  int64_t __ext_LVar3;
  CString *__ext_in_RDX;
  uint8_t *local_res8;
  
                    /* 0x572b0  3259   */
  if (((*(uint32_t *)(p0 + 0x120) & 0x80000) != 0) && (*(void * *)(p0 + 0x40) != (void *)0x0)) {
    local_res8 = __ext__afxPchNil;
    __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    __ext_lParam = __ext_CString_GetBuffer((CString *)&local_res8,0x104);
    __ext_LVar3 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x464,0x104,(int64_t)__ext_lParam);
    if (-1 < __ext_LVar3) {
      __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
      __ext_CString_CString(__ext_in_RDX,(CString *)&local_res8);
      __ext_CString_CString((CString *)&local_res8);
      return;
    }
    __ext_CString_Empty((CString *)&local_res8);
    __ext_CString_CString((CString *)&local_res8);
  }
  __ext_CString_CString(__ext_in_RDX,*(uint16_t **)(p0 + 0x100));
  return;
}
// CString __thiscall GetFileTitle(CFileDialog * this)
// address 1800573b0
void self_790(CFileDialog * p0) {
  int iVar1;
  CString *__ext_in_RDX;
  CString local_res18 [16];
  
                    /* 0x573b0  3267   */
  __ext_GetFileName(p0);
  iVar1 = __ext_CString_ReverseFind(local_res18,0x2e);
  if (iVar1 < 0) {
    __ext_CString_CString(__ext_in_RDX,local_res18);
  }
  else {
    __ext_CString_Left(local_res18,(int)__ext_in_RDX);
  }
  __ext_CString_CString(local_res18);
  return;
}
// CString __thiscall GetFolderPath(CFileDialog * this)
// address 180057430
void self_791(CFileDialog * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint16_t *__ext_lParam;
  int64_t __ext_LVar3;
  CString *__ext_in_RDX;
  
                    /* 0x57430  3285   */
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  __ext_lParam = __ext_CString_GetBuffer(__ext_in_RDX,0x104);
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x466,0x104,(int64_t)__ext_lParam);
  if (__ext_LVar3 < 0) {
    __ext_CString_Empty(__ext_in_RDX);
  }
  else {
    __ext_CString_ReleaseBuffer(__ext_in_RDX,-1);
  }
  return;
}
// STUBBED: CString __thiscall GetNextPathName(CFileDialog * this, __POSITION * * param_1)
// address 180057500
uint8_t ** param_1_710(...) { return {}; }
// CString __thiscall GetPathName(CFileDialog * this)
// address 180057760
void self_792(CFileDialog * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint16_t *__ext_puVar3;
  int64_t __ext_LVar4;
  CString *__ext_in_RDX;
  uint8_t *local_res8;
  
                    /* 0x57760  3652   */
  if (((*(uint32_t *)(p0 + 0x120) & 0x80000) != 0) && (*(void * *)(p0 + 0x40) != (void *)0x0)) {
    local_res8 = __ext__afxPchNil;
    __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    __ext_puVar3 = __ext_CString_GetBuffer((CString *)&local_res8,0x104);
    __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x464,0x104,(int64_t)__ext_puVar3);
    if (__ext_LVar4 < 0) {
      __ext_CString_Empty((CString *)&local_res8);
    }
    else {
      __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
    }
    if (*(int *)(local_res8 + -8) != 0) {
      __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
      __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
      __ext_puVar3 = __ext_CString_GetBuffer((CString *)&local_res8,0x104);
      __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x465,0x104,(int64_t)__ext_puVar3);
      if (-1 < __ext_LVar4) {
        __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
        __ext_CString_CString(__ext_in_RDX,(CString *)&local_res8);
        __ext_CString_CString((CString *)&local_res8);
        return;
      }
      __ext_CString_Empty((CString *)&local_res8);
    }
    __ext_CString_CString((CString *)&local_res8);
  }
  __ext_CString_CString(__ext_in_RDX,*(uint16_t **)(p0 + 0xf0));
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFileDialog * this)
// address 1800578d0
CRuntimeClass * self_793(CFileDialog * p0) {
                    /* 0x578d0  3779   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFileDialog);
}
// void __thiscall HideControl(CFileDialog * this, int param_1)
// address 1800578e0
void param_1_711(CFileDialog * p0, int p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x578e0  4173   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180057915. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x469,(int64_t)p1,0);
  return;
}
// void __thiscall OnInitDone(CFileDialog * this)
// address 180057930
void self_794(CFileDialog * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_this_00;
  
                    /* 0x57930  5083   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_this_00 = __ext_CWnd_FromHandle(__ext_pHVar1);
  __ext_CWnd_CenterWindow(__ext_this_00,(CWnd *)0x0);
  return;
}
// int __thiscall OnNotify(CFileDialog * this, __uint64 param_1, __int64 param_2, __int64 * param_3)
// address 180057960
int param_3_211(CFileDialog * p0, uint64_t p1, int64_t p2, int64_t * p3) {
  int iVar1;
  uint32_t uVar2;
  int64_t __ext_LVar3;
  
                    /* 0x57960  5226   */
  iVar1 = __ext_CWnd_OnNotify((CWnd *)p0,p1,p2,p3);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = *(int *)(p2 + 0x10);
  if (iVar1 != -0x25f) {
    if (iVar1 == -0x25e) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      *p3 = (int64_t)iVar1;
      return 1;
    }
    if (iVar1 == -0x25d) {
      __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x111,0xe146,0);
      if (__ext_LVar3 == 0) {
        __ext_SendMessageW(*(void * *)(p0 + 0x40),0x365,0,0);
        return 1;
      }
      return 1;
    }
    if (iVar1 == -0x25c) {
      uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p2 + 0x20));
      *p3 = (uint64_t)uVar2;
      return 1;
    }
    if (((iVar1 != -0x25b) && (iVar1 != -0x25a)) && (iVar1 != -0x259)) {
      return 0;
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  return 1;
}
// void __thiscall SetControlText(CFileDialog * this, int param_1, char * param_2)
// address 180057aa0
void param_2_781(CFileDialog * p0, int p1, char * p2) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x57aa0  6293   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180057ae1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x468,(int64_t)p1,(int64_t)p2);
  return;
}
// void __thiscall SetDefExt(CFileDialog * this, char * param_1)
// address 180057b00
void param_1_712(CFileDialog * p0, char * p1) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x57b00  6319   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180057b35. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x46a,0,(int64_t)p1);
  return;
}
// void __thiscall SetTemplate(CFileDialog * this, ushort * param_1, ushort * param_2)
// address 180057b50
void param_2_782(CFileDialog * p0, uint16_t * p1, uint16_t * p2) {
                    /* 0x57b50  6568   */
  if ((*(uint32_t *)(p0 + 0x120) & 0x80000) == 0) {
    p2 = p1;
  }
  *(uint16_t **)(p0 + 0x140) = p2;
  *(uint32_t *)(p0 + 0x120) = *(uint32_t *)(p0 + 0x120) | 0x40;
  return;
}
// undefined __thiscall CPageSetupDialog(CPageSetupDialog * this, ulong param_1, CWnd * param_2)
// address 180057b80
CPageSetupDialog * param_2_783(CPageSetupDialog * p0, uint32_t p1, CWnd * p2) {
  int iVar1;
  
                    /* 0x57b80  524   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p2);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0xc0,0,0x80);
  *(uint32_t *)(p0 + 0xc0) = 0x80;
  *(uint32_t *)(p0 + 0xe0) = p1 | 0x42000;
  if (__ext_DAT_180149380 == 0) {
    iVar1 = AfxHelpEnabled();
    if (iVar1 != 0) {
      *(uint32_t *)(p0 + 0xe0) = *(uint32_t *)(p0 + 0xe0) | 0x800;
    }
  }
  *(code_t **)(p0 + 0x120) = __ext__AfxCommDlgProc;
  *(code_t **)(p0 + 0x128) = __ext_PaintHookProc;
  return p0;
}