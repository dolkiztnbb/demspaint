// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): auxdata.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'afxData''(AUX_DATA * param_1)
// address 180001330
//==========================================================================
void _dynamic_initializer_for__afxData__(AUX_DATA *param_1)

{
  AUX_DATA::AUX_DATA(param_1);
  atexit(_dynamic_atexit_destructor_for__afxData__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'afxData''(void)
// address 180001350
//==========================================================================
void _dynamic_atexit_destructor_for__afxData__(void)

{
  AfxDeleteObject((void **)&DAT_180149370);
  return;
}
