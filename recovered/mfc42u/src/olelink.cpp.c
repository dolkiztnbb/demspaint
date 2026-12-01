// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olelink.cpp
// Functions: 17
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall OnCloseDocument(COleLinkingDoc * this)
// address 1800167a0
//==========================================================================
/* public: virtual void __cdecl COleLinkingDoc::OnCloseDocument(void) __ptr64 */

void __thiscall COleLinkingDoc::OnCloseDocument(COleLinkingDoc *this)

{
  int iVar1;
  
                    /* 0x167a0  4768   */
  LOCK();
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  UNLOCK();
  UpdateVisibleLock(this,0,0);
  Revoke(this);
  if (*(int *)(this + 0x130) != 0) {
    *(undefined4 *)(this + 0x130) = 0;
    LockExternal(this,0,0);
  }
  iVar1 = *(int *)(this + 0x94);
  *(undefined4 *)(this + 0x94) = 0;
  COleDocument::OnCloseDocument((COleDocument *)this);
  LOCK();
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  UNLOCK();
  if (iVar1 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,1);
  }
  return;
}

//==========================================================================
// int __thiscall OnOpenDocument(COleLinkingDoc * this, ushort * param_1)
// address 180018c00
//==========================================================================
/* public: virtual int __cdecl COleLinkingDoc::OnOpenDocument(unsigned short const * __ptr64)
   __ptr64 */

int __thiscall COleLinkingDoc::OnOpenDocument(COleLinkingDoc *this,ushort *param_1)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  
                    /* 0x18c00  5252   */
  Revoke(this);
  (*(code *)__guard_dispatch_icall_fptr)(this,param_1,0);
  iVar1 = COleDocument::OnOpenDocument((COleDocument *)this,param_1);
  if (iVar1 == 0) {
    Revoke(this);
    iVar1 = 0;
  }
  else {
    pAVar2 = AfxGetModuleState();
    if ((*(longlong *)(*(longlong *)(pAVar2 + 8) + 0x148) == 0) ||
       ((*(int *)(*(longlong *)(*(longlong *)(pAVar2 + 8) + 0x148) + 0x14) - 2U & 0xfffffffd) != 0))
    {
      pAVar2 = AfxGetModuleState();
      *(undefined4 *)(pAVar2 + 100) = 1;
    }
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// int __thiscall RegisterIfServerAttached(COleLinkingDoc * this, ushort * param_1, int param_2)
// address 180019320
//==========================================================================
/* protected: virtual int __cdecl COleLinkingDoc::RegisterIfServerAttached(unsigned short const *
   __ptr64,int) __ptr64 */

int __thiscall
COleLinkingDoc::RegisterIfServerAttached(COleLinkingDoc *this,ushort *param_1,int param_2)

{
  COleObjectFactory *pCVar1;
  int iVar2;
  
                    /* 0x19320  5871   */
  pCVar1 = *(COleObjectFactory **)(*(longlong *)(this + 0x50) + 0x48);
  if (pCVar1 != (COleObjectFactory *)0x0) {
    *(COleObjectFactory **)(this + 0x100) = pCVar1;
    iVar2 = Register(this,pCVar1,param_1);
    if (iVar2 == 0) {
      if (param_2 != 0) {
        (*(code *)__guard_dispatch_icall_fptr)(this,param_1,0,0,0xf185);
      }
      return 0;
    }
  }
  return 1;
}

//==========================================================================
// int __thiscall Register(COleLinkingDoc * this, COleObjectFactory * param_1, ushort * param_2)
// address 180019380
//==========================================================================
/* public: int __cdecl COleLinkingDoc::Register(class COleObjectFactory * __ptr64,unsigned short
   const * __ptr64) __ptr64 */

int __thiscall
COleLinkingDoc::Register(COleLinkingDoc *this,COleObjectFactory *param_1,ushort *param_2)

{
  COleLinkingDoc *ppmk;
  HRESULT HVar1;
  int iVar2;
  IUnknown *pIVar3;
  CDocItem *pCVar4;
  ulonglong uVar5;
  int iVar6;
  LPRUNNINGOBJECTTABLE local_res8;
  undefined1 local_res10 [8];
  __POSITION *local_res18;
  
                    /* 0x19380  5866   */
  ppmk = this + 0x120;
  *(COleObjectFactory **)(this + 0x100) = param_1;
  iVar6 = 1;
  _AfxRelease((IUnknown **)ppmk);
  *(LPMONIKER *)ppmk = (LPMONIKER)0x0;
  CString::Empty((CString *)(this + 0x128));
  if (param_2 != (ushort *)0x0) {
    HVar1 = CreateFileMoniker((LPCOLESTR)param_2,(LPMONIKER *)ppmk);
    iVar6 = 1;
    if (HVar1 != 0) {
      iVar6 = 0;
    }
  }
  if (*(LPMONIKER *)ppmk != (LPMONIKER)0x0) {
    local_res8 = (LPRUNNINGOBJECTTABLE)0x0;
    GetRunningObjectTable(0,&local_res8);
    iVar2 = (*(code *)__guard_dispatch_icall_fptr)(local_res8,*(LPMONIKER *)ppmk,local_res10);
    if (iVar2 == 0) {
      (*(code *)__guard_dispatch_icall_fptr)();
      _AfxRelease((IUnknown **)ppmk);
      return 0;
    }
    pIVar3 = CCmdTarget::GetInterface((CCmdTarget *)this,&IID_IUnknown);
    iVar2 = (*(code *)__guard_dispatch_icall_fptr)
                      (local_res8,0,pIVar3,*(LPMONIKER *)ppmk,this + 0x118);
    (*(code *)__guard_dispatch_icall_fptr)();
    CString::operator=((CString *)(this + 0x128),param_2);
    if (iVar2 != 0) {
      iVar6 = 0;
    }
  }
  local_res18 = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)(this);
  do {
    pCVar4 = COleDocument::GetNextItemOfKind
                       ((COleDocument *)this,&local_res18,
                        (CRuntimeClass *)&COleClientItem::classCOleClientItem);
    if (pCVar4 == (CDocItem *)0x0) {
      return iVar6;
    }
  } while (pCVar4[0x7d] == (CDocItem)0x0);
  uVar5 = FUN_180028fdf();
  return (int)uVar5;
}

//==========================================================================
// long __thiscall GetClassID(XPersistFile * this, _GUID * param_1)
// address 18001e9a0
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl COleLinkingDoc::XPersistFile::GetClassID(struct _GUID * __ptr64)
   __ptr64 */

long __thiscall COleLinkingDoc::XPersistFile::GetClassID(XPersistFile *this,_GUID *param_1)

{
  longlong lVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* 0x1e9a0  3011   */
  lVar1 = *(longlong *)(this + -0x38);
  if (lVar1 == 0) {
    lVar2 = -0x7fffbffb;
    uVar3 = _GUID_NULL;
    uVar4 = _UNK_180105b84;
    uVar5 = _DAT_180105b88;
    uVar6 = _UNK_180105b8c;
  }
  else {
    lVar2 = 0;
    uVar3 = *(ulong *)(lVar1 + 0x4c);
    uVar4 = *(undefined4 *)(lVar1 + 0x50);
    uVar5 = *(undefined4 *)(lVar1 + 0x54);
    uVar6 = *(undefined4 *)(lVar1 + 0x58);
  }
  param_1->Data1 = uVar3;
  param_1->Data2 = (short)uVar4;
  param_1->Data3 = (short)((uint)uVar4 >> 0x10);
  *(undefined4 *)param_1->Data4 = uVar5;
  *(undefined4 *)(param_1->Data4 + 4) = uVar6;
  return lVar2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180099e2b
//==========================================================================
void `COleLinkingDoc::XOleItemContainer::GetObjectW'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180099e37
//==========================================================================
undefined *
`COleLinkingDoc::XOleItemContainer::GetObjectW'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_180099df9;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180099f93
//==========================================================================
void `COleLinkingDoc::XOleItemContainer::IsRunning'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180099f9f
//==========================================================================
undefined *
`COleLinkingDoc::XOleItemContainer::IsRunning'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_180099f66;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a0d9
//==========================================================================
void `COleLinkingDoc::XPersistFile::Load'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009a0e5
//==========================================================================
void `COleLinkingDoc::XPersistFile::Load'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18009a0f1
//==========================================================================
undefined * `COleLinkingDoc::XPersistFile::Load'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009a09a;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a487
//==========================================================================
void `COleLinkingDoc::XPersistFile::Save'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009a493
//==========================================================================
void `COleLinkingDoc::XPersistFile::Save'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18009a49f
//==========================================================================
undefined * `COleLinkingDoc::XPersistFile::Save'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009a450;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a535
//==========================================================================
void `COleLinkingDoc::XPersistFile::SaveCompleted'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009a541
//==========================================================================
undefined8
`COleLinkingDoc::XPersistFile::SaveCompleted'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x18009a519;
}
