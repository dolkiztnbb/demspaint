// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): array_s.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_init_CStringArray''(void)
// address 180001090
//==========================================================================
void _dynamic_initializer_for___init_CStringArray__(void)

{
  AfxClassInit((CRuntimeClass *)&CStringArray::classCStringArray);
  return;
}

//==========================================================================
// void * __thiscall `scalar_deleting_destructor'(CString * this, uint param_1)
// address 180015430
//==========================================================================
/* public: void * __ptr64 __cdecl CString::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall CString::_scalar_deleting_destructor_(CString *this,uint param_1)

{
  ~CString(this);
  if ((param_1 & 1) != 0) {
    free(this);
  }
  return this;
}

//==========================================================================
// void __cdecl ConstructElements<CString>(CString * param_1, __int64 param_2)
// address 180031960
//==========================================================================
/* void __cdecl ConstructElements<class CString>(class CString * __ptr64,__int64) */

void __cdecl ConstructElements<CString>(CString *param_1,__int64 param_2)

{
                    /* 0x31960  2049   */
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *(undefined **)param_1 = _afxPchNil;
    param_1 = param_1 + 8;
  }
  return;
}

//==========================================================================
// undefined __fastcall CopyElements(longlong param_1, CString * param_2, longlong param_3)
// address 1800319d8
//==========================================================================
void CopyElements(longlong param_1,CString *param_2,longlong param_3)

{
  longlong lVar1;
  
  if (param_3 != 0) {
    lVar1 = param_1 - (longlong)param_2;
    do {
      CString::operator=(param_2 + lVar1,param_2);
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

//==========================================================================
// undefined __fastcall DestructElements(CString * param_1, longlong param_2)
// address 180031a78
//==========================================================================
void DestructElements(CString *param_1,longlong param_2)

{
  if (param_2 != 0) {
    do {
      CString::_scalar_deleting_destructor_(param_1,0);
      param_1 = param_1 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180031c36
//==========================================================================
void `CStringArray::InsertAt'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180031c42
//==========================================================================
void `CStringArray::InsertAt'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180031ce5
//==========================================================================
void `CStringArray::InsertAt'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}
