// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleui2.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a2885
//==========================================================================
void `COleDocument::OnEditChangeIcon'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleChangeIconDialog::~COleChangeIconDialog((COleChangeIconDialog *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a294b
//==========================================================================
void `COleDocument::OnEditConvert'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleConvertDialog::~COleConvertDialog((COleConvertDialog *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a29c3
//==========================================================================
void `COleDocument::OnEditLinks'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleLinksDialog::~COleLinksDialog((COleLinksDialog *)(param_2 + 0x40));
  return;
}
