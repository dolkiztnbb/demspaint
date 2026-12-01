// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): undo.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'theUndo''(void)
// address 140002400
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__theUndo__(void)

{
  CBitmapObj::CBitmapObj((CBitmapObj *)&theUndo);
  _theUndo = CUndoBmObj::_vftable_;
  CObList::CObList((CObList *)&DAT_1400dfc68,10);
  _DAT_1400dfc48 = 0;
  _DAT_1400dfc50 = 0;
  DAT_1400dfc64 = 2;
  _DAT_1400dfc58 = 0;
  _DAT_1400dfc60 = 0;
  DAT_1400dfca0 = 0;
  atexit(_dynamic_atexit_destructor_for__theUndo__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400971c4
//==========================================================================
void `CBitmapObj::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009842b
//==========================================================================
void `CPBDoc::SetDibHandle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(void)
// address 14009a249
//==========================================================================
void ``dynamic_initializer_for_'theUndo'''::__l1::dtor_0(void)

{
  CBitmapObj::~CBitmapObj((CBitmapObj *)&theUndo);
  return;
}

//==========================================================================
// undefined8 __fastcall catch$0(void)
// address 14009a25b
//==========================================================================
undefined8 `CBmObjSequence::RetrieveStr'::__l1::catch_0(void)

{
  return 0x140062ed9;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009a27c
//==========================================================================
void `CUndoBmObj::BeginUndo'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009a283. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CByteArray::~CByteArray(*(CByteArray **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009a295
//==========================================================================
void `CUndoBmObj::BeginUndo'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009a2a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'theUndo''(void)
// address 14009bf80
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__theUndo__(void)

{
  _theUndo = CUndoBmObj::_vftable_;
  CUndoBmObj::Flush(&theUndo);
  CObList::~CObList((CObList *)&DAT_1400dfc68);
  CBitmapObj::~CBitmapObj((CBitmapObj *)&theUndo);
  return;
}
