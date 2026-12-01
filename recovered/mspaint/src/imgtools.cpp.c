// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): imgtools.cpp
// Functions: 24
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_selectTool''(void)
// address 140001610
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__g_selectTool__(void)

{
  CImgTool::CImgTool((CImgTool *)&g_selectTool);
  _DAT_1400dd9f0 = 0;
  _DAT_1400dd9f4 = 0;
  _g_selectTool = CSelectTool::_vftable_;
  _DAT_1400dda24 = 0x259;
  atexit(_dynamic_atexit_destructor_for__g_selectTool__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_eraserTool''(CEraserTool * param_1)
// address 140001660
//==========================================================================
void _dynamic_initializer_for__g_eraserTool__(CEraserTool *param_1)

{
  CEraserTool::CEraserTool(param_1);
  atexit(_dynamic_atexit_destructor_for__g_eraserTool__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_airBrushTool''(CAirBrushTool * param_1)
// address 140001680
//==========================================================================
void _dynamic_initializer_for__g_airBrushTool__(CAirBrushTool *param_1)

{
  CAirBrushTool::CAirBrushTool(param_1);
  atexit(_dynamic_atexit_destructor_for__g_airBrushTool__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_floodTool''(undefined8 param_1, uint param_2)
// address 1400016a0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__g_floodTool__(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint local_res8 [8];
  
  CImgTool::CImgTool((CImgTool *)&g_floodTool);
  local_res8[0] = 0x60;
  _g_floodTool = CFloodTool::_vftable_;
  local_res8[1] = 0x90;
  local_res8[2] = 0x2437;
  local_res8[3] = 0x2438;
  uVar1 = GetNearestDPIIndex(local_res8,param_2);
  _DAT_1400ddb84 = 0x25c;
  _DAT_1400ddb5c = 1;
  _DAT_1400ddb80 = local_res8[(ulonglong)uVar1 + 2];
  atexit(_dynamic_atexit_destructor_for__g_floodTool__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_pickColorTool''(undefined8 param_1, uint param_2)
// address 140001720
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__g_pickColorTool__(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint local_res8 [8];
  
  CImgTool::CImgTool((CImgTool *)&g_pickColorTool);
  _DAT_1400ddba0 = 0;
  _DAT_1400ddba4 = 0;
  _g_pickColorTool = CPickColorTool::_vftable_;
  _DAT_1400ddba8 = 1;
  _DAT_1400ddbe0 = GetSysColor(0xf);
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res8[2] = 0x2435;
  local_res8[3] = 0x2436;
  uVar1 = GetNearestDPIIndex(local_res8,param_2);
  _DAT_1400ddbd4 = 0x25e;
  _DAT_1400ddbd0 = local_res8[(ulonglong)uVar1 + 2];
  atexit(_dynamic_atexit_destructor_for__g_pickColorTool__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_zoomTool''(undefined8 param_1, uint param_2)
// address 1400017d0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__g_zoomTool__(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint local_res8 [8];
  
  CImgTool::CImgTool((CImgTool *)&g_zoomTool);
  _DAT_1400ddc00 = 0;
  _DAT_1400ddc04 = 0;
  _g_zoomTool = CZoomTool::_vftable_;
  _DAT_1400ddc08 = 1;
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res8[2] = 0x243b;
  local_res8[3] = 0x243c;
  uVar1 = GetNearestDPIIndex(local_res8,param_2);
  _DAT_1400ddc34 = 0x25d;
  _DAT_1400ddc30 = local_res8[(ulonglong)uVar1 + 2];
  atexit(_dynamic_atexit_destructor_for__g_zoomTool__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097327
//==========================================================================
void `CGdiObject::~CGdiObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CException::~CException(*(CException **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097b60
//==========================================================================
void `CImgBrush::ColorToMonoBitBlt'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CTempBitmap::~CTempBitmap((CTempBitmap *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097e3a
//==========================================================================
void `CEraserTool::CEraserTool'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CException::~CException(*(CException **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097e4c
//==========================================================================
void `CEraserTool::CEraserTool'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x48) + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097e62
//==========================================================================
void `CEraserTool::OnDrag'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097e69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097e7b
//==========================================================================
void `CEraserTool::OnDrag'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097e8d
//==========================================================================
void `CEraserTool::OnDrag'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097eb8
//==========================================================================
void `CAirBrushTool::CAirBrushTool'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  std::vector<double,std::allocator<double>>::~vector<double,std::allocator<double>>
            ((vector<double,std::allocator<double>> *)(*(longlong *)(param_2 + 0x50) + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097ece
//==========================================================================
void `CFloodTool::OnStartDrag'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CBrush::~CBrush((CBrush *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097ee0
//==========================================================================
void `CSelectTool::InvertSelectRect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097ee7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140097ef9
//==========================================================================
void `std::vector<unsigned_int,std::allocator<unsigned_int>>::_Insert_n'::__l1::catch_0
               (allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
                *param_1,longlong param_2,__uint64 param_3)

{
  std::
  allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node>
  ::deallocate(param_1,*(_Node **)(param_2 + 0x80),param_3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(void)
// address 140097f1c
//==========================================================================
void `std::vector<unsigned_int,std::allocator<unsigned_int>>::_Insert_n'::__l1::catch_1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_selectTool''(void)
// address 14009b810
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_selectTool__(void)

{
  _g_selectTool = CObject::_vftable_;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_eraserTool''(void)
// address 14009b830
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_eraserTool__(void)

{
  if (DAT_1400dda98 != (void *)0x0) {
    operator_delete(DAT_1400dda98);
  }
  DAT_1400dda98 = (void *)0x0;
  _g_eraserTool = CObject::_vftable_;
  DAT_1400ddaa0 = 0;
  DAT_1400ddaa8 = 0;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_airBrushTool''(void)
// address 14009b880
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_airBrushTool__(void)

{
  if (DAT_1400ddb08 != (void *)0x0) {
    operator_delete(DAT_1400ddb08);
  }
  DAT_1400ddb08 = (void *)0x0;
  _g_airBrushTool = CObject::_vftable_;
  DAT_1400ddb10 = 0;
  DAT_1400ddb18 = 0;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_floodTool''(void)
// address 14009b8d0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_floodTool__(void)

{
  _g_floodTool = CObject::_vftable_;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_pickColorTool''(void)
// address 14009b8f0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_pickColorTool__(void)

{
  _g_pickColorTool = CObject::_vftable_;
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_zoomTool''(void)
// address 14009b910
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_zoomTool__(void)

{
  _g_zoomTool = CObject::_vftable_;
  return;
}
