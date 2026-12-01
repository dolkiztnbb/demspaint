// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): global.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'halftoneBrush''(void)
// address 14009b6f0
//==========================================================================
void `GetHalftoneBrush'::__l2::_dynamic_atexit_destructor_for__halftoneBrush__(void)

{
  PTR__vftable__1400d80c0 = (undefined *)CBrush::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&PTR__vftable__1400d80c0);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'alphaHalfToneBrush''(void)
// address 14009b710
//==========================================================================
void `GetAlphaHalftoneBrush'::__l2::_dynamic_atexit_destructor_for__alphaHalfToneBrush__(void)

{
  PTR__vftable__1400d80e8 = (undefined *)Gdiplus::Brush::_vftable_;
                    /* WARNING: Could not recover jumptable at 0x00014009b725. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(DAT_1400d80f0);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'alphaHalfToneBitmap''(void)
// address 14009b740
//==========================================================================
void `GetAlphaHalftoneBrush'::__l2::_dynamic_atexit_destructor_for__alphaHalfToneBitmap__(void)

{
  PTR__vftable__1400d80d0 = (undefined *)Gdiplus::Image::_vftable_;
                    /* WARNING: Could not recover jumptable at 0x00014009b755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDisposeImage(DAT_1400d80d8);
  return;
}
