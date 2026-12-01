#include "recovered.h"
// original compilation unit: apribbon.lib.cpp
// HRESULT __fastcall _LoadImageWithWIC(longlong * param_1, undefined8 param_2, undefined8 * param_3)
// address 140068d48
int32_t param_3_128(int64_t * p0, uint64_t p1, uint64_t * p2) {
  int32_t __ext_HVar1;
  int64_t *local_res8;
  int64_t local_res18;
  int64_t local_res20;
  
  *p2 = 0;
  local_res8 = p0;
  if (p0 != (int64_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if ((local_res8 != (int64_t *)0x0) ||
     (__ext_HVar1 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WICImagingFactory2),(LPUNKNOWN)0x0,1,
                               (IID *)__mk_addr_of(__ext__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70),&local_res8),
     -1 < __ext_HVar1)) {
    local_res20 = 0;
    __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_res8,p1,__mk_addr_of(__ext_GUID_VendorMicrosoftBuiltIn),0,&local_res20);
    if (-1 < __ext_HVar1) {
      local_res18 = 0;
      __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,0,&local_res18);
      if (-1 < __ext_HVar1) {
        __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (local_res18,__mk_addr_of(__ext__GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94),p2);
      }
      if (local_res18 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    if (local_res20 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_res8 != (int64_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return __ext_HVar1;
}
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097954
void param_2_450(...) { }
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097966
void param_2_451(...) { }
// STUBBED: undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009798a
void param_2_453(...) { }
// STUBBED: undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 14009799c
void param_2_454(...) { }
// STUBBED: undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 1400979c7
void param_2_456(...) { }
// STUBBED: undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1400979d9
void param_2_457(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097fe1
void param_2_517(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097fe8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400984a9
void param_2_552(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400984ea
void param_2_554(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400984f1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098527
void param_2_557(...) { }
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098646
void param_2_567(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009864d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098828
void param_2_582(...) { }
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 140098dd1
void param_2_634(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x90));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098fa0
void param_2_647(...) { }
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099542
void param_2_673(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x80));
  return;
}
// STUBBED: undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1400998a9
void param_2_701(...) { }
// STUBBED: undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400998bb
void param_2_702(...) { }
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a5fc
void param_2_814(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x98));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a60e
void param_2_815(...) { }
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a620
void param_2_816(uint64_t p0, int64_t p1) {
  __ext_ATL_CComBSTR_CComBSTR((CComBSTR *)(p1 + 0xf0));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a632
void param_2_817(uint64_t p0, int64_t p1) {
  __ext_ATL_CComVariant_CComVariant((CComVariant *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a644
void param_2_818(uint64_t p0, int64_t p1) {
  __ext_ATL_CRegKey_CRegKey((CRegKey *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a656
void param_2_819(uint64_t p0, int64_t p1) {
  __ext_ATL_CComBSTR_CComBSTR((CComBSTR *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009a668
void param_2_820(uint64_t p0, int64_t p1) {
  __ext_ATL_CComVariant_CComVariant((CComVariant *)(p1 + 0x40));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a67a
void param_2_821(...) { }
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a68c
void param_2_822(...) { }
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009a69e
uint8_t * param_2_823(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x70) = *(uint32_t *)(p1 + 0x3c);
  return __mk_addr_of(__ext_DAT_14006a4cc);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a6c5
void param_2_824(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a6d7
void param_2_825(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009a6de. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CCmdTarget_CCmdTarget(*(CCmdTarget **)(p1 + 0x50));
  return;
}
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a6f0
void param_2_826(...) { }
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a706
void param_2_827(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a73d
void param_2_828(uint64_t p0, int64_t p1) {
  __ext_CDummyCmdUI_CDummyCmdUI((CDummyCmdUI *)(p1 + 0xf0));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 14009a74f
void param_2_829(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 14009a761
void param_2_830(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x88));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009a773
uint64_t param_2_831(uint64_t p0, int64_t p1) {
  CObject *self;
  int iVar1;
  uint32_t uVar2;
  
  self = *(CObject **)(p1 + 0x38);
  *(CObject **)(p1 + 0x48) = self;
  iVar1 = __ext_CObject_IsKindOf(self,(CRuntimeClass *)__ext_classCMemoryException_exref);
  if (iVar1 == 0) {
    iVar1 = __ext_CObject_IsKindOf(self,(CRuntimeClass *)__ext_classCUserException_exref);
    if (iVar1 != 0) {
      return 0x14006b5f4;
    }
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x1030;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(self,uVar2,0xf109);
  return 0x14006b5f4;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a7f3
void param_2_832(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009a7fa. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CCmdTarget_CCmdTarget(*(CCmdTarget **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a87e
void param_2_833(uint64_t p0, int64_t p1) {
  __ext_CToolStore_CToolStore((CToolStore *)(*(int64_t *)(p1 + 0x50) + 0x48));
  return;
}
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a894
void param_2_834(...) { }
// undefined * __fastcall catch$39(undefined8 param_1, longlong param_2)
// address 14009a8aa
uint8_t * param_2_835(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x30) = *(uint32_t *)(p1 + 0xe8);
  return __mk_addr_of(__ext_DAT_14006ccdc);
}
// undefined * __fastcall catch$38(undefined8 param_1, longlong param_2)
// address 14009a8ce
uint8_t * param_2_836(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x30) = 0x80004005;
  return __mk_addr_of(__ext_DAT_14006ccdc);
}
// undefined * __fastcall catch$40(undefined8 param_1, longlong param_2)
// address 14009a8f0
uint8_t * param_2_837(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x30) = *(uint32_t *)(p1 + 0xec);
  return __mk_addr_of(__ext_DAT_14006d5f0);
}
// undefined * __fastcall catch$41(undefined8 param_1, longlong param_2)
// address 14009a914
uint8_t * param_2_838(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x30) = 0x80004005;
  return __mk_addr_of(__ext_DAT_14006d5f0);
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a93c
void param_2_839(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0xe0));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 14009a94e
void param_2_840(uint64_t p0, int64_t p1) {
  __ext_CDummyCmdUI_CDummyCmdUI((CDummyCmdUI *)(p1 + 0x120));
  return;
}
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 14009a960
void param_2_841(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0xf0));
  return;
}
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 14009a972
void param_2_842(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x118));
  return;
}
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 14009a984
void param_2_843(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x68));
  return;
}