// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): pbrush.cpp
// Functions: 129
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'theApp''(CPBApp * param_1)
// address 1400021a0
//==========================================================================
void _dynamic_initializer_for__theApp__(CPBApp *param_1)

{
  CPBApp::CPBApp(param_1);
  atexit(_dynamic_atexit_destructor_for__theApp__);
  return;
}

//==========================================================================
// undefined __fastcall <lambda_invoker_cdecl>(void)
// address 14003df40
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void <lambda_9d826c0399e0120021ead06a06490cd2>::<lambda_invoker_cdecl>(void)

{
  undefined1 uVar1;
  BOOL BVar2;
  undefined7 extraout_var;
  undefined1 auStack_248 [32];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  AfxFullPath((ushort *)local_228,DAT_1400dedd0);
  BVar2 = PathFileExistsW(local_228);
  if (BVar2 == 0) {
    uVar1 = ProtectionPolicyManager_IsProtectionEnabled();
    if ((int)CONCAT71(extraout_var,uVar1) == 0) {
      DAT_1400dee10 = 5;
      _DAT_1400df0d0 = 0;
      DAT_1400dee14 = 0;
    }
  }
  else {
    CPBApp::SetApplicationEdpModeForFile(&theApp,(ushort *)local_228);
  }
  return;
}

//==========================================================================
// undefined __fastcall <lambda_invoker_cdecl>(void)
// address 140043fb0
//==========================================================================
void <lambda_e25e1c567e504803b16d89f062b9d0ce>::<lambda_invoker_cdecl>(void)

{
  CWinThread *pCVar1;
  longlong lVar2;
  
  if ((DAT_1400dee10 == 2) && (lVar2 = 0, DAT_1400dee14 != 0)) {
    pCVar1 = AfxGetThread();
    if (pCVar1 != (CWinThread *)0x0) {
      lVar2 = (*(code *)__guard_dispatch_icall_fptr)(pCVar1);
    }
    PostMessageW(*(HWND *)(lVar2 + 0x40),0x111,0xe141,0);
  }
  return;
}

//==========================================================================
// HRESULT * __fastcall CCoInitialize(HRESULT * param_1)
// address 1400444bc
//==========================================================================
HRESULT * `anonymous_namespace'::CCoInitialize::CCoInitialize(HRESULT *param_1)

{
  HRESULT HVar1;
  
  HVar1 = CoInitializeEx((LPVOID)0x0,0);
  *param_1 = HVar1;
  return param_1;
}

//==========================================================================
// undefined __fastcall ~CCoInitialize(int * param_1)
// address 1400444e8
//==========================================================================
void `anonymous_namespace'::CCoInitialize::~CCoInitialize(int *param_1)

{
  if (-1 < *param_1) {
    CoUninitialize();
  }
  return;
}

//==========================================================================
// undefined4 __fastcall GetResult(undefined4 * param_1)
// address 14004450c
//==========================================================================
undefined4 `anonymous_namespace'::CCoInitialize::GetResult(undefined4 *param_1)

{
  return *param_1;
}

//==========================================================================
// undefined8 __fastcall <lambda_invoker_cdecl>(undefined8 * param_1, undefined8 param_2, char * param_3)
// address 140044740
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
<lambda_840280a4200089b667180fde9380d5d4>::<lambda_invoker_cdecl>
          (undefined8 *param_1,undefined8 param_2,char *param_3)

{
  HRESULT HVar1;
  ushort *puVar2;
  __uint64 _Var3;
  void *unaff_retaddr;
  undefined1 auStackY_88 [32];
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  local_40 [8];
  undefined2 local_38;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_88;
  puVar2 = (ushort *)(param_1 + 2);
  if (7 < (ulonglong)param_1[5]) {
    puVar2 = *(ushort **)puVar2;
  }
  HVar1 = CoInitializeEx((LPVOID)0x0,0);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    wil::details::in1diag3::_Throw_Hr(unaff_retaddr,0xb05,param_3,HVar1);
  }
  local_20 = 7;
  local_28 = 0;
  local_38 = 0;
  _Var3 = 0xffffffffffffffff;
  do {
    _Var3 = _Var3 + 1;
  } while (puVar2[_Var3] != 0);
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::assign(local_40,puVar2,_Var3);
  CPBApp::ModernPaintTryLaunchViaLaunchURI
            ((CPBApp *)*param_1,local_40,(ushort *)param_1[6],*(bool *)(param_1 + 7),
             *(bool *)((longlong)param_1 + 0x39),(ushort *)param_1[8]);
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::_Tidy(local_40,true,0);
  CoUninitialize();
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::_Tidy((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
           *)(param_1 + 1),true,0);
  operator_delete(param_1);
  return 0;
}

//==========================================================================
// undefined8 __fastcall <lambda_invoker_cdecl>(undefined8 * param_1, undefined8 param_2, char * param_3)
// address 140045850
//==========================================================================
undefined8
<lambda_e143007ef52775d1565534cfc53d9445>::<lambda_invoker_cdecl>
          (undefined8 *param_1,undefined8 param_2,char *param_3)

{
  HRESULT HVar1;
  ushort *puVar2;
  void *unaff_retaddr;
  
  puVar2 = (ushort *)(param_1 + 2);
  if (7 < (ulonglong)param_1[5]) {
    puVar2 = *(ushort **)puVar2;
  }
  HVar1 = CoInitializeEx((LPVOID)0x0,0);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    wil::details::in1diag3::_Throw_Hr(unaff_retaddr,0xbd1,param_3,HVar1);
  }
  CPBApp::LaunchPaint3DWithPartialURI
            ((CPBApp *)*param_1,puVar2,false,*(bool *)(param_1 + 6),(ushort *)param_1[7]);
  CoUninitialize();
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::_Tidy((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
           *)(param_1 + 1),true,0);
  operator_delete(param_1);
  return 0;
}

//==========================================================================
// undefined __fastcall ~auto_ptr<`CPBApp::LaunchPaint3DWithPartialURI'::__l3::AsyncParams>(undefined8 * param_1)
// address 140045908
//==========================================================================
void std::auto_ptr<`CPBApp::LaunchPaint3DWithPartialURI'::__l3::AsyncParams>::
     ~auto_ptr<_CPBApp::LaunchPaint3DWithPartialURI_::__l3::AsyncParams>(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    ::_Tidy((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
             *)((longlong)pvVar1 + 8),true,0);
    operator_delete(pvVar1);
  }
  return;
}

//==========================================================================
// int __fastcall BlockForOperation<Windows::Storage::StorageFile_*>(undefined8 * param_1)
// address 140047cfc
//==========================================================================
int `anonymous_namespace'::BlockForOperation<Windows::Storage::StorageFile_*>(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int local_40 [2];
  HANDLE local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  iVar1 = -0x7fffbffb;
  local_40[0] = -0x7fffbffb;
  local_38 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  if (local_38 != (HANDLE)0x0) {
    local_30 = local_40;
    uStack_28 = Waiter<Windows::Storage::StorageFile_*>::Complete;
    puVar2 = operator_new(0x20,&std::nothrow);
    puVar3 = (undefined8 *)0x0;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = Windows::Foundation::
                IAsyncOperationCompletedHandler<Windows::Storage::StorageFile**>::_vftable_;
      *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
      *puVar2 = Microsoft::WRL::
                RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile**>>
                ::_vftable_;
      if (Microsoft::WRL::Details::ModuleBase::module_ != (ModuleBase *)0x0) {
        (*(code *)__guard_dispatch_icall_fptr)();
      }
      *(undefined4 *)(puVar2 + 2) = (undefined4)local_30;
      *(undefined4 *)((longlong)puVar2 + 0x14) = local_30._4_4_;
      *(undefined4 *)(puVar2 + 3) = (undefined4)uStack_28;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = uStack_28._4_4_;
      *puVar2 = Microsoft::WRL::Details::
                DelegateArgTraits<long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Storage::StorageFile**,Windows::Storage::IStorageFile**>>::*)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile**>**,ABI::Windows::Foundation::AsyncStatus)*>
                ::
                DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile**>,<lambda_b765259178f69de6758d487465a1d521>,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile**>**,ABI::Windows::Foundation::AsyncStatus>
                ::vftable;
      puVar3 = puVar2;
    }
    if (puVar3 == (undefined8 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)(*param_1,puVar3);
      if (-1 < iVar1) {
        WaitForSingleObject(local_38,0xffffffff);
        iVar1 = local_40[0];
      }
    }
    if (puVar3 != (undefined8 *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(puVar3);
    }
  }
  CloseHandle(local_38);
  return iVar1;
}

//==========================================================================
// int __fastcall BlockForOperation<bool>(undefined8 * param_1)
// address 140047f38
//==========================================================================
int `anonymous_namespace'::BlockForOperation<bool>(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int local_40 [2];
  HANDLE local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  iVar1 = -0x7fffbffb;
  local_40[0] = -0x7fffbffb;
  local_38 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  if (local_38 != (HANDLE)0x0) {
    local_30 = local_40;
    uStack_28 = Waiter<Windows::Storage::StorageFile_*>::Complete;
    puVar2 = operator_new(0x20,&std::nothrow);
    puVar3 = (undefined8 *)0x0;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = Windows::Foundation::IAsyncOperationCompletedHandler<bool>::_vftable_;
      *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
      *puVar2 = Microsoft::WRL::
                RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>>
                ::_vftable_;
      if (Microsoft::WRL::Details::ModuleBase::module_ != (ModuleBase *)0x0) {
        (*(code *)__guard_dispatch_icall_fptr)();
      }
      *(undefined4 *)(puVar2 + 2) = (undefined4)local_30;
      *(undefined4 *)((longlong)puVar2 + 0x14) = local_30._4_4_;
      *(undefined4 *)(puVar2 + 3) = (undefined4)uStack_28;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = uStack_28._4_4_;
      *puVar2 = Microsoft::WRL::Details::
                DelegateArgTraits<long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned_char>>::*)(Windows::Foundation::IAsyncOperation<bool>**,ABI::Windows::Foundation::AsyncStatus)*>
                ::
                DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,<lambda_12bc77bf48f8e22ba4a6e085a75e885b>,-1,Windows::Foundation::IAsyncOperation<bool>**,ABI::Windows::Foundation::AsyncStatus>
                ::vftable;
      puVar3 = puVar2;
    }
    if (puVar3 == (undefined8 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)(*param_1,puVar3);
      if (-1 < iVar1) {
        WaitForSingleObject(local_38,0xffffffff);
        iVar1 = local_40[0];
      }
    }
    if (puVar3 != (undefined8 *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(puVar3);
    }
  }
  CloseHandle(local_38);
  return iVar1;
}

//==========================================================================
// undefined8 __fastcall Complete(undefined4 * param_1, undefined8 param_2, int param_3)
// address 1400480a0
//==========================================================================
undefined8
`anonymous_namespace'::Waiter<Windows::Storage::StorageFile_*>::Complete
          (undefined4 *param_1,undefined8 param_2,int param_3)

{
  HANDLE hEvent;
  
  if (param_3 == 1) {
    *param_1 = 0;
    hEvent = *(HANDLE *)(param_1 + 2);
  }
  else {
    if (param_3 == 2) {
      *param_1 = 0x800704c7;
      SetEvent(*(HANDLE *)(param_1 + 2));
    }
    else if (param_3 != 3) {
      return 0;
    }
    hEvent = *(HANDLE *)(param_1 + 2);
    *param_1 = 0x80004005;
  }
  SetEvent(hEvent);
  return 0;
}

//==========================================================================
// undefined __fastcall ~Waiter<Windows::Storage::StorageFile_*>(longlong param_1)
// address 140048104
//==========================================================================
void `anonymous_namespace'::Waiter<Windows::Storage::StorageFile_*>::
     ~Waiter<Windows::Storage::StorageFile_*>(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000140048108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(*(HANDLE *)(param_1 + 8));
  return;
}

//==========================================================================
// long __fastcall Invoke(longlong param_1)
// address 140048310
//==========================================================================
long Microsoft::WRL::Details::
     DelegateArgTraits<long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Storage::StorageFile_*,Windows::Storage::IStorageFile_*>>::*)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile_*>_*,enum_ABI::Windows::Foundation::AsyncStatus)>
     ::
     DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile_*>,<lambda_b765259178f69de6758d487465a1d521>,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile_*>_*,enum_ABI::Windows::Foundation::AsyncStatus>
     ::Invoke(longlong param_1)

{
  long lVar1;
  
  lVar1 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(param_1 + 0x10));
  if (lVar1 < 0) {
    DelegateTraits<-1>::EnsureStackSnapshot(lVar1);
  }
  return lVar1;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096bfa
//==========================================================================
void `std::basic_ios<unsigned_short,std::char_traits<unsigned_short>>::init'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  std::locale::~locale((locale *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097006
//==========================================================================
void `CStatBar::Create'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400970ac
//==========================================================================
void `CStatBar::OnSettingChange'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400970b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097112
//==========================================================================
void `CStatBar::RefreshFileSize'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097119. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097416
//==========================================================================
void `CodecUtil::CopyAlternateStreams'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009741d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009752f
//==========================================================================
void `std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::operator<<'::__l1::
     dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::sentry::~sentry
            ((sentry *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009759a
//==========================================================================
void `std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::operator>>'::__l1::
     dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::sentry::~sentry
            ((sentry *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400975ac
//==========================================================================
void `std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::operator>>'::__l1::
     dtor_2(undefined8 param_1,longlong param_2)

{
  std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::_Sentry_base::~_Sentry_base
            ((_Sentry_base *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097636
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::do_get'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097648
//==========================================================================
void `std::
     num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>>>
     ::do_get'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097c83
//==========================================================================
void `EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097c95
//==========================================================================
void `EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140097ca7
//==========================================================================
void `EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140097cb9
//==========================================================================
void `EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>'::__l1::dtor_5
               (undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009828a
//==========================================================================
void `CPaintToolManager::GetStrokeMediaParam'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::
  list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>::
  ~list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
            ((list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
              *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009855d
//==========================================================================
void `CPBDoc::OnGetLinkedItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009888f
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098896. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CWinApp::~CWinApp(*(CWinApp **)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400988a8
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x70) + 0x170));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400988c1
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x70) + 0x178));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1400988da
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CCanvas::~CCanvas((CCanvas *)(*(longlong *)(param_2 + 0x70) + 0x1b0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400988f3
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CPaintToolManager::~CPaintToolManager
            ((CPaintToolManager *)(*(longlong *)(param_2 + 0x70) + 0x1f8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 14009890c
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x70) + 0x2e8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098925
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(*(longlong *)(param_2 + 0x70) + 0x2f0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 14009893e
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  COleTemplateServer::~COleTemplateServer
            ((COleTemplateServer *)(*(longlong *)(param_2 + 0x70) + 0x328));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140098957
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x400));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 140098977
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098985. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x408));
  return;
}

//==========================================================================
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 140098997
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400989a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x410));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1400989b7
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400989c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x418));
  return;
}

//==========================================================================
// undefined __fastcall dtor$12(undefined8 param_1, longlong param_2)
// address 1400989d7
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_12(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400989e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x428));
  return;
}

//==========================================================================
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 1400989f7
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098a05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x430));
  return;
}

//==========================================================================
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 140098a17
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_14(undefined8 param_1,longlong param_2)

{
  CFont::~CFont((CFont *)(*(longlong *)(param_2 + 0x70) + 0x448));
  return;
}

//==========================================================================
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 140098a30
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_15(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098a3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x4f0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 140098a50
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_16(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098a5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x630));
  return;
}

//==========================================================================
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 140098a70
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_17(undefined8 param_1,longlong param_2)

{
  CGdiplusInit::~CGdiplusInit((CGdiplusInit *)(*(longlong *)(param_2 + 0x70) + 0x650));
  return;
}

//==========================================================================
// undefined __fastcall dtor$18(undefined8 param_1, longlong param_2)
// address 140098a89
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_18(undefined8 param_1,longlong param_2)

{
  CAttributeStore::~CAttributeStore((CAttributeStore *)(*(longlong *)(param_2 + 0x70) + 0x878));
  return;
}

//==========================================================================
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 140098aa2
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_19(undefined8 param_1,longlong param_2)

{
  CToolStore::~CToolStore((CToolStore *)(*(longlong *)(param_2 + 0x70) + 0x890));
  return;
}

//==========================================================================
// undefined __fastcall dtor$20(undefined8 param_1, longlong param_2)
// address 140098abb
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_20(undefined8 param_1,longlong param_2)

{
  CToolStore::~CToolStore((CToolStore *)(*(longlong *)(param_2 + 0x70) + 0x8a8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$21(undefined8 param_1, longlong param_2)
// address 140098ad4
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_21(undefined8 param_1,longlong param_2)

{
  CToolStore::~CToolStore((CToolStore *)(*(longlong *)(param_2 + 0x70) + 0x8c0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$22(undefined8 param_1, longlong param_2)
// address 140098aed
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_22(undefined8 param_1,longlong param_2)

{
  CSSMediaStore::~CSSMediaStore((CSSMediaStore *)(*(longlong *)(param_2 + 0x70) + 0x8d8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$23(undefined8 param_1, longlong param_2)
// address 140098b06
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_23(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x900));
  return;
}

//==========================================================================
// undefined __fastcall dtor$24(undefined8 param_1, longlong param_2)
// address 140098b26
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_24(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x908));
  return;
}

//==========================================================================
// undefined __fastcall dtor$25(undefined8 param_1, longlong param_2)
// address 140098b46
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_25(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x910));
  return;
}

//==========================================================================
// undefined __fastcall dtor$26(undefined8 param_1, longlong param_2)
// address 140098b66
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_26(undefined8 param_1,longlong param_2)

{
  CEventPublisher::~CEventPublisher(*(CEventPublisher **)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$29(undefined8 param_1, longlong param_2)
// address 140098b78
//==========================================================================
void `CPBApp::CPBApp'::__l1::dtor_29(undefined8 param_1,longlong param_2)

{
  std::
  list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>::
  ~list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
            ((list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>>
              *)(*(longlong *)(param_2 + 0x78) + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098b8e
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  wil::unique_call<void_(__cdecl*)(void),&void__cdecl_CoUninitialize(void),1>::
  ~unique_call<void_(__cdecl*)(void),&void__cdecl_CoUninitialize(void),1>
            ((unique_call<void_(__cdecl*)(void),&void__cdecl_CoUninitialize(void),1> *)
             (param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098ba0
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098ba7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098bb9
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    std::
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    ::
    ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
                *)(param_2 + 0x70));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098be6
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 2) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffd;
    std::
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    ::
    ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
                *)(param_2 + 0x70));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 140098c13
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_17(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098c1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x310));
  return;
}

//==========================================================================
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 140098c2c
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_14(undefined8 param_1,longlong param_2)

{
  std::
  vector<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>,std::allocator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>>>
  ::
  ~vector<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>,std::allocator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>>>
            (*(vector<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>,std::allocator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>>>
               **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 140098c3e
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_15(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(*(longlong *)(param_2 + 0x60) + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 140098c54
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_16(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(*(longlong *)(param_2 + 0x60) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 140098c6a
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_19(undefined8 param_1,longlong param_2)

{
  RecoveryCallback::~RecoveryCallback(*(RecoveryCallback **)(param_2 + 0x310));
  return;
}

//==========================================================================
// undefined __fastcall dtor$20(undefined8 param_1, longlong param_2)
// address 140098c7c
//==========================================================================
void `CPBApp::InitInstance'::__l1::dtor_20(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098c87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x310) + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$6(void)
// address 140098c99
//==========================================================================
undefined * `CPBApp::GetDefaultFolderPath'::__l1::catch_6(void)

{
  return &DAT_14003f35b;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098cba
//==========================================================================
void `CPBApp::GetDefaultFolderPath'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  wil::
  unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_short**,void_(__cdecl*)(void**),&void__cdecl_CoTaskMemFree(void**),wistd::integral_constant<unsigned__int64,0>,unsigned_short**,unsigned_short**,0,std::nullptr_t>>>
  ::
  ~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_short**,void_(__cdecl*)(void**),&void__cdecl_CoTaskMemFree(void**),wistd::integral_constant<unsigned__int64,0>,unsigned_short**,unsigned_short**,0,std::nullptr_t>>>
            ((unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_short**,void_(__cdecl*)(void**),&void__cdecl_CoTaskMemFree(void**),wistd::integral_constant<unsigned__int64,0>,unsigned_short**,unsigned_short**,0,std::nullptr_t>>>
              *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$25(undefined8 param_1, longlong param_2, char * param_3)
// address 140098ccc
//==========================================================================
undefined *
`CPBApp::InvokeSaveDialog'::__l1::catch_25(undefined8 param_1,longlong param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = wil::details::in1diag3::Return_CaughtException(*(void **)(param_2 + 0x418),0x61a,param_3);
  *(long *)(param_2 + 0x40) = lVar1;
  return &DAT_14004052f;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098d01
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0xf0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098d1a
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098d21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x128));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098d33
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  wil::
  unique_any_t<wil::details::unique_storage<wil::details::resource_policy<Gdiplus::ImageCodecInfo**,void**_(__cdecl*)(void**),&void**__cdecl_LocalFree(void**),wistd::integral_constant<unsigned__int64,0>,Gdiplus::ImageCodecInfo**,Gdiplus::ImageCodecInfo**,0,std::nullptr_t>>>
  ::
  ~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<Gdiplus::ImageCodecInfo**,void**_(__cdecl*)(void**),&void**__cdecl_LocalFree(void**),wistd::integral_constant<unsigned__int64,0>,Gdiplus::ImageCodecInfo**,Gdiplus::ImageCodecInfo**,0,std::nullptr_t>>>
            ((unique_any_t<wil::details::unique_storage<wil::details::resource_policy<Gdiplus::ImageCodecInfo**,void**_(__cdecl*)(void**),&void**__cdecl_LocalFree(void**),wistd::integral_constant<unsigned__int64,0>,Gdiplus::ImageCodecInfo**,Gdiplus::ImageCodecInfo**,0,std::nullptr_t>>>
              *)(param_2 + 0x180));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140098d45
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140098d57
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  wil::
  unique_any_t<wil::details::unique_storage<wil::details::resource_policy<CFileType**,void_(__cdecl*)(CFileType**),&void__cdecl_CFileTypeArrayDeleter(struct_CFileType**),wistd::integral_constant<unsigned__int64,0>,CFileType**,CFileType**,0,std::nullptr_t>>>
  ::
  ~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<CFileType**,void_(__cdecl*)(CFileType**),&void__cdecl_CFileTypeArrayDeleter(struct_CFileType**),wistd::integral_constant<unsigned__int64,0>,CFileType**,CFileType**,0,std::nullptr_t>>>
            ((unique_any_t<wil::details::unique_storage<wil::details::resource_policy<CFileType**,void_(__cdecl*)(CFileType**),&void__cdecl_CFileTypeArrayDeleter(struct_CFileType**),wistd::integral_constant<unsigned__int64,0>,CFileType**,CFileType**,0,std::nullptr_t>>>
              *)(param_2 + 0x1c8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 140098d69
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  std::vector<CString,std::allocator<CString>>::~vector<CString,std::allocator<CString>>
            ((vector<CString,std::allocator<CString>> *)(param_2 + 200));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140098d7b
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  std::vector<CString,std::allocator<CString>>::~vector<CString,std::allocator<CString>>
            ((vector<CString,std::allocator<CString>> *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 140098da6
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_14(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x100));
  return;
}

//==========================================================================
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 140098db8
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_15(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098dbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x120));
  return;
}

//==========================================================================
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 140098de3
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_17(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$18(undefined8 param_1, longlong param_2)
// address 140098df5
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_18(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$19(undefined8 param_1, longlong param_2)
// address 140098e07
//==========================================================================
void `CPBApp::InvokeSaveDialog'::__l1::dtor_19(undefined8 param_1,longlong param_2)

{
  wil::
  unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_short**,void_(__cdecl*)(void**),&void__cdecl_CoTaskMemFree(void**),wistd::integral_constant<unsigned__int64,0>,unsigned_short**,unsigned_short**,0,std::nullptr_t>>>
  ::
  ~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_short**,void_(__cdecl*)(void**),&void__cdecl_CoTaskMemFree(void**),wistd::integral_constant<unsigned__int64,0>,unsigned_short**,unsigned_short**,0,std::nullptr_t>>>
            ((unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_short**,void_(__cdecl*)(void**),&void__cdecl_CoTaskMemFree(void**),wistd::integral_constant<unsigned__int64,0>,unsigned_short**,unsigned_short**,0,std::nullptr_t>>>
              *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098e19
//==========================================================================
void `CPBApp::DoPromptFileName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COpenFileName::~COpenFileName((COpenFileName *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098e56
//==========================================================================
void `CPBApp::InitializeAttributes'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098e5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$33(undefined8 param_1, longlong param_2)
// address 140098e88
//==========================================================================
void `CPBApp::AddTools'::__l1::dtor_33(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$36(undefined8 param_1, longlong param_2)
// address 140098e9a
//==========================================================================
void `CPBApp::AddTools'::__l1::dtor_36(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$39(undefined8 param_1, longlong param_2)
// address 140098eac
//==========================================================================
void `CPBApp::AddTools'::__l1::dtor_39(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2, undefined8 param_3)
// address 140098ebe
//==========================================================================
undefined8
`CPBApp::InitialiseRTS'::__l1::catch_1(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  *(undefined1 *)(*(longlong *)(param_2 + 0x38) + 0x86e) = 0;
  if (((byte)Microsoft_Windows_MSPaintEnableBits & 4) != 0) {
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x40);
    *(longlong *)(param_2 + 0x68) = param_2 + 0x38;
    *(undefined4 *)(param_2 + 0x70) = 4;
    *(undefined4 *)(param_2 + 0x74) = 0;
    McGenEventWrite_EventWriteTransfer
              (param_1,(PCEVENT_DESCRIPTOR)&RTSEnableError,param_3,2,
               (PEVENT_DATA_DESCRIPTOR)(param_2 + 0x58));
  }
  return 0x140043626;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098f28
//==========================================================================
void `CPBApp::InitialiseRTS'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098f2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2, undefined8 param_3)
// address 140098f41
//==========================================================================
undefined8
`CPBApp::OnImgWndChange'::__l1::catch_2(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  if (((byte)Microsoft_Windows_MSPaintEnableBits & 4) != 0) {
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x48);
    *(longlong *)(param_2 + 0x68) = param_2 + 0x40;
    *(undefined4 *)(param_2 + 0x70) = 4;
    *(undefined4 *)(param_2 + 0x74) = 0;
    McGenEventWrite_EventWriteTransfer
              (param_1,(PCEVENT_DESCRIPTOR)&RTSEnableError,param_3,2,
               (PEVENT_DATA_DESCRIPTOR)(param_2 + 0x58));
  }
  return 0x1400437ae;
}

//==========================================================================
// undefined * __fastcall catch$1(void)
// address 140098fb2
//==========================================================================
undefined * `CPBApp::GetMRUList'::__l1::catch_1(void)

{
  return &DAT_140043b3e;
}

//==========================================================================
// undefined8 __fastcall catch$1(void)
// address 140098fd3
//==========================================================================
undefined8 `CPBApp::LaunchModernPaintAndExitIfNecessary'::__l1::catch_1(void)

{
  TraceModernPaintLaunchFailed(-0x7ff8fff2);
  return 0x1400441c3;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2, char * param_3)
// address 140099023
//==========================================================================
undefined *
`CPBApp::ModernPaintTryLaunchViaLaunchURIAsync'::__l1::catch_4
          (undefined8 param_1,longlong param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = wil::details::in1diag3::Return_CaughtException(*(void **)(param_2 + 0x48),0xb0e,param_3);
  *(long *)(param_2 + 0x68) = lVar1;
  return &DAT_140044719;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099055
//==========================================================================
void `<lambda_840280a4200089b667180fde9380d5d4>::<lambda_invoker_cdecl>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  std::auto_ptr<`CPBApp::LaunchPaint3DWithPartialURI'::__l3::AsyncParams>::
  ~auto_ptr<_CPBApp::LaunchPaint3DWithPartialURI_::__l3::AsyncParams>
            ((undefined8 *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099067
//==========================================================================
void `<lambda_840280a4200089b667180fde9380d5d4>::<lambda_invoker_cdecl>'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  `anonymous_namespace'::CCoInitialize::~CCoInitialize((int *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$12(undefined8 param_1, longlong param_2, char * param_3)
// address 14009908b
//==========================================================================
undefined *
`CPBApp::ModernPaintTryLaunchViaLaunchURI'::__l1::catch_12
          (undefined8 param_1,longlong param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = wil::details::in1diag3::Return_CaughtException(*(void **)(param_2 + 0x138),0xb5a,param_3);
  *(long *)(param_2 + 0x58) = lVar1;
  return &DAT_140044e10;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400990d2
//==========================================================================
void `CPBApp::ModernPaintTryLaunchViaLaunchURI'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 2) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffd;
    Microsoft::WRL::Wrappers::HStringReference::~HStringReference
              ((HStringReference *)(param_2 + 0x68));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1400990ff
//==========================================================================
void `CPBApp::ModernPaintTryLaunchViaLaunchURI'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140099111
//==========================================================================
void `CPBApp::ModernPaintTryLaunchViaLaunchURI'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::Wrappers::HString::~HString((HString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 140099147
//==========================================================================
void `CPBApp::ModernPaintTryLaunchViaLaunchURI'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::
  ~basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              *)(param_2 + 0xe0));
  return;
}

//==========================================================================
// undefined1 * __fastcall catch$1(undefined8 param_1, longlong param_2, char * param_3)
// address 140099159
//==========================================================================
undefined1 *
`CPBApp::ModernPaintTryLaunchAndExit'::__l1::catch_1
          (undefined8 param_1,longlong param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = wil::details::in1diag3::Return_CaughtException(*(void **)(param_2 + 0x48),0xb6a,param_3);
  *(long *)(param_2 + 0x60) = lVar1;
  return &LAB_140044ef1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009918b
//==========================================================================
void `CPBApp::ModernPaintTryLaunchAndExit'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  `anonymous_namespace'::CCoInitialize::~CCoInitialize((int *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2, char * param_3)
// address 14009919d
//==========================================================================
undefined *
`CPBApp::OnClickEditInPaint3D'::__l1::catch_5(undefined8 param_1,longlong param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = wil::details::in1diag3::Return_CaughtException(*(void **)(param_2 + 0x4a8),0xbb6,param_3);
  *(long *)(param_2 + 0x30) = lVar1;
  return &DAT_140045288;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400991d2
//==========================================================================
void `CPBApp::OnClickEditInPaint3D'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x490));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400991f6
//==========================================================================
void `CPBApp::OnClickEditInPaint3D'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x491));
  return;
}

//==========================================================================
// undefined * __fastcall catch$12(undefined8 param_1, longlong param_2, char * param_3)
// address 140099208
//==========================================================================
undefined *
`CPBApp::LaunchPaint3DWithPartialURI'::__l1::catch_12
          (undefined8 param_1,longlong param_2,char *param_3)

{
  long lVar1;
  
  lVar1 = wil::details::in1diag3::Return_CaughtException(*(void **)(param_2 + 0xd8),0xc23,param_3);
  *(long *)(param_2 + 0x28) = lVar1;
  return &DAT_1400457b3;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 14009924f
//==========================================================================
void `CPBApp::LaunchPaint3DWithPartialURI'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::Wrappers::HStringReference::~HStringReference
            ((HStringReference *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099261
//==========================================================================
void `<lambda_e143007ef52775d1565534cfc53d9445>::<lambda_invoker_cdecl>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  std::auto_ptr<`CPBApp::LaunchPaint3DWithPartialURI'::__l3::AsyncParams>::
  ~auto_ptr<_CPBApp::LaunchPaint3DWithPartialURI_::__l3::AsyncParams>
            ((undefined8 *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099273
//==========================================================================
void `<lambda_e143007ef52775d1565534cfc53d9445>::<lambda_invoker_cdecl>'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  `anonymous_namespace'::CCoInitialize::~CCoInitialize((int *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140099285
//==========================================================================
void `ATL::CComObject<CRTSPacketHandler>::CComObject<CRTSPacketHandler>'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler>::
  ~StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler>
            (*(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140099297
//==========================================================================
void `std::vector<unsigned_int,std::allocator<unsigned_int>>::
     vector<unsigned_int,std::allocator<unsigned_int>>'::__l1::catch_0
               (undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            (*(vector<double,std::allocator<double>> **)(param_2 + 0x60));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 1400992bd
//==========================================================================
undefined *
`std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::operator<<'::__l1::catch_8
          (undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x60);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return &DAT_1400463d5;
}

//==========================================================================
// undefined * __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 140099316
//==========================================================================
undefined *
`std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::operator<<'::__l1::catch_8
          (undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x60);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return &DAT_140046563;
}

//==========================================================================
// undefined * __fastcall catch$9(undefined8 param_1, longlong param_2)
// address 14009936f
//==========================================================================
undefined *
`std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::operator>>'::__l1::catch_9
          (undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x60);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return &DAT_14004677c;
}

//==========================================================================
// undefined * __fastcall catch$9(undefined8 param_1, longlong param_2)
// address 1400993c8
//==========================================================================
undefined *
`std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::operator>>'::__l1::catch_9
          (undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x60);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return &DAT_1400468ce;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099421
//==========================================================================
void `std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::operator>>'::__l1::
     dtor_0(undefined8 param_1,longlong param_2)

{
  std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::sentry::~sentry
            ((sentry *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140099433
//==========================================================================
void `std::basic_istream<unsigned_short,std::char_traits<unsigned_short>>::operator>>'::__l1::
     dtor_2(undefined8 param_1,longlong param_2)

{
  std::basic_ostream<unsigned_short,std::char_traits<unsigned_short>>::_Sentry_base::~_Sentry_base
            ((_Sentry_base *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140099445
//==========================================================================
void `std::vector<_COMDLG_FILTERSPEC,std::allocator<_COMDLG_FILTERSPEC>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0xb0),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 140099468
//==========================================================================
void `std::vector<_COMDLG_FILTERSPEC,std::allocator<_COMDLG_FILTERSPEC>>::_Insert_n'::__l1::catch_1
               (void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2)
// address 140099485
//==========================================================================
void `std::vector<CString,std::allocator<CString>>::_Insert_n'::__l1::catch_1
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2)

{
  CString *pCVar1;
  
  pCVar1 = *(CString **)(param_2 + 0xa0);
  std::vector<CString,std::allocator<CString>>::_Destroy
            ((vector<CString,std::allocator<CString>> *)param_1,*(CString **)(param_2 + 0x30),
             pCVar1);
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x30),(__uint64)pCVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$2(vector<CString,std::allocator<CString>> * param_1, longlong param_2)
// address 1400994b5
//==========================================================================
void `std::vector<CString,std::allocator<CString>>::_Insert_n'::__l1::catch_2
               (vector<CString,std::allocator<CString>> *param_1,longlong param_2)

{
  std::vector<CString,std::allocator<CString>>::_Destroy
            (param_1,(CString *)(*(longlong *)(param_2 + 0xa8) + 8),
             (CString *)(*(longlong *)(*(longlong *)(param_2 + 0xa0) + 0x10) + 8));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400994f1
//==========================================================================
void `std::vector<CString,std::allocator<CString>>::_Insert_n'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400994f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 14009950a
//==========================================================================
void `std::
     _Tree<std::_Tmap_traits<int,std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>,std::less<int>,std::allocator<std::pair<int_const_,std::list<SKELETAL_STROKE_MEDIA_PARAM_*,std::allocator<SKELETAL_STROKE_MEDIA_PARAM_*>>>>,0>>
     ::_Buynode'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x40),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099530
//==========================================================================
void ``anonymous_namespace'::BlockForOperation<Windows::Storage::StorageFile_*>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  `anonymous_namespace'::Waiter<Windows::Storage::StorageFile_*>::
  ~Waiter<Windows::Storage::StorageFile_*>(param_2 + 0x28);
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140099554
//==========================================================================
void `std::_Uninit_fill_n<CString_*,unsigned__int64,CString,std::allocator<CString>>'::__l1::
     catch_0(undefined8 param_1,longlong param_2)

{
  CString *this;
  
  for (this = *(CString **)(param_2 + 0x58); this != *(CString **)(param_2 + 0x40); this = this + 8)
  {
    CString::~CString(this);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 140099591
//==========================================================================
void `std::_Uninit_copy<CString_*,CString_*,std::allocator<CString>>'::__l1::catch_0
               (undefined8 param_1,longlong param_2)

{
  CString *this;
  
  for (this = *(CString **)(param_2 + 0x58); this != *(CString **)(param_2 + 0x50); this = this + 8)
  {
    CString::~CString(this);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1400995ce
//==========================================================================
void `std::
     basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
     ::_Construct<unsigned_short_*>'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  std::
  basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
  ::_Tidy(*(basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
            **)(param_2 + 0x40),true,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'theApp''(void)
// address 14009be40
//==========================================================================
void _dynamic_atexit_destructor_for__theApp__(void)

{
  CPBApp::~CPBApp(&theApp);
  return;
}
