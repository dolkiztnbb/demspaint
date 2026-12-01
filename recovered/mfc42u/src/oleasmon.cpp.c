// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleasmon.cpp
// Functions: 34
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bc6bf
//==========================================================================
void `_AfxBindStatusCallback::~_AfxBindStatusCallback'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800bc6cb
//==========================================================================
undefined8
`_AfxBindStatusCallback::~_AfxBindStatusCallback'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return 0x1800bc6b9;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bc87c
//==========================================================================
void `CAsyncMonikerFile::CreateBindStatusCallback'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bc998
//==========================================================================
void `_AfxBindStatusCallback::GetBindInfo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800bc9a4
//==========================================================================
undefined *
`_AfxBindStatusCallback::GetBindInfo'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800bc972;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bcaa1
//==========================================================================
void `_AfxBindStatusCallback::GetPriority'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800bcaad
//==========================================================================
undefined *
`_AfxBindStatusCallback::GetPriority'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800bca87;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bcc04
//==========================================================================
void `_AfxBindStatusCallback::OnDataAvailable'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800bcc10
//==========================================================================
undefined *
`_AfxBindStatusCallback::OnDataAvailable'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  CAsyncMonikerFile::SetFormatEtc
            (*(CAsyncMonikerFile **)(*(longlong *)(param_2 + 0x60) + 0x28),(tagFORMATETC *)0x0);
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800bcbe1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bccc7
//==========================================================================
void `_AfxBindStatusCallback::OnLowResource'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800bccd3
//==========================================================================
undefined *
`_AfxBindStatusCallback::OnLowResource'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800bccb2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bce07
//==========================================================================
void `_AfxBindStatusCallback::OnProgress'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)
             (param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800bce13
//==========================================================================
void `_AfxBindStatusCallback::OnProgress'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800bce1f
//==========================================================================
undefined * `_AfxBindStatusCallback::OnProgress'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x38));
  *(long *)(param_2 + 0x70) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800bcdd6;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bceec
//==========================================================================
void `_AfxBindStatusCallback::OnStartBinding'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800bcef8
//==========================================================================
undefined *
`_AfxBindStatusCallback::OnStartBinding'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800bced2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd035
//==========================================================================
void `_AfxBindStatusCallback::OnStopBinding'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)
             (param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800bd041
//==========================================================================
void `_AfxBindStatusCallback::OnStopBinding'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800bd04d
//==========================================================================
undefined *
`_AfxBindStatusCallback::OnStopBinding'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800bd00b;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd1c1
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800bd1cd
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            ((CIP<IUnknown,&struct__GUID_const_IID_IUnknown> *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800bd1d9
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd2ea
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd438
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800bd444
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd4da
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd621
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800bd62d
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CIP<IUnknown,&struct__GUID_const_IID_IUnknown>::~CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
            ((CIP<IUnknown,&struct__GUID_const_IID_IUnknown> *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800bd639
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd737
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd86b
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800bd877
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bd90a
//==========================================================================
void `CAsyncMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bdc46
//==========================================================================
void `_AfxTryQIForBindHost'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x48));
  return;
}
