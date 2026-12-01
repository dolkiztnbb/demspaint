// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): minifwnd.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'szClass''(void)
// address 140001960
//==========================================================================
void _dynamic_initializer_for__szClass__(void)

{
  CString::CString((CString *)&DAT_1400ddbe8);
  atexit(_dynamic_atexit_destructor_for__szClass__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098209
//==========================================================================
void `CMiniFrmWnd::CMiniFrmWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFrameWnd::~CFrameWnd(*(CFrameWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'szClass''(void)
// address 14009b9d0
//==========================================================================
void _dynamic_atexit_destructor_for__szClass__(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014009b9d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)&DAT_1400ddbe8);
  return;
}
