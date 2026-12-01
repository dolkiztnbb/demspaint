#include "recovered.h"
// original compilation unit: docmgr.cpp
// CDocument * __thiscall OpenDocumentFile(CDocManager * this, ushort * param_1)
// address 180002c00
CDocument * param_1_16(CDocManager * p0, uint16_t * p1) {
  void *__ext_pvVar1;
  int iVar2;
  uint64_t uVar3;
  uint16_t *__ext_pwVar4;
  CWnd *__ext_pCVar5;
  void **__ext_ppvVar6;
  CDocument *__ext_pCVar7;
  CFrameWnd *__ext_pCVar8;
  AFX_MODULE_STATE *__ext_pAVar9;
  void *__ext_pvVar10;
  int iVar11;
  uint8_t __ext_auStack_698 [32];
  uint8_t *local_678;
  CDocument *local_670;
  uint16_t local_668 [264];
  uint16_t local_458 [264];
  uint16_t local_248 [264];
  uint64_t local_38;
  
                    /* 0x2c00  5612   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_698;
  local_678 = *(uint8_t **)(p0 + 0x10);
  uVar3 = 0xffffffffffffffff;
  local_670 = (CDocument *)0x0;
  iVar11 = 0;
  __ext_pvVar10 = (void *)0x0;
  do {
    uVar3 = uVar3 + 1;
  } while (p1[uVar3] != 0);
  if (uVar3 < 0x104) {
    __ext_pwVar4 = (uint16_t *)(p1 + 1);
    if (*p1 != 0x22) {
      __ext_pwVar4 = (uint16_t *)p1;
    }
    __ext_wcscpy_s(local_458,0x104,__ext_pwVar4);
    __ext_pwVar4 = __ext_wcsrchr(local_458,L'\"');
    if (__ext_pwVar4 != (uint16_t *)0x0) {
      *__ext_pwVar4 = L'\0';
    }
    iVar2 = __ext_AfxFullPath((uint16_t *)local_668,(uint16_t *)local_458);
    if (iVar2 != 0) {
      __ext_pCVar5 = AfxGetMainWnd();
      iVar2 = __ext_AfxResolveShortcut(__ext_pCVar5,(uint16_t *)local_668,(uint16_t *)local_248,0x104);
      if (iVar2 != 0) {
        __ext_wcscpy_s(local_668,0x104,local_248);
      }
      if (local_678 != (uint8_t *)0x0) {
        do {
          __ext_ppvVar6 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 8),&local_678);
          __ext_pvVar1 = *__ext_ppvVar6;
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1);
          if (iVar11 < iVar2) {
            __ext_pvVar10 = __ext_pvVar1;
            iVar11 = iVar2;
          }
        } while ((local_678 != (uint8_t *)0x0) && (iVar2 != 5));
      }
      if (local_670 != (CDocument *)0x0) {
        local_678 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
        if (local_678 != (uint8_t *)0x0) {
          __ext_pCVar5 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(local_670,&local_678);
          __ext_pCVar8 = __ext_CWnd_GetParentFrame(__ext_pCVar5);
          if (__ext_pCVar8 != (CFrameWnd *)0x0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar8,0xffffffff);
          }
          __ext_pAVar9 = AfxGetModuleState();
          if (__ext_pCVar8 != *(CFrameWnd **)(*(int64_t *)(__ext_pAVar9 + 8) + 0x40)) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(CFrameWnd **)(*(int64_t *)(__ext_pAVar9 + 8) + 0x40),0xffffffff);
          }
        }
        return local_670;
      }
      if (__ext_pvVar10 != (void *)0x0) {
        __ext_pCVar7 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar10,local_668,1);
        return __ext_pCVar7;
      }
      __ext_AfxMessageBox(0xf101,0,0xffffffff);
    }
  }
  return (CDocument *)0x0;
}
// void __thiscall OnFileNew(CDocManager * this)
// address 18001eb00
void self_347(CDocManager * p0) {
  int64_t __ext__Var1;
  uint64_t uVar2;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint8_t **local_d8 [24];
  CDocManager *local_18;
  uint64_t local_10;
  
                    /* 0x1eb00  4969   */
  uVar3 = 0xfffffffffffffffe;
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_AfxMessageBox(0xf104,0,0xffffffff);
  }
  else {
    uVar2 = *(uint64_t *)(*(int64_t *)(p0 + 0x10) + 0x10);
    if (1 < *(int64_t *)(p0 + 0x20)) {
      __ext_CDialog_CDialog((CDialog *)local_d8,0x7801,(CWnd *)0x0);
      local_d8[0] = __ext_CNewTypeDlg_vftable;
      local_18 = p0 + 8;
      local_10 = 0;
      __ext__Var1 = __ext_CDialog_DoModal((CDialog *)local_d8);
      uVar2 = local_10;
      if (__ext__Var1 != 1) {
        local_d8[0] = __ext_CNewTypeDlg_vftable;
        __ext_CDialog_CDialog((CDialog *)local_d8);
        return;
      }
      local_d8[0] = __ext_CNewTypeDlg_vftable;
      __ext_CDialog_CDialog((CDialog *)local_d8);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,0,1,__ext_in_R9,uVar3);
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022d12
void param_2_294(uint64_t p0, int64_t p1) {
  __ext_CNewTypeDlg_CNewTypeDlg((CNewTypeDlg *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005f99b
void param_2_857(uint64_t p0, int64_t p1) {
  __ext_CFileDialog_CFileDialog((CFileDialog *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005f9a7
void param_2_858(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18005f9b3
void param_2_859(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18005f9bf
void param_2_860(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 18005f9cb
void param_2_861(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800601a5
void param_2_862(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa0));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800601b1
void param_2_863(uint64_t p0, int64_t p1) {
  __ext_CCommandLineInfo_CCommandLineInfo((CCommandLineInfo *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800601bd
void param_2_864(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1800601c9
void param_2_865(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 1800601d5
void param_2_866(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 1800601e1
void param_2_867(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1800601ed
void param_2_868(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1800601f9
void param_2_869(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$12(undefined8 param_1, longlong param_2)
// address 180060205
void param_2_870(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 180060211
void param_2_871(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 18006021d
void param_2_872(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 180060229
void param_2_873(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 180060235
void param_2_874(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 180060241
void param_2_875(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$20(undefined8 param_1, longlong param_2)
// address 18006024d
void param_2_876(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$21(undefined8 param_1, longlong param_2)
// address 180060259
void param_2_877(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800602e7
void param_2_878(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060498
void param_2_879(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060a3f
void param_2_880(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180060a4b
void param_2_881(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xb0));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180060a57
void param_2_882(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180060a63
void param_2_883(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180060a6f
void param_2_884(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 180060a7b
void param_2_885(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 180060a87
void param_2_886(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa0));
  return;
}
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 180060a93
void param_2_887(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 180060a9f
void param_2_888(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xb8));
  return;
}
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 180060aab
void param_2_889(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060dde
void param_2_890(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180060dea
void param_2_891(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180060df6
void param_2_892(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180060e02
void param_2_893(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180060e0e
void param_2_894(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180060f73
void param_2_895(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180060f7f
void param_2_896(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x28));
  return;
}