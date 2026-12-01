#include "recovered.h"
// original compilation unit: oledll.cpp
// STUBBED: long __cdecl AfxDllGetClassObject(_GUID * param_1, _GUID * param_2, void * * param_3)
// address 1800185f0
long param_3_41(...) { return {}; }
// long __cdecl AfxDllCanUnloadNow(void)
// address 18001db90
long AfxDllCanUnloadNow(void) {
  int iVar1;
  long lVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int64_t lVar4;
  int64_t lVar5;
  
                    /* 0x1db90  1426   */
  iVar1 = AfxOleCanExitApp();
  if (iVar1 == 0) {
    lVar2 = 1;
  }
  else {
    __ext_pAVar3 = AfxGetModuleState();
    __ext_AfxLockGlobals(0);
    for (lVar4 = *(int64_t *)(__ext_pAVar3 + 0x50); lVar4 != 0; lVar4 = *(int64_t *)(lVar4 + 0x40)) {
      if (1 < *(int *)(lVar4 + 8)) {
        __ext_AfxUnlockGlobals(0);
        return 1;
      }
    }
    __ext_AfxUnlockGlobals(0);
    __ext_AfxLockGlobals(0);
    for (lVar4 = *(int64_t *)(__ext_pAVar3 + 0x2080); lVar4 != 0; lVar4 = *(int64_t *)(lVar4 + 0x78)) {
      for (lVar5 = *(int64_t *)(lVar4 + 0x60); lVar5 != 0; lVar5 = *(int64_t *)(lVar5 + 0x40)) {
        if (1 < *(int *)(lVar5 + 8)) {
          __ext_AfxUnlockGlobals(0);
          return 1;
        }
      }
    }
    __ext_AfxUnlockGlobals(0);
    lVar2 = 0;
  }
  return lVar2;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180022c8f
uint8_t * param_2_291(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x38));
  return __mk_addr_of(__ext_DAT_18001dc14);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022cb4
uint8_t * param_2_292(uint64_t p0, int64_t p1) {
  __ext_AfxUnlockGlobals(0);
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_18001dc0f);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022ce0
uint8_t * param_2_293(uint64_t p0, int64_t p1) {
  __ext_AfxUnlockGlobals(0);
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18001dc0a);
}