// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): t_fhsel.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_freehandselectTool''(undefined8 param_1, uint param_2)
// address 1400021c0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__g_freehandselectTool__(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint local_res8 [2];
  ushort local_res10 [12];
  
  CImgTool::CImgTool((CImgTool *)&g_freehandselectTool);
  _g_freehandselectTool = CFreehandSelectTool::_vftable_;
  CObArray::CObArray((CObArray *)&DAT_1400df170);
  _DAT_1400df110 = 0;
  _DAT_1400df144 = 0x25a;
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res10[0] = 0x2449;
  local_res10[1] = 0;
  local_res10[2] = 0x244a;
  local_res10[3] = 0;
  uVar1 = GetNearestDPIIndex(local_res8,param_2);
  _DAT_1400df140 = (uint)local_res10[(ulonglong)uVar1 * 2];
  _DAT_1400df114 = 0;
  _DAT_1400df11c = 0;
  _DAT_1400df120 = 0;
  _DAT_1400df138 = 1;
  _DAT_1400df160 = &DAT_1400dd8a8;
  _DAT_1400df168 = &DAT_1400dd898;
  atexit(_dynamic_atexit_destructor_for__g_freehandselectTool__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(void)
// address 14009a041
//==========================================================================
void ``dynamic_initializer_for_'g_freehandselectTool'''::__l1::dtor_0(void)

{
  CException::~CException((CException *)&g_freehandselectTool);
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 14009a053
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined *
`CFreehandSelectTool::CreatePolyRegion'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  CFreehandSelectTool::DeleteArrayContents(*(CFreehandSelectTool **)(param_2 + 0x70));
  if (*(void **)(param_2 + 0x80) != (void *)0x0) {
    operator_delete(*(void **)(param_2 + 0x80));
  }
  _DAT_1400deb64 = _DAT_1400deb64 | 0x19;
  return &DAT_14005ae34;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 14009a0a5
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * `CFreehandSelectTool::OnDrag'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x68) = *(undefined8 *)(param_2 + 0x78);
  _DAT_1400deb64 = _DAT_1400deb64 | 0x19;
  return &DAT_14005b4ad;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a0d6
//==========================================================================
void `CFreehandSelectTool::OnDrag'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 14009a0e8
//==========================================================================
undefined8
`CFreehandSelectTool::CopyPointsToMemArray'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  **(undefined4 **)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  return 0x14005b727;
}

//==========================================================================
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 14009a11f
//==========================================================================
void `CFreehandSelectTool::AddPoint'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  operator_delete(*(void **)(param_2 + 0x60));
  AfxThrowLastCleanup();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_freehandselectTool''(void)
// address 14009be60
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_freehandselectTool__(void)

{
  _g_freehandselectTool = CFreehandSelectTool::_vftable_;
  CObArray::~CObArray((CObArray *)&DAT_1400df170);
  _g_freehandselectTool = CObject::_vftable_;
  return;
}
