// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlpbag.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800d6b19
//==========================================================================
undefined8
`CPropbagPropExchange::~CPropbagPropExchange'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return 0x1800d6b12;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d744a
//==========================================================================
void `COleControl::XPersistPropertyBag::Load'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d7456
//==========================================================================
void `COleControl::XPersistPropertyBag::Load'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPropbagPropExchange::~CPropbagPropExchange((CPropbagPropExchange *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800d7462
//==========================================================================
undefined *
`COleControl::XPersistPropertyBag::Load'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0xa0) = 0x80004005;
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800d73de;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d7703
//==========================================================================
void `COleControl::XPersistPropertyBag::Save'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d770f
//==========================================================================
void `COleControl::XPersistPropertyBag::Save'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPropbagPropExchange::~CPropbagPropExchange((CPropbagPropExchange *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800d771b
//==========================================================================
undefined *
`COleControl::XPersistPropertyBag::Save'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0xb0) = 0x80004005;
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_1800d76c0;
}
