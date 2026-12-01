// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): uninstall.cpp
// Functions: 11
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __cdecl Trace(ushort * param_1, ...)
// address 140018b48
//==========================================================================
/* void __cdecl Trace(unsigned short const * __ptr64,...) */

void __cdecl Trace(ushort *param_1,...)

{
  return;
}

//==========================================================================
// undefined __fastcall ProgressCallback(undefined4 param_1, undefined4 param_2, undefined8 * param_3)
// address 1400639a0
//==========================================================================
void `anonymous_namespace'::ProgressDialogHelper::ProgressCallback
               (undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  (*(code *)__guard_dispatch_icall_fptr)(*param_3,param_1,param_2);
  return;
}

//==========================================================================
// undefined __fastcall DismissDialog(longlong * param_1)
// address 1400639c0
//==========================================================================
void `anonymous_namespace'::ProgressDialogHelper::DismissDialog(longlong *param_1)

{
  (*(code *)__guard_dispatch_icall_fptr)();
  return;
}

//==========================================================================
// undefined8 __fastcall UninstallDialogCallback(undefined8 param_1, int param_2, undefined8 param_3, LPCWSTR param_4)
// address 140063c50
//==========================================================================
undefined8
UninstallDialogCallback(undefined8 param_1,int param_2,undefined8 param_3,LPCWSTR param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  SHELLEXECUTEINFOW local_78;
  
  if ((param_2 == 3) && (param_4 != (LPCWSTR)0x0)) {
    memset(&local_78,0,0x70);
    local_78.cbSize = 0x70;
    local_78.lpVerb = L"open";
    local_78.nShow = 1;
    local_78.lpFile = param_4;
    BVar1 = ShellExecuteExW(&local_78);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      Trace((ushort *)L"ShellExecuteExW failed to open the hyperlink \'%ws\' with error code 0x%08x"
            ,param_4,(ulonglong)DVar2);
    }
  }
  return 0;
}

//==========================================================================
// undefined __fastcall ~ProgressDialogHelper(longlong * param_1)
// address 140064404
//==========================================================================
void `anonymous_namespace'::ProgressDialogHelper::~ProgressDialogHelper(longlong *param_1)

{
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    DismissDialog((longlong *)param_1[1]);
  }
  if (*param_1 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009736a
//==========================================================================
void `CmpMessageBox'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097371. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098e2b
//==========================================================================
void `CPBApp::DoPromptFileName'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098e32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400996d1
//==========================================================================
void `CPBView::OnEditPasteFrom'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400996d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a2b2
//==========================================================================
void `UninstallPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  wil::unique_call<long_(__cdecl*)(void),&long__cdecl_DismShutdown(void),1>::
  ~unique_call<long_(__cdecl*)(void),&long__cdecl_DismShutdown(void),1>
            ((unique_call<long_(__cdecl*)(void),&long__cdecl_DismShutdown(void),1> *)
             (param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a2c4
//==========================================================================
void `UninstallPaint'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  wil::
  unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_int,long__cdecl(unsigned_int),&long__cdecl_DismCloseSession(unsigned_int),wistd::integral_constant<unsigned__int64,0>,unsigned_int,unsigned_int,0,std::nullptr_t>>>
  ::
  ~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_int,long__cdecl(unsigned_int),&long__cdecl_DismCloseSession(unsigned_int),wistd::integral_constant<unsigned__int64,0>,unsigned_int,unsigned_int,0,std::nullptr_t>>>
            ((unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_int,long__cdecl(unsigned_int),&long__cdecl_DismCloseSession(unsigned_int),wistd::integral_constant<unsigned__int64,0>,unsigned_int,unsigned_int,0,std::nullptr_t>>>
              *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a2d6
//==========================================================================
void `UninstallPaint'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  `anonymous_namespace'::ProgressDialogHelper::~ProgressDialogHelper((longlong *)(param_2 + 0x48));
  return;
}
