// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): occsite.cpp
// Functions: 53
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800af62b
//==========================================================================
void `ATL::CRowset::CRowset'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  _CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~_CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            (*(_CIP<IUnknown,&struct__GUID_const_IID_IUnknown> **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800af637
//==========================================================================
void `ATL::CRowset::CRowset'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  _CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~_CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            ((_CIP<IUnknown,&struct__GUID_const_IID_IUnknown> *)(*(longlong *)(param_2 + 0x60) + 8))
  ;
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800afa8f
//==========================================================================
void `CDataSourceControl::~CDataSourceControl'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPtrList::~CPtrList((CPtrList *)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800afa9f
//==========================================================================
undefined *
`CDataSourceControl::~CDataSourceControl'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_1800afa7a;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800afd15
//==========================================================================
void `COleDispatchDriver::~COleDispatchDriver'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800afd21
//==========================================================================
undefined8
`COleDispatchDriver::~COleDispatchDriver'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x28);
  *(CException **)(param_2 + 0x38) = this;
  if (this != (CException *)0x0) {
    CException::Delete(this);
  }
  return 0x1800afd08;
}

//==========================================================================
// undefined * __fastcall catch$0(void)
// address 1800affb5
//==========================================================================
undefined * `ATL::CAccessorBase::AllocateAccessorMemory'::__l1::catch_0(void)

{
  return &DAT_1800aff91;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b079e
//==========================================================================
void `ATL::CDynamicAccessor::BindColumns'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  _CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~_CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            ((_CIP<IUnknown,&struct__GUID_const_IID_IUnknown> *)(param_2 + 0x100));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b07aa
//==========================================================================
void `ATL::CDynamicAccessor::BindColumns'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  _CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~_CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            ((_CIP<IUnknown,&struct__GUID_const_IID_IUnknown> *)(param_2 + 0xf8));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(void)
// address 1800b07b6
//==========================================================================
undefined * `ATL::CDynamicAccessor::BindColumns'::__l1::catch_2(void)

{
  return &DAT_1800b04ce;
}

//==========================================================================
// undefined * __fastcall catch$3(void)
// address 1800b07d1
//==========================================================================
undefined * `ATL::CDynamicAccessor::BindColumns'::__l1::catch_3(void)

{
  return &DAT_1800b0573;
}

//==========================================================================
// undefined * __fastcall catch$4(void)
// address 1800b07ec
//==========================================================================
undefined * `ATL::CDynamicAccessor::BindColumns'::__l1::catch_4(void)

{
  return &DAT_1800b0714;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b08a4
//==========================================================================
void `ATL::CManualAccessor::BindColumns'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  _CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~_CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            ((_CIP<IUnknown,&struct__GUID_const_IID_IUnknown> *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(void)
// address 1800b111b
//==========================================================================
undefined * `ATL::CManualAccessor::CreateAccessor'::__l1::catch_0(void)

{
  return &DAT_1800b10f5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b15d3
//==========================================================================
void `COleControlSite::CreateControl'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b1ab0
//==========================================================================
void `COleControlSite::CreateOrLoad'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b1e8d
//==========================================================================
undefined8 `COleControlSite::EnableWindow'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  *(undefined4 *)(param_2 + 0x50) = 1;
  return 0x1800b1e72;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b271e
//==========================================================================
undefined * `COleControlSite::GetExStyle'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800b270c;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b2c0e
//==========================================================================
void `CDataSourceControl::GetMetaData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b2dbb
//==========================================================================
undefined * `COleControlSite::GetStyle'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800b2d63;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b2de0
//==========================================================================
undefined * `COleControlSite::GetStyle'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_1800b2dac;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b2fab
//==========================================================================
void `COleControlSite::GetWindowTextLengthW'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b3036
//==========================================================================
void `COleControlSite::GetWindowTextW'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b308e
//==========================================================================
undefined8 `COleControlSite::GetWindowTextW'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  (*(code *)__guard_dispatch_icall_fptr)
            (*(undefined8 *)(param_2 + 0x60),0xfffffdfb,8,*(undefined8 *)(param_2 + 0x68));
  return 0x1800b3088;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b30d9
//==========================================================================
undefined8 `COleControlSite::GetWindowTextW'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return 0x1800b30cb;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b3732
//==========================================================================
undefined8 `COleControlSite::IsWindowEnabled'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return 0x1800b3728;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b48ed
//==========================================================================
void `COleControlSite::QuickActivate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b4a61
//==========================================================================
void `ATL::CAccessorBase::ReleaseAccessors'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  _CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~_CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            ((_CIP<IUnknown,&struct__GUID_const_IID_IUnknown> *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b4ad2
//==========================================================================
undefined * `COleControlSite::SafeSetProperty'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  *(undefined4 *)(param_2 + 0x30) = 0;
  return &DAT_1800b4ac8;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b4daf
//==========================================================================
void `COleControlSite::SetExtent'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b5978
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800b5984
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800b5990
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800b599c
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1800b59a8
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 1800b59b4
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 1800b59c0
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 1800b59cc
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1800b59d8
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 1800b59e4
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1800b59f0
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$12(undefined8 param_1, longlong param_2)
// address 1800b59fc
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_12(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 1800b5a08
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 1800b5a14
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_14(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 1800b5a20
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_15(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 1800b5a2c
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_16(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 1800b5a38
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_17(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$18(undefined8 param_1, longlong param_2)
// address 1800b5a44
//==========================================================================
void `CDataSourceControl::ToVariant'::__l1::dtor_18(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b5e74
//==========================================================================
void `CDataSourceControl::UpdateControls'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b5e80
//==========================================================================
void `CDataSourceControl::UpdateControls'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b683f
//==========================================================================
void `CDataSourceControl::UpdateCursor'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b684b
//==========================================================================
void `CDataSourceControl::UpdateCursor'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CManualAccessor::~CManualAccessor((CManualAccessor *)(param_2 + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800b6857
//==========================================================================
void `CDataSourceControl::UpdateCursor'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x68));
  return;
}
