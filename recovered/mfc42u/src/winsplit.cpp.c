// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winsplit.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180062a9d
//==========================================================================
undefined8 `CSplitterWnd::CreateCommon'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
  return 0x180062a85;
}

//==========================================================================
// undefined8 __fastcall catch$0(void)
// address 180062d9f
//==========================================================================
undefined8 `CSplitterWnd::CreateView'::__l1::catch_0(void)

{
  return 0x180062d79;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180065227
//==========================================================================
void `CSplitterWnd::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x70));
  return;
}
