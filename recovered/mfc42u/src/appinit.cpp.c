// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): appinit.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// uint __cdecl AfxGetFileName(ushort * param_1, ushort * param_2, uint param_3)
// address 18000d9b0
//==========================================================================
/* unsigned int __cdecl AfxGetFileName(unsigned short const * __ptr64,unsigned short *
   __ptr64,unsigned int) */

uint __cdecl AfxGetFileName(ushort *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  
                    /* 0xd9b0  1455   */
  uVar1 = *param_1;
  puVar4 = param_1;
  while (uVar1 != 0) {
    if (((ushort)(uVar1 - 0x2f) < 0x2e) &&
       ((0x200000000801U >> ((ulonglong)(ushort)(uVar1 - 0x2f) & 0x3f) & 1) != 0)) {
      param_1 = puVar4 + 1;
    }
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
  }
  if (param_2 == (ushort *)0x0) {
    iVar2 = lstrlenW((LPCWSTR)param_1);
    uVar3 = iVar2 + 1;
  }
  else {
    wcscpy_s((wchar_t *)param_2,(ulonglong)param_3,(wchar_t *)param_1);
    uVar3 = 0;
  }
  return uVar3;
}
