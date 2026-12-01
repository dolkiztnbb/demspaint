// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): mtex.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __thiscall CSingleLock(CSingleLock * this, CSyncObject * param_1, int param_2)
// address 180012590
//==========================================================================
/* public: __cdecl CSingleLock::CSingleLock(class CSyncObject * __ptr64,int) __ptr64 */

CSingleLock * __thiscall
CSingleLock::CSingleLock(CSingleLock *this,CSyncObject *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
                    /* 0x12590  599   */
  if (param_1 == (CSyncObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  *(CSyncObject **)this = param_1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = uVar1;
  if (param_2 != 0) {
    uVar2 = (*(code *)__guard_dispatch_icall_fptr)(param_1,0xffffffff);
    *(undefined4 *)(this + 0x10) = uVar2;
  }
  return this;
}

//==========================================================================
// int __thiscall Unlock(CSingleLock * this)
// address 180012780
//==========================================================================
/* public: int __cdecl CSingleLock::Unlock(void) __ptr64 */

int __thiscall CSingleLock::Unlock(CSingleLock *this)

{
  int iVar1;
  bool bVar2;
  
                    /* 0x12780  6734   */
  bVar2 = *(int *)(this + 0x10) == 0;
  if (!bVar2) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
    *(uint *)(this + 0x10) = (uint)(iVar1 == 0);
    bVar2 = (iVar1 == 0) == 0;
  }
  return (uint)bVar2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180037037
//==========================================================================
void `CEvent::CEvent'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CSyncObject::~CSyncObject(*(CSyncObject **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003719d
//==========================================================================
void `CMutex::CMutex'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CSyncObject::~CSyncObject(*(CSyncObject **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800371ff
//==========================================================================
void `CSemaphore::CSemaphore'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CSyncObject::~CSyncObject(*(CSyncObject **)(param_2 + 0x40));
  return;
}
