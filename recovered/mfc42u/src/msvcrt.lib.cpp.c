// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): msvcrt.lib.cpp
// Functions: 16
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// bool __fastcall pre_c_init(void)
// address 18001f4e0
//==========================================================================
bool pre_c_init(void)

{
  bool bVar1;
  
  __onexitend = malloc(0x100);
  bVar1 = __onexitend != (undefined8 *)0x0;
  __onexitbegin = __onexitend;
  if (bVar1) {
    *__onexitend = 0;
  }
  return !bVar1;
}

//==========================================================================
// int __fastcall __DllMainCRTStartup(CThreadLocal<_AFX_THREAD_STATE> * param_1, uint param_2, undefined8 param_3)
// address 18001f7a4
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __DllMainCRTStartup(CThreadLocal<_AFX_THREAD_STATE> *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 in_register_00000014;
  int iVar3;
  
  iVar1 = 1;
  if (param_2 < 2) {
    ___native_dllmain_reason = param_2;
  }
  if ((param_2 == 0) && (DAT_180148c40 == 0)) {
    iVar3 = 0;
    goto LAB_18001f9cc;
  }
  if (param_2 - 1 < 2) {
    if (_pRawDllMain != (undefined *)0x0) {
      if (param_2 == 1) {
        DAT_180148c44 = 1;
      }
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)
                        (param_1,CONCAT44(in_register_00000014,param_2),param_3,_pRawDllMain,1);
    }
    iVar3 = 0;
    if (iVar1 == 0) goto LAB_18001f9cc;
    uVar2 = _CRT_INIT(param_1,param_2,param_3);
    iVar3 = 0;
    if ((int)uVar2 == 0) goto LAB_18001f9cc;
  }
  uVar2 = DllMain(param_1,param_2);
  iVar3 = (int)uVar2;
  if ((param_2 == 1) && (iVar3 == 0)) {
    DllMain(param_1,0);
    _CRT_INIT(param_1,0,0);
    if (_pRawDllMain != (undefined *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(param_1,0,0);
    }
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    uVar2 = _CRT_INIT(param_1,param_2,param_3);
    iVar3 = (int)uVar2;
    if ((_pRawDllMain != (undefined *)0x0) && (DAT_180148c44 != 0)) {
      iVar3 = (*(code *)__guard_dispatch_icall_fptr)(param_1,param_2,param_3);
    }
  }
LAB_18001f9cc:
  if (param_2 < 2) {
    ___native_dllmain_reason = 0xffffffff;
  }
  return iVar3;
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$0(undefined8 * param_1, longlong param_2)
// address 180022d50
//==========================================================================
undefined4 __DllMainCRTStartup_filt_0(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x108) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xa4) = uVar1;
  *(undefined8 **)(param_2 + 200) = param_1;
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  if (*(int *)(param_2 + 0x28) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x28),*(_EXCEPTION_POINTERS **)(param_2 + 200));
    *(int *)(param_2 + 0x30) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  return *(undefined4 *)(param_2 + 0x30);
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$1(undefined8 * param_1, longlong param_2)
// address 180022da4
//==========================================================================
undefined4 __DllMainCRTStartup_filt_1(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x110) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xa8) = uVar1;
  *(undefined8 **)(param_2 + 0xd0) = param_1;
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  if (*(int *)(param_2 + 0x38) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x38),*(_EXCEPTION_POINTERS **)(param_2 + 0xd0));
    *(int *)(param_2 + 0x40) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  return *(undefined4 *)(param_2 + 0x40);
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$2(undefined8 * param_1, longlong param_2)
// address 180022df8
//==========================================================================
undefined4 __DllMainCRTStartup_filt_2(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x118) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xac) = uVar1;
  *(undefined8 **)(param_2 + 0xd8) = param_1;
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  if (*(int *)(param_2 + 0x48) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x48),*(_EXCEPTION_POINTERS **)(param_2 + 0xd8));
    *(int *)(param_2 + 0x50) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  return *(undefined4 *)(param_2 + 0x50);
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$3(undefined8 * param_1, longlong param_2)
// address 180022e4c
//==========================================================================
undefined4 __DllMainCRTStartup_filt_3(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x120) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb0) = uVar1;
  *(undefined8 **)(param_2 + 0xe0) = param_1;
  *(undefined4 *)(param_2 + 0x58) = uVar1;
  if (*(int *)(param_2 + 0x58) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x58),*(_EXCEPTION_POINTERS **)(param_2 + 0xe0));
    *(int *)(param_2 + 0x60) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  return *(undefined4 *)(param_2 + 0x60);
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$4(undefined8 * param_1, longlong param_2)
// address 180022ea0
//==========================================================================
undefined4 __DllMainCRTStartup_filt_4(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x128) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb4) = uVar1;
  *(undefined8 **)(param_2 + 0xe8) = param_1;
  *(undefined4 *)(param_2 + 0x68) = uVar1;
  if (*(int *)(param_2 + 0x68) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x68),*(_EXCEPTION_POINTERS **)(param_2 + 0xe8));
    *(int *)(param_2 + 0x70) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x70) = 0;
  }
  return *(undefined4 *)(param_2 + 0x70);
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$5(undefined8 * param_1, longlong param_2)
// address 180022ef4
//==========================================================================
undefined4 __DllMainCRTStartup_filt_5(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x130) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb8) = uVar1;
  *(undefined8 **)(param_2 + 0xf0) = param_1;
  *(undefined4 *)(param_2 + 0x78) = uVar1;
  if (*(int *)(param_2 + 0x78) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x78),*(_EXCEPTION_POINTERS **)(param_2 + 0xf0));
    *(int *)(param_2 + 0x80) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  return *(undefined4 *)(param_2 + 0x80);
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$6(undefined8 * param_1, longlong param_2)
// address 180022f51
//==========================================================================
undefined4 __DllMainCRTStartup_filt_6(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x138) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xbc) = uVar1;
  *(undefined8 **)(param_2 + 0xf8) = param_1;
  *(undefined4 *)(param_2 + 0x88) = uVar1;
  if (*(int *)(param_2 + 0x88) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x88),*(_EXCEPTION_POINTERS **)(param_2 + 0xf8));
    *(int *)(param_2 + 0x90) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x90) = 0;
  }
  return *(undefined4 *)(param_2 + 0x90);
}

//==========================================================================
// undefined4 __fastcall __DllMainCRTStartup$filt$7(undefined8 * param_1, longlong param_2)
// address 180022fb7
//==========================================================================
undefined4 __DllMainCRTStartup_filt_7(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x140) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xc0) = uVar1;
  *(undefined8 **)(param_2 + 0x100) = param_1;
  *(undefined4 *)(param_2 + 0x98) = uVar1;
  if (*(int *)(param_2 + 0x98) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x98),*(_EXCEPTION_POINTERS **)(param_2 + 0x100));
    *(int *)(param_2 + 0xa0) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0xa0) = 0;
  }
  return *(undefined4 *)(param_2 + 0xa0);
}

//==========================================================================
// undefined __fastcall __DllMainCRTStartup$fin$8(undefined8 param_1, longlong param_2)
// address 18002301d
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __DllMainCRTStartup_fin_8(undefined8 param_1,longlong param_2)

{
  if (*(uint *)(param_2 + 0x178) < 2) {
    ___native_dllmain_reason = 0xffffffff;
  }
  return;
}

//==========================================================================
// undefined __fastcall _onexit$fin$0(void)
// address 180023046
//==========================================================================
void _onexit_fin_0(void)

{
  _unlock(8);
  return;
}

//==========================================================================
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 180023067
//==========================================================================
void ``eh_vector_constructor_iterator''::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x24) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x50),*(__uint64 *)(param_2 + 0x58),*(int *)(param_2 + 0x20),
                  *(_func_void_void_ptr **)(param_2 + 0x70));
  }
  return;
}

//==========================================================================
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 180023099
//==========================================================================
void ``eh_vector_destructor_iterator''::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x20) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x60),*(__uint64 *)(param_2 + 0x68),*(int *)(param_2 + 0x70),
                  *(_func_void_void_ptr **)(param_2 + 0x78));
  }
  return;
}

//==========================================================================
// undefined4 __fastcall filt$0(undefined8 param_1, longlong param_2)
// address 1800230cb
//==========================================================================
undefined4 `__ArrayUnwind'::__l1::filt_0(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = param_1;
  *(undefined8 *)(param_2 + 0x28) = param_1;
  *(undefined8 *)(param_2 + 0x30) = **(undefined8 **)(param_2 + 0x28);
  if (**(int **)(param_2 + 0x30) == -0x1f928c9d) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  return *(undefined4 *)(param_2 + 0x20);
}

//==========================================================================
// bool __fastcall _IsNonwritableInCurrentImage$filt$0(undefined8 * param_1)
// address 180023120
//==========================================================================
bool _IsNonwritableInCurrentImage_filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}
