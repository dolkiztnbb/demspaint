// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): paintpreviewview.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009824d
//==========================================================================
void `CPaintPreviewView::CPaintPreviewView'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140098254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CPreviewView::~CPreviewView(*(CPreviewView **)(param_2 + 0x40));
  return;
}
