// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): pbrusvw.cpp
// Functions: 14
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097af1
//==========================================================================
void `CImgBrush::SetSize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097b72
//==========================================================================
void `CImgWnd::CmdCopy'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(void)
// address 1400995f9
//==========================================================================
undefined * `CPBView::DestroyThumbNailView'::__l1::catch_0(void)

{
  return &DAT_14004ae2b;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009961a
//==========================================================================
void `CPBView::CreateThumbNailView'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CMiniFrmWnd::~CMiniFrmWnd(*(CMiniFrmWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009962c
//==========================================================================
void `CPBView::OnImageAttributes'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CImageAttr::~CImageAttr((CImageAttr *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009963e
//==========================================================================
void `CPBView::OnImageAttributes'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140099645. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDialog::~CDialog((CDialog *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140099657
//==========================================================================
void `CPBView::OnImageAttributes'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140099665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x100));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140099677
//==========================================================================
void `CPBView::OnImageAttributes'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140099685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(param_2 + 0x108));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099697
//==========================================================================
void `CPBView::OnFilePrintPreview'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009969e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(void)
// address 1400996b0
//==========================================================================
undefined * `CPBView::OnEditPasteFrom'::__l1::catch_3(void)

{
  return &DAT_14004c7bf;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400996ea
//==========================================================================
void `CPBView::OnImageStretchSkew'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStretchSkewDlg::~CStretchSkewDlg((CStretchSkewDlg *)(param_2 + 0xb0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400996fc
//==========================================================================
void `CPBView::OnImageStretchSkew'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBitmap::~CBitmap((CBitmap *)(param_2 + 0x1a0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009970e
//==========================================================================
void `CPBView::OnViewViewPicture'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140099715. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFrameWnd::~CFrameWnd(*(CFrameWnd **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140099727
//==========================================================================
void `CPBView::OnViewViewPicture'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x60));
  return;
}
