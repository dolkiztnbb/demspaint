#include "recovered.h"
// original compilation unit: ctlpstm.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800d1db0
void param_2_2207(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800d1dbc
void param_2_2208(uint64_t p0, int64_t p1) {
  __ext_CMemFile_CMemFile((CMemFile *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800d1dc8
void param_2_2209(uint64_t p0, int64_t p1) {
  __ext_CArchive_CArchive((CArchive *)(p1 + 0x90));
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1800d1dd4
uint8_t * param_2_2210(uint64_t p0, int64_t p1) {
  uint32_t *__ext_puVar1;
  int64_t lVar2;
  
  lVar2 = *(int64_t *)(p1 + 0x138);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2);
  __ext_puVar1 = (uint32_t *)(lVar2 + 0xf8);
  *__ext_puVar1 = *__ext_puVar1 | 0x40000;
  *(uint32_t *)(p1 + 0x120) = 0x80004005;
  __ext_CException_Delete(*(CException **)(p1 + 0x48));
  return __mk_addr_of(__ext_DAT_1800d1d5b);
}