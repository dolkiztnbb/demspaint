#include "recovered.h"
// original compilation unit: oleinit.cpp
// int __thiscall RunEmbedded(CWinApp * this)
// address 180010290
int self_150(CWinApp * p0) {
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint16_t * lpString;
  
                    /* 0x10290  6056   */
  lpString = *(uint16_t * *)(p0 + 0xd8);
  iVar1 = __ext_lstrlenW(L"Embedding");
  while( true ) {
    if (*lpString == L'\0') {
      return 0;
    }
    if (((*lpString + L'ￓ' & 0xfffdU) == 0) &&
       (iVar2 = __ext_wcsncmp(L"Embedding",lpString + 1,(int64_t)iVar1), iVar2 == 0)) break;
    lpString = lpString + 1;
  }
  iVar2 = __ext_lstrlenW(lpString);
  __ext_memmove(lpString,lpString + (int64_t)iVar1 + 1,(int64_t)(iVar2 - iVar1) * 2);
  __ext_pAVar3 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar3 + 100) = 0;
  return 1;
}
// int __thiscall RunAutomated(CWinApp * this)
// address 180010300
int self_151(CWinApp * p0) {
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint16_t * lpString;
  
                    /* 0x10300  6055   */
  lpString = *(uint16_t * *)(p0 + 0xd8);
  iVar1 = __ext_lstrlenW(L"Automation");
  while( true ) {
    if (*lpString == L'\0') {
      return 0;
    }
    if (((*lpString + L'ￓ' & 0xfffdU) == 0) &&
       (iVar2 = __ext_wcsncmp(L"Automation",lpString + 1,(int64_t)iVar1), iVar2 == 0)) break;
    lpString = lpString + 1;
  }
  iVar2 = __ext_lstrlenW(lpString);
  __ext_memmove(lpString,lpString + (int64_t)iVar1 + 1,(int64_t)(iVar2 - iVar1) * 2);
  __ext_pAVar3 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar3 + 100) = 0;
  return 1;
}
// int __cdecl AfxOleInit(void)
// address 18001ca10
int AfxOleInit(void) {
  int32_t __ext_HVar1;
  uint8_t *__ext_p_Var2;
  AFX_MODULE_STATE *__ext_pAVar3;
  CWinThread *__ext_pCVar4;
  COleMessageFilter *self;
  uint64_t uVar5;
  uint8_t *__ext_in_RCX;
  
                    /* 0x1ca10  1505   */
  __ext_p_Var2 = __ext_CThreadLocal_GetData(__ext_in_RCX);
  __ext_pAVar3 = AfxGetModuleState();
  uVar5 = 0;
  if (__ext_pAVar3[0x28] == (AFX_MODULE_STATE)0x0) {
    __ext_HVar1 = __ext_OleInitialize((void *)0x0);
    if (__ext_HVar1 < 0) {
      __ext_AfxOleTerm(0);
      return 0;
    }
    *(uint32_t *)(__ext_p_Var2 + 0x33c) = 1;
    __ext_pCVar4 = AfxGetThread();
    *(code_t **)(__ext_pCVar4 + 0xa8) = __ext_AfxOleTermOrFreeLib;
    if (*(int64_t *)(__ext_pCVar4 + 0xb0) == 0) {
      self = __ext_operator_new(0x68);
      if (self != (COleMessageFilter *)0x0) {
        uVar5 = __ext_COleMessageFilter_COleMessageFilter(self);
      }
      *(uint64_t *)(__ext_pCVar4 + 0xb0) = uVar5;
      __ext_pCVar4 = AfxGetThread();
      __ext_COleMessageFilter_Register(*(COleMessageFilter **)(__ext_pCVar4 + 0xb0));
    }
  }
  else {
    *(uint32_t *)(__ext_p_Var2 + 0x33c) = 0xffffffff;
  }
  return 1;
}