// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dbcore.cpp
// Functions: 60
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxDbState''(void)
// address 1800013f0
//==========================================================================
void _dynamic_initializer_for___afxDbState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxDbState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxDbState''(void)
// address 180001400
//==========================================================================
void _dynamic_atexit_destructor_for___afxDbState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxDbState);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180074622
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18007462e
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18007463e
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18007464e
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(*(longlong *)(param_2 + 0x50) + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 18007465e
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(*(longlong *)(param_2 + 0x50) + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 180074671
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x108));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 180074684
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x150));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 180074697
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x158));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 1800746aa
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x160));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1800746bd
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x1a0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 1800746d0
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x1a8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1800746e3
//==========================================================================
void `CRecordset::CRecordset'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x1b0));
  return;
}

//==========================================================================
// undefined __fastcall catch$12(void)
// address 1800746f6
//==========================================================================
void `CRecordset::CRecordset'::__l1::catch_12(void)

{
  AfxUnlockGlobals(0xf);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$13(undefined8 param_1, longlong param_2)
// address 180074717
//==========================================================================
undefined * `CRecordset::CRecordset'::__l1::catch_13(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_180074609;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180074905
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180074911
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180074921
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180074931
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(*(longlong *)(param_2 + 0x40) + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180074941
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CMapPtrToPtr::~CMapPtrToPtr((CMapPtrToPtr *)(*(longlong *)(param_2 + 0x40) + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 180074954
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x108));
  return;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 180074967
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x150));
  return;
}

//==========================================================================
// undefined __fastcall dtor$7(undefined8 param_1, longlong param_2)
// address 18007497a
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x158));
  return;
}

//==========================================================================
// undefined __fastcall dtor$8(undefined8 param_1, longlong param_2)
// address 18007498d
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x160));
  return;
}

//==========================================================================
// undefined __fastcall dtor$9(undefined8 param_1, longlong param_2)
// address 1800749a0
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x1a0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$10(undefined8 param_1, longlong param_2)
// address 1800749b3
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x1a8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$11(undefined8 param_1, longlong param_2)
// address 1800749c6
//==========================================================================
void `CRecordset::~CRecordset'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x1b0));
  return;
}

//==========================================================================
// undefined * __fastcall catch$12(undefined8 param_1, longlong param_2)
// address 1800749d9
//==========================================================================
undefined * `CRecordset::~CRecordset'::__l1::catch_12(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_180074869;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180074f24
//==========================================================================
void `CRecordset::AllocAndCacheFieldInfo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180075397
//==========================================================================
void `CRecordset::AllocHstmt'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800753a3
//==========================================================================
void `CRecordset::AllocHstmt'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall catch$3(void)
// address 1800753af
//==========================================================================
void `CRecordset::AllocHstmt'::__l1::catch_3(void)

{
  AfxUnlockGlobals(0xf);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1800753d0
//==========================================================================
void `CRecordset::AllocHstmt'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x90);
  if (*(int *)(lVar1 + 0x138) != 0) {
    if (*(longlong *)(lVar1 + 0x10) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
    *(undefined8 *)(lVar1 + 0x10) = 0;
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180075586
//==========================================================================
void `CRecordset::AllocStatusArrays'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180075c36
//==========================================================================
void `CDBException::BuildErrorString'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180075c42
//==========================================================================
void `CDBException::BuildErrorString'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180075c4e
//==========================================================================
void `CDBException::BuildErrorString'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180075c5a
//==========================================================================
void `CDBException::BuildErrorString'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180075c66
//==========================================================================
void `CDBException::BuildErrorString'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 180075c72
//==========================================================================
void `CDBException::BuildErrorString'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180075d88
//==========================================================================
void `CRecordset::BuildSQL'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180075ee2
//==========================================================================
void `CRecordset::BuildSelectSQL'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180076550
//==========================================================================
void `CRecordset::CheckRowsetError'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDBException::~CDBException((CDBException *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(void)
// address 1800766e0
//==========================================================================
void `CDatabase::Close'::__l1::catch_0(void)

{
  AfxUnlockGlobals(0xf);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$2(void)
// address 180076975
//==========================================================================
void `CRecordset::Close'::__l1::catch_2(void)

{
  AfxUnlockGlobals(0xf);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180076c26
//==========================================================================
void `CDatabase::Connect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800770c2
//==========================================================================
void `CDatabase::ExecuteSQL'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  SQLCancel(*(undefined8 *)(param_2 + 0x20));
  SQLFreeStmt();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180077651
//==========================================================================
void `CRecordset::FindSQLToken'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800777e9
//==========================================================================
undefined8 `CDatabase::Free'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x18007778f;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180078607
//==========================================================================
void `CRecordset::GetFieldValue'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800787a1
//==========================================================================
void `CRecordset::GetFieldValue'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800792ff
//==========================================================================
void `CRecordset::IsSelectQueryUpdatable'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18007930b
//==========================================================================
void `CRecordset::IsSelectQueryUpdatable'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180079828
//==========================================================================
void `CDatabase::Open'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180079834
//==========================================================================
void `CDatabase::Open'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180079942
//==========================================================================
void `CRecordset::Open'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800799de
//==========================================================================
void `CDatabase::OpenEx'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CDatabase::Free(*(CDatabase **)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18007a227
//==========================================================================
void `CRecordset::Requery'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18007b3f1
//==========================================================================
undefined * `CRecordset::UpdateInsertDelete'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18007b3bf;
}
