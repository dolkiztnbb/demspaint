#include "recovered.h"
// original compilation unit: docsingl.cpp
// CDocument * __thiscall OpenDocumentFile(CSingleDocTemplate * this, ushort * param_1, int param_2)
// address 1800188a0
CDocument * param_2_110(CSingleDocTemplate * p0, uint16_t * p1, int p2) {
  uint8_t bVar1;
  uint32_t uVar2;
  int iVar3;
  CDocument *__ext_pCVar4;
  CDocument *__ext_pCVar5;
  AFX_MODULE_STATE *__ext_pAVar6;
  CWinThread *__ext_pCVar7;
  CWaitCursor local_res8 [8];
  
                    /* 0x188a0  5614   */
  __ext_pCVar5 = (CDocument *)0x0;
  bVar1 = false;
  __ext_pCVar4 = *(CDocument **)(p0 + 0xc0);
  if (__ext_pCVar4 == (CDocument *)0x0) {
    __ext_pCVar4 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    bVar1 = true;
  }
  else {
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
    if (iVar3 == 0) {
      return (CDocument *)0x0;
    }
    __ext_pCVar5 = (CDocument *)AfxGetMainWnd();
  }
  if (__ext_pCVar4 == (CDocument *)0x0) {
    __ext_AfxMessageBox(0xf104,0,0xffffffff);
    return (CDocument *)0x0;
  }
  if (__ext_pCVar5 == (CDocument *)0x0) {
    uVar2 = *(uint32_t *)(__ext_pCVar4 + 0x94);
    *(uint32_t *)(__ext_pCVar4 + 0x94) = 0;
    __ext_pCVar5 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint32_t *)(__ext_pCVar4 + 0x94) = uVar2;
    if (__ext_pCVar5 == (CDocument *)0x0) {
      __ext_AfxMessageBox(0xf104,0,0xffffffff);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,1);
      return (CDocument *)0x0;
    }
  }
  if (p1 == (uint16_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar4);
    if (p2 == 0) {
      *(uint32_t *)(__ext_pCVar4 + 0x98) = 1;
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
    if (iVar3 == 0) {
      __ext_pCVar4 = (CDocument *)FUN_180028c8d();
      return __ext_pCVar4;
    }
LAB_1800189be:
    __ext_pCVar7 = AfxGetThread();
    if ((bVar1) && (*(int64_t *)(__ext_pCVar7 + 0x40) == 0)) {
      *(CDocument **)(__ext_pCVar7 + 0x40) = __ext_pCVar5;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar5,__ext_pCVar4,p2);
    return __ext_pCVar4;
  }
  __ext_pAVar6 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar6 + 8));
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,0);
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,p1);
  if (iVar3 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,p1,1);
    __ext_CWaitCursor_CWaitCursor(local_res8);
    goto LAB_1800189be;
  }
  if (bVar1) {
    __ext_pCVar4 = __ext_pCVar5;
  }
  else {
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
    if (iVar3 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,uVar2);
      goto LAB_180028c46;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar4);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
LAB_180028c46:
  __ext_CWaitCursor_CWaitCursor(local_res8);
  return (CDocument *)0x0;
}
// void __thiscall SetDefaultTitle(CSingleDocTemplate * this, CDocument * param_1)
// address 18001db10
void param_1_254(CSingleDocTemplate * p0, CDocument * p1) {
  int iVar1;
  uint16_t * __ext_lpBuffer;
  int __ext_in_R9D;
  uint8_t *local_res8 [4];
  
                    /* 0x1db10  6318   */
  local_res8[0] = __ext__afxPchNil;
  __ext_lpBuffer = (uint16_t *)__mk_addr_of(__ext_DAT_00000001);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,1,__ext_in_R9D,0xfffffffffffffffe);
  if ((iVar1 == 0) || (*(int *)(local_res8[0] + -8) == 0)) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)local_res8,0xf003,__ext_lpBuffer,__ext_in_R9D);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res8[0]);
  __ext_CString_CString((CString *)local_res8);
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800225d7
void param_2_250(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022c7d
void param_2_290(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}