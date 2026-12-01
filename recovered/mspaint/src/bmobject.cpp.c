// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): bmobject.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400971e8
//==========================================================================
void `CBitmapObj::Import'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400971ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFile::~CFile((CFile *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097201
//==========================================================================
void `CBitmapObj::Import'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009722c
//==========================================================================
void `SwapBitmaps'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097233. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097245
//==========================================================================
void `SwapBitmaps'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009724c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 14009725e
//==========================================================================
void `SwapBitmaps'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097270
//==========================================================================
void `CBitmapObj::SetIntProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097282
//==========================================================================
void `CBitmapObj::SetSizeProp'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 140097294
//==========================================================================
undefined8 `CWaitCursor::~CWaitCursor'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x28);
  *(CException **)(param_2 + 0x38) = this;
  if (this != (CException *)0x0) {
    CException::Delete(this);
  }
  return 0x14000dc6d;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400972cf
//==========================================================================
void `CFileException::CFileException'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400972da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1400972ec
//==========================================================================
undefined * `CGdiObject::~CGdiObject'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x28);
  *(CException **)(param_2 + 0x38) = this;
  if (this != (CException *)0x0) {
    CException::Delete(this);
  }
  return &DAT_14000deb8;
}
