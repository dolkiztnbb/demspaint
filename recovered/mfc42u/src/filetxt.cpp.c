// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): filetxt.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002e41a
//==========================================================================
void `CStdioFile::CStdioFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFile::~CFile(*(CFile **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002e4e7
//==========================================================================
void `CStdioFile::CStdioFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFile::~CFile(*(CFile **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002e4f3
//==========================================================================
void `CStdioFile::CStdioFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x28));
  return;
}
