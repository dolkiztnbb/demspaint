// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ntstc_msvcrt.lib.cpp
// Functions: 16
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'initlocks''(void)
// address 1400026c0
//==========================================================================
void std::_dynamic_initializer_for__initlocks__(void)

{
  _Init_locks::_Init_locks((_Init_locks *)&DAT_1400dcda0);
  atexit(_dynamic_atexit_destructor_for__initlocks__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'classic_locale''(void)
// address 1400026f0
//==========================================================================
void std::_dynamic_initializer_for__classic_locale__(void)

{
  atexit(_dynamic_atexit_destructor_for__classic_locale__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'init_atexit''(void)
// address 140002710
//==========================================================================
void _dynamic_initializer_for__init_atexit__(void)

{
  atexit(_dynamic_atexit_destructor_for__init_atexit__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'initlocks''(void)
// address 140002730
//==========================================================================
void std::_dynamic_initializer_for__initlocks__(void)

{
  _Init_locks::_Init_locks((_Init_locks *)&DAT_1400dceb0);
  atexit(_dynamic_atexit_destructor_for__initlocks__);
  return;
}

//==========================================================================
// undefined __fastcall tidy_global(void)
// address 140092e70
//==========================================================================
void tidy_global(void)

{
  _Lockit local_res8 [32];
  
  std::_Lockit::_Lockit(local_res8,0);
  _Deletegloballocale(&DAT_1400dce68);
  std::_Lockit::~_Lockit(local_res8);
  return;
}

//==========================================================================
// undefined __fastcall dmul(double * param_1, double param_2)
// address 1400942d8
//==========================================================================
void dmul(double *param_1,double param_2)

{
  short local_res8 [16];
  
  _LDunscale(local_res8,param_1);
  *param_1 = param_2 * *param_1;
  _LDscale(param_1,(int)local_res8[0]);
  return;
}

//==========================================================================
// undefined __fastcall dmul(double * param_1, double param_2)
// address 1400946d0
//==========================================================================
void dmul(double *param_1,double param_2)

{
  short local_res8 [16];
  
  _Dunscale(local_res8,param_1);
  *param_1 = param_2 * *param_1;
  _Dscale(param_1,(int)local_res8[0]);
  return;
}

//==========================================================================
// undefined __fastcall dmul(float * param_1, float param_2)
// address 140094a14
//==========================================================================
void dmul(float *param_1,float param_2)

{
  short local_res10 [12];
  
  _FDunscale(local_res10,param_1);
  *param_1 = param_2 * *param_1;
  _FDscale(param_1,(int)local_res10[0]);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b4b3
//==========================================================================
void `std::locale::_Init'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::_Lockit::~_Lockit((_Lockit *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009b4c5
//==========================================================================
void `std::locale::_Init'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009b4d7
//==========================================================================
void `std::locale::_Init'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  std::locale::facet::~facet(*(facet **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009b4e9
//==========================================================================
void `std::locale::_Locimp::_Locimp_dtor'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  std::_Lockit::~_Lockit((_Lockit *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'initlocks''(void)
// address 14009c0c0
//==========================================================================
void std::_dynamic_atexit_destructor_for__initlocks__(void)

{
  _Init_locks::~_Init_locks((_Init_locks *)&DAT_1400dcda0);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'classic_locale''(void)
// address 14009c0e0
//==========================================================================
void std::_dynamic_atexit_destructor_for__classic_locale__(void)

{
  locale::~locale((locale *)&DAT_1400dce98);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'init_atexit''(void)
// address 14009c100
//==========================================================================
void _dynamic_atexit_destructor_for__init_atexit__(void)

{
  while (DAT_1400dcf10 != 0) {
    DAT_1400dcf10 = DAT_1400dcf10 + -1;
    if (*(longlong *)(&DAT_1400dcec0 + DAT_1400dcf10 * 8) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'initlocks''(void)
// address 14009c150
//==========================================================================
void std::_dynamic_atexit_destructor_for__initlocks__(void)

{
  _Init_locks::~_Init_locks((_Init_locks *)&DAT_1400dceb0);
  return;
}
