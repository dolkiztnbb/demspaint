// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): tedit.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400978d1
//==========================================================================
void `CStretchSkewDlg::SetAccessibleName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400978d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097faf
//==========================================================================
void `CImgWnd::UpdateAccessibleName'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097fb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099776
//==========================================================================
void `CRulerBar::CRulerBar'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009977d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CWnd::~CWnd(*(CWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a160
//==========================================================================
void `CAttrEdit::CAttrEdit'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CMSFTRichEditCtrl::~CMSFTRichEditCtrl(*(CMSFTRichEditCtrl **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a172
//==========================================================================
void `CTedit::GetBitmap'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRgn::~CRgn((CRgn *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a184
//==========================================================================
void `CTedit::GetDefaultMinSize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFont::~CFont((CFont *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a196
//==========================================================================
void `CTedit::OnNcPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CRgn::~CRgn((CRgn *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a1a8
//==========================================================================
void `CTedit::OnContextMenu'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CMenu::~CMenu((CMenu *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a1ba
//==========================================================================
void `CTedit::GetFontName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x30));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a1ee
//==========================================================================
void `CTedit::SetFontName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009a1f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString(*(CString **)(param_2 + 0x40));
  return;
}
