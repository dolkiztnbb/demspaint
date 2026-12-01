// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledlgs3.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180091197
//==========================================================================
void `COleChangeSourceDialog::COleChangeSourceDialog'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009140f
//==========================================================================
void `COlePropertiesDialog::COlePropertiesDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x70));
  return;
}
