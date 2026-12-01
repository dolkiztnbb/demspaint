// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleunk.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// ulong __thiscall ExternalRelease(CCmdTarget * this)
// address 180019130
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180028f86 */
/* public: unsigned long __cdecl CCmdTarget::ExternalRelease(void) __ptr64 */

ulong __thiscall CCmdTarget::ExternalRelease(CCmdTarget *this)

{
  longlong *plVar1;
  ulong uVar2;
  
                    /* 0x19130  2757   */
  plVar1 = *(longlong **)(this + 0x10);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = InternalRelease(this);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1);
  return uVar2;
}

//==========================================================================
// ulong __thiscall ExternalQueryInterface(CCmdTarget * this, void * param_1, void * * param_2)
// address 180019770
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x00018002904f */
/* public: unsigned long __cdecl CCmdTarget::ExternalQueryInterface(void const * __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

ulong __thiscall CCmdTarget::ExternalQueryInterface(CCmdTarget *this,void *param_1,void **param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  
                    /* 0x19770  2756   */
  puVar1 = *(undefined8 **)(this + 0x10);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = InternalQueryInterface(this,param_1,param_2);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)*puVar1)(puVar1);
  return uVar2;
}

//==========================================================================
// IUnknown * __thiscall GetInterface(CCmdTarget * this, void * param_1)
// address 1800197f0
//==========================================================================
/* public: struct IUnknown * __ptr64 __cdecl CCmdTarget::GetInterface(void const * __ptr64) __ptr64
    */

IUnknown * __thiscall CCmdTarget::GetInterface(CCmdTarget *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  IUnknown *pIVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  
                    /* 0x197f0  3361   */
  pIVar3 = (IUnknown *)(*(code *)__guard_dispatch_icall_fptr)();
  if (pIVar3 == (IUnknown *)0x0) {
    lVar4 = (*(code *)__guard_dispatch_icall_fptr)(this);
    iVar1 = *(int *)param_1;
    if ((((IID_IUnknown == iVar1) && (*(int *)((longlong)param_1 + 4) == DAT_1801057b4)) &&
        (*(int *)((longlong)param_1 + 8) == DAT_1801057b8)) &&
       (*(int *)((longlong)param_1 + 0xc) == DAT_1801057bc)) {
      do {
        for (plVar5 = *(longlong **)(lVar4 + 8); *plVar5 != 0; plVar5 = plVar5 + 2) {
          if (*(int *)(this + plVar5[1]) != 0) {
            return (IUnknown *)(this + plVar5[1]);
          }
        }
        lVar4 = (*(code *)__guard_dispatch_icall_fptr)();
      } while (lVar4 != 0);
    }
    else {
      do {
        for (puVar6 = *(undefined8 **)(lVar4 + 8); piVar2 = (int *)*puVar6, piVar2 != (int *)0x0;
            puVar6 = puVar6 + 2) {
          if (((*piVar2 == iVar1) && (piVar2[1] == *(int *)((longlong)param_1 + 4))) &&
             ((piVar2[2] == *(int *)((longlong)param_1 + 8) &&
              ((piVar2[3] == *(int *)((longlong)param_1 + 0xc) && (*(int *)(this + puVar6[1]) != 0))
              )))) {
            return (IUnknown *)(this + puVar6[1]);
          }
        }
        lVar4 = (*(code *)__guard_dispatch_icall_fptr)();
      } while (lVar4 != 0);
    }
    pIVar3 = (IUnknown *)0x0;
  }
  return pIVar3;
}

//==========================================================================
// ulong __thiscall ExternalAddRef(CCmdTarget * this)
// address 1800198f0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x00018002907a */
/* public: unsigned long __cdecl CCmdTarget::ExternalAddRef(void) __ptr64 */

ulong __thiscall CCmdTarget::ExternalAddRef(CCmdTarget *this)

{
  CCmdTarget *pCVar1;
  int iVar2;
  longlong *plVar3;
  ulong uVar4;
  
                    /* 0x198f0  2754   */
  plVar3 = *(longlong **)(this + 0x10);
  if (plVar3 == (longlong *)0x0) {
    LOCK();
    pCVar1 = this + 8;
    iVar2 = *(int *)pCVar1;
    *(int *)pCVar1 = *(int *)pCVar1 + 1;
    UNLOCK();
    return iVar2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(*plVar3 + 8))(plVar3);
  return uVar4;
}

//==========================================================================
// IUnknown * __thiscall QueryAggregates(CCmdTarget * this, void * param_1)
// address 180019910
//==========================================================================
/* public: struct IUnknown * __ptr64 __cdecl CCmdTarget::QueryAggregates(void const * __ptr64)
   __ptr64 */

IUnknown * __thiscall CCmdTarget::QueryAggregates(CCmdTarget *this,void *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  IUnknown *local_res8;
  
                    /* 0x19910  5767   */
  lVar2 = (*(code *)__guard_dispatch_icall_fptr)();
  do {
    for (plVar3 = *(longlong **)(lVar2 + 8); *plVar3 != 0; plVar3 = plVar3 + 2) {
    }
    for (plVar3 = plVar3 + 1; *plVar3 != -1; plVar3 = plVar3 + 2) {
      if (*(longlong *)(this + *plVar3) != 0) {
        local_res8 = (IUnknown *)0x0;
        iVar1 = (*(code *)__guard_dispatch_icall_fptr)
                          (*(longlong *)(this + *plVar3),param_1,&local_res8);
        if ((iVar1 == 0) && (local_res8 != (IUnknown *)0x0)) {
          return local_res8;
        }
      }
    }
    lVar2 = (*(code *)__guard_dispatch_icall_fptr)();
    if (lVar2 == 0) {
      return (IUnknown *)0x0;
    }
  } while( true );
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800227d7
//==========================================================================
void `CCmdTarget::InternalRelease'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}
