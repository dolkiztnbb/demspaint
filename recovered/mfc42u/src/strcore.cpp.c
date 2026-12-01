// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): strcore.cpp
// Functions: 9
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall CopyBeforeWrite(CString * this)
// address 180005750
//==========================================================================
/* protected: void __cdecl CString::CopyBeforeWrite(void) __ptr64 */

void __thiscall CString::CopyBeforeWrite(CString *this)

{
  void *_Src;
  
                    /* 0x5750  2076   */
  _Src = *(void **)this;
  if (1 < *(int *)((longlong)_Src + -0xc)) {
    Release(this);
    AllocBuffer(this,*(int *)((longlong)_Src + -8));
    memcpy(*(void **)this,_Src,(longlong)(*(int *)((longlong)_Src + -8) + 1) * 2);
  }
  return;
}

//==========================================================================
// void __thiscall AllocCopy(CString * this, CString * param_1, int param_2, int param_3, int param_4)
// address 1800076e0
//==========================================================================
/* protected: void __cdecl CString::AllocCopy(class CString & __ptr64,int,int,int)const __ptr64 */

void __thiscall
CString::AllocCopy(CString *this,CString *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
                    /* 0x76e0  1596   */
  iVar1 = param_2 + param_4;
  if ((iVar1 < param_2) || (iVar1 < param_4)) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  if (iVar1 == 0) {
    *(undefined **)param_1 = _afxPchNil;
  }
  else {
    AllocBuffer(param_1,iVar1);
    memcpy(*(void **)param_1,(void *)(*(longlong *)this + (longlong)param_3 * 2),
           (longlong)param_2 * 2);
  }
  return;
}

//==========================================================================
// CString * __thiscall operator=(CString * this, CString * param_1)
// address 180007ef0
//==========================================================================
/* public: class CString const & __ptr64 __cdecl CString::operator=(class CString const & __ptr64)
   __ptr64 */

CString * __thiscall CString::operator=(CString *this,CString *param_1)

{
  int *piVar1;
  ushort *puVar2;
  longlong lVar3;
  int **ppiVar4;
  
                    /* 0x7ef0  1122   */
  puVar2 = *(ushort **)param_1;
  if (*(ushort **)this != puVar2) {
    ppiVar4 = (int **)(*(ushort **)this + -6);
    if (((*(int *)ppiVar4 < 0) && (ppiVar4 != &_afxInitData)) || (*(int *)(puVar2 + -6) < 0)) {
      AssignCopy(this,*(int *)(puVar2 + -4),puVar2);
    }
    else {
      Release(this);
      lVar3 = *(longlong *)param_1;
      *(longlong *)this = lVar3;
      LOCK();
      piVar1 = (int *)(lVar3 + -0xc);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
  }
  return this;
}

//==========================================================================
// undefined __thiscall CString(CString * this, ushort * param_1)
// address 1800088d0
//==========================================================================
/* public: __cdecl CString::CString(unsigned short const * __ptr64) __ptr64 */

CString * __thiscall CString::CString(CString *this,ushort *param_1)

{
  int iVar1;
  LPWSTR in_R8;
  int in_R9D;
  
                    /* 0x88d0  624   */
  *(undefined **)this = _afxPchNil;
  if (param_1 != (ushort *)0x0) {
    if (param_1 < (ushort *)0x10000) {
      _LoadStringW_CString__QEAAHI_Z((HINSTANCE)this,(uint)param_1 & 0xffff,in_R8,in_R9D);
    }
    else {
      iVar1 = lstrlenW((LPCWSTR)param_1);
      if (iVar1 != 0) {
        AllocBuffer(this,iVar1);
        memcpy(*(void **)this,param_1,(longlong)iVar1 * 2);
      }
    }
  }
  return this;
}

//==========================================================================
// void __thiscall AllocBuffer(CString * this, int param_1)
// address 180008f30
//==========================================================================
/* protected: void __cdecl CString::AllocBuffer(int) __ptr64 */

void __thiscall CString::AllocBuffer(CString *this,int param_1)

{
  undefined4 *puVar1;
  
                    /* 0x8f30  1594   */
  if (0x7ffffffe < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  if (param_1 == 0) {
    *(undefined **)this = _afxPchNil;
  }
  else {
    puVar1 = operator_new((longlong)param_1 * 2 + 0xe);
    if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      AfxThrowMemoryException();
    }
    puVar1[2] = param_1;
    *puVar1 = 1;
    *(undefined2 *)((longlong)puVar1 + (longlong)param_1 * 2 + 0xc) = 0;
    puVar1[1] = param_1;
    *(undefined4 **)this = puVar1 + 3;
  }
  return;
}

//==========================================================================
// void __thiscall Empty(CString * this)
// address 180011140
//==========================================================================
/* public: void __cdecl CString::Empty(void) __ptr64 */

void __thiscall CString::Empty(CString *this)

{
                    /* 0x11140  2629   */
  if (*(int *)(*(longlong *)this + -8) == 0) {
    return;
  }
  if (*(int *)(*(longlong *)this + -0xc) < 0) {
    operator=(this,&afxChNil);
    return;
  }
  Release(this);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022a4d
//==========================================================================
void `operator+'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x50));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180035121
//==========================================================================
void `operator+'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x50));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800351cf
//==========================================================================
void `operator+'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x50));
  }
  return;
}
