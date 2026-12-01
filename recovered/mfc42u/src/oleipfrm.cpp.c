// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleipfrm.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009892d
//==========================================================================
void `COleCntrFrameWnd::COleCntrFrameWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFrameWnd::~CFrameWnd(*(CFrameWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098a33
//==========================================================================
void `COleCntrFrameWnd::~COleCntrFrameWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFrameWnd::~CFrameWnd(*(CFrameWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180098a3f
//==========================================================================
undefined *
`COleCntrFrameWnd::~COleCntrFrameWnd'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_180098a21;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098c92
//==========================================================================
void `COleIPFrameWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098f25
//==========================================================================
void `COleCntrFrameWnd::OnCmdMsg'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPushRoutingFrame::~CPushRoutingFrame((CPushRoutingFrame *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800994a3
//==========================================================================
void `COleIPFrameWnd::OnSetMessageString'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}
