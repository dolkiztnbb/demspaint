// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dockstat.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_init_CDockState''(void)
// address 180001180
//==========================================================================
void _dynamic_initializer_for___init_CDockState__(void)

{
  AfxClassInit((CRuntimeClass *)&CDockState::classCDockState);
  return;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800466e4
//==========================================================================
void `CFrameWnd::GetDockState'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CControlBarInfo **)(param_2 + 0x60) != (CControlBarInfo *)0x0) {
    CControlBarInfo::_scalar_deleting_destructor_
              (*(CControlBarInfo **)(param_2 + 0x60),(uint)param_2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800467d1
//==========================================================================
void `CFrameWnd::LoadBarState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDockState::~CDockState((CDockState *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180046d11
//==========================================================================
void `CFrameWnd::SaveBarState'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDockState::~CDockState((CDockState *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180047a5b
//==========================================================================
void `CDockBar::SetBarInfo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}
