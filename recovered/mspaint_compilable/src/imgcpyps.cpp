#include "recovered.h"
// original compilation unit: imgcpyps.cpp
// undefined __fastcall `dynamic_initializer_for_'c_pasteEnterpriseDataMsg''(void)
// address 140001560
void dynamic_initializer_for_c_pasteEnterpriseDataMsg_2(void) {
  __ext_DAT_1400dd9b0 = RegisterWindowMessageW(L"PasteEnterpriseData");
  return;
}
// long __fastcall EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>(longlong param_1, undefined8 * param_2)
// address 14001ea00
long param_2_60(int64_t p0, uint64_t * p1) {
  uint64_t uVar1;
  int iVar2;
  long lVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int64_t *__ext_plVar6;
  uint64_t *__ext_puVar7;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_98 [32];
  int64_t local_78;
  int64_t local_70;
  int64_t *local_68;
  int64_t local_60;
  int64_t local_58 [3];
  uint64_t local_40;
  uint64_t local_30;
  uint64_t local_28;
  
  local_58[1] = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_78 = 0;
  local_30 = 0;
  __ext_puVar7 = &local_30;
  uVar4 = 0x2f;
  iVar2 = WindowsCreateStringReference
                    (L"Windows.ApplicationModel.DataTransfer.Clipboard",0x2f,local_58 + 2);
  uVar1 = local_30;
  if (iVar2 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Microsoft_WRL_Details_RaiseException(iVar2,uVar4);
  }
  if (local_78 != 0) {
    local_78 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  lVar3 = RoGetActivationFactory(uVar1,__mk_addr_of(__ext__GUID_c627e291_34e2_4963_8eed_93cbb0ea3d70),&local_78);
  if (lVar3 < 0) {
    __ext_wil_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x2a,"Shell\\inc\\EdpUiHelpers.h",lVar3);
    goto LAB_14001ec64;
  }
  local_70 = 0;
  lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_78,&local_70);
  if (lVar3 < 0) {
    __ext_wil_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x2d,"Shell\\inc\\EdpUiHelpers.h",lVar3);
  }
  else {
    local_58[0] = 0;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_70,__mk_addr_of(__ext__GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1),local_58);
    if (iVar2 < 0) {
LAB_14001eb58:
      local_60 = 0;
      __ext_plVar6 = &local_60;
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (local_70,__mk_addr_of(__ext__GUID_d37771a8_ddad_4288_8428_d1cae394128b));
      if (lVar3 < 0) {
        __ext_wil_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x36,"Shell\\inc\\EdpUiHelpers.h",lVar3);
      }
      else {
        local_68 = (int64_t *)0x0;
        lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_60,&local_68);
        if (lVar3 < 0) {
          uVar5 = 0x39;
LAB_14001ebe0:
          __ext_wil_details_in1diag3_Return_Hr(__ext_unaff_retaddr,uVar5,"Shell\\inc\\EdpUiHelpers.h",lVar3);
        }
        else {
          local_40 = *p1;
          local_58[2] = p0;
          lVar3 = __ext_StartOperationAndThen
                            (local_68,local_58 + 2,__ext_plVar6,__ext_puVar7);
          if (lVar3 < 0) {
            uVar5 = 0x52;
            goto LAB_14001ebe0;
          }
          lVar3 = 0;
        }
        if (local_68 != (int64_t *)0x0) {
          local_68 = (int64_t *)0x0;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
      }
      if (local_60 != 0) {
        local_60 = 0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    else {
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_58[0],p0);
      if (-1 < lVar3) goto LAB_14001eb58;
      __ext_wil_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x32,"Shell\\inc\\EdpUiHelpers.h",lVar3);
    }
    if (local_58[0] != 0) {
      local_58[0] = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_70 != 0) {
    local_70 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
LAB_14001ec64:
  if (local_78 != 0) {
    local_78 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar3;
}
// STUBBED: undefined4 __fastcall StartOperationAndThen<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult,<lambda_5ce82d8def377ca53c28a5680b08f9c1>>(longlong * param_1, longlong * param_2, undefined8 param_3, undefined8 param_4)
// address 14001ed14
uint32_t param_4_18(...) { return {}; }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097213
void param_2_414(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009721a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDC_CDC((CDC *)(p1 + 0x88));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097b0a
void param_2_469(uint64_t p0, int64_t p1) {
  __ext_CBitmap_CBitmap((CBitmap *)(p1 + 0x60));
  return;
}
// undefined __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 140097b84
void param_2_475(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x38) = *(uint64_t *)(p1 + 0x28);
  if (*(uint32_t **)(p1 + 0x58) != (uint32_t *)0x0) {
    **(uint32_t **)(p1 + 0x58) = 0;
  }
  AfxThrowLastCleanup();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097bc1
void param_2_476(uint64_t p0, int64_t p1) {
  __ext_CBitmap_CBitmap((CBitmap *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097bd3
void param_2_477(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x1b0));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097be5
void param_2_478(uint64_t p0, int64_t p1) {
  __ext_CStgMedium_CStgMedium((CStgMedium *)(p1 + 0xf8));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097bf7
void param_2_479(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097bfe. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDC_CDC((CDC *)(p1 + 0xd8));
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140097c10
void param_2_480(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140097c34
void param_2_482(uint64_t p0, int64_t p1) {
  __ext_CBitmap_CBitmap((CBitmap *)(p1 + 200));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097c5f
void param_2_484(uint64_t p0, int64_t p1) {
  __ext_CBitmap_CBitmap((CBitmap *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097c71
void param_2_485(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x20));
  return;
}