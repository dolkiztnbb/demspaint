// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlevent.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c3570
//==========================================================================
void `COleControl::FireEventV'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800c357c
//==========================================================================
undefined * `COleControl::FireEventV'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x50));
  return &DAT_1800c3530;
}
