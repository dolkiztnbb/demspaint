// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): t_text.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_TextTool''(undefined8 param_1, uint param_2)
// address 1400022a0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__g_TextTool__(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint local_res8 [8];
  
  CImgTool::CImgTool((CImgTool *)&g_TextTool);
  _DAT_1400df1f0 = 0;
  _DAT_1400df1f4 = 0;
  _g_TextTool = CTextTool::_vftable_;
  _DAT_1400df224 = 0x25b;
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res8[2] = 0x244d;
  local_res8[3] = 0x244e;
  uVar1 = GetNearestDPIIndex(local_res8,param_2);
  _DAT_1400df240 = 0;
  _DAT_1400df1f4 = 0;
  _DAT_1400df1f0 = 1;
  _DAT_1400df220 = local_res8[(ulonglong)uVar1 + 2];
  atexit(_dynamic_atexit_destructor_for__g_TextTool__);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009854b
//==========================================================================
void `CPBDoc::CreateNewDocument'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CObject::operator_delete(*(void **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_TextTool''(void)
// address 14009bea0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_atexit_destructor_for__g_TextTool__(void)

{
  _g_TextTool = CObject::_vftable_;
  return;
}
