#include "recovered.h"
// original compilation unit: list_o.cpp
// undefined __fastcall `dynamic_initializer_for_'_init_CObList''(void)
// address 1800010b0
void dynamic_initializer_for_init_CObList(void) {
  __ext_AfxClassInit((CRuntimeClass *)__mk_addr_of(__ext_CObList_classCObList));
  return;
}
// __POSITION * __thiscall FindIndex(CObList * this, __int64 param_1)
// address 18001efe0
uint8_t * param_1_277(CObList * p0, int64_t p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x1efe0  2793   */
  if ((p1 < *(int64_t *)(p0 + 0x18)) && (-1 < p1)) {
    __ext_p_Var1 = *(uint8_t **)(p0 + 8);
    if (p1 != 0) {
      do {
        __ext_p_Var1 = *(uint8_t **)__ext_p_Var1;
        p1 = p1 + -1;
      } while (p1 != 0);
      return __ext_p_Var1;
    }
  }
  else {
    __ext_p_Var1 = (uint8_t *)0x0;
  }
  return __ext_p_Var1;
}