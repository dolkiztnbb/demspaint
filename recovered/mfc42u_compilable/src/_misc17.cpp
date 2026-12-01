#include "recovered.h"
// original compilation unit: _misc17.cpp
// void __thiscall OnAppExit(CWinApp * this)
// address 180073040
void self_1051(CWinApp * p0) {
                    /* 0x73040  4698   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180073052. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(*(int64_t *)(p0 + 0x40) + 0x40),0x10,0,0);
  return;
}
// int __thiscall OnDDECommand(CWinApp * this, ushort * param_1)
// address 180073070
int param_1_952(CWinApp * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x73070  4836   */
  if (*(int64_t **)(p0 + 0xf8) == (int64_t *)0x0) {
    return 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = (**(code_t **)(**(int64_t **)(p0 + 0xf8) + 0x70))();
  return iVar1;
}
// int __thiscall OnOpenRecentFile(CWinApp * this, uint param_1)
// address 1800730a0
int param_1_953(CWinApp * p0, uint32_t p1) {
  int64_t lVar1;
  
                    /* 0x730a0  5254   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,*(uint64_t *)
                           (*(int64_t *)(*(int64_t *)(p0 + 0x140) + 0x10) + -0x70880 +
                           (int64_t)(int)p1 * 8));
  if (lVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x140),p1 - 0xe110);
  }
  return 1;
}
// void __thiscall OnUpdateRecentFileMenu(CWinApp * this, CCmdUI * param_1)
// address 180073110
void param_1_954(CWinApp * p0, CCmdUI * p1) {
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  CCmdUI *__ext_pCVar1;
  
                    /* 0x73110  5551   */
  __ext_pCVar1 = *(CCmdUI **)(p0 + 0x140);
  if (__ext_pCVar1 == (CCmdUI *)0x0) {
    __ext_UNRECOVERED_JUMPTABLE = (code_t *)**(uint64_t **)p1;
    __ext_pCVar1 = p1;
    p1 = (CCmdUI *)0x0;
  }
  else {
    __ext_UNRECOVERED_JUMPTABLE = *(code_t **)(*(int64_t *)__ext_pCVar1 + 0x10);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(__ext_pCVar1,p1);
  return;
}
// void __thiscall ShowOwnedPopups(CWnd * this, int param_1)
// address 180073150
void param_1_955(CWnd * p0, int p1) {
                    /* 0x73150  6627   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180073154. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::ShowOwnedPopups(*(void * *)(p0 + 0x40),p1);
  return;
}
// int __cdecl AfxMessageBox(uint param_1, uint param_2, uint param_3)
// address 180073170
int param_3_289(uint32_t p0, uint32_t p1, uint32_t p2) {
  int iVar1;
  uint32_t __ext_in_register_00000084;
  int __ext_in_R9D;
  uint16_t *local_res20;
  
                    /* 0x73170  1498   */
  local_res20 = (uint16_t *)__ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z
            ((void *)&local_res20,p0,(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),__ext_in_R9D);
  if (p2 != 0xffffffff) {
    p0 = p2;
  }
  iVar1 = __ext_AfxMessageBox(local_res20,p1,p0);
  __ext_CString_CString((CString *)&local_res20);
  return iVar1;
}
// int __cdecl AfxMessageBox(ushort * param_1, uint param_2, uint param_3)
// address 1800731f0
int param_3_290(uint16_t * p0, uint32_t p1, uint32_t p2) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x731f0  1499   */
  __ext_pAVar2 = AfxGetModuleState();
  if (*(int64_t *)(__ext_pAVar2 + 8) == 0) {
    iVar1 = __ext_CWinApp_DoMessageBox((CWinApp *)0x0,p0,p1,p2);
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// int __thiscall DoMessageBox(CWinApp * this, ushort * param_1, uint param_2, uint param_3)
// address 180073250
int param_3_291(CWinApp * p0, uint16_t * p1, uint32_t p2, uint32_t p3) {
  uint32_t __ext_DVar1;
  int iVar2;
  uint8_t *hWnd;
  CWinApp *__ext_pCVar3;
  CWinApp *__ext_pCVar4;
  int iVar5;
  uint16_t *__ext_lpCaption;
  uint8_t __ext_auStack_288 [32];
  void * local_268 [2];
  uint16_t local_258 [259];
  uint16_t local_52;
  uint64_t local_48;
  
                    /* 0x73250  2515   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_288;
  __ext_EnableModeless(p0,0);
  hWnd = __ext_CWnd_GetSafeOwner((uint8_t *)0x0,local_268);
  __ext_pCVar4 = (CWinApp *)0x0;
  if (hWnd != (uint8_t *)0x0) {
    __ext_pCVar3 = (CWinApp *)__ext_SendMessageW(local_268[0],0x376,0,0);
    if (__ext_pCVar3 != (CWinApp *)0x0) {
      __ext_pCVar4 = __ext_pCVar3;
      goto LAB_1800732d3;
    }
  }
  if (p0 != (CWinApp *)0x0) {
    __ext_pCVar4 = p0 + 0x130;
  }
LAB_1800732d3:
  iVar5 = 0;
  if ((__ext_pCVar4 != (CWinApp *)0x0) && (iVar5 = *(int *)__ext_pCVar4, p3 != 0)) {
    *(uint32_t *)__ext_pCVar4 = p3 + 0x30000;
  }
  if (((p2 & 0xf0) == 0) && (((p2 & 0xf) < 2 || ((p2 & 0xf) - 3 < 2)))) {
    p2 = p2 | 0x30;
  }
  if (p0 == (CWinApp *)0x0) {
    __ext_lpCaption = local_258;
    __ext_DVar1 = __ext_GetModuleFileNameW((void *)0x0,local_258,0x104);
    if (__ext_DVar1 == 0x104) {
      local_52 = 0;
    }
  }
  else {
    __ext_lpCaption = *(uint16_t **)(p0 + 0xe8);
  }
  iVar2 = __ext_MessageBoxW(hWnd,(uint16_t *)p1,__ext_lpCaption,p2);
  if (__ext_pCVar4 != (CWinApp *)0x0) {
    *(int *)__ext_pCVar4 = iVar5;
  }
  if (local_268[0] != (void *)0x0) {
    __ext_EnableWindow(local_268[0],1);
  }
  __ext_EnableModeless(p0,1);
  return iVar2;
}
// long __cdecl AfxDelRegTreeHelper(HKEY__ * param_1, CString * param_2)
// address 1800733c0
long param_2_1077(uint8_t * p0, CString * p1) {
  LSTATUS __ext_LVar1;
  uint8_t __ext_auStackY_298 [32];
  CString local_268 [8];
  void * local_260;
  uint8_t *local_258;
  CString *local_250;
  uint64_t local_248;
  uint16_t local_238 [264];
  uint64_t local_28;
  
                    /* 0x733c0  1424   */
  local_248 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_298;
  local_258 = p0;
  local_250 = p1;
  __ext_LVar1 = __ext_RegOpenKeyExW(p0,*(uint16_t * *)p1,0,0x2000000,&local_260);
  if (__ext_LVar1 == 0) {
    do {
      __ext_LVar1 = __ext_RegEnumKeyW(local_260,0,local_238,0x104);
      if (__ext_LVar1 != 0) break;
      __ext_CString_CString(local_268,(uint16_t *)local_238);
      __ext_LVar1 = __ext_AfxDelRegTreeHelper(local_260,local_268);
      __ext_CString_CString(local_268);
    } while (__ext_LVar1 == 0);
    if ((__ext_LVar1 == 0x103) || (__ext_LVar1 == 0x3f2)) {
      __ext_LVar1 = __ext_RegDeleteKeyExW(p0,*(uint16_t * *)p1,0,0);
    }
    __ext_RegCloseKey(local_260);
  }
  return __ext_LVar1;
}
// long __thiscall DelRegTree(CWinApp * this, HKEY__ * param_1, CString * param_2)
// address 180073540
long param_2_1080(CWinApp * p0, uint8_t * p1, CString * p2) {
  long lVar1;
  
                    /* 0x73540  2441   */
  lVar1 = __ext_AfxDelRegTreeHelper(p1,p2);
  return lVar1;
}
// CDocTemplate * __thiscall GetNextDocTemplate(CWinApp * this, __POSITION * * param_1)
// address 180073560
CDocTemplate * param_1_956(CWinApp * p0, uint8_t ** p1) {
  CDocTemplate *__ext_pCVar1;
  
                    /* 0x73560  3593   */
  __ext_pCVar1 = (CDocTemplate *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return __ext_pCVar1;
}
// int __thiscall GetOpenDocumentCount(CWinApp * this)
// address 180073580
int self_1052(CWinApp * p0) {
  int iVar1;
  
                    /* 0x73580  3623   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// void __thiscall RegisterShellFileTypes(CWinApp * this, int param_1)
// address 1800735a0
void param_1_957(CWinApp * p0, int p1) {
                    /* 0x735a0  5873   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall RegisterShellFileTypesCompat(CWinApp * this)
// address 1800735c0
void self_1053(CWinApp * p0) {
                    /* 0x735c0  5874   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xf8),1);
  return;
}
// void __thiscall UnregisterShellFileTypes(CWinApp * this)
// address 1800735e0
void self_1054(CWinApp * p0) {
                    /* 0x735e0  6753   */
  __ext_CDocManager_UnregisterShellFileTypes(*(CDocManager **)(p0 + 0xf8));
  return;
}
// void __thiscall SetRegistryKey(CWinApp * this, uint param_1)
// address 180073600
void param_1_958(CWinApp * p0, uint32_t p1) {
  uint8_t __ext_auStack_238 [32];
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0x73600  6509   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_238;
  __ext_AfxLoadString(p1,local_218,0x100);
  __ext_SetRegistryKey(p0,local_218);
  return;
}
// STUBBED: void __thiscall SetDialogBkColor(CWinApp * this, ulong param_1, ulong param_2)
// address 180073660
void param_2_1081(...) { }
// int __thiscall DoPromptFileName(CWinApp * this, CString * param_1, uint param_2, ulong param_3, int param_4, CDocTemplate * param_5)
// address 180073720
int param_5_45(CWinApp * p0, CString * p1, uint32_t p2, uint32_t p3, int p4, CDocTemplate * p5) {
  int iVar1;
  
                    /* 0x73720  2545   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// void __thiscall OnFileOpen(CWinApp * this)
// address 180073760
void self_1055(CWinApp * p0) {
                    /* 0x73760  4972   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// __int64 __thiscall DoPrintDialog(CWinApp * this, CPrintDialog * param_1)
// address 180073780
int64_t param_1_959(CWinApp * p0, CPrintDialog * p1) {
  uint32_t __ext_DVar1;
  int64_t lVar2;
  
                    /* 0x73780  2542   */
  __ext_UpdatePrinterSelection(p0,0);
  *(uint64_t *)(*(int64_t *)(p1 + 0xc0) + 0x10) = *(uint64_t *)(p0 + 0x120);
  *(uint64_t *)(*(int64_t *)(p1 + 0xc0) + 0x18) = *(uint64_t *)(p0 + 0x128);
  while( true ) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    if ((lVar2 == 1) || (lVar2 == 2)) {
      *(uint64_t *)(p0 + 0x120) = *(uint64_t *)(*(int64_t *)(p1 + 0xc0) + 0x10);
      *(uint64_t *)(p0 + 0x128) = *(uint64_t *)(*(int64_t *)(p1 + 0xc0) + 0x18);
      return lVar2;
    }
    __ext_DVar1 = __ext_CommDlgExtendedError();
    if ((__ext_DVar1 != 0x1009) && (1 < __ext_DVar1 - 0x100b)) break;
    lVar2 = *(int64_t *)(p1 + 0xc0);
    if (*(void **)(lVar2 + 0x18) != (void *)0x0) {
      __ext_AfxGlobalFree(*(void **)(lVar2 + 0x18));
      *(uint64_t *)(*(int64_t *)(p1 + 0xc0) + 0x18) = 0;
      *(uint64_t *)(p0 + 0x128) = 0;
      lVar2 = *(int64_t *)(p1 + 0xc0);
    }
    if (*(void **)(lVar2 + 0x10) != (void *)0x0) {
      __ext_AfxGlobalFree(*(void **)(lVar2 + 0x10));
      *(uint64_t *)(*(int64_t *)(p1 + 0xc0) + 0x10) = 0;
      *(uint64_t *)(p0 + 0x120) = 0;
    }
  }
  return lVar2;
}
// void __thiscall OnFilePrintSetup(CWinApp * this)
// address 1800738a0
void self_1056(CWinApp * p0) {
  CPrintDialog local_148 [320];
  
                    /* 0x738a0  4976   */
  __ext_CPrintDialog_CPrintDialog(local_148,1,0x14000c,(CWnd *)0x0);
  __ext_DoPrintDialog(p0,local_148);
  __ext_CDialog_CDialog((CDialog *)local_148);
  return;
}
// void __thiscall SelectPrinter(CWinApp * this, void * param_1, void * param_2, int param_3)
// address 180073910
void param_3_292(CWinApp * p0, void * p1, void * p2, int p3) {
  void *__ext_pvVar1;
  
                    /* 0x73910  6136   */
  __ext_pvVar1 = *(void **)(p0 + 0x128);
  if (__ext_pvVar1 != p1) {
    if ((__ext_pvVar1 != (void *)0x0) && (p3 != 0)) {
      __ext_AfxGlobalFree(__ext_pvVar1);
    }
    *(void **)(p0 + 0x128) = p1;
  }
  __ext_pvVar1 = *(void **)(p0 + 0x120);
  if (__ext_pvVar1 != p2) {
    if ((__ext_pvVar1 != (void *)0x0) && (p3 != 0)) {
      __ext_AfxGlobalFree(__ext_pvVar1);
    }
    *(void **)(p0 + 0x120) = p2;
  }
  return;
}
// void __cdecl AfxFormatString1(CString * param_1, uint param_2, ushort * param_3)
// address 180073990
void param_3_293(CString * p0, uint32_t p1, uint16_t * p2) {
  uint16_t *local_res18 [2];
  
                    /* 0x73990  1442   */
  local_res18[0] = p2;
  __ext_AfxFormatStrings(p0,p1,local_res18,1);
  return;
}
// void __cdecl AfxFormatString2(CString * param_1, uint param_2, ushort * param_3, ushort * param_4)
// address 1800739c0
void param_4_376(CString * p0, uint32_t p1, uint16_t * p2, uint16_t * p3) {
  uint16_t *local_18;
  uint16_t *local_10;
  
                    /* 0x739c0  1443   */
  local_18 = p2;
  local_10 = p3;
  __ext_AfxFormatStrings(p0,p1,&local_18,2);
  return;
}
// void __cdecl AfxFormatStrings(CString * param_1, uint param_2, ushort * * param_3, int param_4)
// address 1800739f0
void param_4_377(CString * p0, uint32_t p1, uint16_t ** p2, int p3) {
  int iVar1;
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0x739f0  1444   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  iVar1 = __ext_AfxLoadString(p1,local_228,0x100);
  if (iVar1 != 0) {
    __ext_AfxFormatStrings(p0,local_228,p2,p3);
  }
  return;
}
// void __thiscall OnContextHelp(CWinApp * this)
// address 180073a70
void self_1057(CWinApp * p0) {
  CWnd *__ext_this_00;
  
                    /* 0x73a70  4800   */
  *(uint32_t *)(p0 + 0x100) = 1;
  __ext_this_00 = AfxGetMainWnd();
  __ext_CFrameWnd_OnContextHelp((CFrameWnd *)__ext_this_00);
  *(uint32_t *)(p0 + 0x100) = *(uint32_t *)(__ext_this_00 + 0x9c);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180073abc. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_PostMessageW(*(void * *)(__ext_this_00 + 0x40),0x36a,0,0);
  return;
}
// void __thiscall OnHelp(CWinApp * this)
// address 180073ad0
void self_1058(CWinApp * p0) {
  int iVar1;
  CWnd *__ext_this_00;
  
                    /* 0x73ad0  5039   */
  iVar1 = *(int *)(p0 + 0x130);
  if (iVar1 == 0) {
    __ext_this_00 = AfxGetMainWnd();
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    if (iVar1 == 0) {
      __ext_CWnd_OnHelp(__ext_this_00);
      return;
    }
    __ext_CFrameWnd_OnHelp((CFrameWnd *)__ext_this_00);
  }
  else if (iVar1 != 0x3f107) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(*(int64_t *)p0 + 0x140))(p0,iVar1,1);
    return;
  }
  return;
}
// void __thiscall OnHelpFinder(CWinApp * this)
// address 180073b50
void self_1059(CWinApp * p0) {
                    /* 0x73b50  5041   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0xb);
  return;
}
// void __thiscall OnHelpIndex(CWinApp * this)
// address 180073b70
void self_1060(CWinApp * p0) {
                    /* 0x73b70  5046   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,3);
  return;
}
// void __thiscall OnHelpUsing(CWinApp * this)
// address 180073b90
void self_1061(CWinApp * p0) {
                    /* 0x73b90  5051   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,4);
  return;
}
// int __thiscall GetDisplayName(CRecentFileList * this, CString * param_1, int param_2, ushort * param_3, int param_4, int param_5)
// address 180073bb0
int param_5_46(CRecentFileList * p0, CString * p1, int p2, uint16_t * p3, int p4, int p5) {
  uint16_t wVar1;
  uint32_t uVar2;
  int iVar3;
  uint16_t *__ext__Dst;
  int iVar4;
  int64_t lVar5;
  int iVar6;
  uint64_t uVar7;
  uint8_t __ext_auStack_2a8 [32];
  int local_288;
  CString *local_278;
  uint16_t local_268 [264];
  uint64_t local_58;
  
                    /* 0x73bb0  3169   */
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2a8;
  local_288 = p4;
  if (p3 != (uint16_t *)0x0) {
    iVar6 = *(int *)(*(int64_t *)(*(int64_t *)(p0 + 0x10) + (int64_t)p2 * 8) + -8);
    uVar7 = (uint64_t)iVar6;
    if (iVar6 != 0) {
      local_278 = p1;
      __ext__Dst = (uint16_t *)__ext_CString_GetBuffer(p1,iVar6);
      __ext_wcscpy_s(__ext__Dst,uVar7 + 1,*(uint16_t **)(*(int64_t *)(p0 + 0x10) + (int64_t)p2 * 8));
      uVar2 = __ext_AfxGetFileName((uint16_t *)__ext__Dst,(uint16_t *)0x0,0);
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (__ext__Dst[lVar5] != L'\0');
      iVar4 = (int)lVar5 + (1 - uVar2);
      iVar3 = 0;
      lVar5 = (int64_t)iVar4;
      if (iVar4 == local_288) {
        wVar1 = __ext__Dst[lVar5];
        __ext__Dst[p4] = L'\0';
        iVar3 = __ext_AfxComparePath(p3,(uint16_t *)__ext__Dst);
        __ext__Dst[lVar5] = wVar1;
      }
      if (iVar3 == 0) {
        if (-1 < *(int *)(p0 + 0x2c)) {
          __ext_AfxGetFileTitle((uint16_t *)(__ext__Dst + lVar5),(uint16_t *)local_268,0x104);
          __ext_wcsncpy_s(__ext__Dst + lVar5,(uVar7 - lVar5) + 1,local_268,(int64_t)(0x104 - iVar4));
          if ((uint64_t)(int64_t)*(int *)(p0 + 0x2c) <= uVar7) {
            iVar6 = *(int *)(p0 + 0x2c);
          }
          __ext__AfxAbbreviateName((uint16_t *)__ext__Dst,iVar6,p5);
        }
      }
      else {
        __ext_AfxGetFileTitle((uint16_t *)(__ext__Dst + p4),(uint16_t *)local_268,0x104);
        __ext_wcsncpy_s(__ext__Dst,uVar7 + 1,local_268,0x104);
      }
      __ext_CString_ReleaseBuffer(local_278,-1);
      return 1;
    }
  }
  return 0;
}
// int __thiscall GetMenuStringW(CMenu * this, uint param_1, CString * param_2, uint param_3)
// address 180073d70
int param_3_294(CMenu * p0, uint32_t p1, CString * p2, uint32_t p3) {
  int iVar1;
  uint16_t * lpString;
  
                    /* 0x73d70  3479   */
  lpString = (uint16_t *)__ext_CString_GetBuffer(p2,0x100);
  iVar1 = ::GetMenuStringW(*(void * *)(p0 + 8),p1,lpString,0x100,p3);
  __ext_CString_ReleaseBuffer(p2,-1);
  return iVar1;
}
// int __thiscall GetSize(CRecentFileList * this)
// address 180073df0
int self_1062(CRecentFileList * p0) {
                    /* 0x73df0  4000  
                       0x73df0  4001  
                       0x73df0  4002  
                       0x73df0  4381  
                       0x73df0  6888   */
  return *(int *)(p0 + 8);
}
// int __thiscall InsertMenuW(CMenu * this, uint param_1, uint param_2, __uint64 param_3, ushort * param_4)
// address 180073e00
int param_4_378(CMenu * p0, uint32_t p1, uint32_t p2, uint64_t p3, uint16_t * p4) {
  uint8_t __ext_BVar1;
  
                    /* 0x73e00  4270   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180073e04. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::InsertMenuW(*(void * *)(p0 + 8),p1,p2,p3,(uint16_t *)p4);
  return __ext_BVar1;
}
// void __thiscall Remove(CRecentFileList * this, int param_1)
// address 180073e20
void param_1_960(CRecentFileList * p0, int p1) {
  uint64_t uVar1;
  
                    /* 0x73e20  5910   */
  uVar1 = (uint64_t)p1;
  __ext_CString_Empty((CString *)(*(int64_t *)(p0 + 0x10) + uVar1 * 8));
  if (p1 < *(int *)(p0 + 8) + -1) {
    do {
      p1 = (int)uVar1 + 1;
      __ext_CString_operator=((CString *)(*(int64_t *)(p0 + 0x10) + (int64_t)(int)uVar1 * 8),
                         (CString *)(*(int64_t *)(p0 + 0x10) + (int64_t)p1 * 8));
      uVar1 = (uint64_t)(uint32_t)p1;
    } while (p1 < *(int *)(p0 + 8) + -1);
  }
  __ext_CString_Empty((CString *)(*(int64_t *)(p0 + 0x10) + (int64_t)p1 * 8));
  return;
}
// STUBBED: void __thiscall UpdateMenu(CRecentFileList * this, CCmdUI * param_1)
// address 180073ea0
void param_1_961(...) { }
// void __cdecl _AfxAbbreviateName(ushort * param_1, int param_2, int param_3)
// address 1800741c0
void param_3_295(uint16_t * p0, int p1, int p2) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  rsize_t __ext__SizeInWords;
  int64_t lVar4;
  uint16_t *__ext_pwVar5;
  
  if (p0 != (uint16_t *)0x0) {
    __ext__SizeInWords = (rsize_t)p1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (p0[lVar4] != 0);
    uVar1 = __ext_AfxGetFileName(p0,(uint16_t *)0x0,0);
    iVar3 = (int)lVar4 - (uVar1 - 1);
    if (p1 < (int)lVar4) {
      if (p1 < (int)(uVar1 - 1)) {
        __ext_pwVar5 = (uint16_t *)__mk_addr_of(__ext_afxChNil);
        if (p2 != 0) {
          __ext_pwVar5 = (uint16_t *)(p0 + iVar3);
        }
        __ext_wcsncpy_s((uint16_t *)p0,__ext__SizeInWords,__ext_pwVar5,0xffffffffffffffff);
      }
      else {
        __ext_pwVar5 = (uint16_t *)(p0 + 2);
        if ((*p0 == 0x5c) && (p0[1] == 0x5c)) {
          for (; *__ext_pwVar5 != L'\\'; __ext_pwVar5 = __ext_pwVar5 + 1) {
          }
        }
        if (3 < iVar3) {
          do {
            __ext_pwVar5 = __ext_pwVar5 + 1;
          } while (*__ext_pwVar5 != L'\\');
        }
        iVar2 = (int)((int64_t)__ext_pwVar5 - (int64_t)p0 >> 1);
        if (p1 < (int)(uVar1 + 5 + iVar2)) {
          __ext_wcscpy_s((uint16_t *)p0,__ext__SizeInWords,(uint16_t *)(p0 + iVar3));
        }
        else {
          lVar4 = -1;
          do {
            lVar4 = lVar4 + 1;
          } while (__ext_pwVar5[lVar4] != L'\0');
          while (p1 < (int)lVar4 + 5 + iVar2) {
            do {
              __ext_pwVar5 = __ext_pwVar5 + 1;
            } while (*__ext_pwVar5 != L'\\');
            lVar4 = -1;
            do {
              lVar4 = lVar4 + 1;
            } while (__ext_pwVar5[lVar4] != L'\0');
          }
          p0[iVar2] = 0;
          __ext_wcscat_s((uint16_t *)p0,__ext__SizeInWords,L"\\...");
          __ext_wcscat_s((uint16_t *)p0,__ext__SizeInWords,__ext_pwVar5);
        }
      }
    }
  }
  return;
}
// undefined __thiscall CDBException(CDBException * this, short param_1)
// address 180074330
CDBException * param_1_962(CDBException * p0, short p1) {
                    /* 0x74330  334   */
  *(uint32_t *)(p0 + 8) = 1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  *(short *)(p0 + 0x10) = p1;
  return p0;
}
// undefined __thiscall CDatabase(CDatabase * this)
// address 180074370
CDatabase * self_1063(CDatabase * p0) {
                    /* 0x74370  329   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  *(uint8_t ***)(p0 + 0x28) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint32_t *)(p0 + 0x58) = 10;
  *(uint32_t *)(p0 + 0x7c) = 0xf;
  *(uint32_t *)(p0 + 0x88) = 0xf;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint64_t *)(p0 + 100) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  return p0;
}
// undefined __thiscall CRecordset(CRecordset * this, CDatabase * param_1)
// address 1800743e0
CRecordset * param_1_963(CRecordset * p0, CDatabase * p1) {
  CRecordset *__ext_pCVar1;
  short sVar2;
  int iVar3;
  uint64_t __ext_in_R9;
  
                    /* 0x743e0  573   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  *(uint8_t ***)(p0 + 0x60) = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint32_t *)(p0 + 0x70) = 0x11;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint32_t *)(p0 + 0x90) = 10;
  *(uint8_t ***)(p0 + 0x98) = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint32_t *)(p0 + 0xa8) = 0x11;
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint32_t *)(p0 + 200) = 10;
  *(uint8_t **)(p0 + 0x108) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x150) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x158) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x160) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x1a0) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x1a8) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x1b0) = __ext__afxPchNil;
  *(CDatabase **)(p0 + 0x10) = p1;
  *(uint32_t *)(p0 + 0xe8) = 1;
  *(uint32_t *)(p0 + 0xf0) = 0xffffffff;
  *(uint32_t *)(p0 + 0xf4) = 0;
  *(uint32_t *)(p0 + 0xec) = 1;
  *(uint64_t *)(p0 + 0x3c) = 0;
  *(uint64_t *)(p0 + 0x144) = 0;
  *(uint32_t *)(p0 + 0x168) = 0;
  *(uint32_t *)(p0 + 0x138) = 0;
  *(uint64_t *)(p0 + 0x34) = 0;
  *(uint32_t *)(p0 + 0x110) = 0;
  *(uint32_t *)(p0 + 400) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)(p0 + 0x120) = 0;
  *(uint64_t *)(p0 + 0x194) = 0x19;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x170) = 0;
  *(uint32_t *)(p0 + 0x100) = 0xfffffffe;
  *(uint32_t *)(p0 + 0xfc) = 0;
  *(uint32_t *)(p0 + 0x48) = 0;
  *(uint16_t *)(p0 + 0x44) = 0xffff;
  *(uint32_t *)(p0 + 0x30) = 1;
  *(uint64_t *)(p0 + 0x178) = 0;
  *(uint64_t *)(p0 + 0x180) = 0;
  *(uint64_t *)(p0 + 0x188) = 0;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0x130) = 0;
  __ext_pCVar1 = p0 + 8;
  *(uint64_t *)__ext_pCVar1 = 0;
  if ((p1 != (CDatabase *)0x0) && (*(int64_t *)(p1 + 8) != 0)) {
    sVar2 = __ext_SQLAllocStmt(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),__ext_pCVar1,
                         __ext_CMapPtrToPtr_vftable,__ext_in_R9,0xfffffffffffffffe);
    iVar3 = __ext_Check(p0,sVar2);
    if (iVar3 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowDBException(-2,*(CDatabase **)(p0 + 0x10),*(void **)__ext_pCVar1);
    }
    __ext_AfxLockGlobals(0xf);
    __ext_CPtrList_AddHead((CPtrList *)(*(int64_t *)(p0 + 0x10) + 0x28),p0);
    __ext_AfxUnlockGlobals(0xf);
  }
  return p0;
}
// undefined __thiscall _AFX_DB_STATE(_AFX_DB_STATE * this)
// address 180074750
uint8_t * self_1064(uint8_t * p0) {
                    /* 0x74750  269   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CDBException(CDBException * this)
// address 180074770
void self_1065(CDBException * p0) {
                    /* 0x74770  849   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x20));
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~CDatabase(CDatabase * this)
// address 1800747b0
void self_1066(CDatabase * p0) {
                    /* 0x747b0  844   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Free(p0);
  __ext_CPtrList_CPtrList((CPtrList *)(p0 + 0x28));
  __ext_CString_CString((CString *)(p0 + 0x20));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~CODBCFieldInfo(CODBCFieldInfo * this)
// address 180074800
void self_1067(CODBCFieldInfo * p0) {
  int iVar1;
  int **__ext_ppiVar2;
  
  __ext_ppiVar2 = (int **)(*(int64_t *)p0 + -0xc);
  if (__ext_ppiVar2 != __mk_addr_of(__ext__afxInitData)) {
    __ext_LOCK();
    iVar1 = *(int *)__ext_ppiVar2;
    *(int *)__ext_ppiVar2 = *(int *)__ext_ppiVar2 + -1;
    __ext_UNLOCK();
    if (iVar1 < 2) {
      __ext_free((void *)(*(int64_t *)p0 + -0xc));
    }
  }
  return;
}
// void __thiscall ~CRecordset(CRecordset * this)
// address 180074810
void self_1068(CRecordset * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  
                    /* 0x74810  1011   */
  uVar1 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_Close(p0);
  }
  if ((*(int *)(p0 + 0x138) != 0) && (*(int64_t *)(p0 + 0x10) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x10),1,__ext_in_R8,__ext_in_R9,uVar1);
  }
  *(uint64_t *)(p0 + 0x10) = 0;
  __ext_CString_CString((CString *)(p0 + 0x1b0));
  __ext_CString_CString((CString *)(p0 + 0x1a8));
  __ext_CString_CString((CString *)(p0 + 0x1a0));
  __ext_CString_CString((CString *)(p0 + 0x160));
  __ext_CString_CString((CString *)(p0 + 0x158));
  __ext_CString_CString((CString *)(p0 + 0x150));
  __ext_CString_CString((CString *)(p0 + 0x108));
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(p0 + 0x98));
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(p0 + 0x60));
  __ext_CString_CString((CString *)(p0 + 0x20));
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~_AFX_DB_STATE(_AFX_DB_STATE * this)
// address 180074a10
void self_1069(uint8_t * p0) {
                    /* 0x74a10  798   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// STUBBED: CString * __thiscall operator=(CString * this, uchar * param_1)
// address 180074a30
CString * param_1_964(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(CDBException * this, uint param_1)
// address 180074a50
void * param_1_965(CDBException * p0, uint32_t p1) {
  ~CDBException(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CRecordset * this, uint param_1)
// address 180074a90
void * param_1_966(CRecordset * p0, uint32_t p1) {
  ~CRecordset(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_DB_STATE * this, uint param_1)
// address 180074ad0
void * param_1_967(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_DB_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// void __thiscall AddNew(CRecordset * this)
// address 180074b20
void self_1070(CRecordset * p0) {
                    /* 0x74b20  1363   */
  if (*(int *)(p0 + 0x148) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f1,0);
  }
  if ((*(uint32_t *)(p0 + 0x40) & 0x200) == 0) {
    if ((*(int *)(p0 + 0x30) != 0) && (*(int *)(p0 + 0x28) != 0)) {
      if (*(int *)(p0 + 0xf4) != 0) {
        __ext_LoadFields(p0);
      }
      __ext_StoreFields(p0);
    }
    __ext_SetFieldNull(p0,(void *)0x0,1);
    __ext_SetFieldDirty(p0,(void *)0x0,0);
    *(uint32_t *)(p0 + 0xf4) = 2;
  }
  return;
}
// void * __cdecl AfxGetHENV(void)
// address 180074bb0
void * AfxGetHENV(void) {
  CNoTrackObject *__ext_pCVar1;
  
                    /* 0x74bb0  1457   */
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxDbState),CProcessLocal_CreateObject
                     );
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return *(void **)(__ext_pCVar1 + 8);
}
// void __cdecl AfxSetCurrentRecord(long * param_1, long param_2, short param_3)
// address 180074bf0
void param_3_296(long * p0, long p1, short p2) {
                    /* 0x74bf0  1543   */
  if ((*p0 != -2) && (p2 != 100)) {
    *p0 = *p0 + p1;
  }
  return;
}
// void __cdecl AfxSetRecordCount(long * param_1, long param_2, int param_3, short param_4)
// address 180074c10
void param_4_379(long * p0, long p1, int p2, short p3) {
  int iVar1;
  
                    /* 0x74c10  1546   */
  if (((p3 != 100) && (p2 == 0)) && (p1 != -2)) {
    iVar1 = *p0;
    if (*p0 <= p1 + 1) {
      iVar1 = p1 + 1;
    }
    *p0 = iVar1;
  }
  return;
}
// void __cdecl AfxSetRecordCount(long * param_1, long param_2, long param_3, int param_4, short param_5)
// address 180074c40
void param_5_47(long * p0, long p1, long p2, int p3, short p4) {
                    /* 0x74c40  1547   */
  __ext_AfxSetRecordCount(p0,p1,p3,p4);
  return;
}
// noreturn void __cdecl AfxThrowDBException(short param_1, CDatabase * param_2, void * param_3)
// address 180074c60
void param_3_297(short p0, CDatabase * p1, void * p2) {
  uint64_t *__ext_puVar1;
  uint16_t * __ext_lpBuffer;
  uint64_t *local_res20;
  
                    /* 0x74c60  1558   */
  __ext_lpBuffer = p2;
  local_res20 = __ext_operator_new(0x28);
  if (local_res20 == (uint64_t *)0x0) {
    __ext_puVar1 = (uint64_t *)0x0;
  }
  else {
    *(uint32_t *)(local_res20 + 1) = 1;
    *local_res20 = __ext_CDBException_vftable;
    local_res20[3] = __ext__afxPchNil;
    local_res20[4] = __ext__afxPchNil;
    *(short *)(local_res20 + 2) = p0;
    __ext_puVar1 = local_res20;
  }
  if (p0 == -1) {
    if (p1 != (CDatabase *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1,p1,p2);
    }
  }
  else if ((uint16_t)(p0 - 0x3e9U) < 0x1c) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(__ext_puVar1 + 3),(int)p0 + 0xee98,__ext_lpBuffer,1);
  }
  local_res20 = __ext_puVar1;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_res20,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCDBException__));
}
// STUBBED: void __thiscall AllocAndCacheFieldInfo(CRecordset * this)
// address 180074d30
void self_1071(...) { }
// void __thiscall AllocConnect(CDatabase * this, ulong param_1)
// address 180074f40
void param_1_968(CDatabase * p0, uint32_t p1) {
  CDatabase *__ext_pCVar1;
  CNoTrackObject *__ext_pCVar2;
  uint16_t uVar3;
  int iVar4;
  CNoTrackObject *__ext_pCVar5;
  
                    /* 0x74f40  1595   */
  __ext_pCVar1 = p0 + 8;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_pCVar5 = __ext_CProcessLocalObject_GetData
                       ((CProcessLocalObject *)__mk_addr_of(__ext__afxDbState),
                        CProcessLocal_CreateObject);
    if (__ext_pCVar5 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_AfxLockGlobals(0xf);
    __ext_pCVar2 = __ext_pCVar5 + 8;
    if (*(int64_t *)__ext_pCVar2 == 0) {
      uVar3 = __ext_SQLAllocEnv(__ext_pCVar2);
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,uVar3,*(uint64_t *)(*(int64_t *)p0 + 0x48));
      if (iVar4 == 0) {
        __ext_AfxUnlockGlobals(0xf);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowMemoryException();
      }
    }
    uVar3 = __ext_SQLAllocConnect(*(int64_t *)__ext_pCVar2,__ext_pCVar1);
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar3);
    if (iVar4 == 0) {
      __ext_AfxUnlockGlobals(0xf);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar3);
    }
    *(int *)(__ext_pCVar5 + 0x10) = *(int *)(__ext_pCVar5 + 0x10) + 1;
    __ext_AfxUnlockGlobals(0xf);
    __ext_SQLSetConnectOption(*(int64_t *)__ext_pCVar1,0x67,*(uint32_t *)(p0 + 0x7c));
    if (*(int *)(p0 + 100) == 0) {
      __ext_SQLSetConnectOption(*(int64_t *)__ext_pCVar1,0x65,1);
    }
    if ((p1 & 4) != 0) {
      __ext_SQLSetConnectOption(*(int64_t *)__ext_pCVar1,0x6e,1);
      *(uint32_t *)(p0 + 0x14) = 1;
    }
  }
  return;
}
// void __thiscall AllocDataCache(CRecordset * this)
// address 1800750b0
void self_1072(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x750b0  1598   */
  local_58 = 0xffffffff;
  local_68[0] = 0xe;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_50 = 0;
  local_20 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_60 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return;
}
// int __thiscall AllocHstmt(CRecordset * this)
// address 180075120
int self_1073(CRecordset * p0) {
  uint8_t *__ext_puVar1;
  uint16_t uVar2;
  int iVar3;
  int iVar4;
  CDatabase *__ext_this_00;
  uint64_t uVar5;
  CString *__ext_pCVar6;
  CString local_res10 [8];
  uint8_t local_res18 [8];
  uint8_t *local_res20;
  
                    /* 0x75120  1602   */
  if (*(int64_t *)(p0 + 8) == 0) {
    local_res20 = __ext__afxPchNil;
    if (*(int64_t *)(p0 + 0x10) == 0) {
      __ext_this_00 = __ext_operator_new(0x90);
      uVar5 = 0;
      if (__ext_this_00 != (CDatabase *)0x0) {
        uVar5 = __ext_CDatabase_CDatabase(__ext_this_00);
      }
      *(uint64_t *)(p0 + 0x10) = uVar5;
      *(uint32_t *)(p0 + 0x138) = 1;
    }
    __ext_pCVar6 = (CString *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res10);
    __ext_CString_operator=((CString *)&local_res20,__ext_pCVar6);
    __ext_CString_CString(local_res10);
    __ext_puVar1 = local_res20;
    if (*(int64_t *)(*(int64_t *)(p0 + 0x10) + 8) == 0) {
      iVar4 = *(int *)(p0 + 0x48);
      if ((*(int *)(p0 + 0xe8) == 1) && (((uint8_t)p0[0x40] & 4) == 0)) {
        iVar4 = 1;
      }
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x10),L"",0,0,local_res20,iVar4);
      if (iVar3 == 0) {
        __ext_CString_CString((CString *)&local_res20);
        return 0;
      }
      if ((*(int *)(p0 + 0xe8) == 1) && (iVar4 == 0)) {
        uVar2 = __ext_SQLGetInfo(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),0x2c,local_res18,4,
                           local_res10);
        iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2);
        if (iVar4 == 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,0);
        }
        if ((local_res18[0] & 0x10) == 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                            (*(uint64_t *)(p0 + 0x10),L"",0,0,__ext_puVar1,1);
          if (iVar4 == 0) {
            __ext_CString_CString((CString *)&local_res20);
            return 0;
          }
        }
      }
    }
    uVar2 = __ext_SQLAllocStmt(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),p0 + 8);
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,uVar2,*(uint64_t *)(*(int64_t *)p0 + 0xa0));
    if (iVar4 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffffe,0);
    }
    __ext_AfxLockGlobals(0xf);
    __ext_CPtrList_AddHead((CPtrList *)(*(int64_t *)(p0 + 0x10) + 0x28),p0);
    __ext_AfxUnlockGlobals(0xf);
    __ext_CString_CString((CString *)&local_res20);
  }
  return 1;
}
// void __thiscall AllocRowset(CRecordset * this)
// address 180075420
void self_1074(CRecordset * p0) {
  void *__ext_pvVar1;
  
                    /* 0x75420  1603   */
  if ((*(uint32_t *)(p0 + 0x40) & 0x200) == 0) {
    __ext_pvVar1 = __ext_operator_new(2);
    *(void **)(p0 + 0x120) = __ext_pvVar1;
    *(uint32_t *)(p0 + 0x194) = 1;
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x40))(p0,*(uint32_t *)(p0 + 0x194));
  return;
}
// void __thiscall AllocStatusArrays(CRecordset * this)
// address 180075480
void self_1075(CRecordset * p0) {
  uint64_t __ext__Var1;
  void *__ext_pvVar2;
  
                    /* 0x75480  1605   */
  if (*(int *)(p0 + 0x28) != 0) {
    if (*(int64_t *)(p0 + 0x58) == 0) {
      __ext__Var1 = SUB168(__ext_ZEXT816(0x18) * __ext_ZEXT416(*(uint32_t *)(p0 + 0x28)),0);
      if (SUB168(__ext_ZEXT816(0x18) * __ext_ZEXT416(*(uint32_t *)(p0 + 0x28)),8) != 0) {
        __ext__Var1 = 0xffffffffffffffff;
      }
      __ext_pvVar2 = __ext_operator_new(__ext__Var1);
      *(void **)(p0 + 0x58) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,(uint64_t)*(uint32_t *)(p0 + 0x28) * 0x18);
    }
    if (*(int64_t *)(p0 + 0x178) == 0) {
      __ext_pvVar2 = __ext_operator_new((uint64_t)*(uint32_t *)(p0 + 0x28));
      *(void **)(p0 + 0x178) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,(uint64_t)*(uint32_t *)(p0 + 0x28));
    }
  }
  if (*(int *)(p0 + 0x2c) != 0) {
    if (*(int64_t *)(p0 + 0x180) == 0) {
      __ext_pvVar2 = __ext_operator_new((uint64_t)*(uint32_t *)(p0 + 0x2c));
      *(void **)(p0 + 0x180) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,(uint64_t)*(uint32_t *)(p0 + 0x2c));
    }
    if (*(int64_t *)(p0 + 0x188) == 0) {
      __ext__Var1 = SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(*(uint32_t *)(p0 + 0x2c)),0);
      if (SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(*(uint32_t *)(p0 + 0x2c)),8) != 0) {
        __ext__Var1 = 0xffffffffffffffff;
      }
      __ext_pvVar2 = __ext_operator_new(__ext__Var1);
      *(void **)(p0 + 0x188) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,(uint64_t)*(uint32_t *)(p0 + 0x2c) << 3);
    }
  }
  return;
}
// void __thiscall AppendFilterAndSortSQL(CRecordset * this)
// address 1800755c0
void self_1076(CRecordset * p0) {
  CString *__ext_this_00;
  
                    /* 0x755c0  1627   */
  __ext_this_00 = (CString *)(p0 + 0x150);
  if (*(int *)(*(int64_t *)(p0 + 0x18) + -8) != 0) {
    __ext_CString_operator+=(__ext_this_00,(uint16_t *)L" WHERE ");
    __ext_CString_operator+=(__ext_this_00,(CString *)(p0 + 0x18));
  }
  if (*(int *)(*(int64_t *)(p0 + 0x20) + -8) != 0) {
    __ext_CString_operator+=(__ext_this_00,(uint16_t *)L" ORDER BY ");
    __ext_CString_operator+=(__ext_this_00,(CString *)(p0 + 0x20));
  }
  return;
}
// uint __thiscall AppendNames(CRecordset * this, CString * param_1, ushort * param_2)
// address 180075640
uint32_t param_2_1117(CRecordset * p0, CString * p1, uint16_t * p2) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  CString *local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint16_t *local_38;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x75640  1629   */
  local_58 = 0xffffffff;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_20 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_68[0] = 8;
  local_60 = p0;
  local_50 = p1;
  local_38 = p2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return (uint32_t)local_30;
}
// uint __thiscall AppendNamesValues(CRecordset * this, void * param_1, CString * param_2, ushort * param_3)
// address 1800756c0
uint32_t param_3_298(CRecordset * p0, void * p1, CString * p2, uint16_t * p3) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  CString *local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint16_t *local_38;
  uint64_t local_30;
  uint32_t local_28;
  void *local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x756c0  1630   */
  local_58 = 0xffffffff;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_68[0] = 9;
  local_60 = p0;
  local_50 = p2;
  local_38 = p3;
  local_20 = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return (uint32_t)local_30;
}
// uint __thiscall AppendValues(CRecordset * this, void * param_1, CString * param_2, ushort * param_3)
// address 180075730
uint32_t param_3_299(CRecordset * p0, void * p1, CString * p2, uint16_t * p3) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  CString *local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint16_t *local_38;
  uint64_t local_30;
  uint32_t local_28;
  void *local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x75730  1631   */
  local_58 = 0xffffffff;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_68[0] = 10;
  local_60 = p0;
  local_50 = p2;
  local_38 = p3;
  local_20 = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return (uint32_t)local_30;
}
// int __thiscall BeginTrans(CDatabase * this)
// address 1800757a0
int self_1077(CDatabase * p0) {
  uint16_t uVar1;
  int iVar2;
  
                    /* 0x757a0  1676   */
  if (*(int *)(p0 + 0x68) == 0) {
    return 0;
  }
  uVar1 = __ext_SQLSetConnectOption(*(uint64_t *)(p0 + 8),0x66,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(*(int64_t *)p0 + 0x48))(p0,uVar1);
  return iVar2;
}
// void __thiscall BindFieldsForUpdate(CRecordset * this)
// address 180075800
void self_1078(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x75800  1684   */
  if (*(int *)(p0 + 0xf4) - 1U < 2) {
    local_58 = 0xffffffff;
    local_68[0] = 3;
    local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    local_48 = 0;
    local_50 = 0;
    local_18 = 0x10000;
    local_14 = 0x10000;
    local_20 = *(uint64_t *)(p0 + 8);
    local_60 = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  }
  return;
}
// uint __thiscall BindFieldsToColumns(CRecordset * this)
// address 180075880
uint32_t self_1079(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x75880  1685   */
  local_58 = 0xffffffff;
  local_68[0] = 2;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_50 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_20 = *(uint64_t *)(p0 + 8);
  local_60 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return (uint32_t)local_30;
}
// STUBBED: uint __thiscall BindParams(CRecordset * this, void * param_1)
// address 180075900
uint32_t param_1_969(...) { return {}; }
// STUBBED: void __thiscall BuildErrorString(CDBException * this, CDatabase * param_1, void * param_2, int param_3)
// address 180075970
void param_3_300(...) { }
// void __thiscall BuildSQL(CRecordset * this, ushort * param_1)
// address 180075c90
void param_1_970(CRecordset * p0, uint16_t * p1) {
  CString *__ext_this_00;
  int iVar1;
  CString *__ext_pCVar2;
  uint16_t *__ext_puVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  CString local_res8 [8];
  
                    /* 0x75c90  1704   */
  __ext_this_00 = (CString *)(p0 + 0x150);
  if (p1 == (uint16_t *)0x0) {
    __ext_pCVar2 = (CString *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
    __ext_CString_operator=(__ext_this_00,__ext_pCVar2);
    __ext_CString_CString(local_res8);
  }
  else {
    __ext_CString_operator=(__ext_this_00,p1);
  }
  if (*(int *)(p0 + 0x2c) != 0) {
    __ext_BindParams(p0,*(void **)(p0 + 8));
  }
  __ext_BuildSelectSQL(p0);
  __ext_AppendFilterAndSortSQL(p0);
  if ((*(int *)(p0 + 0x144) != 0) || (*(int *)(p0 + 0x148) != 0)) {
    iVar1 = __ext_IsRecordsetUpdatable(p0);
    if (iVar1 == 0) {
      *(uint32_t *)(p0 + 0x148) = 0;
      *(uint32_t *)(p0 + 0x144) = 0;
    }
  }
  if (((*(int *)(p0 + 0x144) != 0) && (*(int *)(p0 + 0x3c) != 0)) &&
     (*(int *)(*(int64_t *)(p0 + 0x10) + 0x18) != 0)) {
    __ext_CString_operator+=(__ext_this_00,(uint16_t *)L" FOR UPDATE ");
  }
  __ext_puVar3 = __ext_CString_GetBuffer(__ext_this_00,0);
  __ext_CDatabase_ReplaceBrackets(*(CDatabase **)(p0 + 0x10),__ext_puVar3);
  __ext_CString_ReleaseBuffer(__ext_this_00,-1);
  return;
}
// void __thiscall BuildUpdateSQL(CRecordset * this)
// address 180075f00
void self_1080(CRecordset * p0) {
  CString *__ext_pCVar1;
  CString *__ext_this_00;
  uint64_t uVar2;
  uint16_t uVar3;
  short sVar4;
  int iVar5;
  uint16_t *__ext_puVar6;
  char *__ext_pcVar7;
  uint64_t uVar8;
  uint8_t *__ext_puVar9;
  uint8_t *__ext_puVar10;
  int64_t lVar11;
  uint16_t uVar12;
  uint64_t __ext_uStack_70;
  uint8_t __ext_auStack_68 [32];
  char local_48 [8];
  char local_40 [24];
  uint64_t local_28;
  
                    /* 0x75f00  1705   */
  local_28 = __ext___security_cookie ^ (uint64_t)local_48;
  iVar5 = *(int *)(p0 + 0xf4);
  if (iVar5 == 0) {
    __ext_uStack_70 = 0x180076054;
    __ext_CString_operator=((CString *)(p0 + 0x158),(uint16_t *)L"DELETE FROM ");
    __ext_uStack_70 = 0x180076063;
    __ext_CString_operator+=((CString *)(p0 + 0x158),(CString *)(p0 + 0x160));
  }
  else {
    if (iVar5 == 1) {
      __ext_pCVar1 = (CString *)(p0 + 0x158);
      __ext_uStack_70 = 0x180075fff;
      __ext_CString_operator=(__ext_pCVar1,(uint16_t *)L"UPDATE ");
      __ext_uStack_70 = 0x18007600e;
      __ext_CString_operator+=(__ext_pCVar1,(CString *)(p0 + 0x160));
      __ext_uStack_70 = 0x18007601d;
      __ext_CString_operator+=(__ext_pCVar1,(uint16_t *)L" SET ");
      __ext_uStack_70 = 0x180076036;
      __ext_AppendNamesValues(p0,*(void **)(p0 + 0x130),__ext_pCVar1,(uint16_t *)__mk_addr_of(__ext__afxComma));
      uVar12 = 0x20;
    }
    else {
      if (iVar5 != 2) goto LAB_180076063;
      __ext_pCVar1 = (CString *)(p0 + 0x158);
      __ext_uStack_70 = 0x180075f65;
      __ext_CString_operator=(__ext_pCVar1,(uint16_t *)L"INSERT INTO ");
      __ext_uStack_70 = 0x180075f74;
      __ext_CString_operator+=(__ext_pCVar1,(CString *)(p0 + 0x160));
      __ext_uStack_70 = 0x180075f83;
      __ext_CString_operator+=(__ext_pCVar1,(uint16_t *)L" (");
      __ext_uStack_70 = 0x180075f95;
      __ext_AppendNames(p0,__ext_pCVar1,(uint16_t *)__mk_addr_of(__ext__afxComma));
      __ext_uStack_70 = 0x180075fac;
      __ext_CString_SetAt(__ext_pCVar1,*(int *)(*(int64_t *)__ext_pCVar1 + -8) + -1,0x29);
      __ext_uStack_70 = 0x180075fbb;
      __ext_CString_operator+=(__ext_pCVar1,(uint16_t *)L" VALUES (");
      __ext_uStack_70 = 0x180075fd4;
      __ext_AppendValues(p0,*(void **)(p0 + 0x130),__ext_pCVar1,(uint16_t *)__mk_addr_of(__ext__afxComma));
      uVar12 = 0x29;
    }
    __ext_uStack_70 = 0x180075fe7;
    __ext_CString_SetAt((CString *)(p0 + 0x158),*(int *)(*(int64_t *)(p0 + 0x158) + -8) + -1,uVar12)
    ;
  }
LAB_180076063:
  __ext_puVar10 = __ext_auStack_68;
  __ext_pCVar1 = (CString *)(p0 + 0x158);
  if (*(uint32_t *)(p0 + 0xf4) < 2) {
    __ext_uStack_70 = 0x180076086;
    __ext_CString_operator+=(__ext_pCVar1,(uint16_t *)L" WHERE CURRENT OF ");
    __ext_this_00 = (CString *)(p0 + 0x108);
    if (*(int *)(*(int64_t *)__ext_this_00 + -8) == 0) {
      local_48[0] = '\x12';
      local_48[1] = '\0';
      __ext_uStack_70 = 0x1800760b6;
      uVar3 = __ext_SQLGetCursorName(*(uint64_t *)(p0 + 8),local_40,0x13);
      __ext_uStack_70 = 0x1800760d6;
      iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar3);
      if (iVar5 == 0) {
        __ext_uStack_70 = 0x1800760f4;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar3,0);
      }
      __ext_uStack_70 = 0x180076100;
      __ext_CString_operator=(__ext_this_00,local_40);
    }
    __ext_uStack_70 = 0x18007610b;
    __ext_CString_operator+=(__ext_pCVar1,__ext_this_00);
  }
  __ext_uStack_70 = 0x180076115;
  __ext_puVar6 = __ext_CString_GetBuffer(__ext_pCVar1,0);
  __ext_uStack_70 = 0x180076121;
  __ext_CDatabase_ReplaceBrackets(*(CDatabase **)(p0 + 0x10),__ext_puVar6);
  lVar11 = -1;
  __ext_uStack_70 = 0x18007612f;
  __ext_CString_ReleaseBuffer(__ext_pCVar1,-1);
  __ext_puVar9 = __ext_auStack_68;
  if ((*(uint32_t *)(p0 + 0x40) & 0x8000) == 0) {
LAB_1800761f4:
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076200;
    return;
  }
  __ext_puVar6 = *(uint16_t **)(p0 + 0x158);
  if (__ext_puVar6 != (uint16_t *)0x0) {
    do {
      lVar11 = lVar11 + 1;
    } while (__ext_puVar6[lVar11] != 0);
    iVar5 = (int)lVar11 * 2 + 2;
    uVar8 = (int64_t)iVar5 + 0xf;
    if (uVar8 <= (uint64_t)(int64_t)iVar5) {
      uVar8 = 0xffffffffffffff0;
    }
    __ext_uStack_70 = 0x180076180;
    lVar11 = -(uVar8 & 0xfffffffffffffff0);
    __ext_puVar10 = __ext_auStack_68 + lVar11;
    *(uint64_t *)(__ext_auStack_68 + lVar11 + -8) = 0x180076190;
    __ext_pcVar7 = __ext_AtlW2AHelper(local_48 + lVar11,__ext_puVar6,iVar5,0);
    if (__ext_pcVar7 != (char *)0x0) {
      do {
        uVar2 = *(uint64_t *)(p0 + 0x130);
        *(uint64_t *)(__ext_auStack_68 + lVar11 + -8) = 0x1800761af;
        sVar4 = __ext_SQLPrepare(uVar2,__ext_pcVar7,0xfffffffd);
      } while (sVar4 == 2);
      *(uint64_t *)(__ext_auStack_68 + lVar11 + -8) = 0x1800761d3;
      iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4);
      __ext_puVar9 = __ext_auStack_68 + lVar11;
      if (iVar5 == 0) {
        uVar2 = *(uint64_t *)(p0 + 0x130);
        *(uint64_t *)(__ext_auStack_68 + lVar11 + -8) = 0x1800761f4;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4,uVar2);
        __ext_puVar9 = __ext_auStack_68 + lVar11;
      }
      goto LAB_1800761f4;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  *(uint8_t **)(__ext_puVar10 + -8) = __mk_addr_of(__ext_UNK_18007621c);
  AfxThrowMemoryException();
}
// int __thiscall CanBookmark(CRecordset * this)
// address 180076230
int self_1081(CRecordset * p0) {
                    /* 0x76230  1741   */
  if (((*(uint32_t *)(p0 + 0x40) & 0x100) == 0) ||
     ((*(int *)(p0 + 0xe8) == 2 && ((*(uint32_t *)(p0 + 0x40) & 0x800) == 0)))) {
    return 0;
  }
  return *(uint32_t *)(*(int64_t *)(p0 + 0x10) + 0x78) & 0x40;
}
// void __thiscall Cancel(CDatabase * this)
// address 180076270
void self_1082(CDatabase * p0) {
                    /* 0x76270  1742   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180076277. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SQLCancel(*(uint64_t *)(p0 + 0x80));
  return;
}
// void __thiscall Cancel(CRecordset * this)
// address 180076290
void self_1083(CRecordset * p0) {
                    /* 0x76290  1743   */
  __ext_SQLCancel(*(uint64_t *)(p0 + 8));
  if (*(int64_t *)(p0 + 0x130) != 0) {
    __ext_SQLCancel();
  }
  return;
}
// void __thiscall CancelUpdate(CRecordset * this)
// address 1800762d0
void self_1084(CRecordset * p0) {
                    /* 0x762d0  1751   */
  if (((*(int *)(p0 + 0xf4) != 0) &&
      (*(uint32_t *)(p0 + 0xf4) = 0, *(int *)(p0 + 0x30) != 0)) &&
     (*(int *)(p0 + 0x28) != 0)) {
    __ext_LoadFields(p0);
  }
  return;
}
// int __thiscall Check(CDatabase * this, short param_1)
// address 180076300
int param_1_971(CDatabase * p0, short p1) {
  int iVar1;
  
                    /* 0x76300  1775   */
  iVar1 = __ext_CheckHstmt(p0,p1,(void *)0x0);
  return iVar1;
}
// int __thiscall Check(CRecordset * this, short param_1)
// address 180076310
int param_1_972(CRecordset * p0, short p1) {
  int iVar1;
  
                    /* 0x76310  1776   */
  if ((p1 < 0) || ((iVar1 = 1, 1 < p1 && (1 < (uint16_t)(p1 - 99U))))) {
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall CheckHstmt(CDatabase * this, short param_1, void * param_2)
// address 180076340
int param_2_1126(CDatabase * p0, short p1, void * p2) {
  int iVar1;
  
                    /* 0x76340  1784   */
  if ((p1 < 0) || ((iVar1 = 1, 1 < p1 && (p1 != 100)))) {
    iVar1 = 0;
  }
  return iVar1;
}
// void __thiscall CheckRowsetCurrencyStatus(CRecordset * this, ushort param_1, long param_2)
// address 180076360
void param_2_1127(CRecordset * p0, uint16_t p1, long p2) {
                    /* 0x76360  1790   */
  if ((*(int *)(p0 + 0x168) == 0) && (p1 != 1)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3ea,0);
  }
  if ((*(int *)(p0 + 0x140) != 0) && (*(int *)(p0 + 0x13c) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f8,0);
  }
  if ((*(int *)(p0 + 0xe8) != 3) &&
     (((*(int *)(p0 + 0x140) != 0 && ((p1 == 1 || ((p1 == 6 && (0 < p2)))))) ||
      ((*(int *)(p0 + 0x13c) != 0 && ((p1 == 4 || ((p1 == 6 && (p2 < 0)))))))))) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f8,0);
  }
  return;
}
// void __thiscall CheckRowsetError(CRecordset * this, short param_1)
// address 180076440
void param_1_973(CRecordset * p0, short p1) {
  int iVar1;
  uint64_t uVar2;
  uint8_t **local_30;
  uint32_t local_28;
  uint16_t local_20;
  uint8_t *local_18;
  uint8_t *local_10;
  
                    /* 0x76440  1791   */
  if (p1 != 1) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0);
      return;
    }
    return;
  }
  local_28 = 1;
  local_30 = __ext_CDBException_vftable;
  local_18 = __ext__afxPchNil;
  local_10 = __ext__afxPchNil;
  local_20 = 1;
  __ext_CDBException_BuildErrorString
            ((CDBException *)&local_30,*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8),0);
  iVar1 = __ext_CString_Find((CString *)&local_10,(uint16_t *)L"State:01004",0);
  if (iVar1 < 0) {
    iVar1 = __ext_CString_Find((CString *)&local_10,(uint16_t *)L"State:01S01",0);
    if (iVar1 < 0) goto LAB_180076506;
    uVar2 = 0x3fe;
  }
  else {
    if (((*(uint8_t *)(*(int64_t *)(p0 + 0x10) + 0x74) & 1) != 0) && (*(int *)(p0 + 0x38) != 0))
    goto LAB_180076506;
    uVar2 = 0x3fd;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,0);
LAB_180076506:
  __ext_CDBException_CDBException((CDBException *)&local_30);
  return;
}
// void __thiscall ClearDirtyFieldStatus(CRecordset * this, ulong param_1)
// address 180076570
void param_1_974(CRecordset * p0, uint32_t p1) {
                    /* 0x76570  1960   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) =
       *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) & 0xfe;
  return;
}
// void __thiscall ClearFieldStatus(CRecordset * this)
// address 1800765a0
void self_1085(CRecordset * p0) {
                    /* 0x765a0  1961   */
  __ext_memset(*(void **)(p0 + 0x178),0,(uint64_t)*(uint32_t *)(p0 + 0x28));
  return;
}
// void __thiscall ClearNullFieldStatus(CRecordset * this, ulong param_1)
// address 1800765c0
void param_1_975(CRecordset * p0, uint32_t p1) {
                    /* 0x765c0  1962   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) =
       *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) & 0xfd;
  return;
}
// void __thiscall ClearNullParamStatus(CRecordset * this, ulong param_1)
// address 1800765f0
void param_1_976(CRecordset * p0, uint32_t p1) {
                    /* 0x765f0  1963   */
  if (*(uint32_t *)(p0 + 0x2c) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  *(uint8_t *)(*(int64_t *)(p0 + 0x180) + (uint64_t)p1) =
       *(uint8_t *)(*(int64_t *)(p0 + 0x180) + (uint64_t)p1) & 0xfd;
  return;
}
// void __thiscall Close(CDatabase * this)
// address 180076620
void self_1086(CDatabase * p0) {
  int64_t lVar1;
  CNoTrackObject *__ext_pCVar2;
  
                    /* 0x76620  1976   */
  __ext_AfxLockGlobals(0xf);
  while (*(int64_t *)(p0 + 0x40) != 0) {
    lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0x30) + 0x10);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
    *(uint64_t *)(lVar1 + 0x10) = 0;
  }
  __ext_AfxUnlockGlobals(0xf);
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_SQLDisconnect();
    __ext_SQLFreeConnect(*(uint64_t *)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
    __ext_pCVar2 = __ext_CProcessLocalObject_GetData
                       ((CProcessLocalObject *)__mk_addr_of(__ext__afxDbState),
                        CProcessLocal_CreateObject);
    if (__ext_pCVar2 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_AfxLockGlobals(0xf);
    *(int *)(__ext_pCVar2 + 0x10) = *(int *)(__ext_pCVar2 + 0x10) + -1;
    __ext_AfxUnlockGlobals(0xf);
  }
  return;
}
// void __thiscall Close(CRecordset * this)
// address 180076710
void self_1087(CRecordset * p0) {
  int64_t lVar1;
  uint8_t *__ext_p_Var2;
  void *__ext_pvVar3;
  uint32_t uVar4;
  
                    /* 0x76710  1993   */
  __ext_CString_Empty((CString *)(p0 + 0x108));
  if (((*(int64_t *)(p0 + 0x58) != 0) && (*(int *)(p0 + 0x28) != 0)) &&
     (*(int *)(p0 + 0x30) != 0)) {
    __ext_FreeDataCache(p0);
  }
  __ext_FreeRowset(p0);
  *(uint32_t *)(p0 + 0xf4) = 0;
  __ext_free(*(void **)(p0 + 0x58));
  *(uint64_t *)(p0 + 0x58) = 0;
  __ext_pvVar3 = *(void **)(p0 + 0x50);
  if (__ext_pvVar3 != (void *)0x0) {
    __ext__eh_vector_destructor_iterator_
              (__ext_pvVar3,0x20,*(uint64_t *)((int64_t)__ext_pvVar3 + -8),__ext_CODBCFieldInfo_CODBCFieldInfo);
    __ext_free((uint64_t *)((int64_t)__ext_pvVar3 + -8));
  }
  *(uint64_t *)(p0 + 0x50) = 0;
  __ext_free(*(void **)(p0 + 0x178));
  *(uint64_t *)(p0 + 0x178) = 0;
  __ext_free(*(void **)(p0 + 0x180));
  *(uint64_t *)(p0 + 0x180) = 0;
  __ext_pvVar3 = *(void **)(p0 + 0xd0);
  if (__ext_pvVar3 != (void *)0x0) {
    uVar4 = 0;
    if (*(int *)(p0 + 0xe0) != 0) {
      do {
        __ext_free(*(void **)(*(int64_t *)(p0 + 0xd0) + (uint64_t)uVar4 * 8));
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint32_t *)(p0 + 0xe0));
      __ext_pvVar3 = *(void **)(p0 + 0xd0);
    }
    __ext_free(__ext_pvVar3);
    *(uint64_t *)(p0 + 0xd0) = 0;
    *(uint32_t *)(p0 + 0xe0) = 0;
  }
  __ext_pvVar3 = *(void **)(p0 + 0xd8);
  if (__ext_pvVar3 != (void *)0x0) {
    uVar4 = 0;
    if (*(int *)(p0 + 0xe4) != 0) {
      do {
        __ext_free(*(void **)(*(int64_t *)(p0 + 0xd8) + (uint64_t)uVar4 * 8));
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint32_t *)(p0 + 0xe4));
      __ext_pvVar3 = *(void **)(p0 + 0xd8);
    }
    __ext_free(__ext_pvVar3);
    *(uint64_t *)(p0 + 0xd8) = 0;
    *(uint32_t *)(p0 + 0xe4) = 0;
  }
  __ext_free(*(void **)(p0 + 0x188));
  *(uint64_t *)(p0 + 0x188) = 0;
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_SQLFreeStmt(*(int64_t *)(p0 + 8),1);
    *(uint64_t *)(p0 + 8) = 0;
  }
  if (*(int64_t *)(p0 + 0x130) != 0) {
    __ext_SQLFreeStmt(*(int64_t *)(p0 + 0x130),1);
    *(uint64_t *)(p0 + 0x130) = 0;
  }
  __ext_AfxLockGlobals(0xf);
  lVar1 = *(int64_t *)(p0 + 0x10);
  __ext_p_Var2 = __ext_CPtrList_Find((CPtrList *)(lVar1 + 0x28),p0,(uint8_t *)0x0);
  if (__ext_p_Var2 != (uint8_t *)0x0) {
    __ext_CPtrList_RemoveAt((CPtrList *)(lVar1 + 0x28),__ext_p_Var2);
  }
  __ext_AfxUnlockGlobals(0xf);
  *(uint32_t *)(p0 + 0xf0) = 0;
  *(uint32_t *)(p0 + 0x13c) = 1;
  *(uint64_t *)(p0 + 0x140) = 1;
  *(uint64_t *)(p0 + 0x168) = 0;
  *(uint32_t *)(p0 + 0x148) = 0;
  *(uint64_t *)(p0 + 0x34) = 0;
  *(uint32_t *)(p0 + 0x110) = 0;
  *(uint32_t *)(p0 + 0x170) = 0;
  *(uint16_t *)(p0 + 0x44) = 0xffff;
  return;
}
// int __thiscall CommitTrans(CDatabase * this)
// address 1800769a0
int self_1088(CDatabase * p0) {
  uint16_t uVar1;
  int iVar2;
  CNoTrackObject *__ext_pCVar3;
  
                    /* 0x769a0  2016   */
  if (*(int *)(p0 + 0x68) == 0) {
    iVar2 = 0;
  }
  else {
    __ext_pCVar3 = __ext_CProcessLocalObject_GetData
                       ((CProcessLocalObject *)__mk_addr_of(__ext__afxDbState),
                        CProcessLocal_CreateObject);
    if (__ext_pCVar3 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    uVar1 = __ext_SQLTransact(*(uint64_t *)(__ext_pCVar3 + 8),*(uint64_t *)(p0 + 8),0);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
    __ext_SQLSetConnectOption(*(uint64_t *)(p0 + 8),0x66,1);
  }
  return iVar2;
}
// int __thiscall Connect(CDatabase * this, ulong param_1)
// address 180076a40
int param_1_977(CDatabase * p0, uint32_t p1) {
  CString *__ext_this_00;
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  short sVar3;
  int iVar4;
  uint8_t *__ext_pHVar5;
  char *__ext_pcVar6;
  int64_t lVar7;
  uint64_t uVar8;
  uint8_t *__ext_puVar9;
  uint16_t uVar10;
  uint64_t __ext_uStack_2a0;
  uint8_t __ext_auStack_298 [64];
  void * local_258;
  uint8_t local_250 [8];
  uint64_t local_248;
  char local_238 [512];
  uint64_t local_38;
  
                    /* 0x76a40  2030   */
  local_248 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)&local_258;
  __ext_uStack_2a0 = 0x180076a94;
  __ext_pHVar5 = __ext_CWnd_GetSafeOwner((uint8_t *)0x0,(uint8_t **)&local_258);
  if (__ext_pHVar5 == (uint8_t *)0x0) {
    __ext_uStack_2a0 = 0x180076aa6;
    __ext_pHVar5 = __ext_GetDesktopWindow();
  }
  __ext_puVar9 = __ext_auStack_298;
  uVar10 = 1;
  if ((p1 & 8) == 0) {
    if ((p1 & 0x10) != 0) {
      uVar10 = 2;
    }
  }
  else {
    uVar10 = 0;
  }
  __ext_this_00 = (CString *)(p0 + 0x20);
  __ext_puVar1 = *(uint16_t **)__ext_this_00;
  if (__ext_puVar1 == (uint16_t *)0x0) {
    __ext_pcVar6 = (char *)0x0;
  }
  else {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (__ext_puVar1[lVar7] != 0);
    iVar4 = (int)lVar7 * 2 + 2;
    uVar8 = (int64_t)iVar4 + 0xf;
    if (uVar8 <= (uint64_t)(int64_t)iVar4) {
      uVar8 = 0xffffffffffffff0;
    }
    __ext_uStack_2a0 = 0x180076b18;
    lVar7 = -(uVar8 & 0xfffffffffffffff0);
    *(uint64_t *)(__ext_auStack_298 + lVar7 + -8) = 0x180076b28;
    __ext_pcVar6 = __ext_AtlW2AHelper(__ext_auStack_298 + lVar7 + 0x40,__ext_puVar1,iVar4,0);
    __ext_puVar9 = __ext_auStack_298 + lVar7;
  }
  *(uint16_t *)(__ext_puVar9 + 0x38) = uVar10;
  *(uint8_t **)(__ext_puVar9 + 0x30) = local_250;
  *(uint16_t *)(__ext_puVar9 + 0x28) = 0x200;
  *(char **)(__ext_puVar9 + 0x20) = local_238;
  uVar2 = *(uint64_t *)(p0 + 8);
  *(uint64_t *)(__ext_puVar9 + -8) = 0x180076b61;
  sVar3 = __ext_SQLDriverConnect(uVar2,__ext_pHVar5,__ext_pcVar6,0xfffffffd);
  if (local_258 != (void *)0x0) {
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076b7c;
    __ext_EnableWindow(local_258,1);
  }
  if (sVar3 == 100) {
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076b8f;
    __ext_Free(p0);
    iVar4 = 0;
  }
  else {
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076ba3;
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar3);
    if (iVar4 == 0) {
      *(uint64_t *)(__ext_puVar9 + -8) = 0x180076bba;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar3);
    }
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076bc9;
    __ext_CString_operator=(__ext_this_00,(uint16_t *)L"ODBC;");
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076bd6;
    __ext_CString_CString((CString *)&local_258,local_238);
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076be3;
    __ext_CString_operator+=(__ext_this_00,(CString *)&local_258);
    *(uint64_t *)(__ext_puVar9 + -8) = 0x180076bed;
    __ext_CString_CString((CString *)&local_258);
    iVar4 = 1;
  }
  *(uint64_t *)(__ext_puVar9 + -8) = 0x180076bff;
  return iVar4;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180076c40
CNoTrackObject * CProcessLocal_CreateObject_11(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x18);
  if (__ext_pCVar1 != (CNoTrackObject *)0x0) {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_DB_STATE_vftable;
  }
  return __ext_pCVar1;
}
// void __thiscall Delete(CRecordset * this)
// address 180076c70
void self_1089(CRecordset * p0) {
                    /* 0x76c70  2410   */
  if ((*(uint32_t *)(p0 + 0x40) & 0x200) == 0) {
    if (*(int *)(p0 + 0xf4) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3ed,0);
    }
    __ext_UpdateInsertDelete(p0);
  }
  return;
}
// void __thiscall Edit(CRecordset * this)
// address 180076cc0
void self_1090(CRecordset * p0) {
  short sVar1;
  int iVar2;
  
                    /* 0x76cc0  2620   */
  if (*(int *)(p0 + 0x144) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f1,0);
  }
  if ((*(uint32_t *)(p0 + 0x40) & 0x200) == 0) {
    if (((*(int *)(p0 + 0x140) != 0) || (*(int *)(p0 + 0x13c) != 0)) ||
       (*(int *)(p0 + 0x16c) != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3ef,0);
    }
    if (((*(int *)(p0 + 0xe8) == 0) || (*(int *)(p0 + 0xe8) == 3)) &&
       (*(int *)(p0 + 0x110) == 1)) {
      do {
        sVar1 = __ext_SQLSetPos(*(uint64_t *)(p0 + 8),1,0,2);
      } while (sVar1 == 2);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1);
      if (iVar2 == 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1,0);
      }
    }
    if ((*(int *)(p0 + 0x30) != 0) && (*(int *)(p0 + 0x28) != 0)) {
      if (*(int *)(p0 + 0xf4) != 0) {
        __ext_LoadFields(p0);
      }
      __ext_StoreFields(p0);
    }
    *(uint32_t *)(p0 + 0xf4) = 1;
  }
  return;
}
// void __thiscall Empty(CDBException * this)
// address 180076e00
void self_1091(CDBException * p0) {
                    /* 0x76e00  2627   */
  __ext_CString_Empty((CString *)(p0 + 0x18));
  __ext_CString_Empty((CString *)(p0 + 0x20));
  return;
}
// void __thiscall EnableBookmarks(CRecordset * this)
// address 180076e30
void self_1092(CRecordset * p0) {
  uint16_t uVar1;
  int iVar2;
  
                    /* 0x76e30  2640   */
  if (((*(uint32_t *)(p0 + 0x40) & 0x100) != 0) &&
     ((*(uint8_t *)(*(int64_t *)(p0 + 0x10) + 0x78) & 0x40) != 0)) {
    uVar1 = __ext_SQLSetStmtOption(*(uint64_t *)(p0 + 8),0xc,1);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
    if (iVar2 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1,0);
    }
  }
  return;
}
// void __thiscall ExecuteSQL(CDatabase * this, ushort * param_1)
// address 180076ec0
void param_1_978(CDatabase * p0, uint16_t * p1) {
  short sVar1;
  int iVar2;
  int64_t lVar3;
  uint64_t uVar4;
  char *__ext_pcVar5;
  void *__ext_pvVar6;
  uint8_t *__ext_puVar7;
  uint64_t __ext_uStack_60;
  uint8_t __ext_auStack_58 [32];
  void *local_38;
  short local_30 [4];
  uint64_t local_28;
  uint64_t local_18;
  
                    /* 0x76ec0  2747   */
  local_28 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)&local_38;
  __ext_uStack_60 = 0x180076f06;
  sVar1 = __ext_SQLAllocStmt(*(uint64_t *)(p0 + 8),&local_38);
  __ext_uStack_60 = 0x180076f1d;
  iVar2 = __ext_CheckHstmt(p0,sVar1,local_38);
  if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_uStack_60 = 0x180076f33;
    __ext_AfxThrowDBException(sVar1,p0,local_38);
  }
  __ext_uStack_60 = 0x180076f48;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38);
  __ext_uStack_60 = 0x180076f5c;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38);
  __ext_puVar7 = __ext_auStack_58;
  if (p1 == (uint16_t *)0x0) {
    __ext_pcVar5 = (char *)0x0;
  }
  else {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (p1[lVar3] != 0);
    iVar2 = (int)lVar3 * 2 + 2;
    uVar4 = (int64_t)iVar2 + 0xf;
    if (uVar4 <= (uint64_t)(int64_t)iVar2) {
      uVar4 = 0xffffffffffffff0;
    }
    __ext_uStack_60 = 0x180076f9e;
    lVar3 = -(uVar4 & 0xfffffffffffffff0);
    *(uint64_t *)(__ext_auStack_58 + lVar3 + -8) = 0x180076fb1;
    __ext_pcVar5 = __ext_AtlW2AHelper(__ext_auStack_58 + lVar3 + 0x20,p1,iVar2,0);
    __ext_puVar7 = __ext_auStack_58 + lVar3;
  }
  do {
    __ext_pvVar6 = local_38;
    *(uint64_t *)(__ext_puVar7 + -8) = 0x180076fc8;
    sVar1 = __ext_SQLExecDirect(__ext_pvVar6,__ext_pcVar5,0xfffffffd);
    __ext_pvVar6 = local_38;
  } while (sVar1 == 2);
  *(uint64_t *)(__ext_puVar7 + -8) = 0x180076fe8;
  iVar2 = __ext_CheckHstmt(p0,sVar1,__ext_pvVar6);
  if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    *(uint64_t *)(__ext_puVar7 + -8) = 0x180076ffa;
    __ext_AfxThrowDBException(sVar1,p0,__ext_pvVar6);
  }
  do {
    while( true ) {
      *(uint64_t *)(__ext_puVar7 + -8) = 0x180077008;
      sVar1 = __ext_SQLNumResultCols(__ext_pvVar6,local_30);
      if (sVar1 != 2) break;
      __ext_pvVar6 = local_38;
    }
    if (local_30[0] != 0) {
      do {
        do {
          __ext_pvVar6 = local_38;
          *(uint64_t *)(__ext_puVar7 + -8) = 0x18007702b;
          sVar1 = __ext_SQLFetch(__ext_pvVar6);
          __ext_pvVar6 = local_38;
        } while (sVar1 == 2);
        *(uint64_t *)(__ext_puVar7 + -8) = 0x180077048;
        iVar2 = __ext_CheckHstmt(p0,sVar1,__ext_pvVar6);
      } while ((iVar2 != 0) && (sVar1 != 100));
    }
    do {
      __ext_pvVar6 = local_38;
      *(uint64_t *)(__ext_puVar7 + -8) = 0x18007705d;
      sVar1 = __ext_SQLMoreResults(__ext_pvVar6);
      __ext_pvVar6 = local_38;
    } while (sVar1 == 2);
    *(uint64_t *)(__ext_puVar7 + -8) = 0x18007707d;
    iVar2 = __ext_CheckHstmt(p0,sVar1,__ext_pvVar6);
  } while ((iVar2 != 0) && (sVar1 != 100));
  *(uint64_t *)(__ext_puVar7 + -8) = 0x18007709a;
  __ext_SQLFreeStmt(__ext_pvVar6,1);
  *(uint64_t *)(__ext_puVar7 + -8) = 0x1800770ab;
  return;
}
// void __thiscall ExecuteSetPosUpdate(CRecordset * this)
// address 180077110
void self_1093(CRecordset * p0) {
  short sVar1;
  int iVar2;
  short sVar3;
  uint32_t uVar4;
  
                    /* 0x77110  2746   */
  if (*(int *)(p0 + 0xf4) == 0) {
    uVar4 = 3;
    sVar3 = 1;
  }
  else if (*(int *)(p0 + 0xf4) == 1) {
    uVar4 = 2;
    sVar3 = 2;
  }
  else {
    sVar3 = 4;
    uVar4 = 4;
  }
  __ext_BindFieldsForUpdate(p0);
  do {
    sVar1 = __ext_SQLSetPos(*(uint64_t *)(p0 + 8),1,uVar4,0);
  } while (sVar1 == 2);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1);
  if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowDBException(sVar1,*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8));
  }
  if (sVar1 == 99) {
    __ext_SendLongBinaryData(p0,*(void **)(p0 + 8));
  }
  if ((sVar1 == 1) && (**(short **)(p0 + 0x120) != sVar3)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x400,0);
  }
  __ext_UnbindFieldsForUpdate(p0);
  return;
}
// void __thiscall ExecuteUpdateSQL(CRecordset * this)
// address 180077220
void self_1094(CRecordset * p0) {
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  void *__ext_pvVar3;
  short sVar4;
  uint16_t uVar5;
  int iVar6;
  int64_t lVar7;
  char *__ext_pcVar8;
  uint64_t uVar9;
  uint8_t *__ext_puVar10;
  uint8_t *__ext_puVar11;
  uint64_t __ext_uStack_40;
  uint8_t __ext_auStack_38 [32];
  int64_t local_18;
  uint64_t local_10;
  
                    /* 0x77220  2748   */
  __ext_puVar10 = __ext_auStack_38;
  __ext_puVar11 = __ext_auStack_38;
  local_10 = __ext___security_cookie ^ (uint64_t)&local_18;
  if ((*(uint32_t *)(p0 + 0x40) & 0x4000) == 0) {
    __ext_puVar1 = *(uint16_t **)(p0 + 0x158);
    if (__ext_puVar1 == (uint16_t *)0x0) {
      __ext_pcVar8 = (char *)0x0;
    }
    else {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (__ext_puVar1[lVar7] != 0);
      iVar6 = (int)lVar7 * 2 + 2;
      uVar9 = (int64_t)iVar6 + 0xf;
      if (uVar9 <= (uint64_t)(int64_t)iVar6) {
        uVar9 = 0xffffffffffffff0;
      }
      __ext_uStack_40 = 0x1800772a3;
      lVar7 = -(uVar9 & 0xfffffffffffffff0);
      *(uint64_t *)(__ext_auStack_38 + lVar7 + -8) = 0x1800772b3;
      __ext_pcVar8 = __ext_AtlW2AHelper(__ext_auStack_38 + lVar7 + 0x20,__ext_puVar1,iVar6,0);
      __ext_puVar10 = __ext_auStack_38 + lVar7;
    }
    do {
      uVar2 = *(uint64_t *)(p0 + 0x130);
      *(uint64_t *)(__ext_puVar10 + -8) = 0x1800772cd;
      sVar4 = __ext_SQLExecDirect(uVar2,__ext_pcVar8,0xfffffffd);
    } while (sVar4 == 2);
    *(uint64_t *)(__ext_puVar10 + -8) = 0x1800772f1;
    iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4);
    __ext_puVar11 = __ext_puVar10;
  }
  else {
    do {
      __ext_uStack_40 = 0x180077301;
      sVar4 = __ext_SQLExecute(*(uint64_t *)(p0 + 0x130));
    } while (sVar4 == 2);
    __ext_uStack_40 = 0x180077325;
    iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4);
  }
  if (iVar6 == 0) {
    uVar2 = *(uint64_t *)(p0 + 0x130);
    *(uint64_t *)(__ext_puVar11 + -8) = 0x180077348;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4,uVar2);
  }
  if (sVar4 == 99) {
    __ext_pvVar3 = *(void **)(p0 + 0x130);
    *(uint64_t *)(__ext_puVar11 + -8) = 0x18007735d;
    __ext_SendLongBinaryData(p0,__ext_pvVar3);
  }
  uVar2 = *(uint64_t *)(p0 + 0x130);
  local_18 = 0;
  *(uint64_t *)(__ext_puVar11 + -8) = 0x180077373;
  uVar5 = __ext_SQLRowCount(uVar2,&local_18);
  uVar2 = *(uint64_t *)(*(int64_t *)p0 + 0xa0);
  *(uint64_t *)(__ext_puVar11 + -8) = 0x180077391;
  iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar5,uVar2);
  if ((iVar6 == 0) || (local_18 == -1)) {
    local_18 = 1;
  }
  else if (local_18 != 1) {
    uVar5 = 0x3f0;
    if (local_18 != 0) {
      uVar5 = 0x3ee;
    }
    *(uint64_t *)(__ext_puVar11 + -8) = 0x1800773cd;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar5,0);
  }
  *(uint64_t *)(__ext_puVar11 + -8) = 0x1800773e3;
  __ext_CString_Empty((CString *)(p0 + 0x158));
  *(uint64_t *)(__ext_puVar11 + -8) = 0x1800773ef;
  return;
}
// short __thiscall FetchData(CRecordset * this, ushort param_1, long param_2, __uint64 * param_3)
// address 180077410
short param_3_301(CRecordset * p0, uint16_t p1, long p2, uint64_t * p3) {
  short sVar1;
  uint32_t uVar2;
  uint64_t local_res8;
  
                    /* 0x77410  2766   */
  if ((*(int *)(p0 + 0xe8) == 2) && ((*(uint32_t *)(p0 + 0x40) & 0x800) == 0)) {
    do {
      sVar1 = __ext_SQLFetch(*(uint64_t *)(p0 + 8));
    } while (sVar1 == 2);
    uVar2 = 0;
    *p3 = 1;
  }
  else {
    local_res8 = 0;
    do {
      sVar1 = __ext_SQLExtendedFetch(*(uint64_t *)(p0 + 8),p1,(int64_t)p2,&local_res8,
                               *(uint64_t *)(p0 + 0x120));
    } while (sVar1 == 2);
    *p3 = local_res8 & 0xffffffff;
    uVar2 = (uint32_t)(**(short **)(p0 + 0x120) == 1);
  }
  *(uint32_t *)(p0 + 0x16c) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1);
  return sVar1;
}
// ushort * __cdecl FindSQLToken(ushort * param_1, ushort * param_2)
// address 180077500
uint16_t * param_2_1131(uint16_t * p0, uint16_t * p1) {
  uint8_t bVar1;
  uint8_t bVar2;
  uint16_t *__ext_pwVar3;
  uint16_t *__ext_pwVar4;
  uint16_t *__ext_pwVar5;
  uint16_t *__ext_puVar6;
  int64_t lVar7;
  int iVar8;
  int iVar9;
  uint16_t *local_res18 [2];
  
                    /* 0x77500  2803   */
  __ext_puVar6 = (uint16_t *)0x0;
  lVar7 = 0;
  __ext_CString_CString((CString *)local_res18,p0);
  __ext_CString_CopyBeforeWrite((CString *)local_res18);
  __ext__wcsupr(local_res18[0]);
  __ext_pwVar3 = (uint16_t *)__ext_CString_GetBuffer((CString *)local_res18,0);
  __ext_pwVar4 = __ext_pwVar3;
  do {
    __ext_pwVar4 = __ext_wcsstr(__ext_pwVar4 + (int)lVar7,(uint16_t *)p1);
    if (__ext_pwVar4 == (uint16_t *)0x0) goto LAB_180077622;
    bVar1 = false;
    bVar2 = false;
    iVar8 = 0;
    iVar9 = 0;
    for (__ext_pwVar5 = __ext_pwVar3; __ext_pwVar5 < __ext_pwVar4; __ext_pwVar5 = __ext_pwVar5 + 1) {
      if (*__ext_pwVar5 == L'\'') {
        if (__ext_pwVar5[1] == L'\'') goto LAB_1800775d3;
        bVar2 = !bVar2;
      }
      else if (!bVar2) {
        if (*__ext_pwVar5 == L'[') {
          if (__ext_pwVar5[1] == L'[') {
LAB_1800775d3:
            __ext_pwVar5 = __ext_pwVar5 + 1;
          }
          else {
            iVar9 = iVar9 + 1;
LAB_1800775dc:
            bVar1 = 0 < iVar9 - iVar8;
          }
        }
        else if (*__ext_pwVar5 == L']') {
          if (__ext_pwVar5[1] != L']') {
            iVar8 = iVar8 + 1;
            goto LAB_1800775dc;
          }
          goto LAB_1800775d3;
        }
      }
    }
    if ((int)lVar7 == 0) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (p1[lVar7] != 0);
    }
  } while ((bVar2) || (bVar1));
  __ext_puVar6 = p0 + ((int64_t)__ext_pwVar4 - (int64_t)__ext_pwVar3 >> 1);
LAB_180077622:
  __ext_CString_ReleaseBuffer((CString *)local_res18,-1);
  __ext_CString_CString((CString *)local_res18);
  return __ext_puVar6;
}
// void __thiscall Fixups(CRecordset * this)
// address 180077670
void self_1095(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x77670  2825   */
  local_58 = 0xffffffff;
  local_68[0] = 5;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_50 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_20 = *(uint64_t *)(p0 + 8);
  local_60 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return;
}
// int __thiscall FlushResultSet(CRecordset * this)
// address 1800776e0
int self_1096(CRecordset * p0) {
  short sVar1;
  int iVar2;
  
  do {
    sVar1 = __ext_SQLMoreResults(*(uint64_t *)(p0 + 8));
  } while (sVar1 == 2);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1);
  if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowDBException(sVar1,*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8));
  }
  *(uint32_t *)(p0 + 0x100) = 0xffffffff;
  *(uint64_t *)(p0 + 0x13c) = 0;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint32_t *)(p0 + 0x16c) = 0;
  return (uint32_t)(sVar1 != 100);
}
// void __thiscall Free(CDatabase * this)
// address 180077770
void self_1097(CDatabase * p0) {
  CNoTrackObject *__ext_pCVar1;
  
                    /* 0x77770  2862   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxDbState),CProcessLocal_CreateObject
                     );
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_AfxLockGlobals(0xf);
  if ((*(int64_t *)(__ext_pCVar1 + 8) != 0) && (*(int *)(__ext_pCVar1 + 0x10) == 0)) {
    __ext_SQLFreeEnv();
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
  }
  __ext_AfxUnlockGlobals(0xf);
  return;
}
// void __thiscall FreeDataCache(CRecordset * this)
// address 180077820
void self_1098(CRecordset * p0) {
  int iVar1;
  int64_t lVar2;
  int64_t lVar3;
  CString *__ext_this_00;
  uint32_t uVar4;
  uint64_t uVar5;
  uint8_t bVar6;
  
                    /* 0x77820  2875   */
  uVar5 = 0;
  if (*(int *)(p0 + 0x28) != 0) {
    do {
      lVar2 = *(int64_t *)(p0 + 0x58);
      iVar1 = *(int *)(lVar2 + 0x10 + uVar5 * 0x18);
      if (iVar1 < 10) {
        if (iVar1 == 9) {
          lVar3 = *(int64_t *)(lVar2 + uVar5 * 0x18);
          if (lVar3 != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar3,1);
          }
          goto LAB_1800778c3;
        }
        if (0 < iVar1) {
          if ((4 < iVar1) && (iVar1 != 6)) {
            if (iVar1 != 7) {
              bVar6 = iVar1 == 8;
              goto LAB_18007786b;
            }
            goto LAB_18007786d;
          }
          goto LAB_1800778c3;
        }
      }
      else {
        if (iVar1 == 10) {
          __ext_this_00 = *(CString **)(lVar2 + uVar5 * 0x18);
          if (__ext_this_00 != (CString *)0x0) {
            __ext_CString_scalar_deleting_destructor(__ext_this_00,1);
          }
        }
        else {
          if ((iVar1 != 0xf) && (iVar1 != 0x10)) {
            bVar6 = iVar1 == 0x11;
LAB_18007786b:
            if (!bVar6) goto LAB_1800778c8;
          }
LAB_18007786d:
          __ext_free(*(void **)(lVar2 + uVar5 * 0x18));
        }
LAB_1800778c3:
        *(uint64_t *)(lVar2 + uVar5 * 0x18) = 0;
      }
LAB_1800778c8:
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x28));
  }
  return;
}
// void __thiscall FreeRowset(CRecordset * this)
// address 1800778f0
void self_1099(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x778f0  2888   */
  __ext_free(*(void **)(p0 + 0x120));
  *(uint64_t *)(p0 + 0x120) = 0;
  if (((*(uint32_t *)(p0 + 0x40) & 0x600) == 0x200) && (*(int *)(p0 + 0x198) != 0)) {
    local_58 = 0xffffffff;
    local_40 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_48 = 0;
    local_50 = 0;
    local_20 = 0;
    local_18 = 0x10000;
    local_14 = 0x10000;
    local_68[0] = 0x10;
    local_60 = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  }
  *(uint32_t *)(p0 + 0x198) = 0;
  return;
}
// void __thiscall GetBookmark(CRecordset * this, CDBVariant * param_1)
// address 1800779b0
void param_1_979(CRecordset * p0, CDBVariant * p1) {
  short sVar1;
  int iVar2;
  uint64_t uVar3;
  uint8_t local_res8 [8];
  
                    /* 0x779b0  2966   */
  if ((*(uint32_t *)(p0 + 0x40) & 0x100) == 0) {
    uVar3 = 0x404;
  }
  else {
    iVar2 = __ext_CanBookmark(p0);
    if (iVar2 != 0) goto LAB_1800779fc;
    uVar3 = 0x403;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar3,0);
LAB_1800779fc:
  if (*(int *)(p1 + 8) != 4) {
    __ext_CDBVariant_Clear(p1);
    *(uint32_t *)(p1 + 0x10) = 0;
    *(uint32_t *)(p1 + 8) = 4;
  }
  do {
    sVar1 = __ext_SQLGetData(*(uint64_t *)(p0 + 8),0,0xffffffe5,p1 + 0x10,4,local_res8);
  } while (sVar1 == 2);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1);
  if (iVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1,0);
  }
  return;
}
// int __thiscall GetBoundFieldIndex(CRecordset * this, void * param_1)
// address 180077aa0
int param_1_980(CRecordset * p0, void * p1) {
  int iVar1;
  int local_res8 [8];
  
                    /* 0x77aa0  2973   */
  iVar1 = __ext_CMapPtrToPtr_Lookup((CMapPtrToPtr *)(p0 + 0x60),p1,(void **)local_res8);
  if (iVar1 == 0) {
    local_res8[0] = -1;
  }
  return local_res8[0];
}
// int __thiscall GetBoundParamIndex(CRecordset * this, void * param_1)
// address 180077ad0
int param_1_981(CRecordset * p0, void * p1) {
  int iVar1;
  int local_res8 [8];
  
                    /* 0x77ad0  2974   */
  iVar1 = __ext_CMapPtrToPtr_Lookup((CMapPtrToPtr *)(p0 + 0x98),p1,(void **)local_res8);
  if (iVar1 == 0) {
    local_res8[0] = -1;
  }
  return local_res8[0];
}
// void __thiscall GetConnectInfo(CDatabase * this)
// address 180077b00
void self_1100(CDatabase * p0) {
  uint16_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t __ext_auStack_78 [32];
  short *local_58;
  short local_48 [2];
  short local_44 [2];
  CDatabase local_40 [4];
  uint32_t local_3c;
  uint8_t local_38 [4];
  uint8_t local_34 [4];
  uint8_t local_30 [16];
  uint64_t local_20;
  
                    /* 0x77b00  3047   */
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  local_58 = local_48;
  *(uint32_t *)(p0 + 0x74) = 0;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x4f,local_38,4);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  if ((iVar2 != 0) && ((local_38[0] & 0x1c) == 0x1c)) {
    *(uint32_t *)(p0 + 0x74) = *(uint32_t *)(p0 + 0x74) | 1;
  }
  local_58 = local_48;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x50,local_34,4);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  if ((iVar2 != 0) && ((local_34[0] & 3) == 3)) {
    *(uint32_t *)(p0 + 0x74) = *(uint32_t *)(p0 + 0x74) | 2;
  }
  local_58 = local_48;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x2e,local_44,2);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  if ((iVar2 != 0) && (local_44[0] != 0)) {
    *(uint32_t *)(p0 + 0x68) = 1;
  }
  local_58 = local_48;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x17,p0 + 0x6e,2);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  if (iVar2 == 0) {
    *(uint16_t *)(p0 + 0x6e) = 0xffff;
  }
  local_58 = local_48;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x18,p0 + 0x70,2);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  if (iVar2 == 0) {
    *(uint16_t *)(p0 + 0x70) = 0xffff;
  }
  local_58 = local_48;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x52,p0 + 0x78);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  local_58 = local_48;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x51,&local_3c,4);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  local_3c = -(uint32_t)(iVar2 != 0) & local_3c;
  if ((local_3c & 8) != 0) {
    *(uint32_t *)(p0 + 0x74) = *(uint32_t *)(p0 + 0x74) | 4;
  }
  if (*(int *)(p0 + 100) == 0) {
    __ext_SQLSetConnectOption(*(uint64_t *)(p0 + 8),0x65,1);
  }
  else {
    local_58 = local_48;
    uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x19,local_30,10);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
    if ((iVar2 == 0) || (local_48[0] != 1)) {
      uVar3 = 0;
    }
    else {
      iVar2 = __ext_lstrcmpA(local_30,"Y");
      uVar3 = (uint32_t)(iVar2 != 0);
    }
    *(uint32_t *)(p0 + 100) = uVar3;
  }
  local_58 = local_48;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x1d,local_40,2);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  if ((iVar2 == 0) || (local_48[0] != 1)) {
    p0[0x1c] = (CDatabase)0x20;
  }
  else {
    p0[0x1c] = local_40[0];
  }
  return;
}
// __int64 __cdecl GetData(CDatabase * param_1, void * param_2, short param_3, short param_4, void * param_5, __int64 param_6, short param_7)
// address 180077e40
int64_t param_7_24(CDatabase * p0, void * p1, short p2, short p3, void * p4, int64_t p5, short p6) {
  short sVar1;
  int64_t local_18 [2];
  
  do {
    sVar1 = __ext_SQLGetData(p1,p2,p3,p4,p5,local_18);
  } while (sVar1 == 2);
  if (sVar1 != 1) {
    if (sVar1 == 100) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowDBException(100,p0,p1);
    }
    if (sVar1 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowDBException(sVar1,p0,p1);
    }
  }
  return local_18[0];
}
// void * __cdecl GetDataBuffer(CDBVariant * param_1, short param_2, __int64 * param_3, short param_4, __uint64 param_5)
// address 180077f00
void * param_5_48(CDBVariant * p0, short p1, int64_t * p2, short p3, uint64_t p4) {
  void *__ext_pvVar1;
  uint64_t *__ext_puVar2;
  int64_t __ext__Var3;
  uint16_t *__ext_puVar4;
  HGLOBAL __ext_pvVar5;
  void * __ext_pvVar6;
  uint64_t __ext_dwBytes;
  
                    /* 0x77f00  3123   */
  if (p1 == -0x1c) {
    *(uint32_t *)(p0 + 8) = 2;
    *p2 = 1;
  }
  else {
    if (p1 == -0x10) {
      *(uint32_t *)(p0 + 8) = 4;
    }
    else {
      if (p1 == -0xf) {
        *(uint32_t *)(p0 + 8) = 3;
        *p2 = 2;
        goto LAB_1800780bc;
      }
      if (p1 == -7) {
        *(uint32_t *)(p0 + 8) = 1;
      }
      else {
        if (p1 == -2) {
          __ext_puVar2 = __ext_operator_new(0x18);
          if (__ext_puVar2 != (uint64_t *)0x0) {
            __ext_puVar2[1] = 0;
            *__ext_puVar2 = __ext_CLongBinary_vftable;
          }
          *(uint64_t **)(p0 + 0x10) = __ext_puVar2;
          *(uint32_t *)(p0 + 8) = 9;
          __ext_dwBytes = 1;
          if (p3 != -4) {
            __ext_dwBytes = p4;
          }
          *p2 = __ext_dwBytes;
          __ext_pvVar5 = __ext_GlobalAlloc(2,__ext_dwBytes);
          *(HGLOBAL *)(*(int64_t *)(p0 + 0x10) + 8) = __ext_pvVar5;
          *(int64_t *)(*(int64_t *)(p0 + 0x10) + 0x10) = *p2;
          __ext_pvVar6 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(p0 + 0x10) + 8));
          return __ext_pvVar6;
        }
        if (p1 == 1) {
          __ext_puVar2 = __ext_operator_new(8);
          if (__ext_puVar2 == (uint64_t *)0x0) {
            __ext_puVar2 = (uint64_t *)0x0;
          }
          else {
            *__ext_puVar2 = __ext__afxPchNil;
          }
          *(uint64_t **)(p0 + 0x10) = __ext_puVar2;
          *(uint32_t *)(p0 + 8) = 8;
          __ext__Var3 = __ext_GetTextLen(p3,p4);
          *p2 = __ext__Var3;
          if ((0x7fffffff < __ext__Var3) ||
             (__ext_puVar4 = __ext_CString_GetBufferSetLength(*(CString **)(p0 + 0x10),(int)__ext__Var3),
             __ext_puVar4 == (uint16_t *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
            AfxThrowMemoryException();
          }
          return __ext_puVar4;
        }
        if (p1 != 7) {
          if (p1 != 8) {
            if (p1 == 0xb) {
              __ext_pvVar1 = __ext_operator_new(0x10);
              *(void **)(p0 + 0x10) = __ext_pvVar1;
              *(uint32_t *)(p0 + 8) = 7;
              *p2 = 0x10;
              return __ext_pvVar1;
            }
            return (void *)0x0;
          }
          *(uint32_t *)(p0 + 8) = 6;
          *p2 = 8;
          goto LAB_1800780bc;
        }
        *(uint32_t *)(p0 + 8) = 5;
      }
    }
    *p2 = 4;
  }
LAB_1800780bc:
  return p0 + 0x10;
}
// CString __thiscall GetDatabaseName(CDatabase * this)
// address 1800780e0
void self_1101(CDatabase * p0) {
  uint16_t uVar1;
  int iVar2;
  CString *__ext_in_RDX;
  uint8_t __ext_auStack_98 [32];
  uint8_t *local_78;
  uint8_t local_68 [16];
  uint8_t local_58 [64];
  uint64_t local_18;
  
                    /* 0x780e0  3122   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_78 = local_68;
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0x10,local_58,0x40);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
  local_58[0] = local_58[0] & -(iVar2 != 0);
  __ext_CString_CString(__ext_in_RDX,(char *)local_58);
  return;
}
// CString __thiscall GetDefaultConnect(CRecordset * this)
// address 180078190
void self_1102(CRecordset * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x78190  3144   */
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)L"ODBC;");
  return;
}
// short __cdecl GetDefaultFieldType(short param_1)
// address 1800781c0
short param_1_982(short p0) {
  short sVar1;
  
                    /* 0x781c0  3145   */
  if (p0 < 5) {
    if (p0 == 4) {
      return -0x10;
    }
    sVar1 = -7;
    if (p0 != -7) {
      if (p0 == -6) {
        return -0x1c;
      }
      if (p0 != -5) {
        if (p0 < -4) {
          return 0;
        }
        if (p0 < -1) {
          return -2;
        }
        if (p0 != -1) {
          if (p0 < 1) {
            return 0;
          }
          if (3 < p0) {
            return 0;
          }
        }
      }
      return 1;
    }
  }
  else {
    if (p0 == 5) {
      return -0xf;
    }
    sVar1 = 8;
    if (p0 != 6) {
      if (p0 == 7) {
        return 7;
      }
      if (p0 != 8) {
        if (p0 < 9) {
          return 0;
        }
        sVar1 = 0xb;
        if (0xb < p0) {
          if (p0 == 0xc) {
            return 1;
          }
          return 0;
        }
      }
    }
  }
  return sVar1;
}
// CString __thiscall GetDefaultSQL(CRecordset * this)
// address 180078260
void self_1103(CRecordset * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x78260  3149   */
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)L"");
  return;
}
// int __thiscall GetErrorMessage(CDBException * this, ushort * param_1, uint param_2, uint * param_3)
// address 180078290
int param_3_302(CDBException * p0, uint16_t * p1, uint32_t p2, uint32_t * p3) {
                    /* 0x78290  3220   */
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  if (p2 != 0) {
    __ext_wcsncpy_s((uint16_t *)p1,(uint64_t)p2,*(uint16_t **)(p0 + 0x18),
              (uint64_t)(p2 - 1));
    p1[p2 - 1] = 0;
  }
  return (int)(p2 != 0);
}
// short __thiscall GetFieldIndexByName(CRecordset * this, ushort * param_1)
// address 180078300
short param_1_983(CRecordset * p0, uint16_t * p1) {
  short sVar1;
  short sVar2;
  short *__ext_psVar3;
  short sVar4;
  int64_t lVar5;
  
                    /* 0x78300  3246   */
  sVar4 = 0;
  do {
    sVar1 = *(short *)(p0 + 0x44);
    if (sVar1 <= sVar4) {
LAB_180078352:
      if (sVar4 == sVar1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x402,0);
      }
      return sVar4;
    }
    __ext_psVar3 = *(short **)((int64_t)sVar4 * 0x20 + *(int64_t *)(p0 + 0x50));
    lVar5 = (int64_t)p1 - (int64_t)__ext_psVar3;
    do {
      sVar1 = *__ext_psVar3;
      sVar2 = *(short *)((int64_t)__ext_psVar3 + lVar5);
      if (sVar1 != sVar2) break;
      __ext_psVar3 = __ext_psVar3 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      sVar1 = *(short *)(p0 + 0x44);
      goto LAB_180078352;
    }
    sVar4 = sVar4 + 1;
  } while( true );
}
// __int64 * __thiscall GetFieldLengthBuffer(CRecordset * this, ulong param_1, int param_2)
// address 180078380
int64_t * param_2_1134(CRecordset * p0, uint32_t p1, int p2) {
  int64_t *__ext_p_Var1;
  
                    /* 0x78380  3247   */
  if (p2 == 0) {
    if (*(uint32_t *)(p0 + 0x28) <= p1) {
LAB_1800783aa:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowUserException();
    }
    __ext_p_Var1 = (int64_t *)(*(int64_t *)(p0 + 0x58) + (uint64_t)p1 * 0x18 + 8);
  }
  else {
    if (*(uint32_t *)(p0 + 0x2c) <= p1) goto LAB_1800783aa;
    __ext_p_Var1 = (int64_t *)(*(int64_t *)(p0 + 0x188) + (uint64_t)p1 * 8);
  }
  return __ext_p_Var1;
}
// uchar __thiscall GetFieldStatus(CRecordset * this, ulong param_1)
// address 1800783d0
uchar param_1_984(CRecordset * p0, uint32_t p1) {
                    /* 0x783d0  3248   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  return *(uchar *)((uint64_t)p1 + *(int64_t *)(p0 + 0x178));
}
// void __thiscall GetFieldValue(CRecordset * this, short param_1, CDBVariant * param_2, short param_3)
// address 180078400
void param_3_303(CRecordset * p0, short p1, CDBVariant * p2, short p3) {
  CString *__ext_pCVar1;
  int64_t __ext__Var2;
  uint16_t *__ext_puVar3;
  uint64_t uVar4;
  int64_t lVar5;
  short sVar6;
  CString *local_res8;
  void *local_38;
  uint64_t local_30;
  
                    /* 0x78400  3249   */
  local_30 = 0xfffffffffffffffe;
  __ext_CDBVariant_Clear(p2);
  if (0 < *(short *)(p0 + 0x44)) {
    sVar6 = p1 + 1;
    if ((sVar6 < 1) || (*(short *)(p0 + 0x44) < sVar6)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x402,0);
    }
    local_res8 = (CString *)0x0;
    if (p3 == 0) {
      p3 = __ext_GetDefaultFieldType(*(short *)((int64_t)p1 * 0x20 + 8 +
                                              *(int64_t *)(p0 + 0x50)));
    }
    lVar5 = (int64_t)p1 * 0x20;
    local_38 = __ext_GetDataBuffer(p2,p3,(int64_t *)&local_res8,
                             *(short *)(*(int64_t *)(p0 + 0x50) + 8 + lVar5),
                             *(uint64_t *)(*(int64_t *)(p0 + 0x50) + 0x10 + lVar5));
    __ext_pCVar1 = local_res8;
    __ext__Var2 = __ext_GetData(*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8),sVar6,p3,local_38,
                    (int64_t)local_res8,*(short *)(*(int64_t *)(p0 + 0x50) + 8 + lVar5));
    if (__ext__Var2 == -1) {
      __ext_CDBVariant_Clear(p2);
    }
    else if (p3 == 1) {
      __ext_GetLongCharDataAndCleanup
                (*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8),sVar6,__ext__Var2,&local_38,
                 (int64_t)__ext_pCVar1,*(CString **)(p2 + 0x10),
                 *(short *)(*(int64_t *)(p0 + 0x50) + 8 + lVar5));
      __ext_puVar3 = __ext_CString_GetBuffer(*(CString **)(p2 + 0x10),0);
      local_res8 = __ext_operator_new(8);
      if (local_res8 == (CString *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = __ext_CString_CString(local_res8,(char *)__ext_puVar3);
      }
      if (*(CString **)(p2 + 0x10) != (CString *)0x0) {
        __ext_CString_scalar_deleting_destructor(*(CString **)(p2 + 0x10),1);
      }
      *(uint64_t *)(p2 + 0x10) = uVar4;
    }
    else if (p3 == -2) {
      __ext_GetLongBinaryDataAndCleanup
                (*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8),sVar6,__ext__Var2,&local_38,
                 (int64_t)__ext_pCVar1,p2,*(short *)(*(int64_t *)(p0 + 0x50) + 8 + lVar5));
    }
  }
  return;
}
// void __thiscall GetFieldValue(CRecordset * this, short param_1, CString * param_2)
// address 180078620
void param_2_1136(CRecordset * p0, short p1, CString * p2) {
  int64_t __ext__Var1;
  int64_t __ext__Var2;
  uint16_t *__ext_puVar3;
  short sVar4;
  int64_t lVar5;
  uint8_t *local_res8;
  uint16_t *local_res20;
  
                    /* 0x78620  3250   */
  if (*(short *)(p0 + 0x44) < 1) {
    return;
  }
  sVar4 = p1 + 1;
  if ((sVar4 < 1) || (*(short *)(p0 + 0x44) < sVar4)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x402,0);
  }
  lVar5 = (int64_t)p1 * 0x20;
  __ext__Var1 = __ext_GetTextLen(*(short *)(lVar5 + 8 + *(int64_t *)(p0 + 0x50)),
                     *(uint64_t *)(lVar5 + 0x10 + *(int64_t *)(p0 + 0x50)));
  local_res8 = __ext__afxPchNil;
  if ((0x7ffffffe < __ext__Var1) ||
     (local_res20 = __ext_CString_GetBufferSetLength((CString *)&local_res8,(int)__ext__Var1),
     local_res20 == (uint16_t *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext__Var2 = __ext_GetData(*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8),sVar4,1,local_res20,__ext__Var1,
                  *(short *)(lVar5 + 8 + *(int64_t *)(p0 + 0x50)));
  if (__ext__Var2 == -1) {
    __ext_CString_Empty(p2);
  }
  else {
    __ext_GetLongCharDataAndCleanup
              (*(CDatabase **)(p0 + 0x10),*(void **)(p0 + 8),sVar4,__ext__Var2,&local_res20,__ext__Var1,
               (CString *)&local_res8,*(short *)(lVar5 + 8 + *(int64_t *)(p0 + 0x50)));
    __ext_puVar3 = __ext_CString_GetBuffer((CString *)&local_res8,0);
    __ext_CString_operator=(p2,(char *)__ext_puVar3);
  }
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __thiscall GetFieldValue(CRecordset * this, ushort * param_1, CDBVariant * param_2, short param_3)
// address 1800787c0
void param_3_304(CRecordset * p0, uint16_t * p1, CDBVariant * p2, short p3) {
  short sVar1;
  
                    /* 0x787c0  3251   */
  if (*(short *)(p0 + 0x44) < 1) {
    __ext_CDBVariant_Clear(p2);
  }
  else {
    sVar1 = __ext_GetFieldIndexByName(p0,p1);
    __ext_GetFieldValue(p0,sVar1,p2,p3);
  }
  return;
}
// void __thiscall GetFieldValue(CRecordset * this, ushort * param_1, CString * param_2)
// address 180078820
void param_2_1138(CRecordset * p0, uint16_t * p1, CString * p2) {
  short sVar1;
  
                    /* 0x78820  3252   */
  if (0 < *(short *)(p0 + 0x44)) {
    sVar1 = __ext_GetFieldIndexByName(p0,p1);
    __ext_GetFieldValue(p0,sVar1,p2);
  }
  return;
}
// __int64 __thiscall GetLBReallocSize(CRecordset * this, __int64 param_1)
// address 180078860
int64_t param_1_985(CRecordset * p0, int64_t p1) {
                    /* 0x78860  3433  
                       0x78860  3435   */
  return p1 * 2;
}
// void __cdecl GetLongBinaryDataAndCleanup(CDatabase * param_1, void * param_2, short param_3, __int64 param_4, void * * param_5, __int64 param_6, CDBVariant * param_7, short param_8)
// address 180078870
void param_8_10(CDatabase * p0, void * p1, short p2, int64_t p3, void ** p4, int64_t p5, CDBVariant * p6, short p7) {
  HGLOBAL __ext_hMem;
  uint16_t uVar1;
  HGLOBAL __ext_pvVar2;
  void * __ext_pvVar3;
  int64_t lVar4;
  uint64_t local_res20;
  
                    /* 0x78870  3465   */
  local_res20 = p3;
  __ext_GlobalUnlock(*(HGLOBAL *)(*(int64_t *)(p6 + 0x10) + 8));
  if (((-1 < p5) && (p5 < (int64_t)local_res20)) && (p7 == -4)) {
    __ext_hMem = *(HGLOBAL *)(*(int64_t *)(p6 + 0x10) + 8);
    __ext_pvVar2 = __ext_GlobalReAlloc(__ext_hMem,local_res20,2);
    *(HGLOBAL *)(*(int64_t *)(p6 + 0x10) + 8) = __ext_pvVar2;
    lVar4 = *(int64_t *)(p6 + 0x10);
    if (*(int64_t *)(lVar4 + 8) == 0) {
      *(HGLOBAL *)(lVar4 + 8) = __ext_hMem;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
    *(uint64_t *)(lVar4 + 0x10) = local_res20;
    __ext_pvVar3 = __ext_GlobalLock(*(HGLOBAL *)(*(int64_t *)(p6 + 0x10) + 8));
    lVar4 = local_res20 - p5;
    *p4 = (void *)((int64_t)__ext_pvVar3 + p5);
    do {
      uVar1 = __ext_SQLGetData(p1,p2,0xfffffffe,*p4,lVar4,&local_res20);
    } while (uVar1 == 2);
    if (1 < uVar1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowDBException(uVar1,p0,p1);
    }
    __ext_GlobalUnlock(*(HGLOBAL *)(*(int64_t *)(p6 + 0x10) + 8));
  }
  return;
}
// void __cdecl GetLongCharDataAndCleanup(CDatabase * param_1, void * param_2, short param_3, __int64 param_4, void * * param_5, __int64 param_6, CString * param_7, short param_8)
// address 1800789e0
void param_8_11(CDatabase * p0, void * p1, short p2, int64_t p3, void ** p4, int64_t p5, CString * p6, short p7) {
  uint16_t uVar1;
  uint16_t *__ext_puVar2;
  int64_t __ext__Var3;
  int64_t lVar4;
  int64_t lVar5;
  int64_t local_res20;
  
                    /* 0x789e0  3467   */
  __ext__Var3 = p5;
  if (p3 < p5) {
    __ext__Var3 = p3;
  }
  local_res20 = p3;
  __ext_CString_ReleaseBuffer(p6,(int)__ext__Var3);
  if ((local_res20 < p5) || ((p7 != -1 && (p7 != -4)))) {
    return;
  }
  if (local_res20 + 1 < 0x7fffffff) {
    __ext_puVar2 = __ext_CString_GetBufferSetLength(p6,(int)local_res20 + 1);
    *p4 = __ext_puVar2;
    if (__ext_puVar2 != (uint16_t *)0x0) {
      lVar5 = p5 + -1;
      lVar4 = local_res20 - lVar5;
      *p4 = (void *)((int64_t)__ext_puVar2 + lVar5);
      do {
        uVar1 = __ext_SQLGetData(p1,p2,1,*p4,lVar4 + 1,&local_res20);
      } while (uVar1 == 2);
      if (1 < uVar1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowDBException(uVar1,p0,p1);
      }
      __ext_CString_ReleaseBuffer(p6,(int)local_res20 + (int)lVar5);
      return;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowMemoryException();
}
// short __thiscall GetODBCFieldCount(CRecordset * this)
// address 180078b20
short self_1104(CRecordset * p0) {
                    /* 0x78b20  3616   */
  return *(short *)(p0 + 0x44);
}
// void __thiscall GetODBCFieldInfo(CRecordset * this, short param_1, CODBCFieldInfo * param_2)
// address 180078b30
void param_2_1139(CRecordset * p0, short p1, CODBCFieldInfo * p2) {
  CString *__ext_pCVar1;
  
                    /* 0x78b30  3617   */
  if (0 < *(short *)(p0 + 0x44)) {
    __ext_pCVar1 = (CString *)((int64_t)p1 * 0x20 + *(int64_t *)(p0 + 0x50));
    __ext_CString_operator=((CString *)p2,__ext_pCVar1);
    *(uint16_t *)(p2 + 8) = *(uint16_t *)(__ext_pCVar1 + 8);
    *(uint64_t *)(p2 + 0x10) = *(uint64_t *)(__ext_pCVar1 + 0x10);
    *(uint16_t *)(p2 + 0x18) = *(uint16_t *)(__ext_pCVar1 + 0x18);
    *(uint16_t *)(p2 + 0x1a) = *(uint16_t *)(__ext_pCVar1 + 0x1a);
  }
  return;
}
// void __thiscall GetODBCFieldInfo(CRecordset * this, ushort * param_1, CODBCFieldInfo * param_2)
// address 180078b90
void param_2_1140(CRecordset * p0, uint16_t * p1, CODBCFieldInfo * p2) {
  short sVar1;
  
                    /* 0x78b90  3618   */
  if (0 < *(short *)(p0 + 0x44)) {
    sVar1 = __ext_GetFieldIndexByName(p0,p1);
    __ext_GetODBCFieldInfo(p0,sVar1,p2);
  }
  return;
}
// ushort __thiscall GetRowStatus(CRecordset * this, ushort param_1)
// address 180078bd0
uint16_t param_1_986(CRecordset * p0, uint16_t p1) {
                    /* 0x78bd0  3735   */
  return *(uint16_t *)(*(int64_t *)(p0 + 0x120) + -2 + (uint64_t)p1 * 2);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDBException * this)
// address 180078bf0
CRuntimeClass * self_1105(CDBException * p0) {
                    /* 0x78bf0  3759   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDBException);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDatabase * this)
// address 180078c00
CRuntimeClass * self_1106(CDatabase * p0) {
                    /* 0x78c00  3756   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDatabase);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRecordset * this)
// address 180078c10
CRuntimeClass * self_1107(CRecordset * p0) {
                    /* 0x78c10  3876   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRecordset);
}
// __int64 __cdecl GetTextLen(short param_1, __uint64 param_2)
// address 180078c20
int64_t param_2_1141(short p0, uint64_t p1) {
  int64_t lVar1;
  
                    /* 0x78c20  4038   */
  if ((p0 == -1) || (p0 == -4)) {
    lVar1 = 1;
  }
  else {
    lVar1 = p1 + 1;
    if ((uint16_t)(p0 - 2U) < 2) {
      return p1 + 3;
    }
  }
  return lVar1;
}
// void __thiscall InitRecord(CRecordset * this)
// address 180078c60
void self_1108(CRecordset * p0) {
  uint32_t uVar1;
  
                    /* 0x78c60  4224   */
  if (*(int *)(p0 + 0x28) == 0) {
    *(uint32_t *)(p0 + 0x170) = 0xffffffff;
  }
  else {
    uVar1 = __ext_BindFieldsToColumns(p0);
    *(uint32_t *)(p0 + 0x170) = uVar1;
    if ((*(int *)(p0 + 0x28) != 0) && (*(int *)(p0 + 0x30) != 0)) {
      __ext_AllocDataCache(p0);
      return;
    }
  }
  return;
}
// int __thiscall IsBOF(CRecordset * this)
// address 180078cb0
int self_1109(CRecordset * p0) {
                    /* 0x78cb0  4321   */
  return *(int *)(p0 + 0x13c);
}
// int __thiscall IsEOF(CRecordset * this)
// address 180078cc0
int self_1110(CRecordset * p0) {
                    /* 0x78cc0  4355   */
  return *(int *)(p0 + 0x140);
}
// int __thiscall IsFieldDirty(CRecordset * this, void * param_1)
// address 180078cd0
int param_1_987(CRecordset * p0, void * p1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  
                    /* 0x78cd0  4356   */
  if ((*(int *)(p0 + 0x28) == 0) || (*(int *)(p0 + 0xf4) == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(int *)(p0 + 0x30) != 0) {
      if (*(int *)(p0 + 0xf4) == 1) {
        __ext_MarkForUpdate(p0);
      }
      else {
        __ext_MarkForAddNew(p0);
      }
    }
    if (p1 == (void *)0x0) {
      uVar3 = *(int *)(p0 + 0x28) - 1;
      uVar2 = 0;
    }
    else {
      iVar1 = __ext_GetBoundFieldIndex(p0,p1);
      uVar3 = iVar1 - 1;
      uVar2 = uVar3;
    }
    iVar1 = 0;
    while (((int)uVar2 <= (int)uVar3 && (iVar1 == 0))) {
      iVar1 = __ext_IsFieldStatusDirty(p0,uVar2);
      uVar2 = uVar2 + 1;
    }
  }
  return iVar1;
}
// int __thiscall IsFieldNull(CRecordset * this, void * param_1)
// address 180078d60
int param_1_988(CRecordset * p0, void * p1) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x78d60  4357   */
  if (p1 == (void *)0x0) {
    uVar2 = 0;
    do {
      if (*(int *)(p0 + 0x28) + -1 < (int)uVar2) {
        return 0;
      }
      iVar1 = __ext_IsFieldStatusNull(p0,uVar2);
      uVar2 = uVar2 + 1;
    } while (iVar1 == 0);
  }
  else {
    iVar1 = __ext_GetBoundFieldIndex(p0,p1);
    if ((int)(iVar1 - 1U) < 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x402,0);
    }
    iVar1 = __ext_IsFieldStatusNull(p0,iVar1 - 1U);
  }
  return iVar1;
}
// int __thiscall IsFieldNullable(CRecordset * this, void * param_1)
// address 180078de0
int param_1_989(CRecordset * p0, void * p1) {
  int iVar1;
  
                    /* 0x78de0  4358   */
  if (p1 == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __ext_GetBoundFieldIndex(p0,p1);
    if ((int)(iVar1 - 1U) < 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x402,0);
    }
    iVar1 = __ext_IsFieldNullable(p0,iVar1 - 1U);
  }
  return iVar1;
}
// int __thiscall IsFieldNullable(CRecordset * this, ulong param_1)
// address 180078e40
int param_1_990(CRecordset * p0, uint32_t p1) {
                    /* 0x78e40  4359   */
  if ((0x7fffffff < p1) || ((int)*(short *)(p0 + 0x44) <= (int)p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  return (uint32_t)(*(short *)((uint64_t)p1 * 0x20 + 0x1a + *(int64_t *)(p0 + 0x50)) != 0);
}
// int __thiscall IsFieldStatusDirty(CRecordset * this, ulong param_1)
// address 180078e80
int param_1_991(CRecordset * p0, uint32_t p1) {
                    /* 0x78e80  4360   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  return *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) & 1;
}
// int __thiscall IsFieldStatusNull(CRecordset * this, ulong param_1)
// address 180078eb0
int param_1_992(CRecordset * p0, uint32_t p1) {
                    /* 0x78eb0  4361   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  return *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) & 2;
}
// int __cdecl IsJoin(ushort * param_1)
// address 180078ee0
int param_1_993(uint16_t * p0) {
  uint16_t *__ext_puVar1;
  
                    /* 0x78ee0  4374   */
  __ext_puVar1 = __ext_FindSQLToken(p0,(uint16_t *)__mk_addr_of(__ext__afxComma));
  if ((__ext_puVar1 == (uint16_t *)0x0) &&
     (__ext_puVar1 = __ext_FindSQLToken(p0,(uint16_t *)L" JOIN "), __ext_puVar1 == (uint16_t *)0x0)) {
    return 0;
  }
  return 1;
}
// int __thiscall IsOpen(CDatabase * this)
// address 180078f20
int self_1111(CDatabase * p0) {
                    /* 0x78f20  4392   */
  return (int)(*(int64_t *)(p0 + 8) != 0);
}
// int __thiscall IsOpen(CRecordset * this)
// address 180078f40
int self_1112(CRecordset * p0) {
  short sVar1;
  int iVar2;
  CException *__ext_this_00;
  short local_res8 [4];
  CException *local_res10;
  
                    /* 0x78f40  4393   */
  if (*(int64_t *)(p0 + 8) != 0) {
    if (*(int *)(p0 + 0xf0) == 1) {
      return 1;
    }
    local_res8[0] = 0;
    do {
      sVar1 = __ext_SQLNumResultCols(*(uint64_t *)(p0 + 8),local_res8);
    } while (sVar1 == 2);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar1);
    if (iVar2 != 0) {
      return (uint32_t)(local_res8[0] != 0);
    }
    local_res10 = __ext_operator_new(0x28);
    if (local_res10 == (CException *)0x0) {
      __ext_this_00 = (CException *)0x0;
    }
    else {
      *(uint32_t *)(local_res10 + 8) = 1;
      *(uint8_t ***)local_res10 = __ext_CDBException_vftable;
      *(uint8_t **)(local_res10 + 0x18) = __ext__afxPchNil;
      *(uint8_t **)(local_res10 + 0x20) = __ext__afxPchNil;
      *(short *)(local_res10 + 0x10) = sVar1;
      __ext_this_00 = local_res10;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_this_00,*(uint64_t *)(p0 + 0x10),*(uint64_t *)(p0 + 8),0);
    iVar2 = __ext_CString_Find((CString *)(__ext_this_00 + 0x20),(uint16_t *)L"State:S1010",0);
    if (iVar2 < 0) {
      local_res10 = __ext_this_00;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext__CxxThrowException(&local_res10,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCDBException__));
    }
    __ext_CException_Delete(__ext_this_00);
  }
  return 0;
}
// int __thiscall IsParamStatusNull(CRecordset * this, ulong param_1)
// address 180079080
int param_1_994(CRecordset * p0, uint32_t p1) {
                    /* 0x79080  4395   */
  if (*(uint32_t *)(p0 + 0x2c) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  return *(uint8_t *)(*(int64_t *)(p0 + 0x180) + (uint64_t)p1) & 2;
}
// int __thiscall IsRecordsetUpdatable(CRecordset * this)
// address 1800790b0
int self_1113(CRecordset * p0) {
  int iVar1;
  int iVar2;
  
                    /* 0x790b0  4397   */
  iVar1 = __ext_IsSQLUpdatable(p0,*(uint16_t **)(p0 + 0x150));
  iVar2 = 0;
  if ((((iVar1 != 0) && (iVar2 = 1, *(int *)(p0 + 0x38) != 0)) && (*(int *)(p0 + 0x3c) == 0)) &&
     ((*(uint8_t *)(*(int64_t *)(p0 + 0x10) + 0x74) & 4) == 0)) {
    if ((*(uint8_t *)(*(int64_t *)(p0 + 0x10) + 0x74) & 2) == 0) {
      iVar2 = 0;
    }
    else {
      *(uint32_t *)(p0 + 0x3c) = 1;
    }
  }
  return iVar2;
}
// int __thiscall IsSelectQueryUpdatable(CRecordset * this, ushort * param_1)
// address 180079180
int param_1_995(CRecordset * p0, uint16_t * p1) {
  uint16_t *__ext_puVar1;
  int iVar2;
  uint16_t *__ext__Src;
  uint16_t *__ext_puVar3;
  uint16_t *__ext_puVar4;
  uint16_t *__ext__Dst;
  int64_t lVar5;
  CString *__ext_pCVar6;
  int iVar7;
  uint16_t *local_res18;
  CString local_res20 [8];
  
                    /* 0x79180  4406   */
  __ext_CString_CString((CString *)&local_res18,p1);
  __ext_puVar1 = local_res18;
  __ext__Src = (uint16_t *)__ext_FindSQLToken(local_res18,(uint16_t *)L" FROM ");
  iVar7 = 0;
  if (__ext__Src != (uint16_t *)0x0) {
    __ext_puVar3 = __ext_FindSQLToken(__ext_puVar1,(uint16_t *)L" GROUP BY ");
    if (__ext_puVar3 == (uint16_t *)0x0) {
      __ext_puVar3 = __ext_FindSQLToken(__ext_puVar1,(uint16_t *)L" UNION ");
      if (__ext_puVar3 == (uint16_t *)0x0) {
        __ext_puVar4 = __ext_FindSQLToken(__ext_puVar1,(uint16_t *)L" WHERE ");
        __ext_puVar3 = __ext_FindSQLToken(__ext_puVar1,(uint16_t *)L" ORDER BY ");
        iVar2 = *(int *)(__ext_puVar1 + -4);
        __ext__Dst = (uint16_t *)__ext_CString_GetBuffer((CString *)&local_res18,iVar2);
        if (__ext_puVar3 == (uint16_t *)0x0) {
          __ext_puVar3 = __ext_puVar4;
        }
        else if ((__ext_puVar4 != (uint16_t *)0x0) && (__ext_puVar4 < __ext_puVar3)) {
          __ext_puVar3 = __ext_puVar4;
        }
        if (__ext_puVar3 == (uint16_t *)0x0) {
          __ext_wcscpy_s(__ext__Dst,(int64_t)(iVar2 + 1),__ext__Src);
        }
        else {
          lVar5 = (int64_t)(int)((int64_t)__ext_puVar3 - (int64_t)__ext__Src >> 1);
          __ext_memcpy(__ext__Dst,__ext__Src,lVar5 * 2);
          __ext__Dst[lVar5] = L'\0';
        }
        __ext_CString_ReleaseBuffer((CString *)&local_res18,-1);
        iVar2 = __ext_IsJoin(local_res18);
        if (iVar2 == 0) {
          __ext_pCVar6 = (CString *)__ext_CString_Right((CString *)&local_res18,(int)local_res20);
          __ext_CString_operator=((CString *)(p0 + 0x160),__ext_pCVar6);
          __ext_CString_CString(local_res20);
          iVar7 = 1;
        }
      }
    }
  }
  __ext_CString_CString((CString *)&local_res18);
  return iVar7;
}
// void __thiscall LoadFields(CRecordset * this)
// address 180079320
void self_1114(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x79320  4460   */
  __ext_memset(*(void **)(p0 + 0x178),0,(uint64_t)*(uint32_t *)(p0 + 0x28));
  local_58 = 0xffffffff;
  local_68[0] = 0xd;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_50 = 0;
  local_20 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_60 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return;
}
// void __thiscall MarkForAddNew(CRecordset * this)
// address 1800793b0
void self_1115(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x793b0  4529   */
  local_58 = 0xffffffff;
  local_68[0] = 6;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_50 = 0;
  local_20 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_60 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return;
}
// void __thiscall MarkForUpdate(CRecordset * this)
// address 180079420
void self_1116(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x79420  4530   */
  local_58 = 0xffffffff;
  local_68[0] = 7;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_50 = 0;
  local_20 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_60 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return;
}
// void __thiscall Move(CRecordset * this, long param_1, ushort param_2)
// address 180079490
void param_2_1144(CRecordset * p0, long p1, uint16_t p2) {
  int iVar1;
  uint8_t bVar2;
  short local_res18 [4];
  
                    /* 0x79490  4615   */
  iVar1 = *(int *)(p0 + 0x170);
  bVar2 = false;
  if (iVar1 == 0) {
    __ext_InitRecord(p0);
    *(uint32_t *)(p0 + 0x140) = 0;
    *(uint32_t *)(p0 + 0x13c) = 0;
    *(uint32_t *)(p0 + 0xf8) = 0;
    *(uint32_t *)(p0 + 0x16c) = 0;
    *(uint32_t *)(p0 + 0x100) = 0xffffffff;
    *(uint32_t *)(p0 + 0xfc) = 0;
    iVar1 = *(int *)(p0 + 0x170);
    bVar2 = iVar1 == 0;
  }
  if (!bVar2 && -1 < iVar1) {
    __ext_memset(*(void **)(p0 + 0x178),0,(uint64_t)*(uint32_t *)(p0 + 0x28));
    *(uint32_t *)(p0 + 0xf4) = 0;
  }
  __ext_CheckRowsetCurrencyStatus(p0,p2,p1);
  if ((((uint16_t)(p2 - 1) < 4) || (p2 == 6)) && (((uint8_t)p0[0x40] & 0x10) != 0)) {
    __ext_SkipDeletedRecords(p0,p2,p1,(uint64_t *)(p0 + 0x128),local_res18);
  }
  else {
    local_res18[0] = __ext_FetchData(p0,p2,p1,(uint64_t *)(p0 + 0x128));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,local_res18[0],p2,p1,*(uint64_t *)(p0 + 0x128));
  if (((*(int *)(p0 + 0x28) != 0) && (*(int *)(p0 + 0x140) == 0)) &&
     ((*(int *)(p0 + 0x13c) == 0 && ((*(uint32_t *)(p0 + 0x40) & 0x200) == 0)))) {
    __ext_Fixups(p0);
  }
  return;
}
// void __thiscall MoveNext(CRecordset * this)
// address 1800795e0
void self_1117(CRecordset * p0) {
                    /* 0x795e0  4619   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,1);
  return;
}
// void __thiscall OnSetOptions(CDatabase * this, void * param_1)
// address 180079600
void param_1_996(CDatabase * p0, void * p1) {
  uint16_t uVar1;
  int iVar2;
  
                    /* 0x79600  5417   */
  if (*(int *)(p0 + 0x88) != -1) {
    uVar1 = __ext_SQLSetStmtOption(p1,0,*(int *)(p0 + 0x88));
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0x48));
    if (iVar2 == 0) {
      *(uint32_t *)(p0 + 0x88) = 0xffffffff;
    }
  }
  return;
}
// void __thiscall OnSetOptions(CRecordset * this, void * param_1)
// address 180079660
void param_1_997(CRecordset * p0, void * p1) {
  uint32_t uVar1;
  
                    /* 0x79660  5418   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((*(int *)(p0 + 0xe8) != 2) || ((*(uint32_t *)(p0 + 0x40) & 0x800) != 0)) {
    __ext_EnableBookmarks(p0);
    if (*(int *)(p0 + 0xe8) != 2) {
      __ext_VerifyDriverBehavior(p0);
      uVar1 = __ext_VerifyCursorSupport(p0);
      __ext_SetUpdateMethod(p0);
      __ext_SetConcurrencyAndCursorType(p0,p1,uVar1);
    }
  }
  return;
}
// int __thiscall Open(CDatabase * this, ushort * param_1, int param_2, int param_3, ushort * param_4, int param_5)
// address 1800796f0
int param_5_49(CDatabase * p0, uint16_t * p1, int p2, int p3, uint16_t * p4, int p5) {
  uint8_t bVar1;
  int iVar2;
  int iVar3;
  CString *__ext_pCVar4;
  int64_t lVar5;
  uint8_t bVar6;
  uint16_t *local_28;
  uint64_t local_20;
  
                    /* 0x796f0  5597   */
  local_20 = 0xfffffffffffffffe;
  local_28 = (uint16_t *)__ext__afxPchNil;
  iVar3 = 0;
  if (p4 != (uint16_t *)0x0) {
    __ext_CString_operator=((CString *)&local_28,p4);
  }
  iVar2 = __ext__wcsnicmp(local_28,L"ODBC;",5);
  if (iVar2 == 0) {
    __ext_pCVar4 = (CString *)__ext_CString_Right((CString *)&local_28,(int)&p4);
    __ext_CString_operator=((CString *)&local_28,__ext_pCVar4);
    __ext_CString_CString((CString *)&p4);
    if (p1 != (uint16_t *)0x0) {
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (p1[lVar5] != 0);
      if (lVar5 != 0) {
        __ext_CString_operator+=((CString *)&local_28,(uint16_t *)L";DSN=");
        __ext_CString_operator+=((CString *)&local_28,p1);
      }
    }
    bVar6 = p2 != 0 | 2;
    if (p3 == 0) {
      bVar6 = p2 != 0;
    }
    bVar1 = bVar6 | 4;
    if (p5 == 0) {
      bVar1 = bVar6;
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_28,bVar1);
  }
  __ext_CString_CString((CString *)&local_28);
  return iVar3;
}
// int __thiscall Open(CRecordset * this, uint param_1, ushort * param_2, ulong param_3)
// address 180079850
int param_3_305(CRecordset * p0, uint32_t p1, uint16_t * p2, uint32_t p3) {
  uint8_t bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x79850  5608   */
  __ext_SetState(p0,p1,p2,p3);
  iVar2 = __ext_AllocHstmt(p0);
  iVar3 = 0;
  if (iVar2 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p0 + 8));
    bVar1 = false;
    if ((*(int *)(p0 + 0x28) == 0) && (*(int *)(p0 + 0x2c) == 0)) {
      bVar1 = true;
    }
    else {
      __ext_AllocStatusArrays(p0);
    }
    __ext_BuildSQL(p0,p2);
    __ext_PrepareAndExecute(p0);
    __ext_AllocAndCacheFieldInfo(p0);
    __ext_AllocRowset(p0);
    if ((bVar1) && ((*(int *)(p0 + 0x28) != 0 || (*(int *)(p0 + 0x2c) != 0)))) {
      __ext_AllocStatusArrays(p0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,1);
    *(uint32_t *)(p0 + 0x13c) = *(uint32_t *)(p0 + 0x140);
    iVar3 = 1;
  }
  return iVar3;
}
// int __thiscall OpenEx(CDatabase * this, ushort * param_1, ulong param_2)
// address 180079970
int param_2_1148(CDatabase * p0, uint16_t * p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x79970  5616   */
  *(uint32_t *)(p0 + 100) = ~(p2 >> 1) & 1;
  __ext_CString_operator=((CString *)(p0 + 0x20),p1);
  __ext_AllocConnect(p0,p2);
  iVar1 = __ext_Connect(p0,p2);
  if (iVar1 != 0) {
    __ext_VerifyConnect(p0);
    __ext_GetConnectInfo(p0);
  }
  return (uint32_t)(iVar1 != 0);
}
// void __thiscall PrepareAndExecute(CRecordset * this)
// address 180079a10
void self_1118(CRecordset * p0) {
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  short sVar4;
  uint16_t uVar5;
  uint32_t uVar6;
  int64_t lVar7;
  char *__ext_pcVar8;
  uint64_t uVar9;
  uint8_t *__ext_puVar10;
  CException *__ext_this_00;
  int iVar11;
  uint64_t __ext_uStack_70;
  uint8_t __ext_auStack_68 [48];
  CException *local_38;
  uint64_t local_30;
  
                    /* 0x79a10  5692   */
  local_30 = __ext___security_cookie ^ (uint64_t)&local_38;
  __ext_puVar1 = *(uint16_t **)(p0 + 0x150);
  sVar4 = 0;
  __ext_puVar10 = __ext_auStack_68;
  if (__ext_puVar1 != (uint16_t *)0x0) {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (__ext_puVar1[lVar7] != 0);
    iVar11 = (int)lVar7 * 2 + 2;
    uVar9 = (int64_t)iVar11 + 0xf;
    if (uVar9 <= (uint64_t)(int64_t)iVar11) {
      uVar9 = 0xffffffffffffff0;
    }
    __ext_uStack_70 = 0x180079a97;
    lVar7 = -(uVar9 & 0xfffffffffffffff0);
    *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079aa7;
    __ext_pcVar8 = __ext_AtlW2AHelper(__ext_auStack_68 + lVar7 + 0x30,__ext_puVar1,iVar11,0);
    __ext_puVar10 = __ext_auStack_68 + lVar7;
    if (__ext_pcVar8 != (char *)0x0) {
      while( true ) {
        if ((*(uint32_t *)(p0 + 0x40) & 0x2000) == 0) {
          do {
            uVar2 = *(uint64_t *)(p0 + 8);
            *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079af4;
            sVar4 = __ext_SQLPrepare(uVar2,__ext_pcVar8,0xfffffffd);
          } while (sVar4 == 2);
        }
        else {
          do {
            uVar2 = *(uint64_t *)(p0 + 8);
            *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079ad0;
            sVar4 = __ext_SQLExecDirect(uVar2,__ext_pcVar8,0xfffffffd);
          } while (sVar4 == 2);
        }
        *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079b18;
        iVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4);
        __ext_puVar10 = __ext_auStack_68 + lVar7;
        if (iVar11 != 0) goto LAB_180079c44;
        *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079b28;
        local_38 = __ext_operator_new(0x28);
        if (local_38 == (CException *)0x0) {
          __ext_this_00 = (CException *)0x0;
        }
        else {
          *(uint32_t *)(local_38 + 8) = 1;
          *(uint8_t ***)local_38 = __ext_CDBException_vftable;
          *(uint8_t **)(local_38 + 0x18) = __ext__afxPchNil;
          *(uint8_t **)(local_38 + 0x20) = __ext__afxPchNil;
          *(short *)(local_38 + 0x10) = sVar4;
          __ext_this_00 = local_38;
        }
        uVar2 = *(uint64_t *)(p0 + 8);
        uVar3 = *(uint64_t *)(p0 + 0x10);
        *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079b7c;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,uVar3,uVar2,1);
        if (*(int *)(p0 + 0x118) == 1) break;
        *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079b9c;
        iVar11 = __ext_CString_Find((CString *)(__ext_this_00 + 0x20),(uint16_t *)L"State:S1C00",0);
        if (iVar11 < 0) break;
        *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079bac;
        __ext_CException_Delete(__ext_this_00);
        if ((((uint8_t)p0[0x114] & 2) == 0) || (1 < *(int *)(p0 + 0x118) - 3U)) {
          *(uint64_t *)(p0 + 0x144) = 0;
          uVar6 = 1;
        }
        else {
          uVar6 = 2;
        }
        *(uint32_t *)(p0 + 0x118) = uVar6;
        uVar2 = *(uint64_t *)(p0 + 8);
        *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079beb;
        uVar5 = __ext_SQLSetStmtOption(uVar2,7,uVar6);
        *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079c09;
        iVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar5);
        if (iVar11 == 0) {
          *(uint64_t *)(__ext_auStack_68 + lVar7 + -8) = 0x180079c2a;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar5,0);
        }
      }
      local_38 = __ext_this_00;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      *(uint8_t **)(__ext_auStack_68 + lVar7 + -8) = __mk_addr_of(__ext_UNK_180079c43);
      __ext__CxxThrowException(&local_38,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCDBException__));
    }
  }
LAB_180079c44:
  if ((*(uint32_t *)(p0 + 0x40) & 0x2000) == 0) {
    do {
      uVar2 = *(uint64_t *)(p0 + 8);
      *(uint64_t *)(__ext_puVar10 + -8) = 0x180079c58;
      sVar4 = __ext_SQLExecute(uVar2);
    } while (sVar4 == 2);
    *(uint64_t *)(__ext_puVar10 + -8) = 0x180079c7c;
    iVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4);
    if (iVar11 == 0) {
      *(uint64_t *)(__ext_puVar10 + -8) = 0x180079c99;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar4,0);
    }
  }
  *(uint32_t *)(p0 + 0xf0) = 1;
  if (sVar4 == 1) {
    uVar2 = *(uint64_t *)(p0 + 8);
    *(uint64_t *)(__ext_puVar10 + -8) = 0x180079cba;
    uVar5 = __ext_SQLGetStmtOption(uVar2,7,&local_38);
    *(uint64_t *)(__ext_puVar10 + -8) = 0x180079cd8;
    iVar11 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar5);
    if (iVar11 == 0) {
      *(uint64_t *)(__ext_puVar10 + -8) = 0x180079cf5;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar5,0);
    }
    if (((int)local_38 == 1) && ((*(int *)(p0 + 0x144) != 0 || (*(int *)(p0 + 0x148) != 0)))) {
      *(uint64_t *)(p0 + 0x144) = 0;
    }
  }
  *(uint64_t *)(__ext_puVar10 + -8) = 0x180079d20;
  return;
}
// void __thiscall PrepareUpdateHstmt(CRecordset * this)
// address 180079d50
void self_1119(CRecordset * p0) {
  CRecordset *__ext_pCVar1;
  short sVar2;
  uint16_t uVar3;
  int iVar4;
  
                    /* 0x79d50  5696   */
  __ext_pCVar1 = p0 + 0x130;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    sVar2 = __ext_SQLAllocStmt(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),__ext_pCVar1);
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2);
    if (iVar4 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowDBException(sVar2,*(CDatabase **)(p0 + 0x10),*(void **)__ext_pCVar1);
    }
    return;
  }
  uVar3 = __ext_SQLFreeStmt(*(int64_t *)__ext_pCVar1,0);
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar3,*(uint64_t *)(*(int64_t *)p0 + 0xa0));
  if (iVar4 != 0) {
    if ((*(uint32_t *)(p0 + 0x40) & 0x4000) != 0) {
      return;
    }
    uVar3 = __ext_SQLFreeStmt(*(int64_t *)__ext_pCVar1,3);
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,uVar3,*(uint64_t *)(*(int64_t *)p0 + 0xa0));
    if (iVar4 != 0) {
      return;
    }
  }
  __ext_SQLFreeStmt(*(int64_t *)__ext_pCVar1,1);
  *(int64_t *)__ext_pCVar1 = 0;
  sVar2 = __ext_SQLAllocStmt(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),__ext_pCVar1);
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2);
  if (iVar4 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowDBException(sVar2,*(CDatabase **)(p0 + 0x10),*(void **)__ext_pCVar1);
  }
  return;
}
// void __thiscall RebindParams(CRecordset * this, void * param_1)
// address 180079ea0
void param_1_998(CRecordset * p0, void * p1) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  void *local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x79ea0  5837   */
  if (*(int *)(p0 + 0x34) != 0) {
    local_58 = 0xffffffff;
    local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    local_48 = 0;
    local_50 = 0;
    local_18 = 0x10000;
    local_14 = 0x10000;
    local_68[0] = 1;
    local_60 = p0;
    local_20 = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  }
  return;
}
// void __thiscall RefreshRowset(CRecordset * this, ushort param_1, ushort param_2)
// address 180079f10
void param_2_1150(CRecordset * p0, uint16_t p1, uint16_t p2) {
  short sVar1;
  
  do {
    sVar1 = __ext_SQLSetPos(*(uint64_t *)(p0 + 8),p1,1,p2);
  } while (sVar1 == 2);
  if ((((*(int *)(p0 + 0x28) != 0) && (*(int *)(p0 + 0x140) == 0)) &&
      (*(int *)(p0 + 0x13c) == 0)) && ((*(uint32_t *)(p0 + 0x40) & 0x200) == 0)) {
    __ext_Fixups(p0);
  }
  return;
}
// void __thiscall ReplaceBrackets(CDatabase * this, ushort * param_1)
// address 180079f90
void param_1_999(CDatabase * p0, uint16_t * p1) {
  uint16_t *__ext_puVar1;
  uint16_t uVar2;
  uint8_t bVar3;
  uint16_t uVar4;
  uint16_t *__ext_puVar5;
  
                    /* 0x79f90  5982   */
  uVar4 = *p1;
  bVar3 = false;
  if (uVar4 != 0) {
    __ext_puVar5 = p1;
    do {
      if (uVar4 == 0x27) {
        __ext_puVar1 = p1 + 1;
        if (*__ext_puVar1 == 0x27) {
          *__ext_puVar5 = 0x27;
          uVar4 = *__ext_puVar1;
          __ext_puVar5 = __ext_puVar5 + 1;
          p1 = __ext_puVar1;
        }
        else if (bVar3) {
          bVar3 = false;
          uVar4 = 0x27;
        }
        else {
          bVar3 = true;
          uVar4 = 0x27;
        }
LAB_18007a016:
        *__ext_puVar5 = uVar4;
      }
      else {
        if (!bVar3) {
          if (uVar4 == 0x5b) {
            uVar2 = p1[1];
          }
          else {
            if (uVar4 != 0x5d) goto LAB_18007a01c;
            uVar2 = p1[1];
          }
          if (uVar2 == uVar4) {
            p1 = p1 + 1;
          }
          else {
            uVar4 = (uint16_t)(char)p0[0x1c];
          }
          goto LAB_18007a016;
        }
LAB_18007a01c:
        *__ext_puVar5 = uVar4;
      }
      p1 = p1 + 1;
      __ext_puVar5 = __ext_puVar5 + 1;
      uVar4 = *p1;
    } while (uVar4 != 0);
  }
  return;
}
// int __thiscall Requery(CRecordset * this)
// address 18007a050
int self_1120(CRecordset * p0) {
  short sVar1;
  short sVar2;
  int iVar3;
  short *__ext_psVar4;
  int64_t lVar5;
  
                    /* 0x7a050  5992   */
  if ((*(uint32_t *)(p0 + 0x40) & 0x2000) == 0) {
    __ext_psVar4 = *(short **)(p0 + 0x18);
    lVar5 = *(int64_t *)(p0 + 0x1a8) - (int64_t)__ext_psVar4;
    do {
      sVar2 = *__ext_psVar4;
      sVar1 = *(short *)((int64_t)__ext_psVar4 + lVar5);
      if (sVar2 != sVar1) break;
      __ext_psVar4 = __ext_psVar4 + 1;
    } while (sVar1 != 0);
    if (sVar2 == sVar1) {
      __ext_psVar4 = *(short **)(p0 + 0x20);
      lVar5 = *(int64_t *)(p0 + 0x1b0) - (int64_t)__ext_psVar4;
      do {
        sVar2 = *__ext_psVar4;
        sVar1 = *(short *)((int64_t)__ext_psVar4 + lVar5);
        if (sVar2 != sVar1) break;
        __ext_psVar4 = __ext_psVar4 + 1;
      } while (sVar1 != 0);
      if (sVar2 == sVar1) {
        __ext_SQLFreeStmt(*(uint64_t *)(p0 + 8),0);
        *(uint32_t *)(p0 + 0xf0) = 0;
        __ext_RebindParams(p0,*(void **)(p0 + 8));
        do {
          sVar2 = __ext_SQLExecute(*(uint64_t *)(p0 + 8));
        } while (sVar2 == 2);
        iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2);
        if (iVar3 == 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2,0);
        }
        *(uint32_t *)(p0 + 0xf0) = 1;
        *(uint32_t *)(p0 + 0x140) = 0;
        *(uint32_t *)(p0 + 0x13c) = 0;
        *(uint32_t *)(p0 + 0xf8) = 0;
        *(uint32_t *)(p0 + 0x16c) = 0;
        *(uint32_t *)(p0 + 0x100) = 0xffffffff;
        *(uint32_t *)(p0 + 0xfc) = 0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,1);
        *(uint32_t *)(p0 + 0x13c) = *(uint32_t *)(p0 + 0x140);
        return 1;
      }
    }
    __ext_CString_operator=((CString *)(p0 + 0x1a8),(CString *)(p0 + 0x18));
    __ext_CString_operator=((CString *)(p0 + 0x1b0),(CString *)(p0 + 0x20));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (*(int *)(*(int64_t *)(p0 + 0x1a0) + -8) == 0) {
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint32_t *)(p0 + 0xe8),0);
    }
    else {
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,*(uint32_t *)(p0 + 0xe8),*(int64_t *)(p0 + 0x1a0),
                         *(uint32_t *)(p0 + 0x40));
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
// void __thiscall ResetCursor(CRecordset * this)
// address 18007a260
void self_1121(CRecordset * p0) {
                    /* 0x7a260  6003   */
  *(uint32_t *)(p0 + 0x100) = 0xffffffff;
  *(uint64_t *)(p0 + 0x13c) = 0;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint32_t *)(p0 + 0x16c) = 0;
  return;
}
// int __thiscall Rollback(CDatabase * this)
// address 18007a290
int self_1122(CDatabase * p0) {
  uint16_t uVar1;
  int iVar2;
  CNoTrackObject *__ext_pCVar3;
  
                    /* 0x7a290  6051   */
  if (*(int *)(p0 + 0x68) == 0) {
    iVar2 = 0;
  }
  else {
    __ext_pCVar3 = __ext_CProcessLocalObject_GetData
                       ((CProcessLocalObject *)__mk_addr_of(__ext__afxDbState),
                        CProcessLocal_CreateObject);
    if (__ext_pCVar3 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    uVar1 = __ext_SQLTransact(*(uint64_t *)(__ext_pCVar3 + 8),*(uint64_t *)(p0 + 8),1);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
    __ext_SQLSetConnectOption(*(uint64_t *)(p0 + 8),0x66,1);
  }
  return iVar2;
}
// void __thiscall SendLongBinaryData(CRecordset * this, void * param_1)
// address 18007a330
void param_1_1000(CRecordset * p0, void * p1) {
  int64_t lVar1;
  short sVar2;
  int iVar3;
  void * __ext_pvVar4;
  uint64_t *__ext_puVar5;
  int64_t local_res8;
  uint64_t *local_res18;
  
  do {
    sVar2 = __ext_SQLParamData(p1,&local_res8);
  } while (sVar2 == 2);
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2);
  lVar1 = local_res8;
  if (iVar3 == 0) {
    local_res18 = __ext_operator_new(0x28);
    if (local_res18 == (uint64_t *)0x0) {
      __ext_puVar5 = (uint64_t *)0x0;
    }
    else {
      *(uint32_t *)(local_res18 + 1) = 1;
      *local_res18 = __ext_CDBException_vftable;
      local_res18[3] = __ext__afxPchNil;
      local_res18[4] = __ext__afxPchNil;
      *(short *)(local_res18 + 2) = sVar2;
      __ext_puVar5 = local_res18;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar5,*(uint64_t *)(p0 + 0x10),p1);
    __ext_Cancel(p0);
    local_res18 = __ext_puVar5;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext__CxxThrowException(&local_res18,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCDBException__));
  }
  while( true ) {
    if (sVar2 != 99) {
      return;
    }
    local_res8 = lVar1;
    __ext_pvVar4 = __ext_GlobalLock(*(HGLOBAL *)(lVar1 + 8));
    do {
      sVar2 = __ext_SQLPutData(p1,__ext_pvVar4,*(uint64_t *)(lVar1 + 0x10));
    } while (sVar2 == 2);
    __ext_GlobalUnlock(*(HGLOBAL *)(lVar1 + 8));
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2);
    if (iVar3 == 0) break;
    do {
      sVar2 = __ext_SQLParamData(p1,&local_res8);
    } while (sVar2 == 2);
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2);
    lVar1 = local_res8;
    if (iVar3 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,sVar2,p1);
      lVar1 = local_res8;
    }
  }
  local_res18 = __ext_operator_new(0x28);
  if (local_res18 == (uint64_t *)0x0) {
    __ext_puVar5 = (uint64_t *)0x0;
  }
  else {
    *(uint32_t *)(local_res18 + 1) = 1;
    *local_res18 = __ext_CDBException_vftable;
    local_res18[3] = __ext__afxPchNil;
    local_res18[4] = __ext__afxPchNil;
    *(short *)(local_res18 + 2) = sVar2;
    __ext_puVar5 = local_res18;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar5,*(uint64_t *)(p0 + 0x10),p1);
  __ext_Cancel(p0);
  local_res18 = __ext_puVar5;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_res18,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCDBException__));
}
// void __thiscall SetBookmark(CRecordset * this, CDBVariant * param_1)
// address 18007a560
void param_1_1001(CRecordset * p0, CDBVariant * p1) {
  int iVar1;
  uint64_t uVar2;
  
                    /* 0x7a560  6244   */
  if ((*(uint32_t *)(p0 + 0x40) & 0x100) == 0) {
    uVar2 = 0x404;
  }
  else {
    iVar1 = __ext_CanBookmark(p0);
    if (iVar1 != 0) goto LAB_18007a5a7;
    uVar2 = 0x403;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,0);
LAB_18007a5a7:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x38))(p0,*(uint32_t *)(p1 + 0x10),8);
  return;
}
// void __thiscall SetConcurrencyAndCursorType(CRecordset * this, void * param_1, ulong param_2)
// address 18007a5e0
void param_2_1152(CRecordset * p0, void * p1, uint32_t p2) {
  CRecordset *__ext_pCVar1;
  uint16_t uVar2;
  int iVar3;
  uint8_t local_res18 [16];
  
                    /* 0x7a5e0  6286   */
  *(uint32_t *)(p0 + 0x118) = 1;
  if (((*(int *)(p0 + 0x144) == 0) && (*(int *)(p0 + 0x148) == 0)) ||
     (*(int *)(*(int64_t *)(p0 + 0x10) + 100) == 0)) goto LAB_18007a6c6;
  __ext_pCVar1 = p0 + 0x114;
  uVar2 = __ext_SQLGetInfo(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),0x2b,__ext_pCVar1,4,local_res18);
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2);
  if (iVar3 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,0);
  }
  if (*(int *)(p0 + 0x110) != 1) {
    if (((uint8_t)*__ext_pCVar1 & 4) != 0) {
      *(uint32_t *)(p0 + 0x118) = 3;
      goto LAB_18007a6c6;
    }
    if (((uint8_t)*__ext_pCVar1 & 8) != 0) {
      *(uint32_t *)(p0 + 0x118) = 4;
      goto LAB_18007a6c6;
    }
  }
  if (((uint8_t)*__ext_pCVar1 & 2) != 0) {
    *(uint32_t *)(p0 + 0x118) = 2;
  }
LAB_18007a6c6:
  uVar2 = __ext_SQLSetStmtOption(p1,6,p2);
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2);
  if (iVar3 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,0);
  }
  uVar2 = __ext_SQLSetStmtOption(p1,7,*(uint32_t *)(p0 + 0x118));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2);
  if (iVar3 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,0);
  }
  return;
}
// void __thiscall SetDirtyFieldStatus(CRecordset * this, ulong param_1)
// address 18007a780
void param_1_1002(CRecordset * p0, uint32_t p1) {
                    /* 0x7a780  6322   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) =
       *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) | 1;
  return;
}
// void __thiscall SetFieldDirty(CRecordset * this, void * param_1, int param_2)
// address 18007a7b0
void param_2_1153(CRecordset * p0, void * p1, int p2) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  
                    /* 0x7a7b0  6344   */
  if (p1 == (void *)0x0) {
    uVar2 = 0;
    uVar3 = *(int *)(p0 + 0x28) - 1;
    if ((int)uVar3 < 0) {
      return;
    }
  }
  else {
    iVar1 = __ext_GetBoundFieldIndex(p0,p1);
    uVar2 = iVar1 - 1;
    if ((int)uVar2 < 0) {
      return;
    }
    uVar3 = uVar2;
  }
  if (p2 == 0) {
    do {
      __ext_ClearDirtyFieldStatus(p0,uVar2);
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 <= (int)uVar3);
  }
  else {
    do {
      __ext_SetDirtyFieldStatus(p0,uVar2);
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 <= (int)uVar3);
  }
  return;
}
// void __thiscall SetFieldNull(CRecordset * this, void * param_1, int param_2)
// address 18007a830
void param_2_1154(CRecordset * p0, void * p1, int p2) {
  int iVar1;
  uint32_t uVar2;
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  int local_48;
  void *local_40;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x7a830  6345   */
  if (p1 != (void *)0x0) {
    iVar1 = __ext_GetBoundParamIndex(p0,p1);
    uVar2 = iVar1 - 1;
    if (-1 < (int)uVar2) {
      if (p2 == 0) {
        __ext_ClearNullParamStatus(p0,uVar2);
        return;
      }
      __ext_SetNullParamStatus(p0,uVar2);
      return;
    }
  }
  if (*(int *)(p0 + 0x28) != 0) {
    local_58 = 0xffffffff;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_50 = 0;
    local_20 = 0;
    local_54 = 0;
    local_18 = 0x10000;
    local_14 = 0x10000;
    local_68[0] = 0xb;
    local_60 = p0;
    local_48 = p2;
    local_40 = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  }
  return;
}
// void __thiscall SetFieldStatus(CRecordset * this, ulong param_1, uchar param_2)
// address 18007a900
void param_2_1155(CRecordset * p0, uint32_t p1, uchar p2) {
                    /* 0x7a900  6346   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) =
       *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) | p2;
  return;
}
// void __thiscall SetLockingMode(CRecordset * this, uint param_1)
// address 18007a930
void param_1_1003(CRecordset * p0, uint32_t p1) {
  uint16_t uVar1;
  int iVar2;
  uint8_t local_res8 [8];
  uint8_t local_res10 [8];
  
                    /* 0x7a930  6406   */
  if (p1 == 1) {
    uVar1 = __ext_SQLGetInfo(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),0x4e,local_res8,4,local_res10
                      );
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,uVar1,*(uint64_t *)(*(int64_t *)p0 + 0xa0));
    if ((iVar2 == 0) || ((local_res8[0] & 2) == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3fc,0);
    }
  }
  *(uint32_t *)(p0 + 0x110) = p1;
  return;
}
// void __thiscall SetNullFieldStatus(CRecordset * this, ulong param_1)
// address 18007a9d0
void param_1_1004(CRecordset * p0, uint32_t p1) {
                    /* 0x7a9d0  6432   */
  if (*(uint32_t *)(p0 + 0x28) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) =
       *(uint8_t *)(*(int64_t *)(p0 + 0x178) + (uint64_t)p1) | 2;
  return;
}
// void __thiscall SetNullParamStatus(CRecordset * this, ulong param_1)
// address 18007aa00
void param_1_1005(CRecordset * p0, uint32_t p1) {
                    /* 0x7aa00  6433   */
  if (*(uint32_t *)(p0 + 0x2c) <= p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  *(uint8_t *)(*(int64_t *)(p0 + 0x180) + (uint64_t)p1) =
       *(uint8_t *)(*(int64_t *)(p0 + 0x180) + (uint64_t)p1) | 2;
  return;
}
// void __thiscall SetParamNull(CRecordset * this, int param_1, int param_2)
// address 18007aa30
void param_2_1156(CRecordset * p0, int p1, int p2) {
  int iVar1;
  
                    /* 0x7aa30  6461   */
  iVar1 = __ext_IsOpen(p0);
  if (iVar1 == 0) {
    __ext_AllocStatusArrays(p0);
  }
  if (p2 == 0) {
    __ext_ClearNullParamStatus(p0,p1);
  }
  else {
    __ext_SetNullParamStatus(p0,p1);
  }
  return;
}
// void __thiscall SetRowsetCurrencyStatus(CRecordset * this, short param_1, ushort param_2, long param_3, __uint64 param_4)
// address 18007aa90
void param_4_380(CRecordset * p0, short p1, uint16_t p2, long p3, uint64_t p4) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  
                    /* 0x7aa90  6513   */
  uVar3 = 0;
  uVar2 = 0;
  if (p2 == 1) {
    iVar1 = *(int *)(p0 + 0x100);
    uVar2 = 0;
    if ((iVar1 != -2) && (p1 != 100)) {
      iVar1 = iVar1 + p3;
      *(int *)(p0 + 0x100) = iVar1;
    }
    __ext_AfxSetRecordCount((long *)(p0 + 0xfc),iVar1,*(int *)(p0 + 0xf8),p1);
    if (*(int *)(p0 + 0xf8) != 0) goto LAB_18007ac53;
    if (p1 != 100) goto LAB_18007ac83;
    if (*(int *)(p0 + 0xfc) == *(int *)(p0 + 0x100) + 1) {
      *(uint32_t *)(p0 + 0xf8) = 1;
      goto LAB_18007ac53;
    }
  }
  else {
    if (p2 == 2) {
      uVar2 = 0;
      if (p1 == 100) {
LAB_18007abbd:
        *(uint32_t *)(p0 + 0xfc) = 0;
        goto LAB_18007aafb;
      }
      iVar1 = 0;
    }
    else {
      if (p2 != 3) {
        if (p2 == 4) {
          uVar2 = 0xffffffff;
          if ((*(int *)(p0 + 0x140) == 0) && (*(int *)(p0 + 0x100) != -2)) {
            if (p1 == 100) goto LAB_18007ac59;
            iVar1 = *(int *)(p0 + 0x100) + p3;
            goto LAB_18007ab00;
          }
        }
        else {
          if (p2 == 5) {
            if (p1 == 100) {
LAB_18007ab72:
              iVar1 = -2;
            }
            else if (p3 < 1) {
              if (*(int *)(p0 + 0xf8) == 0) goto LAB_18007ab72;
              iVar1 = *(int *)(p0 + 0xfc) + p3;
            }
            else {
              iVar1 = p3 + -1;
            }
            *(int *)(p0 + 0x100) = iVar1;
          }
          else {
            if (p2 != 6) {
              if (p2 == 8) goto LAB_18007aafb;
              goto LAB_18007ac53;
            }
            iVar1 = *(int *)(p0 + 0x100);
            if ((iVar1 != -2) && (p1 != 100)) {
              iVar1 = iVar1 + p3;
              *(int *)(p0 + 0x100) = iVar1;
            }
          }
          __ext_AfxSetRecordCount((long *)(p0 + 0xfc),iVar1,*(int *)(p0 + 0xf8),p1);
          uVar2 = p3;
        }
        goto LAB_18007ac53;
      }
      uVar2 = 0xffffffff;
      if (p1 == 100) goto LAB_18007abbd;
      if (*(int *)(p0 + 0xf8) != 0) {
        iVar1 = *(int *)(p0 + 0xfc) + -1;
        goto LAB_18007ab00;
      }
LAB_18007aafb:
      iVar1 = -2;
    }
LAB_18007ab00:
    *(int *)(p0 + 0x100) = iVar1;
LAB_18007ac53:
    if (p1 != 100) {
LAB_18007ac83:
      *(uint32_t *)(p0 + 0x140) = 0;
      goto LAB_18007ac89;
    }
  }
LAB_18007ac59:
  if (((uint16_t)(p2 - 2) < 2) || (p2 == 8)) {
    uVar3 = 1;
    uVar2 = 1;
  }
  else {
    uVar2 = ~uVar2 >> 0x1f;
    uVar3 = uVar2 ^ 1;
  }
  *(uint32_t *)(p0 + 0x140) = uVar2;
LAB_18007ac89:
  *(uint32_t *)(p0 + 0x13c) = uVar3;
  return;
}
// void __thiscall SetRowsetCursorPosition(CRecordset * this, ushort param_1, ushort param_2)
// address 18007acc0
void param_2_1157(CRecordset * p0, uint16_t p1, uint16_t p2) {
  short sVar1;
  
  do {
    sVar1 = __ext_SQLSetPos(*(uint64_t *)(p0 + 8),p1,0,p2);
  } while (sVar1 == 2);
  return;
}
// void __thiscall SetRowsetSize(CRecordset * this, ulong param_1)
// address 18007ad10
void param_1_1006(CRecordset * p0, uint32_t p1) {
  uint32_t uVar1;
  int iVar2;
  uint64_t __ext__Var3;
  void *__ext_pvVar4;
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x7ad10  6515   */
  iVar2 = __ext_IsOpen(p0);
  if (iVar2 == 0) {
    *(uint32_t *)(p0 + 0x194) = p1;
  }
  else if ((*(uint32_t *)(p0 + 0x40) & 0x200) != 0) {
    if ((*(uint32_t *)(p0 + 0x198) == 0) || (*(uint32_t *)(p0 + 0x198) < p1)) {
      __ext_FreeRowset(p0);
      __ext__Var3 = SUB168(__ext_ZEXT816(2) * __ext_ZEXT416(p1),0);
      if (SUB168(__ext_ZEXT816(2) * __ext_ZEXT416(p1),8) != 0) {
        __ext__Var3 = 0xffffffffffffffff;
      }
      __ext_pvVar4 = __ext_operator_new(__ext__Var3);
      *(void **)(p0 + 0x120) = __ext_pvVar4;
      if ((*(uint32_t *)(p0 + 0x40) & 0x400) == 0) {
        local_58 = 0xffffffff;
        local_40 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 0;
        local_20 = 0;
        local_18 = 0x10000;
        local_14 = 0x10000;
        *(uint32_t *)(p0 + 0x194) = p1;
        local_68[0] = 0xf;
        local_60 = p0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
        *(uint32_t *)(p0 + 0x198) = p1;
        uVar1 = *(uint32_t *)(p0 + 0x170);
        *(uint32_t *)(p0 + 0x170) = 0;
        __ext_InitRecord(p0);
        *(uint32_t *)(p0 + 0x170) = uVar1;
      }
    }
    else {
      *(uint32_t *)(p0 + 0x194) = p1;
    }
    __ext_SQLSetStmtOption(*(uint64_t *)(p0 + 8),9,*(uint32_t *)(p0 + 0x194));
  }
  return;
}
// void __thiscall SetState(CRecordset * this, int param_1, ushort * param_2, ulong param_3)
// address 18007ae50
void param_3_306(CRecordset * p0, int p1, uint16_t * p2, uint32_t p3) {
  uint32_t uVar1;
  
                    /* 0x7ae50  6551   */
  if (p1 == -1) {
    p1 = *(int *)(p0 + 0xec);
  }
  *(int *)(p0 + 0xe8) = p1;
  *(uint32_t *)(p0 + 0x148) = (uint32_t)((p3 & 0xc) != 4);
  *(uint32_t *)(p0 + 0x144) = (uint32_t)((p3 & 0xc) == 0);
  if ((p3 & 0x220) != 0) {
    *(uint32_t *)(p0 + 0x30) = 0;
  }
  uVar1 = p3;
  if (((p1 == 2) && ((p3 & 4) == 0)) && (uVar1 = p3 | 4, (p3 >> 9 & 1) != 0)) {
    uVar1 = p3 | 0x804;
  }
  *(uint32_t *)(p0 + 0x40) = uVar1;
  __ext_CString_operator=((CString *)(p0 + 0x1a0),p2);
  __ext_CString_operator=((CString *)(p0 + 0x1a8),(CString *)(p0 + 0x18));
  __ext_CString_operator=((CString *)(p0 + 0x1b0),(CString *)(p0 + 0x20));
  return;
}
// void __thiscall SetUpdateMethod(CRecordset * this)
// address 18007af00
void self_1123(CRecordset * p0) {
                    /* 0x7af00  6595   */
  if ((*(uint8_t *)(*(int64_t *)(p0 + 0x10) + 0x74) & 1) != 0) {
    *(uint32_t *)(p0 + 0x3c) = 0;
    return;
  }
  if ((*(uint8_t *)(*(int64_t *)(p0 + 0x10) + 0x74) & 2) == 0) {
    *(uint32_t *)(p0 + 0x144) = 0;
    return;
  }
  *(uint32_t *)(p0 + 0x3c) = 1;
  return;
}
// void __thiscall SkipDeletedRecords(CRecordset * this, ushort param_1, long param_2, __uint64 * param_3, short * param_4)
// address 18007af30
void param_4_381(CRecordset * p0, uint16_t p1, long p2, uint64_t * p3, short * p4) {
  int iVar1;
  short sVar2;
  uint16_t uVar3;
  int iVar4;
  uint8_t bVar5;
  
                    /* 0x7af30  6639   */
  iVar4 = (p2 ^ p2 >> 0x1f) - (p2 >> 0x1f);
  if (p1 == 2) {
    uVar3 = 1;
  }
  else if (p1 == 3) {
LAB_18007af87:
    uVar3 = 4;
  }
  else {
    uVar3 = p1;
    if (p1 == 6) {
      if (p2 < 1) goto LAB_18007af87;
      uVar3 = 1;
    }
  }
  if (p1 == 6) {
    sVar2 = __ext_FetchData(p0,uVar3,1,p3);
    *p4 = sVar2;
    if (*(int *)(p0 + 0x16c) != 0) {
      bVar5 = false;
      goto LAB_18007afde;
    }
    iVar4 = iVar4 + -1;
    iVar1 = iVar4;
  }
  else {
    sVar2 = __ext_FetchData(p0,p1,1,p3);
    *p4 = sVar2;
    iVar1 = *(int *)(p0 + 0x16c);
  }
  bVar5 = iVar1 == 0;
LAB_18007afde:
  sVar2 = *p4;
  do {
    while( true ) {
      if ((sVar2 == 100) || (bVar5)) {
        return;
      }
      sVar2 = __ext_FetchData(p0,uVar3,1,p3);
      *p4 = sVar2;
      iVar1 = *(int *)(p0 + 0x16c);
      if (p1 == 6) break;
LAB_18007b01e:
      bVar5 = iVar1 == 0;
    }
    if (iVar1 == 0) {
      iVar4 = iVar4 + -1;
      iVar1 = iVar4;
      goto LAB_18007b01e;
    }
    bVar5 = false;
  } while( true );
}
// void __thiscall StoreFields(CRecordset * this)
// address 18007b050
void self_1124(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x7b050  6655   */
  local_58 = 0xffffffff;
  local_68[0] = 0xc;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_48 = 0;
  local_50 = 0;
  local_20 = 0;
  local_18 = 0x10000;
  local_14 = 0x10000;
  local_60 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  return;
}
// void __thiscall ThrowDBException(CDatabase * this, short param_1)
// address 18007b0c0
void param_1_1007(CDatabase * p0, short p1) {
                    /* 0x7b0c0  6678   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_AfxThrowDBException(p1,p0,*(void **)(p0 + 0x80));
}
// void __thiscall ThrowDBException(CRecordset * this, short param_1, void * param_2)
// address 18007b0e0
void param_2_1158(CRecordset * p0, short p1, void * p2) {
                    /* 0x7b0e0  6679   */
  if (p2 == (void *)0x0) {
    p2 = *(void **)(p0 + 8);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_AfxThrowDBException(p1,*(CDatabase **)(p0 + 0x10),p2);
}
// void __thiscall UnbindFieldsForUpdate(CRecordset * this)
// address 18007b110
void self_1125(CRecordset * p0) {
  uint32_t local_68 [2];
  CRecordset *local_60;
  uint32_t local_58;
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_40;
  uint64_t local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x7b110  6720   */
  if (*(int *)(p0 + 0xf4) - 1U < 2) {
    local_58 = 0xffffffff;
    local_68[0] = 4;
    local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    local_48 = 0;
    local_50 = 0;
    local_18 = 0x10000;
    local_14 = 0x10000;
    local_20 = *(uint64_t *)(p0 + 8);
    local_60 = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_68);
  }
  return;
}
// int __thiscall Update(CRecordset * this)
// address 18007b190
int self_1126(CRecordset * p0) {
  int iVar1;
  
                    /* 0x7b190  6755   */
  if ((*(uint32_t *)(p0 + 0x40) & 0x200) != 0) {
    return 0;
  }
  if (1 < *(int *)(p0 + 0xf4) - 1U) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3ed,0);
  }
  iVar1 = __ext_UpdateInsertDelete(p0);
  return iVar1;
}
// int __thiscall UpdateInsertDelete(CRecordset * this)
// address 18007b1f0
int self_1127(CRecordset * p0) {
  int64_t lVar1;
  int iVar2;
  
                    /* 0x7b1f0  6771   */
  if (*(int *)(p0 + 0xf4) == 2) {
    if (*(int *)(p0 + 0x148) == 0) {
LAB_18007b26e:
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
  }
  else {
    if (*(int *)(p0 + 0x144) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (((*(int *)(p0 + 0x140) != 0) || (*(int *)(p0 + 0x13c) != 0)) ||
       (*(int *)(p0 + 0x16c) != 0)) goto LAB_18007b26e;
  }
  if ((*(int *)(p0 + 0xf4) != 0) && (iVar2 = __ext_IsFieldDirty(p0,(void *)0x0), iVar2 == 0)) {
    return 0;
  }
  if (*(int *)(p0 + 0x3c) == 0) {
    __ext_ExecuteSetPosUpdate(p0);
    goto LAB_18007b312;
  }
  lVar1 = *(int64_t *)(p0 + 0x130);
  __ext_PrepareUpdateHstmt(p0);
  if ((*(uint32_t *)(p0 + 0x40) >> 0xe & 1) == 0) {
LAB_18007b2ed:
    __ext_BuildUpdateSQL(p0);
    if ((*(uint32_t *)(p0 + 0x40) >> 0xf & 1) != 0) {
      *(uint32_t *)(p0 + 0x40) = *(uint32_t *)(p0 + 0x40) & 0xffff7fff | 0x4000;
    }
  }
  else {
    if (lVar1 == 0) {
      *(uint32_t *)(p0 + 0x40) = *(uint32_t *)(p0 + 0x40) & 0xffffbfff | 0x8000;
      goto LAB_18007b2ed;
    }
    __ext_AppendValues(p0,*(void **)(p0 + 0x130),(CString *)(p0 + 0x158),(uint16_t *)__mk_addr_of(__ext__afxComma));
  }
  __ext_ExecuteUpdateSQL(p0);
LAB_18007b312:
  if (*(int *)(p0 + 0xf4) == 0) {
    if (-1 < *(int *)(p0 + 0x100)) {
      if (0 < *(int *)(p0 + 0xfc)) {
        *(int *)(p0 + 0xfc) = *(int *)(p0 + 0xfc) + -1;
      }
      *(int *)(p0 + 0x100) = *(int *)(p0 + 0x100) + -1;
    }
    *(uint32_t *)(p0 + 0x16c) = 1;
    __ext_SetFieldNull(p0,(void *)0x0,1);
  }
  else if (*(int *)(p0 + 0xf4) == 2) {
    *(uint32_t *)(p0 + 0x13c) = 0;
    *(uint32_t *)(p0 + 0x140) = 0;
    if ((*(int *)(*(int64_t *)(p0 + 0x10) + 0x14) != 0) && (-1 < *(int *)(p0 + 0x100))) {
      if (*(int *)(p0 + 0xfc) != -1) {
        *(int *)(p0 + 0xfc) = *(int *)(p0 + 0xfc) + 1;
      }
      *(int *)(p0 + 0x100) = *(int *)(p0 + 0x100) + 1;
    }
    if ((*(int *)(p0 + 0x30) != 0) && (*(int *)(p0 + 0x28) != 0)) {
      __ext_LoadFields(p0);
    }
  }
  *(uint32_t *)(p0 + 0xf4) = 0;
  if ((*(int *)(p0 + 0x30) != 0) && ((*(uint32_t *)(p0 + 0x40) & 0x4000) == 0)) {
    __ext_SetFieldDirty(p0,(void *)0x0,0);
  }
  return 1;
}
// void __thiscall VerifyConnect(CDatabase * this)
// address 18007b420
void self_1128(CDatabase * p0) {
  uint16_t uVar1;
  int iVar2;
  short local_res8 [4];
  uint8_t local_res10 [8];
  short local_res18 [8];
  
                    /* 0x7b420  6796   */
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),9,local_res8,2,local_res10);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  if (iVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  }
  if (local_res8[0] < 1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f6);
  }
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(p0 + 8),0xf,local_res18,2,local_res10);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  if (iVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  }
  if (local_res18[0] < 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f7);
  }
  return;
}
// ulong __thiscall VerifyCursorSupport(CRecordset * this)
// address 18007b520
uint32_t self_1129(CRecordset * p0) {
  uint16_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t local_res8 [8];
  uint8_t local_res10 [8];
  
                    /* 0x7b520  6797   */
  uVar1 = __ext_SQLGetInfo(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),0x2c,local_res10,4,local_res8);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  if (iVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1,0);
  }
  if (*(int *)(p0 + 0xe8) == 0) {
    if ((local_res10[0] & 2) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f4,0);
    }
    uVar3 = 1;
  }
  else if (*(int *)(p0 + 0xe8) == 1) {
    if ((local_res10[0] & 0x10) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3f5,0);
    }
    uVar3 = 3;
  }
  else {
    if ((local_res10[0] & 4) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x401,0);
    }
    uVar3 = 2;
  }
  return uVar3;
}
// void __thiscall VerifyDriverBehavior(CRecordset * this)
// address 18007b630
void self_1130(CRecordset * p0) {
  uint16_t uVar1;
  int iVar2;
  uint8_t __ext_auStack_68 [32];
  uint8_t *local_48;
  uint16_t local_38 [2];
  uint8_t local_34 [4];
  char local_30;
  char local_2f;
  uint64_t local_10;
  
                    /* 0x7b630  6798   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  uVar1 = __ext_SQLGetFunctions(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),0x3b,local_38);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  if (iVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1,0);
  }
  *(uint32_t *)(p0 + 0x168) = (uint32_t)local_38[0];
  if (local_38[0] == 0) {
    *(uint32_t *)(p0 + 0x144) = *(uint32_t *)(p0 + 0x144) & (uint32_t)local_38[0];
  }
  else {
    local_48 = local_34;
    uVar1 = __ext_SQLGetInfo(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 8),10,&local_30,0x1e);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
    if (iVar2 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1,0);
    }
    if ((local_30 == '0') && (local_2f < '2')) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x3fa,0);
    }
  }
  return;
}
// undefined __thiscall CFieldExchange(CFieldExchange * this, uint param_1, CRecordset * param_2, void * param_3)
// address 18007b770
CFieldExchange * param_3_307(CFieldExchange * p0, uint32_t p1, CRecordset * p2, void * p3) {
                    /* 0x7b770  368   */
  *(uint32_t *)(p0 + 0x10) = 0xffffffff;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint32_t *)(p0 + 0x40) = 0;
  *(uint32_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint32_t *)(p0 + 0x50) = 0x10000;
  *(uint32_t *)(p0 + 0x54) = 0x10000;
  *(uint32_t *)p0 = p1;
  *(CRecordset **)(p0 + 8) = p2;
  *(void **)(p0 + 0x28) = p3;
  return p0;
}
// undefined __thiscall COleDateTime(COleDateTime * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
// address 18007b7b0
COleDateTime * param_6_21(COleDateTime * p0, int p1, int p2, int p3, int p4, int p5, int p6) {
                    /* 0x7b7b0  469   */
  __ext_SetDateTime(p0,p1,p2,p3,p4,p5,p6);
  return p0;
}
// undefined __thiscall COleDateTimeSpan(COleDateTimeSpan * this)
// address 18007b7f0
COleDateTimeSpan * self_1131(COleDateTimeSpan * p0) {
                    /* 0x7b7f0  471  
                       0x7b7f0  474   */
  *(uint64_t *)p0 = 0;
  *(uint32_t *)(p0 + 8) = 0;
  return p0;
}
// undefined __thiscall COleCurrency(COleCurrency * this, COleDateTime * param_1)
// address 18007b810
COleCurrency * param_1_1008(COleCurrency * p0, COleDateTime * p1) {
                    /* 0x7b810  460  
                       0x7b810  468  
                       0x7b810  472  
                       0x7b810  1091  
                       0x7b810  1097  
                       0x7b810  1099   */
  *(uint64_t *)p0 = *(uint64_t *)p1;
  *(uint32_t *)(p0 + 8) = *(uint32_t *)(p1 + 8);
  return p0;
}
// int __thiscall operator==(COleDateTime * this, COleDateTime * param_1)
// address 18007b830
int param_1_1009(COleDateTime * p0, COleDateTime * p1) {
                    /* 0x7b830  1200   */
  if ((*(int *)(p0 + 8) == *(int *)(p1 + 8)) && (*(double *)p0 == *(double *)p1)) {
    return 1;
  }
  return 0;
}
// int __thiscall operator==(CTime * this, CTime param_1)
// address 18007b860
int param_2_1160(CTime * p0, int64_t * p1) {
                    /* 0x7b860  1211   */
  return (int)(*(int64_t *)p0 == *p1);
}
// int __thiscall operator!=(CTime * this, CTime param_1)
// address 18007b880
int param_2_1161(CTime * p0, int64_t * p1) {
                    /* 0x7b880  1216   */
  return (int)(*(int64_t *)p0 != *p1);
}