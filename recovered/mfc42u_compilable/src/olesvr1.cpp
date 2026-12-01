#include "recovered.h"
// original compilation unit: olesvr1.cpp
// int __thiscall OnSaveDocument(COleServerDoc * this, ushort * param_1)
// address 1800155d0
int param_1_186(COleServerDoc * p0, uint16_t * p1) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x155d0  5362   */
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar3 = *(int *)(p0 + 0xf4);
  iVar2 = __ext_COleLinkingDoc_OnSaveDocument((COleLinkingDoc *)p0,p1);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    if (iVar3 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
    }
    if ((p1 != (uint16_t *)0x0) && (iVar3 != 0)) {
      iVar3 = __ext_AfxComparePath(*(uint16_t **)(p0 + 0x48),p1);
      if (iVar3 != 0) {
        __ext_NotifyAllItems(p0,1,0);
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}
// void __thiscall OnCloseDocument(COleServerDoc * this)
// address 1800166d0
void self_256(COleServerDoc * p0) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  int64_t lVar3;
  
                    /* 0x166d0  4769   */
  if (*(int64_t *)(p0 + 0x168) != 0) {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar3 != 0) {
      return;
    }
    *(uint64_t *)(p0 + 0x168) = 0;
  }
  __ext_LOCK();
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + 1;
  __ext_UNLOCK();
  __ext_COleLinkingDoc_UpdateVisibleLock((COleLinkingDoc *)p0,0,0);
  __ext_pIVar2 = *(IUnknown **)(p0 + 0x148);
  if ((__ext_pIVar2 != (IUnknown *)0x0) && (*(int *)(p0 + 0x158) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,0);
    *(uint32_t *)(p0 + 0x158) = 0;
  }
  __ext_NotifyAllItems(p0,2,0);
  iVar1 = *(int *)(p0 + 0x94);
  *(uint32_t *)(p0 + 0x94) = 0;
  __ext_COleLinkingDoc_OnCloseDocument((COleLinkingDoc *)p0);
  __ext__AfxRelease((IUnknown **)(p0 + 0x148));
  __ext_pIVar2 = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IUnknown));
  __ext_CoDisconnectObject(__ext_pIVar2,0);
  __ext_LOCK();
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + -1;
  __ext_UNLOCK();
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// void __thiscall NotifyAllItems(COleServerDoc * this, OLE_NOTIFICATION param_1, __uint64 param_2)
// address 180017c10
void param_2_104(COleServerDoc * p0, OLE_NOTIFICATION p1, uint64_t p2) {
  CDocItem *__ext_this_00;
  uint8_t *local_res8;
  
                    /* 0x17c10  4650   */
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  while( true ) {
    __ext_this_00 = __ext_COleDocument_GetNextItemOfKind
                        ((COleDocument *)p0,&local_res8,
                         (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
    if (__ext_this_00 == (CDocItem *)0x0) break;
    __ext_COleServerItem_NotifyClient((COleServerItem *)__ext_this_00,p1,p2);
  }
  return;
}
// void __thiscall ~COleServerDoc(COleServerDoc * this)
// address 180017f40
void self_277(COleServerDoc * p0) {
  CDocItem *__ext_pCVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x17f40  977   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_DeleteContents(p0);
  if (*(CCmdTarget **)(p0 + 0x160) != (CCmdTarget *)0x0) {
    __ext_CCmdTarget_ExternalRelease(*(CCmdTarget **)(p0 + 0x160));
    *(uint64_t *)(p0 + 0x160) = 0;
  }
  local_res10[0] = *(uint8_t **)(p0 + 0xa8);
  while( true ) {
    __ext_pCVar1 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,local_res10,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) break;
    __ext_COleDocument_RemoveItem((COleDocument *)p0,__ext_pCVar1);
  }
  if (*(int64_t *)(p0 + 0x180) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x180),1);
    *(uint64_t *)(p0 + 0x180) = 0;
  }
  __ext__AfxRelease((IUnknown **)(p0 + 0xe8));
  __ext__AfxRelease((IUnknown **)(p0 + 0x148));
  __ext_CString_CString((CString *)(p0 + 0x150));
  __ext_COleLinkingDoc_COleLinkingDoc((COleLinkingDoc *)p0);
  return;
}
// void __thiscall UpdateAllItems(COleServerDoc * this, COleServerItem * param_1, __int64 param_2, CObject * param_3, tagDVASPECT param_4)
// address 180018a90
void param_4_37(COleServerDoc * p0, COleServerItem * p1, int64_t p2, CObject * p3, tagDVASPECT p4) {
  CDocItem *__ext_pCVar1;
  uint8_t *local_res8;
  
                    /* 0x18a90  6760   */
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  while( true ) {
    __ext_pCVar1 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,&local_res8,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) break;
    if (__ext_pCVar1 != (CDocItem *)p1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,p1,p2,p3,p4);
    }
  }
  return;
}
// void __thiscall DeleteContents(COleServerDoc * this)
// address 1800194f0
void self_295(COleServerDoc * p0) {
  CDocItem *__ext_pCVar1;
  uint8_t *local_res8 [4];
  
                    /* 0x194f0  2417   */
  __ext_COleDocument_DeleteContents((COleDocument *)p0);
  local_res8[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while( true ) {
    __ext_pCVar1 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,local_res8,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) break;
    __ext_LOCK();
    *(int *)(__ext_pCVar1 + 8) = *(int *)(__ext_pCVar1 + 8) + 1;
    __ext_UNLOCK();
  }
  local_res8[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while( true ) {
    __ext_pCVar1 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,local_res8,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) break;
    if (*(int *)(__ext_pCVar1 + 0x54) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,1);
    }
  }
  local_res8[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while( true ) {
    __ext_pCVar1 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,local_res8,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) break;
    __ext_CCmdTarget_InternalRelease((CCmdTarget *)__ext_pCVar1);
  }
  return;
}
// IUnknown * __thiscall GetInterfaceHook(COleServerDoc * this, void * param_1)
// address 18001b460
IUnknown * param_1_228(COleServerDoc * p0, void * p1) {
  IUnknown *__ext_pIVar1;
  
                    /* 0x1b460  3365   */
  if ((*(CCmdTarget **)(p0 + 0x180) == (CCmdTarget *)0x0) ||
     ((((__ext_IID_IUnknown == *(int *)p1 && (*(int *)((int64_t)p1 + 4) == __ext_DAT_1801057b4)) &&
       (*(int *)((int64_t)p1 + 8) == __ext_DAT_1801057b8)) &&
      (*(int *)((int64_t)p1 + 0xc) == __ext_DAT_1801057bc)))) {
    return (IUnknown *)0x0;
  }
  __ext_pIVar1 = __ext_CCmdTarget_GetInterface(*(CCmdTarget **)(p0 + 0x180),p1);
  return __ext_pIVar1;
}
// int __thiscall CanCloseFrame(COleServerDoc * this, CFrameWnd * param_1)
// address 18001e8b0
int param_1_265(COleServerDoc * p0, CFrameWnd * p1) {
  int iVar1;
  
                    /* 0x1e8b0  1753   */
  *(uint32_t *)(p0 + 0x15c) = 1;
  iVar1 = __ext_CDocument_CanCloseFrame((CDocument *)p0,p1);
  if (iVar1 == 0) {
    *(uint32_t *)(p0 + 0x15c) = 0;
  }
  return (uint32_t)(iVar1 != 0);
}
// IMoniker * __thiscall GetMoniker(COleServerDoc * this, tagOLEGETMONIKER param_1)
// address 18001ecb0
IMoniker * param_1_270(COleServerDoc * p0, tagOLEGETMONIKER p1) {
  IMoniker *__ext_pIVar1;
  IMoniker *local_res8 [4];
  
                    /* 0x1ecb0  3556   */
  if (*(int64_t *)(p0 + 0x148) == 0) {
    __ext_pIVar1 = __ext_COleLinkingDoc_GetMoniker((COleLinkingDoc *)p0,p1);
    return __ext_pIVar1;
  }
  local_res8[0] = (IMoniker *)0x0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x148),p1,3,local_res8);
  return local_res8[0];
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18002250d
uint8_t * param_2_245(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_180017fe4);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002253d
void param_2_246(uint64_t p0, int64_t p1) {
  __ext_COleLinkingDoc_COleLinkingDoc(*(COleLinkingDoc **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002254f
void param_2_247(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0x150));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009bfc6
void param_2_1452(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009bfd2
void param_2_1453(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18009bfde
void param_2_1454(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18009bfea
void param_2_1455(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c127
void param_2_1457(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c133
uint8_t * param_2_1458(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009c0d7);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c1e5
void param_2_1459(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c1f1
uint8_t * param_2_1460(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009c1b2);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c598
void param_2_1462(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x48));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c5a4
uint8_t * param_2_1463(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return __mk_addr_of(__ext_DAT_18009c526);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c666
void param_2_1464(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c672
uint8_t * param_2_1465(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009c620);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c98d
void param_2_1466(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x38));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c999
uint8_t * param_2_1467(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x60) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009c95a);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009ca98
void param_2_1468(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009caa4
uint8_t * param_2_1469(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009ca6d);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cb6d
void param_2_1470(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cb79
uint8_t * param_2_1471(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009cb22);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cc4a
void param_2_1472(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cc56
uint8_t * param_2_1473(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009cc02);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cd30
void param_2_1475(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cd3c
uint8_t * param_2_1476(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009cce5);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cf02
void param_2_1478(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cf0e
uint8_t * param_2_1479(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x30));
  *(long *)(p1 + 0x60) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_18009cedd);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cff4
void param_2_1481(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d000
uint8_t * param_2_1482(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009cfa7);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d0d4
void param_2_1484(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d0e0
uint8_t * param_2_1485(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009d087);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d246
void param_2_1487(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d252
uint8_t * param_2_1488(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009d21b);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d7ed
void param_2_1491(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d7f9
uint8_t * param_2_1492(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009d7bf);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d8f7
void param_2_1493(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009d903
void param_2_1494(uint64_t p0, int64_t p1) {
  __ext_COleDataObject_COleDataObject((COleDataObject *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18009d90f
uint8_t * param_2_1495(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x70) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009d8cb);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d9c0
void param_2_1496(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d9cc
uint8_t * param_2_1497(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009d99b);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009dad4
void param_2_1498(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009dae0
uint8_t * param_2_1499(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009dabb);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009dba9
void param_2_1500(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009dbb5
uint8_t * param_2_1501(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009db76);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009ddd8
uint8_t * param_2_1502(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009dd7f);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009e2ef
void param_2_1503(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009e2fb
uint8_t * param_2_1504(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009e2d1);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009e3a5
uint8_t * param_2_1505(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009e37e);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009e55f
void param_2_1506(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009e56b
uint8_t * param_2_1507(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009e541);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009e6f2
void param_2_1508(uint64_t p0, int64_t p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_pAVar1 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar1 + 100) = *(uint32_t *)(p1 + 0x40);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009e7f2
void param_2_1509(uint64_t p0, int64_t p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_pAVar1 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar1 + 100) = *(uint32_t *)(p1 + 0x40);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009ead6
void param_2_1510(uint64_t p0, int64_t p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_pAVar1 = AfxGetModuleState();
  *(uint32_t *)(__ext_pAVar1 + 100) = *(uint32_t *)(p1 + 0x60);
  *(uint64_t *)(*(int64_t *)(p1 + 0x50) + 0xe8) = *(uint64_t *)(p1 + 0x68);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009ebf3
void param_2_1512(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009ebff
void param_2_1513(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009f171
uint8_t * param_2_1516(uint64_t p0, int64_t p1) {
  __ext_AfxMessageBox(0xf188,0,0xffffffff);
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009f168);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f28a
void param_2_1517(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f296
uint8_t * param_2_1518(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009f242);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f3ba
void param_2_1523(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f3c6
uint8_t * param_2_1524(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009f3a1);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f570
void param_2_1525(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f57c
uint8_t * param_2_1526(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_18009f547);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f696
void param_2_1528(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f6a2
uint8_t * param_2_1529(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x70) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009f658);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f92e
void param_2_1530(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fb19
void param_2_1532(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fb25
uint8_t * param_2_1533(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009faf4);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fc18
void param_2_1534(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x48));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fc24
uint8_t * param_2_1535(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return __mk_addr_of(__ext_DAT_18009fbb6);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fcf1
void param_2_1537(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fcfd
uint8_t * param_2_1538(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18009fcc6);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fdb0
void param_2_1540(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fdbc
uint64_t param_2_1541(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return 0x18009fd8f;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009ff4f
void param_2_1544(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009ff5b
uint8_t * param_2_1545(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18009ff2c);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0073
void param_2_1546(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a007f
uint8_t * param_2_1547(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800a0038);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a014a
void param_2_1548(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0156
uint8_t * param_2_1549(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800a011c);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0229
void param_2_1550(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0235
uint8_t * param_2_1551(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800a01e0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a02ca
void param_2_1552(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a02d6
uint8_t * param_2_1553(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_1800a02aa);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0383
void param_2_1555(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}