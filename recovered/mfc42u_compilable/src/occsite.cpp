#include "recovered.h"
// original compilation unit: occsite.cpp
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800af62b
void param_2_1790(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            (*(uint8_t **)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800af637
void param_2_1791(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(*(int64_t *)(p1 + 0x60) + 8))
  ;
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800afa8f
void param_2_1792(uint64_t p0, int64_t p1) {
  __ext_CPtrList_CPtrList((CPtrList *)(*(int64_t *)(p1 + 0x50) + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800afa9f
uint8_t * param_2_1793(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_1800afa7a);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800afd15
void param_2_1794(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800afd21
uint64_t param_2_1795(uint64_t p0, int64_t p1) {
  CException *self;
  
  self = *(CException **)(p1 + 0x28);
  *(CException **)(p1 + 0x38) = self;
  if (self != (CException *)0x0) {
    __ext_CException_Delete(self);
  }
  return 0x1800afd08;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b079e
void param_2_1796(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x100));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b07aa
void param_2_1797(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0xf8));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b08a4
void param_2_1798(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b15d3
void param_2_1804(uint64_t p0, int64_t p1) {
  __ext_CClientDC_CClientDC((CClientDC *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b1ab0
void param_2_1805(uint64_t p0, int64_t p1) {
  __ext_CArchive_CArchive((CArchive *)(p1 + 0x60));
  return;
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b1e8d
uint64_t param_2_1808(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  *(uint32_t *)(p1 + 0x50) = 1;
  return 0x1800b1e72;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b271e
uint8_t * param_2_1810(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_1800b270c);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b2c0e
void param_2_1811(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b2dbb
uint8_t * param_2_1813(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_1800b2d63);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b2de0
uint8_t * param_2_1814(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return __mk_addr_of(__ext_DAT_1800b2dac);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b2fab
void param_2_1815(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b3036
void param_2_1817(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800b308e
uint64_t param_2_1818(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p1 + 0x60),0xfffffdfb,8,*(uint64_t *)(p1 + 0x68));
  return 0x1800b3088;
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b30d9
uint64_t param_2_1819(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return 0x1800b30cb;
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b3732
uint64_t param_2_1820(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return 0x1800b3728;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b48ed
void param_2_1830(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b4a61
void param_2_1831(uint64_t p0, int64_t p1) {
  __ext_CIP_CIP
            ((uint8_t *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800b4ad2
uint8_t * param_2_1833(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  *(uint32_t *)(p1 + 0x30) = 0;
  return __mk_addr_of(__ext_DAT_1800b4ac8);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b4daf
void param_2_1834(uint64_t p0, int64_t p1) {
  __ext_CClientDC_CClientDC((CClientDC *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b5978
void param_2_1836(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800b5984
void param_2_1837(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800b5990
void param_2_1838(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xb0));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800b599c
void param_2_1839(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1800b59a8
void param_2_1840(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xb0));
  return;
}
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 1800b59b4
void param_2_1841(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 1800b59c0
void param_2_1842(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 1800b59cc
void param_2_1843(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1800b59d8
void param_2_1844(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 1800b59e4
void param_2_1845(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1800b59f0
void param_2_1846(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$12(undefined8 param_1, longlong param_2)
// address 1800b59fc
void param_2_1847(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$13(undefined8 param_1, longlong param_2)
// address 1800b5a08
void param_2_1848(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$14(undefined8 param_1, longlong param_2)
// address 1800b5a14
void param_2_1849(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$15(undefined8 param_1, longlong param_2)
// address 1800b5a20
void param_2_1850(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$16(undefined8 param_1, longlong param_2)
// address 1800b5a2c
void param_2_1851(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$17(undefined8 param_1, longlong param_2)
// address 1800b5a38
void param_2_1852(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$18(undefined8 param_1, longlong param_2)
// address 1800b5a44
void param_2_1853(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b5e74
void param_2_1854(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b5e80
void param_2_1855(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x88));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800b683f
void param_2_1856(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x68));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800b684b
void param_2_1857(uint64_t p0, int64_t p1) {
  __ext_ATL_CManualAccessor_CManualAccessor((CManualAccessor *)(p1 + 0xc0));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800b6857
void param_2_1858(uint64_t p0, int64_t p1) {
  __ext_COleVariant_Clear((COleVariant *)(p1 + 0x68));
  return;
}