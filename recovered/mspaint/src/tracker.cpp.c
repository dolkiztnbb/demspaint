// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): tracker.cpp
// Functions: 13
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_bmapDragHandle''(void)
// address 140002340
//==========================================================================
void _dynamic_initializer_for__g_bmapDragHandle__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_bmapDragHandle__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_bmapDragHandle2''(void)
// address 140002360
//==========================================================================
void _dynamic_initializer_for__g_bmapDragHandle2__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_bmapDragHandle2__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'brushHorizBorder''(void)
// address 140002380
//==========================================================================
void _dynamic_initializer_for__brushHorizBorder__(void)

{
  atexit(_dynamic_atexit_destructor_for__brushHorizBorder__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'brushVertBorder''(void)
// address 1400023a0
//==========================================================================
void _dynamic_initializer_for__brushVertBorder__(void)

{
  atexit(_dynamic_atexit_destructor_for__brushVertBorder__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'bitmapHorizBorder''(void)
// address 1400023c0
//==========================================================================
void _dynamic_initializer_for__bitmapHorizBorder__(void)

{
  atexit(_dynamic_atexit_destructor_for__bitmapHorizBorder__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'bitmapVertBorder''(void)
// address 1400023e0
//==========================================================================
void _dynamic_initializer_for__bitmapVertBorder__(void)

{
  atexit(_dynamic_atexit_destructor_for__bitmapVertBorder__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097c46
//==========================================================================
void `CImgWnd::PasteImageFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097c4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_bmapDragHandle''(void)
// address 14009bec0
//==========================================================================
void _dynamic_atexit_destructor_for__g_bmapDragHandle__(void)

{
  g_bmapDragHandle = (undefined *)CBitmap::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&g_bmapDragHandle);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_bmapDragHandle2''(void)
// address 14009bee0
//==========================================================================
void _dynamic_atexit_destructor_for__g_bmapDragHandle2__(void)

{
  g_bmapDragHandle2 = (undefined *)CBitmap::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&g_bmapDragHandle2);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'brushHorizBorder''(void)
// address 14009bf00
//==========================================================================
void _dynamic_atexit_destructor_for__brushHorizBorder__(void)

{
  PTR__vftable__1400d8160 = (undefined *)CBrush::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&PTR__vftable__1400d8160);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'brushVertBorder''(void)
// address 14009bf20
//==========================================================================
void _dynamic_atexit_destructor_for__brushVertBorder__(void)

{
  PTR__vftable__1400d8170 = (undefined *)CBrush::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&PTR__vftable__1400d8170);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'bitmapHorizBorder''(void)
// address 14009bf40
//==========================================================================
void _dynamic_atexit_destructor_for__bitmapHorizBorder__(void)

{
  PTR__vftable__1400d8180 = (undefined *)CBitmap::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&PTR__vftable__1400d8180);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'bitmapVertBorder''(void)
// address 14009bf60
//==========================================================================
void _dynamic_atexit_destructor_for__bitmapVertBorder__(void)

{
  PTR__vftable__1400d8190 = (undefined *)CBitmap::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&PTR__vftable__1400d8190);
  return;
}
