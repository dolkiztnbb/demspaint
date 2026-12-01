#include "recovered.h"
// original compilation unit: msvcrt.lib.cpp
// STUBBED: bool __fastcall pre_c_init(void)
// address 18001f4e0
uint8_t pre_c_init(...) { return {}; }
// int __fastcall __DllMainCRTStartup(CThreadLocal<_AFX_THREAD_STATE> * param_1, uint param_2, undefined8 param_3)
// address 18001f7a4
int param_3_60(uint8_t * p0, uint32_t p1, uint64_t p2) {
  int iVar1;
  uint64_t uVar2;
  uint32_t __ext_in_register_00000014;
  int iVar3;
  
  iVar1 = 1;
  if (p1 < 2) {
    __ext____native_dllmain_reason = p1;
  }
  if ((p1 == 0) && (__ext_DAT_180148c40 == 0)) {
    iVar3 = 0;
    goto LAB_18001f9cc;
  }
  if (p1 - 1 < 2) {
    if (__ext__pRawDllMain != (uint8_t *)0x0) {
      if (p1 == 1) {
        __ext_DAT_180148c44 = 1;
      }
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p0,CONCAT44(__ext_in_register_00000014,p1),p2,__ext__pRawDllMain,1);
    }
    iVar3 = 0;
    if (iVar1 == 0) goto LAB_18001f9cc;
    uVar2 = __ext__CRT_INIT(p0,p1,p2);
    iVar3 = 0;
    if ((int)uVar2 == 0) goto LAB_18001f9cc;
  }
  uVar2 = __ext_DllMain(p0,p1);
  iVar3 = (int)uVar2;
  if ((p1 == 1) && (iVar3 == 0)) {
    __ext_DllMain(p0,0);
    __ext__CRT_INIT(p0,0,0);
    if (__ext__pRawDllMain != (uint8_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,0);
    }
  }
  if ((p1 == 0) || (p1 == 3)) {
    uVar2 = __ext__CRT_INIT(p0,p1,p2);
    iVar3 = (int)uVar2;
    if ((__ext__pRawDllMain != (uint8_t *)0x0) && (__ext_DAT_180148c44 != 0)) {
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2);
    }
  }
LAB_18001f9cc:
  if (p1 < 2) {
    __ext____native_dllmain_reason = 0xffffffff;
  }
  return iVar3;
}
// undefined4 __fastcall __DllMainCRTStartup$filt$0(undefined8 * param_1, longlong param_2)
// address 180022d50
uint32_t param_2_296(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x108) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xa4) = uVar1;
  *(uint64_t **)(p1 + 200) = p0;
  *(uint32_t *)(p1 + 0x28) = uVar1;
  if (*(int *)(p1 + 0x28) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x28),*(uint8_t **)(p1 + 200));
    *(int *)(p1 + 0x30) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0x30) = 0;
  }
  return *(uint32_t *)(p1 + 0x30);
}
// undefined4 __fastcall __DllMainCRTStartup$filt$1(undefined8 * param_1, longlong param_2)
// address 180022da4
uint32_t param_2_297(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x110) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xa8) = uVar1;
  *(uint64_t **)(p1 + 0xd0) = p0;
  *(uint32_t *)(p1 + 0x38) = uVar1;
  if (*(int *)(p1 + 0x38) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x38),*(uint8_t **)(p1 + 0xd0));
    *(int *)(p1 + 0x40) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0x40) = 0;
  }
  return *(uint32_t *)(p1 + 0x40);
}
// undefined4 __fastcall __DllMainCRTStartup$filt$2(undefined8 * param_1, longlong param_2)
// address 180022df8
uint32_t param_2_298(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x118) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xac) = uVar1;
  *(uint64_t **)(p1 + 0xd8) = p0;
  *(uint32_t *)(p1 + 0x48) = uVar1;
  if (*(int *)(p1 + 0x48) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x48),*(uint8_t **)(p1 + 0xd8));
    *(int *)(p1 + 0x50) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0x50) = 0;
  }
  return *(uint32_t *)(p1 + 0x50);
}
// undefined4 __fastcall __DllMainCRTStartup$filt$3(undefined8 * param_1, longlong param_2)
// address 180022e4c
uint32_t param_2_299(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x120) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xb0) = uVar1;
  *(uint64_t **)(p1 + 0xe0) = p0;
  *(uint32_t *)(p1 + 0x58) = uVar1;
  if (*(int *)(p1 + 0x58) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x58),*(uint8_t **)(p1 + 0xe0));
    *(int *)(p1 + 0x60) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0x60) = 0;
  }
  return *(uint32_t *)(p1 + 0x60);
}
// undefined4 __fastcall __DllMainCRTStartup$filt$4(undefined8 * param_1, longlong param_2)
// address 180022ea0
uint32_t param_2_300(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x128) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xb4) = uVar1;
  *(uint64_t **)(p1 + 0xe8) = p0;
  *(uint32_t *)(p1 + 0x68) = uVar1;
  if (*(int *)(p1 + 0x68) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x68),*(uint8_t **)(p1 + 0xe8));
    *(int *)(p1 + 0x70) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0x70) = 0;
  }
  return *(uint32_t *)(p1 + 0x70);
}
// undefined4 __fastcall __DllMainCRTStartup$filt$5(undefined8 * param_1, longlong param_2)
// address 180022ef4
uint32_t param_2_301(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x130) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xb8) = uVar1;
  *(uint64_t **)(p1 + 0xf0) = p0;
  *(uint32_t *)(p1 + 0x78) = uVar1;
  if (*(int *)(p1 + 0x78) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x78),*(uint8_t **)(p1 + 0xf0));
    *(int *)(p1 + 0x80) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0x80) = 0;
  }
  return *(uint32_t *)(p1 + 0x80);
}
// undefined4 __fastcall __DllMainCRTStartup$filt$6(undefined8 * param_1, longlong param_2)
// address 180022f51
uint32_t param_2_302(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x138) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xbc) = uVar1;
  *(uint64_t **)(p1 + 0xf8) = p0;
  *(uint32_t *)(p1 + 0x88) = uVar1;
  if (*(int *)(p1 + 0x88) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x88),*(uint8_t **)(p1 + 0xf8));
    *(int *)(p1 + 0x90) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0x90) = 0;
  }
  return *(uint32_t *)(p1 + 0x90);
}
// undefined4 __fastcall __DllMainCRTStartup$filt$7(undefined8 * param_1, longlong param_2)
// address 180022fb7
uint32_t param_2_303(uint64_t * p0, int64_t p1) {
  uint32_t uVar1;
  int iVar2;
  
  *(uint64_t **)(p1 + 0x140) = p0;
  uVar1 = *(uint32_t *)*p0;
  *(uint32_t *)(p1 + 0xc0) = uVar1;
  *(uint64_t **)(p1 + 0x100) = p0;
  *(uint32_t *)(p1 + 0x98) = uVar1;
  if (*(int *)(p1 + 0x98) == -0x1f928c9d) {
    iVar2 = __ext__XcptFilter(*(uint32_t *)(p1 + 0x98),*(uint8_t **)(p1 + 0x100));
    *(int *)(p1 + 0xa0) = iVar2;
  }
  else {
    *(uint32_t *)(p1 + 0xa0) = 0;
  }
  return *(uint32_t *)(p1 + 0xa0);
}
// undefined __fastcall __DllMainCRTStartup$fin$8(undefined8 param_1, longlong param_2)
// address 18002301d
void param_2_304(uint64_t p0, int64_t p1) {
  if (*(uint32_t *)(p1 + 0x178) < 2) {
    __ext____native_dllmain_reason = 0xffffffff;
  }
  return;
}
// undefined __fastcall _onexit$fin$0(void)
// address 180023046
void onexit_fin_0(void) {
  __ext__unlock(8);
  return;
}
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 180023067
void param_2_305(uint64_t p0, int64_t p1) {
  if (*(int *)(p1 + 0x24) == 0) {
    __ext___ArrayUnwind(*(void **)(p1 + 0x50),*(uint64_t *)(p1 + 0x58),*(int *)(p1 + 0x20),
                  *(uint8_t **)(p1 + 0x70));
  }
  return;
}
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 180023099
void param_2_306(uint64_t p0, int64_t p1) {
  if (*(int *)(p1 + 0x20) == 0) {
    __ext___ArrayUnwind(*(void **)(p1 + 0x60),*(uint64_t *)(p1 + 0x68),*(int *)(p1 + 0x70),
                  *(uint8_t **)(p1 + 0x78));
  }
  return;
}
// undefined4 __fastcall filt$0(undefined8 param_1, longlong param_2)
// address 1800230cb
uint32_t param_2_307(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x38) = p0;
  *(uint64_t *)(p1 + 0x28) = p0;
  *(uint64_t *)(p1 + 0x30) = **(uint64_t **)(p1 + 0x28);
  if (**(int **)(p1 + 0x30) == -0x1f928c9d) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_terminate();
  }
  *(uint32_t *)(p1 + 0x20) = 0;
  return *(uint32_t *)(p1 + 0x20);
}
// bool __fastcall _IsNonwritableInCurrentImage$filt$0(undefined8 * param_1)
// address 180023120
uint8_t param_1_299(uint64_t * p0) {
  return *(int *)*p0 == -0x3ffffffb;
}