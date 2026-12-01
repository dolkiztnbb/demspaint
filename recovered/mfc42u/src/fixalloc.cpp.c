// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): fixalloc.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180021e5a
//==========================================================================
void `CFixedAlloc::Alloc'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x18));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// bool __fastcall filt$0(undefined8 * param_1)
// address 180022303
//==========================================================================
bool `CFixedAlloc::CFixedAlloc'::__l1::filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3fffffe9;
}
