// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): msvcrt.lib.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined8 __fastcall pre_c_init(void)
// address 140094f20
//==========================================================================
undefined8 pre_c_init(void)

{
  code *_Except;
  int iVar1;
  longlong lVar2;
  
  if ((IMAGE_DOS_HEADER_140000000.e_magic == (char  [2])0x5a4d) &&
     (lVar2 = (longlong)(int)IMAGE_DOS_HEADER_140000000.e_lfanew,
     *(int *)(IMAGE_DOS_HEADER_140000000.e_magic + lVar2) == 0x4550)) {
    if (*(short *)((longlong)IMAGE_DOS_HEADER_140000000.e_res_4_ + lVar2 + -4) == 0x10b) {
      DAT_1400dcf38 = 0;
      if (*(uint *)(IMAGE_DOS_HEADER_140000000.e_program + lVar2 + 0x34) < 0xf) goto LAB_140094f89;
      iVar1 = *(int *)(&UNK_1400000e8 + lVar2);
    }
    else {
      if (*(short *)((longlong)IMAGE_DOS_HEADER_140000000.e_res_4_ + lVar2 + -4) != 0x20b)
      goto LAB_140094f32;
      DAT_1400dcf38 = 0;
      if (*(uint *)(&UNK_140000080.field_0x4 + lVar2) < 0xf) goto LAB_140094f89;
      iVar1 = *(int *)(IMAGE_NT_HEADERS64_1400000f0.Signature + lVar2 + 8);
    }
    DAT_1400dcf38 = (uint)(iVar1 != 0);
  }
  else {
LAB_140094f32:
    DAT_1400dcf38 = 0;
  }
LAB_140094f89:
  iVar1 = _get_image_app_type(2);
  __set_app_type(iVar1);
  __onexitend = 0xffffffffffffffff;
  __onexitbegin = 0xffffffffffffffff;
  *(undefined4 *)_fmode_exref = _fmode;
  _Except = _commode_exref;
  *(undefined4 *)_commode_exref = _commode;
  _wsetargv((_exception *)_Except);
  if (__defaultmatherr == 0) {
    __setusermatherr(_wsetargv);
  }
  return 0;
}

//==========================================================================
// undefined __fastcall pre_cpp_init(void)
// address 140095000
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pre_cpp_init(void)

{
  _DAT_1400dcf3c = _newmode;
  _DAT_1400dcf24 =
       __wgetmainargs(&DAT_1400dcf20,&DAT_1400dcf28,&DAT_1400dcf30,_dowildcard,&DAT_1400dcf3c);
  return;
}

//==========================================================================
// int __fastcall __wmainCRTStartup(void)
// address 140095050
//==========================================================================
int __wmainCRTStartup(void)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  BOOL BVar6;
  longlong lVar7;
  ushort *puVar8;
  longlong *plVar9;
  uint uVar10;
  bool bVar11;
  _STARTUPINFOW local_78;
  
  bVar3 = false;
  GetStartupInfoW(&local_78);
  lVar1 = *(longlong *)((longlong)Self + 8);
  bVar2 = false;
  while( true ) {
    lVar7 = 0;
    LOCK();
    bVar11 = __native_startup_lock == 0;
    if (bVar11) {
      __native_startup_lock = lVar1;
    }
    else {
      lVar7 = __native_startup_lock;
    }
    UNLOCK();
    if (bVar11) goto LAB_1400950bc;
    if (lVar7 == lVar1) break;
    Sleep(1000);
  }
  bVar2 = true;
LAB_1400950bc:
  if (__native_startup_state == 1) {
    _amsg_exit(0x1f);
  }
  else if (__native_startup_state == 0) {
    __native_startup_state = 1;
    iVar5 = 0;
    for (plVar9 = &__xi_a; plVar9 < &__xi_z; plVar9 = plVar9 + 1) {
      if (iVar5 != 0) {
        return 0xff;
      }
      if (*plVar9 != 0) {
        iVar5 = (*(code *)__guard_dispatch_icall_fptr)();
      }
    }
    if (iVar5 != 0) {
      return 0xff;
    }
  }
  else {
    DAT_1400dcf1c = 1;
  }
  if (__native_startup_state == 1) {
    _initterm(&__xc_a,&__xc_z);
    __native_startup_state = 2;
  }
  if (!bVar2) {
    LOCK();
    __native_startup_lock = 0;
    UNLOCK();
  }
  if ((__dyn_tls_init_callback != 0) &&
     (BVar6 = _IsNonwritableInCurrentImage((PBYTE)&__dyn_tls_init_callback), BVar6 != 0)) {
    (*(code *)__guard_dispatch_icall_fptr)(0,2);
  }
  puVar8 = *(ushort **)_wcmdln_exref;
  if (puVar8 == (ushort *)0x0) {
    iVar5 = 0xff;
  }
  else {
    while ((uVar4 = *puVar8, 0x20 < uVar4 || ((uVar4 != 0 && (bVar3))))) {
      if (uVar4 == 0x22) {
        bVar3 = !bVar3;
      }
      puVar8 = puVar8 + 1;
    }
    while ((ushort)(uVar4 - 1) < 0x20) {
      puVar8 = puVar8 + 1;
      uVar4 = *puVar8;
    }
    uVar10 = 10;
    if (((byte)local_78.dwFlags & 1) != 0) {
      uVar10 = (uint)local_78.wShowWindow;
    }
    DAT_1400dcf18 =
         wWinMain((HINSTANCE__ *)&IMAGE_DOS_HEADER_140000000,(HINSTANCE__ *)0x0,puVar8,uVar10);
    if (DAT_1400dcf38 == 0) {
                    /* WARNING: Subroutine does not return */
      exit(DAT_1400dcf18);
    }
    iVar5 = DAT_1400dcf18;
    if (DAT_1400dcf1c == 0) {
      _cexit();
      iVar5 = DAT_1400dcf18;
    }
  }
  return iVar5;
}

//==========================================================================
// undefined __fastcall __wmainCRTStartup$filt$0(_EXCEPTION_POINTERS * param_1)
// address 14009b4fb
//==========================================================================
void __wmainCRTStartup_filt_0(_EXCEPTION_POINTERS *param_1)

{
  _XcptFilter(param_1->ExceptionRecord->ExceptionCode,param_1);
  return;
}

//==========================================================================
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 14009b51f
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
// address 14009b551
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
// undefined __fastcall _onexit$fin$0(void)
// address 14009b599
//==========================================================================
void _onexit_fin_0(void)

{
  _unlock(8);
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 14009b5ba
//==========================================================================
undefined * `operator_new'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x50) = 0;
  return &DAT_1400958f1;
}

//==========================================================================
// bool __fastcall _IsNonwritableInCurrentImage$filt$0(undefined8 * param_1)
// address 14009b5e0
//==========================================================================
bool _IsNonwritableInCurrentImage_filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

//==========================================================================
// undefined __fastcall fin$0(undefined8 param_1, longlong param_2)
// address 14009b606
//==========================================================================
void ``eh_vector_constructor_iterator''::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x24) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x50),*(__uint64 *)(param_2 + 0x58),*(int *)(param_2 + 0x20),
                  *(_func_void_void_ptr **)(param_2 + 0x70));
  }
  return;
}
