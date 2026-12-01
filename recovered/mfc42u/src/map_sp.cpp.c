// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): map_sp.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall Lookup(CMapStringToPtr * this, ushort * param_1, void * * param_2)
// address 1800143b0
//==========================================================================
/* public: int __cdecl CMapStringToPtr::Lookup(unsigned short const * __ptr64,void * __ptr64 &
   __ptr64)const __ptr64 */

int __thiscall CMapStringToPtr::Lookup(CMapStringToPtr *this,ushort *param_1,void **param_2)

{
  CAssoc *pCVar1;
  uint local_res20 [2];
  
                    /* 0x143b0  4503   */
  pCVar1 = GetAssocAt(this,param_1,local_res20);
  if (pCVar1 != (CAssoc *)0x0) {
    *param_2 = *(void **)(pCVar1 + 0x18);
  }
  return (int)(pCVar1 != (CAssoc *)0x0);
}
