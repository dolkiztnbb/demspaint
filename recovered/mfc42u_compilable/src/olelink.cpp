#include "recovered.h"
// original compilation unit: olelink.cpp
// void __thiscall OnCloseDocument(COleLinkingDoc * this)
// address 1800167a0
void self_257(COleLinkingDoc * p0) {
  int iVar1;
  
                    /* 0x167a0  4768   */
  __ext_LOCK();
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + 1;
  __ext_UNLOCK();
  __ext_UpdateVisibleLock(p0,0,0);
  __ext_Revoke(p0);
  if (*(int *)(p0 + 0x130) != 0) {
    *(uint32_t *)(p0 + 0x130) = 0;
    __ext_LockExternal(p0,0,0);
  }
  iVar1 = *(int *)(p0 + 0x94);
  *(uint32_t *)(p0 + 0x94) = 0;
  __ext_COleDocument_OnCloseDocument((COleDocument *)p0);
  __ext_LOCK();
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + -1;
  __ext_UNLOCK();
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// int __thiscall OnOpenDocument(COleLinkingDoc * this, ushort * param_1)
// address 180018c00
int param_1_204(COleLinkingDoc * p0, uint16_t * p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0x18c00  5252   */
  __ext_Revoke(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0);
  iVar1 = __ext_COleDocument_OnOpenDocument((COleDocument *)p0,p1);
  if (iVar1 == 0) {
    __ext_Revoke(p0);
    iVar1 = 0;
  }
  else {
    __ext_pAVar2 = AfxGetModuleState();
    if ((*(int64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0x148) == 0) ||
       ((*(int *)(*(int64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0x148) + 0x14) - 2U & 0xfffffffd) != 0))
    {
      __ext_pAVar2 = AfxGetModuleState();
      *(uint32_t *)(__ext_pAVar2 + 100) = 1;
    }
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall RegisterIfServerAttached(COleLinkingDoc * this, ushort * param_1, int param_2)
// address 180019320
int param_2_114(COleLinkingDoc * p0, uint16_t * p1, int p2) {
  COleObjectFactory *__ext_pCVar1;
  int iVar2;
  
                    /* 0x19320  5871   */
  __ext_pCVar1 = *(COleObjectFactory **)(*(int64_t *)(p0 + 0x50) + 0x48);
  if (__ext_pCVar1 != (COleObjectFactory *)0x0) {
    *(COleObjectFactory **)(p0 + 0x100) = __ext_pCVar1;
    iVar2 = __ext_Register(p0,__ext_pCVar1,p1);
    if (iVar2 == 0) {
      if (p2 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0,0,0xf185);
      }
      return 0;
    }
  }
  return 1;
}
// int __thiscall Register(COleLinkingDoc * this, COleObjectFactory * param_1, ushort * param_2)
// address 180019380
int param_2_115(COleLinkingDoc * p0, COleObjectFactory * p1, uint16_t * p2) {
  COleLinkingDoc *__ext_ppmk;
  int32_t __ext_HVar1;
  int iVar2;
  IUnknown *__ext_pIVar3;
  CDocItem *__ext_pCVar4;
  uint64_t uVar5;
  int iVar6;
  LPRUNNINGOBJECTTABLE local_res8;
  uint8_t local_res10 [8];
  uint8_t *local_res18;
  
                    /* 0x19380  5866   */
  __ext_ppmk = p0 + 0x120;
  *(COleObjectFactory **)(p0 + 0x100) = p1;
  iVar6 = 1;
  __ext__AfxRelease((IUnknown **)__ext_ppmk);
  *(LPMONIKER *)__ext_ppmk = (LPMONIKER)0x0;
  __ext_CString_Empty((CString *)(p0 + 0x128));
  if (p2 != (uint16_t *)0x0) {
    __ext_HVar1 = __ext_CreateFileMoniker((LPCOLESTR)p2,(LPMONIKER *)__ext_ppmk);
    iVar6 = 1;
    if (__ext_HVar1 != 0) {
      iVar6 = 0;
    }
  }
  if (*(LPMONIKER *)__ext_ppmk != (LPMONIKER)0x0) {
    local_res8 = (LPRUNNINGOBJECTTABLE)0x0;
    __ext_GetRunningObjectTable(0,&local_res8);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,*(LPMONIKER *)__ext_ppmk,local_res10);
    if (iVar2 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      __ext__AfxRelease((IUnknown **)__ext_ppmk);
      return 0;
    }
    __ext_pIVar3 = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IUnknown));
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_res8,0,__ext_pIVar3,*(LPMONIKER *)__ext_ppmk,p0 + 0x118);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_CString_operator=((CString *)(p0 + 0x128),p2);
    if (iVar2 != 0) {
      iVar6 = 0;
    }
  }
  local_res18 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  do {
    __ext_pCVar4 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,&local_res18,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar4 == (CDocItem *)0x0) {
      return iVar6;
    }
  } while (__ext_pCVar4[0x7d] == (CDocItem)0x0);
  uVar5 = FUN_180028fdf();
  return (int)uVar5;
}
// STUBBED: long __thiscall GetClassID(XPersistFile * this, _GUID * param_1)
// address 18001e9a0
long param_1_268(...) { return {}; }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180099e2b
void param_2_1423(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180099e37
uint8_t * param_2_1424(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_180099df9);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180099f93
void param_2_1425(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180099f9f
uint8_t * param_2_1426(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_180099f66);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a0d9
void param_2_1428(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009a0e5
void param_2_1429(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18009a0f1
uint8_t * param_2_1430(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009a09a);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a487
void param_2_1433(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009a493
void param_2_1434(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x78));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18009a49f
uint8_t * param_2_1435(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009a450);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a535
void param_2_1436(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009a541
uint64_t param_2_1437(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return 0x18009a519;
}