#include "recovered.h"
// original compilation unit: t_fhsel.cpp
// undefined __fastcall `dynamic_initializer_for_'g_freehandselectTool''(undefined8 param_1, uint param_2)
// address 1400021c0
void param_2_4(uint64_t p0, uint32_t p1) {
  uint32_t uVar1;
  uint32_t local_res8 [2];
  uint16_t local_res10 [12];
  
  __ext_CImgTool_CImgTool((CImgTool *)__mk_addr_of(__ext_g_freehandselectTool));
  __ext__g_freehandselectTool = __ext_CFreehandSelectTool_vftable;
  __ext_CObArray_CObArray((CObArray *)__mk_addr_of(__ext_DAT_1400df170));
  __ext__DAT_1400df110 = 0;
  __ext__DAT_1400df144 = 0x25a;
  local_res8[0] = 0x60;
  local_res8[1] = 0x90;
  local_res10[0] = 0x2449;
  local_res10[1] = 0;
  local_res10[2] = 0x244a;
  local_res10[3] = 0;
  uVar1 = __ext_GetNearestDPIIndex(local_res8,p1);
  __ext__DAT_1400df140 = (uint32_t)local_res10[(uint64_t)uVar1 * 2];
  __ext__DAT_1400df114 = 0;
  __ext__DAT_1400df11c = 0;
  __ext__DAT_1400df120 = 0;
  __ext__DAT_1400df138 = 1;
  __ext__DAT_1400df160 = __mk_addr_of(__ext_DAT_1400dd8a8);
  __ext__DAT_1400df168 = __mk_addr_of(__ext_DAT_1400dd898);
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_freehandselectTool__);
  return;
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 14009a053
uint8_t * param_2_785(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x38) = *(uint64_t *)(p1 + 0x28);
  __ext_CFreehandSelectTool_DeleteArrayContents(*(CFreehandSelectTool **)(p1 + 0x70));
  if (*(void **)(p1 + 0x80) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p1 + 0x80));
  }
  __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
  return __mk_addr_of(__ext_DAT_14005ae34);
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 14009a0a5
uint8_t * param_2_786(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x68) = *(uint64_t *)(p1 + 0x78);
  __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
  return __mk_addr_of(__ext_DAT_14005b4ad);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009a0d6
void param_2_787(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x60));
  return;
}
// undefined8 __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 14009a0e8
uint64_t param_2_788(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x38) = *(uint64_t *)(p1 + 0x28);
  **(uint32_t **)(p1 + 0x80) = 0;
  *(uint32_t *)(p1 + 0x70) = 0;
  return 0x14005b727;
}
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 14009a11f
void param_2_789(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x38) = *(uint64_t *)(p1 + 0x28);
  __ext_operator_delete(*(void **)(p1 + 0x60));
  AfxThrowLastCleanup();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_freehandselectTool''(void)
// address 14009be60
void dynamic_atexit_destructor_for_g_freehandselectTool(void) {
  __ext__g_freehandselectTool = __ext_CFreehandSelectTool_vftable;
  __ext_CObArray_CObArray((CObArray *)__mk_addr_of(__ext_DAT_1400df170));
  __ext__g_freehandselectTool = __ext_CObject_vftable;
  return;
}