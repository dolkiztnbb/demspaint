// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): map_ss.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_init_CMapStringToString''(void)
// address 1800010e0
//==========================================================================
void _dynamic_initializer_for___init_CMapStringToString__(void)

{
  AfxClassInit((CRuntimeClass *)&CMapStringToString::classCMapStringToString);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180034b17
//==========================================================================
void `CMapStringToString::Serialize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180034b23
//==========================================================================
void `CMapStringToString::Serialize'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}
