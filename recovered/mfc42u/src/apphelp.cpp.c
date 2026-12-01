// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): apphelp.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __cdecl AfxFormatStrings(CString * param_1, ushort * param_2, ushort * * param_3, int param_4)
// address 180010850
//==========================================================================
/* void __cdecl AfxFormatStrings(class CString & __ptr64,unsigned short const * __ptr64,unsigned
   short const * __ptr64 const * __ptr64,int) */

void __cdecl AfxFormatStrings(CString *param_1,ushort *param_2,ushort **param_3,int param_4)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  errno_t eVar3;
  __uint64 _Var4;
  void *_Memory;
  longlong lVar5;
  ushort *puVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  
                    /* 0x10850  1445   */
  iVar9 = 0;
  _Memory = (void *)0x0;
  if (0 < param_4) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)param_4;
    _Var4 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    _Memory = operator_new(_Var4);
    if (_Memory == (void *)0x0) goto LAB_180010a89;
  }
  uVar2 = *param_2;
  puVar11 = param_2;
  while (uVar2 != 0) {
    if (uVar2 == 0x25) {
      uVar2 = puVar11[1];
      if ((8 < (ushort)(uVar2 - 0x31)) && (0x19 < (ushort)(uVar2 - 0x41))) goto LAB_1800108cd;
      uVar7 = 0x38;
      if (uVar2 < 0x3a) {
        uVar7 = 0x31;
      }
      iVar10 = uVar2 - uVar7;
      if ((iVar10 < param_4) && (-1 < iVar10)) {
        lVar5 = (ulonglong)uVar2 - (ulonglong)uVar7;
        if (param_3[lVar5] != (ushort *)0x0) {
          *(undefined8 *)((longlong)_Memory + lVar5 * 8) = 0;
          lVar8 = 0;
          for (puVar6 = param_3[lVar5]; *puVar6 != 0; puVar6 = puVar6 + 1) {
            lVar8 = lVar8 + 1;
            *(longlong *)((longlong)_Memory + lVar5 * 8) = lVar8;
          }
          iVar9 = iVar9 + *(int *)((longlong)_Memory + lVar5 * 8);
        }
      }
      else {
        iVar9 = iVar9 + 1;
      }
      lVar5 = 4;
    }
    else {
LAB_1800108cd:
      iVar9 = iVar9 + 1;
      lVar5 = 2;
    }
    puVar11 = (ushort *)((longlong)puVar11 + lVar5);
    uVar2 = *puVar11;
  }
  iVar10 = iVar9 + 5;
  puVar11 = CString::GetBuffer(param_1,iVar9 + 6);
  if (puVar11 != (ushort *)0x0) {
    uVar2 = *param_2;
    puVar6 = puVar11;
    do {
      if ((uVar2 == 0) || (iVar10 < 1)) {
        if (-1 < iVar10) {
          *puVar6 = 0;
        }
        CString::ReleaseBuffer(param_1,(int)((longlong)puVar6 - (longlong)puVar11 >> 1));
        if (_Memory != (void *)0x0) {
          free(_Memory);
        }
        return;
      }
      if (*param_2 == 0x25) {
        uVar2 = param_2[1];
        if ((8 < (ushort)(uVar2 - 0x31)) && (0x19 < (ushort)(uVar2 - 0x41))) goto LAB_180010926;
        uVar7 = 0x38;
        if (uVar2 < 0x3a) {
          uVar7 = 0x31;
        }
        iVar9 = uVar2 - uVar7;
        if ((iVar9 < param_4) && (-1 < iVar9)) {
          lVar5 = (ulonglong)uVar2 - (ulonglong)uVar7;
          if (param_3[lVar5] != (ushort *)0x0) {
            eVar3 = memcpy_s(puVar6,(longlong)iVar10 * 2,param_3[lVar5],
                             *(longlong *)((longlong)_Memory + lVar5 * 8) * 2 + 2);
            if (eVar3 != 0) {
              uVar2 = 0x21;
              goto LAB_180026de2;
            }
            lVar5 = *(longlong *)((longlong)_Memory + lVar5 * 8);
            iVar10 = iVar10 - (int)lVar5;
            puVar6 = puVar6 + lVar5;
          }
        }
        else {
          uVar2 = 0x3f;
LAB_180026de2:
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
          iVar10 = iVar10 + -1;
        }
        lVar5 = 4;
      }
      else {
LAB_180010926:
        *puVar6 = *param_2;
        lVar5 = 2;
        puVar6 = puVar6 + 1;
        iVar10 = iVar10 + -1;
      }
      param_2 = (ushort *)((longlong)param_2 + lVar5);
      uVar2 = *param_2;
    } while( true );
  }
LAB_180010a89:
                    /* WARNING: Subroutine does not return */
  AfxThrowInvalidArgException();
}
