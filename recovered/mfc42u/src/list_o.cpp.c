// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): list_o.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_init_CObList''(void)
// address 1800010b0
//==========================================================================
void _dynamic_initializer_for___init_CObList__(void)

{
  AfxClassInit((CRuntimeClass *)&CObList::classCObList);
  return;
}

//==========================================================================
// __POSITION * __thiscall FindIndex(CObList * this, __int64 param_1)
// address 18001efe0
//==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl CObList::FindIndex(__int64)const __ptr64 */

__POSITION * __thiscall CObList::FindIndex(CObList *this,__int64 param_1)

{
  __POSITION *p_Var1;
  
                    /* 0x1efe0  2793   */
  if ((param_1 < *(longlong *)(this + 0x18)) && (-1 < param_1)) {
    p_Var1 = *(__POSITION **)(this + 8);
    if (param_1 != 0) {
      do {
        p_Var1 = *(__POSITION **)p_Var1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      return p_Var1;
    }
  }
  else {
    p_Var1 = (__POSITION *)0x0;
  }
  return p_Var1;
}
