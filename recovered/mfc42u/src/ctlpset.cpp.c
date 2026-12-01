// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlpset.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d0471
//==========================================================================
void `CPropsetPropExchange::ExchangeProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d0888
//==========================================================================
void `COleControl::GetPropsetData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPropertySet::~CPropertySet((CPropertySet *)(param_2 + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d0894
//==========================================================================
void `COleControl::GetPropsetData'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined * __fastcall catch$6(undefined8 param_1, longlong param_2)
// address 1800d08a0
//==========================================================================
undefined * `COleControl::GetPropsetData'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0xb8));
  return &DAT_1800d0764;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d0b31
//==========================================================================
void `COleControl::SetPropsetData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPropertySet::~CPropertySet((CPropertySet *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1800d0b3d
//==========================================================================
undefined * `COleControl::SetPropsetData'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x98));
  return &DAT_1800d0a8a;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800d15fe
//==========================================================================
void `_AfxSaveStreamDataAsBlobProp'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  GlobalFree(*(HGLOBAL *)(param_2 + 0x38));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
