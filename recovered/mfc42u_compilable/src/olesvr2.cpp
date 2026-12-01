#include "recovered.h"
// original compilation unit: olesvr2.cpp
// STUBBED: int __thiscall GetMetafileData(COleServerItem * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 180012ee0
int param_2_62(...) { return {}; }
// STUBBED: void __thiscall GetEmbedSourceData(COleServerItem * this, tagSTGMEDIUM * param_1)
// address 1800170f0
void param_1_197(...) { }
// STUBBED: void __thiscall GetObjectDescriptorData(COleServerItem * this, tagPOINT * param_1, tagSIZE * param_2, tagSTGMEDIUM * param_3)
// address 1800171e0
void param_3_36(...) { }
// HANDLE __stdcall ?GetClipboardData@COleServerItem@@QEAAXPEAVCOleDataSource@@HPEAUtagPOINT@@PEAUtagSIZE@@@Z(UINT uFormat)
// address 1800174a0
void * uFormat(uint32_t p0) {
  int iVar1;
  void * __ext_extraout_RAX;
  uint32_t __ext_extraout_var;
  void * __ext_pvVar2;
  void * __ext_extraout_RAX_00;
  uint32_t __ext_in_register_0000000c;
  COleServerItem *self;
  COleDataSource *__ext_in_RDX;
  int __ext_in_R8D;
  tagPOINT *__ext_in_R9;
  tagSIZE *__ext_in_stack_00000028;
  tagSTGMEDIUM local_28;
  
                    /* 0x174a0  3030   */
  self = (COleServerItem *)CONCAT44(__ext_in_register_0000000c,p0);
  __ext_COleServerItem_GetEmbedSourceData(self,&local_28);
  __ext_COleDataSource_CacheData(__ext_in_RDX,(uint16_t)__ext_DAT_18014c8c8,&local_28,(tagFORMATETC *)0x0);
  __ext_COleServerItem_GetObjectDescriptorData(self,__ext_in_R9,__ext_in_stack_00000028,&local_28);
  __ext_COleDataSource_CacheData(__ext_in_RDX,__ext_DAT_18014c8d0,&local_28,(tagFORMATETC *)0x0);
  __ext_COleServerItem_AddOtherClipboardData(self,__ext_in_RDX);
  __ext_pvVar2 = __ext_extraout_RAX;
  if (__ext_in_R8D != 0) {
    iVar1 = __ext_COleServerItem_GetLinkSourceData(self,&local_28);
    __ext_pvVar2 = (void *)CONCAT44(__ext_extraout_var,iVar1);
    if (iVar1 != 0) {
      __ext_COleDataSource_CacheData(__ext_in_RDX,__ext_DAT_18014c8cc,&local_28,(tagFORMATETC *)0x0);
      __ext_COleServerItem_GetObjectDescriptorData(self,__ext_in_R9,__ext_in_stack_00000028,&local_28);
      __ext_COleDataSource_CacheData(__ext_in_RDX,__ext_DAT_18014c8d4,&local_28,(tagFORMATETC *)0x0);
      __ext_pvVar2 = __ext_extraout_RAX_00;
    }
  }
  return __ext_pvVar2;
}
// void __thiscall AddOtherClipboardData(COleServerItem * this, COleDataSource * param_1)
// address 180017540
void param_1_199(COleServerItem * p0, COleDataSource * p1) {
  int iVar1;
  IDataObject *__ext_pIVar2;
  uint64_t local_res18 [2];
  tagSTGMEDIUM local_48;
  tagFORMATETC local_30;
  
                    /* 0x17540  1364   */
  __ext_pIVar2 = __ext_GetDataObject(p0);
  if (__ext_pIVar2 == (IDataObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,1,local_res18);
  if (iVar1 != 0) {
    return;
  }
  do {
    while( true ) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18[0],1,&local_30);
      if (iVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        return;
      }
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,&local_30,&local_48);
      if (iVar1 == 0) break;
LAB_180028368:
      __ext_CoTaskMemFree(local_30.ptd);
    }
    if (local_48.pUnkForRelease != (IUnknown *)0x0) {
      __ext_ReleaseStgMedium(&local_48);
      goto LAB_180028368;
    }
    __ext_COleDataSource_CacheData(p1,0,&local_48,&local_30);
  } while( true );
}
// void __thiscall ~COleServerItem(COleServerItem * this)
// address 180017e80
void self_276(COleServerItem * p0) {
  COleLinkingDoc *__ext_this_00;
  
                    /* 0x17e80  978   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x54) = 0;
  __ext__AfxRelease((IUnknown **)(p0 + 0x60));
  __ext__AfxRelease((IUnknown **)(p0 + 0x68));
  __ext_CCmdTarget_ExternalDisconnect((CCmdTarget *)p0);
  __ext_this_00 = *(COleLinkingDoc **)(p0 + 0x40);
  if (__ext_this_00 != (COleLinkingDoc *)0x0) {
    if (*(int *)(p0 + 0x50) != 0) {
      __ext_COleLinkingDoc_LockExternal(__ext_this_00,0,1);
      *(uint32_t *)(p0 + 0x50) = 0;
    }
    if (*(COleServerItem **)(__ext_this_00 + 0x160) == p0) {
      *(uint64_t *)(__ext_this_00 + 0x160) = 0;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p0);
  }
  AfxOleUnlockApp();
  __ext_COleDataSource_COleDataSource((COleDataSource *)(p0 + 0x70));
  __ext_CString_CString((CString *)(p0 + 0x58));
  *(uint8_t ***)p0 = __ext_CDocItem_vftable;
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// long __thiscall GetMoniker(XOleObject * this, ulong param_1, ulong param_2, IMoniker * * param_3)
// address 180018110
long param_3_40(XOleObject * p0, uint32_t p1, uint32_t p2, IMoniker ** p3) {
  uint64_t uVar1;
  LPMONIKER __ext_pIVar2;
  IMoniker *__ext_pIVar3;
  int64_t lVar4;
  LPMONIKER local_res8;
  LPMONIKER local_res20;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x18110  3563   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x98));
  uVar1 = *(uint64_t *)(p0 + -0x90);
  *p3 = (IMoniker *)0x0;
  if (p2 == 1) {
    __ext_pIVar3 = (IMoniker *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,p1);
    *p3 = __ext_pIVar3;
  }
  else if (p2 == 2) {
    if ((((*(int *)(*(int64_t *)(p0 + -0x78) + -8) != 0) &&
         (lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,p1), lVar4 != 0)) &&
        ((*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4), p1 != 0)) &&
       ((p1 < 3 || (p1 == 4)))) {
      __ext_CreateItemMoniker(L"\\",*(LPCOLESTR *)(p0 + -0x78),p3);
    }
  }
  else if (p2 == 3) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,1,&local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,2,&local_res20);
    __ext_pIVar2 = local_res8;
    if (local_res8 != (LPMONIKER)0x0) {
      if (local_res20 == (LPMONIKER)0x0) {
        local_res8 = (LPMONIKER)0x0;
        *p3 = __ext_pIVar2;
      }
      else {
        __ext_CreateGenericComposite(local_res8,local_res20,p3);
      }
    }
    __ext__AfxRelease((IUnknown **)&local_res8);
    __ext__AfxRelease((IUnknown **)&local_res20);
  }
  __ext_pIVar3 = *p3;
  *(uint64_t *)(local_20 + 8) = local_28;
  return ~-(uint32_t)(__ext_pIVar3 != (IMoniker *)0x0) & 0x80004005;
}
// int __thiscall OnRenderData(CItemDataSource * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18001ee20
int param_2_152(CItemDataSource * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  int iVar1;
  
                    /* 0x1ee20  5328   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    iVar1 = __ext_COleDataSource_OnRenderData((COleDataSource *)p0,p1,p2);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021aa6
void param_2_163(uint64_t p0, int64_t p1) {
  __ext_CMetaFileDC_CMetaFileDC((CMetaFileDC *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022392
void param_2_234(uint64_t p0, int64_t p1) {
  __ext_CDocItem_CDocItem(*(CDocItem **)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800223a4
void param_2_235(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x58));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800223ba
void param_2_236(uint64_t p0, int64_t p1) {
  __ext_COleServerItem_CItemDataSource_CItemDataSource
            ((CItemDataSource *)(*(int64_t *)(p1 + 0x70) + 0x70));
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18002246d
void param_2_242(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  lVar1 = *(int64_t *)(p1 + 0x20);
  *(uint32_t *)(lVar1 + 0xf0) = 1;
  *(uint32_t *)(lVar1 + 0xf4) = 1;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022d24
void param_2_295(uint64_t p0, int64_t p1) {
  *(uint64_t *)(*(int64_t *)(p1 + 0x40) + 0xe8) = *(uint64_t *)(p1 + 0x48);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a0896
void param_2_1557(uint64_t p0, int64_t p1) {
  if (*(CCmdTarget **)(p1 + 0x38) != (CCmdTarget *)0x0) {
    __ext_CCmdTarget_InternalRelease(*(CCmdTarget **)(p1 + 0x38));
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a094c
void param_2_1558(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x38));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0958
uint8_t * param_2_1559(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x60) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_1800a091e);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0ada
void param_2_1561(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0ae6
uint8_t * param_2_1562(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x30));
  *(long *)(p1 + 0x60) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_1800a0ab5);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0bde
void param_2_1565(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0bea
uint8_t * param_2_1566(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_1800a0bb3);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0e6c
void param_2_1567(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0e78
uint8_t * param_2_1568(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_1800a0e53);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a10c9
void param_2_1570(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x30));
  return;
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a10d5
void param_2_1571(uint64_t p0, int64_t p1) {
  if (*(int64_t *)(p1 + 0x30) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a1431
void param_2_1578(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a143d
uint8_t * param_2_1579(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_1800a140c);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a1505
void param_2_1581(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a1511
uint8_t * param_2_1582(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x50) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_1800a14ec);
}