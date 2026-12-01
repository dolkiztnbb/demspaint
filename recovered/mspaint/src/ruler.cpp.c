// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ruler.cpp
// Functions: 11
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400970f9
//==========================================================================
void `CStatBar::RefreshFileSize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 140097c22
//==========================================================================
void `CImgWnd::PasteImageClip'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400983d5
//==========================================================================
void `CreateMonoBitmap'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400983dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009978f
//==========================================================================
void `CRulerBar::CRulerBar'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFont::~CFont((CFont *)(*(longlong *)(param_2 + 0x40) + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400997a8
//==========================================================================
void `CRulerBar::CRulerBar'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CFont::~CFont((CFont *)(*(longlong *)(param_2 + 0x40) + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1400997c1
//==========================================================================
void `CRulerBar::CRulerBar'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CPen::~CPen((CPen *)(*(longlong *)(param_2 + 0x40) + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1400997da
//==========================================================================
void `CRulerBar::CRulerBar'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CPen::~CPen((CPen *)(*(longlong *)(param_2 + 0x40) + 0xb8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1400997f3
//==========================================================================
void `CRulerBar::CRulerBar'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(*(longlong *)(param_2 + 0x40) + 200));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009980c
//==========================================================================
void `CRulerBar::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140099813. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099825
//==========================================================================
void `CRulerFiller::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009982c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009983e
//==========================================================================
void `CRulerFiller::OnPaint'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x20));
  return;
}
