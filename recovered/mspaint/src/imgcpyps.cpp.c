// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): imgcpyps.cpp
// Functions: 16
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'c_pasteEnterpriseDataMsg''(void)
// address 140001560
//==========================================================================
void _dynamic_initializer_for__c_pasteEnterpriseDataMsg__(void)

{
  DAT_1400dd9b0 = RegisterWindowMessageW(L"PasteEnterpriseData");
  return;
}

//==========================================================================
// long __fastcall EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>(longlong param_1, undefined8 * param_2)
// address 14001ea00
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>
               (longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  void *unaff_retaddr;
  undefined1 auStack_98 [32];
  longlong local_78;
  longlong local_70;
  longlong *local_68;
  longlong local_60;
  longlong local_58 [3];
  undefined8 local_40;
  undefined8 local_30;
  ulonglong local_28;
  
  local_58[1] = 0xfffffffffffffffe;
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  local_78 = 0;
  local_30 = 0;
  puVar7 = &local_30;
  uVar4 = 0x2f;
  iVar2 = WindowsCreateStringReference
                    (L"Windows.ApplicationModel.DataTransfer.Clipboard",0x2f,local_58 + 2);
  uVar1 = local_30;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Microsoft::WRL::Details::RaiseException(iVar2,uVar4);
  }
  if (local_78 != 0) {
    local_78 = 0;
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  lVar3 = RoGetActivationFactory(uVar1,&_GUID_c627e291_34e2_4963_8eed_93cbb0ea3d70,&local_78);
  if (lVar3 < 0) {
    wil::details::in1diag3::Return_Hr(unaff_retaddr,0x2a,"Shell\\inc\\EdpUiHelpers.h",lVar3);
    goto LAB_14001ec64;
  }
  local_70 = 0;
  lVar3 = (*(code *)__guard_dispatch_icall_fptr)(local_78,&local_70);
  if (lVar3 < 0) {
    wil::details::in1diag3::Return_Hr(unaff_retaddr,0x2d,"Shell\\inc\\EdpUiHelpers.h",lVar3);
  }
  else {
    local_58[0] = 0;
    iVar2 = (*(code *)__guard_dispatch_icall_fptr)
                      (local_70,&_GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,local_58);
    if (iVar2 < 0) {
LAB_14001eb58:
      local_60 = 0;
      plVar6 = &local_60;
      lVar3 = (*(code *)__guard_dispatch_icall_fptr)
                        (local_70,&_GUID_d37771a8_ddad_4288_8428_d1cae394128b);
      if (lVar3 < 0) {
        wil::details::in1diag3::Return_Hr(unaff_retaddr,0x36,"Shell\\inc\\EdpUiHelpers.h",lVar3);
      }
      else {
        local_68 = (longlong *)0x0;
        lVar3 = (*(code *)__guard_dispatch_icall_fptr)(local_60,&local_68);
        if (lVar3 < 0) {
          uVar5 = 0x39;
LAB_14001ebe0:
          wil::details::in1diag3::Return_Hr(unaff_retaddr,uVar5,"Shell\\inc\\EdpUiHelpers.h",lVar3);
        }
        else {
          local_40 = *param_2;
          local_58[2] = param_1;
          lVar3 = StartOperationAndThen<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult,<lambda_5ce82d8def377ca53c28a5680b08f9c1>>
                            (local_68,local_58 + 2,plVar6,puVar7);
          if (lVar3 < 0) {
            uVar5 = 0x52;
            goto LAB_14001ebe0;
          }
          lVar3 = 0;
        }
        if (local_68 != (longlong *)0x0) {
          local_68 = (longlong *)0x0;
          (*(code *)__guard_dispatch_icall_fptr)();
        }
      }
      if (local_60 != 0) {
        local_60 = 0;
        (*(code *)__guard_dispatch_icall_fptr)();
      }
    }
    else {
      lVar3 = (*(code *)__guard_dispatch_icall_fptr)(local_58[0],param_1);
      if (-1 < lVar3) goto LAB_14001eb58;
      wil::details::in1diag3::Return_Hr(unaff_retaddr,0x32,"Shell\\inc\\EdpUiHelpers.h",lVar3);
    }
    if (local_58[0] != 0) {
      local_58[0] = 0;
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  if (local_70 != 0) {
    local_70 = 0;
    (*(code *)__guard_dispatch_icall_fptr)();
  }
LAB_14001ec64:
  if (local_78 != 0) {
    local_78 = 0;
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  return lVar3;
}

//==========================================================================
// undefined4 __fastcall StartOperationAndThen<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult,<lambda_5ce82d8def377ca53c28a5680b08f9c1>>(longlong * param_1, longlong * param_2, undefined8 param_3, undefined8 param_4)
// address 14001ed14
//==========================================================================
undefined4
StartOperationAndThen<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult,<lambda_5ce82d8def377ca53c28a5680b08f9c1>>
          (longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  puVar4 = operator_new(0x20,&std::nothrow);
  puVar5 = (undefined8 *)0x0;
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = Windows::Foundation::
              IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>
              ::_vftable_;
    *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
    *puVar4 = Microsoft::WRL::
              RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>>
              ::_vftable_;
    if (Microsoft::WRL::Details::ModuleBase::module_ != (ModuleBase *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    puVar4[2] = lVar1;
    puVar4[3] = lVar2;
    *puVar4 = Microsoft::WRL::Details::
              DelegateArgTraits<long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>::*)(Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>**,ABI::Windows::Foundation::AsyncStatus)*>
              ::
              DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>,<lambda_8fdca1ca5436a3c310ae99cf1f4e1f2a>,-1,Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>**,ABI::Windows::Foundation::AsyncStatus>
              ::vftable;
    puVar5 = puVar4;
  }
  if (puVar5 == (undefined8 *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    uVar3 = (*(code *)__guard_dispatch_icall_fptr)(param_1,puVar5);
    (*(code *)__guard_dispatch_icall_fptr)(puVar5);
  }
  return uVar3;
}

//==========================================================================
// undefined8 __fastcall Invoke(longlong param_1, longlong * param_2, int param_3)
// address 14001eef0
//==========================================================================
undefined8
Microsoft::WRL::Details::
DelegateArgTraits<long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>::*)(Windows::Foundation::IAsyncOperation<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>_*,enum_ABI::Windows::Foundation::AsyncStatus)>
::
DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>,<lambda_8fdca1ca5436a3c310ae99cf1f4e1f2a>,-1,Windows::Foundation::IAsyncOperation<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>_*,enum_ABI::Windows::Foundation::AsyncStatus>
::Invoke(longlong param_1,longlong *param_2,int param_3)

{
  int iVar1;
  void **ppvVar2;
  int local_res8 [2];
  longlong local_res10;
  int local_res18 [2];
  
  local_res18[0] = 0;
  if (param_3 != 1) {
    local_res10 = 0;
    ppvVar2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&local_res10);
    local_res18[0] =
         (*(code *)__guard_dispatch_icall_fptr)
                   (param_2,&_GUID_00000036_0000_0000_c000_000000000046,ppvVar2);
    if (-1 < local_res18[0]) {
      (*(code *)__guard_dispatch_icall_fptr)(local_res10,local_res18);
    }
    if (local_res10 != 0) {
      local_res10 = 0;
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  if (-1 < local_res18[0]) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(param_2,local_res8);
    if ((-1 < iVar1) && (local_res8[0] == 0)) {
      PostMessageW(*(HWND *)(param_1 + 0x18),DAT_1400dd9b0,0,*(LPARAM *)(param_1 + 0x10));
    }
  }
  return 0;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097213
//==========================================================================
void `SwapBitmaps'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009721a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097b0a
//==========================================================================
void `CImgBrush::SetSize'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 140097b84
//==========================================================================
void `CImgWnd::CmdCut'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  if (*(undefined4 **)(param_2 + 0x58) != (undefined4 *)0x0) {
    **(undefined4 **)(param_2 + 0x58) = 0;
  }
  AfxThrowLastCleanup();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097bc1
//==========================================================================
void `CImgWnd::CopyDC'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097bd3
//==========================================================================
void `CImgWnd::PasteImageClip'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x1b0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097be5
//==========================================================================
void `CImgWnd::PasteImageClip'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CStgMedium::~CStgMedium((CStgMedium *)(param_2 + 0xf8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097bf7
//==========================================================================
void `CImgWnd::PasteImageClip'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097bfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0xd8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140097c10
//==========================================================================
void `CImgWnd::PasteImageClip'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140097c34
//==========================================================================
void `CImgWnd::PasteImageClip'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 200));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097c5f
//==========================================================================
void `CImgWnd::PasteImageFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097c71
//==========================================================================
void `EdpRequestClipboardAccessAsync<<lambda_a3376921918389a6b29c988d0f35482d>>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097ccb
//==========================================================================
void `StartOperationAndThen<enum_Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult,<lambda_5ce82d8def377ca53c28a5680b08f9c1>>'
     ::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Microsoft::WRL::ComPtr<IShellItem>::~ComPtr<IShellItem>((ComPtr<IShellItem> *)(param_2 + 0x70));
  return;
}
