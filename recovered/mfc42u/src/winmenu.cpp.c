// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winmenu.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 1800012f0
//==========================================================================
void `dynamic_initializer_for_'CTempMenu::s_alloc__(void)

{
  CFixedAlloc::CFixedAlloc(&CTempMenu::s_alloc,0x10,0x40);
  atexit(`dynamic_atexit_destructor_for_'CTempMenu::s_alloc__);
  return;
}

//==========================================================================
// undefined __fastcall s_alloc''(void)
// address 180001320
//==========================================================================
void `dynamic_atexit_destructor_for_'CTempMenu::s_alloc__(void)

{
  CFixedAlloc::~CFixedAlloc(&CTempMenu::s_alloc);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021d90
//==========================================================================
void `CWnd::FromHandle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}
