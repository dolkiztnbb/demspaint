#include "recovered.h"
// original compilation unit: imgsuprt.cpp
// undefined __fastcall `dynamic_initializer_for_'g_brSelectHorz''(void)
// address 140001590
void dynamic_initializer_for_g_brSelectHorz(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_brSelectHorz__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'g_brSelectVert''(void)
// address 1400015b0
void dynamic_initializer_for_g_brSelectVert(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__g_brSelectVert__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'m_bmSelectHorz''(void)
// address 1400015d0
void dynamic_initializer_for_m_bmSelectHorz(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__m_bmSelectHorz__);
  return;
}
// undefined __fastcall `dynamic_initializer_for_'m_bmSelectVert''(void)
// address 1400015f0
void dynamic_initializer_for_m_bmSelectVert(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for__m_bmSelectVert__);
  return;
}
// undefined __fastcall SetNewPalette(longlong param_1, ushort * param_2, uint param_3, uint param_4, uint param_5)
// address 140020e04
void param_5_4(int64_t p0, uint16_t * p1, uint32_t p2, uint32_t p3, uint32_t p4) {
  uint64_t uVar1;
  uint16_t uVar2;
  
  uVar2 = 0;
  if (*p1 != 0) {
    do {
      uVar1 = (uint64_t)uVar2;
      if (((*(uint8_t *)(p0 + uVar1 * 4) == p2) &&
          (*(uint8_t *)(p0 + 1 + uVar1 * 4) == p3)) &&
         (*(uint8_t *)(p0 + 2 + uVar1 * 4) == p4)) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *p1);
  }
  *(char *)(p0 + (uint64_t)*p1 * 4) = (char)p2;
  *(char *)(p0 + 1 + (uint64_t)*p1 * 4) = (char)p3;
  *(char *)(p0 + 2 + (uint64_t)*p1 * 4) = (char)p4;
  *(uint8_t *)(p0 + 3 + (uint64_t)*p1 * 4) = 0;
  *p1 = *p1 + 1;
  return;
}
// undefined * __fastcall catch$14(undefined8 param_1, longlong param_2)
// address 140097cdd
uint8_t * param_2_490(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0xb0) = *(uint64_t *)(p1 + 0xa0);
  return __mk_addr_of(__ext_DAT_14001f57f);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097d0c
void param_2_491(uint64_t p0, int64_t p1) {
  __ext_CTempBitmap_CTempBitmap((CTempBitmap *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097d1e
void param_2_492(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097d25. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CClientDC_CClientDC((CClientDC *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097d50
void param_2_494(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0xa8));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 140097d62
uint8_t * param_2_495(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x68) = 0;
  return __mk_addr_of(__ext_DAT_14001fb5d);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097d87
void param_2_496(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097d8e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWindowDC_CWindowDC((CWindowDC *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097da0
void param_2_497(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140097da7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDC_CDC((CDC *)(p1 + 0x48));
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140097db9
uint8_t * param_2_498(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x40) = *(uint64_t *)(p1 + 0x60);
  return __mk_addr_of(__ext_DAT_140021188);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097de2
void param_2_499(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x38));
  return;
}
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 140097df4
uint8_t * param_2_500(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x88) = *(uint64_t *)(p1 + 0x78);
  __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x1a;
  return __mk_addr_of(__ext_DAT_140021d5f);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097e28
void param_2_501(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x80));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_brSelectHorz''(void)
// address 14009b790
void dynamic_atexit_destructor_for_g_brSelectHorz(void) {
  __ext_g_brSelectHorz = (uint8_t *)__ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)__mk_addr_of(__ext_g_brSelectHorz));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'g_brSelectVert''(void)
// address 14009b7b0
void dynamic_atexit_destructor_for_g_brSelectVert(void) {
  __ext_g_brSelectVert = (uint8_t *)__ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)__mk_addr_of(__ext_g_brSelectVert));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'m_bmSelectHorz''(void)
// address 14009b7d0
void dynamic_atexit_destructor_for_m_bmSelectHorz(void) {
  __ext_PTR__vftable__1400d8120 = (uint8_t *)__ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8120));
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'m_bmSelectVert''(void)
// address 14009b7f0
void dynamic_atexit_destructor_for_m_bmSelectVert(void) {
  __ext_PTR__vftable__1400d8130 = (uint8_t *)__ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8130));
  return;
}