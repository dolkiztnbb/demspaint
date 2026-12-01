// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): map_wp.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall InitHashTable(CMapPtrToPtr * this, uint param_1, int param_2)
// address 180008950
//==========================================================================
/* public: void __cdecl CMapPtrToPtr::InitHashTable(unsigned int,int) __ptr64 */

void __thiscall CMapPtrToPtr::InitHashTable(CMapPtrToPtr *this,uint param_1,int param_2)

{
  __uint64 _Var1;
  void *_Dst;
  uint uVar2;
  
                    /* 0x8950  4199  
                       0x8950  4202  
                       0x8950  4205   */
  uVar2 = 0x11;
  if (param_1 != 0) {
    uVar2 = param_1;
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    free(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (param_2 != 0) {
    _Var1 = SUB168(ZEXT816(8) * ZEXT416(uVar2),0);
    if (SUB168(ZEXT816(8) * ZEXT416(uVar2),8) != 0) {
      _Var1 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var1);
    *(void **)(this + 8) = _Dst;
    memset(_Dst,0,(ulonglong)uVar2 << 3);
  }
  *(uint *)(this + 0x10) = uVar2;
  return;
}

//==========================================================================
// void * * __thiscall operator[](CMapWordToPtr * this, ushort param_1)
// address 18000fe50
//==========================================================================
/* public: void * __ptr64 & __ptr64 __cdecl CMapWordToPtr::operator[](unsigned short) __ptr64 */

void ** __thiscall CMapWordToPtr::operator[](CMapWordToPtr *this,ushort param_1)

{
  CAssoc *pCVar1;
  uint local_res18 [4];
  
                    /* 0xfe50  1225   */
  pCVar1 = GetAssocAt(this,param_1,local_res18);
  if (pCVar1 == (CAssoc *)0x0) {
    if (*(longlong *)(this + 8) == 0) {
      CMapPtrToPtr::InitHashTable((CMapPtrToPtr *)this,*(uint *)(this + 0x10),1);
      if (*(longlong *)(this + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        AfxThrowInvalidArgException();
      }
    }
    pCVar1 = NewAssoc(this);
    *(ushort *)(pCVar1 + 8) = param_1;
    *(undefined8 *)pCVar1 = *(undefined8 *)(*(longlong *)(this + 8) + (ulonglong)local_res18[0] * 8)
    ;
    *(CAssoc **)(*(longlong *)(this + 8) + (ulonglong)local_res18[0] * 8) = pCVar1;
  }
  return (void **)(pCVar1 + 0x10);
}

//==========================================================================
// void __thiscall GetNextAssoc(CMapWordToPtr * this, __POSITION * * param_1, ushort * param_2, void * * param_3)
// address 180010460
//==========================================================================
/* public: void __cdecl CMapWordToPtr::GetNextAssoc(struct __POSITION * __ptr64 & __ptr64,unsigned
   short & __ptr64,void * __ptr64 & __ptr64)const __ptr64 */

void __thiscall
CMapWordToPtr::GetNextAssoc(CMapWordToPtr *this,__POSITION **param_1,ushort *param_2,void **param_3)

{
  __POSITION *p_Var1;
  uint uVar2;
  __POSITION *p_Var3;
  uint uVar4;
  ulonglong uVar5;
  
                    /* 0x10460  3585   */
  p_Var3 = *param_1;
  if (p_Var3 != (__POSITION *)0x0) {
    if ((p_Var3 == (__POSITION *)0xffffffffffffffff) && (uVar5 = 0, *(int *)(this + 0x10) != 0)) {
      while (p_Var3 = *(__POSITION **)(*(longlong *)(this + 8) + uVar5 * 8),
            p_Var3 == (__POSITION *)0x0) {
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        if (*(uint *)(this + 0x10) <= uVar4) {
          FUN_180026d58(*(longlong *)(this + 8),param_1);
          return;
        }
      }
    }
    p_Var1 = *(__POSITION **)p_Var3;
    if (p_Var1 == (__POSITION *)0x0) {
      uVar4 = *(uint *)(this + 0x10);
      uVar2 = (uint)(*(ushort *)(p_Var3 + 8) >> 4) % uVar4 + 1;
      if (uVar2 < uVar4) {
        do {
          p_Var1 = *(__POSITION **)(*(longlong *)(this + 8) + (ulonglong)uVar2 * 8);
          if (p_Var1 != (__POSITION *)0x0) break;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar4);
      }
    }
    *param_1 = p_Var1;
    *param_2 = *(ushort *)(p_Var3 + 8);
    *param_3 = *(void **)(p_Var3 + 0x10);
  }
  return;
}
