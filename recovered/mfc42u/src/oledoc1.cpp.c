// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oledoc1.cpp
// Functions: 29
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_init_CDocItem''(void)
// address 180001460
//==========================================================================
void _dynamic_initializer_for___init_CDocItem__(void)

{
  AfxClassInit((CRuntimeClass *)&CDocItem::classCDocItem);
  return;
}

//==========================================================================
// void __thiscall OnIdle(COleDocument * this)
// address 180015c00
//==========================================================================
/* public: virtual void __cdecl COleDocument::OnIdle(void) __ptr64 */

void __thiscall COleDocument::OnIdle(COleDocument *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  COleControlContainer *this_00;
  CThreadSlotData *pCVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  HWND pHVar7;
  AFX_MODULE_STATE *pAVar8;
  LPVOID pvVar9;
  CObject *pCVar10;
  CNoTrackObject *pCVar11;
  AFX_MODULE_THREAD_STATE *pAVar12;
  undefined8 uVar13;
  CHandleMap *this_01;
  int iVar14;
  longlong local_res8;
  CHandleMap *local_res10;
  
                    /* 0x15c00  5064   */
  iVar14 = 0;
  local_res8 = (*(code *)__guard_dispatch_icall_fptr)();
  do {
    if (local_res8 == 0) goto LAB_180015dc0;
    lVar6 = (*(code *)__guard_dispatch_icall_fptr)(this,&local_res8);
    if ((lVar6 != 0) && (*(HWND *)(lVar6 + 0x40) != (HWND)0x0)) {
      pHVar7 = GetParent(*(HWND *)(lVar6 + 0x40));
      pAVar8 = AfxGetModuleState();
      if ((_afxThreadData != (CThreadSlotData *)0x0) ||
         (_afxThreadData =
               (CThreadSlotData *)
               CThreadSlotData::CThreadSlotData((CThreadSlotData *)&__afxThreadData),
         _afxThreadData != (CThreadSlotData *)0x0)) {
        iVar4 = *(int *)(pAVar8 + 0x20f8);
        if (iVar4 == 0) {
          iVar4 = CThreadSlotData::AllocSlot(_afxThreadData);
          *(int *)(pAVar8 + 0x20f8) = iVar4;
          if (iVar4 == 0) goto LAB_1800278e5;
        }
        pCVar3 = _afxThreadData;
        EnterCriticalSection((LPCRITICAL_SECTION)(_afxThreadData + 0x28));
        if ((((iVar4 < 1) || (*(int *)(pCVar3 + 0xc) <= iVar4)) ||
            (pvVar9 = TlsGetValue(*(DWORD *)pCVar3), pvVar9 == (LPVOID)0x0)) ||
           (*(int *)((longlong)pvVar9 + 0x10) <= iVar4)) {
          LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar3 + 0x28));
        }
        else {
          pCVar11 = *(CNoTrackObject **)
                     (*(longlong *)((longlong)pvVar9 + 0x18) + (longlong)iVar4 * 8);
          LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar3 + 0x28));
          if (pCVar11 != (CNoTrackObject *)0x0) goto LAB_180015d18;
        }
        pCVar11 = CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject();
        CThreadSlotData::SetValue(_afxThreadData,*(int *)(pAVar8 + 0x20f8),pCVar11);
        if (pCVar11 != (CNoTrackObject *)0x0) {
LAB_180015d18:
          this_01 = *(CHandleMap **)(pCVar11 + 0x28);
          if (this_01 == (CHandleMap *)0x0) {
            pAVar8 = AfxGetModuleState();
            pAVar12 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                                ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar8 + 0x20f8));
            uVar2 = *(undefined8 *)(pAVar12 + 0x50);
            *(code **)(pAVar12 + 0x50) = AfxCriticalNewHandler;
            local_res10 = operator_new(0x88);
            if (local_res10 == (CHandleMap *)0x0) {
              uVar13 = 0;
            }
            else {
              uVar13 = CHandleMap::CHandleMap
                                 (local_res10,(CRuntimeClass *)&CTempWnd::classCTempWnd,0x40,1);
            }
            *(undefined8 *)(pCVar11 + 0x28) = uVar13;
            pAVar8 = AfxGetModuleState();
            pAVar12 = CThreadLocal<AFX_MODULE_THREAD_STATE>::GetData
                                ((CThreadLocal<AFX_MODULE_THREAD_STATE> *)(pAVar8 + 0x20f8));
            *(undefined8 *)(pAVar12 + 0x50) = uVar2;
            this_01 = *(CHandleMap **)(pCVar11 + 0x28);
          }
          pCVar10 = CHandleMap::FromHandle(this_01,pHVar7);
          if ((pCVar10 != (CObject *)0x0) && (*(longlong *)(pCVar10 + 0x78) == 0)) {
            pHVar7 = GetParent(*(HWND *)(pCVar10 + 0x40));
            if (*(longlong *)(this_01 + 8) != 0) {
              for (puVar1 = *(undefined8 **)
                             (*(longlong *)(this_01 + 8) +
                             (((ulonglong)pHVar7 >> 4 & 0xfffffff) %
                             (ulonglong)*(uint *)(this_01 + 0x10)) * 8); puVar1 != (undefined8 *)0x0
                  ; puVar1 = (undefined8 *)*puVar1) {
                if ((HWND)puVar1[1] == pHVar7) {
                  if ((puVar1[2] != 0) &&
                     (this_00 = *(COleControlContainer **)(puVar1[2] + 0x70),
                     this_00 != (COleControlContainer *)0x0)) {
                    COleControlContainer::AttachControlSite(this_00,(CWnd *)pCVar10);
                  }
                  break;
                }
              }
            }
          }
          do {
            if (pCVar10 == (CObject *)0x0) goto LAB_1800279fd;
            iVar4 = (*(code *)__guard_dispatch_icall_fptr)(pCVar10);
            if (iVar4 != 0) goto LAB_180015d90;
            pHVar7 = GetParent(*(HWND *)(pCVar10 + 0x40));
            pCVar10 = (CObject *)CWnd::FromHandle(pHVar7);
          } while( true );
        }
      }
LAB_1800278e5:
                    /* WARNING: Subroutine does not return */
      AfxThrowInvalidArgException();
    }
LAB_1800279fd:
    pCVar10 = (CObject *)0x0;
LAB_180015d90:
    if (*(longlong *)(pCVar10 + 0x78) == 0) {
      uVar5 = GetWindowLongW(*(HWND *)(pCVar10 + 0x40),-0x10);
    }
    else {
      uVar5 = (*(code *)__guard_dispatch_icall_fptr)();
    }
  } while ((uVar5 >> 0x1c & 1) == 0);
  iVar14 = 1;
LAB_180015dc0:
  if (iVar14 != *(int *)(this + 0xdc)) {
    (*(code *)__guard_dispatch_icall_fptr)(this,iVar14);
    *(int *)(this + 0xdc) = iVar14;
  }
  return;
}

//==========================================================================
// void __thiscall ~COleDocument(COleDocument * this)
// address 1800169f0
//==========================================================================
/* public: virtual __cdecl COleDocument::~COleDocument(void) __ptr64 */

void __thiscall COleDocument::~COleDocument(COleDocument *this)

{
  void *pvVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  __POSITION *local_res10 [3];
  undefined8 uVar2;
  
                    /* 0x169f0  961   */
  uVar2 = 0xfffffffffffffffe;
  *(undefined ***)this = _vftable_;
  local_res10[0] = *(__POSITION **)(this + 0xa8);
  while (local_res10[0] != (__POSITION *)0x0) {
    pvVar1 = CPtrList::GetNext((CPtrList *)(this + 0xa0),local_res10);
    if (pvVar1 != (void *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(pvVar1,1,in_R8,in_R9,uVar2);
    }
  }
  _AfxRelease((IUnknown **)(this + 0xe8));
  CoTaskMemFree(*(LPVOID *)(this + 0xf8));
  AfxOleUnlockApp();
  CObList::~CObList((CObList *)(this + 0xa0));
  CDocument::~CDocument((CDocument *)this);
  return;
}

//==========================================================================
// void __thiscall OnCloseDocument(COleDocument * this)
// address 1800172a0
//==========================================================================
/* public: virtual void __cdecl COleDocument::OnCloseDocument(void) __ptr64 */

void __thiscall COleDocument::OnCloseDocument(COleDocument *this)

{
  int iVar1;
  
                    /* 0x172a0  4767   */
  iVar1 = *(int *)(this + 0x94);
  *(undefined4 *)(this + 0x94) = 0;
  CDocument::OnCloseDocument((CDocument *)this);
  _AfxRelease((IUnknown **)(this + 0xe8));
  if (iVar1 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,1);
  }
  return;
}

//==========================================================================
// void __thiscall CommitItems(COleDocument * this, int param_1)
// address 180017bb0
//==========================================================================
/* public: void __cdecl COleDocument::CommitItems(int) __ptr64 */

void __thiscall COleDocument::CommitItems(COleDocument *this,int param_1)

{
  CDocItem *pCVar1;
  __POSITION *local_res8;
  
                    /* 0x17bb0  2015   */
  local_res8 = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)();
  while( true ) {
    pCVar1 = GetNextItemOfKind(this,&local_res8,
                               (CRuntimeClass *)&COleClientItem::classCOleClientItem);
    if (pCVar1 == (CDocItem *)0x0) break;
    (*(code *)__guard_dispatch_icall_fptr)(pCVar1,param_1);
  }
  return;
}

//==========================================================================
// int __thiscall OnNewDocument(COleDocument * this)
// address 180018550
//==========================================================================
/* public: virtual int __cdecl COleDocument::OnNewDocument(void) __ptr64 */

int __thiscall COleDocument::OnNewDocument(COleDocument *this)

{
  int iVar1;
  HRESULT HVar2;
  IStorage *local_res10 [3];
  
                    /* 0x18550  5214   */
  iVar1 = CDocument::OnNewDocument((CDocument *)this);
  if (iVar1 == 0) {
LAB_18001857b:
    iVar1 = 0;
  }
  else {
    if ((*(int *)(this + 0xe0) != 0) && (*(int *)(this + 0x98) == 0)) {
      _AfxRelease((IUnknown **)(this + 0xe8));
      HVar2 = StgCreateDocfile((WCHAR *)0x0,0x4011012,0,local_res10);
      if (HVar2 != 0) goto LAB_18001857b;
      *(IStorage **)(this + 0xe8) = local_res10[0];
    }
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// void __thiscall SetPathName(COleDocument * this, ushort * param_1, int param_2)
// address 180018830
//==========================================================================
/* public: virtual void __cdecl COleDocument::SetPathName(unsigned short const * __ptr64,int)
   __ptr64 */

void __thiscall COleDocument::SetPathName(COleDocument *this,ushort *param_1,int param_2)

{
  undefined8 uVar1;
  CDocItem *pCVar2;
  AFX_MODULE_STATE *pAVar3;
  __POSITION *local_res8;
  
                    /* 0x18830  6465   */
  CDocument::SetPathName((CDocument *)this,param_1,param_2);
  local_res8 = (__POSITION *)(*(code *)__guard_dispatch_icall_fptr)(this);
  while( true ) {
    pCVar2 = GetNextItemOfKind(this,&local_res8,
                               (CRuntimeClass *)&COleClientItem::classCOleClientItem);
    if (pCVar2 == (CDocItem *)0x0) break;
    uVar1 = *(undefined8 *)(this + 0x40);
    pAVar3 = AfxGetModuleState();
    (*(code *)__guard_dispatch_icall_fptr)
              (*(undefined8 *)(pCVar2 + 0x48),*(undefined8 *)(pAVar3 + 0x20),uVar1);
  }
  return;
}

//==========================================================================
// int __thiscall OnOpenDocument(COleDocument * this, ushort * param_1)
// address 180018c80
//==========================================================================
/* public: virtual int __cdecl COleDocument::OnOpenDocument(unsigned short const * __ptr64) __ptr64
    */

int __thiscall COleDocument::OnOpenDocument(COleDocument *this,ushort *param_1)

{
  COleDocument *pCVar1;
  int iVar2;
  HRESULT HVar3;
  IStorage *local_res20;
  
                    /* 0x18c80  5251   */
  pCVar1 = this + 0xe8;
  if ((*(int *)(this + 0xe0) == 0) && (*(IUnknown **)pCVar1 == (IUnknown *)0x0)) {
    iVar2 = CDocument::OnOpenDocument((CDocument *)this,param_1);
  }
  else {
    (*(code *)__guard_dispatch_icall_fptr)();
    if (param_1 != (ushort *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)(this);
      _AfxRelease((IUnknown **)pCVar1);
    }
    (*(code *)__guard_dispatch_icall_fptr)(this,1);
    if (*(IUnknown **)pCVar1 == (IUnknown *)0x0) {
      if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
        AfxThrowOleException(-0x7ff8ffa9);
      }
      local_res20 = (IStorage *)0x0;
      HVar3 = StgIsStorageFile((WCHAR *)param_1);
      if (HVar3 == 1) {
        iVar2 = StgCreateDocfile((WCHAR *)param_1,0x30022,0,&local_res20);
        if ((iVar2 < 0) || (local_res20 == (IStorage *)0x0)) {
          iVar2 = StgCreateDocfile((WCHAR *)param_1,0x30000,0,&local_res20);
        }
      }
      else {
        iVar2 = StgOpenStorage((WCHAR *)param_1,(IStorage *)0x0,0x10022,(SNB)0x0,0,&local_res20);
        if ((iVar2 < 0) || (local_res20 == (IStorage *)0x0)) {
          iVar2 = StgOpenStorage((WCHAR *)param_1,(IStorage *)0x0,0x10000,(SNB)0x0,0,&local_res20);
        }
      }
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        AfxThrowOleException(iVar2);
      }
      *(IStorage **)pCVar1 = local_res20;
    }
    (*(code *)__guard_dispatch_icall_fptr)(this);
    (*(code *)__guard_dispatch_icall_fptr)(this,0);
    iVar2 = 1;
  }
  return iVar2;
}

//==========================================================================
// void __thiscall SaveToStorage(COleDocument * this, CObject * param_1)
// address 180019eb0
//==========================================================================
/* protected: virtual void __cdecl COleDocument::SaveToStorage(class CObject * __ptr64) __ptr64 */

void __thiscall COleDocument::SaveToStorage(COleDocument *this,CObject *param_1)

{
  int iVar1;
  CFileException local_e8 [16];
  int local_d8;
  long local_d4;
  undefined8 local_c8;
  COleStreamFile local_c0 [56];
  COleDocument *local_88;
  undefined4 local_80;
  undefined8 local_58;
  
                    /* 0x19eb0  6091   */
  local_c8 = 0xfffffffffffffffe;
  COleStreamFile::COleStreamFile(local_c0,(IStream *)0x0);
  CFileException::CFileException(local_e8,0,-1,(ushort *)0x0);
  iVar1 = COleStreamFile::CreateStream
                    (local_c0,*(IStorage **)(this + 0xe8),(ushort *)L"Contents",0x1012,local_e8);
  if (iVar1 == 0) {
    if (local_d8 == 2) {
                    /* WARNING: Subroutine does not return */
      AfxThrowArchiveException(7,(ushort *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    AfxThrowFileException(local_d8,local_d4,(ushort *)0x0);
  }
  CArchive::CArchive((CArchive *)&local_88,(CFile *)local_c0,2,0x1000,(void *)0x0);
  local_80 = 0;
  local_88 = this;
  if (param_1 == (CObject *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)(this,&local_88);
  }
  else {
    (*(code *)__guard_dispatch_icall_fptr)(param_1);
  }
  CArchive::Flush((CArchive *)&local_88);
  local_58 = 0;
  COleStreamFile::Close(local_c0);
  iVar1 = (*(code *)__guard_dispatch_icall_fptr)(*(undefined8 *)(this + 0xe8),2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    AfxThrowOleException(iVar1);
  }
  CArchive::~CArchive((CArchive *)&local_88);
  CFileException::~CFileException(local_e8);
  COleStreamFile::~COleStreamFile(local_c0);
  return;
}

//==========================================================================
// int __thiscall OnSaveDocument(COleDocument * this, ushort * param_1)
// address 18001a380
//==========================================================================
/* public: virtual int __cdecl COleDocument::OnSaveDocument(unsigned short const * __ptr64) __ptr64
    */

int __thiscall COleDocument::OnSaveDocument(COleDocument *this,ushort *param_1)

{
  int iVar1;
  HRESULT HVar2;
  undefined8 uVar3;
  IStorage *local_38 [2];
  undefined8 local_28;
  
                    /* 0x1a380  5360   */
  local_28 = 0xfffffffffffffffe;
  if ((*(int *)(this + 0xe0) == 0) && (*(longlong *)(this + 0xe8) == 0)) {
    iVar1 = CDocument::OnSaveDocument((CDocument *)this,param_1);
  }
  else {
    uVar3 = 0;
    if (param_1 != (ushort *)0x0) {
      iVar1 = AfxComparePath(*(ushort **)(this + 0x48),param_1);
      *(int *)(this + 0xf0) = iVar1;
      if (*(int *)(this + 0xf0) == 0) {
        uVar3 = *(undefined8 *)(this + 0xe8);
        *(undefined8 *)(this + 0xe8) = 0;
        HVar2 = StgCreateDocfile((WCHAR *)param_1,0x11022,0,local_38);
        if (HVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          AfxThrowOleException(HVar2);
        }
        *(IStorage **)(this + 0xe8) = local_38[0];
      }
    }
    (*(code *)__guard_dispatch_icall_fptr)(this);
    if (param_1 != (ushort *)0x0) {
      if ((*(int *)(this + 0xf4) == 0) || (*(int *)(this + 0xf0) != 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
      CommitItems(this,iVar1);
      if (*(int *)(this + 0xf4) != 0) {
        (*(code *)__guard_dispatch_icall_fptr)(this,0);
      }
      if (*(int *)(this + 0xf0) == 0) {
        if (*(int *)(this + 0xf4) == 0) {
          (*(code *)__guard_dispatch_icall_fptr)();
          *(undefined8 *)(this + 0xe8) = uVar3;
        }
        else {
          (*(code *)__guard_dispatch_icall_fptr)(uVar3);
        }
      }
    }
    iVar1 = 1;
    *(undefined4 *)(this + 0xf0) = 1;
    *(undefined4 *)(this + 0xf4) = 1;
  }
  return iVar1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022380
//==========================================================================
void `COleDocument::OnIdle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180022412
//==========================================================================
undefined * `COleDocument::~COleDocument'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_180016a69;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022442
//==========================================================================
void `COleDocument::COleDocument'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDocument::~CDocument(*(CDocument **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022454
//==========================================================================
void `COleDocument::COleDocument'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CObList::~CObList((CObList *)(*(longlong *)(param_2 + 0x40) + 0xa0));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800225e9
//==========================================================================
undefined * `COleDocument::OnOpenDocument'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CException *this;
  
  lVar1 = *(longlong *)(param_2 + 0x80);
  (*(code *)__guard_dispatch_icall_fptr)(lVar1);
  _AfxRelease((IUnknown **)(lVar1 + 0xe8));
  if (*(longlong *)(param_2 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  this = *(CException **)(param_2 + 0x30);
  (*(code *)__guard_dispatch_icall_fptr)(lVar1,*(longlong *)(param_2 + 0x88),this,0,0xf101);
  CException::Delete(this);
  return &DAT_180018cd0;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022677
//==========================================================================
undefined * `COleDocument::OnOpenDocument'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_18002265a;
}

//==========================================================================
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1800228ce
//==========================================================================
void `COleDocument::SaveToStorage'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  COleStreamFile::Abort((COleStreamFile *)(param_2 + 0x58));
  COleDocument::CommitItems(*(COleDocument **)(param_2 + 0x120),0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022902
//==========================================================================
void `COleDocument::SaveToStorage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022914
//==========================================================================
void `COleDocument::SaveToStorage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022926
//==========================================================================
void `COleDocument::SaveToStorage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022984
//==========================================================================
undefined * `COleDocument::OnSaveDocument'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  IUnknown **ppIVar1;
  IUnknown *pIVar2;
  longlong lVar3;
  CException *this;
  
  pIVar2 = *(IUnknown **)(param_2 + 0x88);
  lVar3 = *(longlong *)(param_2 + 0x70);
  if (pIVar2 != (IUnknown *)0x0) {
    ppIVar1 = (IUnknown **)(lVar3 + 0xe8);
    _AfxRelease(ppIVar1);
    *ppIVar1 = pIVar2;
  }
  if (*(longlong *)(param_2 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  this = *(CException **)(param_2 + 0x38);
  (*(code *)__guard_dispatch_icall_fptr)(lVar3,*(longlong *)(param_2 + 0x78),this,1,0xf102);
  CException::Delete(this);
  return &DAT_180029531;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022a10
//==========================================================================
undefined * `COleDocument::OnSaveDocument'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x48));
  return &DAT_1800229f2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180096172
//==========================================================================
void `CDocItem::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800963df
//==========================================================================
void `COleDocument::LoadFromStorage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleStreamFile::~COleStreamFile((COleStreamFile *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800963eb
//==========================================================================
void `COleDocument::LoadFromStorage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800963f7
//==========================================================================
void `COleDocument::LoadFromStorage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CArchive::~CArchive((CArchive *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180096403
//==========================================================================
void `COleDocument::LoadFromStorage'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  COleStreamFile::Abort((COleStreamFile *)(param_2 + 0x50));
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180096610
//==========================================================================
void `COleDocument::SaveModified'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009661c
//==========================================================================
void `COleDocument::SaveModified'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}
