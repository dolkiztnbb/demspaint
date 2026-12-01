#include "recovered.h"
// original compilation unit: _misc20.cpp
// undefined __thiscall COleDispatchDriver(COleDispatchDriver * this, COleDispatchDriver * param_1)
// address 18008dd70
COleDispatchDriver * param_1_1114(COleDispatchDriver * p0, COleDispatchDriver * p1) {
  int64_t lVar1;
  
                    /* 0x8dd70  476   */
  lVar1 = *(int64_t *)p1;
  *(int64_t *)p0 = lVar1;
  if (lVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint32_t *)(p0 + 8) = 1;
  return p0;
}
// undefined __thiscall COleDispatchDriver(COleDispatchDriver * this, IDispatch * param_1, int param_2)
// address 18008ddb0
COleDispatchDriver * param_2_1297(COleDispatchDriver * p0, IDispatch * p1, int p2) {
                    /* 0x8ddb0  477   */
  *(IDispatch **)p0 = p1;
  *(int *)(p0 + 8) = p2;
  return p0;
}
// undefined __thiscall COleDispatchDriver(COleDispatchDriver * this)
// address 18008ddd0
COleDispatchDriver * self_1251(COleDispatchDriver * p0) {
                    /* 0x8ddd0  478   */
  *(uint64_t *)p0 = 0;
  *(uint32_t *)(p0 + 8) = 1;
  return p0;
}
// COleDispatchDriver * __thiscall operator=(COleDispatchDriver * this, COleDispatchDriver * param_1)
// address 18008ddf0
COleDispatchDriver * param_1_1115(COleDispatchDriver * p0, COleDispatchDriver * p1) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x8ddf0  1101   */
  if (p0 != p1) {
    lVar1 = *(int64_t *)p0;
    lVar2 = *(int64_t *)p1;
    *(int64_t *)p0 = lVar2;
    if (lVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if ((lVar1 != 0) && (*(int *)(p0 + 8) != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
    }
    *(uint32_t *)(p0 + 8) = 1;
  }
  return p0;
}
// long __cdecl AfxGetClassIDFromString(ushort * param_1, _GUID * param_2)
// address 18008de60
long param_2_1298(uint16_t * p0, uint8_t * p1) {
  int32_t __ext_HVar1;
  
                    /* 0x8de60  1452   */
  if (p0 == (uint16_t *)0x0) {
    return -0x7ff8ffa9;
  }
  if (*p0 == 0x7b) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018008de72. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_HVar1 = __ext_CLSIDFromString((LPCOLESTR)p0,p1);
    return __ext_HVar1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018008de7e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_HVar1 = __ext_CLSIDFromProgID((LPCOLESTR)p0,p1);
  return __ext_HVar1;
}
// void __thiscall AttachDispatch(COleDispatchDriver * this, IDispatch * param_1, int param_2)
// address 18008de90
void param_2_1299(COleDispatchDriver * p0, IDispatch * p1, int p2) {
                    /* 0x8de90  1663   */
  __ext_ReleaseDispatch(p0);
  *(IDispatch **)p0 = p1;
  *(int *)(p0 + 8) = p2;
  return;
}
// int __thiscall CreateDispatch(COleDispatchDriver * this, _GUID * param_1, COleException * param_2)
// address 18008ded0
int param_2_1300(COleDispatchDriver * p0, uint8_t * p1, COleException * p2) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  IUnknown *local_res8;
  
                    /* 0x8ded0  2163   */
  local_res8 = (LPUNKNOWN)0x0;
  *(uint32_t *)(p0 + 8) = 1;
  iVar1 = __ext_CoCreateInstance(p1,(LPUNKNOWN)0x0,0x17,(IID *)__mk_addr_of(__ext_IID_IUnknown),&local_res8);
  if (iVar1 == -0x7ff8ffa9) {
    iVar1 = __ext_CoCreateInstance(p1,(LPUNKNOWN)0x0,7,(IID *)__mk_addr_of(__ext_IID_IUnknown),&local_res8);
  }
  if ((-1 < iVar1) && (iVar1 = __ext_OleRun(local_res8), -1 < iVar1)) {
    __ext_pIVar2 = __ext__AfxQueryInterface(local_res8,(uint8_t *)__mk_addr_of(__ext_IID_IDispatch));
    *(IUnknown **)p0 = __ext_pIVar2;
    if (__ext_pIVar2 != (IUnknown *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      return 1;
    }
  }
  __ext__AfxRelease(&local_res8);
  if (p2 != (COleException *)0x0) {
    *(int *)(p2 + 0x10) = iVar1;
  }
  return 0;
}
// int __thiscall CreateDispatch(COleDispatchDriver * this, ushort * param_1, COleException * param_2)
// address 18008dfd0
int param_2_1301(COleDispatchDriver * p0, uint16_t * p1, COleException * p2) {
  long lVar1;
  int iVar2;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0x8dfd0  2164   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  lVar1 = __ext_AfxGetClassIDFromString(p1,&local_28);
  if (lVar1 < 0) {
    if (p2 != (COleException *)0x0) {
      *(long *)(p2 + 0x10) = lVar1;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = __ext_CreateDispatch(p0,&local_28,p2);
  }
  return iVar2;
}
// void __thiscall GetProperty(COleDispatchDriver * this, long param_1, ushort param_2, void * param_3)
// address 18008e040
void param_3_357(COleDispatchDriver * p0, long p1, uint16_t p2, void * p3) {
                    /* 0x8e040  3687   */
  __ext_InvokeHelper(p0,p1,2,p2,p3,(uchar *)0x0);
  return;
}
// void __thiscall InvokeHelper(COleDispatchDriver * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, ...)
// address 18008e070
void param_5_66(COleDispatchDriver * p0, long p1, uint16_t p2, uint16_t p3, void * p4, uchar * p5, ...) {
  char __ext_cStack0000000000000038;
  
                    /* 0x8e070  4313   */
  __ext_InvokeHelperV(p0,p1,p2,p3,p4,p5,__mk_addr_of(__ext_cStack0000000000000038));
  return;
}
// STUBBED: void __thiscall InvokeHelperV(COleDispatchDriver * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, char * param_6)
// address 18008e0b0
void param_6_29(...) { }
// void __thiscall ReleaseDispatch(COleDispatchDriver * this)
// address 18008e6a0
void self_1252(COleDispatchDriver * p0) {
                    /* 0x8e6a0  5892   */
  if (*(int64_t *)p0 != 0) {
    if (*(int *)(p0 + 8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(uint64_t *)p0 = 0;
  }
  return;
}
// void __thiscall SetProperty(COleDispatchDriver * this, long param_1, ushort param_2, ...)
// address 18008e6e0
void param_2_1303(COleDispatchDriver * p0, long p1, uint16_t p2, ...) {
  uint16_t uVar1;
  uint64_t __ext_in_R9;
  uint64_t local_res20;
  uchar local_18 [24];
  
                    /* 0x8e6e0  6477   */
  if ((p2 & 0x4000) != 0) {
    p2 = p2 & 0xbfff | 0x40;
  }
  local_18[0] = (uchar)p2;
  local_18[1] = 0;
  uVar1 = 8;
  if (p2 != 9) {
    uVar1 = 4;
  }
  local_res20 = __ext_in_R9;
  __ext_InvokeHelperV(p0,p1,uVar1,0,(void *)0x0,local_18,(char *)&local_res20);
  return;
}
// undefined __thiscall COleChangeIconDialog(COleChangeIconDialog * this, COleClientItem * param_1, ulong param_2, CWnd * param_3)
// address 18008e760
COleChangeIconDialog * param_3_358(COleChangeIconDialog * p0, COleClientItem * p1, uint32_t p2, CWnd * p3) {
  int iVar1;
  void *__ext_pvVar2;
  
                    /* 0x8e760  449   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p3);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 200,0,0x268);
  *(uint32_t *)(p0 + 200) = 0x268;
  *(uint32_t *)(p0 + 0xcc) = p2;
  if (__ext_DAT_180149380 == 0) {
    iVar1 = AfxHelpEnabled();
    if (iVar1 != 0) {
      *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 1;
    }
  }
  *(code_t **)(p0 + 0xe0) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x80) = 0x7805;
  if (p1 != (COleClientItem *)0x0) {
    __ext_COleClientItem_GetClassID(p1,(uint8_t *)(p0 + 0x110));
    __ext_pvVar2 = __ext_COleClientItem_GetIconicMetafile(p1);
    *(void **)(p0 + 0x108) = __ext_pvVar2;
  }
  return p0;
}
// STUBBED: undefined __thiscall COleConvertDialog(COleConvertDialog * this, COleClientItem * param_1, ulong param_2, _GUID * param_3, CWnd * param_4)
// address 18008e850
COleConvertDialog * param_4_420(...) { return {}; }
// undefined __thiscall COleInsertDialog(COleInsertDialog * this, ulong param_1, CWnd * param_2)
// address 18008ea50
COleInsertDialog * param_2_1306(COleInsertDialog * p0, uint32_t p1, CWnd * p2) {
  int iVar1;
  
                    /* 0x8ea50  488   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p2);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 200,0,0xb0);
  *(uint32_t *)(p0 + 200) = 0xb0;
  *(uint32_t *)(p0 + 0xcc) = p1;
  if (__ext_DAT_180149380 == 0) {
    iVar1 = AfxHelpEnabled();
    if (iVar1 != 0) {
      *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 1;
    }
  }
  iVar1 = __ext__AfxOlePropertiesEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 0x800;
  }
  *(code_t **)(p0 + 0xe0) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x80) = 0x7804;
  *(COleInsertDialog **)(p0 + 0x118) = p0 + 0x178;
  *(uint32_t *)(p0 + 0x120) = 0x104;
  *(uint16_t *)(p0 + 0x178) = 0;
  return p0;
}
// undefined __thiscall COleLinksDialog(COleLinksDialog * this, COleDocument * param_1, CView * param_2, ulong param_3, CWnd * param_4)
// address 18008eb40
COleLinksDialog * param_4_421(COleLinksDialog * p0, COleDocument * p1, CView * p2, uint32_t p3, CWnd * p4) {
  int iVar1;
  uint64_t uVar2;
  
                    /* 0x8eb40  491   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p4);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x110) = __ext_COleUILinkInfo_vftable;
  *(COleDocument **)(p0 + 0x118) = p1;
  uVar2 = 0;
  *(uint64_t *)(p0 + 0x120) = 0;
  *(uint64_t *)(p0 + 0x128) = 0;
  *(uint64_t *)(p0 + 0x130) = 0;
  __ext_memset(p0 + 200,0,0x48);
  *(uint32_t *)(p0 + 200) = 0x48;
  *(uint32_t *)(p0 + 0xcc) = p3;
  if (__ext_DAT_180149380 == 0) {
    iVar1 = AfxHelpEnabled();
    if (iVar1 != 0) {
      *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 1;
    }
  }
  *(code_t **)(p0 + 0xe0) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x80) = 0x7808;
  if (p2 != (CView *)0x0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2);
  }
  *(uint64_t *)(p0 + 0x120) = uVar2;
  *(COleLinksDialog **)(p0 + 0x108) = p0 + 0x110;
  return p0;
}
// undefined __thiscall COlePasteSpecialDialog(COlePasteSpecialDialog * this, ulong param_1, COleDataObject * param_2, CWnd * param_3)
// address 18008ec60
COlePasteSpecialDialog * param_3_359(COlePasteSpecialDialog * p0, uint32_t p1, COleDataObject * p2, CWnd * p3) {
  int iVar1;
  IDataObject *__ext_pIVar2;
  COleDataObject *__ext_this_00;
  uint64_t local_20;
  uint64_t local_18;
  uint32_t local_10;
  uint32_t local_c;
  
                    /* 0x8ec60  494   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p3);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 200,0,0x88);
  *(uint32_t *)(p0 + 200) = 0x88;
  *(uint32_t *)(p0 + 0xcc) = p1 | 0x40;
  if ((__ext_DAT_180149380 == 0) && (iVar1 = AfxHelpEnabled(), iVar1 != 0)) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 1;
  }
  iVar1 = __ext__AfxOlePropertiesEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 0x20;
  }
  *(code_t **)(p0 + 0xe0) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x80) = 0x7807;
  local_18 = 0;
  local_20 = 0;
  local_c = 1;
  local_10 = (uint32_t)(p2 == (COleDataObject *)0x0);
  __ext_this_00 = (COleDataObject *)&local_20;
  if (p2 != (COleDataObject *)0x0) {
    __ext_this_00 = p2;
  }
  __ext_pIVar2 = __ext_COleDataObject_GetIDataObject(__ext_this_00,1);
  *(IDataObject **)(p0 + 0x108) = __ext_pIVar2;
  *(uint64_t *)(p0 + 0x110) = 0;
  *(uint32_t *)(p0 + 0x118) = 0;
  *(COlePasteSpecialDialog **)(p0 + 0x120) = p0 + 0x150;
  *(uint32_t *)(p0 + 0x128) = 0;
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_20);
  return p0;
}
// undefined __thiscall COleUILinkInfo(COleUILinkInfo * this, COleDocument * param_1)
// address 18008edb0
COleUILinkInfo * param_1_1116(COleUILinkInfo * p0, COleDocument * p1) {
                    /* 0x8edb0  508   */
  *(COleDocument **)(p0 + 8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  return p0;
}
// undefined __thiscall COleUpdateDialog(COleUpdateDialog * this, COleDocument * param_1, int param_2, int param_3, CWnd * param_4)
// address 18008ede0
COleUpdateDialog * param_4_422(COleUpdateDialog * p0, COleDocument * p1, int p2, int p3, CWnd * p4) {
  uint16_t * __ext_lpBuffer;
  int cchBufferMax;
  
                    /* 0x8ede0  509   */
  cchBufferMax = 0;
  __ext_lpBuffer = (uint16_t *)0x0;
  __ext_COleLinksDialog_COleLinksDialog((COleLinksDialog *)p0,p1,(CView *)0x0,0,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x138) = __ext__afxPchNil;
  *(int *)(p0 + 0x130) = p2;
  *(int *)(p0 + 0x134) = p3;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0x138),0xf08d,__ext_lpBuffer,cchBufferMax);
  return p0;
}
// void __thiscall ~COleChangeIconDialog(COleChangeIconDialog * this)
// address 18008ee90
void self_1253(COleChangeIconDialog * p0) {
                    /* 0x8ee90  944   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__AfxDeleteMetafilePict(*(void **)(p0 + 0x108));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall ~COleConvertDialog(COleConvertDialog * this)
// address 18008eed0
void self_1254(COleConvertDialog * p0) {
                    /* 0x8eed0  953   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__AfxDeleteMetafilePict(*(void **)(p0 + 0x158));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall ~COleInsertDialog(COleInsertDialog * this)
// address 18008ef10
void self_1255(COleInsertDialog * p0) {
                    /* 0x8ef10  966   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__AfxDeleteMetafilePict(*(void **)(p0 + 0x170));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall ~COleLinksDialog(COleLinksDialog * this)
// address 18008ef50
void self_1256(COleLinksDialog * p0) {
                    /* 0x8ef50  969   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall ~COlePasteSpecialDialog(COlePasteSpecialDialog * this)
// address 18008ef70
void self_1257(COlePasteSpecialDialog * p0) {
  int64_t lVar1;
  int iVar2;
  
                    /* 0x8ef70  972   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__AfxDeleteMetafilePict(*(void **)(p0 + 0x140));
  iVar2 = 0;
  if (0 < *(int *)(p0 + 0x118)) {
    lVar1 = 0;
    do {
      __ext_free(*(void **)(*(int64_t *)(p0 + 0x110) + 0x20 + lVar1));
      __ext_free(*(void **)(*(int64_t *)(p0 + 0x110) + 0x28 + lVar1));
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 0x38;
    } while (iVar2 < *(int *)(p0 + 0x118));
  }
  __ext_free(*(void **)(p0 + 0x110));
  __ext__AfxRelease((IUnknown **)(p0 + 0x108));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall ~COleUpdateDialog(COleUpdateDialog * this)
// address 18008f030
void self_1258(COleUpdateDialog * p0) {
                    /* 0x8f030  981   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x138));
  *(uint8_t ***)p0 = __ext_COleLinksDialog_vftable;
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(COleChangeIconDialog * this, uint param_1)
// address 18008f070
void * param_1_1117(COleChangeIconDialog * p0, uint32_t p1) {
  ~COleChangeIconDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleConvertDialog * this, uint param_1)
// address 18008f0b0
void * param_1_1118(COleConvertDialog * p0, uint32_t p1) {
  ~COleConvertDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleInsertDialog * this, uint param_1)
// address 18008f0f0
void * param_1_1119(COleInsertDialog * p0, uint32_t p1) {
  ~COleInsertDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleLinksDialog * this, uint param_1)
// address 18008f130
void * param_1_1120(COleLinksDialog * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(COlePasteSpecialDialog * this, uint param_1)
// address 18008f180
void * param_1_1121(COlePasteSpecialDialog * p0, uint32_t p1) {
  ~COlePasteSpecialDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleUpdateDialog * this, uint param_1)
// address 18008f1c0
void * param_1_1122(COleUpdateDialog * p0, uint32_t p1) {
  ~COleUpdateDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// STUBBED: void __thiscall AddClassIDToList(COleInsertDialog * this, _GUID * * param_1, int * param_2, int * param_3, _GUID * param_4)
// address 18008f200
void param_4_423(...) { }
// void __thiscall AddFormat(COlePasteSpecialDialog * this, tagFORMATETC * param_1, ushort * param_2, ushort * param_3, ulong param_4)
// address 18008f2d0
void param_4_424(COlePasteSpecialDialog * p0, tagFORMATETC * p1, uint16_t * p2, uint16_t * p3, uint32_t p4) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int32_t __ext_LVar4;
  uint32_t __ext_DVar5;
  void *__ext_pvVar6;
  uint16_t *__ext_pwVar7;
  uint32_t *__ext_puVar8;
  
                    /* 0x8f2d0  1343   */
  __ext_pvVar6 = __ext_realloc(*(void **)(p0 + 0x110),((int64_t)*(int *)(p0 + 0x118) + 1) * 0x38);
  if (__ext_pvVar6 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  *(void **)(p0 + 0x110) = __ext_pvVar6;
  uVar1 = *(uint32_t *)&p1->field_0x4;
  uVar2 = *(uint32_t *)&p1->ptd;
  uVar3 = *(uint32_t *)((int64_t)&p1->ptd + 4);
  __ext_puVar8 = (uint32_t *)((int64_t)*(int *)(p0 + 0x118) * 0x38 + (int64_t)__ext_pvVar6);
  *__ext_puVar8 = *(uint32_t *)p1;
  __ext_puVar8[1] = uVar1;
  __ext_puVar8[2] = uVar2;
  __ext_puVar8[3] = uVar3;
  __ext_LVar4 = p1->lindex;
  __ext_DVar5 = p1->tymed;
  uVar1 = *(uint32_t *)&p1->field_0x1c;
  __ext_puVar8[4] = p1->dwAspect;
  __ext_puVar8[5] = __ext_LVar4;
  __ext_puVar8[6] = __ext_DVar5;
  __ext_puVar8[7] = uVar1;
  __ext_pwVar7 = __ext__wcsdup((uint16_t *)p2);
  *(uint16_t **)(__ext_puVar8 + 8) = __ext_pwVar7;
  __ext_pwVar7 = __ext__wcsdup((uint16_t *)p3);
  __ext_puVar8[0xd] = 0;
  *(uint16_t **)(__ext_puVar8 + 10) = __ext_pwVar7;
  __ext_puVar8[0xc] = p4;
  *(int *)(p0 + 0x118) = *(int *)(p0 + 0x118) + 1;
  return;
}
// void __thiscall AddFormat(COlePasteSpecialDialog * this, uint param_1, ulong param_2, uint param_3, int param_4, int param_5)
// address 18008f3a0
void param_5_67(COlePasteSpecialDialog * p0, uint32_t p1, uint32_t p2, uint32_t p3, int p4, int p5) {
  int iVar1;
  tagOLEUIPASTEFLAG tVar2;
  uint16_t *__ext_pwVar3;
  void *__ext_pvVar4;
  uint16_t *__ext_pwVar5;
  uint16_t *__ext_puVar6;
  uint8_t __ext_auStack_258 [32];
  uint16_t local_238 [256];
  uint64_t local_38;
  
                    /* 0x8f3a0  1344   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  iVar1 = __ext_AfxLoadString(p3,(uint16_t *)local_238,0x100);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  __ext_pwVar3 = __ext_wcschr(local_238,L'\n');
  *__ext_pwVar3 = L'\0';
  __ext_pvVar4 = __ext_realloc(*(void **)(p0 + 0x110),((int64_t)*(int *)(p0 + 0x118) + 1) * 0x38);
  if (__ext_pvVar4 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  *(void **)(p0 + 0x110) = __ext_pvVar4;
  __ext_puVar6 = (uint16_t *)((int64_t)*(int *)(p0 + 0x118) * 0x38 + (int64_t)__ext_pvVar4);
  *(uint32_t *)(__ext_puVar6 + 10) = 0xffffffff;
  *__ext_puVar6 = (short)p1;
  *(uint32_t *)(__ext_puVar6 + 8) = 1;
  *(uint64_t *)(__ext_puVar6 + 4) = 0;
  *(uint32_t *)(__ext_puVar6 + 0xc) = p2;
  __ext_pwVar5 = __ext__wcsdup(local_238);
  *(uint16_t **)(__ext_puVar6 + 0x10) = __ext_pwVar5;
  __ext_pwVar3 = __ext__wcsdup(__ext_pwVar3 + 1);
  *(uint16_t **)(__ext_puVar6 + 0x14) = __ext_pwVar3;
  iVar1 = 0x200;
  *(uint32_t *)(__ext_puVar6 + 0x18) = 0x200;
  if (p4 != 0) {
    iVar1 = 0xa00;
    *(uint32_t *)(__ext_puVar6 + 0x18) = 0xa00;
  }
  if (p5 != 0) {
    tVar2 = __ext_AddLinkEntry(p0,p1);
    *(tagOLEUIPASTEFLAG *)(__ext_puVar6 + 0x18) = *(tagOLEUIPASTEFLAG *)(__ext_puVar6 + 0x18) | tVar2;
    iVar1 = *(int *)(__ext_puVar6 + 0x18);
  }
  if (iVar1 == 0x200) {
    *(uint32_t *)(__ext_puVar6 + 0x18) = 0;
  }
  *(uint32_t *)(__ext_puVar6 + 0x1a) = 0;
  *(int *)(p0 + 0x118) = *(int *)(p0 + 0x118) + 1;
  return;
}
// tagOLEUIPASTEFLAG __thiscall AddLinkEntry(COlePasteSpecialDialog * this, uint param_1)
// address 18008f510
tagOLEUIPASTEFLAG param_1_1123(COlePasteSpecialDialog * p0, uint32_t p1) {
  int iVar1;
  uint32_t *__ext_puVar2;
  
                    /* 0x8f510  1362   */
  iVar1 = 0;
  if (0 < *(int *)(p0 + 0x128)) {
    __ext_puVar2 = *(uint32_t **)(p0 + 0x120);
    do {
      if (*__ext_puVar2 == p1) break;
      iVar1 = iVar1 + 1;
      __ext_puVar2 = __ext_puVar2 + 1;
    } while (iVar1 < *(int *)(p0 + 0x128));
    if (iVar1 == 8) {
      return 0;
    }
  }
  *(uint32_t *)(*(int64_t *)(p0 + 0x120) + (int64_t)iVar1 * 4) = p1;
  if (iVar1 == *(int *)(p0 + 0x128)) {
    *(int *)(p0 + 0x128) = *(int *)(p0 + 0x128) + 1;
  }
  return 1 << ((uint8_t)iVar1 & 0x1f);
}
// void __thiscall AddStandardFormats(COlePasteSpecialDialog * this, int param_1)
// address 18008f580
void param_1_1124(COlePasteSpecialDialog * p0, int p1) {
                    /* 0x8f580  1375   */
  __ext_AddFormat(p0,__ext_DAT_18014c8c4,8,0xf092,1,0);
  if (p1 != 0) {
    __ext_AddFormat(p0,__ext__DAT_18014c8cc,4,0xf091,1,1);
  }
  __ext_AddFormat(p0,3,0x20,0xf08e,0,0);
  __ext_AddFormat(p0,8,1,0xf08f,0,0);
  __ext_AddFormat(p0,2,0x10,0xf090,0,0);
  return;
}
// long __thiscall CancelLink(COleUILinkInfo * this, ulong param_1)
// address 18008f660
long param_1_1125(COleUILinkInfo * p0, uint32_t p1) {
  int iVar1;
  COleClientItem *__ext_pCVar2;
  int iVar3;
  
                    /* 0x8f660  1747   */
  __ext_pCVar2 = __ext_GetLinkItem(p0,p1);
  if (__ext_pCVar2 == (COleClientItem *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
  iVar3 = -0x7fffbffb;
  if (iVar1 != 0) {
    iVar3 = 0;
  }
  if ((iVar3 != 0) && (__ext_pCVar2 != (COleClientItem *)0x0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,iVar3);
  }
  return 0;
}
// int __thiscall CreateItem(COleInsertDialog * this, COleClientItem * param_1)
// address 18008f730
int param_1_1126(COleInsertDialog * p0, COleClientItem * p1) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x8f730  2199   */
  uVar1 = __ext_GetSelectionType(p0);
  if (uVar1 == 1) {
    iVar2 = __ext_COleClientItem_CreateFromFile
                      (p1,(uint16_t *)(p0 + 0x178),(uint8_t *)__mk_addr_of(__ext_GUID_NULL),1,0,(tagFORMATETC *)0x0)
    ;
  }
  else if (uVar1 == 2) {
    iVar2 = __ext_COleClientItem_CreateLinkFromFile
                      (p1,(uint16_t *)(p0 + 0x178),1,0,(tagFORMATETC *)0x0);
  }
  else {
    iVar2 = __ext_COleClientItem_CreateNewItem(p1,(uint8_t *)(p0 + 0x108),1,0,(tagFORMATETC *)0x0);
  }
  if ((iVar2 != 0) && (((uint8_t)p0[0xcc] & 0x10) != 0)) {
    iVar3 = __ext_COleClientItem_SetIconicMetafile(p1,*(void **)(p0 + 0x170));
    if (iVar3 == 0) {
      iVar2 = 1;
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,4);
    }
  }
  return iVar2;
}
// int __thiscall CreateItem(COlePasteSpecialDialog * this, COleClientItem * param_1)
// address 18008f810
int param_1_1127(COlePasteSpecialDialog * p0, COleClientItem * p1) {
  uint64_t uVar1;
  uint32_t uVar2;
  int iVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  int iVar5;
  CWaitCursor local_res8 [8];
  uint64_t local_30;
  uint64_t local_28;
  uint32_t local_20;
  uint32_t local_1c;
  
                    /* 0x8f810  2200   */
  __ext_pAVar4 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar4 + 8));
  local_28 = 0;
  local_30 = 0;
  iVar5 = 1;
  local_1c = 1;
  local_20 = 0;
  uVar1 = *(uint64_t *)(p0 + 0x108);
  __ext_COleDataObject_Release((COleDataObject *)&local_30);
  local_1c = 0;
  local_30 = uVar1;
  uVar2 = __ext_GetSelectionType(p0);
  if (uVar2 == 1) {
    iVar3 = __ext_COleClientItem_CreateLinkFromData
                      (p1,(COleDataObject *)&local_30,1,0,(tagFORMATETC *)0x0);
  }
  else if (uVar2 == 3) {
    iVar3 = __ext_COleClientItem_CreateStaticFromData
                      (p1,(COleDataObject *)&local_30,1,0,(tagFORMATETC *)0x0);
  }
  else {
    iVar3 = __ext_COleClientItem_CreateFromData
                      (p1,(COleDataObject *)&local_30,1,0,(tagFORMATETC *)0x0);
  }
  if (iVar3 != 0) {
    if (((uint8_t)p0[0xcc] & 8) == 0) goto LAB_18008f8ed;
    iVar3 = __ext_COleClientItem_SetIconicMetafile(p1,*(void **)(p0 + 0x140));
    if (iVar3 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,4);
      goto LAB_18008f8ed;
    }
  }
  iVar5 = 0;
LAB_18008f8ed:
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_30);
  __ext_CWaitCursor_CWaitCursor(local_res8);
  return iVar5;
}
// int __thiscall DoChangeIcon(COleChangeIconDialog * this, COleClientItem * param_1)
// address 18008f940
int param_1_1128(COleChangeIconDialog * p0, COleClientItem * p1) {
  int iVar1;
  int iVar2;
  
                    /* 0x8f940  2495   */
  iVar1 = __ext_COleClientItem_SetIconicMetafile(p1,*(void **)(p0 + 0x108));
  iVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(p1 + 0x5c) == 4) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0);
    }
    iVar2 = 1;
  }
  return iVar2;
}
// int __thiscall DoConvert(COleConvertDialog * this, COleClientItem * param_1)
// address 18008f990
int param_1_1129(COleConvertDialog * p0, COleClientItem * p1) {
  uint32_t uVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int64_t lVar4;
  int iVar5;
  CWaitCursor local_res8 [8];
  
                    /* 0x8f990  2501   */
  __ext_pAVar3 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar3 + 8));
  uVar1 = __ext_GetSelectionType(p0);
  lVar4 = *(int64_t *)(p0 + 0x138) - __ext__GUID_NULL;
  if (lVar4 == 0) {
    lVar4 = *(int64_t *)(p0 + 0x140) - __ext__DAT_180105b88;
  }
  iVar5 = 0;
  if (lVar4 != 0) {
    if (uVar1 == 1) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    }
    else {
      if (uVar1 != 2) goto LAB_18008fa44;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p1,*(uint64_t *)(p0 + 0x160),p0 + 0x108,p0 + 0x138);
    }
    if (iVar2 == 0) {
      __ext_AfxMessageBox(0xf18b,0,0xffffffff);
      goto LAB_18008fabf;
    }
  }
LAB_18008fa44:
  if (*(int *)(p0 + 0x148) != *(int *)(p1 + 0x5c)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,5);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint32_t *)(p0 + 0x148));
  }
  if (*(int *)(p0 + 0x168) != 0) {
    __ext_COleClientItem_SetIconicMetafile(p1,*(void **)(p0 + 0x158));
    if (*(int *)(p1 + 0x5c) == 4) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0);
    }
  }
  iVar5 = 1;
LAB_18008fabf:
  __ext_CWaitCursor_CWaitCursor(local_res8);
  return iVar5;
}
// __int64 __thiscall DoModal(COleChangeIconDialog * this)
// address 18008faf0
int64_t self_1259(COleChangeIconDialog * p0) {
  uint32_t uVar1;
  int iVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x8faf0  2521   */
  __ext_pHVar3 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 0xd0) = __ext_pHVar3;
  uVar1 = __ext_OleUIChangeIconW(p0 + 200);
  iVar2 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar1);
  __ext_CDialog_PostModal((CDialog *)p0);
  return (int64_t)iVar2;
}
// __int64 __thiscall DoModal(COleConvertDialog * this)
// address 18008fb50
int64_t self_1260(COleConvertDialog * p0) {
  uint32_t uVar1;
  int iVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x8fb50  2523   */
  __ext_pHVar3 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 0xd0) = __ext_pHVar3;
  uVar1 = __ext_OleUIConvertW(p0 + 200);
  iVar2 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar1);
  __ext_CDialog_PostModal((CDialog *)p0);
  return (int64_t)iVar2;
}
// __int64 __thiscall DoModal(COleInsertDialog * this, ulong param_1)
// address 18008fbb0
int64_t param_1_1130(COleInsertDialog * p0, uint32_t p1) {
  uint32_t uVar1;
  uint64_t uVar2;
  uint32_t uVar3;
  int32_t __ext_HVar4;
  LSTATUS __ext_LVar5;
  int iVar6;
  int64_t lVar7;
  uint8_t *__ext__Memory;
  uint32_t __ext_dwIndex;
  uint8_t __ext_auStackY_2c8 [32];
  void * local_298;
  int local_290 [2];
  __Opaque local_288;
  void * local_278;
  uint8_t *local_270;
  int local_268 [2];
  uint64_t local_260;
  CLSID local_258;
  uint16_t local_248 [264];
  uint64_t local_38;
  
                    /* 0x8fbb0  2524   */
  local_260 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2c8;
  __ext__Memory = (uint8_t *)0x0;
  local_270 = (uint8_t *)0x0;
  iVar6 = 0;
  local_290[0] = 0;
  local_268[0] = 0;
  if (p1 == 2) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 0x3000;
  }
  else if (p1 == 1) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 0x500;
    __ext_dwIndex = 0;
    __ext_LVar5 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,(uint16_t *)0x0,0,0x20019,(PHKEY)&local_288);
    if (__ext_LVar5 == 0) {
      __ext_LVar5 = __ext_RegOpenKeyExW((void *)local_288._0_8_,L"CLSID",0,8,&local_298);
      if (__ext_LVar5 == 0) {
        __ext_LVar5 = __ext_RegEnumKeyW(local_298,0,local_248,0x105);
        if (__ext_LVar5 == 0) {
          do {
            __ext_dwIndex = __ext_dwIndex + 1;
            __ext_LVar5 = __ext_RegOpenKeyExW(local_298,local_248,0,0x20019,(PHKEY)((int64_t)&local_288 + 8));
            if (__ext_LVar5 == 0) {
              __ext_LVar5 = __ext_RegOpenKeyExW((void *)local_288.Data4,L"Insertable",0,0x20019,&local_278);
              if (__ext_LVar5 != 0) {
                __ext_LVar5 = __ext_RegOpenKeyExW((void *)local_288.Data4,L"Ole1Class",0,0x20019,&local_278);
                if (__ext_LVar5 != 0) goto LAB_18008fddf;
              }
              __ext_RegCloseKey(local_278);
              __ext_LVar5 = __ext_RegOpenKeyExW((void *)local_288.Data4,L"DocObject",0,0x20019,&local_278);
              if (__ext_LVar5 != 0) {
                __ext_CLSIDFromString(local_248,&local_258);
                __ext_AddClassIDToList(p0,&local_270,local_290,local_268,&local_258);
                __ext_RegCloseKey((void *)local_288.Data4);
              }
              __ext_RegCloseKey(local_278);
            }
LAB_18008fddf:
            __ext_LVar5 = __ext_RegEnumKeyW(local_298,__ext_dwIndex,local_248,0x105);
          } while (__ext_LVar5 == 0);
          __ext__Memory = local_270;
          iVar6 = local_290[0];
        }
        __ext_RegCloseKey(local_298);
      }
    }
    __ext_RegCloseKey((void *)local_288._0_8_);
  }
  uVar1 = *(uint32_t *)(p0 + 0x124);
  uVar2 = *(uint64_t *)(p0 + 0x128);
  if (__ext__Memory != (uint8_t *)0x0) {
    *(uint8_t **)(p0 + 0x128) = __ext__Memory;
    *(int *)(p0 + 0x124) = iVar6;
  }
  do {
    lVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (lVar7 != 1) goto LAB_18008ff56;
    uVar3 = __ext_GetSelectionType(p0);
    if ((uVar3 != 1) || (p1 != 1)) goto LAB_18008ff56;
    __ext_HVar4 = __ext_GetClassFile(*(LPCOLESTR *)(p0 + 0x118),&local_258);
    if (__ext_HVar4 == 0) {
      local_298 = (void *)__ext__afxPchNil;
      __ext_AfxStringFromCLSID(&local_288);
      __ext_CString_Format((CString *)&local_298,(uint16_t *)L"CLSID\\%s\\DocObject");
      __ext_LVar5 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,(uint16_t *)local_298,0,1,(PHKEY)&local_270);
      if (__ext_LVar5 == 0) {
        __ext_RegCloseKey((void *)local_270);
      }
      __ext_CString_CString((CString *)&local_288);
      __ext_CString_CString((CString *)&local_298);
      if (__ext_LVar5 == 0) goto LAB_18008ff56;
    }
    iVar6 = __ext_AfxMessageBox(0xf184,0x15,0xffffffff);
  } while (iVar6 == 4);
  lVar7 = 2;
LAB_18008ff56:
  __ext_free(__ext__Memory);
  *(uint32_t *)(p0 + 0x124) = uVar1;
  *(uint64_t *)(p0 + 0x128) = uVar2;
  return lVar7;
}
// __int64 __thiscall DoModal(COleInsertDialog * this)
// address 18008ffd0
int64_t self_1261(COleInsertDialog * p0) {
  uint32_t uVar1;
  int iVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x8ffd0  2525   */
  __ext_pHVar3 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 0xd0) = __ext_pHVar3;
  uVar1 = __ext_OleUIInsertObjectW(p0 + 200);
  iVar2 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar1);
  __ext_CDialog_PostModal((CDialog *)p0);
  return (int64_t)iVar2;
}
// __int64 __thiscall DoModal(COleLinksDialog * this)
// address 180090030
int64_t self_1262(COleLinksDialog * p0) {
  uint32_t uVar1;
  int iVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x90030  2526   */
  *(uint32_t *)(p0 + 0x130) = 1;
  __ext_pHVar3 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 0xd0) = __ext_pHVar3;
  uVar1 = __ext_OleUIEditLinksW(p0 + 200);
  iVar2 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar1);
  __ext_CDialog_PostModal((CDialog *)p0);
  return (int64_t)iVar2;
}
// __int64 __thiscall DoModal(COlePasteSpecialDialog * this)
// address 180090090
int64_t self_1263(COlePasteSpecialDialog * p0) {
  uint32_t uVar1;
  int iVar2;
  int64_t __ext__Var3;
  uint8_t *__ext_pHVar4;
  
                    /* 0x90090  2527   */
  if (*(int64_t *)(p0 + 0x108) == 0) {
    __ext__Var3 = -1;
  }
  else {
    __ext_pHVar4 = __ext_CDialog_PreModal((CDialog *)p0);
    *(uint8_t **)(p0 + 0xd0) = __ext_pHVar4;
    uVar1 = __ext_OleUIPasteSpecialW(p0 + 200);
    iVar2 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar1);
    __ext__Var3 = (int64_t)iVar2;
    __ext_CDialog_PostModal((CDialog *)p0);
  }
  return __ext__Var3;
}
// __int64 __thiscall DoModal(COleUpdateDialog * this)
// address 180090100
int64_t self_1264(COleUpdateDialog * p0) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  int64_t __ext__Var3;
  int iVar4;
  
                    /* 0x90100  2529   */
  iVar1 = 0;
  iVar4 = 0;
  while( true ) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x108),iVar1);
    if (iVar1 == 0) break;
    iVar4 = iVar4 + 1;
  }
  if (iVar4 == 0) {
    __ext__Var3 = 2;
  }
  else {
    __ext_pHVar2 = __ext_CDialog_PreModal((CDialog *)p0);
    iVar1 = __ext_OleUIUpdateLinksW(*(uint64_t *)(p0 + 0x108),__ext_pHVar2,*(uint64_t *)(p0 + 0x138),
                              iVar4);
    __ext_CDialog_PostModal((CDialog *)p0);
    __ext__Var3 = (uint64_t)(-(uint32_t)(iVar1 != 0) & 2) - 1;
  }
  return __ext__Var3;
}
// tagDVASPECT __thiscall GetDrawAspect(COleInsertDialog * this)
// address 180090190
tagDVASPECT self_1265(COleInsertDialog * p0) {
                    /* 0x90190  3204   */
  return (-(uint32_t)((*(uint32_t *)(p0 + 0xcc) & 0x10) != 0) & 3) + 1;
}
// tagDVASPECT __thiscall GetDrawAspect(COlePasteSpecialDialog * this)
// address 1800901b0
tagDVASPECT self_1266(COlePasteSpecialDialog * p0) {
                    /* 0x901b0  3205   */
  return (-(uint32_t)((*(uint32_t *)(p0 + 0xcc) & 8) != 0) & 3) + 1;
}
// long __thiscall GetLastStatus(COleClientItem * this)
// address 1800901d0
long self_1267(COleClientItem * p0) {
                    /* 0x901d0  3426   */
  return *(long *)(p0 + 0x60);
}
// long __thiscall GetLastUpdate(COleUILinkInfo * this, ulong param_1, _FILETIME * param_2)
// address 1800901e0
long param_2_1319(COleUILinkInfo * p0, uint32_t p1, uint8_t * p2) {
                    /* 0x901e0  3427   */
  __ext_GetLinkItem(p0,p1);
  return 0;
}
// COleClientItem * __thiscall GetLinkItem(COleUILinkInfo * this, ulong param_1)
// address 1800901f8
COleClientItem * param_1_1131(COleUILinkInfo * p0, uint32_t p1) {
  COleClientItem *__ext_pCVar1;
  uint64_t uVar2;
  uint8_t *local_res8;
  
  uVar2 = (uint64_t)p1;
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pCVar1 = (COleClientItem *)0x0;
  if (p1 != 0) {
    do {
      __ext_pCVar1 = (COleClientItem *)
               __ext_COleDocument_GetNextItemOfKind
                         (*(COleDocument **)(p0 + 8),&local_res8,
                          (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return __ext_pCVar1;
}
// long __thiscall GetLinkSource(COleUILinkInfo * this, ulong param_1, ushort * * param_2, ulong * param_3, ushort * * param_4, ushort * * param_5, int * param_6, int * param_7)
// address 180090260
long param_7_26(COleUILinkInfo * p0, uint32_t p1, uint16_t ** p2, uint32_t * p3, uint16_t ** p4, uint16_t ** p5, int * p6, int * p7) {
  int iVar1;
  uint32_t uVar2;
  COleClientItem *__ext_pCVar3;
  IUnknown *__ext_pIVar4;
  uint16_t *__ext_puVar5;
  uint8_t __ext_auStack_2a8 [32];
  uint16_t *local_288;
  IMoniker *local_280;
  uint16_t *local_278;
  uint16_t **local_270;
  COleUILinkInfo *local_268;
  uint16_t local_258 [256];
  uint64_t local_58;
  
                    /* 0x90260  3451   */
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2a8;
  local_270 = p2;
  local_268 = p0;
  __ext_pCVar3 = __ext_GetLinkItem(p0,p1);
  if (__ext_pCVar3 == (COleClientItem *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *local_270 = (uint16_t *)0x0;
    if (p4 != (uint16_t **)0x0) {
      *p4 = (uint16_t *)0x0;
    }
    if (p5 != (uint16_t **)0x0) {
      *p5 = (uint16_t *)0x0;
    }
    if (p3 != (uint32_t *)0x0) {
      *p3 = 0;
    }
    if (p6 != (int *)0x0) {
      *p6 = (uint32_t)(__ext_pCVar3[0x7c] == (COleClientItem)0x0);
    }
    __ext_pIVar4 = __ext__AfxQueryInterface(*(IUnknown **)(__ext_pCVar3 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleLink));
    if (__ext_pIVar4 == (IUnknown *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,&local_280);
    if (iVar1 == 0) {
      if (p3 != (uint32_t *)0x0) {
        uVar2 = __ext__AfxOleGetLenFilePrefixOfMoniker(local_280);
        *p3 = uVar2;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (p4 != (uint16_t **)0x0) {
      local_288 = (uint16_t *)0x0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0x48),1,&local_288);
      *p4 = local_288;
      if (local_288 == (uint16_t *)0x0) {
        __ext_AfxLoadString(0xf095,local_258,0x100);
        __ext_puVar5 = __ext_AfxAllocTaskWideString(local_258);
        *p4 = __ext_puVar5;
      }
    }
    if (p5 != (uint16_t **)0x0) {
      local_288 = (uint16_t *)0x0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0x48),2,&local_288);
      *p5 = local_288;
      if (local_288 == (uint16_t *)0x0) {
        __ext_AfxLoadString(0xf095,local_258,0x100);
        __ext_puVar5 = __ext_AfxAllocTaskWideString(local_258);
        *p5 = __ext_puVar5;
      }
    }
    local_278 = (uint16_t *)0x0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,&local_278);
    *local_270 = local_278;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4);
    if (iVar1 == 0) {
      if (p7 != (int *)0x0) {
        *p7 = (uint32_t)(*(COleClientItem **)(local_268 + 0x10) == __ext_pCVar3);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}
// long __thiscall GetLinkUpdateOptions(COleUILinkInfo * this, ulong param_1, ulong * param_2)
// address 180090490
long param_2_1320(COleUILinkInfo * p0, uint32_t p1, uint32_t * p2) {
  tagOLEUPDATE tVar1;
  COleClientItem *__ext_this_00;
  
                    /* 0x90490  3455   */
  __ext_this_00 = __ext_GetLinkItem(p0,p1);
  if (__ext_this_00 == (COleClientItem *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  tVar1 = 1;
  if (*(int *)(__ext_this_00 + 0x94) == 1) {
    tVar1 = __ext_COleClientItem_GetLinkUpdateOptions(__ext_this_00);
  }
  *p2 = tVar1;
  return 0;
}
// ulong __thiscall GetNextLink(COleUILinkInfo * this, ulong param_1)
// address 180090520
uint32_t param_1_1132(COleUILinkInfo * p0, uint32_t p1) {
  CDocItem *__ext_pCVar1;
  uint64_t uVar2;
  uint8_t *local_res8;
  
                    /* 0x90520  3597   */
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (p1 != 0) {
    uVar2 = (uint64_t)p1;
    do {
      __ext_COleDocument_GetNextItemOfKind
                (*(COleDocument **)(p0 + 8),&local_res8,
                 (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  do {
    if (local_res8 == (uint8_t *)0x0) {
      return 0;
    }
    p1 = p1 + 1;
    __ext_pCVar1 = __ext_COleDocument_GetNextItemOfKind
                       (*(COleDocument **)(p0 + 8),&local_res8,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) {
      return 0;
    }
    if ((*(int *)(p0 + 0x20) != 0) && (*(int *)(__ext_pCVar1 + 0x94) == 1)) {
      return p1;
    }
  } while ((*(int *)(p0 + 0x24) == 0) || (*(int *)(__ext_pCVar1 + 0x94) != 2));
  return p1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleChangeIconDialog * this)
// address 1800905e0
CRuntimeClass * self_1268(COleChangeIconDialog * p0) {
                    /* 0x905e0  3833   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleChangeIconDialog);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleConvertDialog * this)
// address 1800905f0
CRuntimeClass * self_1269(COleConvertDialog * p0) {
                    /* 0x905f0  3838   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleConvertDialog);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleInsertDialog * this)
// address 180090600
CRuntimeClass * self_1270(COleInsertDialog * p0) {
                    /* 0x90600  3846   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleInsertDialog);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COlePasteSpecialDialog * this)
// address 180090610
CRuntimeClass * self_1271(COlePasteSpecialDialog * p0) {
                    /* 0x90610  3851   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOlePasteSpecialDialog);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleUpdateDialog * this)
// address 180090620
CRuntimeClass * self_1272(COleUpdateDialog * p0) {
                    /* 0x90620  3858   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleUpdateDialog);
}
// uint __thiscall GetSelectionType(COleConvertDialog * this)
// address 180090630
uint32_t self_1273(COleConvertDialog * p0) {
  int64_t lVar1;
  
                    /* 0x90630  3961   */
  lVar1 = *(int64_t *)(p0 + 0x108) - *(int64_t *)(p0 + 0x138);
  if (lVar1 == 0) {
    lVar1 = *(int64_t *)(p0 + 0x110) - *(int64_t *)(p0 + 0x140);
  }
  if (lVar1 != 0) {
    if ((*(uint32_t *)(p0 + 0xcc) & 8) != 0) {
      return 1;
    }
    if ((*(uint32_t *)(p0 + 0xcc) & 0x10) != 0) {
      return 2;
    }
  }
  return 0;
}
// uint __thiscall GetSelectionType(COleInsertDialog * this)
// address 180090680
uint32_t self_1274(COleInsertDialog * p0) {
                    /* 0x90680  3962   */
  if ((*(uint32_t *)(p0 + 0xcc) & 4) == 0) {
    return 0;
  }
  return ((*(uint32_t *)(p0 + 0xcc) & 8) != 0) + 1;
}
// uint __thiscall GetSelectionType(COlePasteSpecialDialog * this)
// address 1800906a0
uint32_t self_1275(COlePasteSpecialDialog * p0) {
  uint16_t uVar1;
  uint32_t uVar2;
  
                    /* 0x906a0  3963   */
  uVar1 = *(uint16_t *)((int64_t)*(int *)(p0 + 0x138) * 0x38 + *(int64_t *)(p0 + 0x110));
  uVar2 = 4;
  if (((uint8_t)p0[0xcc] & 4) == 0) {
    if (((uVar1 == __ext_DAT_18014c8c8) || (uVar1 == __ext_DAT_18014c8c4)) || (uVar1 == __ext__DAT_18014c8cc)) {
      uVar2 = 2;
    }
    else if ((uVar1 - 2 < 2) || (uVar1 == 8)) {
      uVar2 = 3;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
// long __thiscall OpenLinkSource(COleUILinkInfo * this, ulong param_1)
// address 180090710
long param_1_1133(COleUILinkInfo * p0, uint32_t p1) {
  COleClientItem *__ext_pCVar1;
  
                    /* 0x90710  5619   */
  __ext_pCVar1 = __ext_GetLinkItem(p0,p1);
  if (__ext_pCVar1 == (COleClientItem *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,0xffffffff,0,0);
  return 0;
}
// long __thiscall QueryInterface(COleUILinkInfo * this, _GUID * param_1, void * * param_2)
// address 1800907a0
long param_2_1323(COleUILinkInfo * p0, uint8_t * p1, void ** p2) {
  if (p2 != (void **)0x0) {
    *p2 = (void *)0x0;
  }
  return -0x7fffbfff;
}
// long __thiscall SetLinkSource(COleUILinkInfo * this, ulong param_1, ushort * param_2, ulong param_3, ulong * param_4, int param_5)
// address 1800907c0
long param_5_68(COleUILinkInfo * p0, uint32_t p1, uint16_t * p2, uint32_t p3, uint32_t * p4, int p5) {
  uint16_t *__ext_puVar1;
  int32_t __ext_HVar2;
  COleClientItem *__ext_pCVar3;
  IUnknown *__ext_pIVar4;
  int iVar5;
  int64_t lVar6;
  uint8_t __ext_auStackY_2c8 [32];
  LPMONIKER local_298;
  LPBC local_290;
  uint32_t local_288 [2];
  IUnknown *local_280;
  IMoniker *local_278;
  LPMONIKER local_270;
  uint8_t local_268 [16];
  uint16_t local_258 [264];
  uint64_t local_48;
  
                    /* 0x907c0  6403   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2c8;
  __ext_pCVar3 = __ext_GetLinkItem(p0,p1);
  if ((__ext_pCVar3 == (COleClientItem *)0x0) || (local_280 = (IUnknown *)0x0, 0x103 < p3)) {
    return -0x7ff8ffa9;
  }
  __ext_wcscpy_s(local_258,(int64_t)(int)(p3 + 1),(uint16_t *)p2);
  local_298 = (IMoniker *)0x0;
  __ext_HVar2 = __ext_CreateFileMoniker(local_258,&local_298);
  if (local_298 == (IMoniker *)0x0) {
    return __ext_HVar2;
  }
  local_290 = (IBindCtx *)0x0;
  if ((p5 == 0) || (__ext_HVar2 = __ext_CreateBindCtx(0,&local_290), __ext_HVar2 == 0)) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (p2[lVar6] != 0);
    *p4 = p3;
    __ext_puVar1 = p2 + p3;
    iVar5 = (int)lVar6 - p3;
__ext_joined_r0x0001800908b7:
    if (iVar5 != 0) {
      local_288[0] = 0;
      local_278 = (LPMONIKER)0x0;
      __ext_HVar2 = __ext__AfxParseDisplayName(local_298,local_290,__ext_puVar1,local_288,&local_278);
      if (__ext_HVar2 == 0) goto code_r0x0001800908f2;
      goto LAB_1800909e7;
    }
    if (p5 != 0) {
      __ext_HVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_298,local_290,0,__mk_addr_of(__ext_IID_IOleObject));
      if (__ext_HVar2 < 0) {
        __ext_pCVar3[0x7c] = (COleClientItem)0x1;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        __ext__AfxRelease(&local_280);
        goto LAB_180090aae;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_280,local_268);
      __ext_pCVar3[0x7c] = (COleClientItem)0x0;
    }
    __ext_pIVar4 = __ext__AfxQueryInterface(*(IUnknown **)(__ext_pCVar3 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleLink));
    __ext_HVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,local_298,local_268);
    if (local_280 != (IUnknown *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4);
    __ext__AfxRelease((IUnknown **)&local_298);
    __ext__AfxRelease((IUnknown **)&local_290);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
LAB_180090aae:
  return __ext_HVar2;
code_r0x0001800908f2:
  *p4 = *p4 + local_288[0];
  iVar5 = iVar5 - local_288[0];
  __ext_puVar1 = __ext_puVar1 + local_288[0];
  if (local_278 != (LPMONIKER)0x0) {
    local_270 = (IMoniker *)0x0;
    __ext_HVar2 = __ext_CreateGenericComposite(local_298,local_278,&local_270);
    if (__ext_HVar2 < 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
LAB_1800909e7:
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      goto LAB_180090aae;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    local_298 = local_270;
  }
  goto __ext_joined_r0x0001800908b7;
}
// long __thiscall SetLinkUpdateOptions(COleUILinkInfo * this, ulong param_1, ulong param_2)
// address 180090ae0
long param_2_1324(COleUILinkInfo * p0, uint32_t p1, uint32_t p2) {
  COleClientItem *__ext_this_00;
  
                    /* 0x90ae0  6405   */
  __ext_this_00 = __ext_GetLinkItem(p0,p1);
  if (__ext_this_00 == (COleClientItem *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_COleClientItem_SetLinkUpdateOptions(__ext_this_00,p2);
  return 0;
}
// long __thiscall UpdateLink(COleUILinkInfo * this, ulong param_1, int param_2, int param_3)
// address 180090b60
long param_3_360(COleUILinkInfo * p0, uint32_t p1, int p2, int p3) {
  int iVar1;
  COleClientItem *__ext_this_00;
  
                    /* 0x90b60  6774   */
  __ext_this_00 = __ext_GetLinkItem(p0,p1);
  if (__ext_this_00 == (COleClientItem *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = __ext_COleClientItem_UpdateLink(__ext_this_00);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(*(long *)(__ext_this_00 + 0x60));
  }
  __ext_this_00[0x7c] = (COleClientItem)0x0;
  return 0;
}
// int __cdecl _AfxOlePropertiesEnabled(void)
// address 180090c20
int AfxOlePropertiesEnabled(void) {
  int iVar1;
  CWnd *__ext_pCVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t local_18 [24];
  
  __ext_pCVar2 = AfxGetMainWnd();
  if ((__ext_pCVar2 == (CWnd *)0x0) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,0xe204,0,0,local_18), iVar1 == 0)) {
    __ext_pAVar3 = AfxGetModuleState();
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar3 + 8),0xe204,0,0,local_18);
    return iVar1;
  }
  return 1;
}
// long __cdecl _AfxParseDisplayName(IMoniker * param_1, IBindCtx * param_2, ushort * param_3, ulong * param_4, IMoniker * * param_5)
// address 180090c98
long param_5_69(IMoniker * p0, IBindCtx * p1, uint16_t * p2, uint32_t * p3, IMoniker ** p4) {
  uint16_t uVar1;
  int32_t __ext_HVar2;
  uint32_t uVar3;
  OLECHAR *__ext_pOVar4;
  uint32_t uVar5;
  uint8_t __ext_auStack_278 [32];
  uint32_t *local_258;
  IMoniker **local_250;
  OLECHAR local_238 [264];
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_278;
  if (p1 == (IBindCtx *)0x0) {
    uVar1 = *p2;
    uVar3 = (uint32_t)uVar1;
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar3 = (uint32_t)uVar1;
      do {
        if (((0x3b < (uint16_t)(uVar3 - 0x21)) ||
            ((0x800000002004001U >> ((uint64_t)(uVar3 - 0x21) & 0x3f) & 1) == 0)) &&
           ((short)uVar3 != 0x5b)) break;
        p2 = p2 + 1;
        uVar5 = uVar5 + 1;
        uVar3 = (uint32_t)*p2;
      } while (*p2 != 0);
    }
    __ext_pOVar4 = local_238;
    if ((short)uVar3 != 0) {
      do {
        if ((((uint16_t)(uVar3 - 0x21) < 0x3c) &&
            ((0xc00000002004001U >> ((uint64_t)(uVar3 - 0x21) & 0x3f) & 1) != 0)) ||
           (0x102 < (int)uVar5)) break;
        *__ext_pOVar4 = (OLECHAR)uVar3;
        uVar5 = uVar5 + 1;
        __ext_pOVar4 = __ext_pOVar4 + 1;
        uVar1 = *(uint16_t *)(((int64_t)p2 - (int64_t)local_238) + (int64_t)__ext_pOVar4);
        uVar3 = (uint32_t)uVar1;
      } while (uVar1 != 0);
    }
    *__ext_pOVar4 = L'\0';
    *p3 = uVar5;
    __ext_HVar2 = __ext_CreateItemMoniker(L"\\",local_238,p4);
  }
  else {
    local_250 = p4;
    local_258 = p3;
    __ext_HVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0,p2);
  }
  return __ext_HVar2;
}
// undefined __thiscall COleBusyDialog(COleBusyDialog * this, HTASK__ * param_1, int param_2, ulong param_3, CWnd * param_4)
// address 180090dc0
COleBusyDialog * param_4_425(COleBusyDialog * p0, uint8_t * p1, int p2, uint32_t p3, CWnd * p4) {
                    /* 0x90dc0  448   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p4);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 200,0,0x50);
  *(uint32_t *)(p0 + 200) = 0x50;
  *(uint32_t *)(p0 + 0xcc) = p3;
  if (p2 != 0) {
    *(uint32_t *)(p0 + 0xcc) = p3 | 8;
  }
  *(code_t **)(p0 + 0xe0) = __ext_AfxOleHookProc;
  *(uint8_t **)(p0 + 0x108) = p1;
  return p0;
}
// undefined __thiscall COleDialog(COleDialog * this, CWnd * param_1)
// address 180090e70
COleDialog * param_1_1134(COleDialog * p0, CWnd * p1) {
                    /* 0x90e70  475   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p1);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleBusyDialog(COleBusyDialog * this)
// address 180090ea0
void self_1276(COleBusyDialog * p0) {
                    /* 0x90ea0  943   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(COleBusyDialog * this, uint param_1)
// address 180090ec0
void * param_1_1135(COleBusyDialog * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// uint __cdecl AfxOleHookProc(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 180090f10
uint32_t param_4_426(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  uint32_t uVar1;
  int64_t __ext__Var2;
  
                    /* 0x90f10  1504   */
  if (p1 == 0x110) {
    __ext__Var2 = __ext_AfxDlgProc(p0,0x110,p2,p3);
    return (uint32_t)__ext__Var2;
  }
  if ((p1 == 0x111) && ((short)p2 == 99)) {
    __ext_SendMessageW(p0,0x111,0xe146,0);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
// __int64 __thiscall DoModal(COleBusyDialog * this)
// address 180090f70
int64_t self_1277(COleBusyDialog * p0) {
  uint32_t uVar1;
  uint8_t *__ext_pHVar2;
  uint64_t uVar3;
  void * local_res8;
  
                    /* 0x90f70  2520   */
  if (*(int64_t *)(p0 + 0xa8) == 0) {
    __ext_pHVar2 = (uint8_t *)0x0;
  }
  else {
    __ext_pHVar2 = *(uint8_t **)(*(int64_t *)(p0 + 0xa8) + 0x40);
  }
  __ext_pHVar2 = __ext_CWnd_GetSafeOwner(__ext_pHVar2,&local_res8);
  *(uint8_t **)(p0 + 0xd0) = __ext_pHVar2;
  __ext_AfxHookWindowCreate((CWnd *)p0);
  uVar1 = __ext_OleUIBusyW(p0 + 200);
  AfxUnhookWindowCreate();
  __ext_CWnd_Detach((CWnd *)p0);
  if (local_res8 != (void *)0x0) {
    __ext_EnableWindow(local_res8,1);
  }
  uVar3 = 2;
  if (uVar1 != 2) {
    if (uVar1 == 0x75) {
      uVar3 = 1;
    }
    else if (uVar1 != 0x76) {
      if (uVar1 == 0x77) {
        uVar3 = 3;
      }
      else {
        uVar1 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar1);
        uVar3 = (uint64_t)uVar1;
      }
    }
    *(int *)(p0 + 0x118) = (int)uVar3;
    uVar3 = 1;
  }
  return uVar3;
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleBusyDialog * this)
// address 180091030
CRuntimeClass * self_1278(COleBusyDialog * p0) {
                    /* 0x91030  3832   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleBusyDialog);
}
// int __thiscall MapResult(COleDialog * this, uint param_1)
// address 180091040
int param_1_1136(COleDialog * p0, uint32_t p1) {
  int iVar1;
  
                    /* 0x91040  4526   */
  iVar1 = 1;
  *(uint32_t *)(p0 + 0xc0) = p1;
  if ((p1 != 1) && (iVar1 = -1, p1 == 2)) {
    iVar1 = 2;
  }
  return iVar1;
}
// undefined __thiscall COleChangeSourceDialog(COleChangeSourceDialog * this, COleClientItem * param_1, CWnd * param_2)
// address 180091070
COleChangeSourceDialog * param_2_1327(COleChangeSourceDialog * p0, COleClientItem * p1, CWnd * p2) {
  COleDocument *__ext_this_00;
  int iVar1;
  CDocItem *__ext_pCVar2;
  int iVar3;
  uint8_t *local_res10;
  
                    /* 0x91070  450   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p2);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x150) = __ext_COleUILinkInfo_vftable;
  *(uint64_t *)(p0 + 0x158) = 0;
  *(uint64_t *)(p0 + 0x160) = 0;
  *(uint64_t *)(p0 + 0x168) = 0;
  *(uint32_t *)(p0 + 0x170) = 0;
  *(uint32_t *)(p0 + 0x174) = 0;
  __ext_memset(p0 + 200,0,0x88);
  *(uint32_t *)(p0 + 200) = 0x88;
  *(uint32_t *)(p0 + 0xcc) = 0;
  iVar1 = AfxHelpEnabled();
  if (iVar1 != 0) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 1;
  }
  *(code_t **)(p0 + 0xe0) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x80) = 0x780d;
  *(COleChangeSourceDialog **)(p0 + 0x120) = p0 + 0x150;
  __ext_this_00 = *(COleDocument **)(p1 + 0x40);
  iVar1 = 0;
  if (__ext_this_00 != (COleDocument *)0x0) {
    local_res10 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    iVar3 = 1;
    while ((local_res10 != (uint8_t *)0x0 && (iVar1 == 0))) {
      __ext_pCVar2 = __ext_COleDocument_GetNextItemOfKind
                         (__ext_this_00,&local_res10,(CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem)
                         );
      if (__ext_pCVar2 == (CDocItem *)p1) {
        iVar1 = iVar3;
      }
      iVar3 = iVar3 + 1;
    }
  }
  *(int *)(p0 + 0x128) = iVar1;
  return p0;
}
// undefined __thiscall COlePropertiesDialog(COlePropertiesDialog * this, COleClientItem * param_1, uint param_2, uint param_3, CWnd * param_4)
// address 1800911b0
COlePropertiesDialog * param_4_427(COlePropertiesDialog * p0, COleClientItem * p1, uint32_t p2, uint32_t p3, CWnd * p4) {
  COlePropertiesDialog *__ext_pCVar1;
  COlePropertiesDialog *__ext__Dst;
  COlePropertiesDialog *__ext_pCVar2;
  COleDocument *__ext_this_00;
  int iVar3;
  CDocItem *__ext_pCVar4;
  int iVar5;
  uint8_t *local_res10;
  uint32_t local_res18;
  
  local_res18 = p2;
                    /* 0x911b0  495   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p4);
  *(uint32_t *)(p0 + 0xc0) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x228) = __ext_XOleUIObjInfo_vftable;
  *(uint8_t ***)(p0 + 0x230) = __ext_COleUILinkInfo_vftable;
  *(uint64_t *)(p0 + 0x238) = 0;
  *(uint64_t *)(p0 + 0x240) = 0;
  *(uint64_t *)(p0 + 0x248) = 0;
  *(uint64_t *)(p0 + 0x250) = 0;
  __ext_memset(p0 + 200,0,0x48);
  *(uint32_t *)(p0 + 200) = 0x48;
  *(uint32_t *)(p0 + 0xcc) = 0;
  iVar3 = AfxHelpEnabled();
  if (iVar3 != 0) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 4;
  }
  *(uint32_t *)(p0 + 0x80) = 0x780c;
  __ext_pCVar1 = p0 + 0x110;
  *(uint64_t *)__ext_pCVar1 = 0;
  *(uint64_t *)(p0 + 0x118) = 0;
  *(uint64_t *)(p0 + 0x120) = 0;
  *(uint64_t *)(p0 + 0x128) = 0;
  *(uint64_t *)(p0 + 0x130) = 0;
  *(uint64_t *)(p0 + 0x138) = 0;
  *(uint64_t *)(p0 + 0x140) = 0;
  *(uint32_t *)__ext_pCVar1 = 0x38;
  *(code_t **)(p0 + 0x120) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x114) = 0;
  __ext__Dst = p0 + 0x148;
  __ext_memset(__ext__Dst,0,0x40);
  *(uint32_t *)__ext__Dst = 0x40;
  *(code_t **)(p0 + 0x158) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x14c) = 0;
  *(uint32_t *)(p0 + 0x180) = local_res18;
  *(uint32_t *)(p0 + 0x184) = p3;
  __ext_pCVar2 = p0 + 0x188;
  *(uint64_t *)__ext_pCVar2 = 0;
  *(uint64_t *)(p0 + 400) = 0;
  *(uint64_t *)(p0 + 0x198) = 0;
  *(uint64_t *)(p0 + 0x1a0) = 0;
  *(uint64_t *)(p0 + 0x1a8) = 0;
  *(uint64_t *)(p0 + 0x1b0) = 0;
  *(uint64_t *)(p0 + 0x1b8) = 0;
  *(uint32_t *)__ext_pCVar2 = 0x38;
  *(code_t **)(p0 + 0x198) = __ext_AfxOleHookProc;
  *(uint32_t *)(p0 + 0x18c) = 0;
  *(COlePropertiesDialog **)(p0 + 0xe0) = p0 + 0x228;
  *(COlePropertiesDialog **)(p0 + 0xf0) = p0 + 0x230;
  iVar3 = 0;
  __ext_this_00 = *(COleDocument **)(p1 + 0x40);
  *(COleDocument **)(p0 + 0x238) = __ext_this_00;
  *(uint64_t *)(p0 + 0x240) = 0;
  *(uint64_t *)(p0 + 0x248) = 0;
  *(uint64_t *)(p0 + 0x250) = 0;
  *(COleDocument **)(p0 + 0x220) = __ext_this_00;
  if (__ext_this_00 != (COleDocument *)0x0) {
    local_res10 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    iVar5 = 1;
    while ((local_res10 != (uint8_t *)0x0 && (iVar3 == 0))) {
      __ext_pCVar4 = __ext_COleDocument_GetNextItemOfKind
                         (__ext_this_00,&local_res10,(CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem)
                         );
      if (__ext_pCVar4 == (CDocItem *)p1) {
        iVar3 = iVar5;
      }
      iVar5 = iVar5 + 1;
    }
  }
  *(int *)(p0 + 0xe8) = iVar3;
  *(int *)(p0 + 0xd8) = iVar3;
  *(COlePropertiesDialog **)(p0 + 0xf8) = __ext_pCVar1;
  *(COlePropertiesDialog **)(p0 + 0x100) = __ext__Dst;
  if (*(int *)(p1 + 0x94) == 1) {
    *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p0 + 0xcc) | 1;
    *(COlePropertiesDialog **)(p0 + 0x108) = __ext_pCVar2;
  }
  __ext_pCVar1 = p0 + 0x1c0;
  __ext_memset(__ext_pCVar1,0,0x60);
  *(uint32_t *)__ext_pCVar1 = 0x60;
  *(COlePropertiesDialog **)(p0 + 0xd0) = __ext_pCVar1;
  return p0;
}
// undefined __thiscall XOleUIObjInfo(XOleUIObjInfo * this)
// address 180091430
XOleUIObjInfo * self_1279(XOleUIObjInfo * p0) {
                    /* 0x91430  773   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleChangeSourceDialog(COleChangeSourceDialog * this)
// address 180091450
void self_1280(COleChangeSourceDialog * p0) {
                    /* 0x91450  945   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CoTaskMemFree(*(void * *)(p0 + 0x148));
  __ext_CoTaskMemFree(*(void * *)(p0 + 0x140));
  __ext_CoTaskMemFree(*(void * *)(p0 + 0x130));
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(COleChangeSourceDialog * this, uint param_1)
// address 1800914b0
void * param_1_1137(COleChangeSourceDialog * p0, uint32_t p1) {
  ~COleChangeSourceDialog(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// long __thiscall ConvertObject(XOleUIObjInfo * this, ulong param_1, _GUID * param_2)
// address 1800914f0
long param_2_1330(XOleUIObjInfo * p0, uint32_t p1, uint8_t * p2) {
  int iVar1;
  long lVar2;
  CDocItem *__ext_pCVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  uint8_t *local_res8;
  
                    /* 0x914f0  2063   */
  if (*(int64_t *)(p0 + -8) != 0) {
    local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    uVar5 = (uint64_t)p1;
    if (p1 != 0) {
      do {
        uVar4 = uVar5;
        __ext_pCVar3 = __ext_COleDocument_GetNextItemOfKind
                           (*(COleDocument **)(p0 + -8),&local_res8,
                            (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
        uVar5 = uVar4 - 1;
      } while (uVar5 != 0);
      if (__ext_pCVar3 != (CDocItem *)0x0) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,p2);
        if (iVar1 == 0) {
          __ext_AfxMessageBox(0xf18b,(int)uVar4 + 0x2f,0xffffffff);
          lVar2 = -0x7fffbffb;
        }
        else {
          lVar2 = 0;
        }
        return lVar2;
      }
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// __int64 __thiscall DoModal(COleChangeSourceDialog * this)
// address 1800915b0
int64_t self_1281(COleChangeSourceDialog * p0) {
  uint32_t uVar1;
  int iVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x915b0  2522   */
  __ext_pHVar3 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(p0 + 0xd0) = __ext_pHVar3;
  uVar1 = __ext_OleUIChangeSourceW(p0 + 200);
  iVar2 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar1);
  __ext_CDialog_PostModal((CDialog *)p0);
  return (int64_t)iVar2;
}
// __int64 __thiscall DoModal(COlePropertiesDialog * this)
// address 180091610
int64_t self_1282(COlePropertiesDialog * p0) {
  int iVar1;
  uint32_t uVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x91610  2528   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0xffffffff,0);
  if (iVar1 == 0) {
    *(uint32_t *)(*(int64_t *)(p0 + 0x100) + 4) = *(uint32_t *)(*(int64_t *)(p0 + 0x100) + 4) | 4;
  }
  __ext_pHVar3 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(*(int64_t *)(p0 + 0xd0) + 8) = __ext_pHVar3;
  uVar2 = __ext_OleUIObjectPropertiesW(p0 + 200);
  iVar1 = __ext_COleDialog_MapResult((COleDialog *)p0,uVar2);
  __ext_CDialog_PostModal((CDialog *)p0);
  return (int64_t)iVar1;
}
// long __thiscall GetConvertInfo(XOleUIObjInfo * this, ulong param_1, _GUID * param_2, ushort * param_3, _GUID * param_4, _GUID * * param_5, uint * param_6)
// address 1800916a0
long param_6_30(XOleUIObjInfo * p0, uint32_t p1, uint8_t * p2, uint16_t * p3, uint8_t * p4, uint8_t ** p5, uint32_t * p6) {
  int32_t __ext_HVar1;
  CDocItem *__ext_this_00;
  uint64_t uVar2;
  uint16_t local_res8 [4];
  uint8_t *local_28 [2];
  
                    /* 0x916a0  3077   */
  if (*(int64_t *)(p0 + -8) != 0) {
    local_28[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (p1 != 0) {
      uVar2 = (uint64_t)p1;
      do {
        __ext_this_00 = __ext_COleDocument_GetNextItemOfKind
                            (*(COleDocument **)(p0 + -8),local_28,
                             (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      if (__ext_this_00 != (CDocItem *)0x0) {
        if (p2 != (uint8_t *)0x0) {
          if (*(int *)(__ext_this_00 + 0x94) != 1) {
            __ext_HVar1 = __ext_ReadClassStg(*(LPSTORAGE *)(__ext_this_00 + 0x68),p2);
            if (__ext_HVar1 == 0) goto LAB_180091745;
          }
          __ext_COleClientItem_GetClassID((COleClientItem *)__ext_this_00,p2);
        }
LAB_180091745:
        if (p3 != (uint16_t *)0x0) {
          *p3 = 0;
          __ext_HVar1 = __ext_ReadFmtUserTypeStg(*(LPSTORAGE *)(__ext_this_00 + 0x68),local_res8,(LPOLESTR *)0x0);
          if (__ext_HVar1 == 0) {
            *p3 = local_res8[0];
          }
        }
        return 0;
      }
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// long __thiscall GetObjectInfo(XOleUIObjInfo * this, ulong param_1, ulong * param_2, ushort * * param_3, ushort * * param_4, ushort * * param_5, ushort * * param_6)
// address 1800917a0
long param_6_31(XOleUIObjInfo * p0, uint32_t p1, uint32_t * p2, uint16_t ** p3, uint16_t ** p4, uint16_t ** p5, uint16_t ** p6) {
  int iVar1;
  int64_t lVar2;
  uint16_t **__ext_ppuVar3;
  int iVar4;
  CDocItem *__ext_this_00;
  uint16_t *__ext_puVar5;
  uint64_t uVar6;
  uint8_t __ext_auStack_1e8 [32];
  uint16_t **local_1c8;
  uint16_t *local_1c0;
  uint8_t *local_1b8 [2];
  uint8_t local_1a8 [16];
  uint32_t local_198;
  int local_194;
  uint32_t local_158;
  uint16_t __ext_uStack_154;
  uint16_t __ext_uStack_152;
  uint16_t local_148 [128];
  uint64_t local_48;
  
                    /* 0x917a0  3610   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_1e8;
  local_1c8 = p3;
  if (*(int64_t *)(p0 + -8) == 0) {
LAB_180091a85:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_1b8[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (p1 == 0) goto LAB_180091a85;
  uVar6 = (uint64_t)p1;
  do {
    __ext_this_00 = __ext_COleDocument_GetNextItemOfKind
                        (*(COleDocument **)(p0 + -8),local_1b8,
                         (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (__ext_this_00 == (CDocItem *)0x0) goto LAB_180091a85;
  iVar1 = *(int *)(__ext_this_00 + 0x94);
  if (p2 == (uint32_t *)0x0) goto LAB_1800918b7;
  if (*(int64_t *)(__ext_this_00 + 0x70) == 0) {
LAB_180091876:
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_this_00 + 0x68),local_1a8,1);
    if (iVar4 == 0) goto LAB_180091899;
  }
  else {
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_this_00 + 0x70),local_1a8,1);
    if (iVar4 != 0) goto LAB_180091876;
LAB_180091899:
    if (local_194 != 0) {
      *p2 = 0xfffffffe;
      goto LAB_1800918b7;
    }
    if (local_198 != 0) {
      *p2 = local_198;
      goto LAB_1800918b7;
    }
  }
  *p2 = 0xffffffff;
LAB_1800918b7:
  __ext_ppuVar3 = local_1c8;
  if (local_1c8 != (uint16_t **)0x0) {
    __ext_AfxLoadString(0xf094,local_148,0x80);
    local_158 = __ext__u__s;
    __ext_uStack_154 = __ext_DAT_18011dd94;
    local_1c8 = (uint16_t **)__ext__afxPchNil;
    __ext_COleClientItem_GetUserType((COleClientItem *)__ext_this_00,1,(CString *)&local_1c8);
    local_1c0 = (uint16_t *)__ext__afxPchNil;
    __ext_puVar5 = (uint16_t *)&local_158;
    if (iVar1 == 1) {
      __ext_puVar5 = local_148;
    }
    __ext_CString_Format((CString *)&local_1c0,__ext_puVar5,local_1c8);
    __ext_puVar5 = __ext_AfxAllocTaskWideString(local_1c0);
    *__ext_ppuVar3 = __ext_puVar5;
    __ext_CString_CString((CString *)&local_1c0);
    __ext_CString_CString((CString *)&local_1c8);
  }
  if (p4 != (uint16_t **)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_this_00 + 0x48),1,&local_1c8);
    *p4 = (uint16_t *)local_1c8;
  }
  if (p5 != (uint16_t **)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_this_00 + 0x48),2,&local_1c8);
    *p5 = (uint16_t *)local_1c8;
  }
  if (p6 != (uint16_t **)0x0) {
    if (iVar1 == 1) {
      local_1c8 = (uint16_t **)0x0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(__ext_this_00 + 0x48),__mk_addr_of(__ext_IID_IOleLink),&local_1c8);
      if (local_1c8 == (uint16_t **)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_1c8,local_1b8);
      *p6 = (uint16_t *)local_1b8[0];
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      lVar2 = *(int64_t *)(__ext_this_00 + 0x40);
      __ext_CString_CString((CString *)&local_158,(CString *)(lVar2 + 0x48));
      __ext_puVar5 = (uint16_t *)CONCAT26(__ext_uStack_152,CONCAT24(__ext_uStack_154,local_158));
      if (*(int *)(__ext_puVar5 + -4) == 0) {
        __ext_CString_operator=((CString *)&local_158,(CString *)(lVar2 + 0x40));
        __ext_puVar5 = (uint16_t *)CONCAT26(__ext_uStack_152,CONCAT24(__ext_uStack_154,local_158));
      }
      __ext_puVar5 = __ext_AfxAllocTaskWideString(__ext_puVar5);
      *p6 = __ext_puVar5;
      __ext_CString_CString((CString *)&local_158);
    }
  }
  return 0;
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleChangeSourceDialog * this)
// address 180091aa0
CRuntimeClass * self_1283(COleChangeSourceDialog * p0) {
                    /* 0x91aa0  3834   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleChangeSourceDialog);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COlePropertiesDialog * this)
// address 180091ab0
CRuntimeClass * self_1284(COlePropertiesDialog * p0) {
                    /* 0x91ab0  3852   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOlePropertiesDialog);
}
// long __thiscall GetViewInfo(XOleUIObjInfo * this, ulong param_1, void * * param_2, ulong * param_3, int * param_4)
// address 180091ac0
long param_4_428(XOleUIObjInfo * p0, uint32_t p1, void ** p2, uint32_t * p3, int * p4) {
  CDocItem *__ext_this_00;
  void *__ext_pvVar1;
  uint64_t uVar2;
  uint8_t *local_res8;
  
                    /* 0x91ac0  4101   */
  if (*(int64_t *)(p0 + -8) != 0) {
    local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (p1 != 0) {
      uVar2 = (uint64_t)p1;
      do {
        __ext_this_00 = __ext_COleDocument_GetNextItemOfKind
                            (*(COleDocument **)(p0 + -8),&local_res8,
                             (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      if (__ext_this_00 != (CDocItem *)0x0) {
        if (p2 != (void **)0x0) {
          __ext_pvVar1 = __ext_COleClientItem_GetIconicMetafile((COleClientItem *)__ext_this_00);
          *p2 = __ext_pvVar1;
        }
        if (p3 != (uint32_t *)0x0) {
          *p3 = *(uint32_t *)(__ext_this_00 + 0x5c);
        }
        if (p4 != (int *)0x0) {
          *p4 = 100;
        }
        return 0;
      }
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// int __thiscall OnInitDialog(COlePropertiesDialog * this)
// address 180091b70
int self_1285(COlePropertiesDialog * p0) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x91b70  5079   */
  iVar1 = __ext_CDialog_OnInitDialog((CDialog *)p0);
  uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar2 >> 0x1e & 1) == 0) {
    __ext_CWnd_CenterWindow((CWnd *)p0,(CWnd *)0x0);
  }
  return iVar1;
}
// void __thiscall PreInitDialog(COleChangeSourceDialog * this)
// address 180091bb0
void self_1286(COleChangeSourceDialog * p0) {
  uint32_t uVar1;
  
                    /* 0x91bb0  5688   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uVar1 >> 0x1e & 1) == 0) {
    __ext_CWnd_CenterWindow((CWnd *)p0,(CWnd *)0x0);
  }
  return;
}
// long __thiscall SetViewInfo(XOleUIObjInfo * this, ulong param_1, void * param_2, ulong param_3, int param_4, int param_5)
// address 180091be0
long param_5_70(XOleUIObjInfo * p0, uint32_t p1, void * p2, uint32_t p3, int p4, int p5) {
  CDocItem *__ext_this_00;
  uint64_t uVar1;
  uint64_t uVar2;
  uint8_t *local_res8;
  
                    /* 0x91be0  6597   */
  if ((*(int64_t *)(p0 + -8) != 0) &&
     (local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(), p1 != 0)) {
    uVar2 = (uint64_t)p1;
    do {
      uVar1 = uVar2;
      __ext_this_00 = __ext_COleDocument_GetNextItemOfKind
                          (*(COleDocument **)(p0 + -8),&local_res8,
                           (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
      uVar2 = uVar1 - 1;
    } while (uVar2 != 0);
    if (__ext_this_00 != (CDocItem *)0x0) {
      if (p3 != 0xffffffff) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,(int)uVar1 + 4,p3);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p3);
        if (p3 == 4) {
          p4 = 100;
          p5 = 1;
        }
        else if (p4 == -1) {
          p4 = 100;
          p5 = 0;
        }
      }
      if ((p2 != (void *)0x0) &&
         (__ext_COleClientItem_SetIconicMetafile((COleClientItem *)__ext_this_00,p2),
         *(int *)(__ext_this_00 + 0x5c) == 4)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0,4);
      }
      if (p4 != -1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x228,__ext_this_00,p4,p5);
      }
      return 0;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// undefined __thiscall _AFX_OLE_STATE(_AFX_OLE_STATE * this)
// address 180091d40
uint8_t * self_1287(uint8_t * p0) {
                    /* 0x91d40  272   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~_AFX_OLE_STATE(_AFX_OLE_STATE * this)
// address 180091d60
void self_1288(uint8_t * p0) {
                    /* 0x91d60  801   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void __cdecl ConstructElements<COleVariant>(COleVariant * param_1, __int64 param_2)
// address 180091d80
void param_2_1331(COleVariant * p0, int64_t p1) {
                    /* 0x91d80  2048   */
  if (p1 != 0) {
    __ext_memset(p0,0,p1 * 0x18);
  }
  return;
}
// void __cdecl CopyElements<COleVariant>(COleVariant * param_1, COleVariant * param_2, __int64 param_3)
// address 180091db0
void param_3_361(COleVariant * p0, COleVariant * p1, int64_t p2) {
  long lVar1;
  int64_t lVar2;
  
                    /* 0x91db0  2078   */
  if (p2 != 0) {
    lVar2 = (int64_t)p0 - (int64_t)p1;
    do {
      lVar1 = __ext_Ordinal_10(p1 + lVar2,p1);
      __ext_AfxCheckError(lVar1);
      p1 = p1 + 0x18;
      p2 = p2 + -1;
    } while (p2 != 0);
  }
  return;
}
// void __cdecl DestructElements<COleVariant>(COleVariant * param_1, __int64 param_2)
// address 180091e10
void param_2_1332(COleVariant * p0, int64_t p1) {
                    /* 0x91e10  2458   */
  if (p1 != 0) {
    do {
      __ext_Ordinal_9(p0);
      p0 = p0 + 0x18;
      p1 = p1 + -1;
    } while (p1 != 0);
  }
  return;
}
// uint __cdecl HashKey<tagVARIANT_const&*>(tagVARIANT * param_1)
// address 180091e50
uint32_t param_1_1138(tagVARIANT * p0) {
  uint16_t uVar1;
  uint32_t uVar2;
  
                    /* 0x91e50  4158   */
  uVar1 = *(uint16_t *)p0;
  if (uVar1 < 8) {
    if (uVar1 == 7) {
LAB_180091e76:
      return (uint32_t)(int64_t)(*(double *)(p0 + 8) * __ext____real_3fb0000000000000);
    }
    if (uVar1 < 2) {
      return 0;
    }
    if (uVar1 == 2) {
LAB_180091ec0:
      uVar2 = (uint32_t)*(short *)(p0 + 8);
      goto LAB_180091ec4;
    }
    if (uVar1 != 3) {
      if (uVar1 == 4) {
        return (uint32_t)(int64_t)(*(float *)(p0 + 8) * __ext____real_3d800000);
      }
      if (1 < uVar1 - 5) {
        return 0;
      }
      goto LAB_180091e76;
    }
  }
  else {
    if (uVar1 == 8) {
      uVar2 = __ext_HashKey(*(uint16_t **)(p0 + 8));
      return uVar2;
    }
    if ((uVar1 != 9) && (uVar1 != 10)) {
      if (uVar1 == 0xb) goto LAB_180091ec0;
      if (uVar1 != 0xd) {
        return 0;
      }
    }
  }
  uVar2 = *(uint32_t *)(p0 + 8);
LAB_180091ec4:
  return uVar2 >> 4;
}
// uint __cdecl HashKey<unsigned_long>(ulong param_1)
// address 180091ee0
uint32_t param_1_1139(uint32_t p0) {
                    /* 0x91ee0  4157  
                       0x91ee0  4159   */
  return p0 >> 4;
}
// STUBBED: void __cdecl SerializeElements<COleVariant>(CArchive * param_1, COleVariant * param_2, __int64 param_3)
// address 180091ef0
void param_3_362(...) { }
// undefined __thiscall COleCurrency(COleCurrency * this, long param_1, long param_2)
// address 180091f70
COleCurrency * param_2_1333(COleCurrency * p0, long p1, long p2) {
                    /* 0x91f70  461   */
  __ext_SetCurrency(p0,p1,p2);
  *(uint32_t *)(p0 + 8) = 0;
  return p0;
}
// undefined __thiscall operator=(COleCurrency * this, tagCY param_1)
// address 180091fa0
COleCurrency * param_2_1334(COleCurrency * p0, uint64_t p1) {
                    /* 0x91fa0  462  
                       0x91fa0  1092   */
  *(uint32_t *)(p0 + 8) = 0;
  *(uint64_t *)p0 = p1;
  return p0;
}
// STUBBED: undefined __thiscall COleDateTime(COleDateTime * this, __int64 param_1)
// address 180091fc0
COleDateTime * param_1_1140(...) { return {}; }
// undefined __thiscall COleSafeArray(COleSafeArray * this, tagSAFEARRAY * param_1, ushort param_2)
// address 180091ff0
COleSafeArray * param_2_1335(COleSafeArray * p0, tagSAFEARRAY * p1, uint16_t p2) {
  COleSafeArray *__ext_pCVar1;
  long lVar2;
  uint32_t uVar3;
  
                    /* 0x91ff0  498  
                       0x91ff0  501   */
  if (p0 != (COleSafeArray *)0x0) {
    *(uint64_t *)p0 = 0;
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
  }
  __ext_pCVar1 = p0 + 8;
  *(uint16_t *)p0 = p2 | 0x2000;
  lVar2 = __ext_Ordinal_27(p1,__ext_pCVar1);
  __ext_AfxCheckError(lVar2);
  uVar3 = __ext_Ordinal_17(*(uint64_t *)__ext_pCVar1);
  *(uint32_t *)(p0 + 0x1c) = uVar3;
  uVar3 = __ext_Ordinal_18(*(uint64_t *)__ext_pCVar1);
  *(uint32_t *)(p0 + 0x18) = uVar3;
  return p0;
}
// STUBBED: undefined __thiscall COleSafeArray(COleSafeArray * this, tagVARIANT * param_1)
// address 180092080
COleSafeArray * param_1_1141(...) { return {}; }
// undefined __thiscall COleVariant(COleVariant * this, COleVariant * param_1)
// address 1800920e0
COleVariant * param_1_1142(COleVariant * p0, COleVariant * p1) {
  long lVar1;
  
                    /* 0x920e0  510  
                       0x920e0  511  
                       0x920e0  522   */
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  lVar1 = __ext_Ordinal_10();
  __ext_AfxCheckError(lVar1);
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, short param_1, ushort param_2)
// address 180092120
COleVariant * param_2_1336(COleVariant * p0, short p1, uint16_t p2) {
  uint16_t uVar1;
  
                    /* 0x92120  516   */
  uVar1 = 0xb;
  if (p2 == 0xb) {
    p1 = -(uint16_t)(p1 != 0);
  }
  else {
    uVar1 = 2;
  }
  *(uint16_t *)p0 = uVar1;
  *(short *)(p0 + 8) = p1;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, long param_1, ushort param_2)
// address 180092150
COleVariant * param_2_1337(COleVariant * p0, long p1, uint16_t p2) {
  uint16_t uVar1;
  
                    /* 0x92150  517   */
  uVar1 = 10;
  if (p2 != 10) {
    if (p2 == 0xb) {
      *(uint16_t *)p0 = 0xb;
      *(uint16_t *)(p0 + 8) = -(uint16_t)(p1 != 0);
      return p0;
    }
    uVar1 = 3;
  }
  *(long *)(p0 + 8) = p1;
  *(uint16_t *)p0 = uVar1;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, ushort * param_1, ushort param_2)
// address 180092190
COleVariant * param_2_1338(COleVariant * p0, uint16_t * p1, uint16_t p2) {
  int64_t lVar1;
  
                    /* 0x92190  520   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint16_t *)p0 = 8;
  if (p1 != (uint16_t *)0x0) {
    lVar1 = __ext_Ordinal_2(p1);
    *(int64_t *)(p0 + 8) = lVar1;
    if (lVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
  }
  return p0;
}
// COleCurrency * __thiscall operator=(COleCurrency * this, tagVARIANT * param_1)
// address 1800921e0
COleCurrency * param_1_1143(COleCurrency * p0, tagVARIANT * p1) {
  COleVariant local_28 [8];
  uint64_t local_20;
  
                    /* 0x921e0  1090   */
  if (*(short *)p1 == 6) {
    *(uint64_t *)p0 = *(uint64_t *)(p1 + 8);
    *(uint32_t *)(p0 + 8) = 0;
  }
  else {
    __ext_COleVariant_COleVariant(local_28,(COleVariant *)p1);
    __ext_COleVariant_ChangeType(local_28,6,(tagVARIANT *)0x0);
    *(uint64_t *)p0 = local_20;
    *(uint32_t *)(p0 + 8) = 0;
    __ext_Ordinal_9(local_28);
  }
  return p0;
}
// COleDateTime * __thiscall operator=(COleDateTime * this, _FILETIME * param_1)
// address 1800922b0
COleDateTime * param_1_1144(COleDateTime * p0, uint8_t * p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint8_t __ext_auStackY_68 [32];
  uint8_t local_28;
  __Opaque local_20;
  uint64_t local_10;
  
                    /* 0x922b0  1094   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  __ext_BVar1 = __ext_FileTimeToLocalFileTime(p1,&local_28);
  if (__ext_BVar1 == 0) {
    *(uint32_t *)(p0 + 8) = 1;
  }
  else {
    __ext_BVar1 = __ext_FileTimeToSystemTime(&local_28,&local_20);
    *(uint32_t *)(p0 + 8) = (uint32_t)(__ext_BVar1 == 0);
    if ((__ext_BVar1 == 0) == 0) {
      iVar2 = __ext__AfxOleDateFromTm(local_20.wYear,local_20.wMonth,local_20.wDay,local_20.wHour,
                                local_20.wMinute,local_20.wSecond,(double *)p0);
      *(uint32_t *)(p0 + 8) = (uint32_t)(iVar2 == 0);
    }
  }
  return p0;
}
// STUBBED: COleDateTime * __thiscall operator=(COleDateTime * this, _SYSTEMTIME * param_1)
// address 180092380
COleDateTime * param_1_1145(...) { return {}; }
// COleDateTime * __thiscall operator=(COleDateTime * this, tagVARIANT * param_1)
// address 1800923e0
COleDateTime * param_1_1146(COleDateTime * p0, tagVARIANT * p1) {
  COleVariant local_28 [8];
  uint64_t local_20;
  
                    /* 0x923e0  1096   */
  if (*(short *)p1 == 7) {
    *(uint64_t *)p0 = *(uint64_t *)(p1 + 8);
    *(uint32_t *)(p0 + 8) = 0;
  }
  else {
    __ext_COleVariant_COleVariant(local_28,(COleVariant *)p1);
    __ext_COleVariant_ChangeType(local_28,7,(tagVARIANT *)0x0);
    *(uint64_t *)p0 = local_20;
    *(uint32_t *)(p0 + 8) = 0;
    __ext_Ordinal_9(local_28);
  }
  return p0;
}
// COleDateTime * __thiscall operator=(COleDateTime * this, __int64 * param_1)
// address 1800924b0
COleDateTime * param_1_1147(COleDateTime * p0, int64_t * p1) {
  int iVar1;
  tm *__ext_ptVar2;
  uint32_t uVar3;
  
                    /* 0x924b0  1093   */
  __ext_ptVar2 = __ext_localtime(p1);
  if (__ext_ptVar2 == (tm *)0x0) {
    uVar3 = 1;
  }
  else {
    iVar1 = __ext__AfxOleDateFromTm((short)__ext_ptVar2->tm_year + 0x76c,(short)__ext_ptVar2->tm_mon + 1,
                              (uint16_t)__ext_ptVar2->tm_mday,(uint16_t)__ext_ptVar2->tm_hour,(uint16_t)__ext_ptVar2->tm_min
                              ,(uint16_t)__ext_ptVar2->tm_sec,(double *)p0);
    uVar3 = (uint32_t)(iVar1 == 0);
  }
  *(uint32_t *)(p0 + 8) = uVar3;
  return p0;
}
// COleSafeArray * __thiscall operator=(COleSafeArray * this, COleVariant * param_1)
// address 180092540
COleSafeArray * param_1_1148(COleSafeArray * p0, COleVariant * p1) {
  long lVar1;
  
                    /* 0x92540  1103  
                       0x92540  1104  
                       0x92540  1105  
                       0x92540  1106   */
  if ((*(uint16_t *)p1 & 0x2000) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = __ext_Ordinal_10();
  __ext_AfxCheckError(lVar1);
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, tagVARIANT * param_1)
// address 180092580
COleVariant * param_1_1149(COleVariant * p0, tagVARIANT * p1) {
  long lVar1;
  
                    /* 0x92580  1107  
                       0x92580  1108  
                       0x92580  1119   */
  lVar1 = __ext_Ordinal_10();
  __ext_AfxCheckError(lVar1);
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, CByteArray * param_1)
// address 1800925b0
COleVariant * param_1_1150(COleVariant * p0, CByteArray * p1) {
  uint32_t uVar1;
  
                    /* 0x925b0  1109   */
  if (0x7fffffff < *(int64_t *)(p1 + 0x10)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  uVar1 = (uint32_t)*(int64_t *)(p1 + 0x10);
  __ext__AfxCreateOneDimArray((tagVARIANT *)p0,uVar1);
  __ext__AfxCopyBinaryData(*(tagSAFEARRAY **)(p0 + 8),*(void **)(p1 + 8),uVar1);
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, CLongBinary * param_1)
// address 180092610
COleVariant * param_1_1151(COleVariant * p0, CLongBinary * p1) {
  void * __ext_pvVar1;
  
                    /* 0x92610  1110   */
  if (0x7fffffff < *(uint64_t *)(p1 + 0x10)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext__AfxCreateOneDimArray((tagVARIANT *)p0,*(uint32_t *)(p1 + 0x10));
  __ext_pvVar1 = __ext_GlobalLock(*(HGLOBAL *)(p1 + 8));
  __ext__AfxCopyBinaryData(*(tagSAFEARRAY **)(p0 + 8),__ext_pvVar1,*(uint32_t *)(p1 + 0x10));
  __ext_GlobalUnlock(*(HGLOBAL *)(p1 + 8));
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, COleCurrency * param_1)
// address 180092680
COleVariant * param_1_1152(COleVariant * p0, COleCurrency * p1) {
                    /* 0x92680  1111   */
  if (*(short *)p0 != 6) {
    __ext_Ordinal_9();
    *(uint16_t *)p0 = 6;
  }
  *(uint64_t *)(p0 + 8) = *(uint64_t *)p1;
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, COleDateTime * param_1)
// address 1800926d0
COleVariant * param_1_1153(COleVariant * p0, COleDateTime * p1) {
                    /* 0x926d0  1112   */
  if (*(short *)p0 != 7) {
    __ext_Ordinal_9();
    *(uint16_t *)p0 = 7;
  }
  *(uint64_t *)(p0 + 8) = *(uint64_t *)p1;
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, CString * param_1)
// address 180092720
COleVariant * param_1_1154(COleVariant * p0, CString * p1) {
  int64_t lVar1;
  
                    /* 0x92720  1113   */
  __ext_Ordinal_9();
  *(uint16_t *)p0 = 8;
  lVar1 = __ext_Ordinal_2(*(uint64_t *)p1);
  *(int64_t *)(p0 + 8) = lVar1;
  if (lVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, uchar param_1)
// address 180092780
COleVariant * param_1_1155(COleVariant * p0, uchar p1) {
                    /* 0x92780  1114   */
  if (*(short *)p0 != 0x11) {
    __ext_Ordinal_9();
    *(uint16_t *)p0 = 0x11;
  }
  p0[8] = (COleVariant)p1;
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, short param_1)
// address 1800927d0
COleVariant * param_1_1156(COleVariant * p0, short p1) {
                    /* 0x927d0  1115   */
  if (*(short *)p0 != 2) {
    if (*(short *)p0 == 0xb) {
      p1 = -(uint16_t)(p1 != 0);
    }
    else {
      __ext_Ordinal_9();
      *(uint16_t *)p0 = 2;
    }
  }
  *(short *)(p0 + 8) = p1;
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, long param_1)
// address 180092830
COleVariant * param_1_1157(COleVariant * p0, long p1) {
                    /* 0x92830  1116   */
  if ((*(short *)p0 == 3) || (*(short *)p0 == 10)) {
    *(long *)(p0 + 8) = p1;
  }
  else if (*(short *)p0 == 0xb) {
    *(uint16_t *)(p0 + 8) = -(uint16_t)(p1 != 0);
  }
  else {
    __ext_Ordinal_9();
    *(uint16_t *)p0 = 3;
    *(long *)(p0 + 8) = p1;
  }
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, float param_1)
// address 1800928a0
COleVariant * param_1_1158(COleVariant * p0, float p1) {
                    /* 0x928a0  1117   */
  if (*(short *)p0 != 4) {
    __ext_Ordinal_9();
    *(uint16_t *)p0 = 4;
  }
  *(float *)(p0 + 8) = p1;
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, double param_1)
// address 1800928f0
COleVariant * param_1_1159(COleVariant * p0, double p1) {
                    /* 0x928f0  1118   */
  if (*(short *)p0 != 5) {
    __ext_Ordinal_9();
    *(uint16_t *)p0 = 5;
  }
  *(double *)(p0 + 8) = p1;
  return p0;
}
// COleVariant * __thiscall operator=(COleVariant * this, ushort * param_1)
// address 180092940
COleVariant * param_1_1160(COleVariant * p0, uint16_t * p1) {
  int64_t lVar1;
  
                    /* 0x92940  1120   */
  __ext_Ordinal_9();
  *(uint16_t *)p0 = 8;
  if (p1 == (uint16_t *)0x0) {
    *(uint64_t *)(p0 + 8) = 0;
  }
  else {
    lVar1 = __ext_Ordinal_2(p1);
    *(int64_t *)(p0 + 8) = lVar1;
    if (lVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
  }
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, float param_1)
// address 180093040
CArchive * param_1_1161(CArchive * p0, float p1) {
  float *__ext_pfVar1;
  
                    /* 0x93040  1183   */
  __ext_pfVar1 = *(float **)(p0 + 0x38);
  if (*(float **)(p0 + 0x40) < __ext_pfVar1 + 1) {
    __ext_Flush(p0);
    __ext_pfVar1 = *(float **)(p0 + 0x38);
  }
  *__ext_pfVar1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 4;
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, double param_1)
// address 180093090
CArchive * param_1_1162(CArchive * p0, double p1) {
  double *__ext_pdVar1;
  
                    /* 0x93090  1184   */
  __ext_pdVar1 = *(double **)(p0 + 0x38);
  if (*(double **)(p0 + 0x40) < __ext_pdVar1 + 1) {
    __ext_Flush(p0);
    __ext_pdVar1 = *(double **)(p0 + 0x38);
  }
  *__ext_pdVar1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 8;
  return p0;
}
// int __thiscall operator==(COleSafeArray * this, tagSAFEARRAY * param_1)
// address 1800930e0
int param_1_1163(COleSafeArray * p0, tagSAFEARRAY * p1) {
  int iVar1;
  
                    /* 0x930e0  1201  
                       0x930e0  1205   */
  iVar1 = __ext__AfxCompareSafeArrays(*(tagSAFEARRAY **)(p0 + 8),p1);
  return iVar1;
}
// int __thiscall operator==(COleSafeArray * this, tagVARIANT * param_1)
// address 1800930f0
int param_1_1164(COleSafeArray * p0, tagVARIANT * p1) {
  int iVar1;
  
                    /* 0x930f0  1202  
                       0x930f0  1203  
                       0x930f0  1204  
                       0x930f0  1206   */
  if (*(short *)p0 == *(short *)p1) {
    iVar1 = __ext__AfxCompareSafeArrays(*(tagSAFEARRAY **)(p0 + 8),*(tagSAFEARRAY **)(p1 + 8));
    return iVar1;
  }
  return 0;
}
// int __thiscall operator==(COleVariant * this, tagVARIANT * param_1)
// address 180093110
int param_1_1165(COleVariant * p0, tagVARIANT * p1) {
  uint16_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint8_t bVar5;
  uint8_t bVar6;
  
                    /* 0x93110  1207   */
  if (p1 == (tagVARIANT *)p0) {
    return 1;
  }
  uVar1 = *(uint16_t *)p0;
  if (*(uint16_t *)p1 != uVar1) {
    return 0;
  }
  if (uVar1 < 8) {
    if (uVar1 == 7) {
LAB_18009318d:
      bVar5 = __ext_NAN(*(double *)(p1 + 8)) || __ext_NAN(*(double *)(p0 + 8));
      bVar6 = *(double *)(p1 + 8) == *(double *)(p0 + 8);
LAB_180093197:
      if (!bVar5) {
LAB_180093180:
        if (bVar6) {
          return 1;
        }
      }
    }
    else {
      if (uVar1 < 2) {
        return 1;
      }
      if (uVar1 == 2) {
LAB_1800931b7:
        bVar6 = *(short *)(p1 + 8) == *(short *)(p0 + 8);
        goto LAB_1800931ae;
      }
      if (uVar1 == 3) goto LAB_1800931a6;
      if (uVar1 == 4) {
        bVar5 = __ext_NAN(*(float *)(p1 + 8)) || __ext_NAN(*(float *)(p0 + 8));
        bVar6 = *(float *)(p1 + 8) == *(float *)(p0 + 8);
        goto LAB_180093197;
      }
      if (uVar1 == 5) goto LAB_18009318d;
      if (uVar1 != 6) goto LAB_1800931de;
      if (*(int *)(p1 + 0xc) == *(int *)(p0 + 0xc)) {
        bVar6 = *(int *)(p1 + 8) == *(int *)(p0 + 8);
        goto LAB_180093180;
      }
    }
    uVar4 = 0;
  }
  else {
    if (uVar1 == 8) {
      iVar2 = __ext_Ordinal_149(*(uint64_t *)(p1 + 8));
      iVar3 = __ext_Ordinal_149(*(uint64_t *)(p0 + 8));
      if (iVar2 != iVar3) {
        return 0;
      }
      uVar4 = __ext_Ordinal_149(*(uint64_t *)(p0 + 8));
      iVar2 = __ext_memcmp(*(void **)(p1 + 8),*(void **)(p0 + 8),(uint64_t)uVar4);
      if (iVar2 == 0) {
        return 1;
      }
      return 0;
    }
    if (uVar1 != 9) {
      if (uVar1 == 10) {
LAB_1800931a6:
        bVar6 = *(int *)(p1 + 8) == *(int *)(p0 + 8);
        goto LAB_1800931ae;
      }
      if (uVar1 == 0xb) goto LAB_1800931b7;
      if (uVar1 != 0xd) {
        if (uVar1 != 0x11) {
LAB_1800931de:
          if ((uVar1 & 0x6000) == 0x2000) {
            iVar2 = __ext__AfxCompareSafeArrays
                              (*(tagSAFEARRAY **)(p1 + 8),*(tagSAFEARRAY **)(p0 + 8));
            return iVar2;
          }
          return 0;
        }
        bVar6 = *(COleVariant *)(p1 + 8) == p0[8];
        goto LAB_1800931ae;
      }
    }
    bVar6 = *(int64_t *)(p1 + 8) == *(int64_t *)(p0 + 8);
LAB_1800931ae:
    uVar4 = (uint32_t)bVar6;
  }
  return uVar4;
}
// STUBBED: COleCurrency __thiscall operator*(COleCurrency * this, long param_1)
// address 180093290
int64_t * param_1_1166(...) { return {}; }
// COleCurrency __thiscall operator-(COleCurrency * this, COleCurrency * param_1)
// address 1800934b0
COleCurrency * param_1_1167(COleCurrency * p0, COleCurrency * p1) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int *__ext_in_R8;
  
                    /* 0x934b0  1251   */
  iVar1 = *(int *)(p0 + 8);
  *(uint64_t *)p1 = 0;
  *(uint32_t *)(p1 + 8) = 0;
  if ((iVar1 == 2) || (__ext_in_R8[2] == 2)) {
    *(uint32_t *)(p1 + 8) = 2;
  }
  else if ((*(int *)(p0 + 8) == 1) || (__ext_in_R8[2] == 1)) {
    *(uint32_t *)(p1 + 8) = 1;
  }
  else {
    uVar2 = *(uint32_t *)(p0 + 4);
    iVar1 = *(int *)p0;
    iVar3 = *__ext_in_R8;
    uVar4 = __ext_in_R8[1];
    uVar6 = uVar2 - uVar4;
    *(uint32_t *)(p1 + 4) = uVar6;
    *(int *)p1 = iVar1 - iVar3;
    if (*(uint32_t *)p0 < (uint32_t)(iVar1 - iVar3)) {
      uVar6 = uVar6 - 1;
      *(uint32_t *)(p1 + 4) = uVar6;
    }
    uVar5 = *(uint32_t *)(p1 + 8);
    if ((int)((uVar4 ^ uVar2) & (uVar2 ^ uVar6)) < 0) {
      uVar5 = 1;
    }
    *(uint32_t *)(p1 + 8) = uVar5;
  }
  return p1;
}
// COleCurrency __thiscall operator-(COleCurrency * this)
// address 180093540
void self_1289(COleCurrency * p0) {
  uint64_t uVar1;
  uint64_t *__ext_in_RDX;
  int iVar2;
  uint32_t __ext_uStack_14;
  
                    /* 0x93540  1252   */
  iVar2 = *(int *)(p0 + 8);
  if (iVar2 == 0) {
    iVar2 = 0;
    if ((*(uint32_t *)(p0 + 4) == 0x80000000) && (*(int *)p0 == 0)) {
      iVar2 = 1;
    }
    __ext_uStack_14 = ~*(uint32_t *)(p0 + 4);
    if (*(int *)p0 == 0) {
      __ext_uStack_14 = __ext_uStack_14 + 1;
    }
    uVar1 = CONCAT44(__ext_uStack_14,-*(int *)p0);
  }
  else {
    uVar1 = *(uint64_t *)p0;
  }
  *__ext_in_RDX = uVar1;
  *(int *)(__ext_in_RDX + 1) = iVar2;
  return;
}
// COleDateTime __thiscall operator-(COleDateTime * this, COleDateTimeSpan * param_1)
// address 1800935b0
COleDateTimeSpan * param_1_1168(COleDateTime * p0, COleDateTimeSpan * p1) {
  double *__ext_in_R8;
  double dVar1;
  
                    /* 0x935b0  1253   */
  *(uint64_t *)p1 = 0;
  *(uint32_t *)(p1 + 8) = 0;
  if ((*(int *)(p0 + 8) == 2) || (*(int *)(__ext_in_R8 + 1) == 2)) {
    *(uint32_t *)(p1 + 8) = 2;
  }
  else if ((*(int *)(p0 + 8) == 1) || (*(int *)(__ext_in_R8 + 1) == 1)) {
    *(uint32_t *)(p1 + 8) = 1;
  }
  else {
    dVar1 = __ext__AfxDoubleFromDate(*(double *)p0);
    dVar1 = __ext__AfxDateFromDouble(dVar1 - *__ext_in_R8);
    *(double *)p1 = dVar1;
    __ext_CheckRange((COleDateTime *)p1);
  }
  return p1;
}
// COleDateTimeSpan __thiscall operator-(COleDateTime * this, COleDateTime * param_1)
// address 180093630
COleDateTime * param_1_1169(COleDateTime * p0, COleDateTime * p1) {
  double *__ext_in_R8;
  double dVar1;
  double dVar2;
  
                    /* 0x93630  1254   */
  if ((*(int *)(p0 + 8) == 2) || (*(int *)(__ext_in_R8 + 1) == 2)) {
    *(uint32_t *)(p1 + 8) = 2;
  }
  else {
    if ((*(int *)(p0 + 8) != 1) && (*(int *)(__ext_in_R8 + 1) != 1)) {
      dVar1 = __ext__AfxDoubleFromDate(*(double *)p0);
      dVar2 = __ext__AfxDoubleFromDate(*__ext_in_R8);
      *(uint32_t *)(p1 + 8) = 0;
      *(double *)p1 = dVar1 - dVar2;
      return p1;
    }
    *(uint32_t *)(p1 + 8) = 1;
  }
  *(uint64_t *)p1 = 0;
  return p1;
}
// COleDateTimeSpan __thiscall operator-(COleDateTimeSpan * this, COleDateTimeSpan * param_1)
// address 1800936b0
COleDateTimeSpan * param_1_1170(COleDateTimeSpan * p0, COleDateTimeSpan * p1) {
  double *__ext_in_R8;
  
                    /* 0x936b0  1255   */
  *(uint64_t *)p1 = 0;
  *(uint32_t *)(p1 + 8) = 0;
  if ((*(int *)(p0 + 8) == 2) || (*(int *)(__ext_in_R8 + 1) == 2)) {
    *(uint32_t *)(p1 + 8) = 2;
  }
  else if ((*(int *)(p0 + 8) == 1) || (*(int *)(__ext_in_R8 + 1) == 1)) {
    *(uint32_t *)(p1 + 8) = 1;
  }
  else {
    *(double *)p1 = *(double *)p0 - *__ext_in_R8;
    __ext_CheckRange(p1);
  }
  return p1;
}
// COleCurrency __thiscall operator+(COleCurrency * this, COleCurrency * param_1)
// address 180093720
COleCurrency * param_1_1171(COleCurrency * p0, COleCurrency * p1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int *__ext_in_R8;
  
                    /* 0x93720  1265   */
  iVar1 = *(int *)(p0 + 8);
  *(uint64_t *)p1 = 0;
  *(uint32_t *)(p1 + 8) = 0;
  if ((iVar1 == 2) || (__ext_in_R8[2] == 2)) {
    *(uint32_t *)(p1 + 8) = 2;
  }
  else if ((*(int *)(p0 + 8) == 1) || (__ext_in_R8[2] == 1)) {
    *(uint32_t *)(p1 + 8) = 1;
  }
  else {
    uVar2 = *(uint32_t *)(p0 + 4);
    uVar3 = *(uint32_t *)p0;
    uVar4 = __ext_in_R8[1];
    uVar6 = *__ext_in_R8 + uVar3;
    *(uint32_t *)p1 = uVar6;
    uVar7 = uVar2 + uVar4;
    *(uint32_t *)(p1 + 4) = uVar7;
    if (uVar6 < uVar3) {
      uVar7 = uVar7 + 1;
      *(uint32_t *)(p1 + 4) = uVar7;
    }
    uVar5 = *(uint32_t *)(p1 + 8);
    if ((int)(uVar2 ^ uVar7) < 0 && -1 < (int)(uVar2 ^ uVar4)) {
      uVar5 = 1;
    }
    *(uint32_t *)(p1 + 8) = uVar5;
  }
  return p1;
}
// COleDateTime __thiscall operator+(COleDateTime * this, COleDateTimeSpan * param_1)
// address 1800937c0
COleDateTimeSpan * param_1_1172(COleDateTime * p0, COleDateTimeSpan * p1) {
  double *__ext_in_R8;
  double dVar1;
  
                    /* 0x937c0  1266   */
  *(uint64_t *)p1 = 0;
  *(uint32_t *)(p1 + 8) = 0;
  if ((*(int *)(p0 + 8) == 2) || (*(int *)(__ext_in_R8 + 1) == 2)) {
    *(uint32_t *)(p1 + 8) = 2;
  }
  else if ((*(int *)(p0 + 8) == 1) || (*(int *)(__ext_in_R8 + 1) == 1)) {
    *(uint32_t *)(p1 + 8) = 1;
  }
  else {
    dVar1 = __ext__AfxDoubleFromDate(*(double *)p0);
    dVar1 = __ext__AfxDateFromDouble(dVar1 + *__ext_in_R8);
    *(double *)p1 = dVar1;
    __ext_CheckRange((COleDateTime *)p1);
  }
  return p1;
}
// COleDateTimeSpan __thiscall operator+(COleDateTimeSpan * this, COleDateTimeSpan * param_1)
// address 180093840
COleDateTimeSpan * param_1_1173(COleDateTimeSpan * p0, COleDateTimeSpan * p1) {
  double *__ext_in_R8;
  
                    /* 0x93840  1267   */
  *(uint64_t *)p1 = 0;
  *(uint32_t *)(p1 + 8) = 0;
  if ((*(int *)(p0 + 8) == 2) || (*(int *)(__ext_in_R8 + 1) == 2)) {
    *(uint32_t *)(p1 + 8) = 2;
  }
  else if ((*(int *)(p0 + 8) == 1) || (*(int *)(__ext_in_R8 + 1) == 1)) {
    *(uint32_t *)(p1 + 8) = 1;
  }
  else {
    *(double *)p1 = *__ext_in_R8 + *(double *)p0;
    __ext_CheckRange(p1);
  }
  return p1;
}
// STUBBED: COleCurrency __thiscall operator/(COleCurrency * this, long param_1)
// address 1800938b0
uint64_t * param_1_1174(...) { return {}; }
// int __thiscall operator<(COleCurrency * this, COleCurrency * param_1)
// address 180093b70
int param_1_1175(COleCurrency * p0, COleCurrency * p1) {
  uint8_t bVar1;
  
                    /* 0x93b70  1271   */
  if (*(int *)(p0 + 4) == *(int *)(p1 + 4)) {
    bVar1 = *(uint32_t *)p0 < *(uint32_t *)p1;
  }
  else {
    bVar1 = *(int *)(p0 + 4) < *(int *)(p1 + 4);
  }
  return (uint32_t)bVar1;
}
// int __thiscall operator<(COleDateTime * this, COleDateTime * param_1)
// address 180093ba0
int param_1_1176(COleDateTime * p0, COleDateTime * p1) {
  double dVar1;
  double dVar2;
  
                    /* 0x93ba0  1272   */
  dVar1 = __ext__AfxDoubleFromDate(*(double *)p0);
  dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
  return (int)(dVar1 < dVar2);
}
// int __thiscall operator<=(COleCurrency * this, COleCurrency * param_1)
// address 180093be0
int param_1_1177(COleCurrency * p0, COleCurrency * p1) {
  uint8_t bVar1;
  
                    /* 0x93be0  1274   */
  if (*(int *)(p0 + 4) == *(int *)(p1 + 4)) {
    bVar1 = *(uint32_t *)p0 <= *(uint32_t *)p1;
  }
  else {
    bVar1 = *(int *)(p0 + 4) < *(int *)(p1 + 4);
  }
  return (uint32_t)bVar1;
}
// int __thiscall operator<=(COleDateTime * this, COleDateTime * param_1)
// address 180093c10
int param_1_1178(COleDateTime * p0, COleDateTime * p1) {
  double dVar1;
  double dVar2;
  
                    /* 0x93c10  1275   */
  dVar1 = __ext__AfxDoubleFromDate(*(double *)p0);
  dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
  return (int)(dVar1 <= dVar2);
}
// int __thiscall operator>(COleCurrency * this, COleCurrency * param_1)
// address 180093c50
int param_1_1179(COleCurrency * p0, COleCurrency * p1) {
  uint8_t bVar1;
  
                    /* 0x93c50  1276   */
  if (*(int *)(p0 + 4) == *(int *)(p1 + 4)) {
    bVar1 = *(uint32_t *)p1 < *(uint32_t *)p0;
  }
  else {
    bVar1 = *(int *)(p1 + 4) < *(int *)(p0 + 4);
  }
  return (uint32_t)bVar1;
}
// int __thiscall operator>(COleDateTime * this, COleDateTime * param_1)
// address 180093c80
int param_1_1180(COleDateTime * p0, COleDateTime * p1) {
  double dVar1;
  double dVar2;
  
                    /* 0x93c80  1277   */
  dVar1 = __ext__AfxDoubleFromDate(*(double *)p0);
  dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
  return (int)(dVar2 < dVar1);
}
// int __thiscall operator>=(COleCurrency * this, COleCurrency * param_1)
// address 180093cc0
int param_1_1181(COleCurrency * p0, COleCurrency * p1) {
  uint8_t bVar1;
  
                    /* 0x93cc0  1279   */
  if (*(int *)(p0 + 4) == *(int *)(p1 + 4)) {
    bVar1 = *(uint32_t *)p1 <= *(uint32_t *)p0;
  }
  else {
    bVar1 = *(int *)(p1 + 4) < *(int *)(p0 + 4);
  }
  return (uint32_t)bVar1;
}
// int __thiscall operator>=(COleDateTime * this, COleDateTime * param_1)
// address 180093cf0
int param_1_1182(COleDateTime * p0, COleDateTime * p1) {
  double dVar1;
  double dVar2;
  
                    /* 0x93cf0  1280   */
  dVar1 = __ext__AfxDoubleFromDate(*(double *)p0);
  dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
  return (int)(dVar2 <= dVar1);
}
// STUBBED: COleCurrency * __thiscall operator+=(COleCurrency * this, COleCurrency * param_1)
// address 180093d30
COleCurrency * param_1_1183(...) { return {}; }
// STUBBED: COleCurrency * __thiscall operator-=(COleCurrency * this, COleCurrency * param_1)
// address 180093d70
COleCurrency * param_1_1184(...) { return {}; }
// void __thiscall AccessData(COleSafeArray * this, void * * param_1)
// address 180093db0
void param_1_1185(COleSafeArray * p0, void ** p1) {
  long lVar1;
  
                    /* 0x93db0  1308   */
  lVar1 = __ext_Ordinal_23(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __cdecl AfxCheckError(long param_1)
// address 180093de0
void param_1_1186(long p0) {
                    /* 0x93de0  1409   */
  if (-1 < p0) {
    return;
  }
  if (p0 == -0x7ff8fff2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_AfxThrowOleException(p0);
}
// void __cdecl AfxSafeArrayInit(COleSafeArray * param_1)
// address 180093e10
void param_1_1187(COleSafeArray * p0) {
                    /* 0x93e10  1542   */
  if (p0 != (COleSafeArray *)0x0) {
    *(uint64_t *)p0 = 0;
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
  }
  return;
}
// void __cdecl AfxVariantInit(tagVARIANT * param_1)
// address 180093e30
void param_1_1188(tagVARIANT * p0) {
                    /* 0x93e30  1579   */
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return;
}
// void __thiscall AllocData(COleSafeArray * this)
// address 180093e50
void self_1290(COleSafeArray * p0) {
  long lVar1;
  
                    /* 0x93e50  1597   */
  lVar1 = __ext_Ordinal_37(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall AllocDescriptor(COleSafeArray * this, ulong param_1)
// address 180093e80
void param_1_1189(COleSafeArray * p0, uint32_t p1) {
  long lVar1;
  
                    /* 0x93e80  1599   */
  lVar1 = __ext_Ordinal_36(p1,p0 + 8);
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall Attach(COleSafeArray * this, tagVARIANT * param_1)
// address 180093eb0
void param_1_1190(COleSafeArray * p0, tagVARIANT * p1) {
  uint64_t uVar1;
  
                    /* 0x93eb0  1654   */
  if ((*(uint16_t *)p1 & 0x2000) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_Ordinal_9();
  uVar1 = *(uint64_t *)(p1 + 8);
  *(uint64_t *)p0 = *(uint64_t *)p1;
  *(uint64_t *)(p0 + 8) = uVar1;
  *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(p1 + 0x10);
  *(uint16_t *)p1 = 0;
  return;
}
// void __thiscall Attach(COleVariant * this, tagVARIANT * param_1)
// address 180093f10
void param_1_1191(COleVariant * p0, tagVARIANT * p1) {
  uint64_t uVar1;
  
                    /* 0x93f10  1656   */
  __ext_Ordinal_9();
  uVar1 = *(uint64_t *)(p1 + 8);
  *(uint64_t *)p0 = *(uint64_t *)p1;
  *(uint64_t *)(p0 + 8) = uVar1;
  *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(p1 + 0x10);
  *(uint16_t *)p1 = 0;
  return;
}
// void __thiscall ChangeType(COleVariant * this, ushort param_1, tagVARIANT * param_2)
// address 180093f60
void param_2_1346(COleVariant * p0, uint16_t p1, tagVARIANT * p2) {
  long lVar1;
  tagVARIANT *__ext_ptVar2;
  
                    /* 0x93f60  1773   */
  __ext_ptVar2 = (tagVARIANT *)p0;
  if (p2 != (tagVARIANT *)0x0) {
    __ext_ptVar2 = p2;
  }
  if ((__ext_ptVar2 != (tagVARIANT *)p0) || (p1 != *(uint16_t *)p0)) {
    lVar1 = __ext_Ordinal_12(p0,__ext_ptVar2,0);
    __ext_AfxCheckError(lVar1);
  }
  return;
}
// void __thiscall CheckRange(COleDateTime * this)
// address 180093fa0
void self_1291(COleDateTime * p0) {
                    /* 0x93fa0  1788   */
  if ((__ext____real_4146924080000000 < *(double *)p0) || (*(double *)p0 < __ext___real_c124103400000000)) {
    *(uint32_t *)(p0 + 8) = 1;
  }
  return;
}
// void __thiscall CheckRange(COleDateTimeSpan * this)
// address 180093fd0
void self_1292(COleDateTimeSpan * p0) {
                    /* 0x93fd0  1789   */
  if ((*(double *)p0 < __ext___real_c14b964c80000000) || (__ext____real_414b964c80000000 < *(double *)p0)) {
    *(uint32_t *)(p0 + 8) = 1;
  }
  return;
}
// void __thiscall Copy(COleSafeArray * this, tagSAFEARRAY * * param_1)
// address 180094000
void param_1_1192(COleSafeArray * p0, tagSAFEARRAY ** p1) {
  long lVar1;
  
                    /* 0x94000  2070   */
  lVar1 = __ext_Ordinal_27(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// STUBBED: void __thiscall Create(COleSafeArray * this, ushort param_1, ulong param_2, ulong * param_3)
// address 180094030
void param_3_363(...) { }
// void __thiscall Create(COleSafeArray * this, ushort param_1, ulong param_2, tagSAFEARRAYBOUND * param_3)
// address 180094120
void param_3_364(COleSafeArray * p0, uint16_t p1, uint32_t p2, tagSAFEARRAYBOUND * p3) {
  uint32_t uVar1;
  int64_t lVar2;
  
                    /* 0x94120  2120   */
  if ((((p2 == 0) || (p3 == (tagSAFEARRAYBOUND *)0x0)) || ((p1 & 0x7000) != 0)) ||
     (p1 < 2)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_Ordinal_9();
  lVar2 = __ext_Ordinal_15(p1,p2,p3);
  *(int64_t *)(p0 + 8) = lVar2;
  if (lVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  *(uint32_t *)(p0 + 0x1c) = p2;
  *(uint16_t *)p0 = p1 | 0x2000;
  uVar1 = __ext_Ordinal_18(lVar2);
  *(uint32_t *)(p0 + 0x18) = uVar1;
  return;
}
// void __thiscall CreateOneDim(COleSafeArray * this, ushort param_1, ulong param_2, void * param_3, long param_4)
// address 1800941d0
void param_4_429(COleSafeArray * p0, uint16_t p1, uint32_t p2, void * p3, long p4) {
  long lVar1;
  int iVar2;
  uint32_t local_18;
  long local_14;
  void *local_10;
  
                    /* 0x941d0  2255   */
  if (p2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_14 = p4;
  local_18 = p2;
  __ext_Create(p0,p1,1,(tagSAFEARRAYBOUND *)&local_18);
  if (p3 != (void *)0x0) {
    lVar1 = __ext_Ordinal_23(*(uint64_t *)(p0 + 8),&local_10);
    __ext_AfxCheckError(lVar1);
    iVar2 = __ext_Ordinal_18(*(uint64_t *)(p0 + 8));
    __ext_memcpy(local_10,p3,(uint64_t)(iVar2 * p2));
    lVar1 = __ext_Ordinal_24(*(uint64_t *)(p0 + 8));
    __ext_AfxCheckError(lVar1);
  }
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, COleCurrency * param_3)
// address 180094290
void param_3_365(CDataExchange * p0, int p1, COleCurrency * p2) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t * lpString;
  uint16_t *local_res8;
  
                    /* 0x94290  2382   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    __ext_COleCurrency_Format(p2,(uint32_t)&local_res8,0);
    __ext_AfxSetWindowText(hWnd,local_res8);
  }
  else {
    iVar1 = __ext_GetWindowTextLengthW(hWnd);
    local_res8 = (uint16_t *)__ext__afxPchNil;
    lpString = (uint16_t *)__ext_CString_GetBufferSetLength((CString *)&local_res8,iVar1);
    __ext_GetWindowTextW(hWnd,lpString,iVar1 + 1);
    __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
    iVar1 = __ext_COleCurrency_ParseCurrency(p2,local_res8,0,0x400);
    if (iVar1 == 0) {
      __ext_AfxMessageBox(0xf119,0,0xffffffff);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_CDataExchange_Fail(p0);
    }
  }
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __cdecl DDX_Text(CDataExchange * param_1, int param_2, COleDateTime * param_3)
// address 1800943a0
void param_3_366(CDataExchange * p0, int p1, COleDateTime * p2) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t * lpString;
  uint16_t *local_res8;
  
                    /* 0x943a0  2383   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    __ext_COleDateTime_Format(p2,(uint32_t)&local_res8,0);
    __ext_AfxSetWindowText(hWnd,local_res8);
  }
  else {
    iVar1 = __ext_GetWindowTextLengthW(hWnd);
    local_res8 = (uint16_t *)__ext__afxPchNil;
    lpString = (uint16_t *)__ext_CString_GetBufferSetLength((CString *)&local_res8,iVar1);
    __ext_GetWindowTextW(hWnd,lpString,iVar1 + 1);
    __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
    iVar1 = __ext_COleDateTime_ParseDateTime(p2,local_res8,0,0x400);
    if (iVar1 == 0) {
      __ext_AfxMessageBox(0xf118,0,0xffffffff);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_CDataExchange_Fail(p0);
    }
  }
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void __thiscall Destroy(COleSafeArray * this)
// address 1800944b0
void self_1293(COleSafeArray * p0) {
  long lVar1;
  
                    /* 0x944b0  2443   */
  lVar1 = __ext_Ordinal_16(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall DestroyData(COleSafeArray * this)
// address 1800944e0
void self_1294(COleSafeArray * p0) {
  long lVar1;
  
                    /* 0x944e0  2445   */
  lVar1 = __ext_Ordinal_39(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall DestroyDescriptor(COleSafeArray * this)
// address 180094510
void self_1295(COleSafeArray * p0) {
  long lVar1;
  
                    /* 0x94510  2446   */
  lVar1 = __ext_Ordinal_38(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// tagVARIANT __thiscall Detach(COleSafeArray * this)
// address 180094540
void self_1296(COleSafeArray * p0) {
  uint64_t uVar1;
  uint64_t uVar2;
  uint64_t *__ext_in_RDX;
  
                    /* 0x94540  2469  
                       0x94540  2471   */
  uVar2 = *(uint64_t *)(p0 + 8);
  uVar1 = *(uint64_t *)(p0 + 0x10);
  *__ext_in_RDX = *(uint64_t *)p0;
  __ext_in_RDX[1] = uVar2;
  *(uint16_t *)p0 = 0;
  __ext_in_RDX[2] = uVar1;
  return;
}
// STUBBED: CString __thiscall Format(COleCurrency * this, ulong param_1, ulong param_2)
// address 180094560
CString * param_2_1350(...) { return {}; }
// CString __thiscall Format(COleDateTime * this, uint param_1)
// address 180094640
uint16_t * param_1_1193(COleDateTime * p0, uint32_t p1) {
  uint32_t __ext_in_register_00000014;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t *local_res10 [3];
  
                    /* 0x94640  2840   */
  local_res10[0] = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)local_res10,(uint32_t)__ext_in_R8,__ext_in_R8,__ext_in_R9D);
  __ext_Format(p0,(uint16_t *)CONCAT44(__ext_in_register_00000014,p1));
  __ext_CString_CString((CString *)local_res10);
  return (uint16_t *)CONCAT44(__ext_in_register_00000014,p1);
}
// STUBBED: CString __thiscall Format(COleDateTime * this, ulong param_1, ulong param_2)
// address 1800946c0
CString * param_2_1354(...) { return {}; }
// CString __thiscall Format(COleDateTime * this, ushort * param_1)
// address 1800947a0
uint16_t * param_1_1194(COleDateTime * p0, uint16_t * p1) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  uint16_t *__ext_in_R8;
  int __ext_in_R9D;
  uint8_t __ext_auStack_78 [32];
  uint8_t *local_58;
  uint64_t local_50;
  tm local_48;
  uint64_t local_20;
  
                    /* 0x947a0  2842   */
  local_50 = 0xfffffffffffffffe;
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  local_58 = __ext__afxPchNil;
  if (*(int *)(p0 + 8) != 2) {
    __ext_pwVar2 = __ext_in_R8;
    if (*(int *)(p0 + 8) != 1) {
      iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_48);
      if (iVar1 != 0) {
        local_48.tm_year = local_48.tm_year + -0x76c;
        local_48.tm_mon = local_48.tm_mon + -1;
        local_48.tm_wday = local_48.tm_wday + -1;
        local_48.tm_yday = local_48.tm_yday + -1;
        __ext_pwVar2 = (uint16_t *)__ext_CString_GetBufferSetLength((CString *)&local_58,0x80);
        __ext_wcsftime(__ext_pwVar2,(int64_t)*(int *)(local_58 + -8),__ext_in_R8,&local_48);
        __ext_CString_ReleaseBuffer((CString *)&local_58,-1);
        goto LAB_18009484e;
      }
    }
    __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_58,0xf099,__ext_pwVar2,__ext_in_R9D);
  }
LAB_18009484e:
  __ext_CString_CString((CString *)p1,(CString *)&local_58);
  __ext_CString_CString((CString *)&local_58);
  return p1;
}
// CString __thiscall Format(COleDateTimeSpan * this, uint param_1)
// address 180094890
uint16_t * param_1_1195(COleDateTimeSpan * p0, uint32_t p1) {
  uint32_t __ext_in_register_00000014;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t *local_res10 [3];
  
                    /* 0x94890  2843   */
  local_res10[0] = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)local_res10,(uint32_t)__ext_in_R8,__ext_in_R8,__ext_in_R9D);
  __ext_Format(p0,(uint16_t *)CONCAT44(__ext_in_register_00000014,p1));
  __ext_CString_CString((CString *)local_res10);
  return (uint16_t *)CONCAT44(__ext_in_register_00000014,p1);
}
// CString __thiscall Format(COleDateTimeSpan * this, ushort * param_1)
// address 180094910
uint16_t * param_1_1196(COleDateTimeSpan * p0, uint16_t * p1) {
  int iVar1;
  int iVar2;
  uint16_t *__ext_pWVar3;
  uint16_t *__ext_puVar4;
  uint16_t *__ext__Buf;
  uint16_t __ext_WVar5;
  int iVar6;
  uint16_t *__ext_in_R8;
  uint16_t * __ext_lpBuffer;
  int __ext_in_R9D;
  uint8_t __ext_auStack_b8 [32];
  uint8_t *local_98;
  uint16_t *local_90;
  uint64_t local_88;
  tm local_80;
  uint16_t local_58 [12];
  uint64_t local_40;
  
                    /* 0x94910  2844   */
  local_88 = 0xfffffffffffffffe;
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  local_98 = __ext__afxPchNil;
  local_90 = (uint16_t *)p1;
  if (*(int *)(p0 + 8) != 2) {
    __ext_lpBuffer = __ext_in_R8;
    if ((*(int *)(p0 + 8) != 1) &&
       (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_80), iVar1 != 0)) {
      local_80.tm_year = local_80.tm_year + -0x76c;
      local_80.tm_mon = local_80.tm_mon + -1;
      local_80.tm_wday = local_80.tm_wday + -1;
      local_80.tm_yday = local_80.tm_yday + -1;
      local_90 = (uint16_t *)__ext__afxPchNil;
      iVar6 = 0;
      iVar1 = __ext_lstrlenW(__ext_in_R8);
      __ext_pWVar3 = (uint16_t *)__ext_CString_GetBuffer((CString *)&local_90,iVar1);
      __ext_WVar5 = *__ext_in_R8;
      while (__ext_WVar5 != L'\0') {
        if ((__ext_WVar5 == L'%') && (__ext_WVar5 = L'%', __ext_in_R8[1] == L'D')) {
          __ext__itow_s((int)*(double *)p0,local_58,0xc,10);
          __ext_CString_ReleaseBuffer((CString *)&local_90,iVar6);
          __ext_CString_operator+=((CString *)&local_90,(uint16_t *)local_58);
          iVar2 = __ext_lstrlenW(local_58);
          iVar1 = iVar1 + iVar2;
          iVar6 = iVar6 + iVar2;
          __ext_puVar4 = __ext_CString_GetBuffer((CString *)&local_90,iVar1);
          __ext_pWVar3 = (uint16_t *)(__ext_puVar4 + iVar6);
          __ext_in_R8 = __ext_in_R8 + 2;
          __ext_WVar5 = *__ext_in_R8;
        }
        *__ext_pWVar3 = __ext_WVar5;
        iVar6 = iVar6 + 1;
        __ext_in_R8 = __ext_in_R8 + 1;
        __ext_pWVar3 = __ext_pWVar3 + 1;
        __ext_WVar5 = *__ext_in_R8;
      }
      __ext_CString_ReleaseBuffer((CString *)&local_90,iVar6);
      __ext__Buf = (uint16_t *)__ext_CString_GetBufferSetLength((CString *)&local_98,0x80);
      __ext_wcsftime(__ext__Buf,(int64_t)*(int *)(local_98 + -8),local_90,&local_80);
      __ext_CString_ReleaseBuffer((CString *)&local_98,-1);
      __ext_CString_CString((CString *)p1,(CString *)&local_98);
      __ext_CString_CString((CString *)&local_90);
      goto LAB_180094ad8;
    }
    __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_98,0xf09a,__ext_lpBuffer,__ext_in_R9D);
  }
  __ext_CString_CString((CString *)p1,(CString *)&local_98);
LAB_180094ad8:
  __ext_CString_CString((CString *)&local_98);
  return p1;
}
// STUBBED: int __thiscall GetAsSystemTime(COleDateTime * this, _SYSTEMTIME * param_1)
// address 180094b30
int param_1_1197(...) { return {}; }
// int __thiscall GetDay(COleDateTime * this)
// address 180094bc0
int self_1297(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x94bc0  3131   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_mday;
  }
  return -1;
}
// int __thiscall GetDayOfWeek(COleDateTime * this)
// address 180094c00
int self_1298(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x94c00  3133   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_wday;
  }
  return -1;
}
// int __thiscall GetDayOfYear(COleDateTime * this)
// address 180094c40
int self_1299(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x94c40  3134   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_yday;
  }
  return -1;
}
// long __thiscall GetDays(COleDateTimeSpan * this)
// address 180094c80
long self_1300(COleDateTimeSpan * p0) {
                    /* 0x94c80  3135   */
  return (int)*(double *)p0;
}
// ulong __thiscall GetDim(COleSafeArray * this)
// address 180094c90
uint32_t self_1301(COleSafeArray * p0) {
  uint32_t uVar1;
  
                    /* 0x94c90  3163   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180094c94. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_Ordinal_17(*(uint64_t *)(p0 + 8));
  return uVar1;
}
// ulong __thiscall GetElemSize(COleSafeArray * this)
// address 180094cb0
uint32_t self_1302(COleSafeArray * p0) {
  uint32_t uVar1;
  
                    /* 0x94cb0  3213   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180094cb4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_Ordinal_18(*(uint64_t *)(p0 + 8));
  return uVar1;
}
// void __thiscall GetElement(COleSafeArray * this, long * param_1, void * param_2)
// address 180094cd0
void param_2_1361(COleSafeArray * p0, long * p1, void * p2) {
  long lVar1;
  
                    /* 0x94cd0  3212   */
  lVar1 = __ext_Ordinal_25(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// int __thiscall GetHour(COleDateTime * this)
// address 180094d00
int self_1303(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x94d00  3328   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_hour;
  }
  return -1;
}
// long __thiscall GetHours(COleDateTimeSpan * this)
// address 180094d40
long self_1304(COleDateTimeSpan * p0) {
  int iVar1;
  int iVar2;
  double dVar3;
  double local_res8 [4];
  
                    /* 0x94d40  3330   */
  dVar3 = __ext_modf(*(double *)p0,local_res8);
  iVar2 = (int)((dVar3 + __ext___real_3ed845c8a0ce5129) * __ext____real_4038000000000000);
  iVar1 = iVar2 + -0x18;
  if (iVar2 < 0x18) {
    iVar1 = iVar2;
  }
  return iVar1;
}
// void __thiscall GetLBound(COleSafeArray * this, ulong param_1, long * param_2)
// address 180094d90
void param_2_1362(COleSafeArray * p0, uint32_t p1, long * p2) {
  long lVar1;
  
                    /* 0x94d90  3434   */
  lVar1 = __ext_Ordinal_20(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// int __thiscall GetMinute(COleDateTime * this)
// address 180094dc0
int self_1305(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x94dc0  3543   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_min;
  }
  return -1;
}
// long __thiscall GetMinutes(COleDateTimeSpan * this)
// address 180094e00
long self_1306(COleDateTimeSpan * p0) {
  int iVar1;
  int iVar2;
  double dVar3;
  double local_res8 [4];
  
                    /* 0x94e00  3545   */
  dVar3 = __ext_modf(*(double *)p0 * __ext____real_4038000000000000,local_res8);
  iVar2 = (int)((dVar3 + __ext___real_3ed845c8a0ce5129) * __ext____real_404e000000000000);
  iVar1 = iVar2 + -0x3c;
  if (iVar2 < 0x3c) {
    iVar1 = iVar2;
  }
  return iVar1;
}
// int __thiscall GetMonth(COleDateTime * this)
// address 180094e50
int self_1307(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x94e50  3564   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_mon;
  }
  return -1;
}
// ulong __thiscall GetOneDimSize(COleSafeArray * this)
// address 180094e90
uint32_t self_1308(COleSafeArray * p0) {
  long lVar1;
  int local_res8 [2];
  int local_res10 [6];
  
                    /* 0x94e90  3621   */
  lVar1 = __ext_Ordinal_19(*(uint64_t *)(p0 + 8),1,local_res8);
  __ext_AfxCheckError(lVar1);
  lVar1 = __ext_Ordinal_20(*(uint64_t *)(p0 + 8),1,local_res10);
  __ext_AfxCheckError(lVar1);
  return (local_res8[0] - local_res10[0]) + 1;
}
// int __thiscall GetSecond(COleDateTime * this)
// address 180094f00
int self_1309(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x94f00  3944   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_sec;
  }
  return -1;
}
// STUBBED: long __thiscall GetSeconds(COleDateTimeSpan * this)
// address 180094f40
long self_1310(...) { return {}; }