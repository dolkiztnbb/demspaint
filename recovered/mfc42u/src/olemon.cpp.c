// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olemon.cpp
// Functions: 9
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8970
//==========================================================================
void `CMonikerFile::Attach'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8b10
//==========================================================================
void `CMonikerFile::Attach'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)
             (param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a8b1c
//==========================================================================
void `CMonikerFile::Attach'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CIP<IMoniker,&struct__GUID_const_IID_IMoniker>::~CIP<IMoniker,&struct__GUID_const_IID_IMoniker>
            ((CIP<IMoniker,&struct__GUID_const_IID_IMoniker> *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a8c52
//==========================================================================
undefined * `CMonikerFile::Detach'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CException *this;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  this = *(CException **)(param_2 + 0x20);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(this + 0x14);
    CString::operator=((CString *)(lVar1 + 0x18),(CString *)(this + 0x18));
  }
  CException::Delete(this);
  return &DAT_1800a8c4a;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8f8a
//==========================================================================
void `CMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a8f96
//==========================================================================
void `CMonikerFile::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a9065
//==========================================================================
void `CMonikerFile::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a9071
//==========================================================================
void `CMonikerFile::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CIP<IBinding,&struct__GUID_const_IID_IBinding>::~CIP<IBinding,&struct__GUID_const_IID_IBinding>
            ((CIP<IBinding,&struct__GUID_const_IID_IBinding> *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a90f2
//==========================================================================
undefined8 `CMonikerFile::PostBindToStream'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x1800a90dd;
}
