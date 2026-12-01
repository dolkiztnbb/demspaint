// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): paintutil.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400978a6
//==========================================================================
void `GetHalftoneBrush'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009839f
//==========================================================================
void `GetBitmapForColorSwatch'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::Bitmap::~Bitmap((Bitmap *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400983b1
//==========================================================================
void `GetBitmapForColorSwatch'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400983c3
//==========================================================================
void `GetBitmapForColorSwatch'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus::Pen::~Pen((Pen *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400983ee
//==========================================================================
void `CreateMonoBitmap'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098400
//==========================================================================
void `DrawHighContrastCanvasBorder'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPen::~CPen((CPen *)(param_2 + 0x30));
  return;
}
