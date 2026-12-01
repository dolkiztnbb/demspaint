// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olecli1.cpp
// Functions: 21
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall ~COleClientItem(COleClientItem * this)
// address 180016980
//==========================================================================
/* public: virtual __cdecl COleClientItem::~COleClientItem(void) __ptr64 */

void __thiscall COleClientItem::~COleClientItem(COleClientItem *this)

{
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar1;
  
                    /* 0x16980  946   */
  uVar1 = 0xfffffffffffffffe;
  *(undefined ***)this = _vftable_;
  Release(this,1);
  if (*(longlong *)(this + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x40),this,in_R8,in_R9,uVar1);
  }
  CCmdTarget::ExternalDisconnect((CCmdTarget *)this);
  AfxOleUnlockApp();
  *(undefined ***)this = CDocItem::_vftable_;
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}

//==========================================================================
// void __thiscall UpdateItemType(COleClientItem * this)
// address 180017e10
//==========================================================================
/* public: void __cdecl COleClientItem::UpdateItemType(void) __ptr64 */

void __thiscall COleClientItem::UpdateItemType(COleClientItem *this)

{
  int iVar1;
  IUnknown *pIVar2;
  byte local_res8 [32];
  
                    /* 0x17e10  6772   */
  pIVar2 = _AfxQueryInterface(*(IUnknown **)(this + 0x48),(_GUID *)&IID_IOleLink);
  if (pIVar2 == (IUnknown *)0x0) {
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0x48),1,local_res8);
    if ((iVar1 == 0) && ((local_res8[0] & 8) == 0)) {
      *(undefined4 *)(this + 0x94) = 2;
    }
    else {
      *(undefined4 *)(this + 0x94) = 3;
    }
  }
  else {
    (*(code *)__guard_dispatch_icall_fptr)(pIVar2);
    *(undefined4 *)(this + 0x94) = 1;
  }
  return;
}

//==========================================================================
// int __thiscall FinishCreate(COleClientItem * this, long param_1)
// address 180018000
//==========================================================================
/* protected: virtual int __cdecl COleClientItem::FinishCreate(long) __ptr64 */

int __thiscall COleClientItem::FinishCreate(COleClientItem *this,long param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  IUnknown *pIVar3;
  IUnknown *pIVar4;
  AFX_MODULE_STATE *pAVar5;
  
                    /* 0x18000  2812   */
  pIVar4 = *(IUnknown **)(this + 0x48);
  if (pIVar4 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  pIVar3 = _AfxQueryInterface(pIVar4,(_GUID *)&IID_IOleObject);
  *(IUnknown **)(this + 0x48) = pIVar3;
  (*(code *)__guard_dispatch_icall_fptr)(pIVar4);
  if (*(longlong *)(this + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowOleException(-0x7ff8fff2);
  }
  (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
  UpdateItemType(this);
  pIVar4 = _AfxQueryInterface(*(IUnknown **)(this + 0x48),(_GUID *)&IID_IViewObject2);
  *(IUnknown **)(this + 0x50) = pIVar4;
  if (pIVar4 == (IUnknown *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,0x80004002);
  }
  if (*(longlong *)(this + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)(this + 0x94) != 3) {
    pIVar4 = CCmdTarget::GetInterface((CCmdTarget *)this,&IID_IAdviseSink);
    uVar2 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0x48),pIVar4,this + 0x78);
    (*(code *)__guard_dispatch_icall_fptr)(this,uVar2);
    (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0x50),1,0,pIVar4);
    uVar1 = *(undefined8 *)(*(longlong *)(this + 0x40) + 0x40);
    pAVar5 = AfxGetModuleState();
    (*(code *)__guard_dispatch_icall_fptr)
              (*(undefined8 *)(this + 0x48),*(undefined8 *)(pAVar5 + 0x20),uVar1);
  }
  OleSetContainedObject(*(LPUNKNOWN *)(this + 0x48),1);
  *(undefined4 *)(this + 0x90) = 1;
  return 1;
}

//==========================================================================
// void __thiscall Release(COleClientItem * this, tagOLECLOSE param_1)
// address 180018b10
//==========================================================================
/* public: virtual void __cdecl COleClientItem::Release(enum tagOLECLOSE) __ptr64 */

void __thiscall COleClientItem::Release(COleClientItem *this,tagOLECLOSE param_1)

{
  COleClientItem *pCVar1;
  undefined4 uVar2;
  IUnknown *pIVar3;
  undefined4 local_res8 [2];
  IUnknown *local_res18;
  
                    /* 0x18b10  5878   */
  *(undefined4 *)(this + 0x60) = 0;
  pCVar1 = this + 0x50;
  if (*(IUnknown **)pCVar1 != (IUnknown *)0x0) {
    local_res18 = (IUnknown *)0x0;
    (*(code *)__guard_dispatch_icall_fptr)(*(IUnknown **)pCVar1,local_res8,0,&local_res18);
    if (local_res18 != (IUnknown *)0x0) {
      _AfxRelease(&local_res18);
    }
    (*(code *)__guard_dispatch_icall_fptr)(*(IUnknown **)pCVar1,local_res8[0],0,0);
    _AfxRelease((IUnknown **)pCVar1);
  }
  pCVar1 = this + 0x48;
  pIVar3 = *(IUnknown **)pCVar1;
  if (pIVar3 != (IUnknown *)0x0) {
    if (*(int *)(this + 0x78) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
      *(undefined4 *)(this + 0x78) = 0;
      pIVar3 = *(IUnknown **)pCVar1;
    }
    uVar2 = (*(code *)__guard_dispatch_icall_fptr)(pIVar3,param_1);
    *(undefined4 *)(this + 0x60) = uVar2;
    _AfxRelease((IUnknown **)pCVar1);
  }
  _AfxRelease((IUnknown **)(this + 0x68));
  _AfxRelease((IUnknown **)(this + 0x70));
  if (*(CCmdTarget **)(this + 0xa8) != (CCmdTarget *)0x0) {
    CCmdTarget::InternalRelease(*(CCmdTarget **)(this + 0xa8));
    *(undefined8 *)(this + 0xa8) = 0;
    if (*(CCmdTarget **)(this + 0xb0) != (CCmdTarget *)0x0) {
      CCmdTarget::InternalRelease(*(CCmdTarget **)(this + 0xb0));
      *(undefined8 *)(this + 0xb0) = 0;
    }
  }
  return;
}

//==========================================================================
// void __thiscall GetItemStorageFlat(COleClientItem * this)
// address 18001ec40
//==========================================================================
/* public: void __cdecl COleClientItem::GetItemStorageFlat(void) __ptr64 */

void __thiscall COleClientItem::GetItemStorageFlat(COleClientItem *this)

{
  COleClientItem *pplkbyt;
  HRESULT HVar1;
  
                    /* 0x1ec40  3416   */
  pplkbyt = this + 0x70;
  HVar1 = CreateILockBytesOnHGlobal((HGLOBAL)0x0,1,(LPLOCKBYTES *)pplkbyt);
  if (HVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowOleException(HVar1);
  }
  HVar1 = StgCreateDocfileOnILockBytes(*(ILockBytes **)pplkbyt,0x1012,0,(IStorage **)(this + 0x68));
  if (HVar1 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
    *(LPLOCKBYTES *)pplkbyt = (LPLOCKBYTES)0x0;
                    /* WARNING: Subroutine does not return */
    AfxThrowOleException(HVar1);
  }
  return;
}

//==========================================================================
// void __thiscall Close(COleClientItem * this, tagOLECLOSE param_1)
// address 18001ee70
//==========================================================================
/* public: void __cdecl COleClientItem::Close(enum tagOLECLOSE) __ptr64 */

void __thiscall COleClientItem::Close(COleClientItem *this,tagOLECLOSE param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_register_00000014;
  
                    /* 0x1ee70  1991   */
  if (this[0x80] == (COleClientItem)0x0) {
    this[0x80] = (COleClientItem)0x1;
    uVar1 = (*(code *)__guard_dispatch_icall_fptr)
                      (*(undefined8 *)(this + 0x48),CONCAT44(in_register_00000014,param_1));
    *(undefined4 *)(this + 0x60) = uVar1;
    if (this[0x7e] != (COleClientItem)0x0) {
      OleLockRunning(*(LPUNKNOWN *)(this + 0x48),0,1);
      this[0x7e] = (COleClientItem)0x0;
    }
    iVar2 = *(int *)(this + 0x90);
    if (iVar2 != 1) {
      if (iVar2 == 4) {
        (*(code *)__guard_dispatch_icall_fptr)(this,0);
        iVar2 = *(int *)(this + 0x90);
      }
      if (iVar2 == 3) {
        (*(code *)__guard_dispatch_icall_fptr)(this);
        iVar2 = *(int *)(this + 0x90);
      }
      if (iVar2 != 1) {
        (*(code *)__guard_dispatch_icall_fptr)(this,4,1);
        *(undefined4 *)(this + 0x90) = 1;
      }
    }
    this[0x80] = (COleClientItem)0x0;
  }
  return;
}

//==========================================================================
// void __thiscall GetClassID(COleClientItem * this, _GUID * param_1)
// address 18001f2d0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl COleClientItem::GetClassID(struct _GUID * __ptr64)const __ptr64 */

void __thiscall COleClientItem::GetClassID(COleClientItem *this,_GUID *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  int iVar4;
  
                    /* 0x1f2d0  3007   */
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)();
  uVar3 = _DAT_180105b88;
  if (iVar4 != 0) {
    uVar1 = _UNK_180105b84;
    uVar2 = _UNK_180105b86;
    param_1->Data1 = _GUID_NULL;
    param_1->Data2 = uVar1;
    param_1->Data3 = uVar2;
    *(undefined8 *)param_1->Data4 = uVar3;
  }
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800223d0
//==========================================================================
undefined * `COleClientItem::~COleClientItem'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_1800169de;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022400
//==========================================================================
void `COleClientItem::COleClientItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDocItem::~CDocItem(*(CDocItem **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022568
//==========================================================================
undefined * `COleClientItem::FinishCreate'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(param_2 + 0x50),1);
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_1800180eb;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180084c65
//==========================================================================
void `COleDataObject::~COleDataObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180084c71
//==========================================================================
undefined8 `COleDataObject::~COleDataObject'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException *this;
  
  this = *(CException **)(param_2 + 0x28);
  *(CException **)(param_2 + 0x38) = this;
  if (this != (CException *)0x0) {
    CException::Delete(this);
  }
  return 0x180084c58;
}

//==========================================================================
// undefined __fastcall AfxGetIconInfo(short * param_1, short * param_2, long * param_3)
// address 180084e64
//==========================================================================
void AfxGetIconInfo(short *param_1,short *param_2,long *param_3)

{
  short sVar1;
  long lVar2;
  
  lVar2 = 0;
  for (; (sVar1 = *param_1, sVar1 != 0x2c && (sVar1 != 0)); param_1 = param_1 + 1) {
    *param_2 = sVar1;
    param_2 = param_2 + 1;
  }
  *param_2 = 0;
  if (*param_1 != 0) {
    lVar2 = _wtol(param_1 + 1);
  }
  *param_3 = lVar2;
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180085160
//==========================================================================
void `COleClientItem::CreateFromClipboard'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800853c0
//==========================================================================
void `COleClientItem::CreateLinkFromClipboard'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800856f0
//==========================================================================
void `COleClientItem::CreateStaticFromClipboard'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180085f5f
//==========================================================================
void `COleClientItem::GetIconFromRegistry'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180086c89
//==========================================================================
void `COleClientItem::XOleClientSite::OnShowWindow'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180086c95
//==========================================================================
undefined8
`COleClientItem::XOleClientSite::OnShowWindow'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x180086c6d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180087662
//==========================================================================
void `COleClientItem::XOleClientSite::ShowObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008766e
//==========================================================================
undefined8
`COleClientItem::XOleClientSite::ShowObject'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x18008764b;
}
