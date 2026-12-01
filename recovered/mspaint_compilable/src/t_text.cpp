#include "recovered.h"
// original compilation unit: t_text.cpp
// undefined __fastcall `dynamic_initializer_for_'g_TextTool''(undefined8 param_1, uint param_2)
// address 1400022a0
void param_2_5(uint64_t p0, uint32_t p1) {
  uint32_t uVar1;
  uint32_t local_res8 [8];
  
  __ext_CImgTool_CImgTool((CImgTool *)__mk_addr_of(__ext_g_TextTool));
  __ext__DAT_1400df1f0 = 0;
  __ext__DAT_1400df1f4 = 0;
  __ext__g_TextTool = __ext_CTextTool_vftable;
  __ext__DAT_1400df224 = 0x25b;
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res8[2] = 0x244d;
  local_res8[3] = 0x244e;
  uVar1 = __ext_GetNearestDPIIndex(local_res8,p1);
  __ext__DAT_1400df240 = 0;
  __ext__DAT_1400df1f4 = 0;
  __ext__DAT_1400df1f0 = 1;
  __ext__DAT_1400df220 = local_res8[(uint64_t)uVar1 + 2];
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_TextTool__);
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009854b
void param_2_559(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x48));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_TextTool''(void)
// address 14009bea0
void dynamic_atexit_destructor_for_g_TextTool(void) {
  __ext__g_TextTool = __ext_CObject_vftable;
  return;
}