// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlprop.cpp
// Functions: 14
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cd7aa
//==========================================================================
void `COleControl::AmbientDisplayName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cd8ca
//==========================================================================
void `COleControl::AmbientScaleUnits'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cde98
//==========================================================================
void `COleControl::ExchangeStockProps'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800cdea4
//==========================================================================
undefined * `COleControl::ExchangeStockProps'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x48));
  return &DAT_1800cdc3b;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ce0c9
//==========================================================================
undefined * `COleControl::GetAmbientProperty'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_1800ce0a5;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ce99c
//==========================================================================
void `CCachedDataPathProperty::OnDataAvailable'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)
            (*(longlong *)(param_2 + 0x28) + 0x68,*(undefined4 *)(param_2 + 0x20),0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ceb74
//==========================================================================
undefined8 `COleControl::OnGetDisplayString'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x1800ceb6c;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cec54
//==========================================================================
void `COleControl::OnGetPredefinedStrings'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800cec60
//==========================================================================
undefined *
`COleControl::OnGetPredefinedStrings'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CStringArray::SetSize(*(CStringArray **)(param_2 + 0x70),0,-1);
  CDWordArray::SetSize(*(CDWordArray **)(param_2 + 0x78),0,-1);
  *(undefined4 *)(param_2 + 0x68) = 0;
  return &DAT_1800cec45;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ceec9
//==========================================================================
void `COleControl::OnSetText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800cf13b
//==========================================================================
undefined * `COleControl::ResetStockProps'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800cf08a;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cf62d
//==========================================================================
void `COleControl::SerializeStockProps'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800cf639
//==========================================================================
undefined * `COleControl::SerializeStockProps'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800cf273;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800cf65e
//==========================================================================
undefined * `COleControl::SerializeStockProps'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_1800cf2b4;
}
