// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olesvr2.cpp
// Functions: 29
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall GetMetafileData(COleServerItem * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 180012ee0
//==========================================================================
/* protected: virtual int __cdecl COleServerItem::GetMetafileData(struct tagFORMATETC *
   __ptr64,struct tagSTGMEDIUM * __ptr64) __ptr64 */

int __thiscall
COleServerItem::GetMetafileData(COleServerItem *this,tagFORMATETC *param_1,tagSTGMEDIUM *param_2)

{
  int iVar1;
  HDC pHVar2;
  HDC__ *pHVar3;
  HMETAFILE hmf;
  HGLOBAL hMem;
  undefined4 *puVar4;
  int iVar5;
  undefined8 local_res10;
  undefined **local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
                    /* 0x12ee0  3540   */
  if (((param_1->tymed & 0x20) == 0) || (iVar5 = 0, (param_2->u).hBitmap != (HBITMAP)0x0)) {
    iVar5 = 0;
  }
  else {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    local_50 = CMetaFileDC::_vftable_;
    pHVar2 = CreateMetaFileW((LPCWSTR)0x0);
    iVar1 = CDC::Attach((CDC *)&local_50,pHVar2);
    if (iVar1 != 0) {
      pHVar3 = _AfxOleCreateDC(param_1->ptd);
      if (pHVar3 != (HDC__ *)0x0) {
        CMetaFileDC::SetAttribDC((CMetaFileDC *)&local_50,pHVar3);
        local_res10 = 0;
        iVar1 = (*(code *)__guard_dispatch_icall_fptr)
                          (this,&local_50,param_1->dwAspect,&local_res10);
        CMetaFileDC::SetAttribDC((CMetaFileDC *)&local_50,(HDC__ *)0x0);
        DeleteDC(pHVar3);
        if (iVar1 != 0) {
          pHVar3 = CDC::Detach((CDC *)&local_50);
          hmf = CloseMetaFile(pHVar3);
          if (hmf != (HMETAFILE)0x0) {
            hMem = GlobalAlloc(0x2002,0x18);
            if (hMem == (HGLOBAL)0x0) {
              DeleteMetaFile(hmf);
            }
            else {
              puVar4 = GlobalLock(hMem);
              if (puVar4 == (undefined4 *)0x0) {
                DeleteMetaFile(hmf);
                GlobalFree(hMem);
              }
              else {
                *puVar4 = 8;
                *(HMETAFILE *)(puVar4 + 4) = hmf;
                if (((int)local_res10 == 0) && (local_res10._4_4_ == 0)) {
                  (*(code *)__guard_dispatch_icall_fptr)(this,param_1->dwAspect,&local_res10);
                }
                puVar4[1] = (int)local_res10;
                puVar4[2] = local_res10._4_4_;
                if (local_res10 < 0) {
                  puVar4[2] = -local_res10._4_4_;
                }
                GlobalUnlock(hMem);
                (param_2->u).hGlobal = hMem;
                param_2->tymed = 0x20;
                iVar5 = 1;
              }
            }
          }
        }
      }
    }
    CMetaFileDC::~CMetaFileDC((CMetaFileDC *)&local_50);
  }
  return iVar5;
}

//==========================================================================
// void __thiscall GetEmbedSourceData(COleServerItem * this, tagSTGMEDIUM * param_1)
// address 1800170f0
//==========================================================================
/* public: void __cdecl COleServerItem::GetEmbedSourceData(struct tagSTGMEDIUM * __ptr64) __ptr64 */

void __thiscall COleServerItem::GetEmbedSourceData(COleServerItem *this,tagSTGMEDIUM *param_1)

{
  COleDocument *this_00;
  HRESULT HVar1;
  ILockBytes *local_res18;
  IStorage *local_res20;
  
                    /* 0x170f0  3216   */
  HVar1 = CreateILockBytesOnHGlobal((HGLOBAL)0x0,1,&local_res18);
  if (HVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowOleException(HVar1);
  }
  HVar1 = StgCreateDocfileOnILockBytes(local_res18,0x1012,0,&local_res20);
  if (HVar1 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
    AfxThrowOleException(HVar1);
  }
  this_00 = *(COleDocument **)(this + 0x40);
  *(undefined4 *)(this_00 + 0xf0) = 0;
  *(undefined4 *)(this_00 + 0xf4) = 0;
  (*(code *)__guard_dispatch_icall_fptr)(this);
  COleDocument::CommitItems(this_00,0);
  *(undefined4 *)(this_00 + 0xf0) = 1;
  *(undefined4 *)(this_00 + 0xf4) = 1;
  (*(code *)__guard_dispatch_icall_fptr)();
  param_1->tymed = 8;
  (param_1->u).hBitmap = (HBITMAP)local_res20;
  param_1->pUnkForRelease = (IUnknown *)0x0;
  return;
}

//==========================================================================
// void __thiscall GetObjectDescriptorData(COleServerItem * this, tagPOINT * param_1, tagSIZE * param_2, tagSTGMEDIUM * param_3)
// address 1800171e0
//==========================================================================
/* public: void __cdecl COleServerItem::GetObjectDescriptorData(struct tagPOINT * __ptr64,struct
   tagSIZE * __ptr64,struct tagSTGMEDIUM * __ptr64) __ptr64 */

void __thiscall
COleServerItem::GetObjectDescriptorData
          (COleServerItem *this,tagPOINT *param_1,tagSIZE *param_2,tagSTGMEDIUM *param_3)

{
  _POINTL _Var1;
  IOleObject *pIVar2;
  void *pvVar3;
  tagSIZE local_28;
  tagSIZE local_20;
  
                    /* 0x171e0  3609   */
  pIVar2 = GetOleObject(this);
  if (pIVar2 == (IOleObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  local_20.cx = 0;
  local_20.cy = 0;
  if (param_1 != (tagPOINT *)0x0) {
    local_20.cx = param_1->x;
    local_20.cy = param_1->y;
    CDC::DPtoHIMETRIC((CDC *)0x0,&local_20);
  }
  _Var1.y = local_20.cy;
  _Var1.x = local_20.cx;
  if (param_2 == (tagSIZE *)0x0) {
    local_28.cx = 0;
    local_28.cy = 0;
  }
  else {
    local_28.cx = param_2->cx;
    local_28.cy = param_2->cy;
    CDC::DPtoHIMETRIC((CDC *)0x0,&local_28);
  }
  LOCK();
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  UNLOCK();
  pvVar3 = _AfxOleGetObjectDescriptorData(pIVar2,(ushort *)0x0,1,_Var1,&local_28);
  LOCK();
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  UNLOCK();
  if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowMemoryException();
  }
  param_3->pUnkForRelease = (IUnknown *)0x0;
  param_3->tymed = 1;
  (param_3->u).hMetaFilePict = pvVar3;
  return;
}

//==========================================================================
// HANDLE __stdcall ?GetClipboardData@COleServerItem@@QEAAXPEAVCOleDataSource@@HPEAUtagPOINT@@PEAUtagSIZE@@@Z(UINT uFormat)
// address 1800174a0
//==========================================================================
HANDLE __stdcall
_GetClipboardData_COleServerItem__QEAAXPEAVCOleDataSource__HPEAUtagPOINT__PEAUtagSIZE___Z
          (UINT uFormat)

{
  int iVar1;
  HANDLE extraout_RAX;
  undefined4 extraout_var;
  HANDLE pvVar2;
  HANDLE extraout_RAX_00;
  undefined4 in_register_0000000c;
  COleServerItem *this;
  COleDataSource *in_RDX;
  int in_R8D;
  tagPOINT *in_R9;
  tagSIZE *in_stack_00000028;
  tagSTGMEDIUM local_28;
  
                    /* 0x174a0  3030   */
  this = (COleServerItem *)CONCAT44(in_register_0000000c,uFormat);
  COleServerItem::GetEmbedSourceData(this,&local_28);
  COleDataSource::CacheData(in_RDX,(ushort)DAT_18014c8c8,&local_28,(tagFORMATETC *)0x0);
  COleServerItem::GetObjectDescriptorData(this,in_R9,in_stack_00000028,&local_28);
  COleDataSource::CacheData(in_RDX,DAT_18014c8d0,&local_28,(tagFORMATETC *)0x0);
  COleServerItem::AddOtherClipboardData(this,in_RDX);
  pvVar2 = extraout_RAX;
  if (in_R8D != 0) {
    iVar1 = COleServerItem::GetLinkSourceData(this,&local_28);
    pvVar2 = (HANDLE)CONCAT44(extraout_var,iVar1);
    if (iVar1 != 0) {
      COleDataSource::CacheData(in_RDX,DAT_18014c8cc,&local_28,(tagFORMATETC *)0x0);
      COleServerItem::GetObjectDescriptorData(this,in_R9,in_stack_00000028,&local_28);
      COleDataSource::CacheData(in_RDX,DAT_18014c8d4,&local_28,(tagFORMATETC *)0x0);
      pvVar2 = extraout_RAX_00;
    }
  }
  return pvVar2;
}

//==========================================================================
// void __thiscall AddOtherClipboardData(COleServerItem * this, COleDataSource * param_1)
// address 180017540
//==========================================================================
/* public: void __cdecl COleServerItem::AddOtherClipboardData(class COleDataSource * __ptr64)
   __ptr64 */

void __thiscall COleServerItem::AddOtherClipboardData(COleServerItem *this,COleDataSource *param_1)

{
  int iVar1;
  IDataObject *pIVar2;
  undefined8 local_res18 [2];
  tagSTGMEDIUM local_48;
  tagFORMATETC local_30;
  
                    /* 0x17540  1364   */
  pIVar2 = GetDataObject(this);
  if (pIVar2 == (IDataObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = (*(code *)__guard_dispatch_icall_fptr)(pIVar2,1,local_res18);
  if (iVar1 != 0) {
    return;
  }
  do {
    while( true ) {
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)(local_res18[0],1,&local_30);
      if (iVar1 != 0) {
        (*(code *)__guard_dispatch_icall_fptr)();
        return;
      }
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)(pIVar2,&local_30,&local_48);
      if (iVar1 == 0) break;
LAB_180028368:
      CoTaskMemFree(local_30.ptd);
    }
    if (local_48.pUnkForRelease != (IUnknown *)0x0) {
      ReleaseStgMedium(&local_48);
      goto LAB_180028368;
    }
    COleDataSource::CacheData(param_1,0,&local_48,&local_30);
  } while( true );
}

//==========================================================================
// void __thiscall ~COleServerItem(COleServerItem * this)
// address 180017e80
//==========================================================================
/* public: virtual __cdecl COleServerItem::~COleServerItem(void) __ptr64 */

void __thiscall COleServerItem::~COleServerItem(COleServerItem *this)

{
  COleLinkingDoc *this_00;
  
                    /* 0x17e80  978   */
  *(undefined ***)this = _vftable_;
  *(undefined4 *)(this + 0x54) = 0;
  _AfxRelease((IUnknown **)(this + 0x60));
  _AfxRelease((IUnknown **)(this + 0x68));
  CCmdTarget::ExternalDisconnect((CCmdTarget *)this);
  this_00 = *(COleLinkingDoc **)(this + 0x40);
  if (this_00 != (COleLinkingDoc *)0x0) {
    if (*(int *)(this + 0x50) != 0) {
      COleLinkingDoc::LockExternal(this_00,0,1);
      *(undefined4 *)(this + 0x50) = 0;
    }
    if (*(COleServerItem **)(this_00 + 0x160) == this) {
      *(undefined8 *)(this_00 + 0x160) = 0;
    }
    (*(code *)__guard_dispatch_icall_fptr)(this_00,this);
  }
  AfxOleUnlockApp();
  COleDataSource::~COleDataSource((COleDataSource *)(this + 0x70));
  CString::~CString((CString *)(this + 0x58));
  *(undefined ***)this = CDocItem::_vftable_;
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}

//==========================================================================
// long __thiscall GetMoniker(XOleObject * this, ulong param_1, ulong param_2, IMoniker * * param_3)
// address 180018110
//==========================================================================
/* public: virtual long __cdecl COleServerItem::XOleObject::GetMoniker(unsigned long,unsigned
   long,struct IMoniker * __ptr64 * __ptr64) __ptr64 */

long __thiscall
COleServerItem::XOleObject::GetMoniker
          (XOleObject *this,ulong param_1,ulong param_2,IMoniker **param_3)

{
  undefined8 uVar1;
  LPMONIKER pIVar2;
  IMoniker *pIVar3;
  longlong lVar4;
  LPMONIKER local_res8;
  LPMONIKER local_res20;
  undefined8 local_28;
  longlong local_20;
  
                    /* 0x18110  3563   */
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(this + -0x98));
  uVar1 = *(undefined8 *)(this + -0x90);
  *param_3 = (IMoniker *)0x0;
  if (param_2 == 1) {
    pIVar3 = (IMoniker *)(*(code *)__guard_dispatch_icall_fptr)(uVar1,param_1);
    *param_3 = pIVar3;
  }
  else if (param_2 == 2) {
    if ((((*(int *)(*(longlong *)(this + -0x78) + -8) != 0) &&
         (lVar4 = (*(code *)__guard_dispatch_icall_fptr)(uVar1,param_1), lVar4 != 0)) &&
        ((*(code *)__guard_dispatch_icall_fptr)(lVar4), param_1 != 0)) &&
       ((param_1 < 3 || (param_1 == 4)))) {
      CreateItemMoniker(L"\\",*(LPCOLESTR *)(this + -0x78),param_3);
    }
  }
  else if (param_2 == 3) {
    (*(code *)__guard_dispatch_icall_fptr)(this,param_1,1,&local_res8);
    (*(code *)__guard_dispatch_icall_fptr)(this,param_1,2,&local_res20);
    pIVar2 = local_res8;
    if (local_res8 != (LPMONIKER)0x0) {
      if (local_res20 == (LPMONIKER)0x0) {
        local_res8 = (LPMONIKER)0x0;
        *param_3 = pIVar2;
      }
      else {
        CreateGenericComposite(local_res8,local_res20,param_3);
      }
    }
    _AfxRelease((IUnknown **)&local_res8);
    _AfxRelease((IUnknown **)&local_res20);
  }
  pIVar3 = *param_3;
  *(undefined8 *)(local_20 + 8) = local_28;
  return ~-(uint)(pIVar3 != (IMoniker *)0x0) & 0x80004005;
}

//==========================================================================
// int __thiscall OnRenderData(CItemDataSource * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18001ee20
//==========================================================================
/* protected: virtual int __cdecl COleServerItem::CItemDataSource::OnRenderData(struct tagFORMATETC
   * __ptr64,struct tagSTGMEDIUM * __ptr64) __ptr64 */

int __thiscall
COleServerItem::CItemDataSource::OnRenderData
          (CItemDataSource *this,tagFORMATETC *param_1,tagSTGMEDIUM *param_2)

{
  int iVar1;
  
                    /* 0x1ee20  5328   */
  iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    iVar1 = COleDataSource::OnRenderData((COleDataSource *)this,param_1,param_2);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021aa6
//==========================================================================
void `COleServerItem::GetMetafileData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CMetaFileDC::~CMetaFileDC((CMetaFileDC *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022392
//==========================================================================
void `COleServerItem::COleServerItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDocItem::~CDocItem(*(CDocItem **)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800223a4
//==========================================================================
void `COleServerItem::COleServerItem'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x70) + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800223ba
//==========================================================================
void `COleServerItem::COleServerItem'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  COleServerItem::CItemDataSource::~CItemDataSource
            ((CItemDataSource *)(*(longlong *)(param_2 + 0x70) + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18002246d
//==========================================================================
void `COleServerItem::GetEmbedSourceData'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  (*(code *)__guard_dispatch_icall_fptr)();
  (*(code *)__guard_dispatch_icall_fptr)();
  lVar1 = *(longlong *)(param_2 + 0x20);
  *(undefined4 *)(lVar1 + 0xf0) = 1;
  *(undefined4 *)(lVar1 + 0xf4) = 1;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022d24
//==========================================================================
void `COleServerItem::OnSaveEmbedding'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(*(longlong *)(param_2 + 0x40) + 0xe8) = *(undefined8 *)(param_2 + 0x48);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a0896
//==========================================================================
void `COleServerItem::DoDragDrop'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  if (*(CCmdTarget **)(param_2 + 0x38) != (CCmdTarget *)0x0) {
    CCmdTarget::InternalRelease(*(CCmdTarget **)(param_2 + 0x38));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a094c
//==========================================================================
void `COleServerItem::XOleObject::DoVerb'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0958
//==========================================================================
undefined * `COleServerItem::XOleObject::DoVerb'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800a091e;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0ada
//==========================================================================
void `COleServerItem::XOleObject::GetClipboardData'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0ae6
//==========================================================================
undefined *
`COleServerItem::XOleObject::GetClipboardData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x30));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_1800a0ab5;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0bde
//==========================================================================
void `COleServerItem::XOleObject::GetExtent'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0bea
//==========================================================================
undefined *
`COleServerItem::XOleObject::GetExtent'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800a0bb3;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a0e6c
//==========================================================================
void `COleServerItem::XOleObject::IsUpToDate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a0e78
//==========================================================================
undefined *
`COleServerItem::XOleObject::IsUpToDate'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800a0e53;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a10c9
//==========================================================================
void `COleServerItem::OnGetClipboardData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a10d5
//==========================================================================
void `COleServerItem::OnGetClipboardData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x30) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a1431
//==========================================================================
void `COleServerItem::XOleObject::SetColorScheme'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a143d
//==========================================================================
undefined *
`COleServerItem::XOleObject::SetColorScheme'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_1800a140c;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a1505
//==========================================================================
void `COleServerItem::XOleObject::Update'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a1511
//==========================================================================
undefined * `COleServerItem::XOleObject::Update'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_1800a14ec;
}
