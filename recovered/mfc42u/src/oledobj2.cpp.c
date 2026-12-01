// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledobj2.cpp
// Functions: 15
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall DelayRenderData(COleDataSource * this, ushort param_1, tagFORMATETC * param_2)
// address 180017620
//==========================================================================
/* public: void __cdecl COleDataSource::DelayRenderData(unsigned short,struct tagFORMATETC *
   __ptr64) __ptr64 */

void __thiscall
COleDataSource::DelayRenderData(COleDataSource *this,ushort param_1,tagFORMATETC *param_2)

{
  AFX_DATACACHE_ENTRY *pAVar1;
  tagFORMATETC local_28;
  
                    /* 0x17620  2401   */
  if (param_2 == (tagFORMATETC *)0x0) {
    param_2 = _AfxFillFormatEtc((tagFORMATETC *)0x0,param_1,&local_28);
    param_2->tymed = 1;
  }
  if (param_1 != 0) {
    param_2->cfFormat = param_1;
  }
  pAVar1 = GetCacheEntry(this,param_2,1);
  *(undefined8 *)(pAVar1 + 0x20) = 0;
  *(undefined8 *)(pAVar1 + 0x28) = 0;
  *(undefined8 *)(pAVar1 + 0x30) = 0;
  return;
}

//==========================================================================
// long __thiscall GetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 180017680
//==========================================================================
/* public: virtual long __cdecl COleDataSource::XDataObject::GetData(struct tagFORMATETC *
   __ptr64,struct tagSTGMEDIUM * __ptr64) __ptr64 */

long __thiscall
COleDataSource::XDataObject::GetData(XDataObject *this,tagFORMATETC *param_1,tagSTGMEDIUM *param_2)

{
  int iVar1;
  AFX_DATACACHE_ENTRY *pAVar2;
  long lVar3;
  undefined8 local_28;
  longlong local_20;
  
                    /* 0x17680  3119   */
  AFX_MAINTAIN_STATE2::AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(this + -0x20));
  pAVar2 = Lookup((COleDataSource *)(this + -0x58),param_1,1);
  if (pAVar2 == (AFX_DATACACHE_ENTRY *)0x0) {
    *(undefined8 *)(local_20 + 8) = local_28;
    lVar3 = -0x7ffbff9c;
  }
  else {
    *(undefined8 *)param_2 = 0;
    (param_2->u).hBitmap = (HBITMAP)0x0;
    param_2->pUnkForRelease = (IUnknown *)0x0;
    if (((tagSTGMEDIUM *)(pAVar2 + 0x20))->tymed == 0) {
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)
                        ((COleDataSource *)(this + -0x58),param_1,param_2);
      lVar3 = -0x7ffbff9c;
      if (iVar1 != 0) {
        lVar3 = 0;
      }
    }
    else {
      iVar1 = _AfxCopyStgMedium(param_1->cfFormat,param_2,(tagSTGMEDIUM *)(pAVar2 + 0x20));
      if (iVar1 == 0) {
        lVar3 = -0x7ffbff9c;
      }
      else {
        lVar3 = 0;
      }
    }
    *(undefined8 *)(local_20 + 8) = local_28;
  }
  return lVar3;
}

//==========================================================================
// AFX_DATACACHE_ENTRY * __thiscall GetCacheEntry(COleDataSource * this, tagFORMATETC * param_1, tagDATADIR param_2)
// address 1800177d0
//==========================================================================
/* protected: struct AFX_DATACACHE_ENTRY * __ptr64 __cdecl COleDataSource::GetCacheEntry(struct
   tagFORMATETC * __ptr64,enum tagDATADIR) __ptr64 */

AFX_DATACACHE_ENTRY * __thiscall
COleDataSource::GetCacheEntry(COleDataSource *this,tagFORMATETC *param_1,tagDATADIR param_2)

{
  undefined1 auVar1 [16];
  DVTARGETDEVICE *pDVar2;
  undefined8 uVar3;
  uint uVar4;
  AFX_DATACACHE_ENTRY *pAVar5;
  __uint64 _Var6;
  void *_Dst;
  int iVar7;
  
                    /* 0x177d0  2987   */
  pAVar5 = Lookup(this,param_1,param_2);
  if (pAVar5 == (AFX_DATACACHE_ENTRY *)0x0) {
    _Dst = *(void **)(this + 0x40);
    if ((_Dst == (void *)0x0) || (uVar4 = *(uint *)(this + 0x4c), uVar4 == *(uint *)(this + 0x48)))
    {
      auVar1 = ZEXT816(0x40) * ZEXT416((uint)(*(int *)(this + 0x48) + *(int *)(this + 0x50)));
      _Var6 = auVar1._0_8_;
      if (auVar1._8_8_ != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var6);
      iVar7 = *(int *)(this + 0x48) + *(int *)(this + 0x50);
      *(int *)(this + 0x48) = iVar7;
      if (*(void **)(this + 0x40) != (void *)0x0) {
        memcpy_s(_Dst,(ulonglong)(uint)(iVar7 + *(int *)(this + 0x50)) << 6,*(void **)(this + 0x40),
                 (ulonglong)*(uint *)(this + 0x4c) << 6);
        free(*(void **)(this + 0x40));
      }
      uVar4 = *(uint *)(this + 0x4c);
      *(void **)(this + 0x40) = _Dst;
    }
    pAVar5 = (AFX_DATACACHE_ENTRY *)((ulonglong)uVar4 * 0x40 + (longlong)_Dst);
    *(uint *)(this + 0x4c) = uVar4 + 1;
  }
  else {
    CoTaskMemFree(*(LPVOID *)(pAVar5 + 8));
    ReleaseStgMedium((LPSTGMEDIUM)(pAVar5 + 0x20));
  }
  *(tagDATADIR *)(pAVar5 + 0x38) = param_2;
  pDVar2 = param_1->ptd;
  *(undefined8 *)pAVar5 = *(undefined8 *)param_1;
  *(DVTARGETDEVICE **)(pAVar5 + 8) = pDVar2;
  uVar3 = *(undefined8 *)&param_1->tymed;
  *(undefined8 *)(pAVar5 + 0x10) = *(undefined8 *)&param_1->dwAspect;
  *(undefined8 *)(pAVar5 + 0x18) = uVar3;
  return pAVar5;
}

//==========================================================================
// AFX_DATACACHE_ENTRY * __thiscall Lookup(COleDataSource * this, tagFORMATETC * param_1, tagDATADIR param_2)
// address 1800178d0
//==========================================================================
/* protected: struct AFX_DATACACHE_ENTRY * __ptr64 __cdecl COleDataSource::Lookup(struct
   tagFORMATETC * __ptr64,enum tagDATADIR)const __ptr64 */

AFX_DATACACHE_ENTRY * __thiscall
COleDataSource::Lookup(COleDataSource *this,tagFORMATETC *param_1,tagDATADIR param_2)

{
  CLIPFORMAT CVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  DVTARGETDEVICE *_Buf2;
  uint *_Buf1;
  int iVar5;
  AFX_DATACACHE_ENTRY *pAVar6;
  AFX_DATACACHE_ENTRY *pAVar7;
  uint uVar8;
  ulonglong uVar9;
  bool bVar10;
  
                    /* 0x178d0  4507   */
  uVar2 = *(uint *)(this + 0x4c);
  pAVar7 = (AFX_DATACACHE_ENTRY *)0x0;
  uVar9 = 0;
  if (uVar2 != 0) {
    lVar4 = *(longlong *)(this + 0x40);
    CVar1 = param_1->cfFormat;
    do {
      pAVar6 = (AFX_DATACACHE_ENTRY *)(uVar9 * 0x40 + lVar4);
      if ((*(CLIPFORMAT *)pAVar6 == CVar1) && ((param_1->tymed & *(uint *)(pAVar6 + 0x18)) != 0)) {
        if (((*(DWORD *)(pAVar6 + 0x10) - 2 & 0xfffffffd) != 0) && (*(int *)(pAVar6 + 0x20) != 0)) {
          iVar5 = *(int *)(pAVar6 + 0x14);
          iVar3 = param_1->lindex;
          if ((iVar5 != iVar3) &&
             (((iVar5 != 0 || (iVar3 != -1)) && ((iVar5 != -1 || (iVar3 != 0))))))
          goto LAB_180017915;
        }
        if ((*(DWORD *)(pAVar6 + 0x10) == param_1->dwAspect) &&
           (*(tagDATADIR *)(pAVar6 + 0x38) == param_2)) {
          _Buf2 = param_1->ptd;
          _Buf1 = *(uint **)(pAVar6 + 8);
          pAVar7 = pAVar6;
          if (_Buf1 == (uint *)0x0) {
            bVar10 = _Buf2 == (DVTARGETDEVICE *)0x0;
          }
          else {
            if ((_Buf2 == (DVTARGETDEVICE *)0x0) || (*_Buf1 != _Buf2->tdSize)) goto LAB_180017915;
            iVar5 = memcmp(_Buf1,_Buf2,(ulonglong)*_Buf1);
            bVar10 = iVar5 == 0;
          }
          if (bVar10) {
            return pAVar6;
          }
        }
      }
LAB_180017915:
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
    } while (uVar8 < uVar2);
  }
  return pAVar7;
}

//==========================================================================
// long __thiscall EnumFormatEtc(XDataObject * this, ulong param_1, IEnumFORMATETC * * param_2)
// address 18001be20
//==========================================================================
/* public: virtual long __cdecl COleDataSource::XDataObject::EnumFormatEtc(unsigned long,struct
   IEnumFORMATETC * __ptr64 * __ptr64) __ptr64 */

long __thiscall
COleDataSource::XDataObject::EnumFormatEtc(XDataObject *this,ulong param_1,IEnumFORMATETC **param_2)

{
  CEnumFormatEtc *pCVar1;
  uint uVar2;
  CLIPFORMAT *pCVar3;
  tagFORMATETC local_48;
  
                    /* 0x1be20  2694   */
  *param_2 = (IEnumFORMATETC *)0x0;
  pCVar1 = operator_new(0x78);
  if (pCVar1 == (CEnumFormatEtc *)0x0) {
    pCVar1 = (CEnumFormatEtc *)0x0;
  }
  else {
    pCVar1 = (CEnumFormatEtc *)CEnumFormatEtc::CEnumFormatEtc(pCVar1);
  }
  for (uVar2 = 0; uVar2 < *(uint *)(this + -0xc); uVar2 = uVar2 + 1) {
    pCVar3 = (CLIPFORMAT *)((ulonglong)uVar2 * 0x40 + *(longlong *)(this + -0x18));
    if ((*(uint *)(pCVar3 + 0x1c) & param_1) != 0) {
      local_48.cfFormat = *pCVar3;
      local_48.ptd = _AfxOleCopyTargetDevice(*(tagDVTARGETDEVICE **)(pCVar3 + 4));
      local_48.dwAspect = *(DWORD *)(pCVar3 + 8);
      local_48.lindex = *(LONG *)(pCVar3 + 10);
      local_48.tymed = *(DWORD *)(pCVar3 + 0xc);
      CEnumFormatEtc::AddFormat(pCVar1,&local_48);
    }
  }
  *param_2 = (IEnumFORMATETC *)(pCVar1 + 0x68);
  return 0;
}

//==========================================================================
// int __thiscall OnNext(CEnumFormatEtc * this, void * param_1)
// address 18001c980
//==========================================================================
/* protected: virtual int __cdecl CEnumFormatEtc::OnNext(void * __ptr64) __ptr64 */

int __thiscall CEnumFormatEtc::OnNext(CEnumFormatEtc *this,void *param_1)

{
  int iVar1;
  tagDVTARGETDEVICE *ptVar2;
  
                    /* 0x1c980  5221   */
  iVar1 = CEnumArray::OnNext((CEnumArray *)this,param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    if (*(tagDVTARGETDEVICE **)((longlong)param_1 + 8) != (tagDVTARGETDEVICE *)0x0) {
      ptVar2 = _AfxOleCopyTargetDevice(*(tagDVTARGETDEVICE **)((longlong)param_1 + 8));
      *(tagDVTARGETDEVICE **)((longlong)param_1 + 8) = ptVar2;
      if (ptVar2 == (tagDVTARGETDEVICE *)0x0) {
                    /* WARNING: Subroutine does not return */
        AfxThrowMemoryException();
      }
    }
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022360
//==========================================================================
void `CControlBar::OnIdleUpdateCmdUI'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800224c4
//==========================================================================
undefined *
`COleDataSource::XDataObject::GetData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_180017747;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022ab7
//==========================================================================
undefined *
`COleDataSource::XDataObject::EnumFormatEtc'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_18001befe;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008bd1a
//==========================================================================
void `COleDataSource::XDataObject::GetDataHere'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008bd26
//==========================================================================
undefined *
`COleDataSource::XDataObject::GetDataHere'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x20));
  return &DAT_18008bcf1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008bf1e
//==========================================================================
void `COleDataSource::OnRenderData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CSharedFile::~CSharedFile((CSharedFile *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008bf2a
//==========================================================================
void `COleDataSource::OnRenderData'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c075
//==========================================================================
void `COleDataSource::XDataObject::SetData'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008c081
//==========================================================================
undefined *
`COleDataSource::XDataObject::SetData'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = COleException::Process(*(CException **)(param_2 + 0x30));
  *(long *)(param_2 + 0x70) = lVar1;
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_18008c045;
}
