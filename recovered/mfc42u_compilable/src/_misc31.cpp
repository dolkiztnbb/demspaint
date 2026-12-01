#include "recovered.h"
// original compilation unit: _misc31.cpp
// int __cdecl EnumFontFamiliesCallBack(tagENUMLOGFONTW * param_1, tagNEWTEXTMETRICW * param_2, int param_3, __int64 param_4)
// address 1800dad90
int param_4_557(tagENUMLOGFONTW * p0, tagNEWTEXTMETRICW * p1, int p2, int64_t p3) {
                    /* 0xdad90  2691   */
  __ext_CFontComboBox_AddFont((CFontComboBox *)(p3 + 0x3a8),(tagLOGFONTW *)p0,p2);
  return 1;
}
// void __thiscall FillFacenameList(CFontPropPage * this)
// address 1800dadc0
void self_1960(CFontPropPage * p0) {
  int64_t __ext_LVar1;
  CWnd *__ext_pCVar2;
  CClientDC local_30 [8];
  void * local_28;
  
                    /* 0xdadc0  2768   */
  __ext_SendMessageW(*(void * *)(p0 + 1000),0x14b,0,0);
  __ext_CClientDC_CClientDC(local_30,(CWnd *)0x0);
  __ext_EnumFontFamiliesW(local_28,(uint16_t *)0x0,__ext_EnumFontFamiliesCallBack,(int64_t)p0);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 1000),0x14e,0,0);
  if ((int)__ext_LVar1 == -1) {
    __ext_CWnd_EnableWindow((CWnd *)(p0 + 0x3a8),0);
    __ext_CWnd_EnableWindow((CWnd *)(p0 + 0x328),0);
    __ext_CWnd_EnableWindow((CWnd *)(p0 + 0x2a8),0);
    __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ec);
    __ext_CWnd_EnableWindow(__ext_pCVar2,0);
    __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ed);
    __ext_CWnd_EnableWindow(__ext_pCVar2,0);
  }
  else {
    __ext_FillSizeList(p0);
  }
  __ext_CClientDC_CClientDC(local_30);
  return;
}
// STUBBED: void __thiscall FillSizeList(CFontPropPage * this)
// address 1800daed0
void self_1961(...) { }
// int __thiscall FindString(CComboBox * this, int param_1, ushort * param_2)
// address 1800db300
int param_2_2315(CComboBox * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xdb300  2804   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800db30f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14c,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall FindStringExact(CComboBox * this, int param_1, ushort * param_2)
// address 1800db330
int param_2_2316(CComboBox * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xdb330  2805   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800db33f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x158,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall GetCheck(CButton * this)
// address 1800db360
int self_1962(CButton * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xdb360  2999   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800db36f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xf0,0,0);
  return (int)__ext_LVar1;
}
// long __thiscall GetClassID(CFontPropPage * this, _GUID * param_1)
// address 1800db390
long param_1_1750(CFontPropPage * p0, uint8_t * p1) {
                    /* 0xdb390  3006   */
  *p1 = __ext_guid;
  return 0;
}
// CString __thiscall GetCurrentName(CFontComboBox * this)
// address 1800db3b0
void self_1963(CFontComboBox * p0) {
  uint16_t * __ext_in_RDX;
  int __ext_in_R8D;
  
                    /* 0xdb3b0  3100   */
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z((void *)p0,__ext_in_RDX,__ext_in_R8D);
  return;
}
// FONTITEM_PPG * __thiscall GetFontItem(CFontComboBox * this, int param_1)
// address 1800db420
FONTITEM_PPG * param_1_1751(CFontComboBox * p0, int p1) {
  int64_t __ext_LVar1;
  FONTITEM_PPG *__ext_pFVar2;
  int nMaxCount;
  uint8_t *local_res8;
  
                    /* 0xdb420  3293   */
  if (p1 == -1) {
    nMaxCount = 0;
    __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x147,0,0);
    p1 = (int)__ext_LVar1;
    if ((int)__ext_LVar1 == -1) {
      local_res8 = __ext__afxPchNil;
      __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z((void *)p0,(uint16_t *)&local_res8,nMaxCount);
      __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14c,0xffffffffffffffff,(int64_t)local_res8);
      __ext_CString_CString((CString *)&local_res8);
      p1 = 0;
      if ((int)__ext_LVar1 != -1) {
        p1 = (int)__ext_LVar1;
      }
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800db4c5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pFVar2 = (FONTITEM_PPG *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x150,(int64_t)p1,0);
  return __ext_pFVar2;
}
// int __thiscall GetFontProps(CFontPropPage * this, CDataExchange * param_1, tagFONTOBJECT * param_2, ushort * param_3, tagMERGEOBJECT * param_4)
// address 1800db4f0
int param_4_558(CFontPropPage * p0, CDataExchange * p1, tagFONTOBJECT * p2, uint16_t * p3, tagMERGEOBJECT * p4) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t *__ext_puVar5;
  short local_res8 [4];
  int local_88 [2];
  IUnknown *local_80;
  long local_78;
  uint32_t local_74;
  uint16_t * local_70;
  uint64_t local_68;
  uint32_t local_60;
  int local_58;
  int __ext_iStack_54;
  IUnknown *local_50;
  uint16_t *local_48;
  uint64_t local_40;
  
                    /* 0xdb4f0  3294   */
  local_40 = 0xfffffffffffffffe;
  iVar3 = 0;
  local_68 = 0;
  local_60 = 1;
  local_74 = *(uint32_t *)(p0 + 0x13c);
  __ext_puVar5 = *(uint64_t **)(p0 + 0x128);
  uVar4 = 0;
  if (local_74 != 0) {
    do {
      local_48 = p3;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*__ext_puVar5,__mk_addr_of(__ext_GUID_NULL),&local_48,1,*(uint32_t *)(p0 + 400),&local_78);
      if (-1 < iVar2) {
        uVar1 = *__ext_puVar5;
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_68);
        local_60 = 0;
        local_68 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_68,local_78,2,9,&local_50,(uchar *)0x0);
        local_68 = 0;
        if (local_50 != (IUnknown *)0x0) {
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_50,__mk_addr_of(__ext_IID_IFont),&local_80);
          if (iVar2 == 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,&local_70);
            iVar3 = __ext_lstrcmpW(local_70,*(uint16_t * *)p2);
            if ((iVar3 != 0) && (uVar4 != 0)) {
              *(uint32_t *)p4 = 0;
            }
            __ext_CString_operator=((CString *)p2,(uint16_t *)local_70);
            __ext_Ordinal_6(local_70);
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,&local_58);
            if (((local_58 != *(int *)(p2 + 8)) || (__ext_iStack_54 != *(int *)(p2 + 0xc))) &&
               (uVar4 != 0)) {
              *(uint32_t *)(p4 + 4) = 0;
            }
            *(uint64_t *)(p2 + 8) = CONCAT44(__ext_iStack_54,local_58);
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,local_88);
            if ((*(int *)(p2 + 0x10) != local_88[0]) && (uVar4 != 0)) {
              *(uint32_t *)(p4 + 8) = 0;
            }
            *(int *)(p2 + 0x10) = local_88[0];
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,local_88);
            if ((*(int *)(p2 + 0x14) != local_88[0]) && (uVar4 != 0)) {
              *(uint32_t *)(p4 + 8) = 0;
            }
            *(int *)(p2 + 0x14) = local_88[0];
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,local_88);
            if ((*(int *)(p2 + 0x18) != local_88[0]) && (uVar4 != 0)) {
              *(uint32_t *)(p4 + 0xc) = 0;
            }
            *(int *)(p2 + 0x18) = local_88[0];
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,local_88);
            if ((*(int *)(p2 + 0x1c) != local_88[0]) && (uVar4 != 0)) {
              *(uint32_t *)(p4 + 0x10) = 0;
            }
            *(int *)(p2 + 0x1c) = local_88[0];
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,local_res8);
            if ((*(short *)(p2 + 0x20) != local_res8[0]) && (uVar4 != 0)) {
              *(uint32_t *)(p4 + 8) = 0;
            }
            *(short *)(p2 + 0x20) = local_res8[0];
            __ext__AfxRelease(&local_80);
            iVar3 = 1;
          }
          __ext__AfxRelease(&local_50);
        }
      }
      uVar4 = uVar4 + 1;
      __ext_puVar5 = __ext_puVar5 + 1;
    } while (uVar4 < local_74);
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_68);
  return iVar3;
}
// ulong __thiscall GetFontType(CFontComboBox * this, int param_1)
// address 1800db7c0
uint32_t param_1_1752(CFontComboBox * p0, int p1) {
  FONTITEM_PPG *__ext_pFVar1;
  
                    /* 0xdb7c0  3297   */
  __ext_pFVar1 = __ext_GetFontItem(p0,p1);
  return *(uint32_t *)__ext_pFVar1;
}
// long __thiscall GetHeight(CSizeComboBox * this, int param_1)
// address 1800db7e0
long param_1_1753(CSizeComboBox * p0, int p1) {
  int iVar1;
  int64_t __ext_LVar2;
  uint32_t __ext_nNumerator;
  uint8_t __ext_auStack_68 [32];
  int local_48 [2];
  uint16_t local_40 [20];
  uint64_t local_18;
  
                    /* 0xdb7e0  3324   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  if (p1 == -1) {
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x147,0,0);
    p1 = (int)__ext_LVar2;
    if ((int)__ext_LVar2 == -1) {
      __ext_CWnd_GetWindowTextW((CWnd *)p0,local_40,0x14);
      __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14c,0xffffffffffffffff,(int64_t)local_40);
      p1 = (int)__ext_LVar2;
      if ((int)__ext_LVar2 == -1) {
        local_48[0] = 0;
        __ext__AfxCyFromString((tagCY *)local_48,local_40);
        __ext_nNumerator = (local_48[0] + 5000U) / 10000;
        if (__ext_nNumerator != 0) {
          iVar1 = __ext_MulDiv(-__ext_DAT_18014931c,__ext_nNumerator,0x48);
          return iVar1;
        }
        p1 = 0;
      }
    }
  }
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x150,(int64_t)p1,0);
  return (long)__ext_LVar2;
}
// tagLOGFONTW * __thiscall GetLogFont(CFontComboBox * this, int param_1)
// address 1800db8e0
tagLOGFONTW * param_1_1754(CFontComboBox * p0, int p1) {
  FONTITEM_PPG *__ext_pFVar1;
  
                    /* 0xdb8e0  3463   */
  __ext_pFVar1 = __ext_GetFontItem(p0,p1);
  return (tagLOGFONTW *)(__ext_pFVar1 + 4);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CFontPropPage * this)
// address 1800db900
AFX_MSGMAP * self_1964(CFontPropPage * p0) {
                    /* 0xdb900  3497   */
  return __mk_addr_of(__ext_messageMap);
}
// ulong __thiscall GetPixel(CDC * this, int param_1, int param_2)
// address 1800db910
uint32_t param_2_2320(CDC * p0, int p1, int p2) {
  uint32_t __ext_CVar1;
  
                    /* 0xdb910  3657   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800db914. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CVar1 = ::GetPixel(*(void * *)(p0 + 8),p1,p2);
  return __ext_CVar1;
}
// void __thiscall GetPointSize(CSizeComboBox * this, tagCY * param_1)
// address 1800db930
void param_1_1755(CSizeComboBox * p0, tagCY * p1) {
  uint8_t __ext_auStack_58 [32];
  uint16_t local_38 [20];
  uint64_t local_10;
  
                    /* 0xdb930  3658   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_CWnd_GetWindowTextW((CWnd *)p0,local_38,0x14);
  *(uint32_t *)p1 = 0;
  *(uint32_t *)(p1 + 4) = 0;
  __ext__AfxCyFromString(p1,local_38);
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFontPropPage * this)
// address 1800db990
CRuntimeClass * self_1965(CFontPropPage * p0) {
                    /* 0xdb990  3785   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFontPropPage);
}
// int __thiscall InsertString(CComboBox * this, int param_1, ushort * param_2)
// address 1800db9a0
int param_2_2321(CComboBox * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xdb9a0  4271   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800db9af. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14a,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall OnEditProperty(CFontPropPage * this, long param_1)
// address 1800db9d0
int param_1_1756(CFontPropPage * p0, long p1) {
  int iVar1;
  
                    /* 0xdb9d0  4925  
                       0xdb9d0  4927   */
  iVar1 = __ext_CStockPropPage_OnEditProperty((CStockPropPage *)p0,p1,(CComboBox *)(p0 + 0x1a8))
  ;
  return iVar1;
}
// void __thiscall OnEditchangeFontstyles(CFontPropPage * this)
// address 1800db9f0
void self_1966(CFontPropPage * p0) {
  int __ext_extraout_EAX;
  int64_t __ext_LVar1;
  int __ext_in_R8D;
  uint8_t *local_res8;
  
                    /* 0xdb9f0  4906   */
  local_res8 = __ext__afxPchNil;
  __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z((void *)(p0 + 0x2a8),(uint16_t *)&local_res8,__ext_in_R8D);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x158,0xffffffffffffffff,(int64_t)local_res8);
  __ext_extraout_EAX = (int)__ext_LVar1;
  if (__ext_extraout_EAX != -1) {
    __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x14e,(int64_t)__ext_extraout_EAX,0);
    __ext_CComboBox_SetEditSel((CComboBox *)(p0 + 0x2a8),-1,-1);
    __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x150,(int64_t)__ext_extraout_EAX,0);
    *(int *)(p0 + 0x460) = (int)__ext_LVar1;
    *(int *)(p0 + 0x464) = (int)__ext_LVar1;
    __ext_UpdateSampleFont(p0);
  }
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __thiscall OnEditupdateFontnames(CFontPropPage * this)
// address 1800dbae0
void self_1967(CFontPropPage * p0) {
  int64_t __ext_LVar1;
  int __ext_in_R8D;
  uint8_t *local_res8;
  
                    /* 0xdbae0  4937   */
  local_res8 = __ext__afxPchNil;
  __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z((void *)(p0 + 0x3a8),(uint16_t *)&local_res8,__ext_in_R8D);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 1000),0x158,0xffffffffffffffff,(int64_t)local_res8);
  if ((int)__ext_LVar1 != -1) {
    __ext_SendMessageW(*(void * *)(p0 + 1000),0x14e,(int64_t)(int)__ext_LVar1,0);
    __ext_CComboBox_SetEditSel((CComboBox *)(p0 + 0x3a8),-1,-1);
    __ext_FillSizeList(p0);
  }
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __thiscall OnEditupdateFontsizes(CFontPropPage * this)
// address 1800dbba0
void self_1968(CFontPropPage * p0) {
  int64_t __ext_LVar1;
  int __ext_in_R8D;
  
                    /* 0xdbba0  4938   */
  __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z((void *)(p0 + 0x328),(uint16_t *)(p0 + 0x478),__ext_in_R8D);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x368),0x158,0xffffffffffffffff,*(int64_t *)(p0 + 0x478));
  if ((int)__ext_LVar1 != -1) {
    __ext_SendMessageW(*(void * *)(p0 + 0x368),0x14e,(int64_t)(int)__ext_LVar1,0);
    __ext_CComboBox_SetEditSel((CComboBox *)(p0 + 0x328),-1,-1);
    __ext_UpdateSampleFont(p0);
  }
  return;
}
// int __thiscall OnInitDialog(CFontPropPage * this)
// address 1800dbc40
int self_1969(CFontPropPage * p0) {
                    /* 0xdbc40  5078   */
  __ext_CDialog_OnInitDialog((CDialog *)p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0x150),*(int64_t *)(p0 + 0x160),1000);
  return 1;
}
// void __thiscall OnObjectsChanged(CFontPropPage * this)
// address 1800dbc90
void self_1970(CFontPropPage * p0) {
  int64_t __ext_LVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xdbc90  5234   */
  if ((*(int64_t *)(p0 + 0x128) != 0) && (*(int64_t *)(p0 + 0x40) != 0)) {
    __ext_CStockPropPage_FillPropnameList
              ((CStockPropPage *)p0,(uint8_t *)__mk_addr_of(__ext_IID_IFontDisp),1,(CComboBox *)(p0 + 0x1a8));
    __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x1e8),0x146,0,0);
    if ((int)__ext_LVar1 < 1) {
      __ext_CWnd_EnableWindow((CWnd *)(p0 + 0x3a8),0);
      __ext_CWnd_EnableWindow((CWnd *)(p0 + 0x328),0);
      __ext_CWnd_EnableWindow((CWnd *)(p0 + 0x2a8),0);
      __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ec);
      __ext_CWnd_EnableWindow(__ext_pCVar2,0);
      __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ed);
      __ext_CWnd_EnableWindow(__ext_pCVar2,0);
    }
    else {
      __ext_FillFacenameList(p0);
    }
  }
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_CStockPropPage_OnSelchangePropname((CStockPropPage *)p0,(CComboBox *)(p0 + 0x1a8));
  }
  return;
}
// void __thiscall OnPaint(CFontPropPage * this)
// address 1800dbd80
void self_1971(CFontPropPage * p0) {
  uint32_t __ext_c;
  uint16_t * lpString;
  uint32_t color;
  uint32_t __ext_color_00;
  int iVar1;
  HGDIOBJ h;
  int *__ext_piVar2;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t __ext_auStackY_148 [32];
  uint16_t * local_108;
  uint64_t local_100;
  uint16_t local_f8 [4];
  tagRECT local_f0;
  uint8_t local_d8 [2];
  void * local_d0;
  void * local_c8;
  tagTEXTMETRICW local_68;
  uint64_t local_28;
  
                    /* 0xdbd80  5259   */
  local_100 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_148;
  __ext_CPaintDC_CPaintDC((CPaintDC *)local_d8,(CWnd *)p0);
  local_108 = (uint16_t *)__ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_108,0xfe1d,__ext_in_R8,__ext_in_R9D);
  if ((p0 + 0x450 != (CFontPropPage *)0x0) && (*(int64_t *)(p0 + 0x458) != 0)) {
    __ext_GetWindowRect(*(void * *)(p0 + 0x268),&local_f0);
    __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_f0);
    h = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z(local_d8,p0 + 0x450);
    color = __ext_GetSysColor(8);
    __ext_color_00 = __ext__SetTextColor_CDC__UEAAKK_Z(local_d8,color);
    iVar1 = __ext_CDC_SetBkMode((CDC *)local_d8,1);
    __ext_GetTextMetricsW(local_c8,&local_68);
    lpString = local_108;
    __ext_c = *(uint32_t *)(local_108 + -4);
    __ext_piVar2 = (int *)__ext_CDC_GetTextExtent((CDC *)local_d8,local_f8,(int)local_108);
    if ((*__ext_piVar2 < local_f0.right - local_f0.left) && (0 < *__ext_piVar2)) {
      local_f0.left = local_f0.left + ((local_f0.right - local_f0.left) - *__ext_piVar2) / 2;
    }
    if (local_f0.bottom -
        ((local_f0.bottom - (local_68.tmAscent - local_68.tmInternalLeading)) - local_f0.top) / 2 <=
        local_f0.bottom) {
      local_f0.bottom =
           local_f0.bottom -
           ((local_f0.bottom - (local_68.tmAscent - local_68.tmInternalLeading)) - local_f0.top) / 2
      ;
    }
    __ext_ExtTextOutW(local_d0,local_f0.left,local_f0.bottom - local_68.tmAscent,4,&local_f0,lpString,__ext_c,
                (int32_t *)0x0);
    __ext_CDC_SetBkMode((CDC *)local_d8,iVar1);
    __ext__SetTextColor_CDC__UEAAKK_Z(local_d8,__ext_color_00);
    if (h != (HGDIOBJ)0x0) {
      __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z(local_d8,h);
    }
  }
  __ext_CString_CString((CString *)&local_108);
  __ext_CPaintDC_CPaintDC((CPaintDC *)local_d8);
  return;
}
// STUBBED: void __thiscall OnSelchangeFontnames(CFontPropPage * this)
// address 1800dbfc0
void self_1972(...) { }
// void __thiscall OnSelchangeFontprop(CFontPropPage * this)
// address 1800dbfd0
void self_1973(CFontPropPage * p0) {
                    /* 0xdbfd0  5374   */
  __ext_CStockPropPage_OnSelchangePropname((CStockPropPage *)p0,(CComboBox *)(p0 + 0x1a8));
  return;
}
// void __thiscall OnSelchangeFontsizes(CFontPropPage * this)
// address 1800dbff0
void self_1974(CFontPropPage * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xdbff0  5375   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x368),0x147,0,0);
  if ((int)__ext_LVar1 != -1) {
    __ext_CComboBox_GetLBText((CComboBox *)(p0 + 0x328),(int)__ext_LVar1,(CString *)(p0 + 0x478));
    __ext_UpdateSampleFont(p0);
  }
  return;
}
// void __thiscall OnSelchangeFontstyles(CFontPropPage * this)
// address 1800dc050
void self_1975(CFontPropPage * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xdc050  5376   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x147,0,0);
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x150,(int64_t)(int)__ext_LVar1,0);
  *(int *)(p0 + 0x460) = (int)__ext_LVar1;
  *(int *)(p0 + 0x464) = (int)__ext_LVar1;
  __ext_UpdateSampleFont(p0);
  return;
}
// void __thiscall OnStrikeout(CFontPropPage * this)
// address 1800dc0c0
void self_1976(CFontPropPage * p0) {
  void * __ext_pHVar1;
  int64_t __ext_LVar2;
  
                    /* 0xdc0c0  5465   */
  __ext_pHVar1 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ec);
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(__ext_pHVar1 + 0x10),0xf0,0,0);
  *(uint32_t *)(p0 + 0x46c) = (uint32_t)((int)__ext_LVar2 == 1);
  __ext_UpdateSampleFont(p0);
  return;
}
// void __thiscall OnUnderline(CFontPropPage * this)
// address 1800dc110
void self_1977(CFontPropPage * p0) {
  void * __ext_pHVar1;
  int64_t __ext_LVar2;
  
                    /* 0xdc110  5494   */
  __ext_pHVar1 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ed);
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(__ext_pHVar1 + 0x10),0xf0,0,0);
  *(uint32_t *)(p0 + 0x470) = (uint32_t)((int)__ext_LVar2 == 1);
  __ext_UpdateSampleFont(p0);
  return;
}
// void __thiscall ResetContent(CComboBox * this)
// address 1800dc160
void self_1978(CComboBox * p0) {
                    /* 0xdc160  6001   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800dc16f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14b,0,0);
  return;
}
// void __thiscall SelectFontFromList(CFontPropPage * this, CString param_1, tagMERGEOBJECT * param_2)
// address 1800dc190
void param_3_560(CFontPropPage * p0, CString * p1, int * p2) {
  uint8_t bVar1;
  void * __ext_pHVar2;
  void * __ext_pHVar3;
  int64_t __ext_LVar4;
  uint64_t uVar5;
  uint64_t uVar6;
  uint64_t __ext_WVar7;
  
                    /* 0xdc190  6125   */
  __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ec);
  if (p2[4] == 0) {
    __ext_WVar7 = 2;
  }
  else if (*(int *)(p0 + 0x46c) == 0) {
    __ext_WVar7 = 0;
  }
  else {
    __ext_WVar7 = 1;
  }
  __ext_SendMessageW(*(void * *)(__ext_pHVar2 + 0x10),0xf1,__ext_WVar7,0);
  __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x3ed);
  if (p2[3] == 0) {
    __ext_WVar7 = 2;
    __ext_pHVar2 = *(void * *)(__ext_pHVar2 + 0x10);
  }
  else {
    __ext_pHVar2 = *(void * *)(__ext_pHVar3 + 0x10);
    if (*(int *)(p0 + 0x470) == 0) {
      __ext_WVar7 = 0;
    }
    else {
      __ext_WVar7 = 1;
    }
  }
  __ext_SendMessageW(__ext_pHVar2,0xf1,__ext_WVar7,0);
  if (*p2 != 0) {
    __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 1000),0x14d,0xffffffffffffffff,*(int64_t *)p1);
    if ((int)__ext_LVar4 == -1) goto LAB_1800dc346;
  }
  __ext_FillSizeList(p0);
  bVar1 = false;
  uVar5 = __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x146,0,0);
  if (0 < (int)uVar5) {
    __ext_WVar7 = 0;
    uVar5 = uVar5 & 0xffffffff;
    bVar1 = false;
    do {
      uVar6 = __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x150,__ext_WVar7,0);
      if (uVar6 == *(uint32_t *)(p0 + 0x464)) {
        __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x14e,__ext_WVar7,0);
        bVar1 = true;
      }
      __ext_WVar7 = __ext_WVar7 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (p2[1] != 0) {
    if (bVar1) {
      *(uint32_t *)(p0 + 0x460) = *(uint32_t *)(p0 + 0x464);
    }
    else {
      __ext_SendMessageW(*(void * *)(p0 + 0x2e8),0x14e,0,0);
      *(uint32_t *)(p0 + 0x460) = 0x40;
    }
  }
  __ext_UpdateSampleFont(p0);
LAB_1800dc346:
  __ext_CString_CString(p1);
  return;
}
// int __thiscall SelectString(CComboBox * this, int param_1, ushort * param_2)
// address 1800dc380
int param_2_2327(CComboBox * p0, int p1, uint16_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xdc380  6140   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800dc38f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14d,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// void __thiscall SetCheck(CButton * this, int param_1)
// address 1800dc3b0
void param_1_1757(CButton * p0, int p1) {
                    /* 0xdc3b0  6260   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800dc3bf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0xf1,(int64_t)p1,0);
  return;
}
// int __thiscall SetEditSel(CComboBox * this, int param_1, int param_2)
// address 1800dc3e0
int param_2_2328(CComboBox * p0, int p1, int p2) {
  int64_t __ext_LVar1;
  
                    /* 0xdc3e0  6334   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800dc3fd. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x142,0,
                       (int64_t)(int)(p2 << 0x10 | p1 & 0xffffU));
  return (int)__ext_LVar1;
}
// int __thiscall SetFontProps(CFontPropPage * this, CDataExchange * param_1, tagFONTOBJECT param_2, ushort * param_3)
// address 1800dc410
int param_4_559(CFontPropPage * p0, int64_t p1, CString * p2, uint64_t p3) {
  COlePropertyPage *__ext_this_00;
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint16_t *__ext_puVar4;
  int64_t lVar5;
  uint32_t uVar6;
  uint64_t uVar7;
  IUnknown *local_98;
  uint32_t local_90;
  uint32_t local_8c;
  long local_88;
  uint32_t local_84;
  IUnknown *local_80;
  int64_t local_78;
  uint64_t local_70;
  uint32_t local_68;
  uint64_t local_60;
  COlePropertyPage *local_58;
  uint64_t local_50;
  
                    /* 0xdc410  6356   */
  local_50 = 0xfffffffffffffffe;
  iVar3 = 0;
  local_70 = 0;
  local_68 = 1;
  __ext_this_00 = *(COlePropertyPage **)(p1 + 8);
  local_8c = *(uint32_t *)(p0 + 0x13c);
  lVar5 = *(int64_t *)(p0 + 0x128);
  uVar7 = 0;
  local_84 = local_8c;
  local_78 = lVar5;
  local_58 = __ext_this_00;
  while( true ) {
    uVar6 = (uint32_t)uVar7;
    local_90 = uVar6;
    if (local_8c <= uVar6) break;
    local_60 = p3;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(lVar5 + uVar7 * 8),__mk_addr_of(__ext_GUID_NULL),&local_60,1,
                       *(uint32_t *)(p0 + 400),&local_88);
    if (-1 < iVar2) {
      local_80 = (IUnknown *)0x0;
      uVar1 = *(uint64_t *)(lVar5 + uVar7 * 8);
      __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_70);
      local_68 = 0;
      local_70 = uVar1;
      __ext_COleDispatchDriver_InvokeHelper
                ((COleDispatchDriver *)&local_70,local_88,2,9,&local_80,(uchar *)0x0);
      local_70 = 0;
      lVar5 = local_78;
      if (local_80 != (IUnknown *)0x0) {
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,__mk_addr_of(__ext_IID_IFont),&local_98);
        if (iVar2 == 0) {
          iVar3 = __ext_COlePropertyPage_GetControlStatus(__ext_this_00,0x3e9);
          if (iVar3 != 0) {
            __ext_puVar4 = __ext_CString_AllocSysString(p2);
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_98,__ext_puVar4);
            __ext_Ordinal_6(__ext_puVar4);
          }
          iVar3 = __ext_COlePropertyPage_GetControlStatus(__ext_this_00,0x3eb);
          if (iVar3 != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_98,*(uint64_t *)(p2 + 8));
          }
          iVar3 = __ext_COlePropertyPage_GetControlStatus(__ext_this_00,0x3ea);
          if (iVar3 != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_98,*(uint32_t *)(p2 + 0x10));
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_98,*(uint32_t *)(p2 + 0x14));
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_98,*(uint16_t *)(p2 + 0x20));
          }
          iVar3 = __ext_COlePropertyPage_GetControlStatus(__ext_this_00,0x3ed);
          if (iVar3 != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_98,*(uint32_t *)(p2 + 0x18));
          }
          iVar3 = __ext_COlePropertyPage_GetControlStatus(__ext_this_00,0x3ec);
          if (iVar3 != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_98,*(uint32_t *)(p2 + 0x1c));
          }
          __ext__AfxRelease(&local_98);
          iVar3 = 1;
        }
        __ext__AfxRelease(&local_80);
        lVar5 = local_78;
      }
    }
    uVar7 = (uint64_t)(uVar6 + 1);
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_70);
  __ext_CString_CString(p2);
  return iVar3;
}
// void __thiscall UpdateLogFont(CSizeComboBox * this, tagLOGFONTW * param_1, int param_2)
// address 1800dc740
void param_2_2332(CSizeComboBox * p0, tagLOGFONTW * p1, int p2) {
  long lVar1;
  
                    /* 0xdc740  6775   */
  lVar1 = __ext_GetHeight(p0,p2);
  p1->lfWidth = 0;
  p1->lfHeight = lVar1;
  return;
}
// int __thiscall UpdateRegistry(CFontPropPageFactory * this, int param_1)
// address 1800dc770
int param_1_1758(CFontPropPageFactory * p0, int p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xdc770  6782   */
  if (p1 == 0) {
    iVar1 = __ext_AfxOleUnregisterClass((uint8_t *)(p0 + 0x4c),(uint16_t *)0x0);
    return iVar1;
  }
  __ext_pAVar2 = AfxGetModuleState();
  iVar1 = __ext_AfxOleRegisterPropertyPageClass
                    (*(uint8_t **)(__ext_pAVar2 + 0x10),(uint8_t *)(p0 + 0x4c),0xfe2a,0);
  return iVar1;
}
// STUBBED: void __thiscall UpdateSampleFont(CFontPropPage * this)
// address 1800dc7c0
void self_1979(...) { }
// int __cdecl _AfxCyFromString(tagCY * param_1, ushort * param_2)
// address 1800dc91c
int param_2_2333(tagCY * p0, uint16_t * p1) {
  int iVar1;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  uint64_t local_20;
  uint64_t __ext_uStack_18;
  uint64_t local_10;
  
  local_28 = 0;
  local_10 = 0;
  __ext_uStack_30 = 0;
  local_38 = 8;
  local_20 = 0;
  __ext_uStack_18 = 0;
  __ext_uStack_30 = __ext_Ordinal_2(p1);
  iVar1 = __ext_Ordinal_12(&local_20,&local_38,0,6);
  if (-1 < iVar1) {
    *(uint64_t *)p0 = __ext_uStack_18;
  }
  __ext_Ordinal_9(&local_38);
  __ext_Ordinal_9(&local_20);
  return (uint32_t)(-1 < iVar1);
}
// void __cdecl _AfxDrawMaskedBitmap(CDC * param_1, CBitmap * param_2, CBitmap * param_3, int param_4, int param_5, int param_6, int param_7)
// address 1800dc9cc
void param_7_33(CDC * p0, CBitmap * p1, CBitmap * p2, int p3, int p4, int p5, int p6) {
  uint32_t uVar1;
  uint32_t uVar2;
  HGDIOBJ __ext_pvVar3;
  CGdiObject *__ext_pCVar4;
  HGDIOBJ h;
  uint8_t **local_40;
  void * local_38;
  uint64_t __ext_uStack_30;
  uint32_t local_28;
  
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffff);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  local_40 = __ext_CDC_vftable;
  local_38 = (void *)0x0;
  __ext_uStack_30 = 0;
  h = (HGDIOBJ)0x0;
  local_28 = 0;
  __ext_CDC_CreateCompatibleDC((CDC *)&local_40,p0);
  __ext_pvVar3 = (HGDIOBJ)0x0;
  if (p1 != (CBitmap *)0x0) {
    __ext_pvVar3 = *(HGDIOBJ *)(p1 + 8);
  }
  __ext_pvVar3 = __ext_SelectObject(local_38,__ext_pvVar3);
  __ext_pCVar4 = __ext_CGdiObject_FromHandle(__ext_pvVar3);
  __ext_BitBlt(*(void * *)(p0 + 8),p3,p4,0x14,0xc,local_38,0,0,0x660046);
  __ext_pvVar3 = (HGDIOBJ)0x0;
  if (p2 != (CBitmap *)0x0) {
    __ext_pvVar3 = *(HGDIOBJ *)(p2 + 8);
  }
  __ext_pvVar3 = __ext_SelectObject(local_38,__ext_pvVar3);
  __ext_CGdiObject_FromHandle(__ext_pvVar3);
  __ext_BitBlt(*(void * *)(p0 + 8),p3,p4,0x14,0xc,local_38,0,0,0x220326);
  __ext_pvVar3 = (HGDIOBJ)0x0;
  if (p1 != (CBitmap *)0x0) {
    __ext_pvVar3 = *(HGDIOBJ *)(p1 + 8);
  }
  __ext_pvVar3 = __ext_SelectObject(local_38,__ext_pvVar3);
  __ext_CGdiObject_FromHandle(__ext_pvVar3);
  __ext_BitBlt(*(void * *)(p0 + 8),p3,p4,0x14,0xc,local_38,0,0,0x660046);
  if (__ext_pCVar4 != (CGdiObject *)0x0) {
    h = *(HGDIOBJ *)(__ext_pCVar4 + 8);
  }
  __ext_pvVar3 = __ext_SelectObject(local_38,h);
  __ext_CGdiObject_FromHandle(__ext_pvVar3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2);
  __ext_CDC_CDC((CDC *)&local_40);
  return;
}
// void __cdecl _AfxInitMaskFromBitmap(CBitmap * param_1, CBitmap * param_2)
// address 1800dcc00
void param_2_2335(CBitmap * p0, CBitmap * p1) {
  uint32_t __ext_CVar1;
  HGDIOBJ __ext_pvVar2;
  CGdiObject *__ext_pCVar3;
  CGdiObject *__ext_pCVar4;
  HGDIOBJ h;
  uint8_t **local_70;
  void * local_68;
  uint64_t __ext_uStack_60;
  uint32_t local_58;
  uint8_t **local_50;
  void * local_48;
  uint64_t __ext_uStack_40;
  uint32_t local_38;
  uint8_t local_30 [4];
  int local_2c;
  int local_28;
  
  __ext_GetObjectW(*(void * *)(p0 + 8),0x20,local_30);
  h = (HGDIOBJ)0x0;
  __ext_CBitmap_CreateBitmap(p1,local_2c,local_28,1,1,(void *)0x0);
  local_50 = __ext_CDC_vftable;
  local_48 = (void *)0x0;
  __ext_uStack_40 = 0;
  local_38 = 0;
  __ext_CDC_CreateCompatibleDC((CDC *)&local_50,(CDC *)0x0);
  local_70 = __ext_CDC_vftable;
  local_68 = (void *)0x0;
  __ext_uStack_60 = 0;
  local_58 = 0;
  __ext_CDC_CreateCompatibleDC((CDC *)&local_70,(CDC *)0x0);
  __ext_pvVar2 = (HGDIOBJ)0x0;
  if (p1 != (CBitmap *)0x0) {
    __ext_pvVar2 = *(HGDIOBJ *)(p1 + 8);
  }
  __ext_pvVar2 = __ext_SelectObject(local_48,__ext_pvVar2);
  __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext_pvVar2);
  __ext_pvVar2 = __ext_SelectObject(local_68,*(HGDIOBJ *)(p0 + 8));
  __ext_pCVar4 = __ext_CGdiObject_FromHandle(__ext_pvVar2);
  __ext_CVar1 = __ext_GetPixel(local_68,0,0);
  __ext_CVar1 = __ext__SetBkColor_CDC__UEAAKK_Z((void *)&local_70,__ext_CVar1);
  __ext_BitBlt(local_48,0,0,local_2c,local_28,local_68,0,0,0x330008);
  __ext__SetBkColor_CDC__UEAAKK_Z((void *)&local_70,__ext_CVar1);
  __ext_pvVar2 = (HGDIOBJ)0x0;
  if (__ext_pCVar3 != (CGdiObject *)0x0) {
    __ext_pvVar2 = *(HGDIOBJ *)(__ext_pCVar3 + 8);
  }
  __ext_pvVar2 = __ext_SelectObject(local_48,__ext_pvVar2);
  __ext_CGdiObject_FromHandle(__ext_pvVar2);
  if (__ext_pCVar4 != (CGdiObject *)0x0) {
    h = *(HGDIOBJ *)(__ext_pCVar4 + 8);
  }
  __ext_pvVar2 = __ext_SelectObject(local_68,h);
  __ext_CGdiObject_FromHandle(__ext_pvVar2);
  __ext_CDC_CDC((CDC *)&local_70);
  __ext_CDC_CDC((CDC *)&local_50);
  return;
}
// int __cdecl _AfxStringFromCy(CString * param_1, tagCY * param_2)
// address 1800dcde4
int param_2_2338(CString * p0, tagCY * p1) {
  int iVar1;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  uint64_t local_20;
  uint16_t *__ext_puStack_18;
  uint64_t local_10;
  
  local_28 = 0;
  local_20 = 0;
  __ext_puStack_18 = (uint16_t *)0x0;
  local_10 = 0;
  local_38 = 6;
  __ext_uStack_30 = *(uint64_t *)p1;
  iVar1 = __ext_Ordinal_12(&local_20,&local_38,0,8);
  if (-1 < iVar1) {
    __ext_CString_operator=(p0,__ext_puStack_18);
  }
  __ext_Ordinal_9(&local_38);
  __ext_Ordinal_9(&local_20);
  return (uint32_t)(-1 < iVar1);
}
// undefined __thiscall CPicturePropPage(CPicturePropPage * this)
// address 1800dce90
CPicturePropPage * self_1980(CPicturePropPage * p0) {
                    /* 0xdce90  532   */
  __ext_CStockPropPage_CStockPropPage((CStockPropPage *)p0,0x7e03,0xfe2d);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x1a8));
  *(uint8_t ***)(p0 + 0x1a8) = __ext_CComboBox_vftable;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x228));
  *(uint8_t ***)(p0 + 0x228) = __ext_CStatic_vftable;
  *(uint64_t *)(p0 + 0x2a8) = 0;
  return p0;
}
// void __thiscall ~CPicturePropPage(CPicturePropPage * this)
// address 1800dcf40
void self_1981(CPicturePropPage * p0) {
                    /* 0xdcf40  989   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x2a8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x2a8) = 0;
  }
  __ext_CStatic_CStatic((CStatic *)(p0 + 0x228));
  __ext_CComboBox_CComboBox((CComboBox *)(p0 + 0x1a8));
  __ext_CString_CString((CString *)(p0 + 0x198));
  __ext_COlePropertyPage_COlePropertyPage((COlePropertyPage *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CPicturePropPage * this, uint param_1)
// address 1800dcfc0
void * param_1_1759(CPicturePropPage * p0, uint32_t p1) {
  ~CPicturePropPage(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall ChangePicture(CPicturePropPage * this, IPicture * param_1)
// address 1800dd000
void param_1_1760(CPicturePropPage * p0, IPicture * p1) {
  int iVar1;
  uint64_t local_res10 [3];
  
                    /* 0xdd000  1772   */
  local_res10[0] = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__mk_addr_of(__ext_IID_IPictureDisp),local_res10);
  if (-1 < iVar1) {
    if (*(int64_t *)(p0 + 0x2a8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(uint64_t *)(p0 + 0x2a8) = local_res10[0];
    __ext_COlePropertyPage_SetModifiedFlag((COlePropertyPage *)p0,1);
    if (*(int64_t *)(p0 + 0x120) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x120),3);
    }
    __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 1800dd0c0
CObject * CPicturePropPage_CreateObject(void) {
  CPicturePropPage *self;
  CObject *__ext_pCVar1;
  
                    /* 0xdd0c0  2238   */
  self = __ext_operator_new(0x2b0);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CPicturePropPage *)0x0) {
    __ext_pCVar1 = (CObject *)CPicturePropPage(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DoDataExchange(CPicturePropPage * this, CDataExchange * param_1)
// address 1800dd110
void param_1_1761(CPicturePropPage * p0, CDataExchange * p1) {
  int iVar1;
  
                    /* 0xdd110  2505   */
  __ext_DDX_Control(p1,0x4b1,(CWnd *)(p0 + 0x1a8));
  __ext_DDX_Control(p1,0x4b2,(CWnd *)(p0 + 0x228));
  if (*(int *)p1 == 0) {
    __ext_GetPictureProp(p0,p1,(IPictureDisp **)(p0 + 0x2a8),*(uint16_t **)(p0 + 0x198));
    __ext_COlePropertyPage_SetModifiedFlag((COlePropertyPage *)p0,0);
  }
  else if (*(int *)(p0 + 0xe8) != 0) {
    iVar1 = __ext_SetPictureProp(p0,p1,*(IPictureDisp **)(p0 + 0x2a8),*(uint16_t **)(p0 + 0x198))
    ;
    if (iVar1 == 0) {
      __ext_GetPictureProp(p0,p1,(IPictureDisp **)(p0 + 0x2a8),*(uint16_t **)(p0 + 0x198));
    }
  }
  return;
}
// long __thiscall GetClassID(CPicturePropPage * this, _GUID * param_1)
// address 1800dd1d0
long param_1_1762(CPicturePropPage * p0, uint8_t * p1) {
                    /* 0xdd1d0  3009   */
  *p1 = __ext_guid;
  return 0;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPicturePropPage * this)
// address 1800dd1f0
AFX_MSGMAP * self_1982(CPicturePropPage * p0) {
                    /* 0xdd1f0  3514   */
  return __mk_addr_of(__ext_messageMap);
}
// int __thiscall GetPictureProp(CPicturePropPage * this, CDataExchange * param_1, IPictureDisp * * param_2, ushort * param_3)
// address 1800dd200
int param_3_561(CPicturePropPage * p0, CDataExchange * p1, IPictureDisp ** p2, uint16_t * p3) {
  uint32_t uVar1;
  int64_t lVar2;
  uint64_t uVar3;
  IPictureDisp *__ext_pIVar4;
  int iVar5;
  uint32_t uVar6;
  uint64_t uVar7;
  IPictureDisp *local_70;
  long local_68;
  uint32_t local_64;
  uint64_t local_60;
  uint32_t local_58;
  uint16_t *local_50;
  int64_t local_48;
  uint64_t local_40;
  
                    /* 0xdd200  3656   */
  local_40 = 0xfffffffffffffffe;
  if (*p2 != (IPictureDisp *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *p2 = (IPictureDisp *)0x0;
  }
  local_60 = 0;
  local_58 = 1;
  uVar1 = *(uint32_t *)(p0 + 0x13c);
  lVar2 = *(int64_t *)(p0 + 0x128);
  uVar7 = 0;
  local_64 = uVar1;
  local_48 = lVar2;
  while( true ) {
    uVar6 = (uint32_t)uVar7;
    if (uVar1 <= uVar6) break;
    local_50 = p3;
    iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(lVar2 + uVar7 * 8),__mk_addr_of(__ext_GUID_NULL),&local_50,1,
                       *(uint32_t *)(p0 + 400),&local_68);
    if (-1 < iVar5) {
      local_70 = (IPictureDisp *)0x0;
      uVar3 = *(uint64_t *)(lVar2 + uVar7 * 8);
      __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_60);
      local_58 = 0;
      local_60 = uVar3;
      __ext_COleDispatchDriver_InvokeHelper
                ((COleDispatchDriver *)&local_60,local_68,2,9,&local_70,(uchar *)0x0);
      local_60 = 0;
      if ((uVar6 == 0) || (__ext_pIVar4 = *p2, local_70 == __ext_pIVar4)) {
        *p2 = local_70;
      }
      else {
        if (__ext_pIVar4 != (IPictureDisp *)0x0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4);
        }
        *p2 = (IPictureDisp *)0x0;
      }
      if ((uVar6 != 0) && (local_70 != (IPictureDisp *)0x0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    uVar7 = (uint64_t)(uVar6 + 1);
  }
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_60);
  return 1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPicturePropPage * this)
// address 1800dd410
CRuntimeClass * self_1983(CPicturePropPage * p0) {
                    /* 0xdd410  3863   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPicturePropPage);
}
// void __thiscall OnBrowse(CPicturePropPage * this)
// address 1800dd420
void self_1984(CPicturePropPage * p0) {
  long lVar1;
  int iVar2;
  int64_t __ext__Var3;
  uint32_t uVar4;
  uint16_t * __ext_in_R8;
  uint16_t **__ext_ppuVar5;
  int __ext_in_R9D;
  uint8_t __ext_auStackY_498 [32];
  uint16_t *local_458;
  uint16_t *local_450;
  IStream *local_448;
  uint8_t *local_440;
  uint16_t *local_438;
  uint16_t *local_430;
  uint16_t *local_428;
  IPicture *local_420;
  uint64_t local_418;
  CFileDialog local_408 [280];
  uint8_t *local_2f0;
  CString local_2b8 [672];
  uint64_t local_18;
  
                    /* 0xdd420  4714   */
  local_418 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_498;
  local_438 = (uint16_t *)__ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_438,0xfe21,__ext_in_R8,__ext_in_R9D);
  local_440 = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_440,0xfe30,__ext_in_R8,__ext_in_R9D);
  __ext_CFileDialog_CFileDialog(local_408,1,(uint16_t *)0x0,(uint16_t *)0x0,0x1804,local_438,(CWnd *)0x0);
  local_2f0 = local_440;
  __ext__Var3 = __ext_CFileDialog_DoModal(local_408);
  __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
  if (__ext__Var3 == 1) {
    __ext_CFileDialog_GetPathName(local_408);
    local_448 = (IStream *)0x0;
    lVar1 = __ext__AfxCreateStreamOnFile(local_428,&local_448,(long *)&local_458);
    if (lVar1 < 0) {
      local_450 = (uint16_t *)__ext__afxPchNil;
      local_458 = (uint16_t *)__ext__afxPchNil;
      if (lVar1 == -0x7ff8fffb) {
        uVar4 = 0xfe83;
      }
      else {
        uVar4 = (lVar1 != -0x7ff8fff2) + 0xfe85;
      }
      local_430 = local_428;
      iVar2 = 1;
      __ext_ppuVar5 = &local_430;
      __ext_AfxFormatStrings((CString *)&local_450,uVar4,__ext_ppuVar5,1);
      __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_458,0xfe2d,(uint16_t *)__ext_ppuVar5,iVar2);
      __ext_COlePropertyPage_MessageBoxW((COlePropertyPage *)p0,local_450,local_458,0x30);
      __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
      __ext_CString_CString((CString *)&local_458);
      __ext_CString_CString((CString *)&local_450);
    }
    else {
      iVar2 = __ext_Ordinal_418(local_448,(uint64_t)local_458 & 0xffffffff,0,__mk_addr_of(__ext_IID_IPicture));
      if (iVar2 < 0) {
        local_458 = (uint16_t *)__ext__afxPchNil;
        local_450 = (uint16_t *)__ext__afxPchNil;
        local_430 = local_428;
        iVar2 = 1;
        __ext_ppuVar5 = &local_430;
        __ext_AfxFormatStrings((CString *)&local_458,0xfe84,__ext_ppuVar5,1);
        __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_450,0xfe2d,(uint16_t *)__ext_ppuVar5,iVar2);
        __ext_COlePropertyPage_MessageBoxW((COlePropertyPage *)p0,local_458,local_450,0x30);
        __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
        __ext_CString_CString((CString *)&local_450);
        __ext_CString_CString((CString *)&local_458);
      }
      else {
        __ext_ChangePicture(p0,local_420);
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_CString_CString((CString *)&local_428);
  }
  __ext_CString_CString(local_2b8);
  __ext_CDialog_CDialog((CDialog *)local_408);
  __ext_CString_CString((CString *)&local_440);
  __ext_CString_CString((CString *)&local_438);
  return;
}
// void __thiscall OnClear(CPicturePropPage * this)
// address 1800dd740
void self_1985(CPicturePropPage * p0) {
  int iVar1;
  IPicture *local_res10 [3];
  
                    /* 0xdd740  4753   */
  iVar1 = __ext_Ordinal_419(__mk_addr_of(__ext__afxPictDescEmpty),__mk_addr_of(__ext_IID_IPicture),1,local_res10);
  if (-1 < iVar1) {
    __ext_ChangePicture(p0,local_res10[0]);
  }
  return;
}
// int __thiscall OnInitDialog(CPicturePropPage * this)
// address 1800dd790
int self_1986(CPicturePropPage * p0) {
                    /* 0xdd790  5081   */
  *(uint64_t *)(p0 + 0x2a8) = 0;
  __ext_COlePropertyPage_SetModifiedFlag((COlePropertyPage *)p0,0);
  __ext_CDialog_OnInitDialog((CDialog *)p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0x150),*(int64_t *)(p0 + 0x160),0x4b3);
  __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0x150),*(int64_t *)(p0 + 0x160),0x4b1);
  __ext_OnSelchangePictProp(p0);
  return 1;
}
// void __thiscall OnObjectsChanged(CPicturePropPage * this)
// address 1800dd820
void self_1987(CPicturePropPage * p0) {
                    /* 0xdd820  5236   */
  if ((*(int64_t *)(p0 + 0x128) != 0) && (*(int64_t *)(p0 + 0x40) != 0)) {
    __ext_CStockPropPage_FillPropnameList
              ((CStockPropPage *)p0,(uint8_t *)__mk_addr_of(__ext_IID_IPictureDisp),1,(CComboBox *)(p0 + 0x1a8));
  }
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_OnSelchangePictProp(p0);
  }
  return;
}
// void __thiscall OnPaint(CPicturePropPage * this)
// address 1800dd870
void self_1988(CPicturePropPage * p0) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_auStack_118 [32];
  int local_f8;
  int local_f0;
  uint32_t local_e8;
  int local_e0;
  int local_d0;
  tagRECT *local_c8;
  int local_b8;
  int local_b4;
  uint64_t local_b0;
  uint64_t local_a8;
  CPaintDC local_98 [8];
  uint64_t local_90;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xdd870  5263   */
  local_a8 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_118;
  __ext_CPaintDC_CPaintDC(local_98,(CWnd *)p0);
  __ext_GetWindowRect(*(void * *)(p0 + 0x268),&local_28);
  iVar1 = __ext_GetSystemMetrics(6);
  iVar2 = __ext_GetSystemMetrics(5);
  __ext_InflateRect(&local_28,iVar2 * -2,iVar1 * -2);
  __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_28);
  local_b0 = 0;
  if (*(int64_t *)(p0 + 0x2a8) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x2a8),__mk_addr_of(__ext_IID_IPicture),&local_b0);
    if (-1 < iVar1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b0,&local_b4);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b0,&local_b8);
      iVar2 = local_28.right - local_28.left;
      iVar1 = local_28.bottom - local_28.top;
      if ((((local_b4 != 0) && (local_b8 != 0)) && (iVar2 != 0)) && (iVar1 != 0)) {
        iVar3 = (local_b4 * 1000) / local_b8;
        if ((iVar2 * 1000) / iVar1 < iVar3) {
          iVar2 = ((iVar1 - (iVar2 * 1000) / iVar3) + 1) / -2;
          iVar1 = 0;
        }
        else {
          iVar1 = ((iVar2 - (iVar3 * iVar1) / 1000) + 1) / -2;
          iVar2 = 0;
        }
        __ext_InflateRect(&local_28,iVar1,iVar2);
      }
      local_d0 = -local_b8;
      local_e0 = local_b8 + -1;
      local_f0 = local_28.bottom - local_28.top;
      local_f8 = local_28.right - local_28.left;
      local_c8 = &local_28;
      local_e8 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b0,local_90,local_28.left,local_28.top);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  __ext_CPaintDC_CPaintDC(local_98);
  return;
}
// void __thiscall OnSelchangePictProp(CPicturePropPage * this)
// address 1800ddaf0
void self_1989(CPicturePropPage * p0) {
  int iVar1;
  int iVar2;
  void * __ext_pHVar3;
  CWnd *__ext_this_00;
  int64_t __ext_LVar4;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xddaf0  5377   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_CStockPropPage_OnSelchangePropname((CStockPropPage *)p0,(CComboBox *)(p0 + 0x1a8));
  __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x4b1);
  __ext_this_00 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0x4b3);
  __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_pHVar3 + 0x10),0x147,0,0);
  __ext_CWnd_EnableWindow(__ext_this_00,(uint32_t)((int)__ext_LVar4 != -1));
  __ext_GetWindowRect(*(void * *)(p0 + 0x268),&local_28);
  iVar1 = __ext_GetSystemMetrics(6);
  iVar2 = __ext_GetSystemMetrics(5);
  __ext_InflateRect(&local_28,-iVar2,-iVar1);
  __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_28);
  __ext_InvalidateRect(*(void * *)(p0 + 0x40),&local_28,1);
  return;
}
// int __thiscall SetPictureProp(CPicturePropPage * this, CDataExchange * param_1, IPictureDisp * param_2, ushort * param_3)
// address 1800ddc10
int param_3_562(CPicturePropPage * p0, CDataExchange * p1, IPictureDisp * p2, uint16_t * p3) {
  uint32_t uVar1;
  uint64_t uVar2;
  int64_t lVar3;
  int iVar4;
  uint64_t uVar5;
  long local_6c;
  uint64_t local_68;
  uint32_t local_60;
  int64_t local_58;
  uint16_t *local_50;
  uint64_t local_48;
  
                    /* 0xddc10  6469   */
  local_48 = 0xfffffffffffffffe;
  local_68 = 0;
  local_60 = 1;
  uVar1 = *(uint32_t *)(p0 + 0x13c);
  local_58 = *(int64_t *)(p0 + 0x128);
  for (uVar5 = 0; lVar3 = local_58, (uint32_t)uVar5 < uVar1; uVar5 = (uint64_t)((uint32_t)uVar5 + 1)) {
    local_50 = p3;
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(local_58 + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),&local_50,1,
                       *(uint32_t *)(p0 + 400),&local_6c);
    if (-1 < iVar4) {
      uVar2 = *(uint64_t *)(lVar3 + uVar5 * 8);
      __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_68);
      local_60 = 0;
      local_68 = uVar2;
      __ext_COleDispatchDriver_SetProperty((COleDispatchDriver *)&local_68,local_6c,9,p2);
      local_68 = 0;
    }
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_68);
  return 1;
}
// int __thiscall UpdateRegistry(CPicturePropPageFactory * this, int param_1)
// address 1800dddc0
int param_1_1763(CPicturePropPageFactory * p0, int p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xdddc0  6786   */
  if (p1 == 0) {
    iVar1 = __ext_AfxOleUnregisterClass((uint8_t *)(p0 + 0x4c),(uint16_t *)0x0);
    return iVar1;
  }
  __ext_pAVar2 = AfxGetModuleState();
  iVar1 = __ext_AfxOleRegisterPropertyPageClass
                    (*(uint8_t **)(__ext_pAVar2 + 0x10),(uint8_t *)(p0 + 0x4c),0xfe2c,0);
  return iVar1;
}
// long __cdecl _AfxCreateStreamOnFile(ushort * param_1, IStream * * param_2, long * param_3)
// address 1800dde04
long param_3_563(uint16_t * p0, IStream ** p1, long * p2) {
  int iVar1;
  int iVar2;
  int32_t __ext_HVar3;
  HGLOBAL __ext_hMem;
  void * __ext_pvVar4;
  uint8_t __ext_auStack_2b8 [32];
  uint8_t **local_298;
  uint64_t local_290;
  uint32_t local_288;
  uint8_t *local_280;
  uint64_t local_278;
  CFileStatus local_268 [24];
  int local_250;
  uint64_t local_38;
  
  local_278 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2b8;
  *p1 = (IStream *)0x0;
  if (p2 != (long *)0x0) {
    *p2 = 0;
  }
  local_298 = __ext_CFile_vftable;
  local_280 = __ext__afxPchNil;
  local_290 = 0xffffffffffffffff;
  local_288 = 0;
  __ext_HVar3 = -0x7fffbffb;
  iVar1 = __ext_CFile_Open((CFile *)&local_298,p0,0,(CFileException *)0x0);
  if (iVar1 != 0) {
    iVar2 = __ext_CFile_GetStatus(p0,local_268);
    iVar1 = local_250;
    if (iVar2 != 0) {
      if (local_250 != -1) {
        __ext_hMem = __ext_GlobalAlloc(2,(int64_t)local_250);
        if (__ext_hMem == (HGLOBAL)0x0) {
          __ext_HVar3 = -0x7ff8fff2;
        }
        else {
          __ext_pvVar4 = __ext_GlobalLock(__ext_hMem);
          if (__ext_pvVar4 != (void *)0x0) {
            iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(&local_298,__ext_pvVar4,iVar1);
            __ext_GlobalUnlock(__ext_hMem);
            if (iVar2 == iVar1) {
              __ext_HVar3 = __ext_CreateStreamOnHGlobal(__ext_hMem,1,p1);
              if (-1 < __ext_HVar3) {
                if (p2 != (long *)0x0) {
                  *p2 = local_250;
                }
                __ext_HVar3 = 0;
                goto LAB_1800ddf62;
              }
            }
          }
          __ext_GlobalFree(__ext_hMem);
        }
        goto LAB_1800ddf62;
      }
    }
  }
  __ext_HVar3 = -0x7ff8fffb;
LAB_1800ddf62:
  __ext_CFile_CFile((CFile *)&local_298);
  return __ext_HVar3;
}
// undefined __thiscall CStockPropPage(CStockPropPage * this, uint param_1, uint param_2)
// address 1800ddfb0
CStockPropPage * param_2_2357(CStockPropPage * p0, uint32_t p1, uint32_t p2) {
                    /* 0xddfb0  619   */
  __ext_COlePropertyPage_COlePropertyPage((COlePropertyPage *)p0,p1,p2);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x198) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 400) = 0;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CStockPropPage * this, uint param_1)
// address 1800ddff0
void * param_1_1764(CStockPropPage * p0, uint32_t p1) {
  __ext_CString_CString((CString *)(p0 + 0x198));
  __ext_COlePropertyPage_COlePropertyPage((COlePropertyPage *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// STUBBED: int __cdecl AfxOleTypeMatchGuid(ITypeInfo * param_1, tagTYPEDESC * param_2, _GUID * param_3, ulong param_4)
// address 1800de040
int param_4_560(...) { return {}; }
// void __thiscall FillPropnameList(CStockPropPage * this, _GUID * param_1, int param_2, CComboBox * param_3)
// address 1800de140
void param_3_564(CStockPropPage * p0, uint8_t * p1, int p2, CComboBox * p3) {
  uint32_t uVar1;
  int64_t __ext_lParam;
  int iVar2;
  int64_t __ext_LVar3;
  uint16_t uVar4;
  uint64_t uVar5;
  uint32_t uVar6;
  int64_t *__ext_plVar7;
  uint8_t local_res20 [8];
  ITypeInfo *local_78;
  uint32_t *local_70;
  int64_t local_68;
  int64_t local_60;
  int64_t *local_58;
  uint64_t local_50;
  
                    /* 0xde140  2772   */
  __ext_SendMessageW(*(void * *)(p3 + 0x40),0x14b,0,0);
  __ext_plVar7 = *(int64_t **)(p0 + 0x128);
  uVar1 = *(uint32_t *)(p0 + 0x13c);
  uVar6 = 0;
  local_58 = __ext_plVar7;
  if (__ext_plVar7 != (int64_t *)0x0) {
    if (*(int64_t *)(p0 + 0x120) != 0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x120),p0 + 400);
      if (iVar2 < 0) {
        *(uint32_t *)(p0 + 400) = 0;
      }
    }
    if (uVar1 != 0) {
      local_50 = (uint64_t)uVar1;
      do {
        uVar5 = local_50;
        local_78 = (ITypeInfo *)0x0;
        if ((*__ext_plVar7 != 0) &&
           (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (*__ext_plVar7,0,*(uint32_t *)(p0 + 400),&local_78), -1 < iVar2)) {
          local_68 = 0;
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          if (-1 < iVar2) {
            uVar4 = 0;
            if (*(short *)(local_68 + 0x32) != 0) {
              do {
                local_70 = (uint32_t *)0x0;
                iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_78,uVar4,&local_70);
                if (-1 < iVar2) {
                  if (((local_70[0xe] & 0x40) == 0) &&
                     (iVar2 = __ext_AfxOleTypeMatchGuid(local_78,(tagTYPEDESC *)(local_70 + 6),p1,
                                                  p2), iVar2 != 0)) {
                    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                      (local_78,*local_70,&local_60,1,local_res20);
                    __ext_lParam = local_60;
                    if (-1 < iVar2) {
                      __ext_LVar3 = __ext_SendMessageW(*(void * *)(p3 + 0x40),0x14c,0xffffffffffffffff,
                                           local_60);
                      if ((int)__ext_LVar3 == -1) {
                        __ext_LVar3 = __ext_SendMessageW(*(void * *)(p3 + 0x40),0x143,0,__ext_lParam);
                        if (-1 < (int)__ext_LVar3) {
                          __ext_SendMessageW(*(void * *)(p3 + 0x40),0x151,(int64_t)(int)__ext_LVar3,
                                       (uint64_t)*local_70);
                          uVar6 = uVar6 + 1;
                        }
                      }
                      __ext_Ordinal_6(local_60);
                    }
                  }
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_78,local_70);
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(uint16_t *)(local_68 + 0x32));
              uVar5 = local_50;
              __ext_plVar7 = local_58;
            }
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          }
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        __ext_plVar7 = __ext_plVar7 + 1;
        local_50 = uVar5 - 1;
        local_58 = __ext_plVar7;
      } while (local_50 != 0);
      local_50 = 0;
    }
  }
  *(uint32_t *)(p0 + 0x1a0) = 0;
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(p3 + 0x40),0x14e,0,0);
  if ((int)__ext_LVar3 != -1) {
    __ext_CComboBox_GetLBText(p3,0,(CString *)(p0 + 0x198));
  }
  if (uVar6 < 2) {
    __ext_CWnd_EnableWindow((CWnd *)p3,0);
  }
  else {
    __ext__AfxSizeComboToContent(p3);
  }
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  __ext_COlePropertyPage_SetModifiedFlag((COlePropertyPage *)p0,0);
  return;
}
// int __thiscall OnEditProperty(CStockPropPage * this, long param_1, CComboBox * param_2)
// address 1800de450
int param_2_2358(CStockPropPage * p0, long p1, CComboBox * p2) {
  int64_t __ext_LVar1;
  int64_t __ext_LVar2;
  int iVar3;
  
                    /* 0xde450  4928   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p2 + 0x40),0x146,0,0);
  iVar3 = 0;
  if (0 < (int)__ext_LVar1) {
    do {
      __ext_LVar2 = __ext_SendMessageW(*(void * *)(p2 + 0x40),0x150,(int64_t)iVar3,0);
      if ((int)__ext_LVar2 == p1) {
        __ext_SendMessageW(*(void * *)(p2 + 0x40),0x14e,(int64_t)iVar3,0);
        __ext_OnSelchangePropname(p0,p2);
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)__ext_LVar1);
  }
  return 0;
}
// void __thiscall OnSelchangePropname(CStockPropPage * this, CComboBox * param_1)
// address 1800de510
void param_1_1765(CStockPropPage * p0, CComboBox * p1) {
  int __ext_extraout_EAX;
  int64_t __ext_LVar1;
  
                    /* 0xde510  5378   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p1 + 0x40),0x147,0,0);
  __ext_extraout_EAX = (int)__ext_LVar1;
  if (__ext_extraout_EAX != *(int *)(p0 + 0x1a0)) {
    __ext_CWnd_UpdateData((CWnd *)p0,1);
    if (__ext_extraout_EAX == -1) {
      __ext_CString_operator=((CString *)(p0 + 0x198),(uint16_t *)L"");
    }
    else {
      __ext_CComboBox_GetLBText(p1,__ext_extraout_EAX,(CString *)(p0 + 0x198));
    }
    *(int *)(p0 + 0x1a0) = __ext_extraout_EAX;
    __ext_CWnd_UpdateData((CWnd *)p0,0);
    __ext_COlePropertyPage_SetModifiedFlag((COlePropertyPage *)p0,0);
  }
  return;
}
// void __cdecl _AfxSizeComboToContent(CComboBox * param_1)
// address 1800de5b0
void param_1_1766(CComboBox * p0) {
  int iVar1;
  int64_t __ext_LVar2;
  int64_t __ext_LVar3;
  int64_t __ext_LVar4;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x154,0xffffffffffffffff,0);
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x154,0,0);
  __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_38);
  __ext_LVar4 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x146,0,0);
  iVar1 = __ext_GetSystemMetrics(6);
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
            ((void *)p0,(void *)0x0,0,0,local_38.right - local_38.left,
             (int)__ext_LVar4 * (int)__ext_LVar3 + (int)__ext_LVar2 + iVar1 * 8,0x16);
  return;
}
// undefined __thiscall CAnimateCtrl(CAnimateCtrl * this)
// address 1800de6b0
CAnimateCtrl * self_1990(CAnimateCtrl * p0) {
                    /* 0xde6b0  291   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CBitmapButton(CBitmapButton * this)
// address 1800de6e0
CBitmapButton * self_1991(CBitmapButton * p0) {
                    /* 0xde6e0  300   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint8_t ***)(p0 + 0x80) = __ext_CBitmap_vftable;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint8_t ***)(p0 + 0x90) = __ext_CBitmap_vftable;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint8_t ***)(p0 + 0xa0) = __ext_CBitmap_vftable;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint8_t ***)(p0 + 0xb0) = __ext_CBitmap_vftable;
  return p0;
}
// undefined __thiscall CCachedDataPathProperty(CCachedDataPathProperty * this, COleControl * param_1)
// address 1800de750
CCachedDataPathProperty * param_1_1767(CCachedDataPathProperty * p0, COleControl * p1) {
                    /* 0xde750  308   */
  __ext_CDataPathProperty_CDataPathProperty((CDataPathProperty *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x68) = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x80) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 0x70) = 0xffffffffffffffff;
  *(uint8_t ***)(p0 + 0x68) = __ext_CMemFile_vftable;
  *(uint32_t *)(p0 + 0x78) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0x88) = 0x400;
  *(uint32_t *)(p0 + 0xa0) = 1;
  return p0;
}
// undefined __thiscall CCheckListBox(CCheckListBox * this)
// address 1800de7d0
CCheckListBox * self_1992(CCheckListBox * p0) {
                    /* 0xde7d0  309   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint32_t *)(p0 + 0x80) = 0;
  *(uint32_t *)(p0 + 0x84) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CDataPathProperty(CDataPathProperty * this, COleControl * param_1)
// address 1800de810
CDataPathProperty * param_1_1768(CDataPathProperty * p0, COleControl * p1) {
                    /* 0xde810  332   */
  __ext_CAsyncMonikerFile_CAsyncMonikerFile((CAsyncMonikerFile *)p0);
  *(COleControl **)(p0 + 0x58) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x60) = __ext__afxPchNil;
  return p0;
}
// undefined __thiscall CDragListBox(CDragListBox * this)
// address 1800de860
CDragListBox * self_1993(CDragListBox * p0) {
                    /* 0xde860  352   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint32_t *)(p0 + 0x80) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CDynLinkLibrary(CDynLinkLibrary * this, HINSTANCE__ * param_1, HINSTANCE__ * param_2)
// address 1800de890
CDynLinkLibrary * param_2_2359(CDynLinkLibrary * p0, uint8_t * p1, uint8_t * p2) {
  int64_t lVar1;
  
                    /* 0xde890  356   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint64_t *)(p0 + 0x68) = 0x40;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x58) = 0x20;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint32_t *)(p0 + 0x70) = 0;
  *(uint8_t **)(p0 + 0x40) = p1;
  *(uint8_t **)(p0 + 0x48) = p2;
  __ext_AfxLockGlobals(0);
  lVar1 = *(int64_t *)(p0 + 0x38);
  *(uint64_t *)(p0 + *(int64_t *)(lVar1 + 0x2088)) = *(uint64_t *)(lVar1 + 0x2080);
  *(CDynLinkLibrary **)(lVar1 + 0x2080) = p0;
  __ext_AfxUnlockGlobals(0);
  return p0;
}
// undefined __thiscall CEdit(CEdit * this)
// address 1800de930
CEdit * self_1994(CEdit * p0) {
                    /* 0xde930  357   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CHeaderCtrl(CHeaderCtrl * this)
// address 1800de960
CHeaderCtrl * self_1995(CHeaderCtrl * p0) {
                    /* 0xde960  400   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CHotKeyCtrl(CHotKeyCtrl * this)
// address 1800de990
CHotKeyCtrl * self_1996(CHotKeyCtrl * p0) {
                    /* 0xde990  401   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CListBox(CListBox * this)
// address 1800de9c0
CListBox * self_1997(CListBox * p0) {
                    /* 0xde9c0  416   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CListCtrl(CListCtrl * this)
// address 1800de9f0
CListCtrl * self_1998(CListCtrl * p0) {
                    /* 0xde9f0  417   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CPalette(CPalette * this)
// address 1800dea20
CPalette * self_1999(CPalette * p0) {
                    /* 0xdea20  526   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CProgressCtrl(CProgressCtrl * this)
// address 1800dea40
CProgressCtrl * self_2000(CProgressCtrl * p0) {
                    /* 0xdea40  545   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CRichEditCtrl(CRichEditCtrl * this)
// address 1800dea70
CRichEditCtrl * self_2001(CRichEditCtrl * p0) {
                    /* 0xdea70  590   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CScrollBar(CScrollBar * this)
// address 1800deaa0
CScrollBar * self_2002(CScrollBar * p0) {
                    /* 0xdeaa0  593   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CSliderCtrl(CSliderCtrl * this)
// address 1800dead0
CSliderCtrl * self_2003(CSliderCtrl * p0) {
                    /* 0xdead0  606   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CSpinButtonCtrl(CSpinButtonCtrl * this)
// address 1800deb00
CSpinButtonCtrl * self_2004(CSpinButtonCtrl * p0) {
                    /* 0xdeb00  610   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CStatusBarCtrl(CStatusBarCtrl * this)
// address 1800deb30
CStatusBarCtrl * self_2005(CStatusBarCtrl * p0) {
                    /* 0xdeb30  614   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CTabCtrl(CTabCtrl * this)
// address 1800deb60
CTabCtrl * self_2006(CTabCtrl * p0) {
                    /* 0xdeb60  630   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CToolBarCtrl(CToolBarCtrl * this)
// address 1800deb90
CToolBarCtrl * self_2007(CToolBarCtrl * p0) {
                    /* 0xdeb90  648   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CTreeCtrl(CTreeCtrl * this)
// address 1800debc0
CTreeCtrl * self_2008(CTreeCtrl * p0) {
                    /* 0xdebc0  651   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CBitmapButton(CBitmapButton * this)
// address 1800debf0
void self_2009(CBitmapButton * p0) {
                    /* 0xdebf0  820   */
  *(uint8_t ***)(p0 + 0xb0) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0xb0));
  *(uint8_t ***)(p0 + 0xa0) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0xa0));
  *(uint8_t ***)(p0 + 0x90) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x90));
  *(uint8_t ***)(p0 + 0x80) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x80));
  __ext_CButton_CButton((CButton *)p0);
  return;
}
// void __thiscall ~CCachedDataPathProperty(CCachedDataPathProperty * this)
// address 1800dec60
void self_2010(CCachedDataPathProperty * p0) {
                    /* 0xdec60  824   */
  __ext_CMemFile_CMemFile((CMemFile *)(p0 + 0x68));
  __ext_CString_CString((CString *)(p0 + 0x60));
  __ext_CAsyncMonikerFile_CAsyncMonikerFile((CAsyncMonikerFile *)p0);
  return;
}
// void __thiscall ~CCheckListBox(CCheckListBox * this)
// address 1800dec90
void self_2011(CCheckListBox * p0) {
  *(uint8_t ***)p0 = __ext_CListBox_vftable;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
                    /* 0xdec90  825   */
}
// void __thiscall ~CDataPathProperty(CDataPathProperty * this)
// address 1800deca0
void self_2012(CDataPathProperty * p0) {
                    /* 0xdeca0  846   */
  __ext_CString_CString((CString *)(p0 + 0x60));
  __ext_CAsyncMonikerFile_CAsyncMonikerFile((CAsyncMonikerFile *)p0);
  return;
}
// void __thiscall ~CPalette(CPalette * this)
// address 1800decd0
void self_2013(CPalette * p0) {
                    /* 0xdecd0  985   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(CAnimateCtrl * this, uint param_1)
// address 1800decf0
void * param_1_1769(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CAsyncMonikerFile * this, uint param_1)
// address 1800ded80
void * param_1_1770(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CAsyncSocket * this, uint param_1)
// address 1800dee10
void * param_1_1771(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CBitmap * this, uint param_1)
// address 1800deea0
void * param_1_1772(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CBitmapButton * this, uint param_1)
// address 1800def40
void * param_1_1773(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CBrush * this, uint param_1)
// address 1800defd0
void * param_1_1774(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CButton * this, uint param_1)
// address 1800df070
void * param_1_1775(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CByteArray * this, uint param_1)
// address 1800df100
void * param_1_1776(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CCachedDataPathProperty * this, uint param_1)
// address 1800df190
void * param_1_1777(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CCheckListBox * this, uint param_1)
// address 1800df240
void * param_1_1778(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CCmdTarget * this, uint param_1)
// address 1800df2d0
void * param_1_1779(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CComboBox * this, uint param_1)
// address 1800df360
void * param_1_1780(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CCommandLineInfo * this, uint param_1)
// address 1800df3f0
void * param_1_1781(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CCriticalSection * this, uint param_1)
// address 1800df480
void * param_1_1782(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDC * this, uint param_1)
// address 1800df510
void * param_1_1783(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDWordArray * this, uint param_1)
// address 1800df5a0
void * param_1_1784(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDataPathProperty * this, uint param_1)
// address 1800df630
void * param_1_1785(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDatabase * this, uint param_1)
// address 1800df6d0
void * param_1_1786(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDialog * this, uint param_1)
// address 1800df760
void * param_1_1787(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDialogBar * this, uint param_1)
// address 1800df7f0
void * param_1_1788(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDockState * this, uint param_1)
// address 1800df880
void * param_1_1789(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CDragListBox * this, uint param_1)
// address 1800df910
void * param_1_1790(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CEdit * this, uint param_1)
// address 1800df9a0
void * param_1_1791(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CEvent * this, uint param_1)
// address 1800dfa30
void * param_1_1792(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CFileFind * this, uint param_1)
// address 1800dfad0
void * param_1_1793(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CFont * this, uint param_1)
// address 1800dfb60
void * param_1_1794(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CFrameWnd * this, uint param_1)
// address 1800dfc00
void * param_1_1795(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CGdiObject * this, uint param_1)
// address 1800dfc90
void * param_1_1796(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CHeaderCtrl * this, uint param_1)
// address 1800dfd20
void * param_1_1797(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CHotKeyCtrl * this, uint param_1)
// address 1800dfdb0
void * param_1_1798(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CImageList * this, uint param_1)
// address 1800dfe40
void * param_1_1799(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CInternetSession * this, uint param_1)
// address 1800dfed0
void * param_1_1800(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CListBox * this, uint param_1)
// address 1800dff60
void * param_1_1801(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CListCtrl * this, uint param_1)
// address 1800dfff0
void * param_1_1802(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(CListView * this, uint param_1)
// address 1800e0080
void * param_1_1803(CListView * p0, uint32_t p1) {
  CListView *__ext__Memory;
  
  if ((p1 & 2) == 0) {
    __ext_CString_CString((CString *)(p0 + 0x88));
    __ext_CView_CView((CView *)p0);
    if ((p1 & 1) != 0) {
      __ext_free(p0);
    }
  }
  else {
    __ext__Memory = p0 + -8;
    __ext__eh_vector_destructor_iterator_(p0,0x98,*(uint64_t *)__ext__Memory,__ext_CCtrlView_CCtrlView);
    if ((p1 & 1) != 0) {
      __ext_free(__ext__Memory);
    }
    p0 = __ext__Memory;
  }
  return p0;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(CLongBinary * this, uint param_1)
// address 1800e0120
void * param_1_1804(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMapPtrToPtr * this, uint param_1)
// address 1800e01b0
void * param_1_1805(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMapPtrToWord * this, uint param_1)
// address 1800e0240
void * param_1_1806(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMapStringToOb * this, uint param_1)
// address 1800e02d0
void * param_1_1807(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMapStringToPtr * this, uint param_1)
// address 1800e0360
void * param_1_1808(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMapStringToString * this, uint param_1)
// address 1800e03f0
void * param_1_1809(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMapWordToOb * this, uint param_1)
// address 1800e0480
void * param_1_1810(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMapWordToPtr * this, uint param_1)
// address 1800e0510
void * param_1_1811(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMemFile * this, uint param_1)
// address 1800e05a0
void * param_1_1812(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMenu * this, uint param_1)
// address 1800e0630
void * param_1_1813(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMetaFileDC * this, uint param_1)
// address 1800e06c0
void * param_1_1814(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMirrorFile * this, uint param_1)
// address 1800e0750
void * param_1_1815(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMonikerFile * this, uint param_1)
// address 1800e07f0
void * param_1_1816(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CMutex * this, uint param_1)
// address 1800e0880
void * param_1_1817(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CObArray * this, uint param_1)
// address 1800e0920
void * param_1_1818(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CObList * this, uint param_1)
// address 1800e09b0
void * param_1_1819(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(COleDocIPFrameWnd * this, uint param_1)
// address 1800e0a40
void * param_1_1820(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(COleDropSource * this, uint param_1)
// address 1800e0ae0
void * param_1_1821(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(COleDropTarget * this, uint param_1)
// address 1800e0b70
void * param_1_1822(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(COleIPFrameWnd * this, uint param_1)
// address 1800e0c00
void * param_1_1823(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(COleResizeBar * this, uint param_1)
// address 1800e0c90
void * param_1_1824(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(COleStreamFile * this, uint param_1)
// address 1800e0d20
void * param_1_1825(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(COleTemplateServer * this, uint param_1)
// address 1800e0db0
void * param_1_1826(COleTemplateServer * p0, uint32_t p1) {
  COleTemplateServer *__ext__Memory;
  
  if ((p1 & 2) == 0) {
    __ext_COleObjectFactory_COleObjectFactory((COleObjectFactory *)p0);
    if ((p1 & 1) != 0) {
      __ext_free(p0);
    }
  }
  else {
    __ext__Memory = p0 + -8;
    __ext__eh_vector_destructor_iterator_
              (p0,0x90,*(uint64_t *)__ext__Memory,
               __ext_CPicturePropPage_CPicturePropPageFactory_CPicturePropPageFactory);
    if ((p1 & 1) != 0) {
      __ext_free(__ext__Memory);
    }
    p0 = __ext__Memory;
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPageSetupDialog * this, uint param_1)
// address 1800e0e40
void * param_1_1827(CPageSetupDialog * p0, uint32_t p1) {
  CPageSetupDialog *__ext__Memory;
  
  if ((p1 & 2) == 0) {
    __ext_CDialog_CDialog((CDialog *)p0);
    if ((p1 & 1) != 0) {
      __ext_free(p0);
    }
  }
  else {
    __ext__Memory = p0 + -8;
    __ext__eh_vector_destructor_iterator_
              (p0,0x140,*(uint64_t *)__ext__Memory,__ext_COlePropertiesDialog_COlePropertiesDialog);
    if ((p1 & 1) != 0) {
      __ext_free(__ext__Memory);
    }
    p0 = __ext__Memory;
  }
  return p0;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(CPalette * this, uint param_1)
// address 1800e0ed0
void * param_1_1828(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CPen * this, uint param_1)
// address 1800e0f70
void * param_1_1829(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CProgressCtrl * this, uint param_1)
// address 1800e1010
void * param_1_1830(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CPtrArray * this, uint param_1)
// address 1800e10a0
void * param_1_1831(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CRectTracker * this, uint param_1)
// address 1800e1130
void * param_1_1832(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CRgn * this, uint param_1)
// address 1800e11c0
void * param_1_1833(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CRichEditCntrItem * this, uint param_1)
// address 1800e1260
void * param_1_1834(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CRichEditCtrl * this, uint param_1)
// address 1800e12f0
void * param_1_1835(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CRichEditView * this, uint param_1)
// address 1800e1380
void * param_1_1836(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CScrollBar * this, uint param_1)
// address 1800e1410
void * param_1_1837(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CSemaphore * this, uint param_1)
// address 1800e14a0
void * param_1_1838(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CSharedFile * this, uint param_1)
// address 1800e1540
void * param_1_1839(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CSliderCtrl * this, uint param_1)
// address 1800e15d0
void * param_1_1840(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CSocket * this, uint param_1)
// address 1800e1660
void * param_1_1841(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CSpinButtonCtrl * this, uint param_1)
// address 1800e16f0
void * param_1_1842(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CSplitterWnd * this, uint param_1)
// address 1800e1780
void * param_1_1843(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CStatic * this, uint param_1)
// address 1800e1810
void * param_1_1844(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CStatusBar * this, uint param_1)
// address 1800e18a0
void * param_1_1845(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CStatusBarCtrl * this, uint param_1)
// address 1800e1930
void * param_1_1846(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CStdioFile * this, uint param_1)
// address 1800e19c0
void * param_1_1847(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CStringArray * this, uint param_1)
// address 1800e1a50
void * param_1_1848(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CStringList * this, uint param_1)
// address 1800e1ae0
void * param_1_1849(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CTabCtrl * this, uint param_1)
// address 1800e1b70
void * param_1_1850(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CToolBar * this, uint param_1)
// address 1800e1c00
void * param_1_1851(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CToolBarCtrl * this, uint param_1)
// address 1800e1c90
void * param_1_1852(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CToolTipCtrl * this, uint param_1)
// address 1800e1d20
void * param_1_1853(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CTreeCtrl * this, uint param_1)
// address 1800e1db0
void * param_1_1854(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CUIntArray * this, uint param_1)
// address 1800e1e40
void * param_1_1855(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CWnd * this, uint param_1)
// address 1800e1ed0
void * param_1_1856(...) { return {}; }
// STUBBED: void * __thiscall `vector_deleting_destructor'(CWordArray * this, uint param_1)
// address 1800e1f60
void * param_1_1857(...) { return {}; }
// int __cdecl AfxFreeLibrary(HINSTANCE__ * param_1)
// address 1800e1ff0
int param_1_1858(uint8_t * p0) {
  uint8_t __ext_BVar1;
  
                    /* 0xe1ff0  1446  ?__ext_AfxFreeLibrary@@__ext_YAHPEAUHINSTANCE__@@@__ext_Z */
  __ext_AfxLockGlobals(0);
  __ext_BVar1 = __ext_FreeLibrary(p0);
  __ext_AfxUnlockGlobals(0);
  return __ext_BVar1;
}
// HINSTANCE__ * __cdecl AfxLoadLibrary(ushort * param_1)
// address 1800e2030
uint8_t * param_1_1859(uint16_t * p0) {
  void * __ext_pHVar1;
  
                    /* 0xe2030  1487  ?__ext_AfxLoadLibrary@@__ext_YAPEAUHINSTANCE__@@__ext_PEBG@__ext_Z */
  __ext_AfxLockGlobals(0);
  __ext_pHVar1 = __ext_LoadLibraryW((uint16_t *)p0);
  __ext_AfxUnlockGlobals(0);
  return __ext_pHVar1;
}
// __int64 __cdecl AfxWndProcDllOle(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 1800e2070
int64_t param_4_561(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext__Var1;
  uint64_t local_20;
  int64_t local_18;
  
                    /* 0xe2070  1588   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_20,(AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
  __ext__Var1 = __ext_AfxWndProc(p0,p1,p2,p3);
  *(uint64_t *)(local_18 + 8) = local_20;
  return __ext__Var1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDynLinkLibrary * this)
// address 1800e20f0
CRuntimeClass * self_2014(CDynLinkLibrary * p0) {
                    /* 0xe20f0  3773   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDynLinkLibrary);
}
// HRESULT __stdcall DllCanUnloadNow(void)
// address 1800e2100
int32_t DllCanUnloadNow(void) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xe2100  7  DllCanUnloadNow */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,(AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
  lVar1 = AfxDllCanUnloadNow();
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
// address 1800e2140
int32_t ppv(IID * p0, IID * p1, void * * p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xe2140  8  __ext_DllGetClassObject */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,(AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
  lVar1 = __ext_AfxDllGetClassObject(p0,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// undefined8 __fastcall DllUnregisterServer(void)
// address 1800e21a0
uint64_t DllUnregisterServer(void) {
  int iVar1;
  uint64_t uVar2;
  uint64_t local_20;
  int64_t local_18;
  
                    /* 0xe21a0  10  DllUnregisterServer */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_20,(AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
  iVar1 = __ext_COleObjectFactory_UpdateRegistryAll(0);
  if (iVar1 == 0) {
    *(uint64_t *)(local_18 + 8) = local_20;
    uVar2 = 0x80040201;
  }
  else {
    *(uint64_t *)(local_18 + 8) = local_20;
    uVar2 = 0;
  }
  return uVar2;
}