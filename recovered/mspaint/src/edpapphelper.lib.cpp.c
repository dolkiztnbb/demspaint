// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): edpapphelper.lib.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void * __fastcall `scalar_deleting_destructor'(void * param_1, byte param_2)
// address 14001efd0
//==========================================================================
void * Microsoft::WRL::Details::
       DelegateArgTraits<long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>::*)(Windows::Foundation::IAsyncOperation<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>_*,enum_ABI::Windows::Foundation::AsyncStatus)>
       ::
       DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>,<lambda_8fdca1ca5436a3c310ae99cf1f4e1f2a>,-1,Windows::Foundation::IAsyncOperation<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>_*,enum_ABI::Windows::Foundation::AsyncStatus>
       ::_scalar_deleting_destructor_(void *param_1,byte param_2)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xc0000001;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}

//==========================================================================
// undefined8 * __fastcall Callback<Windows::Foundation::IEventHandler<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs_*>,<lambda_76b22ced2297e863b26bfc5cafa8d69d>>(undefined8 * param_1, undefined8 * param_2)
// address 14006f3ec
//==========================================================================
undefined8 *
Microsoft::WRL::
Callback<Windows::Foundation::IEventHandler<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs_*>,<lambda_76b22ced2297e863b26bfc5cafa8d69d>>
          (undefined8 *param_1,undefined8 *param_2)

{
  ModuleBase *pMVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = operator_new(0x28,&std::nothrow);
  pMVar1 = Details::ModuleBase::module_;
  puVar3 = (undefined8 *)0x0;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &Windows::Foundation::
               IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo**>
               ::_vftable_;
    *puVar2 = &RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs**>>
               ::_vftable_;
    *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
    if (pMVar1 != (ModuleBase *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    puVar2[2] = *param_2;
    puVar2[3] = param_2[1];
    param_2[1] = 0;
    *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((longlong)puVar2 + 0x21) = 0;
    *(undefined1 *)(param_2 + 2) = 1;
    *puVar2 = &PTR_QueryInterface_1400a5648;
    puVar3 = puVar2;
  }
  *param_1 = puVar3;
  return param_1;
}

//==========================================================================
// undefined8 __fastcall Invoke(longlong param_1)
// address 14006f5d0
//==========================================================================
undefined8
Microsoft::WRL::Details::
DelegateArgTraits<long_(__cdecl_Windows::Foundation::IEventHandler_impl<IInspectable_*>::*)(IInspectable_*,IInspectable_*)>
::
DelegateInvokeHelper<Windows::Foundation::IEventHandler<IInspectable_*>,<lambda_d52fcddf69344b912edf41646ca01091>,-1,IInspectable_*,IInspectable_*>
::Invoke(longlong param_1)

{
  (*(code *)__guard_dispatch_icall_fptr)();
  return 0;
}

//==========================================================================
// int __fastcall Invoke(longlong param_1, ulonglong param_2, longlong * param_3)
// address 14006f670
//==========================================================================
int Microsoft::WRL::Details::
    DelegateArgTraits<long_(__cdecl_Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs_*,Windows::Security::EnterpriseData::IProtectedContentRevokedEventArgs_*>>::*)(IInspectable_*,Windows::Security::EnterpriseData::IProtectedContentRevokedEventArgs_*)>
    ::
    DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs_*>,<lambda_76b22ced2297e863b26bfc5cafa8d69d>,-1,IInspectable_*,Windows::Security::EnterpriseData::IProtectedContentRevokedEventArgs_*>
    ::Invoke(longlong param_1,ulonglong param_2,longlong *param_3)

{
  longlong lVar1;
  long lVar2;
  int iVar3;
  LPCWSTR lpString2;
  LPCWSTR lpString1;
  uint uVar4;
  void *unaff_retaddr;
  longlong local_res8;
  ulonglong local_res10;
  undefined8 local_res18 [2];
  
  local_res8 = 0;
  local_res10 = param_2;
  lVar2 = (*(code *)__guard_dispatch_icall_fptr)(param_3,&local_res8);
  if (lVar2 < 0) {
    uVar4 = 0xb2;
  }
  else {
    local_res10 = local_res10 & 0xffffffff00000000;
    lVar2 = (*(code *)__guard_dispatch_icall_fptr)(local_res8,&local_res10);
    if (-1 < lVar2) {
      uVar4 = 0;
      if ((uint)local_res10 != 0) {
        do {
          lVar1 = local_res8;
          WindowsDeleteString(0);
          local_res18[0] = 0;
          lVar2 = (*(code *)__guard_dispatch_icall_fptr)(lVar1,uVar4,local_res18);
          if (lVar2 < 0) {
            wil::details::in1diag3::Return_Hr
                      (unaff_retaddr,0xb8,
                       "shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",lVar2);
            WindowsDeleteString(local_res18[0]);
            local_res18[0] = 0;
            goto LAB_14006f6be;
          }
          lpString2 = (LPCWSTR)WindowsGetStringRawBuffer(*(undefined8 *)(param_1 + 0x18),0);
          lpString1 = (LPCWSTR)WindowsGetStringRawBuffer(local_res18[0],0);
          iVar3 = CompareStringOrdinal(lpString1,-1,lpString2,-1,1);
          if (iVar3 == 2) {
            (*(code *)__guard_dispatch_icall_fptr)();
            WindowsDeleteString(local_res18[0]);
            local_res18[0] = 0;
            if (local_res8 != 0) {
              local_res8 = 0;
              (*(code *)__guard_dispatch_icall_fptr)();
            }
            return 0;
          }
          WindowsDeleteString();
          uVar4 = uVar4 + 2;
          local_res18[0] = 0;
        } while (uVar4 < (uint)local_res10);
      }
      if (local_res8 != 0) {
        local_res8 = 0;
        (*(code *)__guard_dispatch_icall_fptr)();
      }
      lVar2 = 0;
      goto LAB_14006f7d4;
    }
    uVar4 = 0xb4;
  }
  wil::details::in1diag3::Return_Hr
            (unaff_retaddr,uVar4,"shell\\osshell\\accesory\\common\\edpapphelper\\edpapphelper.cpp",
             lVar2);
LAB_14006f6be:
  if (local_res8 != 0) {
    local_res8 = 0;
    (*(code *)__guard_dispatch_icall_fptr)();
  }
LAB_14006f7d4:
  if (lVar2 < 0) {
    DelegateTraits<-1>::EnsureStackSnapshot(lVar2);
  }
  return lVar2;
}

//==========================================================================
// undefined8 __fastcall Invoke(longlong param_1, undefined8 param_2, undefined4 param_3)
// address 14006fb00
//==========================================================================
undefined8
`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo_*>,Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::FileProtectionInfo_*>>'
::__l2::FTMEventDelegate::Invoke(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_3;
  SetEvent(*(HANDLE *)(param_1 + 0x38));
  return 0;
}

//==========================================================================
// undefined8 * __fastcall `scalar_deleting_destructor'(undefined8 * param_1, uint param_2)
// address 14006fdd0
//==========================================================================
undefined8 *
`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile_*>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile_*>>'
::__l2::FTMEventDelegate::_scalar_deleting_destructor_(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_QueryInterface_1400a55d0;
  param_1[1] = &Microsoft::WRL::
                RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile**>,Microsoft::WRL::FtmBase>
                ::
                _vftable__for__Microsoft__WRL__Details__ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>__
  ;
  CloseHandle((HANDLE)param_1[7]);
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xc0000001;
  if (param_1[4] != 0) {
    param_1[4] = 0;
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}

//==========================================================================
// undefined8 * __fastcall `scalar_deleting_destructor'(undefined8 * param_1, uint param_2)
// address 14006fe50
//==========================================================================
undefined8 *
`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo_*>,Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::FileProtectionInfo_*>>'
::__l2::FTMEventDelegate::_scalar_deleting_destructor_(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_QueryInterface_1400a5620;
  param_1[1] = &Microsoft::WRL::
                RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo**>,Microsoft::WRL::FtmBase>
                ::
                _vftable__for__Microsoft__WRL__Details__ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>__
  ;
  CloseHandle((HANDLE)param_1[7]);
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xc0000001;
  if (param_1[4] != 0) {
    param_1[4] = 0;
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}

//==========================================================================
// void * __fastcall `scalar_deleting_destructor'(void * param_1, uint param_2)
// address 140070200
//==========================================================================
void * Microsoft::WRL::Details::
       DelegateArgTraits<long_(__cdecl_Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs_*,Windows::Security::EnterpriseData::IProtectedContentRevokedEventArgs_*>>::*)(IInspectable_*,Windows::Security::EnterpriseData::IProtectedContentRevokedEventArgs_*)>
       ::
       DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs_*>,<lambda_76b22ced2297e863b26bfc5cafa8d69d>,-1,IInspectable_*,Windows::Security::EnterpriseData::IProtectedContentRevokedEventArgs_*>
       ::_scalar_deleting_destructor_(void *param_1,uint param_2)

{
  WindowsDeleteString(*(undefined8 *)((longlong)param_1 + 0x18));
  *(undefined8 *)((longlong)param_1 + 0x18) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xc0000001;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}
