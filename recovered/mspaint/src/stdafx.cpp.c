// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): stdafx.cpp
// Functions: 20
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse''(void)
// address 1400013e0
//==========================================================================
void wil::details::
     _dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse__
               (void)

{
  g_pfnGetModuleName = GetCurrentModuleName;
  g_pfnDebugBreak = DebugBreak;
  g_pfnRaiseFailFastException = WilDynamicLoadRaiseFailFastException;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeResultExceptions''(void)
// address 140001420
//==========================================================================
void wil::details::_dynamic_initializer_for__g_header_init_InitializeResultExceptions__(void)

{
  g_pfnRethrow = Rethrow;
  g_pfnThrowResultException = ThrowResultExceptionInternal;
  g_pfnResultFromCaughtExceptionInternal = ResultFromCaughtExceptionInternal;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_processLocalData''(void)
// address 140001460
//==========================================================================
void wil::details::_dynamic_initializer_for__g_processLocalData__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_processLocalData__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_threadFailureCallbacks''(void)
// address 140001480
//==========================================================================
void wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_threadFailureCallbacks__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeResultHeader''(void)
// address 1400014a0
//==========================================================================
void wil::details::_dynamic_initializer_for__g_header_init_InitializeResultHeader__(void)

{
  g_pfnGetContextAndNotifyFailure = GetContextAndNotifyFailure;
  details_abi::g_pProcessLocalData =
       (ProcessLocalStorage<wil::details_abi::ProcessLocalData> *)&g_processLocalData;
  g_pThreadFailureCallbacks = &g_threadFailureCallbacks;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_header_init_WilInitialize_ResultMacros_DesktopOrSystem''(void)
// address 1400014e0
//==========================================================================
void wil::details::
     _dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem__(void)

{
  g_pfnRtlDisownModuleHeapAllocation = RtlDisownModuleHeapAllocation;
  g_pfnDllShutdownInProgress = RtlDllShutdownInProgress;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'c_pasteEnterpriseDataMsg''(void)
// address 140001510
//==========================================================================
void _dynamic_initializer_for__c_pasteEnterpriseDataMsg__(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001517. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegisterWindowMessageW(L"PasteEnterpriseData");
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140096813
//==========================================================================
undefined *
`wil::details::RecognizeCaughtExceptionFromCallback'::__l1::catch_0
          (undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  puVar1 = *(ushort **)(param_2 + 0x40);
  if (puVar1 != (ushort *)0x0) {
    uVar3 = (*(code *)__guard_dispatch_icall_fptr)();
    StringCchPrintfW(puVar1,*(__uint64 *)(param_2 + 0x48),(ushort *)L"std::exception: %hs",uVar3);
  }
  iVar2 = *(int *)(param_2 + 0x50);
  if (-1 < iVar2) {
    iVar2 = -0x7ff8fdc2;
  }
  *(int *)(param_2 + 0x50) = iVar2;
  return &DAT_14000377b;
}

//==========================================================================
// undefined * __fastcall catch$1(void)
// address 140096870
//==========================================================================
undefined * `wil::details::RecognizeCaughtExceptionFromCallback'::__l1::catch_1(void)

{
  return &DAT_14000377b;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140096891
//==========================================================================
undefined *
`wil::details::ResultFromCaughtExceptionInternal'::__l1::catch_0
          (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  **(undefined1 **)(param_2 + 0x30) = 1;
  if ((*(ushort **)(param_2 + 0x20) == (ushort *)0x0) || (*(__uint64 *)(param_2 + 0x28) == 0)) {
    lVar1 = *(longlong *)(param_2 + 0x38);
  }
  else {
    lVar1 = *(longlong *)(param_2 + 0x38);
    wil::GetFailureLogString
              (*(ushort **)(param_2 + 0x20),*(__uint64 *)(param_2 + 0x28),
               (FailureInfo *)(lVar1 + 0x18));
  }
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(lVar1 + 0x1c);
  return &DAT_140003973;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1400968e0
//==========================================================================
undefined *
`wil::details::ResultFromCaughtExceptionInternal'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(ushort **)(param_2 + 0x20);
  if (puVar1 != (ushort *)0x0) {
    uVar2 = (*(code *)__guard_dispatch_icall_fptr)();
    StringCchPrintfW(puVar1,*(__uint64 *)(param_2 + 0x28),(ushort *)L"std::exception: %hs",uVar2);
  }
  return &DAT_14000396c;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 14009692e
//==========================================================================
undefined *
`wil::details::ResultFromCaughtExceptionInternal'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  undefined *puVar2;
  
  lVar1 = wil::details::RecognizeCaughtExceptionFromCallback
                    (*(ushort **)(param_2 + 0x20),*(__uint64 *)(param_2 + 0x28));
  *(long *)(param_2 + 0x20) = lVar1;
  if (lVar1 < 0) {
    puVar2 = &DAT_140003973;
  }
  else {
    puVar2 = &DAT_140003979;
  }
  return puVar2;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140096966
//==========================================================================
undefined *
`wil::details::ResultFromCaughtExceptionInternal'::__l1::catch_3
          (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  **(undefined1 **)(param_2 + 0x30) = 1;
  if ((*(ushort **)(param_2 + 0x20) == (ushort *)0x0) || (*(__uint64 *)(param_2 + 0x28) == 0)) {
    lVar1 = *(longlong *)(param_2 + 0x40);
  }
  else {
    lVar1 = *(longlong *)(param_2 + 0x40);
    wil::GetFailureLogString
              (*(ushort **)(param_2 + 0x20),*(__uint64 *)(param_2 + 0x28),
               (FailureInfo *)(lVar1 + 0x18));
  }
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(lVar1 + 0x1c);
  return &DAT_140003973;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1400969b5
//==========================================================================
undefined *
`wil::details::ResultFromCaughtExceptionInternal'::__l1::catch_4
          (undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(ushort **)(param_2 + 0x20);
  if (puVar1 != (ushort *)0x0) {
    uVar2 = (*(code *)__guard_dispatch_icall_fptr)();
    StringCchPrintfW(puVar1,*(__uint64 *)(param_2 + 0x28),(ushort *)L"std::exception: %hs",uVar2);
  }
  return &DAT_14000396c;
}

//==========================================================================
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 140096a03
//==========================================================================
undefined *
`wil::details::ResultFromCaughtExceptionInternal'::__l1::catch_5
          (undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(ushort **)(param_2 + 0x20);
  if (puVar1 != (ushort *)0x0) {
    uVar2 = (*(code *)__guard_dispatch_icall_fptr)();
    StringCchPrintfW(puVar1,*(__uint64 *)(param_2 + 0x28),(ushort *)L"std::exception: %hs",uVar2);
  }
  return &DAT_14000398d;
}

//==========================================================================
// undefined * __fastcall catch$6(void)
// address 140096a51
//==========================================================================
undefined * `wil::details::ResultFromCaughtExceptionInternal'::__l1::catch_6(void)

{
  return &DAT_140003979;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096a72
//==========================================================================
void `wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire'::__l1
     ::dtor_0(undefined8 param_1,longlong param_2)

{
  wil::
  unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void**,void_(__cdecl*)(void**),&void__cdecl_wil::details::CloseHandle(void**),wistd::integral_constant<unsigned__int64,0>,void**,void**,0,std::nullptr_t>>,wil::err_returncode_policy>>
  ::
  ~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void**,void_(__cdecl*)(void**),&void__cdecl_wil::details::CloseHandle(void**),wistd::integral_constant<unsigned__int64,0>,void**,void**,0,std::nullptr_t>>,wil::err_returncode_policy>>
            ((unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void**,void_(__cdecl*)(void**),&void__cdecl_wil::details::CloseHandle(void**),wistd::integral_constant<unsigned__int64,0>,void**,void**,0,std::nullptr_t>>,wil::err_returncode_policy>>
              *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096a84
//==========================================================================
void `wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire'::__l1
     ::dtor_1(undefined8 param_1,longlong param_2)

{
  wil::
  unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void**,void_(__cdecl*)(void**),&void__cdecl_wil::details::ReleaseMutex(void**),wistd::integral_constant<unsigned__int64,2>,void**,void**,0,std::nullptr_t>>>
  ::
  ~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void**,void_(__cdecl*)(void**),&void__cdecl_wil::details::ReleaseMutex(void**),wistd::integral_constant<unsigned__int64,2>,void**,void**,0,std::nullptr_t>>>
            ((unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void**,void_(__cdecl*)(void**),&void__cdecl_wil::details::ReleaseMutex(void**),wistd::integral_constant<unsigned__int64,2>,void**,void**,0,std::nullptr_t>>>
              *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_processLocalData''(void)
// address 14009b640
//==========================================================================
void wil::details::_dynamic_atexit_destructor_for__g_processLocalData__(void)

{
  if (DAT_1400d80b8 != (ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *)0x0) {
    details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(DAT_1400d80b8)
    ;
  }
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_threadFailureCallbacks''(void)
// address 14009b670
//==========================================================================
void wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__(void)

{
  LPVOID pvVar1;
  HANDLE hHeap;
  LPVOID lpMem;
  ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder**> *pTVar2;
  
  pTVar2 = &g_threadFailureCallbacks;
  do {
    lpMem = *(LPVOID *)pTVar2;
    while (lpMem != (LPVOID)0x0) {
      pvVar1 = *(LPVOID *)((longlong)lpMem + 8);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lpMem = pvVar1;
    }
    *(undefined8 *)pTVar2 = 0;
    pTVar2 = pTVar2 + 8;
  } while (pTVar2 != (ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder**> *)
                     &std::numpunct<unsigned_short>::id);
  return;
}
