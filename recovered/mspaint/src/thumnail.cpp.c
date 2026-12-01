// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): thumnail.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009709a
//==========================================================================
void `CStatBar::LoadFormatStrings'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097b47
//==========================================================================
void `CImgBrush::ColorToMonoBitBlt'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097e9f
//==========================================================================
void `CEraserTool::OnShowDragger'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097ea6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a207
//==========================================================================
void `CThumbNailView::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009a20e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 14009a220
//==========================================================================
undefined8 `CThumbNailView::RefreshImage'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  return 0x140060f87;
}
