#include "recovered.h"
// original compilation unit: pbrush.cpp
// undefined __fastcall `dynamic_initializer_for_'theApp''(CPBApp * param_1)
// address 1400021a0
void param_1_4(CPBApp * p0) {
  __ext_CPBApp_CPBApp(p0);
  __ext_atexit(__ext__dynamic_atexit_destructor_for__theApp__);
  return;
}
// undefined __fastcall <lambda_invoker_cdecl>(void)
// address 14003df40
void lambda_9d826c0399e0120021ead06a06490cd2_lambda_invoker_cdecl(void) {
  uint8_t uVar1;
  uint8_t __ext_BVar2;
  uint64_t __ext_extraout_var;
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [264];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  AfxFullPath((uint16_t *)local_228,__ext_DAT_1400dedd0);
  __ext_BVar2 = PathFileExistsW(local_228);
  if (__ext_BVar2 == 0) {
    uVar1 = ProtectionPolicyManager_IsProtectionEnabled();
    if ((int)CONCAT71(__ext_extraout_var,uVar1) == 0) {
      __ext_DAT_1400dee10 = 5;
      __ext__DAT_1400df0d0 = 0;
      __ext_DAT_1400dee14 = 0;
    }
  }
  else {
    __ext_CPBApp_SetApplicationEdpModeForFile(__mk_addr_of(__ext_theApp),(uint16_t *)local_228);
  }
  return;
}
// undefined __fastcall <lambda_invoker_cdecl>(void)
// address 140043fb0
void lambda_e25e1c567e504803b16d89f062b9d0ce_lambda_invoker_cdecl(void) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  if ((__ext_DAT_1400dee10 == 2) && (lVar2 = 0, __ext_DAT_1400dee14 != 0)) {
    __ext_pCVar1 = AfxGetThread();
    if (__ext_pCVar1 != (CWinThread *)0x0) {
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
    }
    PostMessageW(*(void * *)(lVar2 + 0x40),0x111,0xe141,0);
  }
  return;
}
// HRESULT * __fastcall CCoInitialize(HRESULT * param_1)
// address 1400444bc
int32_t * param_1_308(int32_t * p0) {
  int32_t __ext_HVar1;
  
  __ext_HVar1 = CoInitializeEx((void *)0x0,0);
  *p0 = __ext_HVar1;
  return p0;
}
// undefined __fastcall ~CCoInitialize(int * param_1)
// address 1400444e8
void param_1_309(int * p0) {
  if (-1 < *p0) {
    CoUninitialize();
  }
  return;
}
// undefined4 __fastcall GetResult(undefined4 * param_1)
// address 14004450c
uint32_t param_1_310(uint32_t * p0) {
  return *p0;
}
// STUBBED: undefined8 __fastcall <lambda_invoker_cdecl>(undefined8 * param_1, undefined8 param_2, char * param_3)
// address 140044740
uint64_t param_3_89(...) { return {}; }
// STUBBED: undefined8 __fastcall <lambda_invoker_cdecl>(undefined8 * param_1, undefined8 param_2, char * param_3)
// address 140045850
uint64_t param_3_90(...) { return {}; }
// STUBBED: int __fastcall BlockForOperation<Windows::Storage::StorageFile_*>(undefined8 * param_1)
// address 140047cfc
int param_1_328(...) { return {}; }
// STUBBED: int __fastcall BlockForOperation<bool>(undefined8 * param_1)
// address 140047f38
int param_1_329(...) { return {}; }
// undefined8 __fastcall Complete(undefined4 * param_1, undefined8 param_2, int param_3)
// address 1400480a0
uint64_t param_3_91(uint32_t * p0, uint64_t p1, int p2) {
  void * __ext_hEvent;
  
  if (p2 == 1) {
    *p0 = 0;
    __ext_hEvent = *(void * *)(p0 + 2);
  }
  else {
    if (p2 == 2) {
      *p0 = 0x800704c7;
      SetEvent(*(void * *)(p0 + 2));
    }
    else if (p2 != 3) {
      return 0;
    }
    __ext_hEvent = *(void * *)(p0 + 2);
    *p0 = 0x80004005;
  }
  SetEvent(__ext_hEvent);
  return 0;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096bfa
void param_2_370(uint64_t p0, int64_t p1) {
  __ext_std_locale_locale((locale *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097006
void param_2_398(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400970ac
void param_2_405(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400970b3. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097112
void param_2_408(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097119. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x80));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097416
void param_2_428(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009741d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097c83
void param_2_486(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097c95
void param_2_487(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140097ca7
void param_2_488(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140097cb9
void param_2_489(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x30));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009828a
void param_2_538(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009855d
void param_2_560(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009888f
void param_2_585(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098896. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWinApp_CWinApp(*(CWinApp **)(p1 + 0x70));
  return;
}
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400988a8
void param_2_586(...) { }
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400988c1
void param_2_587(...) { }
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1400988da
void param_2_588(uint64_t p0, int64_t p1) {
  __ext_CCanvas_CCanvas((CCanvas *)(*(int64_t *)(p1 + 0x70) + 0x1b0));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400988f3
void param_2_589(uint64_t p0, int64_t p1) {
  __ext_CPaintToolManager_CPaintToolManager
            ((CPaintToolManager *)(*(int64_t *)(p1 + 0x70) + 0x1f8));
  return;
}
// STUBBED: undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 14009890c
void param_2_590(...) { }
// STUBBED: undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098925
void param_2_591(...) { }
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 14009893e
void param_2_592(uint64_t p0, int64_t p1) {
  __ext_COleTemplateServer_COleTemplateServer
            ((COleTemplateServer *)(*(int64_t *)(p1 + 0x70) + 0x328));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140098957
void param_2_593(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098965. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x400));
  return;
}
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 140098977
void param_2_594(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098985. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x408));
  return;
}
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 140098997
void param_2_595(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400989a5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x410));
  return;
}
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1400989b7
void param_2_596(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400989c5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x418));
  return;
}
// undefined __fastcall dtor$12(undefined8 param_1, longlong param_2)
// address 1400989d7
void param_2_597(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400989e5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x428));
  return;
}
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 1400989f7
void param_2_598(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098a05. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x430));
  return;
}
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 140098a17
void param_2_599(uint64_t p0, int64_t p1) {
  __ext_CFont_CFont((CFont *)(*(int64_t *)(p1 + 0x70) + 0x448));
  return;
}
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 140098a30
void param_2_600(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098a3e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x4f0));
  return;
}
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 140098a50
void param_2_601(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098a5e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x630));
  return;
}
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 140098a70
void param_2_602(uint64_t p0, int64_t p1) {
  __ext_CGdiplusInit_CGdiplusInit((CGdiplusInit *)(*(int64_t *)(p1 + 0x70) + 0x650));
  return;
}
// undefined __fastcall dtor$18(undefined8 param_1, longlong param_2)
// address 140098a89
void param_2_603(uint64_t p0, int64_t p1) {
  __ext_CAttributeStore_CAttributeStore((CAttributeStore *)(*(int64_t *)(p1 + 0x70) + 0x878));
  return;
}
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 140098aa2
void param_2_604(uint64_t p0, int64_t p1) {
  __ext_CToolStore_CToolStore((CToolStore *)(*(int64_t *)(p1 + 0x70) + 0x890));
  return;
}
// undefined __fastcall dtor$20(undefined8 param_1, longlong param_2)
// address 140098abb
void param_2_605(uint64_t p0, int64_t p1) {
  __ext_CToolStore_CToolStore((CToolStore *)(*(int64_t *)(p1 + 0x70) + 0x8a8));
  return;
}
// undefined __fastcall dtor$21(undefined8 param_1, longlong param_2)
// address 140098ad4
void param_2_606(uint64_t p0, int64_t p1) {
  __ext_CToolStore_CToolStore((CToolStore *)(*(int64_t *)(p1 + 0x70) + 0x8c0));
  return;
}
// undefined __fastcall dtor$22(undefined8 param_1, longlong param_2)
// address 140098aed
void param_2_607(uint64_t p0, int64_t p1) {
  __ext_CSSMediaStore_CSSMediaStore((CSSMediaStore *)(*(int64_t *)(p1 + 0x70) + 0x8d8));
  return;
}
// undefined __fastcall dtor$23(undefined8 param_1, longlong param_2)
// address 140098b06
void param_2_608(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098b14. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x900));
  return;
}
// undefined __fastcall dtor$24(undefined8 param_1, longlong param_2)
// address 140098b26
void param_2_609(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098b34. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x908));
  return;
}
// undefined __fastcall dtor$25(undefined8 param_1, longlong param_2)
// address 140098b46
void param_2_610(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098b54. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x70) + 0x910));
  return;
}
// undefined __fastcall dtor$26(undefined8 param_1, longlong param_2)
// address 140098b66
void param_2_611(uint64_t p0, int64_t p1) {
  __ext_CEventPublisher_CEventPublisher(*(CEventPublisher **)(p1 + 0x78));
  return;
}
// STUBBED: undefined __fastcall dtor$29(undefined8 param_1, longlong param_2)
// address 140098b78
void param_2_612(...) { }
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098b8e
void param_2_613(...) { }
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098ba0
void param_2_614(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098ba7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_operator_delete(*(void **)(p1 + 0x60));
  return;
}
// STUBBED: undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098bb9
void param_2_615(...) { }
// STUBBED: undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098be6
void param_2_616(...) { }
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 140098c13
void param_2_617(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098c1a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_operator_delete(*(void **)(p1 + 0x310));
  return;
}
// STUBBED: undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 140098c2c
void param_2_618(...) { }
// STUBBED: undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 140098c3e
void param_2_619(...) { }
// STUBBED: undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 140098c54
void param_2_620(...) { }
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 140098c6a
void param_2_621(uint64_t p0, int64_t p1) {
  __ext_RecoveryCallback_RecoveryCallback(*(RecoveryCallback **)(p1 + 0x310));
  return;
}
// undefined __fastcall dtor$20(undefined8 param_1, longlong param_2)
// address 140098c7c
void param_2_622(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098c87. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x310) + 0x58));
  return;
}
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098cba
void param_2_623(...) { }
// undefined * __fastcall catch$25(undefined8 param_1, longlong param_2, char * param_3)
// address 140098ccc
uint8_t * param_3_175(uint64_t p0, int64_t p1, char * p2) {
  long lVar1;
  
  lVar1 = __ext_wil_details_in1diag3_Return_CaughtException(*(void **)(p1 + 0x418),0x61a,p2);
  *(long *)(p1 + 0x40) = lVar1;
  return __mk_addr_of(__ext_DAT_14004052f);
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098d01
void param_2_624(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098d08. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0xf0));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098d1a
void param_2_625(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098d21. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x128));
  return;
}
// STUBBED: undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098d33
void param_2_626(...) { }
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140098d45
void param_2_627(uint64_t p0, int64_t p1) {
  __ext_operator_delete__(*(void **)(p1 + 0x48));
  return;
}
// STUBBED: undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098d57
void param_2_628(...) { }
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 140098d69
void param_2_629(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 200));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140098d7b
void param_2_630(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 140098da6
void param_2_632(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0x100));
  return;
}
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 140098db8
void param_2_633(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098dbf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x120));
  return;
}
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 140098de3
void param_2_635(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x88));
  return;
}
// undefined __fastcall dtor$18(undefined8 param_1, longlong param_2)
// address 140098df5
void param_2_636(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x58));
  return;
}
// STUBBED: undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 140098e07
void param_2_637(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098e19
void param_2_638(uint64_t p0, int64_t p1) {
  __ext_COpenFileName_COpenFileName((COpenFileName *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098e56
void param_2_641(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098e5d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_operator_delete(*(void **)(p1 + 0xc0));
  return;
}
// undefined __fastcall dtor$33(undefined8 param_1, longlong param_2)
// address 140098e88
void param_2_643(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0x90));
  return;
}
// undefined __fastcall dtor$36(undefined8 param_1, longlong param_2)
// address 140098e9a
void param_2_644(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0xb0));
  return;
}
// undefined __fastcall dtor$39(undefined8 param_1, longlong param_2)
// address 140098eac
void param_2_645(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2, undefined8 param_3)
// address 140098ebe
uint64_t param_3_176(uint64_t p0, int64_t p1, uint64_t p2) {
  *(uint8_t *)(*(int64_t *)(p1 + 0x38) + 0x86e) = 0;
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 4) != 0) {
    *(uint32_t *)(p1 + 0x38) = *(uint32_t *)(p1 + 0x40);
    *(int64_t *)(p1 + 0x68) = p1 + 0x38;
    *(uint32_t *)(p1 + 0x70) = 4;
    *(uint32_t *)(p1 + 0x74) = 0;
    __ext_McGenEventWrite_EventWriteTransfer
              (p0,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RTSEnableError),p2,2,
               (PEVENT_DATA_DESCRIPTOR)(p1 + 0x58));
  }
  return 0x140043626;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098f28
void param_2_646(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098f2f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_operator_delete(*(void **)(p1 + 0x50));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2, undefined8 param_3)
// address 140098f41
uint64_t param_3_177(uint64_t p0, int64_t p1, uint64_t p2) {
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 4) != 0) {
    *(uint32_t *)(p1 + 0x40) = *(uint32_t *)(p1 + 0x48);
    *(int64_t *)(p1 + 0x68) = p1 + 0x40;
    *(uint32_t *)(p1 + 0x70) = 4;
    *(uint32_t *)(p1 + 0x74) = 0;
    __ext_McGenEventWrite_EventWriteTransfer
              (p0,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RTSEnableError),p2,2,
               (PEVENT_DATA_DESCRIPTOR)(p1 + 0x58));
  }
  return 0x1400437ae;
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2, char * param_3)
// address 140099023
uint8_t * param_3_178(uint64_t p0, int64_t p1, char * p2) {
  long lVar1;
  
  lVar1 = __ext_wil_details_in1diag3_Return_CaughtException(*(void **)(p1 + 0x48),0xb0e,p2);
  *(long *)(p1 + 0x68) = lVar1;
  return __mk_addr_of(__ext_DAT_140044719);
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099055
void param_2_650(...) { }
// undefined * __fastcall catch$12(undefined8 param_1, longlong param_2, char * param_3)
// address 14009908b
uint8_t * param_3_179(uint64_t p0, int64_t p1, char * p2) {
  long lVar1;
  
  lVar1 = __ext_wil_details_in1diag3_Return_CaughtException(*(void **)(p1 + 0x138),0xb5a,p2);
  *(long *)(p1 + 0x58) = lVar1;
  return __mk_addr_of(__ext_DAT_140044e10);
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400990d2
void param_2_653(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x58) & 2) != 0) {
    *(uint32_t *)(p1 + 0x58) = *(uint32_t *)(p1 + 0x58) & 0xfffffffd;
    __ext_Microsoft_WRL_Wrappers_HStringReference_HStringReference
              ((HStringReference *)(p1 + 0x68));
  }
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1400990ff
void param_2_654(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_ComPtr_ComPtr((uint8_t *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140099111
void param_2_655(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_Wrappers_HString_HString((HString *)(p1 + 0x48));
  return;
}
// STUBBED: undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 140099147
void param_2_658(...) { }
// STUBBED: undefined1 * __fastcall catch$1(undefined8 param_1, longlong param_2, char * param_3)
// address 140099159
uint8_t * param_3_180(...) { return {}; }
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2, char * param_3)
// address 14009919d
uint8_t * param_3_181(uint64_t p0, int64_t p1, char * p2) {
  long lVar1;
  
  lVar1 = __ext_wil_details_in1diag3_Return_CaughtException(*(void **)(p1 + 0x4a8),0xbb6,p2);
  *(long *)(p1 + 0x30) = lVar1;
  return __mk_addr_of(__ext_DAT_140045288);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400991d2
void param_2_659(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x490));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400991f6
void param_2_661(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x491));
  return;
}
// undefined * __fastcall catch$12(undefined8 param_1, longlong param_2, char * param_3)
// address 140099208
uint8_t * param_3_182(uint64_t p0, int64_t p1, char * p2) {
  long lVar1;
  
  lVar1 = __ext_wil_details_in1diag3_Return_CaughtException(*(void **)(p1 + 0xd8),0xc23,p2);
  *(long *)(p1 + 0x28) = lVar1;
  return __mk_addr_of(__ext_DAT_1400457b3);
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 14009924f
void param_2_663(uint64_t p0, int64_t p1) {
  __ext_Microsoft_WRL_Wrappers_HStringReference_HStringReference
            ((HStringReference *)(p1 + 0x88));
  return;
}
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099261
void param_2_664(...) { }
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099285
void param_2_665(...) { }
// undefined * __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 1400992bd
uint8_t * param_2_666(uint64_t p0, int64_t p1) {
  int iVar1;
  int64_t *__ext_plVar2;
  uint32_t uVar3;
  
  __ext_plVar2 = *(int64_t **)(p1 + 0x60);
  iVar1 = *(int *)(*__ext_plVar2 + 4);
  uVar3 = *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) & 0x17 | 4;
  *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) = uVar3;
  if ((*(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x14) & uVar3) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return __mk_addr_of(__ext_DAT_1400463d5);
}
// undefined * __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 140099316
uint8_t * param_2_667(uint64_t p0, int64_t p1) {
  int iVar1;
  int64_t *__ext_plVar2;
  uint32_t uVar3;
  
  __ext_plVar2 = *(int64_t **)(p1 + 0x60);
  iVar1 = *(int *)(*__ext_plVar2 + 4);
  uVar3 = *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) & 0x17 | 4;
  *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) = uVar3;
  if ((*(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x14) & uVar3) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return __mk_addr_of(__ext_DAT_140046563);
}
// undefined * __fastcall catch$9(undefined8 param_1, longlong param_2)
// address 14009936f
uint8_t * param_2_668(uint64_t p0, int64_t p1) {
  int iVar1;
  int64_t *__ext_plVar2;
  uint32_t uVar3;
  
  __ext_plVar2 = *(int64_t **)(p1 + 0x60);
  iVar1 = *(int *)(*__ext_plVar2 + 4);
  uVar3 = *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) & 0x17 | 4;
  *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) = uVar3;
  if ((*(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x14) & uVar3) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return __mk_addr_of(__ext_DAT_14004677c);
}
// undefined * __fastcall catch$9(undefined8 param_1, longlong param_2)
// address 1400993c8
uint8_t * param_2_669(uint64_t p0, int64_t p1) {
  int iVar1;
  int64_t *__ext_plVar2;
  uint32_t uVar3;
  
  __ext_plVar2 = *(int64_t **)(p1 + 0x60);
  iVar1 = *(int *)(*__ext_plVar2 + 4);
  uVar3 = *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) & 0x17 | 4;
  *(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x10) = uVar3;
  if ((*(uint32_t *)((int64_t)__ext_plVar2 + (int64_t)iVar1 + 0x14) & uVar3) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return __mk_addr_of(__ext_DAT_1400468ce);
}
// STUBBED: undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140099445
void param_3_183(...) { }
// STUBBED: undefined __fastcall catch$1(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2)
// address 140099485
void param_2_670(...) { }
// undefined __fastcall catch$2(vector<CString,std::allocator<CString>> * param_1, longlong param_2)
// address 1400994b5
void param_2_671(uint8_t * p0, int64_t p1) {
  __ext_std_vector_Destroy
            (p0,(CString *)(*(int64_t *)(p1 + 0xa8) + 8),
             (CString *)(*(int64_t *)(*(int64_t *)(p1 + 0xa0) + 0x10) + 8));
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400994f1
void param_2_672(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400994f8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0xb0));
  return;
}
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140099591
void param_2_674(uint64_t p0, int64_t p1) {
  CString *self;
  
  for (self = *(CString **)(p1 + 0x58); self != *(CString **)(p1 + 0x50); self = self + 8)
  {
    __ext_CString_CString(self);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall `dynamic_atexit_destructor_for_'theApp''(void)
// address 14009be40
void dynamic_atexit_destructor_for_theApp(void) {
  __ext_CPBApp_CPBApp(__mk_addr_of(__ext_theApp));
  return;
}