// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): narratorbridge.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(void)
// address 140098222
//==========================================================================
void `CNarratorBridge::Get'::__l1::dtor_0(void)

{
  _Init_thread_abort(&`public:_static_class_CNarratorBridge&*__cdecl_CNarratorBridge::Get(void)'
                      ::__l2::_thread_safe_static_guard_0__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140098234
//==========================================================================
void `NarratorBridge::Announce'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009823b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString(*(CString **)(param_2 + 0x88));
  return;
}
