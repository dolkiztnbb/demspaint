// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): codecmetadatautil.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 140097383
//==========================================================================
void `CodecUtil::CopyAlternateStreams'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  if (*(HANDLE *)(param_2 + 0x80) != (HANDLE)0xffffffffffffffff) {
    FindClose(*(HANDLE *)(param_2 + 0x80));
  }
  if (*(HANDLE *)(param_2 + 0x68) != (HANDLE)0xffffffffffffffff) {
    CloseHandle(*(HANDLE *)(param_2 + 0x68));
  }
  if (*(HANDLE *)(param_2 + 0x70) != (HANDLE)0xffffffffffffffff) {
    CloseHandle(*(HANDLE *)(param_2 + 0x70));
  }
  *(undefined8 *)(param_2 + 0x88) = *(undefined8 *)(param_2 + 0x98);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)(param_2 + 0x88),(ThrowInfo *)&_TI3PEAVCException__);
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 14009742f
//==========================================================================
undefined8
`CodecUtil::PersistedFileAttributes::CopyToFile'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x48));
  return 0x14000eae4;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097461
//==========================================================================
void `CodecUtil::PersistedFileAttributes::CopyToFile'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFile::~CFile((CFile *)(param_2 + 0x50));
  return;
}
