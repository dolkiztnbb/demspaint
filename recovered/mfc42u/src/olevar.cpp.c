// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olevar.cpp
// Functions: 22
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009225f
//==========================================================================
void `COleCurrency::operator='::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009226b
//==========================================================================
undefined * `COleCurrency::operator='::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x60);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[2] = 1;
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009223e;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180092461
//==========================================================================
void `COleDateTime::operator='::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009246d
//==========================================================================
undefined * `COleDateTime::operator='::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  CException::Delete(*(CException **)(param_2 + 0x28));
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 1;
  return &DAT_180092440;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180092cee
//==========================================================================
void `operator>>'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x30) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180093000
//==========================================================================
void `operator<<'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear(*(COleVariant **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009300c
//==========================================================================
void `operator<<'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800940e4
//==========================================================================
void `COleSafeArray::Create'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009438e
//==========================================================================
void `DDX_Text'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009449e
//==========================================================================
void `DDX_Text'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009461a
//==========================================================================
void `COleCurrency::Format'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180094626
//==========================================================================
void `COleCurrency::Format'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009469f
//==========================================================================
void `COleDateTime::Format'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009477b
//==========================================================================
void `COleDateTime::Format'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180094787
//==========================================================================
void `COleDateTime::Format'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleVariant::Clear((COleVariant *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009487c
//==========================================================================
void `COleDateTime::Format'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800948ef
//==========================================================================
void `COleDateTimeSpan::Format'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180094b0c
//==========================================================================
void `COleDateTimeSpan::Format'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180094b18
//==========================================================================
void `COleDateTimeSpan::Format'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180095133
//==========================================================================
void `COleCurrency::ParseCurrency'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180095207
//==========================================================================
void `COleDateTime::ParseDateTime'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180095915
//==========================================================================
void `_AfxCompareSafeArrays'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  free(*(void **)(param_2 + 0x48));
  free(*(void **)(param_2 + 0x50));
  free(*(void **)(param_2 + 0x58));
  free(*(void **)(param_2 + 0x60));
  if (*(longlong *)(param_2 + 0x38) != 0) {
    lVar1 = Ordinal_24(*(undefined8 *)(param_2 + 0xd0));
    AfxCheckError(lVar1);
  }
  if (*(longlong *)(param_2 + 0x40) != 0) {
    lVar1 = Ordinal_24(*(undefined8 *)(param_2 + 0xd8));
    AfxCheckError(lVar1);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
