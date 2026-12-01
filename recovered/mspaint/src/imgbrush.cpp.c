// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): imgbrush.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'theImgBrush''(void)
// address 140001530
//==========================================================================
void _dynamic_initializer_for__theImgBrush__(void)

{
  CImgBrush::CImgBrush(&theImgBrush);
  atexit(_dynamic_atexit_destructor_for__theImgBrush__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097a3b
//==========================================================================
void `CImgBrush::CImgBrush'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CRgn::~CRgn((CRgn *)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097a51
//==========================================================================
void `CImgBrush::CImgBrush'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CRgn::~CRgn((CRgn *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097a67
//==========================================================================
void `CImgBrush::CImgBrush'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097a72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(*(longlong *)(param_2 + 0x40) + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140097a84
//==========================================================================
void `CImgBrush::CImgBrush'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(*(longlong *)(param_2 + 0x40) + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$11(void)
// address 140097a9a
//==========================================================================
undefined * `CImgBrush::~CImgBrush'::__l1::catch_11(void)

{
  return &DAT_14001aeea;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140097abb
//==========================================================================
void `CImgBrush::~CImgBrush'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(*(longlong *)(param_2 + 0x40) + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140097ad8
//==========================================================================
void `CImgBrush::~CImgBrush'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(*(longlong *)(param_2 + 0x40) + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097b35
//==========================================================================
void `CImgBrush::SetSize'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'theImgBrush''(void)
// address 14009b770
//==========================================================================
void _dynamic_atexit_destructor_for__theImgBrush__(void)

{
  CImgBrush::~CImgBrush(&theImgBrush);
  return;
}
