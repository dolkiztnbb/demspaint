#include "recovered.h"
// original compilation unit: ccdata.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxPropPageFontInfo''(void)
// address 180001210
void dynamic_initializer_for_afxPropPageFontInfo(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxPropPageFontInfo__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxPropPageFontInfo''(void)
// address 180001220
void dynamic_atexit_destructor_for_afxPropPageFontInfo(void) {
  __ext_CProcessLocalObject_CProcessLocalObject((CProcessLocalObject *)__mk_addr_of(__ext__afxPropPageFontInfo));
  return;
}
// undefined8 __fastcall FontEnumProc(void)
// address 180059530
uint64_t FontEnumProc(void) {
  uint32_t *__ext_in_R9;
  
  if (__ext_in_R9 != (uint32_t *)0x0) {
    *__ext_in_R9 = 1;
  }
  return 0;
}
// undefined4 __fastcall IsFontInstalled(void)
// address 180059548
uint32_t IsFontInstalled(void) {
  void * hdc;
  uint8_t __ext_auStackY_b8 [32];
  uint32_t local_88 [4];
  tagLOGFONTW local_78;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_b8;
  __ext_memset(&local_78,0,0x5c);
  __ext_wcscpy_s(local_78.lfFaceName,0x20,L"MS UI Gothic");
  local_88[0] = 0;
  local_78.lfCharSet = '\x01';
  hdc = __ext_GetDC((void *)0x0);
  if (hdc != (void *)0x0) {
    __ext_EnumFontFamiliesExW(hdc,&local_78,FontEnumProc,(int64_t)local_88,0);
    __ext_ReleaseDC((void *)0x0,hdc);
  }
  return local_88[0];
}