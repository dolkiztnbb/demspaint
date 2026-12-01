#include "recovered.h"
// original compilation unit: attributestore.cpp
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096a96
void param_2_358(...) { }
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096aa8
void param_2_359(...) { }
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140096aba
void param_2_360(...) { }
// STUBBED: undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140096af1
void param_2_361(...) { }
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096b07
void param_2_362(...) { }
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140096b19
void param_2_363(...) { }
// STUBBED: undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140096b50
void param_2_364(...) { }
// STUBBED: undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140096b66
void param_2_365(...) { }
// STUBBED: undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 140096b78
void param_2_366(...) { }
// STUBBED: undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 140096b8a
void param_2_367(...) { }
// STUBBED: undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 140096b9c
void param_2_368(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140096c32
void param_2_371(uint64_t p0, int64_t p1) {
  __ext_std_Lockit_Lockit(*(uint8_t **)(p1 + 0x40));
  return;
}
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096c44
void param_2_372(...) { }
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140096c5a
void param_2_373(...) { }
// STUBBED: undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140096c70
void param_2_374(...) { }
// STUBBED: undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140096c86
void param_2_375(...) { }
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140096cdc
void param_2_379(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140096ce3. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_exception_exception(*(exception **)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 140096cf5
uint8_t * param_2_380(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  void *__ext_pvVar2;
  uint64_t __ext__Var3;
  
  lVar1 = *(int64_t *)(p1 + 0x98);
  *(int64_t *)(p1 + 0x98) = lVar1;
  __ext__Var3 = lVar1 + 1;
  if ((__ext__Var3 != 0) && (0xffffffffffffffff / __ext__Var3 == 0)) {
    __ext_std_bad_alloc_bad_alloc((bad_alloc *)(p1 + 0x40),(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)(p1 + 0x40),(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
  }
  __ext_pvVar2 = __ext_operator_new(__ext__Var3);
  *(void **)(p1 + 0xa8) = __ext_pvVar2;
  return __mk_addr_of(__ext_DAT_140008c04);
}