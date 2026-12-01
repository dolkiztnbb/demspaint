#include "recovered.h"
// original compilation unit: _misc13.cpp
// undefined __thiscall CPrintDialog(CPrintDialog * this, tagPDW * param_1)
// address 180057c40
CPrintDialog * param_1_713(CPrintDialog * p0, tagPDW * p1) {
                    /* 0x57c40  541   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,(CWnd *)0x0);
  *(tagPDW **)(p0 + 0xc0) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// CPrintDialog * __thiscall AttachOnSetup(CPrintDialog * this)
// address 180057c80
CPrintDialog * self_795(CPrintDialog * p0) {
  CPrintDialog *__ext_pCVar1;
  
                    /* 0x57c80  1665   */
  __ext_pCVar1 = __ext_operator_new(0x140);
  if (__ext_pCVar1 == (CPrintDialog *)0x0) {
    __ext_pCVar1 = (CPrintDialog *)0x0;
  }
  else {
    __ext_pCVar1 = (CPrintDialog *)CPrintDialog(__ext_pCVar1,*(tagPDW **)(p0 + 0xc0));
  }
  *(uint64_t *)(__ext_pCVar1 + 0x40) = 0;
  *(uint64_t *)(__ext_pCVar1 + 0xa8) = *(uint64_t *)(p0 + 0xa8);
  *(uint32_t *)(__ext_pCVar1 + 0x80) = 0x7009;
  return __ext_pCVar1;
}
// HDC__ * __thiscall CreatePrinterDC(CPageSetupDialog * this)
// address 180057d00
uint8_t * self_796(CPageSetupDialog * p0) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x57d00  2260   */
  __ext_pHVar1 = __ext_AfxCreateDC(*(void **)(p0 + 0xd8),*(void **)(p0 + 0xd0));
  return __ext_pHVar1;
}
// HDC__ * __thiscall CreatePrinterDC(CPrintDialog * this)
// address 180057d20
uint8_t * self_797(CPrintDialog * p0) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x57d20  2261   */
  __ext_pHVar1 = __ext_AfxCreateDC(*(void **)(*(int64_t *)(p0 + 0xc0) + 0x18),
                       *(void **)(*(int64_t *)(p0 + 0xc0) + 0x10));
  *(uint8_t **)(*(int64_t *)(p0 + 0xc0) + 0x20) = __ext_pHVar1;
  return *(uint8_t **)(*(int64_t *)(p0 + 0xc0) + 0x20);
}
// __int64 __thiscall DoModal(CPageSetupDialog * this)
// address 180057d60
int64_t self_798(CPageSetupDialog * p0) {
  uint8_t __ext_BVar1;
  uint8_t *__ext_pHVar2;
  int64_t __ext__Var3;
  
                    /* 0x57d60  2530   */
  __ext_pHVar2 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 200) = __ext_pHVar2;
  __ext_BVar1 = __ext_PageSetupDlgW((LPPAGESETUPDLGW)(p0 + 0xc0));
  __ext_CDialog_PostModal((CDialog *)p0);
  __ext__Var3 = 2;
  if ((int64_t)__ext_BVar1 != 0) {
    __ext__Var3 = (int64_t)__ext_BVar1;
  }
  return __ext__Var3;
}
// __int64 __thiscall DoModal(CPrintDialog * this)
// address 180057dc0
int64_t self_799(CPrintDialog * p0) {
  uint8_t __ext_BVar1;
  uint8_t *__ext_pHVar2;
  int64_t __ext__Var3;
  
                    /* 0x57dc0  2531   */
  __ext_pHVar2 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(*(int64_t *)(p0 + 0xc0) + 8) = __ext_pHVar2;
  __ext_BVar1 = __ext_PrintDlgW(*(LPPRINTDLGW *)(p0 + 0xc0));
  __ext_CDialog_PostModal((CDialog *)p0);
  __ext__Var3 = 2;
  if ((int64_t)__ext_BVar1 != 0) {
    __ext__Var3 = (int64_t)__ext_BVar1;
  }
  return __ext__Var3;
}
// STUBBED: int __thiscall GetCopies(CPrintDialog * this)
// address 180057e20
int self_800(...) { return {}; }
// int __thiscall GetDefaults(CPrintDialog * this)
// address 180057e60
int self_801(CPrintDialog * p0) {
  uint8_t __ext_BVar1;
  
                    /* 0x57e60  3148   */
  *(uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28) =
       *(uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28) | 0x400;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180057e73. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = __ext_PrintDlgW(*(LPPRINTDLGW *)(p0 + 0xc0));
  return __ext_BVar1;
}
// _devicemodeW * __thiscall GetDevMode(CPageSetupDialog * this)
// address 180057e90
uint8_t * self_802(CPageSetupDialog * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x57e90  3161   */
  if (*(HGLOBAL *)(p0 + 0xd0) == (HGLOBAL)0x0) {
    return (uint8_t *)0x0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180057ea0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_p_Var1 = __ext_GlobalLock(*(HGLOBAL *)(p0 + 0xd0));
  return __ext_p_Var1;
}
// _devicemodeW * __thiscall GetDevMode(CPrintDialog * this)
// address 180057ec0
uint8_t * self_803(CPrintDialog * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x57ec0  3162   */
  if (*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x10) == (HGLOBAL)0x0) {
    return (uint8_t *)0x0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180057ed4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_p_Var1 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x10));
  return __ext_p_Var1;
}
// CString __thiscall GetDeviceName(CPageSetupDialog * this)
// address 180057ef0
void self_804(CPageSetupDialog * p0) {
  void * __ext_pvVar1;
  CString *__ext_in_RDX;
  
                    /* 0x57ef0  3157   */
  if (*(HGLOBAL *)(p0 + 0xd8) == (HGLOBAL)0x0) {
    __ext_CString_CString(__ext_in_RDX,(CString *)__mk_addr_of(__ext__afxPchNil));
  }
  else {
    __ext_pvVar1 = __ext_GlobalLock(*(HGLOBAL *)(p0 + 0xd8));
    if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_CString_CString(__ext_in_RDX,(uint16_t *)
                            ((int64_t)__ext_pvVar1 + (uint64_t)*(uint16_t *)((int64_t)__ext_pvVar1 + 2) * 2));
  }
  return;
}
// CString __thiscall GetDeviceName(CPrintDialog * this)
// address 180057f50
void self_805(CPrintDialog * p0) {
  void * __ext_pvVar1;
  CString *__ext_in_RDX;
  
                    /* 0x57f50  3158   */
  if (*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x18) == (HGLOBAL)0x0) {
    __ext_CString_CString(__ext_in_RDX,(CString *)__mk_addr_of(__ext__afxPchNil));
  }
  else {
    __ext_pvVar1 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x18));
    if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_CString_CString(__ext_in_RDX,(uint16_t *)
                            ((int64_t)__ext_pvVar1 + (uint64_t)*(uint16_t *)((int64_t)__ext_pvVar1 + 2) * 2));
  }
  return;
}
// CString __thiscall GetDriverName(CPageSetupDialog * this)
// address 180057fc0
void self_806(CPageSetupDialog * p0) {
  uint16_t *__ext_puVar1;
  CString *__ext_in_RDX;
  
                    /* 0x57fc0  3206   */
  if (*(HGLOBAL *)(p0 + 0xd8) == (HGLOBAL)0x0) {
    __ext_CString_CString(__ext_in_RDX,(CString *)__mk_addr_of(__ext__afxPchNil));
  }
  else {
    __ext_puVar1 = __ext_GlobalLock(*(HGLOBAL *)(p0 + 0xd8));
    if (__ext_puVar1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_CString_CString(__ext_in_RDX,__ext_puVar1 + *__ext_puVar1);
  }
  return;
}
// CString __thiscall GetDriverName(CPrintDialog * this)
// address 180058020
void self_807(CPrintDialog * p0) {
  uint16_t *__ext_puVar1;
  CString *__ext_in_RDX;
  
                    /* 0x58020  3207   */
  if (*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x18) == (HGLOBAL)0x0) {
    __ext_CString_CString(__ext_in_RDX,(CString *)__mk_addr_of(__ext__afxPchNil));
  }
  else {
    __ext_puVar1 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x18));
    if (__ext_puVar1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_CString_CString(__ext_in_RDX,__ext_puVar1 + *__ext_puVar1);
  }
  return;
}
// void __thiscall GetMargins(CPageSetupDialog * this, tagRECT * param_1, tagRECT * param_2)
// address 180058090
void param_2_786(CPageSetupDialog * p0, tagRECT * p1, tagRECT * p2) {
  uint64_t uVar1;
  uint64_t uVar2;
  
                    /* 0x58090  3470   */
  if (p1 != (tagRECT *)0x0) {
    uVar1 = *(uint64_t *)(p0 + 0xfc);
    uVar2 = *(uint64_t *)(p0 + 0x104);
    p1->left = (int)uVar1;
    p1->top = (int)((uint64_t)uVar1 >> 0x20);
    p1->right = (int)uVar2;
    p1->bottom = (int)((uint64_t)uVar2 >> 0x20);
  }
  if (p2 != (tagRECT *)0x0) {
    uVar1 = *(uint64_t *)(p0 + 0xec);
    uVar2 = *(uint64_t *)(p0 + 0xf4);
    p2->left = (int)uVar1;
    p2->top = (int)((uint64_t)uVar1 >> 0x20);
    p2->right = (int)uVar2;
    p2->bottom = (int)((uint64_t)uVar2 >> 0x20);
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPrintDialog * this)
// address 1800580c0
AFX_MSGMAP * self_808(CPrintDialog * p0) {
                    /* 0x580c0  3516   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CString __thiscall GetPortName(CPageSetupDialog * this)
// address 1800580d0
void self_809(CPageSetupDialog * p0) {
  void * __ext_pvVar1;
  CString *__ext_in_RDX;
  
                    /* 0x580d0  3660   */
  if (*(HGLOBAL *)(p0 + 0xd8) == (HGLOBAL)0x0) {
    __ext_CString_CString(__ext_in_RDX,(CString *)__mk_addr_of(__ext__afxPchNil));
  }
  else {
    __ext_pvVar1 = __ext_GlobalLock(*(HGLOBAL *)(p0 + 0xd8));
    if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_CString_CString(__ext_in_RDX,(uint16_t *)
                            ((int64_t)__ext_pvVar1 + (uint64_t)*(uint16_t *)((int64_t)__ext_pvVar1 + 4) * 2));
  }
  return;
}
// CString __thiscall GetPortName(CPrintDialog * this)
// address 180058130
void self_810(CPrintDialog * p0) {
  void * __ext_pvVar1;
  CString *__ext_in_RDX;
  
                    /* 0x58130  3661   */
  if (*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x18) == (HGLOBAL)0x0) {
    __ext_CString_CString(__ext_in_RDX,(CString *)__mk_addr_of(__ext__afxPchNil));
  }
  else {
    __ext_pvVar1 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(p0 + 0xc0) + 0x18));
    if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_CString_CString(__ext_in_RDX,(uint16_t *)
                            ((int64_t)__ext_pvVar1 + (uint64_t)*(uint16_t *)((int64_t)__ext_pvVar1 + 4) * 2));
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPageSetupDialog * this)
// address 1800581a0
CRuntimeClass * self_811(CPageSetupDialog * p0) {
                    /* 0x581a0  3859   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPageSetupDialog);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPrintDialog * this)
// address 1800581b0
CRuntimeClass * self_812(CPrintDialog * p0) {
                    /* 0x581b0  3866   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPrintDialog);
}
// void __thiscall OnPrintSetup(CPrintDialog * this)
// address 1800581c0
void self_813(CPrintDialog * p0) {
  CWnd *__ext_pCVar1;
  
                    /* 0x581c0  5299   */
  __ext_pCVar1 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_AfxHookWindowCreate(__ext_pCVar1);
  __ext_CWnd_Default((CWnd *)p0);
  AfxUnhookWindowCreate();
  if (__ext_pCVar1 != (CWnd *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,1);
  }
  return;
}
// uint __cdecl PaintHookProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 180058230
uint32_t param_4_318(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  uint32_t uVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  CObject *__ext_pCVar4;
  CDC *__ext_pCVar5;
  
                    /* 0x58230  5628   */
  if (p0 != (uint8_t *)0x0) {
    __ext_pHVar2 = __ext_GetParent(p0);
    __ext_pCVar3 = __ext_CWnd_FromHandlePermanent(__ext_pHVar2);
    __ext_pCVar4 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_classCPageSetupDialog),(CObject *)__ext_pCVar3);
    if (__ext_pCVar4 != (CObject *)0x0) {
      if (p1 == 0x400) {
        uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (__ext_pCVar4,p2 & 0xffff,p2 >> 0x10,p3);
        return uVar1;
      }
      if (p1 - 0x401 < 6) {
        __ext_pCVar5 = __ext_CDC_FromHandle((uint8_t *)p2);
        uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,__ext_pCVar5,p1,p3);
        return uVar1;
      }
    }
  }
  return 0;
}
// undefined __thiscall CColorDialog(CColorDialog * this, ulong param_1, ulong param_2, CWnd * param_3)
// address 180058310
CColorDialog * param_3_212(CColorDialog * p0, uint32_t p1, uint32_t p2, CWnd * p3) {
  int iVar1;
  CNoTrackObject *__ext_pCVar2;
  
                    /* 0x58310  314   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p3);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0xc0,0,0x48);
  *(uint32_t *)(p0 + 0x80) = 0x7007;
  *(uint32_t *)(p0 + 0xc0) = 0x48;
  __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxClrState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(CNoTrackObject **)(p0 + 0xe0) = __ext_pCVar2 + 8;
  *(uint32_t *)(p0 + 0xe8) = p2 | 0x10;
  if (__ext_DAT_180149380 == 0) {
    iVar1 = AfxHelpEnabled();
    if (iVar1 != 0) {
      *(uint32_t *)(p0 + 0xe8) = *(uint32_t *)(p0 + 0xe8) | 8;
    }
  }
  *(code_t **)(p0 + 0xf8) = __ext__AfxCommDlgProc;
  *(uint32_t *)(p0 + 0xd8) = p1;
  if (p1 != 0) {
    *(uint32_t *)(p0 + 0xe8) = *(uint32_t *)(p0 + 0xe8) | 1;
  }
  return p0;
}
// undefined __thiscall _AFX_COLOR_STATE(_AFX_COLOR_STATE * this)
// address 180058410
uint8_t * self_814(uint8_t * p0) {
  uint32_t uVar1;
  uint8_t *__ext_p_Var2;
  
                    /* 0x58410  267   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_p_Var2 = p0 + 8;
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1;
    *(uint32_t *)__ext_p_Var2 = 0xffffff;
    __ext_p_Var2 = __ext_p_Var2 + 4;
  } while (uVar1 < 0x10);
  return p0;
}
// void __thiscall ~CColorDialog(CColorDialog * this)
// address 180058440
void self_815(CColorDialog * p0) {
                    /* 0x58440  829   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall ~_AFX_COLOR_STATE(_AFX_COLOR_STATE * this)
// address 180058460
void self_816(uint8_t * p0) {
                    /* 0x58460  797   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CColorDialog * this, uint param_1)
// address 180058480
void * param_1_714(CColorDialog * p0, uint32_t p1) {
  ~CColorDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_COLOR_STATE * this, uint param_1)
// address 1800584c0
void * param_1_715(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_COLOR_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180058510
CNoTrackObject * CProcessLocal_CreateObject_7(void) {
  uint8_t *self;
  CNoTrackObject *__ext_pCVar1;
  
  self = __ext_CNoTrackObject_operator_new(0x48);
  __ext_pCVar1 = (CNoTrackObject *)0x0;
  if (self != (uint8_t *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)__ext_AFX_COLOR_STATE_AFX_COLOR_STATE(self);
  }
  return __ext_pCVar1;
}
// __int64 __thiscall DoModal(CColorDialog * this)
// address 180058540
int64_t self_817(CColorDialog * p0) {
  uint8_t __ext_BVar1;
  uint8_t *__ext_pHVar2;
  int64_t __ext__Var3;
  
                    /* 0x58540  2516   */
  __ext_pHVar2 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 200) = __ext_pHVar2;
  __ext_BVar1 = __ext_ChooseColorW((LPCHOOSECOLORW)(p0 + 0xc0));
  __ext_CDialog_PostModal((CDialog *)p0);
  __ext__Var3 = 2;
  if ((int64_t)__ext_BVar1 != 0) {
    __ext__Var3 = (int64_t)__ext_BVar1;
  }
  return __ext__Var3;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CColorDialog * this)
// address 1800585a0
AFX_MSGMAP * self_818(CColorDialog * p0) {
                    /* 0x585a0  3485   */
  return __mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CColorDialog * this)
// address 1800585b0
CRuntimeClass * self_819(CColorDialog * p0) {
                    /* 0x585b0  3749   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCColorDialog);
}
// ulong * __cdecl GetSavedCustomColors(void)
// address 1800585c0
uint32_t * CColorDialog_GetSavedCustomColors(void) {
  CNoTrackObject *__ext_pCVar1;
  
                    /* 0x585c0  3929   */
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxClrState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint32_t *)(__ext_pCVar1 + 8);
}
// void __thiscall SetCurrentColor(CColorDialog * this, ulong param_1)
// address 180058600
void param_1_716(CColorDialog * p0, uint32_t p1) {
                    /* 0x58600  6296   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180058610. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),__ext__afxMsgSETRGB,0,(uint64_t)p1);
  return;
}
// undefined __thiscall CFontDialog(CFontDialog * this, _charformat * param_1, ulong param_2, CDC * param_3, CWnd * param_4)
// address 180058630
CFontDialog * param_4_319(CFontDialog * p0, uint8_t * p1, uint32_t p2, CDC * p3, CWnd * p4) {
  uint32_t uVar1;
  int iVar2;
  
                    /* 0x58630  380   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0xc0,0,0x68);
  __ext_memset(p0 + 0x128,0,0x5c);
  __ext_memset(p0 + 0x184,0,0x80);
  *(uint32_t *)(p0 + 0x80) = 0x7006;
  *(uint32_t *)(p0 + 0xc0) = 0x68;
  *(CFontDialog **)(p0 + 0x110) = p0 + 0x184;
  *(uint32_t *)(p0 + 0xe4) = p2 | 0x48;
  uVar1 = __ext_FillInLogFont(p0,p1);
  *(uint32_t *)(p0 + 0xe4) = *(uint32_t *)(p0 + 0xe4) | uVar1;
  if (__ext_DAT_180149380 == 0) {
    iVar2 = AfxHelpEnabled();
    if (iVar2 != 0) {
      *(uint32_t *)(p0 + 0xe4) = *(uint32_t *)(p0 + 0xe4) | 4;
    }
  }
  *(code_t **)(p0 + 0xf8) = __ext__AfxCommDlgProc;
  *(CFontDialog **)(p0 + 0xd8) = p0 + 0x128;
  if (p3 != (CDC *)0x0) {
    *(uint64_t *)(p0 + 0xd0) = *(uint64_t *)(p3 + 8);
    *(uint32_t *)(p0 + 0xe4) = *(uint32_t *)(p0 + 0xe4) | 2;
  }
  if ((*(uint32_t *)(p1 + 4) & 0x40000000) != 0) {
    *(uint32_t *)(p0 + 0xe8) = *(uint32_t *)(p1 + 0x14);
  }
  return p0;
}
// undefined __thiscall CFontDialog(CFontDialog * this, tagLOGFONTW * param_1, ulong param_2, CDC * param_3, CWnd * param_4)
// address 180058780
CFontDialog * param_4_320(CFontDialog * p0, tagLOGFONTW * p1, uint32_t p2, CDC * p3, CWnd * p4) {
  CFontDialog *__ext__Dst;
  uint64_t uVar1;
  int iVar2;
  
                    /* 0x58780  381   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0xc0,0,0x68);
  __ext__Dst = p0 + 0x128;
  __ext_memset(__ext__Dst,0,0x5c);
  __ext_memset(p0 + 0x184,0,0x80);
  *(uint32_t *)(p0 + 0x80) = 0x7006;
  *(uint32_t *)(p0 + 0xc0) = 0x68;
  *(CFontDialog **)(p0 + 0x110) = p0 + 0x184;
  *(uint32_t *)(p0 + 0xe4) = p2 | 8;
  if (__ext_DAT_180149380 == 0) {
    iVar2 = AfxHelpEnabled();
    if (iVar2 != 0) {
      *(uint32_t *)(p0 + 0xe4) = *(uint32_t *)(p0 + 0xe4) | 4;
    }
  }
  *(code_t **)(p0 + 0xf8) = __ext__AfxCommDlgProc;
  if (p1 == (tagLOGFONTW *)0x0) {
    *(CFontDialog **)(p0 + 0xd8) = __ext__Dst;
  }
  else {
    *(tagLOGFONTW **)(p0 + 0xd8) = p1;
    *(uint32_t *)(p0 + 0xe4) = *(uint32_t *)(p0 + 0xe4) | 0x40;
    uVar1 = *(uint64_t *)&p1->lfEscapement;
    *(uint64_t *)__ext__Dst = *(uint64_t *)p1;
    *(uint64_t *)(p0 + 0x130) = uVar1;
    uVar1 = *(uint64_t *)&p1->lfOutPrecision;
    *(uint64_t *)(p0 + 0x138) = *(uint64_t *)&p1->lfWeight;
    *(uint64_t *)(p0 + 0x140) = uVar1;
    uVar1 = *(uint64_t *)(p1->lfFaceName + 6);
    *(uint64_t *)(p0 + 0x148) = *(uint64_t *)(p1->lfFaceName + 2);
    *(uint64_t *)(p0 + 0x150) = uVar1;
    uVar1 = *(uint64_t *)(p1->lfFaceName + 0xe);
    *(uint64_t *)(p0 + 0x158) = *(uint64_t *)(p1->lfFaceName + 10);
    *(uint64_t *)(p0 + 0x160) = uVar1;
    uVar1 = *(uint64_t *)(p1->lfFaceName + 0x16);
    *(uint64_t *)(p0 + 0x168) = *(uint64_t *)(p1->lfFaceName + 0x12);
    *(uint64_t *)(p0 + 0x170) = uVar1;
    *(uint64_t *)(p0 + 0x178) = *(uint64_t *)(p1->lfFaceName + 0x1a);
    *(uint32_t *)(p0 + 0x180) = *(uint32_t *)(p1->lfFaceName + 0x1e);
  }
  if (p3 != (CDC *)0x0) {
    *(uint64_t *)(p0 + 0xd0) = *(uint64_t *)(p3 + 8);
    *(uint32_t *)(p0 + 0xe4) = *(uint32_t *)(p0 + 0xe4) | 2;
  }
  return p0;
}
// char * __cdecl AtlW2AHelper(char * param_1, ushort * param_2, int param_3)
// address 180058900
char * param_3_213(char * p0, uint16_t * p1, int p2) {
  char *__ext_pcVar1;
  
                    /* 0x58900  1643   */
  __ext_pcVar1 = __ext_AtlW2AHelper(p0,p1,p2,0);
  return __ext_pcVar1;
}
// char * __cdecl AtlW2AHelper(char * param_1, ushort * param_2, int param_3, uint param_4)
// address 180058910
char * param_4_321(char * p0, uint16_t * p1, int p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x58910  1644   */
  if ((p0 != (char *)0x0) && (p1 != (uint16_t *)0x0)) {
    *p0 = '\0';
    iVar1 = __ext_WideCharToMultiByte(p3,0,(uint16_t *)p1,-1,p0,p2,(uint8_t *)0x0,
                                (LPBOOL)0x0);
    if (iVar1 != 0) {
      return p0;
    }
  }
  return (char *)0x0;
}
// int __thiscall CreateDCW(CDC * this, ushort * param_1, ushort * param_2, ushort * param_3, void * param_4)
// address 180058970
int param_4_322(CDC * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, void * p4) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x58970  2160   */
  __ext_pHVar2 = ::CreateDCW((uint16_t *)p1,(uint16_t *)p2,(uint16_t *)p3,p4);
  iVar1 = __ext_Attach(p0,__ext_pHVar2);
  return iVar1;
}
// __int64 __thiscall DoModal(CFontDialog * this)
// address 1800589c0
int64_t self_820(CFontDialog * p0) {
  uint64_t *__ext_puVar1;
  uint64_t uVar2;
  uint8_t __ext_BVar3;
  uint8_t *__ext_pHVar4;
  int64_t __ext__Var5;
  int64_t lVar6;
  
                    /* 0x589c0  2519   */
  __ext_pHVar4 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 200) = __ext_pHVar4;
  __ext_BVar3 = __ext_ChooseFontW((LPCHOOSEFONTW)(p0 + 0xc0));
  lVar6 = (int64_t)__ext_BVar3;
  __ext_CDialog_PostModal((CDialog *)p0);
  if (lVar6 == 1) {
    __ext_puVar1 = *(uint64_t **)(p0 + 0xd8);
    uVar2 = __ext_puVar1[1];
    *(uint64_t *)(p0 + 0x128) = *__ext_puVar1;
    *(uint64_t *)(p0 + 0x130) = uVar2;
    uVar2 = __ext_puVar1[3];
    *(uint64_t *)(p0 + 0x138) = __ext_puVar1[2];
    *(uint64_t *)(p0 + 0x140) = uVar2;
    uVar2 = __ext_puVar1[5];
    *(uint64_t *)(p0 + 0x148) = __ext_puVar1[4];
    *(uint64_t *)(p0 + 0x150) = uVar2;
    uVar2 = __ext_puVar1[7];
    *(uint64_t *)(p0 + 0x158) = __ext_puVar1[6];
    *(uint64_t *)(p0 + 0x160) = uVar2;
    uVar2 = __ext_puVar1[9];
    *(uint64_t *)(p0 + 0x168) = __ext_puVar1[8];
    *(uint64_t *)(p0 + 0x170) = uVar2;
    *(uint64_t *)(p0 + 0x178) = __ext_puVar1[10];
    *(uint32_t *)(p0 + 0x180) = *(uint32_t *)(__ext_puVar1 + 0xb);
    __ext__Var5 = 1;
  }
  else {
    __ext__Var5 = 2;
    if (lVar6 != 0) {
      __ext__Var5 = lVar6;
    }
  }
  return __ext__Var5;
}
// ulong __thiscall FillInLogFont(CFontDialog * this, _charformat * param_1)
// address 180058a80
uint32_t param_1_717(CFontDialog * p0, uint8_t * p1) {
  uint8_t *__ext_p_Var1;
  CFontDialog __ext_CVar2;
  int iVar3;
  uint64_t uVar4;
  uint16_t *__ext__Src;
  uint64_t uVar5;
  uint8_t *__ext_puVar6;
  uint8_t *__ext_puVar7;
  int64_t lVar8;
  uint32_t uVar9;
  uint64_t __ext_uStackY_70;
  uint8_t __ext_auStackY_68 [32];
  uint8_t **local_38;
  uint64_t local_30;
  void * __ext_pHStack_28;
  uint32_t local_20;
  uint64_t local_18;
  uint64_t local_10;
  
                    /* 0x58a80  2769   */
  local_18 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)&local_38;
  __ext__Src = (uint16_t *)0x0;
  uVar9 = 0;
  if (*(int *)(p1 + 4) < 0) {
    local_38 = __ext_CDC_vftable;
    local_30 = 0;
    __ext_pHStack_28 = (void *)0x0;
    local_20 = 0;
    __ext_uStackY_70 = 0x180058af2;
    __ext_CDC_CreateDCW((CDC *)&local_38,(uint16_t *)L"DISPLAY",(uint16_t *)0x0,(uint16_t *)0x0,(void *)0x0);
    __ext_uStackY_70 = 0x180058b00;
    iVar3 = __ext_GetDeviceCaps(__ext_pHStack_28,0x5a);
    iVar3 = (int)((uint64_t)((int64_t)(*(int *)(p1 + 0xc) * iVar3) * 0x49f49f49) >> 0x20) -
            *(int *)(p1 + 0xc) * iVar3;
    *(int *)(p0 + 0x128) = (iVar3 >> 10) - (iVar3 >> 0x1f);
    __ext_uStackY_70 = 0x180058b2d;
    __ext_CDC_CDC((CDC *)&local_38);
  }
  else {
    *(uint32_t *)(p0 + 0x128) = 0;
  }
  __ext_puVar7 = __ext_auStackY_68;
  __ext_puVar6 = __ext_auStackY_68;
  *(uint64_t *)(p0 + 300) = 0;
  *(uint32_t *)(p0 + 0x134) = 0;
  if (((uint8_t)*(uint32_t *)(p1 + 4) & 3) == 3) {
    *(uint32_t *)(p0 + 0x138) = (-(uint32_t)((*(uint32_t *)(p1 + 8) & 1) != 0) & 300) + 400;
    __ext_CVar2 = (CFontDialog)((uint8_t)(*(uint32_t *)(p1 + 8) >> 1) & 1);
  }
  else {
    uVar9 = 0x100000;
    *(uint32_t *)(p0 + 0x138) = 0;
    __ext_CVar2 = (CFontDialog)0x0;
  }
  p0[0x13c] = __ext_CVar2;
  if ((*(uint32_t *)(p1 + 4) & 0x4000000c) == 0x4000000c) {
    uVar9 = uVar9 | 0x100;
    p0[0x13d] = (CFontDialog)((uint8_t)(*(uint32_t *)(p1 + 8) >> 2) & 1);
    __ext_CVar2 = (CFontDialog)((uint8_t)(*(uint32_t *)(p1 + 8) >> 3) & 1);
  }
  else {
    p0[0x13d] = (CFontDialog)0x0;
    __ext_CVar2 = (CFontDialog)0x0;
  }
  p0[0x13e] = __ext_CVar2;
  if ((*(uint32_t *)(p1 + 4) & 0x8000000) == 0) {
    uVar9 = uVar9 | 0x800000;
  }
  else {
    p0[0x13f] = *(CFontDialog *)(p1 + 0x18);
  }
  *(uint16_t *)(p0 + 0x140) = 0;
  p0[0x142] = (CFontDialog)0x0;
  if ((*(uint32_t *)(p1 + 4) & 0x20000000) == 0) {
    p0[0x143] = (CFontDialog)0x0;
    *(uint16_t *)(p0 + 0x144) = 0;
  }
  else {
    p0[0x143] = *(CFontDialog *)(p1 + 0x19);
    __ext_p_Var1 = p1 + 0x1a;
    if (__ext_p_Var1 != (uint8_t *)0x0) {
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (__ext_p_Var1[lVar8] != (uint8_t)0x0);
      iVar3 = (int)lVar8 + 1;
      uVar5 = (uint64_t)(iVar3 * 2);
      uVar4 = uVar5 + 0xf;
      if (uVar4 <= uVar5) {
        uVar4 = 0xffffffffffffff0;
      }
      __ext_uStackY_70 = 0x180058c31;
      lVar8 = -(uVar4 & 0xfffffffffffffff0);
      *(uint64_t *)(__ext_auStackY_68 + lVar8 + -8) = 0x180058c41;
      __ext__Src = (uint16_t *)__ext_AtlA2WHelper((uint16_t *)((int64_t)&local_38 + lVar8),(char *)__ext_p_Var1,iVar3,0)
      ;
      __ext_puVar6 = __ext_auStackY_68 + lVar8;
    }
    *(uint64_t *)(__ext_puVar6 + -8) = 0x180058c5a;
    __ext_wcscpy_s((uint16_t *)(p0 + 0x144),0x20,__ext__Src);
    __ext_puVar7 = __ext_puVar6;
  }
  *(uint64_t *)(__ext_puVar7 + -8) = 0x180058c7d;
  return uVar9;
}
// void __thiscall GetCharFormat(CFontDialog * this, _charformat * param_1)
// address 180058cb0
void param_1_718(CFontDialog * p0, uint8_t * p1) {
  uint8_t __ext__Var1;
  char *__ext__Src;
  int64_t lVar2;
  uint64_t uVar3;
  uint32_t uVar4;
  uint8_t *__ext_puVar5;
  uint32_t uVar6;
  int iVar7;
  uint64_t __ext_uStack_40;
  uint8_t __ext_auStack_38 [32];
  uint16_t *local_18;
  uint64_t local_10;
  
                    /* 0x58cb0  2995   */
  __ext_puVar5 = __ext_auStack_38;
  local_10 = __ext___security_cookie ^ (uint64_t)&local_18;
  *(uint64_t *)(p1 + 4) = 0;
  uVar4 = *(uint32_t *)(p0 + 0xe4);
  uVar6 = 0;
  if ((uVar4 >> 0x14 & 1) == 0) {
    uVar6 = 3;
    *(uint32_t *)(p1 + 4) = 3;
    uVar4 = (uint32_t)(*(int *)(*(int64_t *)(p0 + 0xd8) + 0x10) == 700);
    *(uint32_t *)(p1 + 8) = uVar4;
    *(uint32_t *)(p1 + 8) =
         -(uint32_t)(*(char *)(*(int64_t *)(p0 + 0xd8) + 0x14) != '\0') & 2 | uVar4;
    uVar4 = *(uint32_t *)(p0 + 0xe4);
  }
  if ((uVar4 >> 0x15 & 1) == 0) {
    uVar6 = uVar6 | 0x80000000;
    *(uint32_t *)(p1 + 4) = uVar6;
    *(int *)(p1 + 0xc) = *(int *)(p0 + 0xe0) * 2;
    uVar4 = *(uint32_t *)(p0 + 0xe4);
  }
  if ((uVar4 >> 0x13 & 1) == 0) {
    *(uint32_t *)(p1 + 4) = uVar6 | 0x20000000;
    p1[0x19] = *(uint8_t *)(*(int64_t *)(p0 + 0xd8) + 0x1b);
    __ext_uStack_40 = 0x180058d7e;
    __ext_CString_CString((CString *)&local_18,(uint16_t *)(*(int64_t *)(p0 + 0xd8) + 0x1c));
    __ext_puVar5 = __ext_auStack_38;
    if (local_18 == (uint16_t *)0x0) {
      __ext__Src = (char *)0x0;
    }
    else {
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (local_18[lVar2] != 0);
      iVar7 = (int)lVar2 * 2 + 2;
      uVar3 = (int64_t)iVar7 + 0xf;
      if (uVar3 <= (uint64_t)(int64_t)iVar7) {
        uVar3 = 0xffffffffffffff0;
      }
      __ext_uStack_40 = 0x180058dc3;
      lVar2 = -(uVar3 & 0xfffffffffffffff0);
      *(uint64_t *)(__ext_auStack_38 + lVar2 + -8) = 0x180058dd3;
      __ext__Src = __ext_AtlW2AHelper(__ext_auStack_38 + lVar2 + 0x20,local_18,iVar7,0);
      __ext_puVar5 = __ext_auStack_38 + lVar2;
    }
    *(uint64_t *)(__ext_puVar5 + -8) = 0x180058de6;
    __ext_strcpy_s((char *)(p1 + 0x1a),0x20,__ext__Src);
    *(uint64_t *)(__ext_puVar5 + -8) = 0x180058df4;
    __ext_CString_CString((CString *)&local_18);
    uVar4 = *(uint32_t *)(p0 + 0xe4);
  }
  if ((uVar4 >> 8 & 1) != 0) {
    *(uint32_t *)(p1 + 4) = *(uint32_t *)(p1 + 4) | 0x4000000c;
    *(uint32_t *)(p1 + 8) =
         *(uint32_t *)(p1 + 8) | -(uint32_t)(*(char *)(*(int64_t *)(p0 + 0xd8) + 0x15) != '\0') & 4;
    *(uint32_t *)(p1 + 8) =
         *(uint32_t *)(p1 + 8) | -(uint32_t)(*(char *)(*(int64_t *)(p0 + 0xd8) + 0x16) != '\0') & 8;
    *(uint32_t *)(p1 + 0x14) = *(uint32_t *)(p0 + 0xe8);
    uVar4 = *(uint32_t *)(p0 + 0xe4);
  }
  if ((uVar4 >> 0x17 & 1) == 0) {
    __ext__Var1 = *(uint8_t *)(*(int64_t *)(p0 + 0xd8) + 0x17);
    *(uint32_t *)(p1 + 4) = *(uint32_t *)(p1 + 4) | 0x8000000;
    p1[0x18] = __ext__Var1;
  }
  *(uint32_t *)(p1 + 0x10) = 0;
  *(uint64_t *)(__ext_puVar5 + -8) = 0x180058e65;
  return;
}
// int __thiscall IsModified(COlePropertyPage * this)
// address 180058e80
int self_821(COlePropertyPage * p0) {
                    /* 0x58e80  3040  
                       0x58e80  4388   */
  return *(int *)(p0 + 0xe8);
}
// void __thiscall GetCurrentFont(CFontDialog * this, tagLOGFONTW * param_1)
// address 180058e90
void param_1_719(CFontDialog * p0, tagLOGFONTW * p1) {
  uint64_t uVar1;
  uint64_t uVar2;
  
                    /* 0x58e90  3098   */
  if (*(void * *)(p0 + 0x40) == (void *)0x0) {
    uVar1 = *(uint64_t *)(p0 + 0x128);
    uVar2 = *(uint64_t *)(p0 + 0x130);
    p1->lfHeight = (int)uVar1;
    p1->lfWidth = (int)((uint64_t)uVar1 >> 0x20);
    p1->lfEscapement = (int)uVar2;
    p1->lfOrientation = (int)((uint64_t)uVar2 >> 0x20);
    uVar1 = *(uint64_t *)(p0 + 0x138);
    uVar2 = *(uint64_t *)(p0 + 0x140);
    p1->lfWeight = (int)uVar1;
    p1->lfItalic = (char)((uint64_t)uVar1 >> 0x20);
    p1->lfUnderline = (char)((uint64_t)uVar1 >> 0x28);
    p1->lfStrikeOut = (char)((uint64_t)uVar1 >> 0x30);
    p1->lfCharSet = (char)((uint64_t)uVar1 >> 0x38);
    p1->lfOutPrecision = (char)uVar2;
    p1->lfClipPrecision = (char)((uint64_t)uVar2 >> 8);
    p1->lfQuality = (char)((uint64_t)uVar2 >> 0x10);
    p1->lfPitchAndFamily = (char)((uint64_t)uVar2 >> 0x18);
    p1->lfFaceName[0] = (short)((uint64_t)uVar2 >> 0x20);
    p1->lfFaceName[1] = (short)((uint64_t)uVar2 >> 0x30);
    uVar1 = *(uint64_t *)(p0 + 0x150);
    *(uint64_t *)(p1->lfFaceName + 2) = *(uint64_t *)(p0 + 0x148);
    *(uint64_t *)(p1->lfFaceName + 6) = uVar1;
    uVar1 = *(uint64_t *)(p0 + 0x160);
    *(uint64_t *)(p1->lfFaceName + 10) = *(uint64_t *)(p0 + 0x158);
    *(uint64_t *)(p1->lfFaceName + 0xe) = uVar1;
    uVar1 = *(uint64_t *)(p0 + 0x170);
    *(uint64_t *)(p1->lfFaceName + 0x12) = *(uint64_t *)(p0 + 0x168);
    *(uint64_t *)(p1->lfFaceName + 0x16) = uVar1;
    *(uint64_t *)(p1->lfFaceName + 0x1a) = *(uint64_t *)(p0 + 0x178);
    *(uint32_t *)(p1->lfFaceName + 0x1e) = *(uint32_t *)(p0 + 0x180);
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180058ea7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x401,0,(int64_t)p1);
  return;
}
// int __thiscall GetDeviceCaps(CDC * this, int param_1)
// address 180058f10
int param_1_720(CDC * p0, int p1) {
  int iVar1;
  
                    /* 0x58f10  3156   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180058f14. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetDeviceCaps(*(void * *)(p0 + 0x10),p1);
  return iVar1;
}
// CString __thiscall GetFaceName(CFontDialog * this)
// address 180058f30
void self_822(CFontDialog * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x58f30  3245   */
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)(*(int64_t *)(p0 + 0xd8) + 0x1c));
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFontDialog * this)
// address 180058f60
CRuntimeClass * self_823(CFontDialog * p0) {
                    /* 0x58f60  3784   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFontDialog);
}
// int __thiscall GetSize(CFontDialog * this)
// address 180058f70
int self_824(CFontDialog * p0) {
                    /* 0x58f70  3974   */
  return *(int *)(p0 + 0xe0);
}
// int __thiscall IsBold(CFontDialog * this)
// address 180058f80
int self_825(CFontDialog * p0) {
                    /* 0x58f80  4322   */
  return (int)(*(int *)(*(int64_t *)(p0 + 0xd8) + 0x10) == 700);
}
// int __thiscall IsItalic(CFontDialog * this)
// address 180058fa0
int self_826(CFontDialog * p0) {
                    /* 0x58fa0  4373   */
  return (int)(*(char *)(*(int64_t *)(p0 + 0xd8) + 0x14) != '\0');
}
// int __thiscall IsStrikeOut(CFontDialog * this)
// address 180058fc0
int self_827(CFontDialog * p0) {
                    /* 0x58fc0  4411   */
  return (int)(*(char *)(*(int64_t *)(p0 + 0xd8) + 0x16) != '\0');
}
// int __thiscall IsUnderline(CFontDialog * this)
// address 180058fe0
int self_828(CFontDialog * p0) {
                    /* 0x58fe0  4417   */
  return (int)(*(char *)(*(int64_t *)(p0 + 0xd8) + 0x15) != '\0');
}
// undefined __thiscall CFindReplaceDialog(CFindReplaceDialog * this)
// address 180059000
CFindReplaceDialog * self_829(CFindReplaceDialog * p0) {
  int iVar1;
  
                    /* 0x59000  376   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,(CWnd *)0x0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0xc0,0,0x50);
  *(uint16_t *)(p0 + 0x110) = 0;
  *(uint16_t *)(p0 + 0x210) = 0;
  *(uint32_t *)(p0 + 0xd8) = 0x100;
  if (__ext_DAT_180149380 == 0) {
    iVar1 = AfxHelpEnabled();
    if (iVar1 != 0) {
      *(uint32_t *)(p0 + 0xd8) = *(uint32_t *)(p0 + 0xd8) | 0x80;
    }
  }
  *(code_t **)(p0 + 0x100) = __ext__AfxCommDlgProc;
  *(uint32_t *)(p0 + 0xc0) = 0x50;
  *(CFindReplaceDialog **)(p0 + 0xe0) = p0 + 0x110;
  return p0;
}
// void __thiscall ~CFindReplaceDialog(CFindReplaceDialog * this)
// address 1800590d0
void self_830(CFindReplaceDialog * p0) {
                    /* 0x590d0  881   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CFindReplaceDialog * this, uint param_1)
// address 1800590f0
void * param_1_721(CFindReplaceDialog * p0, uint32_t p1) {
  ~CFindReplaceDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall Create(CFindReplaceDialog * this, int param_1, ushort * param_2, ushort * param_3, ulong param_4, CWnd * param_5)
// address 180059130
int param_5_28(CFindReplaceDialog * p0, int p1, uint16_t * p2, uint16_t * p3, uint32_t p4, CWnd * p5) {
  int iVar1;
  uint64_t uVar2;
  void * __ext_pHVar3;
  
                    /* 0x59130  2098   */
  *(uint32_t *)(p0 + 0xf0) = 0x800080;
  *(CFindReplaceDialog **)(p0 + 0xe8) = p0 + 0x210;
  *(uint32_t *)(p0 + 0xd8) = *(uint32_t *)(p0 + 0xd8) | p4;
  *(uint32_t *)(p0 + 0x80) = 0x700b - (uint32_t)(p1 != 0);
  if (p5 == (CWnd *)0x0) {
    p5 = AfxGetMainWnd();
    if (p5 == (CWnd *)0x0) {
      uVar2 = 0;
      goto LAB_1800591b4;
    }
  }
  uVar2 = *(uint64_t *)(p5 + 0x40);
LAB_1800591b4:
  *(uint64_t *)(p0 + 200) = uVar2;
  if (p2 != (uint16_t *)0x0) {
    __ext_wcscpy_s((uint16_t *)(p0 + 0x110),0x80,(uint16_t *)p2);
  }
  if (p3 != (uint16_t *)0x0) {
    __ext_wcscpy_s((uint16_t *)(p0 + 0x210),0x80,(uint16_t *)p3);
  }
  __ext_AfxHookWindowCreate((CWnd *)p0);
  if (p1 == 0) {
    __ext_pHVar3 = __ext_ReplaceTextW((LPFINDREPLACEW)(p0 + 0xc0));
  }
  else {
    __ext_pHVar3 = __ext_FindTextW((LPFINDREPLACEW)(p0 + 0xc0));
  }
  iVar1 = AfxUnhookWindowCreate();
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return (uint32_t)(__ext_pHVar3 != (void *)0x0);
}
// CFindReplaceDialog * __cdecl GetNotifier(__int64 param_1)
// address 180059270
CFindReplaceDialog * param_1_722(int64_t p0) {
                    /* 0x59270  3604   */
  return (CFindReplaceDialog *)(p0 + -0xc0);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFindReplaceDialog * this)
// address 180059280
CRuntimeClass * self_831(CFindReplaceDialog * p0) {
                    /* 0x59280  3782   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFindReplaceDialog);
}
// undefined __thiscall _AFX_PROPPAGEFONTINFO(_AFX_PROPPAGEFONTINFO * this)
// address 180059290
uint8_t * self_832(uint8_t * p0) {
                    /* 0x59290  273   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint16_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall ~_AFX_PROPPAGEFONTINFO(_AFX_PROPPAGEFONTINFO * this)
// address 1800592b0
void self_833(uint8_t * p0) {
                    /* 0x592b0  802   */
  *(uint8_t ***)p0 = __ext__vftable_;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800592be. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_GlobalFree(*(HGLOBAL *)(p0 + 8));
  return;
}
// void * __thiscall `vector_deleting_destructor'(_AFX_PROPPAGEFONTINFO * this, uint param_1)
// address 1800592d0
void * param_1_723(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_PROPPAGEFONTINFO(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// STUBBED: int __cdecl AfxGetPropSheetFont(CString * param_1, ushort * param_2, int param_3)
// address 180059320
int param_3_214(...) { return {}; }
// CNoTrackObject * __cdecl CreateObject(void)
// address 1800594f0
CNoTrackObject * CProcessLocal_CreateObject_8(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x18);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_PROPPAGEFONTINFO_vftable;
    *(uint16_t *)(__ext_pCVar1 + 0x10) = 0;
  }
  return __ext_pCVar1;
}
// undefined __thiscall CDialogTemplate(CDialogTemplate * this, void * param_1)
// address 180059610
CDialogTemplate * param_1_724(CDialogTemplate * p0, void * p1) {
  uint32_t uVar1;
  int iVar2;
  DLGTEMPLATE *__ext_pDVar3;
  
                    /* 0x59610  341   */
  if (p1 == (void *)0x0) {
    *(uint64_t *)p0 = 0;
    *(uint32_t *)(p0 + 8) = 0;
    *(uint32_t *)(p0 + 0xc) = 0;
  }
  else {
    __ext_pDVar3 = __ext_GlobalLock(p1);
    uVar1 = __ext_GetTemplateSize(__ext_pDVar3);
    iVar2 = __ext_SetTemplate(p0,__ext_pDVar3,uVar1);
    if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_GlobalUnlock(p1);
  }
  return p0;
}
// undefined __thiscall CDialogTemplate(CDialogTemplate * this, DLGTEMPLATE * param_1)
// address 180059690
CDialogTemplate * param_1_725(CDialogTemplate * p0, DLGTEMPLATE * p1) {
  uint32_t uVar1;
  int iVar2;
  
                    /* 0x59690  342   */
  if (p1 == (DLGTEMPLATE *)0x0) {
    *(uint64_t *)p0 = 0;
    *(uint32_t *)(p0 + 8) = 0;
    *(uint32_t *)(p0 + 0xc) = 0;
  }
  else {
    uVar1 = __ext_GetTemplateSize(p1);
    iVar2 = __ext_SetTemplate(p0,p1,uVar1);
    if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
  }
  return p0;
}
// void __thiscall ~CDialogTemplate(CDialogTemplate * this)
// address 1800596f0
void self_834(CDialogTemplate * p0) {
                    /* 0x596f0  854   */
  if (*(HGLOBAL *)p0 != (HGLOBAL)0x0) {
    __ext_GlobalFree(*(HGLOBAL *)p0);
  }
  return;
}
// IDispatch * __thiscall DetachDispatch(COleDispatchDriver * this)
// address 180059720
IDispatch * self_835(COleDispatchDriver * p0) {
  IDispatch *__ext_pIVar1;
  
                    /* 0x59720  2462  
                       0x59720  2475   */
  __ext_pIVar1 = *(IDispatch **)p0;
  *(uint64_t *)p0 = 0;
  return __ext_pIVar1;
}
// int __cdecl FontAttrSize(int param_1)
// address 180059730
int param_1_726(int p0) {
                    /* 0x59730  2838   */
  return (-(uint32_t)(p0 != 0) & 4) + 2;
}
// int __thiscall GetFont(CDialogTemplate * this, CString * param_1, ushort * param_2)
// address 180059750
int param_2_792(CDialogTemplate * p0, CString * p1, uint16_t * p2) {
  int iVar1;
  DLGTEMPLATE *__ext_pDVar2;
  
                    /* 0x59750  3286   */
  __ext_pDVar2 = __ext_GlobalLock(*(HGLOBAL *)p0);
  iVar1 = __ext_GetFont(__ext_pDVar2,p1,p2);
  __ext_GlobalUnlock(*(HGLOBAL *)p0);
  return iVar1;
}
// int __cdecl GetFont(DLGTEMPLATE * param_1, CString * param_2, ushort * param_3)
// address 1800597b0
int param_3_215(DLGTEMPLATE * p0, CString * p1, uint16_t * p2) {
  int iVar1;
  int iVar2;
  uint16_t *__ext_puVar3;
  int64_t lVar4;
  
                    /* 0x597b0  3287   */
  iVar1 = ::HasFont(p0);
  iVar2 = 0;
  if (iVar1 != 0) {
    __ext_puVar3 = (uint16_t *)__ext_GetFontSizeField(p0);
    *p2 = *__ext_puVar3;
    lVar4 = 6;
    if (*(short *)((int64_t)&p0->style + 2) != -1) {
      lVar4 = 2;
    }
    __ext_CString_operator=(p1,(uint16_t *)(lVar4 + (int64_t)__ext_puVar3));
    iVar2 = 1;
  }
  return iVar2;
}
// uchar * __cdecl GetFontSizeField(DLGTEMPLATE * param_1)
// address 180059820
uchar * param_1_727(DLGTEMPLATE * p0) {
  short sVar1;
  int64_t lVar2;
  short *__ext_psVar3;
  
                    /* 0x59820  3295   */
  lVar2 = 0x1a;
  if (*(short *)((int64_t)&p0->style + 2) != -1) {
    lVar2 = 0x12;
  }
  __ext_psVar3 = (short *)((int64_t)&p0->style + lVar2);
  if (*__ext_psVar3 == -1) {
    __ext_psVar3 = __ext_psVar3 + 2;
  }
  else {
    do {
      sVar1 = *__ext_psVar3;
      __ext_psVar3 = __ext_psVar3 + 1;
    } while (sVar1 != 0);
  }
  if (*__ext_psVar3 == -1) {
    __ext_psVar3 = __ext_psVar3 + 2;
  }
  else {
    do {
      sVar1 = *__ext_psVar3;
      __ext_psVar3 = __ext_psVar3 + 1;
    } while (sVar1 != 0);
  }
  do {
    sVar1 = *__ext_psVar3;
    __ext_psVar3 = __ext_psVar3 + 1;
  } while (sVar1 != 0);
  return (uchar *)__ext_psVar3;
}
// void __thiscall GetSizeInDialogUnits(CDialogTemplate * this, tagSIZE * param_1)
// address 180059880
void param_1_728(CDialogTemplate * p0, tagSIZE * p1) {
  short sVar1;
  void * __ext_pvVar2;
  
                    /* 0x59880  3981   */
  __ext_pvVar2 = __ext_GlobalLock(*(HGLOBAL *)p0);
  if (__ext_pvVar2 != (void *)0x0) {
    if (*(short *)((int64_t)__ext_pvVar2 + 2) == -1) {
      p1->cx = (int)*(short *)((int64_t)__ext_pvVar2 + 0x16);
      sVar1 = *(short *)((int64_t)__ext_pvVar2 + 0x18);
    }
    else {
      p1->cx = (int)*(short *)((int64_t)__ext_pvVar2 + 0xe);
      sVar1 = *(short *)((int64_t)__ext_pvVar2 + 0x10);
    }
    p1->cy = (int)sVar1;
    __ext_GlobalUnlock(*(HGLOBAL *)p0);
  }
  return;
}
// void __thiscall GetSizeInPixels(CDialogTemplate * this, tagSIZE * param_1)
// address 180059900
void param_1_729(CDialogTemplate * p0, tagSIZE * p1) {
  uint32_t uVar1;
  int iVar2;
  uint16_t local_res8 [4];
  uint16_t *local_res18;
  tagSIZE local_res20;
  
                    /* 0x59900  3982   */
  if (*(int *)(p0 + 0xc) == 0) {
    local_res18 = (uint16_t *)__ext__afxPchNil;
    iVar2 = __ext_GetFont(p0,(CString *)&local_res18,local_res8);
    if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_GetSizeInDialogUnits(p0,&local_res20);
    __ext__AfxConvertDialogUnitsToPixels(local_res18,local_res8[0],local_res20.cx,local_res20.cy,p1);
    __ext_CString_CString((CString *)&local_res18);
  }
  else {
    __ext_GetSizeInDialogUnits(p0,p1);
    uVar1 = __ext_GetDialogBaseUnits();
    p1->cx = (int)((uVar1 & 0xffff) * p1->cx) / 4;
    p1->cy = (int)((uVar1 >> 0x10) * p1->cy) / 8;
  }
  return;
}
// uint __cdecl GetTemplateSize(DLGTEMPLATE * param_1)
// address 1800599e0
uint32_t param_1_730(DLGTEMPLATE * p0) {
  uint16_t uVar1;
  int iVar2;
  uchar *__ext_puVar3;
  int64_t lVar4;
  int64_t lVar5;
  uint16_t *__ext_puVar6;
  uint16_t __ext_WVar7;
  
                    /* 0x599e0  4024   */
  __ext_puVar3 = __ext_GetFontSizeField(p0);
  iVar2 = ::HasFont(p0);
  if (iVar2 != 0) {
    lVar5 = 6;
    if (*(short *)((int64_t)&p0->style + 2) != -1) {
      lVar5 = 2;
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(__ext_puVar3 + lVar4 * 2 + lVar5) != 0);
    __ext_puVar3 = __ext_puVar3 + lVar4 * 2 + lVar5 + 2;
  }
  if (*(short *)((int64_t)&p0->style + 2) == -1) {
    __ext_WVar7 = p0->cy;
  }
  else {
    __ext_WVar7 = p0->cdit;
  }
  if (__ext_WVar7 != 0) {
    lVar5 = 0x18;
    if (*(short *)((int64_t)&p0->style + 2) != -1) {
      lVar5 = 0x12;
    }
    do {
      __ext_puVar6 = (uint16_t *)(((uint64_t)(__ext_puVar3 + 3) & 0xfffffffffffffffc) + lVar5);
      if (*__ext_puVar6 == 0xffff) {
        __ext_puVar6 = __ext_puVar6 + 2;
      }
      else {
        do {
          uVar1 = *__ext_puVar6;
          __ext_puVar6 = __ext_puVar6 + 1;
        } while (uVar1 != 0);
      }
      if (*__ext_puVar6 == 0xffff) {
        __ext_puVar6 = __ext_puVar6 + 2;
      }
      else {
        do {
          uVar1 = *__ext_puVar6;
          __ext_puVar6 = __ext_puVar6 + 1;
        } while (uVar1 != 0);
      }
      __ext_puVar3 = (uchar *)((uint64_t)*__ext_puVar6 + 2 + (int64_t)__ext_puVar6);
      __ext_WVar7 = __ext_WVar7 - 1;
    } while (__ext_WVar7 != 0);
  }
  return (int)__ext_puVar3 - (int)p0;
}
// int __cdecl HasFont(DLGTEMPLATE * param_1)
// address 180059ac0
int param_1_731(DLGTEMPLATE * p0) {
                    /* 0x59ac0  4155   */
  if (*(short *)((int64_t)&p0->style + 2) == -1) {
    p0 = (DLGTEMPLATE *)&p0->y;
  }
  return p0->style & 0x40;
}
// int __thiscall HasFont(CDialogTemplate * this)
// address 180059ae0
int self_836(CDialogTemplate * p0) {
  int iVar1;
  DLGTEMPLATE *__ext_pDVar2;
  
                    /* 0x59ae0  4156   */
  __ext_pDVar2 = __ext_GlobalLock(*(HGLOBAL *)p0);
  iVar1 = ::HasFont(__ext_pDVar2);
  __ext_GlobalUnlock(*(HGLOBAL *)p0);
  return iVar1;
}
// int __cdecl IsDialogEx(DLGTEMPLATE * param_1)
// address 180059b30
int param_1_732(DLGTEMPLATE * p0) {
                    /* 0x59b30  4332   */
  return (int)(*(short *)((int64_t)&p0->style + 2) == -1);
}
// STUBBED: int __thiscall Load(CDialogTemplate * this, ushort * param_1)
// address 180059b50
int param_1_733(...) { return {}; }
// STUBBED: int __thiscall SetFont(CDialogTemplate * this, ushort * param_1, ushort param_2)
// address 180059c30
int param_2_794(...) { return {}; }
// STUBBED: int __thiscall SetSystemFont(CDialogTemplate * this, ushort param_1)
// address 180059dc0
int param_1_734(...) { return {}; }
// int __thiscall SetTemplate(CDialogTemplate * this, DLGTEMPLATE * param_1, uint param_2)
// address 180059f00
int param_2_795(CDialogTemplate * p0, DLGTEMPLATE * p1, uint32_t p2) {
  int iVar1;
  HGLOBAL __ext_hMem;
  DLGTEMPLATE *__ext__Dst;
  
                    /* 0x59f00  6567   */
  *(uint32_t *)(p0 + 8) = p2;
  __ext_hMem = __ext_GlobalAlloc(0x40,(uint64_t)(p2 + 0x40));
  *(HGLOBAL *)p0 = __ext_hMem;
  if ((__ext_hMem == (HGLOBAL)0x0) || (__ext__Dst = __ext_GlobalLock(__ext_hMem), __ext__Dst == (DLGTEMPLATE *)0x0)) {
    return 0;
  }
  __ext_memcpy(__ext__Dst,p1,(uint64_t)*(uint32_t *)(p0 + 8));
  iVar1 = ::HasFont(__ext__Dst);
  *(uint32_t *)(p0 + 0xc) = (uint32_t)(iVar1 == 0);
  __ext_GlobalUnlock(*(HGLOBAL *)p0);
  return 1;
}
// void __cdecl _AfxConvertDialogUnitsToPixels(ushort * param_1, ushort param_2, int param_3, int param_4, tagSIZE * param_5)
// address 180059fa8
void param_5_29(uint16_t * p0, uint16_t p1, int p2, int p3, tagSIZE * p4) {
  int iVar1;
  uint32_t uVar2;
  void * hdc;
  void * h;
  HGDIOBJ __ext_h_00;
  uint32_t uVar3;
  uint8_t __ext_auStack_128 [32];
  int local_108;
  tagSIZE local_100;
  LOGFONTW local_f8;
  tagTEXTMETRICW local_98;
  uint64_t local_58;
  
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStack_128;
  local_108 = p3;
  hdc = __ext_GetDC((void *)0x0);
  __ext_memset(&local_f8,0,0x5c);
  iVar1 = __ext_GetDeviceCaps(hdc,0x5a);
  local_f8.lfHeight = __ext_MulDiv((uint32_t)p1,iVar1,0x48);
  local_f8.lfWeight = 400;
  local_f8.lfHeight = -local_f8.lfHeight;
  local_f8.lfCharSet = '\x01';
  __ext_wcscpy_s(local_f8.lfFaceName,0x20,(uint16_t *)p0);
  h = __ext_CreateFontIndirectW(&local_f8);
  if (h == (void *)0x0) {
    uVar2 = __ext_GetDialogBaseUnits();
    uVar2 = uVar2 & 0xffff;
    uVar3 = __ext_GetDialogBaseUnits();
    uVar3 = uVar3 >> 0x10;
  }
  else {
    __ext_h_00 = __ext_SelectObject(hdc,h);
    __ext_GetTextMetricsW(hdc,&local_98);
    uVar3 = local_98.tmExternalLeading + local_98.tmHeight;
    __ext_GetTextExtentPoint32W
              (hdc,L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz",0x34,&local_100);
    uVar2 = (local_100.cx + 0x1a) / 0x34;
    __ext_SelectObject(hdc,__ext_h_00);
    __ext_DeleteObject(h);
  }
  __ext_ReleaseDC((void *)0x0,hdc);
  iVar1 = __ext_MulDiv(p2,uVar2,4);
  p4->cx = iVar1;
  iVar1 = __ext_MulDiv(local_108,uVar3,8);
  p4->cy = iVar1;
  return;
}
// void __thiscall ~CComboBoxEx(CComboBoxEx * this)
// address 18005a1a0
void self_837(CComboBoxEx * p0) {
                    /* 0x5a1a0  833   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CComboBox_CComboBox((CComboBox *)p0);
  return;
}
// void __thiscall ~CIPAddressCtrl(CIPAddressCtrl * this)
// address 18005a1e0
void self_838(CIPAddressCtrl * p0) {
                    /* 0x5a1e0  909   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CComboBoxEx * this, uint param_1)
// address 18005a220
void * param_1_735(CComboBoxEx * p0, uint32_t p1) {
  ~CComboBoxEx(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CIPAddressCtrl * this, uint param_1)
// address 18005a260
void * param_1_736(CIPAddressCtrl * p0, uint32_t p1) {
  ~CIPAddressCtrl(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall Create(CComboBoxEx * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18005a2a0
int param_4_323(CComboBoxEx * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x5a2a0  2090   */
  __ext_AfxEndDeferRegisterClass(0x10000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"ComboBoxEx32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CIPAddressCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18005a330
int param_4_324(CIPAddressCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x5a330  2109   */
  __ext_AfxEndDeferRegisterClass(0x4000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysIPAddress32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CReBarCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18005a3c0
int param_4_325(CReBarCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x5a3c0  2125   */
  __ext_AfxEndDeferRegisterClass(0x8000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"ReBarWindow32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall DeleteItem(CComboBoxEx * this, int param_1)
// address 18005a450
int param_1_737(CComboBoxEx * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a450  2423   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a45f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x144,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// int __thiscall GetAddress(CIPAddressCtrl * this, uchar * param_1, uchar * param_2, uchar * param_3, uchar * param_4)
// address 18005a480
int param_4_326(CIPAddressCtrl * p0, uchar * p1, uchar * p2, uchar * p3, uchar * p4) {
  int64_t __ext_LVar1;
  uint8_t local_res8 [8];
  
                    /* 0x5a480  2930   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x466,0,(int64_t)local_res8);
  *p1 = local_res8[3];
  *p2 = local_res8[2];
  *p3 = local_res8[1];
  *p4 = local_res8[0];
  return (int)__ext_LVar1;
}
// int __thiscall GetBarInfo(CReBarCtrl * this, tagREBARINFO * param_1)
// address 18005a500
int param_1_738(CReBarCtrl * p0, tagREBARINFO * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a500  2960   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a50f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x403,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall GetCheck(CListCtrl * this, int param_1)
// address 18005a530
int param_1_739(CListCtrl * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a530  3001   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x102c,(int64_t)p1,0xf000);
  return ((int)__ext_LVar1 >> 0xc) + -1;
}
// int __thiscall GetColorScheme(CReBarCtrl * this, tagCOLORSCHEME * param_1)
// address 18005a570
int param_1_740(CReBarCtrl * p0, tagCOLORSCHEME * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a570  3042   */
  *(uint32_t *)p1 = 0xc;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x2003,0,(int64_t)p1);
  return (uint32_t)(__ext_LVar1 != 0);
}
// int __thiscall GetColumnOrderArray(CListCtrl * this, int * param_1, int param_2)
// address 18005a5b0
int param_2_796(CListCtrl * p0, int * p1, int p2) {
  int iVar1;
  CHeaderCtrl *__ext_pCVar2;
  int64_t __ext_LVar3;
  
                    /* 0x5a5b0  3045   */
  if (p2 == -1) {
    __ext_pCVar2 = __ext_GetHeaderCtrl(p0);
    if (__ext_pCVar2 != (CHeaderCtrl *)0x0) {
      __ext_LVar3 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x1200,0,0);
      p2 = (int)__ext_LVar3;
      if ((int)__ext_LVar3 != -1) goto LAB_18005a5f7;
    }
    iVar1 = 0;
  }
  else {
LAB_18005a5f7:
    __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x103b,(int64_t)p2,(int64_t)p1);
    iVar1 = (int)__ext_LVar3;
  }
  return iVar1;
}
// CHeaderCtrl * __thiscall GetHeaderCtrl(CListCtrl * this)
// address 18005a630
CHeaderCtrl * self_839(CListCtrl * p0) {
  uint8_t *__ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x5a630  3319   */
  __ext_pHVar1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x101f,0,0);
  if (__ext_pHVar1 == (uint8_t *)0x0) {
    return (CHeaderCtrl *)0x0;
  }
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  return (CHeaderCtrl *)__ext_pCVar2;
}
// CImageList * __thiscall GetImageList(CReBarCtrl * this)
// address 18005a670
CImageList * self_840(CReBarCtrl * p0) {
  int64_t __ext_LVar1;
  CImageList *__ext_pCVar2;
  uint32_t local_18;
  uint32_t local_14;
  uint8_t *local_10;
  
                    /* 0x5a670  3352   */
  local_18 = 0x10;
  local_14 = 1;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x403,0,(int64_t)&local_18);
  __ext_pCVar2 = (CImageList *)0x0;
  if ((int)__ext_LVar1 != 0) {
    __ext_pCVar2 = __ext_CImageList_FromHandle(local_10);
  }
  return __ext_pCVar2;
}
// int __thiscall GetItem(CComboBoxEx * this, tagCOMBOBOXEXITEMW * param_1)
// address 18005a6d0
int param_1_741(CComboBoxEx * p0, tagCOMBOBOXEXITEMW * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a6d0  3390   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a6df. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40d,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall GetItemCount(CHeaderCtrl * this)
// address 18005a700
int self_841(CHeaderCtrl * p0) {
  int64_t __ext_LVar1;
  
                    /* 0x5a700  3392   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a70f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1200,0,0);
  return (int)__ext_LVar1;
}
// void __thiscall GetRange(CProgressCtrl * this, int * param_1, int * param_2)
// address 18005a730
void param_2_797(CProgressCtrl * p0, int * p1, int * p2) {
  int local_res8;
  int local_resc;
  
                    /* 0x5a730  3710   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x407,0,(int64_t)&local_res8);
  *p1 = local_res8;
  *p2 = local_resc;
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CIPAddressCtrl * this)
// address 18005a780
CRuntimeClass * self_842(CIPAddressCtrl * p0) {
                    /* 0x5a780  3804   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCIPAddressCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CReBarCtrl * this)
// address 18005a790
CRuntimeClass * self_843(CReBarCtrl * p0) {
                    /* 0x5a790  3875   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCReBarCtrl);
}
// int __thiscall InsertItem(CComboBoxEx * this, tagCOMBOBOXEXITEMW * param_1)
// address 18005a7a0
int param_1_742(CComboBoxEx * p0, tagCOMBOBOXEXITEMW * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a7a0  4261   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a7af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40b,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall SetBarInfo(CReBarCtrl * this, tagREBARINFO * param_1)
// address 18005a7d0
int param_1_743(CReBarCtrl * p0, tagREBARINFO * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a7d0  6234   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a7df. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x404,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall SetBkImage(CListCtrl * this, ushort * param_1, int param_2, int param_3, int param_4)
// address 18005a800
int param_4_327(CListCtrl * p0, uint16_t * p1, int p2, int p3, int p4) {
  int64_t __ext_LVar1;
  uint32_t local_38 [4];
  uint16_t *local_28;
  int local_1c;
  int local_18;
  
                    /* 0x5a800  6240   */
  local_38[0] = 2;
  if (p2 != 0) {
    local_38[0] = 0x12;
  }
  local_18 = p4;
  local_28 = p1;
  local_1c = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x108a,0,(int64_t)local_38);
  return (int)__ext_LVar1;
}
// int __thiscall SetBkImage(CListCtrl * this, HBITMAP__ * param_1, int param_2, int param_3, int param_4)
// address 18005a860
int param_4_328(CListCtrl * p0, uint8_t * p1, int p2, int p3, int p4) {
  int64_t __ext_LVar1;
  uint32_t local_38 [2];
  uint8_t *local_30;
  int local_1c;
  int local_18;
  
                    /* 0x5a860  6241   */
  local_38[0] = 1;
  if (p2 != 0) {
    local_38[0] = 0x11;
  }
  local_18 = p4;
  local_30 = p1;
  local_1c = p3;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x108a,0,(int64_t)local_38);
  return (int)__ext_LVar1;
}
// int __thiscall SetBkImage(CListCtrl * this, tagLVBKIMAGEW * param_1)
// address 18005a8c0
int param_1_744(CListCtrl * p0, tagLVBKIMAGEW * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5a8c0  6242   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a8cf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x108a,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall SetCheck(CListCtrl * this, int param_1, int param_2)
// address 18005a8f0
int param_2_798(CListCtrl * p0, int p1, int p2) {
  int64_t __ext_LVar1;
  uint8_t local_48 [12];
  int local_3c;
  uint32_t local_38;
  
                    /* 0x5a8f0  6263   */
  local_38 = 0xf000;
  local_3c = (-(uint32_t)(p2 != 0) & 0x1000) + 0x1000;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x102b,(int64_t)p1,(int64_t)local_48);
  return (int)__ext_LVar1;
}
// void __thiscall SetColorScheme(CReBarCtrl * this, tagCOLORSCHEME * param_1)
// address 18005a940
void param_1_745(CReBarCtrl * p0, tagCOLORSCHEME * p1) {
                    /* 0x5a940  6279   */
  *(uint32_t *)p1 = 0xc;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a955. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x2002,0,(int64_t)p1);
  return;
}
// int __thiscall SetColumnOrderArray(CListCtrl * this, int param_1, int * param_2)
// address 18005a970
int param_2_799(CListCtrl * p0, int p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x5a970  6285   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005a97f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x103a,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall SetImageList(CReBarCtrl * this, CImageList * param_1)
// address 18005a9a0
int param_1_746(CReBarCtrl * p0, CImageList * p1) {
  int64_t __ext_LVar1;
  uint32_t local_18;
  uint32_t local_14;
  uint64_t local_10;
  
                    /* 0x5a9a0  6378   */
  local_18 = 0x10;
  local_14 = 1;
  if (p1 == (CImageList *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = *(uint64_t *)(p1 + 8);
  }
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x404,0,(int64_t)&local_18);
  return (int)__ext_LVar1;
}
// int __thiscall SetItem(CComboBoxEx * this, tagCOMBOBOXEXITEMW * param_1)
// address 18005aa00
int param_1_747(CComboBoxEx * p0, tagCOMBOBOXEXITEMW * p1) {
  int64_t __ext_LVar1;
  
                    /* 0x5aa00  6384   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005aa0f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x40c,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall SetOrderArray(CHeaderCtrl * this, int param_1, int * param_2)
// address 18005aa30
int param_2_800(CHeaderCtrl * p0, int p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0x5aa30  6446   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005aa3f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1212,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall Create(CImageList * this, CImageList * param_1)
// address 18005aa60
int param_1_748(CImageList * p0, CImageList * p1) {
  int iVar1;
  HIMAGELIST __ext_p_Var2;
  
                    /* 0x5aa60  2107   */
  __ext_p_Var2 = __ext_ImageList_Duplicate(*(HIMAGELIST *)(p1 + 8));
  iVar1 = __ext_Attach(p0,__ext_p_Var2);
  return iVar1;
}
// STUBBED: int __thiscall DrawIndirect(CImageList * this, _IMAGELISTDRAWPARAMS * param_1)
// address 18005aa90
int param_1_749(...) { return {}; }
// int __thiscall DrawIndirect(CImageList * this, CDC * param_1, int param_2, tagPOINT param_3, tagSIZE param_4, tagPOINT param_5, uint param_6, ulong param_7, ulong param_8, ulong param_9)
// address 18005aac0
int param_9_2(CImageList * p0, CDC * p1, int p2, tagPOINT p3, tagSIZE p4, tagPOINT p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9) {
  uint8_t __ext_BVar1;
  uint32_t local_58 [2];
  HIMAGELIST local_50;
  int local_48;
  void * local_40;
  int32_t local_38;
  int32_t local_34;
  int32_t local_30;
  int32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x5aac0  2583   */
  local_40 = *(void * *)(p1 + 8);
  local_30 = p4.cx;
  local_2c = p4.cy;
  local_28 = p5.x;
  local_24 = p5.y;
  local_20 = p8;
  local_1c = p9;
  local_18 = p6;
  local_14 = p7;
  local_50 = *(HIMAGELIST *)(p0 + 8);
  local_38 = p3.x;
  local_34 = p3.y;
  local_58[0] = 0x48;
  local_48 = p2;
  __ext_BVar1 = __ext_ImageList_DrawIndirect((IMAGELISTDRAWPARAMS *)local_58);
  return __ext_BVar1;
}
// undefined __thiscall CBrush(CBrush * this, int param_1, ulong param_2)
// address 18005ab50
CBrush * param_2_801(CBrush * p0, int p1, uint32_t p2) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x5ab50  302   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pHVar2 = __ext_CreateHatchBrush(p1,p2);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// undefined __thiscall CBrush(CBrush * this, ulong param_1)
// address 18005abc0
CBrush * param_1_750(CBrush * p0, uint32_t p1) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x5abc0  303   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pHVar2 = ::CreateSolidBrush(p1);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// undefined __thiscall CBrush(CBrush * this, CBitmap * param_1)
// address 18005ac30
CBrush * param_1_751(CBrush * p0, CBitmap * p1) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x5ac30  304   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pHVar2 = __ext_CreatePatternBrush(*(void * *)(p1 + 8));
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// undefined __thiscall CPen(CPen * this, int param_1, int param_2, ulong param_3)
// address 18005aca0
CPen * param_3_216(CPen * p0, int p1, int p2, uint32_t p3) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x5aca0  528   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pHVar2 = ::CreatePen(p1,p2,p3);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// undefined __thiscall CPen(CPen * this, int param_1, int param_2, tagLOGBRUSH * param_3, int param_4, ulong * param_5)
// address 18005ad10
CPen * param_5_30(CPen * p0, int p1, int p2, tagLOGBRUSH * p3, int p4, uint32_t * p5) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x5ad10  529   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pHVar2 = __ext_ExtCreatePen(p1,p2,p3,p4,p5);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// undefined __thiscall CTempDC(CTempDC * this)
// address 18005ada0
CTempDC * self_844(CTempDC * p0) {
                    /* 0x5ada0  631   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CTempGdiObject(CTempGdiObject * this)
// address 18005add0
CTempGdiObject * self_845(CTempGdiObject * p0) {
                    /* 0x5add0  632   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CPen(CPen * this)
// address 18005adf0
void self_846(CPen * p0) {
                    /* 0x5adf0  987   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void * __cdecl operator_new(__uint64 param_1)
// address 18005ae10
void * param_1_752(uint64_t p0) {
  void *__ext_pvVar1;
  
                    /* 0x5ae10  1075   */
  __ext_pvVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  return __ext_pvVar1;
}
// void * __cdecl operator_new(__uint64 param_1)
// address 18005ae30
void * param_1_753(uint64_t p0) {
  void *__ext_pvVar1;
  
                    /* 0x5ae30  1076   */
  __ext_pvVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  return __ext_pvVar1;
}
// void __cdecl operator_delete(void * param_1)
// address 18005ae50
void param_1_754(void * p0) {
                    /* 0x5ae50  1084   */
  __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  return;
}
// void __cdecl operator_delete(void * param_1)
// address 18005ae70
void param_1_755(void * p0) {
                    /* 0x5ae70  1085   */
  __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CClientDC * this, uint param_1)
// address 18005ae90
void * param_1_756(CClientDC * p0, uint32_t p1) {
  ~CClientDC(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CPaintDC * this, uint param_1)
// address 18005aed0
void * param_1_757(CPaintDC * p0, uint32_t p1) {
  ~CPaintDC(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CWindowDC * this, uint param_1)
// address 18005af10
void * param_1_758(CWindowDC * p0, uint32_t p1) {
  ~CWindowDC(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __cdecl AfxEnumMetaFileProc(HDC__ * param_1, tagHANDLETABLE * param_2, tagMETARECORD * param_3, int param_4, __int64 param_5)
// address 18005af50
int param_5_31(uint8_t * p0, tagHANDLETABLE * p1, tagMETARECORD * p2, int p3, int64_t p4) {
  uint16_t uVar1;
  void *h;
  uint32_t __ext_DVar2;
  HGDIOBJ __ext_h_00;
  HGDIOBJ __ext_h_01;
  HGDIOBJ __ext_h_02;
  CGdiObject *__ext_pCVar3;
  int64_t __ext__Var4;
  int iVar5;
  CGdiObject *__ext_pCVar6;
  uint8_t local_res18 [16];
  
                    /* 0x5af50  1435   */
  uVar1 = p2->rdFunction;
  if (0x20b < uVar1) {
    if ((((uVar1 == 0x20c) || (uVar1 == 0x20d)) || (uVar1 == 0x20e)) || (uVar1 == 0x211)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p4,&p4,(int)(short)p2[1].rdSize,(int)(short)p2->rdParm[0]);
      return 1;
    }
    if ((uVar1 == 0x410) || (uVar1 == 0x412)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p4,&p4,(int)(short)p2[1].rdFunction,
                 (int)*(short *)((int64_t)&p2[1].rdSize + 2),(int)(short)p2[1].rdSize,
                 (int)(short)p2->rdParm[0]);
      return 1;
    }
    goto LAB_18005b17e;
  }
  if (uVar1 == 0x20b) {
    __ext_CDC_SetWindowOrg((CDC *)p4,(int)local_res18,(int)(short)p2[1].rdSize);
    return 1;
  }
  if (uVar1 == 0x1e) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    return 1;
  }
  if ((uVar1 == 0x103) || (uVar1 == 0x127)) {
    iVar5 = (int)(short)p2->rdParm[0];
  }
  else {
    if (uVar1 == 0x12d) {
      h = p1[p2->rdParm[0]].objectHandle[0];
      __ext_DVar2 = __ext_GetObjectType(h);
      if (__ext_DVar2 == 0) {
        __ext_h_00 = __ext_GetStockObject(0xd);
        __ext__Var4 = p4;
        __ext_h_01 = __ext_SelectObject(*(void * *)(p4 + 8),__ext_h_00);
        __ext_h_02 = __ext_SelectObject(*(void * *)(__ext__Var4 + 8),h);
        if (__ext_h_02 == __ext_h_00) {
          __ext_pCVar3 = __ext_CGdiObject_FromHandle(h);
          __ext_pCVar6 = *(CGdiObject **)(*(int64_t *)__ext__Var4 + 0x60);
LAB_18005b078:
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext__Var4,__ext_pCVar3,__ext_pCVar6);
          return 1;
        }
        __ext_SelectObject(*(void * *)(__ext__Var4 + 8),__ext_h_01);
        __ext_SelectObject(*(void * *)(__ext__Var4 + 8),__ext_h_02);
      }
      else if (__ext_DVar2 == 6) {
        __ext_pCVar3 = __ext_CGdiObject_FromHandle(h);
        __ext__Var4 = p4;
        __ext_pCVar6 = __ext_pCVar3;
        goto LAB_18005b078;
      }
LAB_18005b17e:
      __ext_PlayMetaFileRecord(p0,p1,p2,p3);
      return 1;
    }
    if (uVar1 == 0x201) {
      iVar5 = *(int *)p2->rdParm;
    }
    else {
      if (uVar1 != 0x209) goto LAB_18005b17e;
      iVar5 = *(int *)p2->rdParm;
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p4,iVar5);
  return 1;
}
// STUBBED: noreturn void __cdecl AfxThrowResourceException(void)
// address 18005b280
void AfxThrowResourceException(...) { }
// STUBBED: noreturn void __cdecl AfxThrowUserException(void)
// address 18005b2b0
void AfxThrowUserException(...) { }
// int __thiscall ArcTo(CDC * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
// address 18005b2e0
int param_8_8(CDC * p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8) {
  uint8_t __ext_BVar1;
  tagPOINT local_res8;
  
                    /* 0x5b2e0  1636   */
  __ext_BVar1 = ::ArcTo(*(void * *)(p0 + 8),p1,p2,p3,p4,p5,p6,p7,p8
                 );
  if (*(void * *)(p0 + 8) != *(void * *)(p0 + 0x10)) {
    __ext_GetCurrentPositionEx(*(void * *)(p0 + 8),&local_res8);
    __ext_MoveToEx(*(void * *)(p0 + 0x10),local_res8.x,local_res8.y,(LPPOINT)0x0);
  }
  return __ext_BVar1;
}
// int __thiscall CreateDIBPatternBrush(CBrush * this, void * param_1, uint param_2)
// address 18005b390
int param_2_807(CBrush * p0, void * p1, uint32_t p2) {
  int iVar1;
  void * __ext_lpPackedDIB;
  void * __ext_pHVar2;
  
                    /* 0x5b390  2161   */
  iVar1 = 0;
  __ext_lpPackedDIB = __ext_GlobalLock(p1);
  if (__ext_lpPackedDIB != (void *)0x0) {
    __ext_pHVar2 = __ext_CreateDIBPatternBrushPt(__ext_lpPackedDIB,p2);
    iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  }
  __ext_GlobalUnlock(p1);
  return iVar1;
}
// CObject * __cdecl CreateObject(void)
// address 18005b410
CObject * CDC_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x5b410  2215   */
  __ext_pCVar1 = __ext_operator_new(0x20);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
    *(uint32_t *)(__ext_pCVar1 + 0x18) = 0;
  }
  return __ext_pCVar1;
}
// CObject * __cdecl CreateObject(void)
// address 18005b450
CObject * CGdiObject_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x5b450  2222   */
  __ext_pCVar1 = __ext_operator_new(0x10);
  if (__ext_pCVar1 != (CObject *)0x0) {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
  }
  return __ext_pCVar1;
}
// void __thiscall DPtoLP(CDC * this, tagSIZE * param_1)
// address 18005b490
void param_1_759(CDC * p0, tagSIZE * p1) {
  int iVar1;
  uint32_t local_res10;
  uint32_t local_res14;
  uint32_t local_res18;
  uint32_t local_res1c;
  
                    /* 0x5b490  2564   */
  __ext_GetWindowExt(p0);
  __ext_GetViewportExt(p0);
  iVar1 = __ext_MulDiv(p1->cx,(local_res18 ^ (int)local_res18 >> 0x1f) - ((int)local_res18 >> 0x1f),
                 (local_res10 ^ (int)local_res10 >> 0x1f) - ((int)local_res10 >> 0x1f));
  p1->cx = iVar1;
  iVar1 = __ext_MulDiv(p1->cy,(local_res1c ^ (int)local_res1c >> 0x1f) - ((int)local_res1c >> 0x1f),
                 (local_res14 ^ (int)local_res14 >> 0x1f) - ((int)local_res14 >> 0x1f));
  p1->cy = iVar1;
  return;
}
// int __thiscall Escape(CDC * this, int param_1, int param_2, char * param_3, void * param_4)
// address 18005b520
int param_4_329(CDC * p0, int p1, int p2, char * p3, void * p4) {
  int iVar1;
  
                    /* 0x5b520  2709   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005b524. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::Escape(*(void * *)(p0 + 8),p1,p2,p3,p4);
  return iVar1;
}
// int __thiscall ExcludeClipRect(CDC * this, int param_1, int param_2, int param_3, int param_4)
// address 18005b540
int param_4_330(CDC * p0, int p1, int p2, int p3, int p4) {
  int iVar1;
  void * hdc;
  
                    /* 0x5b540  2739   */
  hdc = *(void * *)(p0 + 0x10);
  iVar1 = 0;
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::ExcludeClipRect(*(void * *)(p0 + 8),p1,p2,p3,p4);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::ExcludeClipRect(hdc,p1,p2,p3,p4);
  }
  return iVar1;
}
// int __thiscall GetClipBox(CDC * this, tagRECT * param_1)
// address 18005b5d0
int param_1_760(CDC * p0, tagRECT * p1) {
  int iVar1;
  
                    /* 0x5b5d0  3038   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005b5d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::GetClipBox(*(void * *)(p0 + 8),p1);
  return iVar1;
}
// ulong __thiscall GetLayout(CDC * this)
// address 18005b5f0
uint32_t self_847(CDC * p0) {
  uint32_t uVar1;
  void * __ext_hModule;
  FARPROC __ext_pFVar2;
  
                    /* 0x5b5f0  3432   */
  __ext_hModule = __ext_GetModuleHandleA("GDI32.DLL");
  if ((__ext_hModule == (void *)0x0) ||
     (__ext_pFVar2 = __ext_GetProcAddress(__ext_hModule,"GetLayout"), __ext_pFVar2 == (FARPROC)0x0)) {
    __ext_SetLastError(0x78);
    return 0xffffffff;
  }
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8));
  return uVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CBitmap * this)
// address 18005b660
CRuntimeClass * self_848(CBitmap * p0) {
                    /* 0x5b660  3740   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCBitmap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CBrush * this)
// address 18005b670
CRuntimeClass * self_849(CBrush * p0) {
                    /* 0x5b670  3742   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCBrush);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CClientDC * this)
// address 18005b680
CRuntimeClass * self_850(CClientDC * p0) {
                    /* 0x5b680  3747   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCClientDC);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFont * this)
// address 18005b690
CRuntimeClass * self_851(CFont * p0) {
                    /* 0x5b690  3783   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFont);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPalette * this)
// address 18005b6a0
CRuntimeClass * self_852(CPalette * p0) {
                    /* 0x5b6a0  3861   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPalette);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPen * this)
// address 18005b6b0
CRuntimeClass * self_853(CPen * p0) {
                    /* 0x5b6b0  3862   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPen);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CResourceException * this)
// address 18005b6c0
CRuntimeClass * self_854(CResourceException * p0) {
                    /* 0x5b6c0  3878   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCResourceException);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRgn * this)
// address 18005b6d0
CRuntimeClass * self_855(CRgn * p0) {
                    /* 0x5b6d0  3879   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRgn);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTempDC * this)
// address 18005b6e0
CRuntimeClass * self_856(CTempDC * p0) {
                    /* 0x5b6e0  3903   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTempDC);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTempGdiObject * this)
// address 18005b6f0
CRuntimeClass * self_857(CTempGdiObject * p0) {
                    /* 0x5b6f0  3904   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTempGdiObject);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CUserException * this)
// address 18005b700
CRuntimeClass * self_858(CUserException * p0) {
                    /* 0x5b700  3914   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCUserException);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CWindowDC * this)
// address 18005b710
CRuntimeClass * self_859(CWindowDC * p0) {
                    /* 0x5b710  3917   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCWindowDC);
}
// CSize __thiscall GetViewportExt(CDC * this)
// address 18005b720
void self_860(CDC * p0) {
  tagSIZE *__ext_in_RDX;
  tagSIZE local_res8 [4];
  
                    /* 0x5b720  4102   */
  __ext_GetViewportExtEx(*(void * *)(p0 + 0x10),local_res8);
  *__ext_in_RDX = local_res8[0];
  return;
}
// CSize __thiscall GetWindowExt(CDC * this)
// address 18005b760
void self_861(CDC * p0) {
  tagSIZE *__ext_in_RDX;
  tagSIZE local_res8 [4];
  
                    /* 0x5b760  4120   */
  __ext_GetWindowExtEx(*(void * *)(p0 + 0x10),local_res8);
  *__ext_in_RDX = local_res8[0];
  return;
}
// int __thiscall IntersectClipRect(CDC * this, int param_1, int param_2, int param_3, int param_4)
// address 18005b7a0
int param_4_331(CDC * p0, int p1, int p2, int p3, int p4) {
  int iVar1;
  void * hdc;
  
                    /* 0x5b7a0  4296   */
  hdc = *(void * *)(p0 + 0x10);
  iVar1 = 0;
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::IntersectClipRect(*(void * *)(p0 + 8),p1,p2,p3,p4);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::IntersectClipRect(hdc,p1,p2,p3,p4);
  }
  return iVar1;
}
// void __thiscall LPtoDP(CDC * this, tagSIZE * param_1)
// address 18005b830
void param_1_761(CDC * p0, tagSIZE * p1) {
  int iVar1;
  uint32_t local_res10;
  uint32_t local_res14;
  uint32_t local_res18;
  uint32_t local_res1c;
  
                    /* 0x5b830  4519   */
  __ext_GetWindowExt(p0);
  __ext_GetViewportExt(p0);
  iVar1 = __ext_MulDiv(p1->cx,(local_res18 ^ (int)local_res18 >> 0x1f) - ((int)local_res18 >> 0x1f),
                 (local_res10 ^ (int)local_res10 >> 0x1f) - ((int)local_res10 >> 0x1f));
  p1->cx = iVar1;
  iVar1 = __ext_MulDiv(p1->cy,(local_res1c ^ (int)local_res1c >> 0x1f) - ((int)local_res1c >> 0x1f),
                 (local_res14 ^ (int)local_res14 >> 0x1f) - ((int)local_res14 >> 0x1f));
  p1->cy = iVar1;
  return;
}
// int __thiscall OffsetClipRgn(CDC * this, int param_1, int param_2)
// address 18005b8c0
int param_2_808(CDC * p0, int p1, int p2) {
  int iVar1;
  void * hdc;
  
                    /* 0x5b8c0  4663   */
  iVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::OffsetClipRgn(*(void * *)(p0 + 8),p1,p2);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::OffsetClipRgn(hdc,p1,p2);
  }
  return iVar1;
}
// int __thiscall OffsetClipRgn(CDC * this, tagSIZE param_1)
// address 18005b930
int param_1_762(CDC * p0, tagSIZE p1) {
  int iVar1;
  void * hdc;
  
                    /* 0x5b930  4664   */
  iVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::OffsetClipRgn(*(void * *)(p0 + 8),p1.cx,p1.cy);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::OffsetClipRgn(hdc,p1.cx,p1.cy);
  }
  return iVar1;
}
// CPoint __thiscall OffsetViewportOrg(CDC * this, int param_1, int param_2)
// address 18005b9a0
LPPOINT param_2_809(CDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPPOINT __ext_lppt;
  int __ext_in_R9D;
  
                    /* 0x5b9a0  4668   */
  __ext_lppt = (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_OffsetViewportOrgEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,__ext_lppt);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_OffsetViewportOrgEx(hdc,p2,__ext_in_R9D,__ext_lppt);
  }
  return __ext_lppt;
}
// CPoint __thiscall OffsetWindowOrg(CDC * this, int param_1, int param_2)
// address 18005ba20
LPPOINT param_2_810(CDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPPOINT __ext_lppt;
  int __ext_in_R9D;
  
                    /* 0x5ba20  4671   */
  __ext_lppt = (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_OffsetWindowOrgEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,__ext_lppt);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_OffsetWindowOrgEx(hdc,p2,__ext_in_R9D,__ext_lppt);
  }
  return __ext_lppt;
}
// int __thiscall PlayMetaFile(CDC * this, HMETAFILE__ * param_1)
// address 18005baa0
int param_1_763(CDC * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0x5baa0  5645   */
  iVar1 = ::GetDeviceCaps(*(void * *)(p0 + 8),2);
  if (iVar1 == 5) {
    iVar1 = ::PlayMetaFile(*(void * *)(p0 + 8),p1);
  }
  else {
    iVar1 = __ext_EnumMetaFile(*(void * *)(p0 + 8),p1,__ext_AfxEnumMetaFileProc,(int64_t)p0);
  }
  return iVar1;
}
// int __thiscall PolyBezierTo(CDC * this, tagPOINT * param_1, int param_2)
// address 18005bb10
int param_2_811(CDC * p0, tagPOINT * p1, int p2) {
  uint8_t __ext_BVar1;
  tagPOINT local_res8;
  
                    /* 0x5bb10  5646   */
  __ext_BVar1 = ::PolyBezierTo(*(void * *)(p0 + 8),p1,p2);
  if (*(void * *)(p0 + 8) != *(void * *)(p0 + 0x10)) {
    __ext_GetCurrentPositionEx(*(void * *)(p0 + 8),&local_res8);
    __ext_MoveToEx(*(void * *)(p0 + 0x10),local_res8.x,local_res8.y,(LPPOINT)0x0);
  }
  return __ext_BVar1;
}
// int __thiscall PolyDraw(CDC * this, tagPOINT * param_1, uchar * param_2, int param_3)
// address 18005bb80
int param_3_217(CDC * p0, tagPOINT * p1, uchar * p2, int p3) {
  uint8_t __ext_BVar1;
  tagPOINT local_res8;
  
                    /* 0x5bb80  5647   */
  __ext_BVar1 = ::PolyDraw(*(void * *)(p0 + 8),p1,p2,p3);
  if (*(void * *)(p0 + 8) != *(void * *)(p0 + 0x10)) {
    __ext_GetCurrentPositionEx(*(void * *)(p0 + 8),&local_res8);
    __ext_MoveToEx(*(void * *)(p0 + 0x10),local_res8.x,local_res8.y,(LPPOINT)0x0);
  }
  return __ext_BVar1;
}
// int __thiscall PolylineTo(CDC * this, tagPOINT * param_1, int param_2)
// address 18005bbf0
int param_2_812(CDC * p0, tagPOINT * p1, int p2) {
  uint8_t __ext_BVar1;
  tagPOINT local_res8;
  
                    /* 0x5bbf0  5648   */
  __ext_BVar1 = ::PolylineTo(*(void * *)(p0 + 8),p1,p2);
  if (*(void * *)(p0 + 8) != *(void * *)(p0 + 0x10)) {
    __ext_GetCurrentPositionEx(*(void * *)(p0 + 8),&local_res8);
    __ext_MoveToEx(*(void * *)(p0 + 0x10),local_res8.x,local_res8.y,(LPPOINT)0x0);
  }
  return __ext_BVar1;
}
// void __thiscall ReleaseOutputDC(CDC * this)
// address 18005bc60
void self_862(CDC * p0) {
                    /* 0x5bc60  5896   */
  *(uint64_t *)(p0 + 8) = 0;
  return;
}
// CSize __thiscall ScaleViewportExt(CDC * this, int param_1, int param_2, int param_3, int param_4)
// address 18005bc70
LPSIZE param_4_332(CDC * p0, int p1, int p2, int p3, int p4) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPSIZE __ext_lpsz;
  int __ext_in_stack_00000030;
  
                    /* 0x5bc70  6096   */
  __ext_lpsz = (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_ScaleViewportExtEx(*(void * *)(p0 + 8),p2,p3,p4,__ext_in_stack_00000030,__ext_lpsz);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_ScaleViewportExtEx(hdc,p2,p3,p4,__ext_in_stack_00000030,__ext_lpsz);
  }
  return __ext_lpsz;
}
// CSize __thiscall ScaleWindowExt(CDC * this, int param_1, int param_2, int param_3, int param_4)
// address 18005bd20
LPSIZE param_4_333(CDC * p0, int p1, int p2, int p3, int p4) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPSIZE __ext_lpsz;
  int __ext_in_stack_00000030;
  
                    /* 0x5bd20  6099   */
  __ext_lpsz = (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_ScaleWindowExtEx(*(void * *)(p0 + 8),p2,p3,p4,__ext_in_stack_00000030,__ext_lpsz);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_ScaleWindowExtEx(hdc,p2,p3,p4,__ext_in_stack_00000030,__ext_lpsz);
  }
  return __ext_lpsz;
}
// int __thiscall SelectClipPath(CDC * this, int param_1)
// address 18005bdd0
int param_1_764(CDC * p0, int p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  int iVar3;
  HRGN __ext_hrgn;
  
                    /* 0x5bdd0  6122   */
  __ext_BVar1 = ::SelectClipPath(*(void * *)(p0 + 8),p1);
  if (__ext_BVar1 == 0) {
    return 0;
  }
  iVar2 = 1;
  if (*(int64_t *)(p0 + 8) != *(int64_t *)(p0 + 0x10)) {
    __ext_hrgn = __ext_CreateRectRgn(0,0,0,0);
    iVar2 = __ext_GetClipRgn(*(void * *)(p0 + 8),__ext_hrgn);
    if ((iVar2 < 0) || (iVar3 = ::SelectClipRgn(*(void * *)(p0 + 0x10),__ext_hrgn), iVar2 = 1, iVar3 == 0))
    {
      iVar2 = 0;
    }
    __ext_DeleteObject(__ext_hrgn);
  }
  return iVar2;
}
// int __thiscall SelectClipRgn(CDC * this, CRgn * param_1)
// address 18005be80
int param_1_765(CDC * p0, CRgn * p1) {
  int iVar1;
  void * hdc;
  HRGN __ext_hrgn;
  HRGN __ext_hrgn_00;
  
                    /* 0x5be80  6123   */
  __ext_hrgn_00 = (HRGN)0x0;
  hdc = *(void * *)(p0 + 0x10);
  iVar1 = 0;
  if (*(void * *)(p0 + 8) != hdc) {
    if (p1 == (CRgn *)0x0) {
      __ext_hrgn = (HRGN)0x0;
    }
    else {
      __ext_hrgn = *(HRGN *)(p1 + 8);
    }
    iVar1 = ::SelectClipRgn(*(void * *)(p0 + 8),__ext_hrgn);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    if (p1 != (CRgn *)0x0) {
      __ext_hrgn_00 = *(HRGN *)(p1 + 8);
    }
    iVar1 = ::SelectClipRgn(hdc,__ext_hrgn_00);
  }
  return iVar1;
}
// int __thiscall SelectClipRgn(CDC * this, CRgn * param_1, int param_2)
// address 18005bf00
int param_2_813(CDC * p0, CRgn * p1, int p2) {
  int iVar1;
  void * hdc;
  HRGN __ext_hrgn;
  HRGN __ext_hrgn_00;
  
                    /* 0x5bf00  6124   */
  __ext_hrgn_00 = (HRGN)0x0;
  hdc = *(void * *)(p0 + 0x10);
  iVar1 = 0;
  if (*(void * *)(p0 + 8) != hdc) {
    if (p1 == (CRgn *)0x0) {
      __ext_hrgn = (HRGN)0x0;
    }
    else {
      __ext_hrgn = *(HRGN *)(p1 + 8);
    }
    iVar1 = __ext_ExtSelectClipRgn(*(void * *)(p0 + 8),__ext_hrgn,p2);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    if (p1 != (CRgn *)0x0) {
      __ext_hrgn_00 = *(HRGN *)(p1 + 8);
    }
    iVar1 = __ext_ExtSelectClipRgn(hdc,__ext_hrgn_00,p2);
  }
  return iVar1;
}
// int __thiscall SelectObject(CDC * this, CRgn * param_1)
// address 18005bf90
int param_1_766(CDC * p0, CRgn * p1) {
  int iVar1;
  HGDIOBJ __ext_pvVar2;
  HGDIOBJ __ext_pvVar3;
  void * hdc;
  
                    /* 0x5bf90  6128   */
  iVar1 = -1;
  hdc = *(void * *)(p0 + 0x10);
  __ext_pvVar3 = (HGDIOBJ)0x0;
  if (*(void * *)(p0 + 8) != hdc) {
    if (p1 == (CRgn *)0x0) {
      __ext_pvVar2 = (HGDIOBJ)0x0;
    }
    else {
      __ext_pvVar2 = *(HGDIOBJ *)(p1 + 8);
    }
    __ext_pvVar2 = ::SelectObject(*(void * *)(p0 + 8),__ext_pvVar2);
    hdc = *(void * *)(p0 + 0x10);
    iVar1 = (int)__ext_pvVar2;
  }
  if (hdc != (void *)0x0) {
    if (p1 != (CRgn *)0x0) {
      __ext_pvVar3 = *(HGDIOBJ *)(p1 + 8);
    }
    __ext_pvVar3 = ::SelectObject(hdc,__ext_pvVar3);
    iVar1 = (int)__ext_pvVar3;
  }
  return iVar1;
}
// CPalette * __thiscall SelectPalette(CDC * this, CPalette * param_1, int param_2)
// address 18005c010
CPalette * param_2_814(CDC * p0, CPalette * p1, int p2) {
  HPALETTE __ext_pHVar1;
  CGdiObject *__ext_pCVar2;
  
                    /* 0x5c010  6135   */
  __ext_pHVar1 = (HPALETTE)0x0;
  if (p1 != (CPalette *)0x0) {
    __ext_pHVar1 = *(HPALETTE *)(p1 + 8);
  }
  __ext_pHVar1 = ::SelectPalette(*(void * *)(p0 + 8),__ext_pHVar1,p2);
  __ext_pCVar2 = __ext_CGdiObject_FromHandle(__ext_pHVar1);
  return (CPalette *)__ext_pCVar2;
}
// CGdiObject * __thiscall SelectStockObject(CDC * this, int param_1)
// address 18005c050
CGdiObject * param_1_767(CDC * p0, int p1) {
  HGDIOBJ h;
  void *__ext_pvVar1;
  CGdiObject *__ext_pCVar2;
  void * hdc;
  
                    /* 0x5c050  6138   */
  h = __ext_GetStockObject(p1);
  hdc = *(void * *)(p0 + 0x10);
  __ext_pvVar1 = (HGDIOBJ)0x0;
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_pvVar1 = ::SelectObject(*(void * *)(p0 + 8),h);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_pvVar1 = ::SelectObject(hdc,h);
  }
  __ext_pCVar2 = __ext_CGdiObject_FromHandle(__ext_pvVar1);
  return __ext_pCVar2;
}
// int __thiscall SetArcDirection(CDC * this, int param_1)
// address 18005c0c0
int param_1_768(CDC * p0, int p1) {
  int iVar1;
  void * hdc;
  
                    /* 0x5c0c0  6206   */
  iVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::SetArcDirection(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::SetArcDirection(hdc,p1);
  }
  return iVar1;
}
// int __thiscall SetColorAdjustment(CDC * this, tagCOLORADJUSTMENT * param_1)
// address 18005c120
int param_1_769(CDC * p0, tagCOLORADJUSTMENT * p1) {
  uint8_t __ext_BVar1;
  void * hdc;
  
                    /* 0x5c120  6277   */
  __ext_BVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_BVar1 = ::SetColorAdjustment(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_BVar1 = ::SetColorAdjustment(hdc,p1);
  }
  return __ext_BVar1;
}
// ulong __thiscall SetLayout(CDC * this, ulong param_1)
// address 18005c180
uint32_t param_1_770(CDC * p0, uint32_t p1) {
  uint32_t uVar1;
  void * __ext_hModule;
  FARPROC __ext_pFVar2;
  
                    /* 0x5c180  6396   */
  __ext_hModule = __ext_GetModuleHandleA("GDI32.DLL");
  uVar1 = 0;
  if ((__ext_hModule != (void *)0x0) &&
     (__ext_pFVar2 = __ext_GetProcAddress(__ext_hModule,"SetLayout"), __ext_pFVar2 != (FARPROC)0x0)) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),p1);
    return uVar1;
  }
  if (p1 != 0) {
    uVar1 = 0xffffffff;
    __ext_SetLastError(0x78);
  }
  return uVar1;
}
// int __thiscall SetMapMode(CDC * this, int param_1)
// address 18005c210
int param_1_771(CDC * p0, int p1) {
  int iVar1;
  void * hdc;
  
                    /* 0x5c210  6407   */
  iVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::SetMapMode(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::SetMapMode(hdc,p1);
  }
  return iVar1;
}
// ulong __thiscall SetMapperFlags(CDC * this, ulong param_1)
// address 18005c270
uint32_t param_1_772(CDC * p0, uint32_t p1) {
  uint32_t __ext_DVar1;
  void * hdc;
  
                    /* 0x5c270  6409   */
  __ext_DVar1 = 0xffffffff;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_DVar1 = ::SetMapperFlags(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_DVar1 = ::SetMapperFlags(hdc,p1);
  }
  return __ext_DVar1;
}
// void __thiscall SetOutputDC(CDC * this, HDC__ * param_1)
// address 18005c2d0
void param_1_773(CDC * p0, uint8_t * p1) {
                    /* 0x5c2d0  6448   */
  *(uint8_t **)(p0 + 8) = p1;
  return;
}
// int __thiscall SetPolyFillMode(CDC * this, int param_1)
// address 18005c2e0
int param_1_774(CDC * p0, int p1) {
  int iVar1;
  void * hdc;
  
                    /* 0x5c2e0  6470   */
  iVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::SetPolyFillMode(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::SetPolyFillMode(hdc,p1);
  }
  return iVar1;
}
// int __thiscall SetROP2(CDC * this, int param_1)
// address 18005c340
int param_1_775(CDC * p0, int p1) {
  int iVar1;
  void * hdc;
  
                    /* 0x5c340  6511   */
  iVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::SetROP2(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::SetROP2(hdc,p1);
  }
  return iVar1;
}
// uint __thiscall SetTextAlign(CDC * this, uint param_1)
// address 18005c3a0
uint32_t param_1_776(CDC * p0, uint32_t p1) {
  uint32_t __ext_UVar1;
  void * hdc;
  
                    /* 0x5c3a0  6575   */
  __ext_UVar1 = 0xffffffff;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    ::SetTextAlign(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_UVar1 = ::SetTextAlign(hdc,p1);
  }
  return __ext_UVar1;
}
// int __thiscall SetTextCharacterExtra(CDC * this, int param_1)
// address 18005c410
int param_1_777(CDC * p0, int p1) {
  int iVar1;
  void * hdc;
  
                    /* 0x5c410  6576   */
  hdc = *(void * *)(p0 + 0x10);
  iVar1 = 0x8000000;
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::SetTextCharacterExtra(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::SetTextCharacterExtra(hdc,p1);
  }
  return iVar1;
}
// int __thiscall SetTextJustification(CDC * this, int param_1, int param_2)
// address 18005c470
int param_2_815(CDC * p0, int p1, int p2) {
  uint8_t __ext_BVar1;
  void * hdc;
  
                    /* 0x5c470  6579   */
  __ext_BVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_BVar1 = ::SetTextJustification(*(void * *)(p0 + 8),p1,p2);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_BVar1 = ::SetTextJustification(hdc,p1,p2);
  }
  return __ext_BVar1;
}
// CSize __thiscall SetViewportExt(CDC * this, int param_1, int param_2)
// address 18005c4e0
LPSIZE param_2_816(CDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPSIZE __ext_lpsz;
  int __ext_in_R9D;
  
                    /* 0x5c4e0  6599   */
  __ext_lpsz = (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_SetViewportExtEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,__ext_lpsz);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_SetViewportExtEx(hdc,p2,__ext_in_R9D,__ext_lpsz);
  }
  return __ext_lpsz;
}
// CSize __thiscall SetWindowExt(CDC * this, int param_1, int param_2)
// address 18005c560
LPSIZE param_2_817(CDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPSIZE __ext_lpsz;
  int __ext_in_R9D;
  
                    /* 0x5c560  6607   */
  __ext_lpsz = (LPSIZE)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_SetWindowExtEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,__ext_lpsz);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_SetWindowExtEx(hdc,p2,__ext_in_R9D,__ext_lpsz);
  }
  return __ext_lpsz;
}
// CPoint __thiscall SetWindowOrg(CDC * this, int param_1, int param_2)
// address 18005c5e0
LPPOINT param_2_818(CDC * p0, int p1, int p2) {
  void * hdc;
  uint32_t __ext_in_register_00000014;
  LPPOINT __ext_lppt;
  int __ext_in_R9D;
  
                    /* 0x5c5e0  6609   */
  __ext_lppt = (LPPOINT)CONCAT44(__ext_in_register_00000014,p1);
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    __ext_SetWindowOrgEx(*(void * *)(p0 + 8),p2,__ext_in_R9D,__ext_lppt);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    __ext_SetWindowOrgEx(hdc,p2,__ext_in_R9D,__ext_lppt);
  }
  return __ext_lppt;
}
// int __thiscall StartDocW(CDC * this, _DOCINFOW * param_1)
// address 18005c660
int param_1_778(CDC * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0x5c660  6646   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005c664. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::StartDocW(*(void * *)(p0 + 8),p1);
  return iVar1;
}
// STUBBED: int __thiscall StartDocW(CDC * this, ushort * param_1)
// address 18005c680
int param_1_779(...) { return {}; }
// void __cdecl SwapLeftRight(tagRECT * param_1)
// address 18005c6d0
void param_1_780(tagRECT * p0) {
  int32_t __ext_LVar1;
  
                    /* 0x5c6d0  6663   */
  __ext_LVar1 = p0->left;
  p0->left = p0->right;
  p0->right = __ext_LVar1;
  return;
}
// CSize __thiscall TabbedTextOutW(CDC * this, int param_1, int param_2, ushort * param_3, int param_4, int param_5, int * param_6, int param_7)
// address 18005c6f0
int * param_7_13(CDC * p0, int p1, int p2, uint16_t * p3, int p4, int p5, int * p6, int p7) {
  int32_t __ext_LVar1;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar2;
  uint32_t __ext_in_stack_0000002c;
  uint32_t __ext_in_stack_00000044;
  int __ext_in_stack_00000048;
  
                    /* 0x5c6f0  6670   */
  __ext_piVar2 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  __ext_LVar1 = ::TabbedTextOutW(*(void * *)(p0 + 8),p2,(int)p3,
                           (uint16_t *)CONCAT44(__ext_in_stack_0000002c,p4),p5,(int)p6,
                           (int32_t *)CONCAT44(__ext_in_stack_00000044,p7),__ext_in_stack_00000048);
  __ext_piVar2[1] = (int)(short)((uint32_t)__ext_LVar1 >> 0x10);
  *__ext_piVar2 = (int)(short)__ext_LVar1;
  return __ext_piVar2;
}
// int __thiscall TextOutW(CDC * this, int param_1, int param_2, ushort * param_3, int param_4)
// address 18005c770
int param_4_334(CDC * p0, int p1, int p2, uint16_t * p3, int p4) {
  uint8_t __ext_BVar1;
  
                    /* 0x5c770  6675   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005c774. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::TextOutW(*(void * *)(p0 + 8),p1,p2,(uint16_t *)p3,p4);
  return __ext_BVar1;
}
// int __thiscall CombineRgn(CRgn * this, CRgn * param_1, CRgn * param_2, int param_3)
// address 18005c790
int param_3_218(CRgn * p0, CRgn * p1, CRgn * p2, int p3) {
  int iVar1;
  HRGN __ext_hrgnSrc1;
  HRGN __ext_hrgnSrc2;
  
                    /* 0x5c790  2009   */
  __ext_hrgnSrc1 = (HRGN)0x0;
  if (p2 == (CRgn *)0x0) {
    __ext_hrgnSrc2 = (HRGN)0x0;
  }
  else {
    __ext_hrgnSrc2 = *(HRGN *)(p2 + 8);
  }
  if (p1 != (CRgn *)0x0) {
    __ext_hrgnSrc1 = *(HRGN *)(p1 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018005c7b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::CombineRgn(*(HRGN *)(p0 + 8),__ext_hrgnSrc1,__ext_hrgnSrc2,p3);
  return iVar1;
}
// int __thiscall CreateFontIndirectW(CFont * this, tagLOGFONTW * param_1)
// address 18005c7d0
int param_1_781(CFont * p0, tagLOGFONTW * p1) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x5c7d0  2180   */
  __ext_pHVar2 = ::CreateFontIndirectW(p1);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}
// int __thiscall CreatePointFont(CFont * this, int param_1, ushort * param_2, CDC * param_3)
// address 18005c800
int param_3_219(CFont * p0, int p1, uint16_t * p2, CDC * p3) {
  int iVar1;
  uint8_t __ext_auStack_b8 [32];
  tagLOGFONTW local_98;
  uint64_t local_38;
  
                    /* 0x5c800  2258   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  __ext_memset(&local_98,0,0x5c);
  local_98.lfCharSet = '\x01';
  local_98.lfHeight = p1;
  __ext_wcscpy_s(local_98.lfFaceName,0x20,(uint16_t *)p2);
  iVar1 = __ext_CreatePointFontIndirect(p0,&local_98,p3);
  return iVar1;
}
// STUBBED: int __thiscall CreatePointFontIndirect(CFont * this, tagLOGFONTW * param_1, CDC * param_2)
// address 18005c890
int param_2_819(...) { return {}; }
// int __thiscall CreateRectRgn(CRgn * this, int param_1, int param_2, int param_3, int param_4)
// address 18005c9e0
int param_4_335(CRgn * p0, int p1, int p2, int p3, int p4) {
  int iVar1;
  HRGN __ext_pHVar2;
  
                    /* 0x5c9e0  2263   */
  __ext_pHVar2 = ::CreateRectRgn(p1,p2,p3,p4);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}