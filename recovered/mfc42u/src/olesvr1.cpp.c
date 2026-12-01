// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olesvr1.cpp
// Functions: 93
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall OnSaveDocument(COleServerDoc * this, ushort * param_1)
// address 1800155d0
//==========================================================================
/* public: virtual int __cdecl COleServerDoc::OnSaveDocument(unsigned short const * __ptr64) __ptr64
    */

int __thiscall COleServerDoc::OnSaveDocument(COleServerDoc *this,ushort *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x155d0  5362   */
  uVar1 = (*(code *)__guard_dispatch_icall_fptr)();
  iVar3 = *(int *)(this + 0xf4);
  iVar2 = COleLinkingDoc::OnSaveDocument((COleLinkingDoc *)this,param_1);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    if (iVar3 == 0) {
      (*(code *)__guard_dispatch_icall_fptr)(this,uVar1);
    }
    if ((param_1 != (ushort *)0x0) && (iVar3 != 0)) {
      iVar3 = AfxComparePath(*(ushort **)(this + 0x48),param_1);
      if (iVar3 != 0) {
        NotifyAllItems(this,1,0);
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}

//==========================================================================
// void __thiscall OnCloseDocument(COleServerDoc * this)
// address 1800166d0
//==========================================================================
/* public: virtual void __cdecl COleServerDoc::OnCloseDocument(void) __ptr64 */

void __thiscall COleServerDoc::OnCloseDocument(COleServerDoc *this)

{
  int iVar1;
  IUnknown *pIVar2;
  longlong lVar3;
  
                    /* 0x166d0  4769   */
  if (*(longlong *)(this + 0x168) != 0) {
    lVar3 = (*(code *)__guard_dispatch_icall_fptr)();
    if (lVar3 != 0) {
      return;
    }
    *(undefined8 *)(this + 0x168) = 0;
  }
  LOCK();
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  UNLOCK();
  COleLinkingDoc::UpdateVisibleLock((COleLinkingDoc *)this,0,0);
  pIVar2 = *(IUnknown **)(this + 0x148);
  if ((pIVar2 != (IUnknown *)0x0) && (*(int *)(this + 0x158) != 0)) {
    (*(code *)__guard_dispatch_icall_fptr)(pIVar2,0);
    *(undefined4 *)(this + 0x158) = 0;
  }
  NotifyAllItems(this,2,0);
  iVar1 = *(int *)(this + 0x94);
  *(undefined4 *)(this + 0x94) = 0;
  COleLinkingDoc::OnCloseDocument((COleLinkingDoc *)this);
  _AfxRelease((IUnknown **)(this + 0x148));
  pIVar2 = CCmdTarget::GetInterface((CCmdTarget *)this,&IID_IUnknown);
  CoDisconnectObject(pIVar2,0);
  LOCK();
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  UNLOCK();
  if (iVar1 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,1);
  }
  return;
}

//==========================================================================
// void __thiscall NotifyAllItems(COleServerDoc * this, OLE_NOTIFICATION param_1, __uint64 param_2)
// address 180017c10
//==========================================================================
/* protected: void __cdecl COleServerDoc::NotifyAllItems(enum OLE_NOTIFICATION,unsigned __int64)
   __ptr64 */

void __thiscall
COleServerDoc::NotifyAllItems(COleServerDoc *this,OLE_NOTIFICATION param_1,__uint64 param_2)

{
  CDocItem *this_00;
  __POSITION *local_res8;
  
                    /* 0x17c10  4650   */
  local_res8 = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)();
  while( true ) {
    this_00 = COleDocument::GetNextItemOfKind
                        ((COleDocument *)this,&local_res8,
                         (CRuntimeClass *)&COleServerItem::classCOleServerItem);
    if (this_00 == (CDocItem *)0x0) break;
    COleServerItem::NotifyClient((COleServerItem *)this_00,param_1,param_2);
  }
  return;
}

//==========================================================================
// void __thiscall ~COleServerDoc(COleServerDoc * this)
// address 180017f40
//==========================================================================
/* public: virtual __cdecl COleServerDoc::~COleServerDoc(void) __ptr64 */

void __thiscall COleServerDoc::~COleServerDoc(COleServerDoc *this)

{
  CDocItem *pCVar1;
  __POSITION *local_res10 [3];
  
                    /* 0x17f40  977   */
  *(undefined ***)this = _vftable_;
  DeleteContents(this);
  if (*(CCmdTarget **)(this + 0x160) != (CCmdTarget *)0x0) {
    CCmdTarget::ExternalRelease(*(CCmdTarget **)(this + 0x160));
    *(undefined8 *)(this + 0x160) = 0;
  }
  local_res10[0] = *(__POSITION **)(this + 0xa8);
  while( true ) {
    pCVar1 = COleDocument::GetNextItemOfKind
                       ((COleDocument *)this,local_res10,
                        (CRuntimeClass *)&COleServerItem::classCOleServerItem);
    if (pCVar1 == (CDocItem *)0x0) break;
    COleDocument::RemoveItem((COleDocument *)this,pCVar1);
  }
  if (*(longlong *)(this + 0x180) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x180),1);
    *(undefined8 *)(this + 0x180) = 0;
  }
  _AfxRelease((IUnknown **)(this + 0xe8));
  _AfxRelease((IUnknown **)(this + 0x148));
  CString::~CString((CString *)(this + 0x150));
  COleLinkingDoc::~COleLinkingDoc((COleLinkingDoc *)this);
  return;
}

//==========================================================================
// void __thiscall UpdateAllItems(COleServerDoc * this, COleServerItem * param_1, __int64 param_2, CObject * param_3, tagDVASPECT param_4)
// address 180018a90
//==========================================================================
/* public: void __cdecl COleServerDoc::UpdateAllItems(class COleServerItem * __ptr64,__int64,class
   CObject * __ptr64,enum tagDVASPECT) __ptr64 */

void __thiscall
COleServerDoc::UpdateAllItems
          (COleServerDoc *this,COleServerItem *param_1,__int64 param_2,CObject *param_3,
          tagDVASPECT param_4)

{
  CDocItem *pCVar1;
  __POSITION *local_res8;
  
                    /* 0x18a90  6760   */
  local_res8 = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)();
  while( true ) {
    pCVar1 = COleDocument::GetNextItemOfKind
                       ((COleDocument *)this,&local_res8,
                        (CRuntimeClass *)&COleServerItem::classCOleServerItem);
    if (pCVar1 == (CDocItem *)0x0) break;
    if (pCVar1 != (CDocItem *)param_1) {
      (*(code *)__guard_dispatch_icall_fptr)(pCVar1,param_1,param_2,param_3,param_4);
    }
  }
  return;
}

//==========================================================================
// void __thiscall DeleteContents(COleServerDoc * this)
// address 1800194f0
//==========================================================================
/* public: virtual void __cdecl COleServerDoc::DeleteContents(void) __ptr64 */

void __thiscall COleServerDoc::DeleteContents(COleServerDoc *this)

{
  CDocItem *pCVar1;
  __POSITION *local_res8 [4];
  
                    /* 0x194f0  2417   */
  COleDocument::DeleteContents((COleDocument *)this);
  local_res8[0] = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)(this);
  while( true ) {
    pCVar1 = COleDocument::GetNextItemOfKind
                       ((COleDocument *)this,local_res8,
                        (CRuntimeClass *)&COleServerItem::classCOleServerItem);
    if (pCVar1 == (CDocItem *)0x0) break;
    LOCK();
    *(int *)(pCVar1 + 8) = *(int *)(pCVar1 + 8) + 1;
    UNLOCK();
  }
  local_res8[0] = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)(this);
  while( true ) {
    pCVar1 = COleDocument::GetNextItemOfKind
                       ((COleDocument *)this,local_res8,
                        (CRuntimeClass *)&COleServerItem::classCOleServerItem);
    if (pCVar1 == (CDocItem *)0x0) break;
    if (*(int *)(pCVar1 + 0x54) != 0) {
      (*(code *)__guard_dispatch_icall_fptr)(pCVar1,1);
    }
  }
  local_res8[0] = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)(this);
  while( true ) {
    pCVar1 = COleDocument::GetNextItemOfKind
                       ((COleDocument *)this,local_res8,
                        (CRuntimeClass *)&COleServerItem::classCOleServerItem);
    if (pCVar1 == (CDocItem *)0x0) break;
    CCmdTarget::InternalRelease((CCmdTarget *)pCVar1);
  }
  return;
}

//==========================================================================
// IUnknown * __thiscall GetInterfaceHook(COleServerDoc * this, void * param_1)
// address 18001b460
//==========================================================================
/* protected: virtual struct IUnknown * __ptr64 __cdecl COleServerDoc::GetInterfaceHook(void const *
   __ptr64) __ptr64 */

IUnknown * __thiscall COleServerDoc::GetInterfaceHook(COleServerDoc *this,void *param_1)

{
  IUnknown *pIVar1;
  
                    /* 0x1b460  3365   */
  if ((*(CCmdTarget **)(this + 0x180) == (CCmdTarget *)0x0) ||
     ((((IID_IUnknown == *(int *)param_1 && (*(int *)((longlong)param_1 + 4) == DAT_1801057b4)) &&
       (*(int *)((longlong)param_1 + 8) == DAT_1801057b8)) &&
      (*(int *)((longlong)param_1 + 0xc) == DAT_1801057bc)))) {
    return (IUnknown *)0x0;
  }
  pIVar1 = CCmdTarget::GetInterface(*(CCmdTarget **)(this + 0x180),param_1);
  return pIVar1;
}

//==========================================================================
// int __thiscall CanCloseFrame(COleServerDoc * this, CFrameWnd * param_1)
// address 18001e8b0
//==========================================================================
/* public: virtual int __cdecl COleServerDoc::CanCloseFrame(class CFrameWnd * __ptr64) __ptr64 */

int __thiscall COleServerDoc::CanCloseFrame(COleServerDoc *this,CFrameWnd *param_1)

{
  int iVar1;
  
                    /* 0x1e8b0  1753   */
  *(undefined4 *)(this + 0x15c) = 1;
  iVar1 = CDocument::CanCloseFrame((CDocument *)this,param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x15c) = 0;
  }
  return (uint)(iVar1 != 0);
}

//==========================================================================
// IMoniker * __thiscall GetMoniker(COleServerDoc * this, tagOLEGETMONIKER param_1)
// address 18001ecb0
//==========================================================================
/* public: virtual struct IMoniker * __ptr64 __cdecl COleServerDoc::GetMoniker(enum
   tagOLEGETMONIKER) __ptr64 */

IMoniker * __thiscall COleServerDoc::GetMoniker(COleServerDoc *this,tagOLEGETMONIKER param_1)

{
  IMoniker *pIVar1;
  IMoniker *local_res8 [4];
  
                    /* 0x1ecb0  3556   */
  if (*(longlong *)(this + 0x148) == 0) {
    pIVar1 = COleLinkingDoc::GetMoniker((COleLinkingDoc *)this,param_1);
    return pIVar1;
  }
  local_res8[0] = (IMoniker *)0x0;
  (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0x148),param_1,3,local_res8);
  return local_res8[0];
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18002250d
//==========================================================================
undefined * `COleServerDoc::~COleServerDoc'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_180017fe4;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002253d
//==========================================================================
void `COleServerDoc::~COleServerDoc'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleLinkingDoc::~COleLinkingDoc(*(COleLinkingDoc **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002254f
//==========================================================================
void `COleServerDoc::~COleServerDoc'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x150));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009bfc6
//==========================================================================
void `COleServerDoc::ActivateInPlace'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009bfd2
//==========================================================================
void `COleServerDoc::ActivateInPlace'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18009bfde
//==========================================================================
void `COleServerDoc::ActivateInPlace'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18009bfea
//==========================================================================
void `COleServerDoc::ActivateInPlace'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c127
//==========================================================================
void `COleServerDoc::XOleObject::Advise'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c133
//==========================================================================
undefined * `COleServerDoc::XOleObject::Advise'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009c0d7;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c1e5
//==========================================================================
void `COleServerDoc::XOleObject::Close'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c1f1
//==========================================================================
undefined * `COleServerDoc::XOleObject::Close'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009c1b2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c598
//==========================================================================
void `COleServerDoc::XDataObject::DAdvise'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c5a4
//==========================================================================
undefined *
`COleServerDoc::XDataObject::DAdvise'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_18009c526;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c666
//==========================================================================
void `COleServerDoc::XDataObject::DUnadvise'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c672
//==========================================================================
undefined *
`COleServerDoc::XDataObject::DUnadvise'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009c620;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009c98d
//==========================================================================
void `COleServerDoc::XOleObject::DoVerb'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009c999
//==========================================================================
undefined * `COleServerDoc::XOleObject::DoVerb'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009c95a;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009ca98
//==========================================================================
void `COleServerDoc::XOleInPlaceActiveObject::EnableModeless'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009caa4
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceActiveObject::EnableModeless'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009ca6d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cb6d
//==========================================================================
void `COleServerDoc::XOleObject::EnumAdvise'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cb79
//==========================================================================
undefined *
`COleServerDoc::XOleObject::EnumAdvise'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009cb22;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cc4a
//==========================================================================
void `COleServerDoc::XDataObject::EnumDAdvise'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cc56
//==========================================================================
undefined *
`COleServerDoc::XDataObject::EnumDAdvise'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009cc02;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cd30
//==========================================================================
void `COleServerDoc::XDataObject::EnumFormatEtc'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cd3c
//==========================================================================
undefined *
`COleServerDoc::XDataObject::EnumFormatEtc'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009cce5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cf02
//==========================================================================
void `COleServerDoc::XOleObject::GetClipboardData'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009cf0e
//==========================================================================
undefined *
`COleServerDoc::XOleObject::GetClipboardData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x30));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_18009cedd;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009cff4
//==========================================================================
void `COleServerDoc::XDataObject::GetData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d000
//==========================================================================
undefined *
`COleServerDoc::XDataObject::GetData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009cfa7;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d0d4
//==========================================================================
void `COleServerDoc::XDataObject::GetDataHere'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d0e0
//==========================================================================
undefined *
`COleServerDoc::XDataObject::GetDataHere'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009d087;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d246
//==========================================================================
void `COleServerDoc::XOleObject::GetExtent'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d252
//==========================================================================
undefined *
`COleServerDoc::XOleObject::GetExtent'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009d21b;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d7ed
//==========================================================================
void `COleServerDoc::XOleInPlaceObject::InPlaceDeactivate'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d7f9
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceObject::InPlaceDeactivate'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009d7bf;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d8f7
//==========================================================================
void `COleServerDoc::XOleObject::InitFromData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009d903
//==========================================================================
void `COleServerDoc::XOleObject::InitFromData'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleDataObject::~COleDataObject((COleDataObject *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18009d90f
//==========================================================================
undefined *
`COleServerDoc::XOleObject::InitFromData'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x70) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009d8cb;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009d9c0
//==========================================================================
void `COleServerDoc::XPersistStorage::InitNew'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009d9cc
//==========================================================================
undefined *
`COleServerDoc::XPersistStorage::InitNew'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009d99b;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009dad4
//==========================================================================
void `COleServerDoc::XOleObject::IsUpToDate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009dae0
//==========================================================================
undefined *
`COleServerDoc::XOleObject::IsUpToDate'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009dabb;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009dba9
//==========================================================================
void `COleServerDoc::XPersistStorage::Load'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009dbb5
//==========================================================================
undefined *
`COleServerDoc::XPersistStorage::Load'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009db76;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009ddd8
//==========================================================================
undefined * `COleServerDoc::OnClose'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009dd7f;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009e2ef
//==========================================================================
void `COleServerDoc::XOleInPlaceActiveObject::OnDocWindowActivate'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009e2fb
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceActiveObject::OnDocWindowActivate'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009e2d1;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009e3a5
//==========================================================================
undefined * `COleServerDoc::OnFileSaveCopyAs'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009e37e;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009e55f
//==========================================================================
void `COleServerDoc::XOleInPlaceActiveObject::OnFrameWindowActivate'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009e56b
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceActiveObject::OnFrameWindowActivate'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009e541;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009e6f2
//==========================================================================
void `COleServerDoc::OnNewEmbedding'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(pAVar1 + 100) = *(undefined4 *)(param_2 + 0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009e7f2
//==========================================================================
void `COleServerDoc::OnOpenEmbedding'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(pAVar1 + 100) = *(undefined4 *)(param_2 + 0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009ead6
//==========================================================================
void `COleServerDoc::OnSaveEmbedding'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(pAVar1 + 100) = *(undefined4 *)(param_2 + 0x60);
  *(undefined8 *)(*(longlong *)(param_2 + 0x50) + 0xe8) = *(undefined8 *)(param_2 + 0x68);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009ebf3
//==========================================================================
void `COleServerDoc::OnSetHostNames'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009ebff
//==========================================================================
void `COleServerDoc::OnSetHostNames'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18009f171
//==========================================================================
undefined * `COleServerDoc::OnUpdateDocument'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  AfxMessageBox(0xf188,0,0xffffffff);
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009f168;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f28a
//==========================================================================
void `COleServerDoc::XDataObject::QueryGetData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f296
//==========================================================================
undefined *
`COleServerDoc::XDataObject::QueryGetData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009f242;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f3ba
//==========================================================================
void `COleServerDoc::XOleInPlaceObject::ReactivateAndUndo'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f3c6
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceObject::ReactivateAndUndo'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009f3a1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f570
//==========================================================================
void `COleServerDoc::XOleInPlaceActiveObject::ResizeBorder'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f57c
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceActiveObject::ResizeBorder'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_18009f547;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f696
//==========================================================================
void `COleServerDoc::XPersistStorage::Save'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009f6a2
//==========================================================================
undefined *
`COleServerDoc::XPersistStorage::Save'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x70) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009f658;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009f92e
//==========================================================================
void `COleServerDoc::SaveModifiedPrompt'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fb19
//==========================================================================
void `COleServerDoc::XOleObject::SetColorScheme'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fb25
//==========================================================================
undefined *
`COleServerDoc::XOleObject::SetColorScheme'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009faf4;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fc18
//==========================================================================
void `COleServerDoc::XDataObject::SetData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fc24
//==========================================================================
undefined *
`COleServerDoc::XDataObject::SetData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_18009fbb6;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fcf1
//==========================================================================
void `COleServerDoc::XOleObject::SetExtent'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fcfd
//==========================================================================
undefined *
`COleServerDoc::XOleObject::SetExtent'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18009fcc6;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009fdb0
//==========================================================================
void `COleServerDoc::XOleObject::SetHostNames'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009fdbc
//==========================================================================
undefined8
`COleServerDoc::XOleObject::SetHostNames'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return 0x18009fd8f;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009ff4f
//==========================================================================
void `COleServerDoc::XOleInPlaceObject::SetObjectRects'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009ff5b
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceObject::SetObjectRects'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18009ff2c;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0073
//==========================================================================
void `COleServerDoc::XOleInPlaceActiveObject::TranslateAcceleratorW'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a007f
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceActiveObject::TranslateAcceleratorW'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800a0038;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a014a
//==========================================================================
void `COleServerDoc::XOleInPlaceObject::UIDeactivate'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0156
//==========================================================================
undefined *
`COleServerDoc::XOleInPlaceObject::UIDeactivate'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800a011c;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0229
//==========================================================================
void `COleServerDoc::XOleObject::Unadvise'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0235
//==========================================================================
undefined *
`COleServerDoc::XOleObject::Unadvise'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800a01e0;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a02ca
//==========================================================================
void `COleServerDoc::XOleObject::Update'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a02d6
//==========================================================================
undefined * `COleServerDoc::XOleObject::Update'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800a02aa;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0383
//==========================================================================
void `COleServerDoc::UpdateUsingHostObj'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}
