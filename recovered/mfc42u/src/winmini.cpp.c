// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winmini.cpp
// Functions: 14
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxWinminiTerm''(void)
// address 1800018f0
//==========================================================================
void _dynamic_initializer_for___afxWinminiTerm__(void)

{
  atexit(_AfxWinminiTerm);
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180022119
//==========================================================================
undefined * `CGdiObject::~CGdiObject'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x28);
  *(CException **)(param_2 + 0x38) = this;
  if (this != (CException *)0x0) {
    CException::Delete(this);
  }
  return &DAT_18000cb2b;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002214d
//==========================================================================
void `CGdiObject::~CGdiObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002215f
//==========================================================================
void `CWaitCursor::~CWaitCursor'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003e48b
//==========================================================================
void `CMiniFrameWnd::CMiniFrameWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFrameWnd::~CFrameWnd(*(CFrameWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003e497
//==========================================================================
void `CMiniFrameWnd::CMiniFrameWnd'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x160));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003e902
//==========================================================================
void `CMiniFrameWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003fe91
//==========================================================================
void `CMiniFrameWnd::OnNcPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWindowDC::~CWindowDC((CWindowDC *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003fe9d
//==========================================================================
void `CMiniFrameWnd::OnNcPaint'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18003fea9
//==========================================================================
void `CMiniFrameWnd::OnNcPaint'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18003feb5
//==========================================================================
void `CMiniFrameWnd::OnNcPaint'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 18003fec1
//==========================================================================
void `CMiniFrameWnd::OnNcPaint'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 18003fecd
//==========================================================================
void `CMiniFrameWnd::OnNcPaint'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CDC::~CDC((CDC *)(param_2 + 0xe0));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(void)
// address 18003ffe8
//==========================================================================
undefined * `CMiniFrameWnd::OnSetText'::__l1::catch_0(void)

{
  return &DAT_18003ffcf;
}
