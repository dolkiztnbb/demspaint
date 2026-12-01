#include "recovered.h"
// original compilation unit: olefact.cpp
// int __thiscall Register(COleObjectFactory * this)
// address 18000d430
int self_117(COleObjectFactory * p0) {
  int32_t __ext_HVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xd430  5868   */
  __ext_pAVar2 = AfxGetModuleState();
  if ((__ext_pAVar2[0x28] == (AFX_MODULE_STATE)0x0) &&
     (__ext_HVar1 = __ext_CoRegisterClassObject
                        ((IID *)(p0 + 0x4c),(LPUNKNOWN)(p0 + 0x80),4,
                         (uint32_t)(*(int *)(p0 + 0x68) == 0),(LPDWORD)(p0 + 0x48)), __ext_HVar1 != 0)) {
    return 0;
  }
  p0[0x7a] = (COleObjectFactory)((char)p0[0x7a] + '\x01');
  return 1;
}
// int __cdecl RegisterAll(void)
// address 18000da50
int COleObjectFactory_RegisterAll(void) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  int64_t lVar3;
  int64_t lVar4;
  int64_t lVar5;
  uint32_t uVar6;
  
                    /* 0xda50  5870   */
  uVar6 = 1;
  __ext_pAVar2 = AfxGetModuleState();
  __ext_AfxLockGlobals(0);
  for (lVar5 = *(int64_t *)(__ext_pAVar2 + 0x50); lVar5 != 0; lVar5 = *(int64_t *)(lVar5 + 0x40)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 == 0) {
      lVar3 = *(int64_t *)(lVar5 + 0x4c) - __ext__GUID_NULL;
      if (lVar3 == 0) {
        lVar3 = *(int64_t *)(lVar5 + 0x54) - __ext__DAT_180105b88;
      }
      if (lVar3 != 0) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        uVar6 = uVar6 & -(uint32_t)(iVar1 != 0);
      }
    }
  }
  __ext_AfxUnlockGlobals(0);
  __ext_AfxLockGlobals(0);
  for (lVar5 = *(int64_t *)(__ext_pAVar2 + 0x2080); lVar5 != 0; lVar5 = *(int64_t *)(lVar5 + 0x78)) {
    for (lVar3 = *(int64_t *)(lVar5 + 0x60); lVar3 != 0; lVar3 = *(int64_t *)(lVar3 + 0x40)) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (iVar1 == 0) {
        lVar4 = *(int64_t *)(lVar3 + 0x4c) - __ext__GUID_NULL;
        if (lVar4 == 0) {
          lVar4 = *(int64_t *)(lVar3 + 0x54) - __ext__DAT_180105b88;
        }
        if (lVar4 != 0) {
          iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          uVar6 = uVar6 & -(uint32_t)(iVar1 != 0);
        }
      }
    }
  }
  __ext_AfxUnlockGlobals(0);
  return uVar6;
}
// void __thiscall ~COleObjectFactory(COleObjectFactory * this)
// address 18000dea0
void self_126(COleObjectFactory * p0) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0xdea0  971   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x38) != 0) {
    __ext_Revoke(p0);
    lVar2 = *(int64_t *)(p0 + 0x38);
    __ext_AfxLockGlobals(0);
    iVar1 = __ext_CSimpleList_Remove((CSimpleList *)(lVar2 + 0x50),p0);
    __ext_AfxUnlockGlobals(0);
    if (iVar1 == 0) {
      __ext_AfxLockGlobals(0);
      for (lVar2 = *(int64_t *)(lVar2 + 0x2080); lVar2 != 0; lVar2 = *(int64_t *)(lVar2 + 0x78)) {
        iVar1 = __ext_CSimpleList_Remove((CSimpleList *)(lVar2 + 0x60),p0);
        if (iVar1 != 0) break;
      }
      __ext_AfxUnlockGlobals(0);
    }
  }
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void __thiscall Revoke(COleObjectFactory * this)
// address 18000e270
void self_127(COleObjectFactory * p0) {
                    /* 0xe270  6026   */
  if (p0[0x7a] != (COleObjectFactory)0x0) {
    if (*(uint32_t *)(p0 + 0x48) != 0) {
      __ext_CoRevokeClassObject(*(uint32_t *)(p0 + 0x48));
      *(uint32_t *)(p0 + 0x48) = 0;
    }
    p0[0x7a] = (COleObjectFactory)0x0;
  }
  return;
}
// long __thiscall CreateInstanceLic(XClassFactory * this, IUnknown * param_1, IUnknown * param_2, _GUID * param_3, ushort * param_4, void * * param_5)
// address 1800186d0
long param_5_7(XClassFactory * p0, IUnknown * p1, IUnknown * p2, uint8_t * p3, uint16_t * p4, void ** p5) {
  int iVar1;
  uint32_t uVar2;
  CCmdTarget *__ext_this_00;
  uint64_t local_40;
  int64_t local_38;
  
                    /* 0x186d0  2198   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + -0x48));
  if (p5 == (void **)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    *p5 = (void *)0x0;
    if (p4 == (uint16_t *)0x0) {
      iVar1 = __ext_IsLicenseValid((COleObjectFactory *)(p0 + -0x80));
    }
    else {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (iVar1 == 0) {
      uVar2 = 0x80040112;
    }
    else {
      uVar2 = 0x8007000e;
      __ext_this_00 = (CCmdTarget *)
                (*(code_t *)__ext___guard_dispatch_icall_fptr)((COleObjectFactory *)(p0 + -0x80));
      if ((__ext_this_00 != (CCmdTarget *)0x0) &&
         ((uVar2 = 0x80040110, p1 == (IUnknown *)0x0 || (*(int64_t *)(__ext_this_00 + 0x18) != 0))))
      {
        *(IUnknown **)(__ext_this_00 + 0x10) = p1;
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
        uVar2 = 0x8007000e;
        if (iVar1 != 0) {
          uVar2 = 0;
        }
      }
      if (uVar2 == 0) {
        if (p1 != (IUnknown *)0x0) {
          *p5 = __ext_this_00 + 0x18;
          goto LAB_1800187e5;
        }
        uVar2 = __ext_CCmdTarget_InternalQueryInterface(__ext_this_00,p3,p5);
        if (uVar2 == 0) {
          __ext_CCmdTarget_InternalRelease(__ext_this_00);
          goto LAB_1800187e5;
        }
      }
      if (__ext_this_00 != (CCmdTarget *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
      }
    }
  }
LAB_1800187e5:
  *(uint64_t *)(local_38 + 8) = local_40;
  return uVar2;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021f60
void param_2_207(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x38));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800225ac
uint8_t * param_2_249(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_180028b93);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098569
void param_2_1407(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180098575
uint8_t * param_2_1408(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_180098549);
}