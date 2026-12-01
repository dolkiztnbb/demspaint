#include "recovered.h"
// original compilation unit: imgtools.cpp
// undefined __fastcall `dynamic_initializer_for_'g_selectTool''(void)
// address 140001610
void dynamic_initializer_for_g_selectTool(void) {
  __ext_CImgTool_CImgTool((CImgTool *)__mk_addr_of(__ext_g_selectTool));
  __ext__DAT_1400dd9f0 = 0;
  __ext__DAT_1400dd9f4 = 0;
  __ext__g_selectTool = __ext_CSelectTool_vftable;
  __ext__DAT_1400dda24 = 0x259;
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_selectTool__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_eraserTool''(CEraserTool * param_1)
// address 140001660
void param_1(CEraserTool * p0) {
  __ext_CEraserTool_CEraserTool(p0);
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_eraserTool__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_airBrushTool''(CAirBrushTool * param_1)
// address 140001680
void param_1_2(CAirBrushTool * p0) {
  __ext_CAirBrushTool_CAirBrushTool(p0);
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_airBrushTool__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_floodTool''(undefined8 param_1, uint param_2)
// address 1400016a0
void param_2(uint64_t p0, uint32_t p1) {
  uint32_t uVar1;
  uint32_t local_res8 [8];
  
  __ext_CImgTool_CImgTool((CImgTool *)__mk_addr_of(__ext_g_floodTool));
  local_res8[0] = 0x60;
  __ext__g_floodTool = __ext_CFloodTool_vftable;
  local_res8[1] = 0x90;
  local_res8[2] = 0x2437;
  local_res8[3] = 0x2438;
  uVar1 = __ext_GetNearestDPIIndex(local_res8,p1);
  __ext__DAT_1400ddb84 = 0x25c;
  __ext__DAT_1400ddb5c = 1;
  __ext__DAT_1400ddb80 = local_res8[(uint64_t)uVar1 + 2];
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_floodTool__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_pickColorTool''(undefined8 param_1, uint param_2)
// address 140001720
void param_2_2(uint64_t p0, uint32_t p1) {
  uint32_t uVar1;
  uint32_t local_res8 [8];
  
  __ext_CImgTool_CImgTool((CImgTool *)__mk_addr_of(__ext_g_pickColorTool));
  __ext__DAT_1400ddba0 = 0;
  __ext__DAT_1400ddba4 = 0;
  __ext__g_pickColorTool = __ext_CPickColorTool_vftable;
  __ext__DAT_1400ddba8 = 1;
  __ext__DAT_1400ddbe0 = GetSysColor(0xf);
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res8[2] = 0x2435;
  local_res8[3] = 0x2436;
  uVar1 = __ext_GetNearestDPIIndex(local_res8,p1);
  __ext__DAT_1400ddbd4 = 0x25e;
  __ext__DAT_1400ddbd0 = local_res8[(uint64_t)uVar1 + 2];
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_pickColorTool__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_zoomTool''(undefined8 param_1, uint param_2)
// address 1400017d0
void param_2_3(uint64_t p0, uint32_t p1) {
  uint32_t uVar1;
  uint32_t local_res8 [8];
  
  __ext_CImgTool_CImgTool((CImgTool *)__mk_addr_of(__ext_g_zoomTool));
  __ext__DAT_1400ddc00 = 0;
  __ext__DAT_1400ddc04 = 0;
  __ext__g_zoomTool = __ext_CZoomTool_vftable;
  __ext__DAT_1400ddc08 = 1;
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res8[2] = 0x243b;
  local_res8[3] = 0x243c;
  uVar1 = __ext_GetNearestDPIIndex(local_res8,p1);
  __ext__DAT_1400ddc34 = 0x25d;
  __ext__DAT_1400ddc30 = local_res8[(uint64_t)uVar1 + 2];
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_zoomTool__);
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097327
void param_2_423(uint64_t p0, int64_t p1) {
  __ext_CException_CException(*(CException **)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097b60
void param_2_473(uint64_t p0, int64_t p1) {
  __ext_CTempBitmap_CTempBitmap((CTempBitmap *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097e3a
void param_2_502(uint64_t p0, int64_t p1) {
  __ext_CException_CException(*(CException **)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097e4c
void param_2_503(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(*(int64_t *)(p1 + 0x48) + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097e62
void param_2_504(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097e69. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDC_CDC((CDC *)(p1 + 0xa0));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140097e7b
void param_2_505(uint64_t p0, int64_t p1) {
  __ext_CBrush_CBrush((CBrush *)(p1 + 0x90));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097e8d
void param_2_506(uint64_t p0, int64_t p1) {
  __ext_CBrush_CBrush((CBrush *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097eb8
void param_2_508(uint64_t p0, int64_t p1) {
  __ext_std_vector_vector
            ((uint8_t *)(*(int64_t *)(p1 + 0x50) + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097ece
void param_2_509(uint64_t p0, int64_t p1) {
  __ext_CBrush_CBrush((CBrush *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097ee0
void param_2_510(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097ee7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CClientDC_CClientDC((CClientDC *)(p1 + 0x48));
  return;
}
// STUBBED: undefined __fastcall catch$0(allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>>,0>>::_Node> * param_1, longlong param_2, __uint64 param_3)
// address 140097ef9
void param_3_173(...) { }
// undefined __fastcall `dynamic_atexit_destructor_for_'g_selectTool''(void)
// address 14009b810
void dynamic_atexit_destructor_for_g_selectTool(void) {
  __ext__g_selectTool = __ext_CObject_vftable;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_eraserTool''(void)
// address 14009b830
void dynamic_atexit_destructor_for_g_eraserTool(void) {
  if (__ext_DAT_1400dda98 != (void *)0x0) {
    __ext_operator_delete(__ext_DAT_1400dda98);
  }
  __ext_DAT_1400dda98 = (void *)0x0;
  __ext__g_eraserTool = __ext_CObject_vftable;
  __ext_DAT_1400ddaa0 = 0;
  __ext_DAT_1400ddaa8 = 0;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_airBrushTool''(void)
// address 14009b880
void dynamic_atexit_destructor_for_g_airBrushTool(void) {
  if (__ext_DAT_1400ddb08 != (void *)0x0) {
    __ext_operator_delete(__ext_DAT_1400ddb08);
  }
  __ext_DAT_1400ddb08 = (void *)0x0;
  __ext__g_airBrushTool = __ext_CObject_vftable;
  __ext_DAT_1400ddb10 = 0;
  __ext_DAT_1400ddb18 = 0;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_floodTool''(void)
// address 14009b8d0
void dynamic_atexit_destructor_for_g_floodTool(void) {
  __ext__g_floodTool = __ext_CObject_vftable;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_pickColorTool''(void)
// address 14009b8f0
void dynamic_atexit_destructor_for_g_pickColorTool(void) {
  __ext__g_pickColorTool = __ext_CObject_vftable;
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_zoomTool''(void)
// address 14009b910
void dynamic_atexit_destructor_for_g_zoomTool(void) {
  __ext__g_zoomTool = __ext_CObject_vftable;
  return;
}