#include "recovered.h"
// original compilation unit: olecli1.cpp
// void __thiscall ~COleClientItem(COleClientItem * this)
// address 180016980
void self_259(COleClientItem * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  
                    /* 0x16980  946   */
  uVar1 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Release(p0,1);
  if (*(int64_t *)(p0 + 0x40) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x40),p0,__ext_in_R8,__ext_in_R9,uVar1);
  }
  __ext_CCmdTarget_ExternalDisconnect((CCmdTarget *)p0);
  AfxOleUnlockApp();
  *(uint8_t ***)p0 = __ext_CDocItem_vftable;
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void __thiscall UpdateItemType(COleClientItem * this)
// address 180017e10
void self_275(COleClientItem * p0) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint8_t local_res8 [32];
  
                    /* 0x17e10  6772   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleLink));
  if (__ext_pIVar2 == (IUnknown *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x48),1,local_res8);
    if ((iVar1 == 0) && ((local_res8[0] & 8) == 0)) {
      *(uint32_t *)(p0 + 0x94) = 2;
    }
    else {
      *(uint32_t *)(p0 + 0x94) = 3;
    }
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    *(uint32_t *)(p0 + 0x94) = 1;
  }
  return;
}
// int __thiscall FinishCreate(COleClientItem * this, long param_1)
// address 180018000
int param_1_202(COleClientItem * p0, long p1) {
  uint64_t uVar1;
  uint32_t uVar2;
  IUnknown *__ext_pIVar3;
  IUnknown *__ext_pIVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  
                    /* 0x18000  2812   */
  __ext_pIVar4 = *(IUnknown **)(p0 + 0x48);
  if (__ext_pIVar4 == (IUnknown *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_pIVar3 = __ext__AfxQueryInterface(__ext_pIVar4,(uint8_t *)__mk_addr_of(__ext_IID_IOleObject));
  *(IUnknown **)(p0 + 0x48) = __ext_pIVar3;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4);
  if (*(int64_t *)(p0 + 0x48) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(-0x7ff8fff2);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  __ext_UpdateItemType(p0);
  __ext_pIVar4 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IViewObject2));
  *(IUnknown **)(p0 + 0x50) = __ext_pIVar4;
  if (__ext_pIVar4 == (IUnknown *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x80004002);
  }
  if (*(int64_t *)(p0 + 0x50) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)(p0 + 0x94) != 3) {
    __ext_pIVar4 = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IAdviseSink));
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x48),__ext_pIVar4,p0 + 0x78);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x50),1,0,__ext_pIVar4);
    uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x40) + 0x40);
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x48),*(uint64_t *)(__ext_pAVar5 + 0x20),uVar1);
  }
  __ext_OleSetContainedObject(*(LPUNKNOWN *)(p0 + 0x48),1);
  *(uint32_t *)(p0 + 0x90) = 1;
  return 1;
}
// void __thiscall Release(COleClientItem * this, tagOLECLOSE param_1)
// address 180018b10
void param_1_203(COleClientItem * p0, tagOLECLOSE p1) {
  COleClientItem *__ext_pCVar1;
  uint32_t uVar2;
  IUnknown *__ext_pIVar3;
  uint32_t local_res8 [2];
  IUnknown *local_res18;
  
                    /* 0x18b10  5878   */
  *(uint32_t *)(p0 + 0x60) = 0;
  __ext_pCVar1 = p0 + 0x50;
  if (*(IUnknown **)__ext_pCVar1 != (IUnknown *)0x0) {
    local_res18 = (IUnknown *)0x0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(IUnknown **)__ext_pCVar1,local_res8,0,&local_res18);
    if (local_res18 != (IUnknown *)0x0) {
      __ext__AfxRelease(&local_res18);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(IUnknown **)__ext_pCVar1,local_res8[0],0,0);
    __ext__AfxRelease((IUnknown **)__ext_pCVar1);
  }
  __ext_pCVar1 = p0 + 0x48;
  __ext_pIVar3 = *(IUnknown **)__ext_pCVar1;
  if (__ext_pIVar3 != (IUnknown *)0x0) {
    if (*(int *)(p0 + 0x78) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      *(uint32_t *)(p0 + 0x78) = 0;
      __ext_pIVar3 = *(IUnknown **)__ext_pCVar1;
    }
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,p1);
    *(uint32_t *)(p0 + 0x60) = uVar2;
    __ext__AfxRelease((IUnknown **)__ext_pCVar1);
  }
  __ext__AfxRelease((IUnknown **)(p0 + 0x68));
  __ext__AfxRelease((IUnknown **)(p0 + 0x70));
  if (*(CCmdTarget **)(p0 + 0xa8) != (CCmdTarget *)0x0) {
    __ext_CCmdTarget_InternalRelease(*(CCmdTarget **)(p0 + 0xa8));
    *(uint64_t *)(p0 + 0xa8) = 0;
    if (*(CCmdTarget **)(p0 + 0xb0) != (CCmdTarget *)0x0) {
      __ext_CCmdTarget_InternalRelease(*(CCmdTarget **)(p0 + 0xb0));
      *(uint64_t *)(p0 + 0xb0) = 0;
    }
  }
  return;
}
// void __thiscall GetItemStorageFlat(COleClientItem * this)
// address 18001ec40
void self_351(COleClientItem * p0) {
  COleClientItem *__ext_pplkbyt;
  int32_t __ext_HVar1;
  
                    /* 0x1ec40  3416   */
  __ext_pplkbyt = p0 + 0x70;
  __ext_HVar1 = __ext_CreateILockBytesOnHGlobal((HGLOBAL)0x0,1,(LPLOCKBYTES *)__ext_pplkbyt);
  if (__ext_HVar1 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar1);
  }
  __ext_HVar1 = __ext_StgCreateDocfileOnILockBytes(*(ILockBytes **)__ext_pplkbyt,0x1012,0,(IStorage **)(p0 + 0x68));
  if (__ext_HVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(LPLOCKBYTES *)__ext_pplkbyt = (LPLOCKBYTES)0x0;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar1);
  }
  return;
}
// void __thiscall Close(COleClientItem * this, tagOLECLOSE param_1)
// address 18001ee70
void param_1_275(COleClientItem * p0, tagOLECLOSE p1) {
  uint32_t uVar1;
  int iVar2;
  uint32_t __ext_in_register_00000014;
  
                    /* 0x1ee70  1991   */
  if (p0[0x80] == (COleClientItem)0x0) {
    p0[0x80] = (COleClientItem)0x1;
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x48),CONCAT44(__ext_in_register_00000014,p1));
    *(uint32_t *)(p0 + 0x60) = uVar1;
    if (p0[0x7e] != (COleClientItem)0x0) {
      __ext_OleLockRunning(*(LPUNKNOWN *)(p0 + 0x48),0,1);
      p0[0x7e] = (COleClientItem)0x0;
    }
    iVar2 = *(int *)(p0 + 0x90);
    if (iVar2 != 1) {
      if (iVar2 == 4) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
        iVar2 = *(int *)(p0 + 0x90);
      }
      if (iVar2 == 3) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
        iVar2 = *(int *)(p0 + 0x90);
      }
      if (iVar2 != 1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,4,1);
        *(uint32_t *)(p0 + 0x90) = 1;
      }
    }
    p0[0x80] = (COleClientItem)0x0;
  }
  return;
}
// STUBBED: void __thiscall GetClassID(COleClientItem * this, _GUID * param_1)
// address 18001f2d0
void param_1_282(...) { }
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800223d0
uint8_t * param_2_237(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_1800169de);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022400
void param_2_238(uint64_t p0, int64_t p1) {
  __ext_CDocItem_CDocItem(*(CDocItem **)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022568
uint8_t * param_2_248(uint64_t p0, int64_t p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p1 + 0x50),1);
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_1800180eb);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180084c65
void param_2_1196(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180084c71
uint64_t param_2_1197(uint64_t p0, int64_t p1) {
  CException *self;
  
  self = *(CException **)(p1 + 0x28);
  *(CException **)(p1 + 0x38) = self;
  if (self != (CException *)0x0) {
    __ext_CException_Delete(self);
  }
  return 0x180084c58;
}
// undefined __fastcall AfxGetIconInfo(short * param_1, short * param_2, long * param_3)
// address 180084e64
void param_3_331(short * p0, short * p1, long * p2) {
  short sVar1;
  long lVar2;
  
  lVar2 = 0;
  for (; (sVar1 = *p0, sVar1 != 0x2c && (sVar1 != 0)); p0 = p0 + 1) {
    *p1 = sVar1;
    p1 = p1 + 1;
  }
  *p1 = 0;
  if (*p0 != 0) {
    lVar2 = __ext__wtol(p0 + 1);
  }
  *p2 = lVar2;
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180085160
void param_2_1198(uint64_t p0, int64_t p1) {
  __ext_COleDataObject_COleDataObject((COleDataObject *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800853c0
void param_2_1199(uint64_t p0, int64_t p1) {
  __ext_COleDataObject_COleDataObject((COleDataObject *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800856f0
void param_2_1200(uint64_t p0, int64_t p1) {
  __ext_COleDataObject_COleDataObject((COleDataObject *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180085f5f
void param_2_1203(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180086c89
void param_2_1206(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180086c95
uint64_t param_2_1207(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return 0x180086c6d;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180087662
void param_2_1213(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008766e
uint64_t param_2_1214(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return 0x18008764b;
}