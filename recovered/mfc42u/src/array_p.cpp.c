// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): array_p.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall SetSize(CPtrArray * this, __int64 param_1, __int64 param_2)
// address 180013a40
//==========================================================================
/* public: void __cdecl CPtrArray::SetSize(__int64,__int64) __ptr64 */

void __thiscall CPtrArray::SetSize(CPtrArray *this,__int64 param_1,__int64 param_2)

{
  longlong lVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  __int64 _Var5;
  
                    /* 0x13a40  6543   */
  if (param_1 < 0) {
LAB_180013ac0:
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  if (-1 < param_2) {
    *(__int64 *)(this + 0x20) = param_2;
  }
  pvVar2 = *(void **)(this + 8);
  if (param_1 == 0) {
    free(pvVar2);
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  else {
    if (pvVar2 == (void *)0x0) {
      pvVar2 = operator_new(param_1 << 3);
      *(void **)(this + 8) = pvVar2;
      memset(pvVar2,0,param_1 << 3);
      *(__int64 *)(this + 0x18) = param_1;
    }
    else {
      lVar1 = *(longlong *)(this + 0x18);
      if (lVar1 < param_1) {
        lVar4 = *(longlong *)(this + 0x20);
        if ((*(longlong *)(this + 0x20) == 0) &&
           (((lVar3 = *(longlong *)(this + 0x10) / 8, lVar3 < 4 || (lVar4 = 0x400, lVar3 < 0x401))
            && (lVar4 = lVar3, lVar3 < 4)))) {
          lVar4 = 4;
        }
        _Var5 = param_1;
        if (param_1 < lVar4 + lVar1) {
          _Var5 = lVar4 + lVar1;
        }
        if (lVar1 <= _Var5) {
          pvVar2 = operator_new(_Var5 << 3);
          memcpy(pvVar2,*(void **)(this + 8),*(longlong *)(this + 0x10) << 3);
          memset((void *)((longlong)pvVar2 + *(longlong *)(this + 0x10) * 8),0,
                 (param_1 - *(longlong *)(this + 0x10)) * 8);
          free(*(void **)(this + 8));
          *(void **)(this + 8) = pvVar2;
          *(__int64 *)(this + 0x10) = param_1;
          *(__int64 *)(this + 0x18) = _Var5;
          return;
        }
        goto LAB_180013ac0;
      }
      lVar1 = *(longlong *)(this + 0x10);
      if (lVar1 < param_1) {
        memset((void *)((longlong)pvVar2 + lVar1 * 8),0,(param_1 - lVar1) * 8);
      }
    }
    *(__int64 *)(this + 0x10) = param_1;
  }
  return;
}
