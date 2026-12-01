// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oletyplb.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800a83ea
//==========================================================================
void `AfxGetTypeLibCache'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a86d6
//==========================================================================
void `CCmdTarget::GetTypeInfoOfGuid'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}
