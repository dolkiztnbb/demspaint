#include "recovered.h"
// original compilation unit: mfcs42u.lib.cpp
// undefined __fastcall `dynamic_initializer_for_'_afxInitAppState''(void)
// address 140002760
void dynamic_initializer_for_afxInitAppState(void) {
  int iVar1;
  
  iVar1 = __ext_AfxInitialize(0,0x600);
  __ext__afxInitAppState = (char)iVar1;
  return;
}