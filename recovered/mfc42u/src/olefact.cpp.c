// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olefact.cpp
// Functions: 9
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall Register(COleObjectFactory * this)
// address 18000d430
//==========================================================================
/* public: virtual int __cdecl COleObjectFactory::Register(void) __ptr64 */

int __thiscall COleObjectFactory::Register(COleObjectFactory *this)

{
  HRESULT HVar1;
  AFX_MODULE_STATE *pAVar2;
  
                    /* 0xd430  5868   */
  pAVar2 = AfxGetModuleState();
  if ((pAVar2[0x28] == (AFX_MODULE_STATE)0x0) &&
     (HVar1 = CoRegisterClassObject
                        ((IID *)(this + 0x4c),(LPUNKNOWN)(this + 0x80),4,
                         (uint)(*(int *)(this + 0x68) == 0),(LPDWORD)(this + 0x48)), HVar1 != 0)) {
    return 0;
  }
  this[0x7a] = (COleObjectFactory)((char)this[0x7a] + '\x01');
  return 1;
}

//==========================================================================
// int __cdecl RegisterAll(void)
// address 18000da50
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static int __cdecl COleObjectFactory::RegisterAll(void) */

int __cdecl COleObjectFactory::RegisterAll(void)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  
                    /* 0xda50  5870   */
  uVar6 = 1;
  pAVar2 = AfxGetModuleState();
  AfxLockGlobals(0);
  for (lVar5 = *(longlong *)(pAVar2 + 0x50); lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x40)) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
    if (iVar1 == 0) {
      lVar3 = *(longlong *)(lVar5 + 0x4c) - _GUID_NULL;
      if (lVar3 == 0) {
        lVar3 = *(longlong *)(lVar5 + 0x54) - _DAT_180105b88;
      }
      if (lVar3 != 0) {
        iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
        uVar6 = uVar6 & -(uint)(iVar1 != 0);
      }
    }
  }
  AfxUnlockGlobals(0);
  AfxLockGlobals(0);
  for (lVar5 = *(longlong *)(pAVar2 + 0x2080); lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x78)) {
    for (lVar3 = *(longlong *)(lVar5 + 0x60); lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x40)) {
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
      if (iVar1 == 0) {
        lVar4 = *(longlong *)(lVar3 + 0x4c) - _GUID_NULL;
        if (lVar4 == 0) {
          lVar4 = *(longlong *)(lVar3 + 0x54) - _DAT_180105b88;
        }
        if (lVar4 != 0) {
          iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
          uVar6 = uVar6 & -(uint)(iVar1 != 0);
        }
      }
    }
  }
  AfxUnlockGlobals(0);
  return uVar6;
}

//==========================================================================
// void __thiscall ~COleObjectFactory(COleObjectFactory * this)
// address 18000dea0
//==========================================================================
/* public: virtual __cdecl COleObjectFactory::~COleObjectFactory(void) __ptr64 */

void __thiscall COleObjectFactory::~COleObjectFactory(COleObjectFactory *this)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0xdea0  971   */
  *(undefined ***)this = _vftable_;
  if (*(longlong *)(this + 0x38) != 0) {
    Revoke(this);
    lVar2 = *(longlong *)(this + 0x38);
    AfxLockGlobals(0);
    iVar1 = CSimpleList::Remove((CSimpleList *)(lVar2 + 0x50),this);
    AfxUnlockGlobals(0);
    if (iVar1 == 0) {
      AfxLockGlobals(0);
      for (lVar2 = *(longlong *)(lVar2 + 0x2080); lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x78)) {
        iVar1 = CSimpleList::Remove((CSimpleList *)(lVar2 + 0x60),this);
        if (iVar1 != 0) break;
      }
      AfxUnlockGlobals(0);
    }
  }
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}

//==========================================================================
// void __thiscall Revoke(COleObjectFactory * this)
// address 18000e270
//==========================================================================
/* public: void __cdecl COleObjectFactory::Revoke(void) __ptr64 */

void __thiscall COleObjectFactory::Revoke(COleObjectFactory *this)

{
                    /* 0xe270  6026   */
  if (this[0x7a] != (COleObjectFactory)0x0) {
    if (*(DWORD *)(this + 0x48) != 0) {
      CoRevokeClassObject(*(DWORD *)(this + 0x48));
      *(undefined4 *)(this + 0x48) = 0;
    }
    this[0x7a] = (COleObjectFactory)0x0;
  }
  return;
}

//==========================================================================
// long __thiscall CreateInstanceLic(XClassFactory * this, IUnknown * param_1, IUnknown * param_2, _GUID * param_3, ushort * param_4, void * * param_5)
// address 1800186d0
//==========================================================================
/* public: virtual long __cdecl COleObjectFactory::XClassFactory::CreateInstanceLic(struct IUnknown
   * __ptr64,struct IUnknown * __ptr64,struct _GUID const & __ptr64,unsigned short * __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
COleObjectFactory::XClassFactory::CreateInstanceLic
          (XClassFactory *this,IUnknown *param_1,IUnknown *param_2,_GUID *param_3,ushort *param_4,
          void **param_5)

{
  int iVar1;
  ulong uVar2;
  CCmdTarget *this_00;
  undefined8 local_40;
  longlong local_38;
  
                    /* 0x186d0  2198   */
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(this + -0x48));
  if (param_5 == (void **)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    *param_5 = (void *)0x0;
    if (param_4 == (ushort *)0x0) {
      iVar1 = IsLicenseValid((COleObjectFactory *)(this + -0x80));
    }
    else {
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
    }
    if (iVar1 == 0) {
      uVar2 = 0x80040112;
    }
    else {
      uVar2 = 0x8007000e;
      this_00 = (CCmdTarget *)
                (*(code *)__guard_dispatch_icall_fptr)((COleObjectFactory *)(this + -0x80));
      if ((this_00 != (CCmdTarget *)0x0) &&
         ((uVar2 = 0x80040110, param_1 == (IUnknown *)0x0 || (*(longlong *)(this_00 + 0x18) != 0))))
      {
        *(IUnknown **)(this_00 + 0x10) = param_1;
        iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this_00);
        uVar2 = 0x8007000e;
        if (iVar1 != 0) {
          uVar2 = 0;
        }
      }
      if (uVar2 == 0) {
        if (param_1 != (IUnknown *)0x0) {
          *param_5 = this_00 + 0x18;
          goto LAB_1800187e5;
        }
        uVar2 = CCmdTarget::InternalQueryInterface(this_00,param_3,param_5);
        if (uVar2 == 0) {
          CCmdTarget::InternalRelease(this_00);
          goto LAB_1800187e5;
        }
      }
      if (this_00 != (CCmdTarget *)0x0) {
        (*(code *)__guard_dispatch_icall_fptr)(this_00,1);
      }
    }
  }
LAB_1800187e5:
  *(undefined8 *)(local_38 + 8) = local_40;
  return uVar2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021f60
//==========================================================================
void `AfxWndProcBase'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800225ac
//==========================================================================
undefined *
`COleObjectFactory::XClassFactory::CreateInstanceLic'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_180028b93;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180098569
//==========================================================================
void `COleObjectFactory::XClassFactory::LockServer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180098575
//==========================================================================
undefined *
`COleObjectFactory::XClassFactory::LockServer'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_180098549;
}
