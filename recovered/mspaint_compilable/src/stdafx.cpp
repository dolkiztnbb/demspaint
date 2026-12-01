#include "recovered.h"
// original compilation unit: stdafx.cpp
// undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeResultExceptions''(void)
// address 140001420
void wil_details_dynamic_initializer_for_g_header_init_InitializeResultExceptions(void) {
  __ext_g_pfnRethrow = __ext_Rethrow;
  __ext_g_pfnThrowResultException = __ext_ThrowResultExceptionInternal;
  __ext_g_pfnResultFromCaughtExceptionInternal = __ext_ResultFromCaughtExceptionInternal;
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_processLocalData''(void)
// address 140001460
void wil_details_dynamic_initializer_for_g_processLocalData(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_processLocalData__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_threadFailureCallbacks''(void)
// address 140001480
void wil_details_dynamic_initializer_for_g_threadFailureCallbacks(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_threadFailureCallbacks__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeResultHeader''(void)
// address 1400014a0
void wil_details_dynamic_initializer_for_g_header_init_InitializeResultHeader(void) {
  __ext_g_pfnGetContextAndNotifyFailure = __ext_GetContextAndNotifyFailure;
  __ext_details_abi_g_pProcessLocalData =
       (uint8_t *)__mk_addr_of(__ext_g_processLocalData);
  __ext_g_pThreadFailureCallbacks = __mk_addr_of(__ext_g_threadFailureCallbacks);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'c_pasteEnterpriseDataMsg''(void)
// address 140001510
void dynamic_initializer_for_c_pasteEnterpriseDataMsg(void) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140001517. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  RegisterWindowMessageW(L"PasteEnterpriseData");
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140096813
uint8_t * param_2_351(uint64_t p0, int64_t p1) {
  uint16_t *__ext_puVar1;
  int iVar2;
  uint64_t uVar3;
  
  __ext_puVar1 = *(uint16_t **)(p1 + 0x40);
  if (__ext_puVar1 != (uint16_t *)0x0) {
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_StringCchPrintfW(__ext_puVar1,*(uint64_t *)(p1 + 0x48),(uint16_t *)L"std_exception: %hs",uVar3);
  }
  iVar2 = *(int *)(p1 + 0x50);
  if (-1 < iVar2) {
    iVar2 = -0x7ff8fdc2;
  }
  *(int *)(p1 + 0x50) = iVar2;
  return __mk_addr_of(__ext_DAT_14000377b);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140096891
uint8_t * param_2_352(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  
  **(uint8_t **)(p1 + 0x30) = 1;
  if ((*(uint16_t **)(p1 + 0x20) == (uint16_t *)0x0) || (*(uint64_t *)(p1 + 0x28) == 0)) {
    lVar1 = *(int64_t *)(p1 + 0x38);
  }
  else {
    lVar1 = *(int64_t *)(p1 + 0x38);
    __ext_wil_GetFailureLogString
              (*(uint16_t **)(p1 + 0x20),*(uint64_t *)(p1 + 0x28),
               (FailureInfo *)(lVar1 + 0x18));
  }
  *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(lVar1 + 0x1c);
  return __mk_addr_of(__ext_DAT_140003973);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1400968e0
uint8_t * param_2_353(uint64_t p0, int64_t p1) {
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  
  __ext_puVar1 = *(uint16_t **)(p1 + 0x20);
  if (__ext_puVar1 != (uint16_t *)0x0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_StringCchPrintfW(__ext_puVar1,*(uint64_t *)(p1 + 0x28),(uint16_t *)L"std_exception: %hs",uVar2);
  }
  return __mk_addr_of(__ext_DAT_14000396c);
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009692e
uint8_t * param_2_354(uint64_t p0, int64_t p1) {
  long lVar1;
  uint8_t *__ext_puVar2;
  
  lVar1 = __ext_wil_details_RecognizeCaughtExceptionFromCallback
                    (*(uint16_t **)(p1 + 0x20),*(uint64_t *)(p1 + 0x28));
  *(long *)(p1 + 0x20) = lVar1;
  if (lVar1 < 0) {
    __ext_puVar2 = __mk_addr_of(__ext_DAT_140003973);
  }
  else {
    __ext_puVar2 = __mk_addr_of(__ext_DAT_140003979);
  }
  return __ext_puVar2;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140096966
uint8_t * param_2_355(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  
  **(uint8_t **)(p1 + 0x30) = 1;
  if ((*(uint16_t **)(p1 + 0x20) == (uint16_t *)0x0) || (*(uint64_t *)(p1 + 0x28) == 0)) {
    lVar1 = *(int64_t *)(p1 + 0x40);
  }
  else {
    lVar1 = *(int64_t *)(p1 + 0x40);
    __ext_wil_GetFailureLogString
              (*(uint16_t **)(p1 + 0x20),*(uint64_t *)(p1 + 0x28),
               (FailureInfo *)(lVar1 + 0x18));
  }
  *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(lVar1 + 0x1c);
  return __mk_addr_of(__ext_DAT_140003973);
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1400969b5
uint8_t * param_2_356(uint64_t p0, int64_t p1) {
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  
  __ext_puVar1 = *(uint16_t **)(p1 + 0x20);
  if (__ext_puVar1 != (uint16_t *)0x0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_StringCchPrintfW(__ext_puVar1,*(uint64_t *)(p1 + 0x28),(uint16_t *)L"std_exception: %hs",uVar2);
  }
  return __mk_addr_of(__ext_DAT_14000396c);
}
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 140096a03
uint8_t * param_2_357(uint64_t p0, int64_t p1) {
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  
  __ext_puVar1 = *(uint16_t **)(p1 + 0x20);
  if (__ext_puVar1 != (uint16_t *)0x0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_StringCchPrintfW(__ext_puVar1,*(uint64_t *)(p1 + 0x28),(uint16_t *)L"std_exception: %hs",uVar2);
  }
  return __mk_addr_of(__ext_DAT_14000398d);
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_processLocalData''(void)
// address 14009b640
void wil_details_dynamic_atexit_destructor_for_g_processLocalData(void) {
  if (__ext_DAT_1400d80b8 != (uint8_t *)0x0) {
    __ext_details_abi_ProcessLocalStorageData_Release(__ext_DAT_1400d80b8)
    ;
  }
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_threadFailureCallbacks''(void)
// address 14009b670
void wil_details_dynamic_atexit_destructor_for_g_threadFailureCallbacks(void) {
  void * __ext_pvVar1;
  void * __ext_hHeap;
  void * __ext_lpMem;
  uint8_t *__ext_pTVar2;
  
  __ext_pTVar2 = __mk_addr_of(__ext_g_threadFailureCallbacks);
  do {
    __ext_lpMem = *(void * *)__ext_pTVar2;
    while (__ext_lpMem != (void *)0x0) {
      __ext_pvVar1 = *(void * *)((int64_t)__ext_lpMem + 8);
      __ext_hHeap = GetProcessHeap();
      HeapFree(__ext_hHeap,0,__ext_lpMem);
      __ext_lpMem = __ext_pvVar1;
    }
    *(uint64_t *)__ext_pTVar2 = 0;
    __ext_pTVar2 = __ext_pTVar2 + 8;
  } while (__ext_pTVar2 != (uint8_t *)
                     __mk_addr_of(__ext_std_numpunct_id));
  return;
}