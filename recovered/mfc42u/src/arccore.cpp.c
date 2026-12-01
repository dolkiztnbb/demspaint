// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): arccore.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __thiscall CArchive(CArchive * this, CFile * param_1, uint param_2, int param_3, void * param_4)
// address 180018e80
//==========================================================================
/* public: __cdecl CArchive::CArchive(class CFile * __ptr64,unsigned int,int,void * __ptr64) __ptr64
    */

CArchive * __thiscall
CArchive::CArchive(CArchive *this,CFile *param_1,uint param_2,int param_3,void *param_4)

{
  int iVar1;
  CString *pCVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  CString local_res10 [8];
  
                    /* 0x18e80  292   */
  *(undefined **)(this + 0x18) = _afxPchNil;
  if (param_1 == (CFile *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  pCVar2 = (CString *)(*(code *)__guard_dispatch_icall_fptr)(param_1,local_res10);
  CString::operator=((CString *)(this + 0x18),pCVar2);
  CString::~CString(local_res10);
  *(uint *)(this + 0x20) = param_2;
  *(CFile **)(this + 0x30) = param_1;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(uint *)(this + 0x68) = (-(uint)((param_2 & 1) == 0) & 0xffffffd0) + 0x40;
  *(undefined4 *)(this + 0x6c) = 0x89;
  *(void **)(this + 0x48) = param_4;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  iVar5 = 0x80;
  if (param_3 < 0x80) {
    *(undefined8 *)(this + 0x48) = 0;
  }
  else {
    iVar5 = param_3;
  }
  *(int *)(this + 0x28) = iVar5;
  pvVar3 = *(void **)(this + 0x48);
  if (pvVar3 == (void *)0x0) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0x30),3,0,0,0);
    *(int *)(this + 0xc) = iVar1;
    if (iVar1 == 0) {
      pvVar3 = operator_new((longlong)*(int *)(this + 0x28));
      *(void **)(this + 0x48) = pvVar3;
      *(undefined4 *)(this + 0x24) = 0;
    }
    else {
      iVar5 = 0;
      pvVar3 = *(void **)(this + 0x48);
    }
  }
  *(void **)(this + 0x40) = (void *)((longlong)iVar5 + (longlong)pvVar3);
  pvVar4 = (void *)((longlong)iVar5 + (longlong)pvVar3);
  if (((byte)this[0x20] & 1) == 0) {
    pvVar4 = pvVar3;
  }
  *(void **)(this + 0x38) = pvVar4;
  return this;
}

//==========================================================================
// void __thiscall Flush(CArchive * this)
// address 180019990
//==========================================================================
/* public: void __cdecl CArchive::Flush(void) __ptr64 */

void __thiscall CArchive::Flush(CArchive *this)

{
  CArchive *pCVar1;
  longlong lVar2;
  
                    /* 0x19990  2827   */
  if (((byte)this[0x20] & 1) == 0) {
    pCVar1 = this + 0x48;
    if (*(int *)(this + 0xc) == 0) {
      if (*(longlong *)(this + 0x38) != *(longlong *)pCVar1) {
        (*(code *)__guard_dispatch_icall_fptr)
                  (*(undefined8 *)(this + 0x30),*(longlong *)pCVar1,
                   *(int *)(this + 0x38) - *(int *)pCVar1);
      }
    }
    else {
      if (*(longlong *)(this + 0x38) != *(longlong *)pCVar1) {
        (*(code *)__guard_dispatch_icall_fptr)
                  (*(undefined8 *)(this + 0x30),2,*(int *)(this + 0x38) - *(int *)pCVar1,0,0);
      }
      (*(code *)__guard_dispatch_icall_fptr)
                (*(undefined8 *)(this + 0x30),1,*(undefined4 *)(this + 0x28),pCVar1,this + 0x40);
    }
    lVar2 = *(longlong *)pCVar1;
  }
  else {
    lVar2 = *(longlong *)(this + 0x40);
    if (lVar2 != *(longlong *)(this + 0x38)) {
      (*(code *)__guard_dispatch_icall_fptr)
                (*(undefined8 *)(this + 0x30),*(int *)(this + 0x38) - *(int *)(this + 0x40),1);
      lVar2 = *(longlong *)(this + 0x40);
    }
  }
  *(longlong *)(this + 0x38) = lVar2;
  return;
}

//==========================================================================
// void __thiscall ~CArchive(CArchive * this)
// address 180019a10
//==========================================================================
/* public: __cdecl CArchive::~CArchive(void) __ptr64 */

void __thiscall CArchive::~CArchive(CArchive *this)

{
                    /* 0x19a10  815   */
  if ((*(longlong *)(this + 0x30) != 0) && (((byte)this[0x20] & 2) == 0)) {
    Flush(this);
    *(undefined8 *)(this + 0x30) = 0;
  }
  Abort(this);
  CString::~CString((CString *)(this + 0x18));
  return;
}

//==========================================================================
// void __thiscall Abort(CArchive * this)
// address 180019a50
//==========================================================================
/* public: void __cdecl CArchive::Abort(void) __ptr64 */

void __thiscall CArchive::Abort(CArchive *this)

{
  int iVar1;
  void *local_res8 [4];
  
                    /* 0x19a50  1296   */
  *(undefined8 *)(this + 0x30) = 0;
  if (*(int *)(this + 0x24) == 0) {
    free(*(void **)(this + 0x48));
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x38) = 0;
  }
  if (*(CMapPtrToPtr **)(this + 0x60) != (CMapPtrToPtr *)0x0) {
    iVar1 = CMapPtrToPtr::Lookup(*(CMapPtrToPtr **)(this + 0x60),&DAT_00000001,local_res8);
    if ((iVar1 != 0) && (local_res8[0] != (void *)0x0)) {
      (*(code *)__guard_dispatch_icall_fptr)(local_res8[0],1);
    }
  }
  if (*(longlong *)(this + 0x60) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x60),1);
  }
  *(undefined8 *)(this + 0x60) = 0;
  if (*(longlong *)(this + 0x58) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x58),1);
  }
  *(undefined8 *)(this + 0x58) = 0;
  return;
}

//==========================================================================
// void __thiscall Write(CArchive * this, void * param_1, uint param_2)
// address 18001ea70
//==========================================================================
/* public: void __cdecl CArchive::Write(void const * __ptr64,unsigned int) __ptr64 */

void __thiscall CArchive::Write(CArchive *this,void *param_1,uint param_2)

{
  ulonglong _Size;
  void *_Dst;
  longlong lVar1;
  uint uVar2;
  
                    /* 0x1ea70  6821   */
  if ((param_2 != 0) && (param_1 != (void *)0x0)) {
    if (((byte)this[0x20] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      AfxThrowArchiveException(2,*(ushort **)(this + 0x18));
    }
    uVar2 = *(int *)(this + 0x40) - *(int *)(this + 0x38);
    if (param_2 < uVar2) {
      uVar2 = param_2;
    }
    memcpy(*(void **)(this + 0x38),param_1,(ulonglong)uVar2);
    *(ulonglong *)(this + 0x38) = *(longlong *)(this + 0x38) + (ulonglong)uVar2;
    lVar1 = (longlong)param_1 + (ulonglong)uVar2;
    uVar2 = param_2 - uVar2;
    if (uVar2 != 0) {
      Flush(this);
      _Size = (ulonglong)uVar2 % (ulonglong)*(uint *)(this + 0x28);
      uVar2 = uVar2 - (int)_Size;
      (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0x30),lVar1,uVar2);
      if (*(int *)(this + 0xc) == 0) {
        _Dst = *(void **)(this + 0x38);
      }
      else {
        (*(code *)__guard_dispatch_icall_fptr)
                  (*(undefined8 *)(this + 0x30),1,*(undefined4 *)(this + 0x28),this + 0x48,
                   this + 0x40);
        _Dst = *(void **)(this + 0x48);
        *(void **)(this + 0x38) = _Dst;
      }
      memcpy(_Dst,(void *)(lVar1 + (ulonglong)uVar2),_Size);
      *(ulonglong *)(this + 0x38) = *(longlong *)(this + 0x38) + _Size;
    }
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022799
//==========================================================================
void `CArchive::CArchive'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800227af
//==========================================================================
void `CArchive::CArchive'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18002c49a
//==========================================================================
undefined * `CArchive::ReadString'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException *this;
  undefined *puVar1;
  
  this = *(CException **)(param_2 + 0x30);
  if ((this == (CException *)0x0) || (*(int *)(this + 0x10) != 3)) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  CException::Delete(this);
  if (*(int *)(param_2 + 0x20) == 0) {
    puVar1 = &DAT_18002c47b;
  }
  else {
    puVar1 = &DAT_18002c480;
  }
  return puVar1;
}
