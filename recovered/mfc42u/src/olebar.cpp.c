// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olebar.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800bdce6
//==========================================================================
void `COleResizeBar::COleResizeBar'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CControlBar::~CControlBar(*(CControlBar **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800be041
//==========================================================================
void `COleResizeBar::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x40));
  return;
}
