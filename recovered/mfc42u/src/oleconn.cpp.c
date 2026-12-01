// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleconn.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c66b1
//==========================================================================
void `COleConnPtContainer::EnumConnectionPoints'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c66bd
//==========================================================================
void `COleConnPtContainer::EnumConnectionPoints'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPtrArray::~CPtrArray((CPtrArray *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800c66c9
//==========================================================================
undefined *
`COleConnPtContainer::EnumConnectionPoints'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x90) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(param_2 + 0x90),1);
  }
  *(undefined8 *)(param_2 + 0x90) = 0;
  return &DAT_1800c6671;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c682c
//==========================================================================
void `CConnectionPoint::XConnPt::EnumConnections'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c6838
//==========================================================================
void `CConnectionPoint::XConnPt::EnumConnections'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800c6844
//==========================================================================
undefined *
`CConnectionPoint::XConnPt::EnumConnections'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x80) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(param_2 + 0x80),1);
  }
  *(undefined8 *)(param_2 + 0x80) = 0;
  return &DAT_1800c67de;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c6b51
//==========================================================================
void `CEnumConnections::OnClone'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}
