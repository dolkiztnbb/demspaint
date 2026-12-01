// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledocob.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b904a
//==========================================================================
void `CDocObjectServer::~CDocObjectServer'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b9056
//==========================================================================
undefined *
`CDocObjectServer::~CDocObjectServer'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_1800b9038;
}
