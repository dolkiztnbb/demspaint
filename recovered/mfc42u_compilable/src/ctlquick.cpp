#include "recovered.h"
// original compilation unit: ctlquick.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxAmbientCache''(void)
// address 1800019b0
void dynamic_initializer_for_afxAmbientCache(void) {
  __ext_atexit(__ext__dynamic_atexit_destructor_for___afxAmbientCache__);
  return;
}
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxAmbientCache''(void)
// address 1800231b0
void dynamic_atexit_destructor_for_afxAmbientCache(void) {
  __ext_CThreadLocalObject_CThreadLocalObject((CThreadLocalObject *)__mk_addr_of(__ext__afxAmbientCache));
  return;
}