#include "recovered.h"
// original compilation unit: _misc05.cpp
// COleServerItem * __thiscall OnGetLinkedItem(CPBDoc * this, ushort * param_1)
// address 1400382c0
COleServerItem * param_1_255(CPBDoc * p0, uint16_t * p1) {
  COleServerItem *__ext_pCVar1;
  CPBSrvrItem *__ext_this_00;
  
  __ext_pCVar1 = __ext_COleServerDoc_OnGetLinkedItem((COleServerDoc *)p0,p1);
  if (__ext_pCVar1 == (COleServerItem *)0x0) {
    __ext_this_00 = __ext_operator_new(0xe8);
    __ext_pCVar1 = (COleServerItem *)0x0;
    if (__ext_this_00 != (CPBSrvrItem *)0x0) {
      __ext_pCVar1 = (COleServerItem *)__ext_CPBSrvrItem_CPBSrvrItem(__ext_this_00,p0,(CBitmapObj *)0x0);
    }
  }
  return __ext_pCVar1;
}
// STUBBED: int __thiscall SerializeBitmap(CPBDoc * this, CArchive * param_1, CBitmapObj * param_2, CBitmapObj * param_3, int param_4)
// address 14003832c
int param_4_35(...) { return {}; }
// void __thiscall Serialize(CPBDoc * this, CArchive * param_1)
// address 140038690
void param_1_256(CPBDoc * p0, CArchive * p1) {
  code_t *__ext_pcVar1;
  int iVar2;
  CPBDoc *__ext_this_00;
  
  __ext_this_00 = p0;
  iVar2 = __ext_SerializeBitmap(p0,p1,*(CBitmapObj **)(p0 + 0x1b0),*(CBitmapObj **)(p0 + 0x1b8)
                          ,0);
  *(int *)(p0 + 0x1cc) = iVar2;
  if (iVar2 == 0) {
    __ext_CPBApp_FileErrorMessageBox((CPBApp *)__ext_this_00);
    *(uint32_t *)(p0 + 0x1d8) = 1;
    AfxThrowFileException(6,-1,(uint16_t *)0x0);
    __ext_pcVar1 = (code_t *)__ext_swi(3);
    (*__ext_pcVar1)();
    return;
  }
  return;
}
// long __thiscall QueryInterface(XPBPersistStg * this, _GUID * param_1, void * * param_2)
// address 1400386f0
long param_2_139(XPBPersistStg * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x1f0),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall AddRef(XPBPersistStg * this)
// address 140038760
uint32_t self_251(XPBPersistStg * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x1f0));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall Release(XPBPersistStg * this)
// address 1400387b0
uint32_t self_252(XPBPersistStg * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x1f0));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// long __thiscall GetClassID(XPBPersistStg * this, _GUID * param_1)
// address 140038800
long param_1_257(XPBPersistStg * p0, uint8_t * p1) {
  *p1 = __ext_CLSID_PaintBrush;
  return 0;
}
// long __thiscall IsDirty(XPBPersistStg * this)
// address 140038820
long self_253(XPBPersistStg * p0) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall InitNew(XPBPersistStg * this, IStorage * param_1)
// address 140038870
long param_1_258(XPBPersistStg * p0, IStorage * p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall Load(XPBPersistStg * this, IStorage * param_1)
// address 1400388d0
long param_1_259(XPBPersistStg * p0, IStorage * p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall Save(XPBPersistStg * this, IStorage * param_1, int param_2)
// address 140038930
long param_2_140(XPBPersistStg * p0, IStorage * p1, int p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  lVar1 = -0x7fffbffb;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  if ((*(int64_t *)(p0 + -0x108) != 0) || ((p1 != (IStorage *)0x0 && (p2 == 0)))) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68,p1,p2);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall SaveCompleted(XPBPersistStg * this, IStorage * param_1)
// address 1400389d0
long param_1_260(XPBPersistStg * p0, IStorage * p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall HandsOffStorage(XPBPersistStg * this)
// address 140038a30
long self_254(XPBPersistStg * p0) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// STUBBED: void __thiscall SaveToStorage(CPBDoc * this, CObject * param_1)
// address 140038a80
void param_1_261(...) { }
// void __thiscall LoadFromStorage(CPBDoc * this)
// address 140038df0
void self_255(CPBDoc * p0) {
  code_t *__ext_pcVar1;
  int iVar2;
  uint32_t uVar3;
  long __ext_in_R8D;
  uint16_t *__ext_in_R9;
  uint8_t **local_e8 [2];
  int local_d8;
  long local_d4;
  CString local_d0 [8];
  COleStreamFile local_c8 [48];
  uint64_t local_98;
  AFX_EXCEPTION_LINK local_88 [16];
  CPBDoc *local_78;
  uint32_t local_70;
  
  local_98 = 0xfffffffffffffffe;
  iVar2 = 0;
  __ext_COleStreamFile_COleStreamFile(local_c8,(IStream *)0x0);
  __ext_CFileException_CFileException((CFileException *)local_e8,iVar2,__ext_in_R8D,__ext_in_R9);
  iVar2 = __ext_COleStreamFile_OpenStream
                    (local_c8,*(IStorage **)(p0 + 0xe8),(uint16_t *)__mk_addr_of(__ext_DAT_1400ae1d0),0x12,
                     (CFileException *)local_e8);
  if (iVar2 == 0) {
    iVar2 = __ext_COleStreamFile_OpenStream
                      (local_c8,*(IStorage **)(p0 + 0xe8),(uint16_t *)L"Contents",0x12,
                       (CFileException *)local_e8);
    if (iVar2 == 0) {
      AfxThrowFileException(local_d8,local_d4,(uint16_t *)0x0);
      __ext_pcVar1 = (code_t *)__ext_swi(3);
      (*__ext_pcVar1)();
      return;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(uint32_t *)(p0 + 0x1d0) = uVar3;
  __ext_CArchive_CArchive((CArchive *)&local_78,(CFile *)local_c8,3,0x1000,(void *)0x0);
  local_70 = 0;
  local_78 = p0;
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_88);
  iVar2 = __ext_SerializeBitmap(p0,(CArchive *)&local_78,*(CBitmapObj **)(p0 + 0x1b0),
                          *(CBitmapObj **)(p0 + 0x1b8),1);
  *(int *)(p0 + 0x1cc) = iVar2;
  if (iVar2 == 0) {
    AfxThrowFileException(6,-1,(uint16_t *)0x0);
  }
  __ext_CArchive_Close((CArchive *)&local_78);
  __ext_COleStreamFile_Close(local_c8);
  AfxTryCleanup();
  __ext_CArchive_CArchive((CArchive *)&local_78);
  local_e8[0] = __ext_CFileException_vftable;
  __ext_CString_CString(local_d0);
  local_e8[0] = __ext_CObject_vftable;
  __ext_COleStreamFile_COleStreamFile(local_c8);
  return;
}
// int __thiscall CreateNewDocument(CPBDoc * this)
// address 140038fe4
int self_256(CPBDoc * p0) {
  int iVar1;
  CBitmapObj *__ext_pCVar2;
  CWinThread *__ext_pCVar3;
  int64_t lVar4;
  
  __ext_pCVar2 = __ext_operator_new(0x9f8);
  if (__ext_pCVar2 == (CBitmapObj *)0x0) {
    __ext_pCVar2 = (CBitmapObj *)0x0;
  }
  else {
    __ext_pCVar2 = (CBitmapObj *)__ext_CBitmapObj_CBitmapObj(__ext_pCVar2);
  }
  if (__ext_pCVar2 == (CBitmapObj *)0x0) {
    iVar1 = 0;
  }
  else {
    __ext_CBitmapObj_MakeEmpty(__ext_pCVar2);
    __ext_pCVar3 = AfxGetThread();
    lVar4 = 0;
    if (__ext_pCVar3 != (CWinThread *)0x0) {
      lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
    }
    if (lVar4 != 0) {
      __ext_CColors_ResetColors(__ext_g_pColors,8,true);
    }
    *(CBitmapObj **)(p0 + 0x1b8) = __ext_pCVar2;
    *(uint32_t *)(__ext_pCVar2 + 0x30) = *(uint32_t *)(p0 + 0x1c8);
    *(uint32_t *)(__ext_pCVar2 + 0x34) = 0;
    __ext_CUndoBmObj_Flush(__mk_addr_of(__ext_theUndo));
    if (*(int *)(p0 + 0x1c8) != 0) {
      __ext_CPBApp_ClearEnterpriseAndSetCurrentApplicationMode(__mk_addr_of(__ext_theApp),0);
    }
    TraceFileNew();
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall Finish(CPBDoc * this)
// address 1400390cc
int self_257(CPBDoc * p0) {
  CImgWnd *__ext_pCVar1;
  uint8_t *__ext_this_00;
  uint8_t __ext_BVar2;
  int iVar3;
  int64_t lVar4;
  int64_t __ext_LVar5;
  uint64_t local_res8;
  
  __ext_this_00 = __ext_CImgTool_c_pCurrentImgTool;
  if ((__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) &&
     (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25b)) {
    local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    if ((lVar4 != 0) &&
       ((__ext_pCVar1 = *(CImgWnd **)(lVar4 + 0x90), *(int64_t *)(__ext_this_00 + 0x60) != 0 &&
        (__ext_BVar2 = IsWindow(*(void * *)(__ext_pCVar1 + 0x40)), __ext_BVar2 != 0)))) {
      __ext_LVar5 = SendMessageW(*(void * *)(*(int64_t *)(__ext_this_00 + 0x60) + 0xc0),0xe,0,0);
      if ((int)__ext_LVar5 < 1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,__ext_pCVar1);
      }
      else {
        if (__ext_pRubberImg != *(IMG **)(__ext_pCVar1 + 0x90)) {
          __ext_SetupRubber(*(IMG **)(__ext_pCVar1 + 0x90));
        }
        __ext_CTextTool_PlaceTextOnBitmap((CTextTool *)__ext_this_00,__ext_pCVar1);
        UpdateWindow(*(void * *)(__ext_pCVar1 + 0x40));
      }
    }
  }
  __ext_CommitSelection(0);
  if (*(CBitmapObj **)(p0 + 0x1b0) != (CBitmapObj *)0x0) {
    iVar3 = __ext_CBitmapObj_SaveResource(*(CBitmapObj **)(p0 + 0x1b0),1);
    if (iVar3 == 0) {
      return 0;
    }
    if ((*(int *)(*(int64_t *)(p0 + 0x1b0) + 0x34) != 0) &&
       ((*(code_t *)__ext___guard_dispatch_icall_fptr)(p0), __ext_DAT_1400deb7c != 0)) {
      __ext_COleServerDoc_NotifyAllItems((COleServerDoc *)p0,0,1);
    }
  }
  return 1;
}
// void __thiscall OnShowControlBars(CPBDoc * this, CFrameWnd * param_1, int param_2)
// address 140039240
void param_2_141(CPBDoc * p0, CFrameWnd * p1, int p2) {
  CPBView *__ext_this_00;
  uint64_t local_res8;
  
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_this_00 = (CPBView *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
  if (__ext_this_00 != (CPBView *)0x0) {
    if (p2 == 0) {
      __ext_CPBView_HideThumbNailView(__ext_this_00);
    }
    else {
      __ext_CPBView_SetTools(__ext_this_00);
      if ((*(int64_t *)(__ext_this_00 + 0x90) != 0) &&
         (__ext___real_3ff0000000000000 < *(double *)(*(int64_t *)(__ext_this_00 + 0x90) + 0xa8))) {
        __ext_CPBView_ShowThumbNailView(__ext_this_00);
      }
    }
  }
  __ext_COleServerDoc_OnShowControlBars((COleServerDoc *)p0,p1,p2);
  return;
}
// void __thiscall OnDeactivateUI(CPBDoc * this, int param_1)
// address 140039300
void param_1_262(CPBDoc * p0, int p1) {
  CPBView *__ext_this_00;
  uint64_t local_res8 [4];
  
  __ext_COleServerDoc_OnDeactivateUI((COleServerDoc *)p0,p1);
  local_res8[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_this_00 = (CPBView *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (__ext_this_00 != (CPBView *)0x0) {
    __ext_CPBView_HideThumbNailView(__ext_this_00);
  }
  return;
}
// int __thiscall OnUpdateDocument(CPBDoc * this)
// address 140039380
int self_258(CPBDoc * p0) {
  AFX_EXCEPTION_LINK local_18 [16];
  
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_COleServerDoc_SaveEmbedding((COleServerDoc *)p0);
  AfxTryCleanup();
  return 1;
}
// void __thiscall MyOnFileUpdate(CPBDoc * this)
// address 1400393f0
void self_259(CPBDoc * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  CPBApp *__ext_this_00;
  
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_pAVar1 = AfxGetModuleState();
  __ext_this_00 = (CPBApp *)
            __RTDynamicCast(*(uint64_t *)(__ext_pAVar1 + 8),0,__mk_addr_of(__ext_class_CWinApp__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CPBApp__RTTI_Type_Descriptor_),0);
  __ext_CPBApp_CancelPreviewMode(__ext_this_00);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003944f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleServerDoc_OnFileUpdate((COleServerDoc *)p0);
  return;
}
// void __thiscall OnSaveAsWithExtension(CPBDoc * this, FILE_EXT param_1)
// address 140039464
void param_1_263(CPBDoc * p0, FILE_EXT p1) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  uint64_t uVar3;
  
  *(FILE_EXT *)(p0 + 0x1e0) = p1;
  p0[0x1e4] = (CPBDoc)0x1;
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 == (CWinThread *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  if (lVar2 != 0) {
    uVar3 = 0xe10b;
    if (__ext_DAT_1400deb7c == 0) {
      uVar3 = 0xe104;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,uVar3,0,0,0);
  }
  return;
}
// void __thiscall OnSaveAsPng(CPBDoc * this)
// address 1400394e0
void self_260(CPBDoc * p0) {
  __ext_OnSaveAsWithExtension(p0,8);
  return;
}
// void __thiscall OnSaveAsJpeg(CPBDoc * this)
// address 1400394f0
void self_261(CPBDoc * p0) {
  __ext_OnSaveAsWithExtension(p0,5);
  return;
}
// void __thiscall OnSaveAsBmp(CPBDoc * this)
// address 140039500
void self_262(CPBDoc * p0) {
  int iVar1;
  FILE_EXT __ext_FVar2;
  
  __ext_FVar2 = 4;
  iVar1 = *(int *)(*(int64_t *)(p0 + 0x1b0) + 0x18);
  if (iVar1 == 0) {
    __ext_FVar2 = 1;
  }
  else if (iVar1 == 1) {
    __ext_FVar2 = 2;
  }
  else if (iVar1 == 2) {
    __ext_FVar2 = 3;
  }
  __ext_OnSaveAsWithExtension(p0,__ext_FVar2);
  return;
}
// void __thiscall OnSaveAsGif(CPBDoc * this)
// address 140039550
void self_263(CPBDoc * p0) {
  __ext_OnSaveAsWithExtension(p0,6);
  return;
}
// void __thiscall OnFileSave(CPBDoc * this)
// address 140039560
void self_264(CPBDoc * p0) {
  if (__ext_DAT_1400deb7c == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400395a7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_CDocument_OnFileSave((CDocument *)p0);
    return;
  }
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140039596. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleServerDoc_OnFileUpdate((COleServerDoc *)p0);
  return;
}
// void __thiscall OnFileSendMail(CPBDoc * this)
// address 1400395c0
void self_265(CPBDoc * p0) {
  TraceSendMail();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400395d6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleDocument_OnFileSendMail((COleDocument *)p0);
  return;
}
// int __thiscall GetCursorVisualSize(CStrokeTool * this)
// address 1400395f0
int self_266(CStrokeTool * p0) {
  return *(int *)(p0 + 0x90);
}
// void __thiscall SetModifiedFlag(CDocument * this, int param_1)
// address 140039600
void param_1_264(CDocument * p0, int p1) {
  *(int *)(p0 + 0x90) = p1;
  return;
}
// CObject * __cdecl CreateObject(void)
// address 140039610
CObject * CPBFrame_CreateObject(void) {
  CPBFrame *self;
  CObject *__ext_pCVar1;
  
  self = __ext_operator_new(0x960);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CPBFrame *)0x0) {
    __ext_pCVar1 = (CObject *)CPBFrame((uintptr_t)self);
  }
  return __ext_pCVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPBFrame * this)
// address 140039650
CRuntimeClass * self_267(CPBFrame * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPBFrame);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPBFrame * this)
// address 140039660
AFX_MSGMAP * self_268(CPBFrame * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// undefined __thiscall CPBFrame(CPBFrame * this)
// address 140039670
CPBFrame * self_269(CPBFrame * p0) {
  CPBFrame *__ext_pCVar1;
  CControlBar *__ext_this_00;
  CPBFrame *__ext_pCVar2;
  int iVar3;
  uint8_t *__ext_p_Var4;
  uint64_t uVar5;
  CControlBar *__ext_this_01;
  uint64_t *__ext_puVar6;
  uint8_t __ext_auStack_258 [32];
  CControlBar *local_238;
  uint64_t local_230;
  CPBFrame *local_228;
  uint32_t local_218;
  int local_214 [4];
  int local_204;
  uint64_t local_18;
  
  local_230 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  local_228 = p0;
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  __ext_pCVar1 = p0 + 0x150;
  *(uint8_t ***)p0 = __ext__vftable__for__CFrameWnd__;
  *(uint8_t ***)__ext_pCVar1 = __ext__vftable__for__IUIRibbonService__;
  __ext_CStatBar_CStatBar((CStatBar *)(p0 + 0x170));
  __ext_this_00 = (CControlBar *)(p0 + 0x7e0);
  __ext_this_01 = __ext_this_00;
  local_238 = __ext_this_00;
  __ext_CControlBar_CControlBar(__ext_this_00);
  *(uint8_t ***)__ext_this_00 = __ext_CRibbonBar_vftable;
  *(CPBFrame **)(p0 + 0x8b0) = __ext_pCVar1;
  local_238 = (CControlBar *)(p0 + 0x8c8);
  *(uint8_t ***)local_238 = __ext_CColorGallerySite_vftable;
  __ext_p_Var4 = __ext_std_list_Buynode
                     ((uint8_t *)
                      __ext_this_01);
  *(uint8_t **)(p0 + 0x8d8) = __ext_p_Var4;
  *(uint64_t *)(p0 + 0x8e0) = 0;
  *(CPBFrame **)(p0 + 0x8e8) = __ext_pCVar1;
  *(uint32_t *)(p0 + 0x8f0) = 0;
  *(uint32_t *)(p0 + 0x8f4) = 0;
  *(uint8_t ***)(p0 + 0x8f8) = __ext_CToolSizeGallerySite_vftable_for_IAppGalleryService;
  *(uint8_t ***)(p0 + 0x900) = __ext_CToolSizeGallerySite_vftable_for_IPaintListener;
  *(CPBFrame **)(p0 + 0x908) = __ext_pCVar1;
  *(uint64_t *)(p0 + 0x910) = 0;
  *(uint32_t *)(p0 + 0x918) = 0;
  *(uint8_t ***)(p0 + 0x920) = __ext_CPaintToolGallerySite_vftable;
  *(CPBFrame **)(p0 + 0x928) = __ext_pCVar1;
  *(uint32_t *)(p0 + 0x930) = 0x28a;
  *(uint64_t *)(p0 + 0x938) = 0;
  *(uint32_t *)(p0 + 0x940) = 0;
  *(uint8_t ***)(p0 + 0x948) = __ext_CShapeModesGallery_vftable;
  *(CPBFrame **)(p0 + 0x950) = __ext_pCVar1;
  __ext_pCVar2 = p0 + 0x958;
  *(int64_t *)__ext_pCVar2 = 0;
  __ext_memset(local_214,0,500);
  local_218 = 0x1f8;
  SystemParametersInfoW(0x29,0x1f8,&local_218,0);
  iVar3 = (local_214[0] + 3) * 2;
  *(int *)(p0 + 0x168) = iVar3 + 6;
  *(int *)(p0 + 0x16c) = iVar3 + local_204;
  local_238 = __ext_operator_new(0x30);
  uVar5 = 0;
  if (local_238 != (CControlBar *)0x0) {
    uVar5 = __ext_CWIAMgr_CWIAMgr((CWIAMgr *)local_238);
  }
  *(uint64_t *)(p0 + 0x8b8) = uVar5;
  *(uint32_t *)(p0 + 0x8c0) = 0;
  local_238 = __ext_operator_new(0x48);
  if (local_238 == (CControlBar *)0x0) {
    __ext_puVar6 = (uint64_t *)0x0;
  }
  else {
    *(uint32_t *)((int64_t)local_238 + 8) = 0;
    *(uint64_t *)((int64_t)local_238 + 0x10) = 0;
    *(uint64_t *)((int64_t)local_238 + 0x18) = 0;
    *(uint64_t *)((int64_t)local_238 + 0x20) = 0;
    *(uint64_t *)((int64_t)local_238 + 0x28) = 0;
    *(uint64_t *)((int64_t)local_238 + 0x30) = 0;
    *(uint8_t *)((int64_t)local_238 + 0x38) = 0;
    *(uint8_t ***)local_238 = __ext_ATL_CComObject_vftable;
    __ext_LOCK();
    __ext__DAT_1400dd718 = __ext__DAT_1400dd718 + 1;
    __ext_UNLOCK();
    __ext_puVar6 = (uint64_t *)local_238;
  }
  if (__ext_pCVar2 == (CPBFrame *)0x0) {
    __ext_puVar6 = *(uint64_t **)(p0 + 0x958);
  }
  else {
    if (__ext_puVar6 != (uint64_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar6);
    }
    if (*(int64_t *)__ext_pCVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(uint64_t **)__ext_pCVar2 = __ext_puVar6;
  }
  __ext_puVar6[8] = (uint64_t)(uintptr_t)(__ext_pCVar1);
  *(uint32_t *)(p0 + 0x944) = 0x259;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CPBFrame * this, uint param_1)
// address 140039910
void * param_1_265(CPBFrame * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CEventPublisher(CEventPublisher * this)
// address 140039950
void self_270(CEventPublisher * p0) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  
  __ext_plVar2 = *(int64_t **)(p0 + 0x10);
  __ext_plVar3 = (int64_t *)*__ext_plVar2;
  *__ext_plVar2 = (int64_t)__ext_plVar2;
  *(int64_t *)(*(int64_t *)(p0 + 0x10) + 8) = *(int64_t *)(p0 + 0x10);
  *(uint64_t *)(p0 + 0x18) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 0x10);
  if (__ext_plVar3 != __ext_plVar2) {
    do {
      __ext_plVar1 = (int64_t *)*__ext_plVar3;
      __ext_operator_delete(__ext_plVar3);
      __ext_plVar2 = *(int64_t **)(p0 + 0x10);
      __ext_plVar3 = __ext_plVar1;
    } while (__ext_plVar1 != __ext_plVar2);
  }
  __ext_operator_delete(__ext_plVar2);
  *(uint64_t *)(p0 + 0x10) = 0;
  return;
}
// void __thiscall ~CPBFrame(CPBFrame * this)
// address 1400399c0
void self_271(CPBFrame * p0) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
  *(uint8_t ***)p0 = __ext__vftable__for__CFrameWnd__;
  *(uint8_t ***)(p0 + 0x150) = __ext__vftable__for__IUIRibbonService__;
  if (*(int64_t *)(p0 + 0x8b8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x8b8),1,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  }
  if (*(int64_t *)(p0 + 0x958) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x938) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint8_t ***)(p0 + 0x8f8) = __ext_CToolSizeGallerySite_vftable_for_IAppGalleryService;
  *(uint8_t ***)(p0 + 0x900) = __ext_CToolSizeGallerySite_vftable_for_IPaintListener;
  if (*(int64_t *)(p0 + 0x910) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_plVar2 = *(int64_t **)(p0 + 0x8d8);
  __ext_plVar3 = (int64_t *)*__ext_plVar2;
  *__ext_plVar2 = (int64_t)__ext_plVar2;
  *(int64_t *)(*(int64_t *)(p0 + 0x8d8) + 8) = *(int64_t *)(p0 + 0x8d8);
  *(uint64_t *)(p0 + 0x8e0) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 0x8d8);
  if (__ext_plVar3 != __ext_plVar2) {
    do {
      __ext_plVar1 = (int64_t *)*__ext_plVar3;
      __ext_operator_delete(__ext_plVar3);
      __ext_plVar2 = *(int64_t **)(p0 + 0x8d8);
      __ext_plVar3 = __ext_plVar1;
    } while (__ext_plVar1 != __ext_plVar2);
  }
  __ext_operator_delete(__ext_plVar2);
  *(uint64_t *)(p0 + 0x8d8) = 0;
  *(uint8_t ***)(p0 + 0x7e0) = __ext_CRibbonBar_vftable;
  __ext_CControlBar_CControlBar((CControlBar *)(p0 + 0x7e0));
  __ext_CStatBar_CStatBar((CStatBar *)(p0 + 0x170));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140039b15. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  return;
}
// STUBBED: int __thiscall PreCreateWindow(CPBFrame * this, tagCREATESTRUCTW * param_1)
// address 140039b30
int param_1_266(...) { return {}; }
// CWnd * __thiscall GetMessageBar(CPBFrame * this)
// address 140039e30
CWnd * self_272(CPBFrame * p0) {
  if (*(int64_t *)(p0 + 0x1b0) == 0) {
    return (CWnd *)0x0;
  }
  return (CWnd *)(p0 + 0x170);
}
// void __thiscall OnHelp(CPBFrame * this)
// address 140039e50
void self_273(CPBFrame * p0) {
  int32_t __ext_HVar1;
  int64_t lVar2;
  void * local_res8 [4];
  
  if (*(int *)(p0 + 0x98) != 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140039e64. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_CFrameWnd_OnHelp((CFrameWnd *)p0);
    return;
  }
  __ext_HVar1 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_HxHelpPane),(LPUNKNOWN)0x0,0x17,
                           (IID *)__mk_addr_of(__ext__GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee),local_res8);
  if (-1 < __ext_HVar1) {
    lVar2 = __ext_Ordinal_2(L"mshelp://windows/?id=379810ee-75d9-4d02-a3b9-68cad94146aa");
    if (lVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8[0],lVar2);
      __ext_Ordinal_6(lVar2);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// int __thiscall OnCreate(CPBFrame * this, tagCREATESTRUCTW * param_1)
// address 140039f00
int param_1_267(CPBFrame * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  long lVar2;
  CNarratorBridge *__ext_this_00;
  
  iVar1 = __ext_CFrameWnd_OnCreate((CFrameWnd *)p0,p1);
  if (iVar1 != -1) {
    __ext_CreateRibbonBar(p0);
    __ext_g_pStatBarWnd = (CStatBar *)(p0 + 0x170);
    lVar2 = __ext_InitRibbonUI(p0);
    if (-1 < lVar2) {
      __ext_this_00 = __ext_CNarratorBridge_Get();
      __ext_CNarratorBridge_Create(__ext_this_00,(CWnd *)p0);
      return 0;
    }
  }
  return -1;
}
// void __thiscall OnDestroy(CPBFrame * this)
// address 140039f60
void self_274(CPBFrame * p0) {
  CNarratorBridge *__ext_this_00;
  
  __ext_CFrameWnd_OnDestroy((CFrameWnd *)p0);
  __ext__DAT_1400dec38 = 0x2c;
  __ext_CWnd_GetWindowPlacement((CWnd *)p0,(tagWINDOWPLACEMENT *)__mk_addr_of(__ext_DAT_1400dec38));
  __ext_this_00 = __ext_CNarratorBridge_Get();
  __ext_CNarratorBridge_Destroy(__ext_this_00);
  __ext_CPBApp_SaveProfileSettings(__mk_addr_of(__ext_theApp));
  return;
}
// int __thiscall OnEraseBkgnd(CPBFrame * this, CDC * param_1)
// address 140039fc0
int param_1_268(CPBFrame * p0, CDC * p1) {
  CBrush *__ext_pCVar1;
  void * __ext_hbr;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_hbr = (void *)0x0;
  if (*(int64_t *)(p0 + 0x108) == 0) {
    GetClientRect(*(void * *)(p0 + 0x40),&local_28);
    __ext_pCVar1 = __ext_GetSysBrush(0xf);
    if (__ext_pCVar1 != (CBrush *)0x0) {
      __ext_hbr = *(void * *)(__ext_pCVar1 + 8);
    }
    FillRect(*(void * *)(p1 + 8),&local_28,__ext_hbr);
  }
  return 1;
}
// void __thiscall OnActivateApp(CPBFrame * this, int param_1, HTASK__ * param_2)
// address 14003a050
void param_2_142(CPBFrame * p0, int p1, uint8_t * p2) {
  if (p1 == 0) {
    TraceDeactivate();
  }
  else {
    TraceActivate();
  }
  __ext__DAT_1400deb88 = p1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003a082. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnMove(CPBFrame * this, int param_1, int param_2)
// address 14003a0a0
void param_2_143(CPBFrame * p0, int p1, int p2) {
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  GetWindowRect(*(void * *)(p0 + 0x40),&local_28);
  *(int32_t *)(p0 + 0x158) = local_28.left;
  *(int32_t *)(p0 + 0x15c) = local_28.top;
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnSize(CPBFrame * this, uint param_1, int param_2, int param_3)
// address 14003a110
void param_3_82(CPBFrame * p0, uint32_t p1, int p2, int p3) {
  uint8_t __ext_auStack_48 [40];
  tagRECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_CFrameWnd_OnSize((CFrameWnd *)p0,p1,p2,p3);
  GetWindowRect(*(void * *)(p0 + 0x40),&local_20);
  *(uint64_t *)(p0 + 0x160) =
       CONCAT44(local_20.bottom - local_20.top,local_20.right - local_20.left);
  return;
}
// void __thiscall OnSetFocus(CPBFrame * this, CWnd * param_1)
// address 14003a190
void param_1_269(CPBFrame * p0, CWnd * p1) {
  int iVar1;
  uint8_t __ext_BVar2;
  CView *__ext_this_00;
  
  __ext_CFrameWnd_OnSetFocus((CFrameWnd *)p0,p1);
  UpdateWindow(*(void * *)(p0 + 0x40));
  __ext_this_00 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)p0);
  if (__ext_this_00 != (CView *)0x0) {
    iVar1 = __ext_CObject_IsKindOf((CObject *)__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CPBView_classCPBView));
    if ((iVar1 != 0) && (*(int64_t *)(__ext_this_00 + 0x90) != 0)) {
      __ext_BVar2 = IsWindow(*(void * *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x40));
      if (__ext_BVar2 != 0) {
        __ext_CWnd_SetFocus(*(CWnd **)(__ext_this_00 + 0x90));
      }
    }
  }
  return;
}
// void __thiscall OnDropFiles(CPBFrame * this, HDROP__ * param_1)
// address 14003a230
void param_1_270(CPBFrame * p0, uint8_t * p1) {
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [264];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  DragQueryFileW(p1,0,local_228,0x104);
  DragFinish(p1);
  __ext_CPBApp_OpenDocumentFile(__mk_addr_of(__ext_theApp),(uint16_t *)local_228);
  SHAddToRecentDocs(3,local_228);
  return;
}
// void __thiscall OnPaletteChanged(CPBFrame * this, CWnd * param_1)
// address 14003a2c0
void param_1_271(CPBFrame * p0, CWnd * p1) {
  CWnd *__ext_pCVar1;
  int iVar2;
  CView *__ext_this_00;
  
  __ext_CFrameWnd_OnPaletteChanged((CFrameWnd *)p0,p1);
  __ext_this_00 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)p0);
  if (__ext_this_00 != (CView *)0x0) {
    iVar2 = __ext_CObject_IsKindOf((CObject *)__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CPBView_classCPBView));
    if ((((iVar2 != 0) && (__ext_pCVar1 = *(CWnd **)(__ext_this_00 + 0x90), p1 != __ext_pCVar1)) &&
        (__ext_pCVar1 != (CWnd *)0x0)) && ((*(int64_t *)(__ext_pCVar1 + 0x90) != 0 && (__ext_DAT_1400debe0 != 0)))) {
      InvalidateRect(*(void * *)(__ext_pCVar1 + 0x40),(RECT *)0x0,1);
      UpdateWindow(*(void * *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x40));
    }
  }
  return;
}
// int __thiscall OnQueryNewPalette(CPBFrame * this)
// address 14003a380
int self_275(CPBFrame * p0) {
  uint8_t __ext_BVar1;
  int iVar2;
  CView *__ext_this_00;
  
  __ext_this_00 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)p0);
  if (__ext_this_00 != (CView *)0x0) {
    __ext_BVar1 = IsWindow(*(void * *)(__ext_this_00 + 0x40));
    if (__ext_BVar1 != 0) {
      iVar2 = __ext_CObject_IsKindOf((CObject *)__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CPBView_classCPBView));
      if ((iVar2 != 0) && (*(int64_t *)(__ext_this_00 + 0x90) != 0)) {
        __ext_BVar1 = IsWindow(*(void * *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x40));
        if ((__ext_BVar1 != 0) &&
           ((*(int64_t *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x90) != 0 && (__ext_DAT_1400debe0 != 0)))) {
          InvalidateRect(*(void * *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x40),(RECT *)0x0,1);
          UpdateWindow(*(void * *)(*(int64_t *)(__ext_this_00 + 0x90) + 0x40));
        }
      }
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003a44c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = __ext_CFrameWnd_OnQueryNewPalette((CFrameWnd *)p0);
  return iVar2;
}
// void __thiscall OnGetMinMaxInfo(CPBFrame * this, tagMINMAXINFO * param_1)
// address 14003a460
void param_1_272(CPBFrame * p0, tagMINMAXINFO * p1) {
  *(uint32_t *)(p1 + 0x18) = *(uint32_t *)(p0 + 0x168);
  *(uint32_t *)(p1 + 0x1c) = *(uint32_t *)(p0 + 0x16c);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003a472. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnDevModeChange(CPBFrame * this, ushort * param_1)
// address 14003a490
void param_1_273(CPBFrame * p0, uint16_t * p1) {
  CClientDC local_30 [8];
  int64_t local_28;
  
  __ext_CClientDC_CClientDC(local_30,(CWnd *)p0);
  if (local_28 != 0) {
    __ext_CPBApp_GetSystemSettings(__mk_addr_of(__ext_theApp),(CDC *)local_30);
  }
  __ext_CWnd_OnDevModeChange((CWnd *)p0,p1);
  __ext_CClientDC_CClientDC(local_30);
  return;
}
// void __thiscall OnWinIniChange(CPBFrame * this, ushort * param_1)
// address 14003a510
void param_1_274(CPBFrame * p0, uint16_t * p1) {
  int iVar1;
  CDocument *__ext_this_00;
  CView *__ext_pCVar2;
  CClientDC *__ext_this_01;
  CClientDC local_30 [8];
  int64_t local_28;
  
  __ext_this_01 = local_30;
  __ext_CClientDC_CClientDC(__ext_this_01,(CWnd *)p0);
  if (p1 != (uint16_t *)0x0) {
    __ext_this_01 = (CClientDC *)p1;
    iVar1 = _wcsicmp((uint16_t *)p1,L"intl");
    if (iVar1 != 0) goto LAB_14003a563;
  }
  __ext_CPBApp_OnLocaleChange((CPBApp *)__ext_this_01);
LAB_14003a563:
  if (local_28 != 0) {
    __ext_CPBApp_GetSystemSettings(__mk_addr_of(__ext_theApp),(CDC *)local_30);
  }
  if ((*(void * *)(p0 + 0x1b0) != (void *)0x0) && (__ext_DAT_1400debf0 != 0)) {
    SendMessageW(*(void * *)(p0 + 0x1b0),0x30,__ext_DAT_1400debf0,0);
  }
  __ext_CWnd_OnWinIniChange((CWnd *)p0,p1);
  __ext_this_00 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (__ext_this_00 != (CDocument *)0x0) {
    __ext_CDocument_UpdateAllViews(__ext_this_00,(CView *)0x0,0,(CObject *)0x0);
    __ext_pCVar2 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)p0);
    UpdateWindow(*(void * *)(__ext_pCVar2 + 0x40));
  }
  __ext_CClientDC_CClientDC(local_30);
  return;
}
// void __thiscall ActivateFrame(CPBFrame * this, int param_1)
// address 14003a630
void param_1_275(CPBFrame * p0, int p1) {
  uint8_t __ext_BVar1;
  
  if (__ext_DAT_1400deb98 == 0) {
    __ext_BVar1 = IsWindowVisible(*(void * *)(p0 + 0x40));
    if (__ext_BVar1 == 0) {
      if ((((p1 == 1) || (p1 == 5)) || (p1 == 10)) &&
         ((7 < __ext_DAT_1400dec40 || ((0xc5U >> (__ext_DAT_1400dec40 & 0x1f) & 1) == 0)))) {
        p1 = __ext_DAT_1400dec40;
      }
      __ext__DAT_1400dec38 = 0x2c;
      __ext_DAT_1400dec40 = p1;
      __ext_CWnd_SetWindowPlacement((CWnd *)p0,(tagWINDOWPLACEMENT *)__mk_addr_of(__ext_DAT_1400dec38));
    }
  }
  else {
    p1 = 0;
  }
  __ext_g_pStatBarWnd = (CStatBar *)(p0 + 0x170);
  __ext_CFrameWnd_ActivateFrame((CFrameWnd *)p0,p1);
  OnIdleUpdateCmdUI(p0);
  return;
}
// __int64 __thiscall OnFileError(CPBFrame * this, __uint64 param_1, __int64 param_2)
// address 14003a6f0
int64_t param_2_144(CPBFrame * p0, uint64_t p1, int64_t p2) {
  __ext_CPBApp_FileErrorMessageBox((CPBApp *)p0);
  return 0;
}
// void __thiscall OnSysColorChange(CPBFrame * this)
// address 14003a710
void self_276(CPBFrame * p0) {
  __ext_CWnd_OnSysColorChange((CWnd *)p0);
  ResetSysBrushes();
  return;
}
// void __thiscall OnClose(CPBFrame * this)
// address 14003a730
void self_277(CPBFrame * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003a730. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CFrameWnd_OnClose((CFrameWnd *)p0);
  return;
}
// void __thiscall OnSelectSource(CPBFrame * this)
// address 14003a750
void self_278(CPBFrame * p0) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  CWaitCursor *__ext_this_00;
  uint64_t uVar3;
  uint64_t __ext_in_R9;
  uint64_t uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  __ext_pAVar2 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
  if (p0 == (CPBFrame *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint64_t *)(p0 + 0x40);
  }
  __ext_this_00 = *(CWaitCursor **)(p0 + 0x8b8);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,uVar3,1,__ext_in_R9,uVar4);
  if (iVar1 < 0) {
    __ext_this_00 = (CWaitCursor *)0x98f;
    __ext_CmpMessageBox(0x98f,0xe000,0x30);
  }
  __ext_CWaitCursor_CWaitCursor(__ext_this_00);
  return;
}
// void __thiscall OnAcquire(CPBFrame * this)
// address 14003a7d0
void self_279(CPBFrame * p0) {
  CPBDoc *__ext_this_00;
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  CView *__ext_pCVar3;
  CImgWnd *__ext_this_01;
  uint64_t uVar4;
  void *local_res8;
  
  TraceNewFromScanner();
  __ext_CPBApp_CancelPreviewMode(__mk_addr_of(__ext_theApp));
  __ext_pAVar2 = AfxGetModuleState();
  __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
  local_res8 = (void *)0x0;
  if (p0 == (CPBFrame *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint64_t *)(p0 + 0x40);
  }
  __ext_this_01 = *(CImgWnd **)(p0 + 0x8b8);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_01,uVar4,&local_res8);
  if (*(int *)(p0 + 0x8c0) == 0) {
    if (iVar1 < 0) {
      __ext_this_01 = (CImgWnd *)0x990;
      __ext_CmpMessageBox(0x990,0xe000,0x30);
    }
    else if (iVar1 == 0) {
      __ext_pCVar3 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)p0);
      __ext_this_01 = (CImgWnd *)p0;
      if ((__ext_pCVar3 != (CView *)0x0) &&
         (__ext_this_00 = *(CPBDoc **)(__ext_pCVar3 + 0x80), __ext_this_00 != (CPBDoc *)0x0)) {
        __ext_this_01 = (CImgWnd *)__ext_this_00;
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        if (iVar1 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0);
          __ext_CPBApp_OnFileNew(__mk_addr_of(__ext_theApp));
          __ext_CPBDoc_SetDibHandle(__ext_this_00,local_res8);
          InvalidateRect(*(void * *)(*(int64_t *)(__ext_pCVar3 + 0x90) + 0x40),(RECT *)0x0,1);
          __ext_this_01 = *(CImgWnd **)(__ext_pCVar3 + 0x90);
          __ext_CImgWnd_CheckScrollBars(__ext_this_01);
        }
      }
    }
  }
  else {
    __ext_this_01 = *(CImgWnd **)(p0 + 0x40);
    PostMessageW((void *)__ext_this_01,0x111,0xe141,0);
  }
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)__ext_this_01);
  return;
}
// void __thiscall OnUpdateAcquire(CPBFrame * this, CCmdUI * param_1)
// address 14003a940
void param_1_276(CPBFrame * p0, CCmdUI * p1) {
  int iVar1;
  uint64_t uVar2;
  
  uVar2 = 0;
  if ((*(int64_t *)(p0 + 0x8b8) != 0) &&
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x8b8),*(uint64_t *)(p0 + 0x40)), 0 < iVar1)) {
    uVar2 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// void __thiscall OnInitMenuPopup(CPBFrame * this, CMenu * param_1, uint param_2, int param_3)
// address 14003a9a0
void param_3_83(CPBFrame * p0, CMenu * p1, uint32_t p2, int p3) {
  double dVar1;
  uint32_t __ext_uCheck;
  uint32_t __ext_UVar2;
  
  __ext_CFrameWnd_OnInitMenuPopup((CFrameWnd *)p0,p1,p2,p3);
  __ext_uCheck = 8;
  dVar1 = *(double *)(__ext_CImgWnd_c_pImgWndCur + 0xa8);
  if (dVar1 == __ext___real_3fc0000000000000) {
    __ext_UVar2 = 8;
  }
  else {
    __ext_UVar2 = 0;
  }
  CheckMenuItem(*(void * *)(p1 + 8),0xc394,__ext_UVar2);
  if (dVar1 == __ext___real_3fd0000000000000) {
    __ext_UVar2 = 8;
  }
  else {
    __ext_UVar2 = 0;
  }
  CheckMenuItem(*(void * *)(p1 + 8),0xc395,__ext_UVar2);
  if (dVar1 == __ext___real_3fe0000000000000) {
    __ext_UVar2 = 8;
  }
  else {
    __ext_UVar2 = 0;
  }
  CheckMenuItem(*(void * *)(p1 + 8),0xc396,__ext_UVar2);
  if (dVar1 == __ext___real_3ff0000000000000) {
    __ext_UVar2 = 8;
  }
  else {
    __ext_UVar2 = 0;
  }
  CheckMenuItem(*(void * *)(p1 + 8),0xc397,__ext_UVar2);
  if (dVar1 == __ext___real_4000000000000000) {
    __ext_UVar2 = 8;
  }
  else {
    __ext_UVar2 = 0;
  }
  CheckMenuItem(*(void * *)(p1 + 8),0xc398,__ext_UVar2);
  if (dVar1 == __ext___real_4010000000000000) {
    __ext_UVar2 = 8;
  }
  else {
    __ext_UVar2 = 0;
  }
  CheckMenuItem(*(void * *)(p1 + 8),0xc399,__ext_UVar2);
  if (dVar1 != __ext___real_4020000000000000) {
    __ext_uCheck = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003aaf1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  CheckMenuItem(*(void * *)(p1 + 8),0xc39a,__ext_uCheck);
  return;
}
// void __cdecl MulDivRect(tagRECT * param_1, tagRECT * param_2, int param_3, int param_4)
// address 14003abe4
void param_4_36(tagRECT * p0, tagRECT * p1, int p2, int p3) {
  int iVar1;
  
  iVar1 = MulDiv(p1->left,p2,p3);
  p0->left = iVar1;
  iVar1 = MulDiv(p1->top,p2,p3);
  p0->top = iVar1;
  iVar1 = MulDiv(p1->right,p2,p3);
  p0->right = iVar1;
  iVar1 = MulDiv(p1->bottom,p2,p3);
  p0->bottom = iVar1;
  return;
}
// __int64 __thiscall OnGestureNotify(CPBFrame * this, __uint64 param_1, __int64 param_2)
// address 14003ac80
int64_t param_2_145(CPBFrame * p0, uint64_t p1, int64_t p2) {
  uint8_t __ext_auStackY_58 [32];
  tagGESTURECONFIG local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  local_28.dwID = 0;
  local_28.dwWant = 0;
  local_28.dwBlock = 1;
  SetGestureConfig(*(void * *)(p0 + 0x40),0,1,&local_28,0xc);
  return 1;
}
// void __thiscall OnFilePageSetup(CPBFrame * this)
// address 14003acf0
void self_280(CPBFrame * p0) {
  int64_t lVar1;
  CPrintInfo *__ext_this_00;
  CImgWnd *__ext_pCVar2;
  LCID __ext_Locale;
  int iVar3;
  int iVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  int64_t __ext__Var6;
  CView *__ext_pCVar7;
  CObject *__ext_this_01;
  tagPDW *__ext_ptVar8;
  uint32_t uVar9;
  int __ext_right;
  uint8_t bVar10;
  uint8_t __ext_auStackY_248 [32];
  int __ext_in_stack_fffffffffffffdd8;
  int __ext_width;
  int __ext_in_stack_fffffffffffffde8;
  uint32_t local_198;
  uint32_t local_194;
  uint32_t local_190;
  uint32_t local_18c;
  uint32_t local_188;
  uint32_t local_184;
  double local_180;
  double local_178;
  CPageSetupDialog local_158 [208];
  void *local_88;
  void *local_80;
  uint32_t local_78;
  tagRECT local_5c;
  uint64_t local_48;
  uint32_t *local_40;
  code_t *local_38;
  code_t *local_30;
  uint64_t local_28;
  uint64_t local_18;
  
  __ext_width = -2;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_248;
  TracePrintSetup();
  __ext_pCVar2 = __ext_CImgWnd_c_pImgWndCur;
  __ext_CPageSetupDialog_CPageSetupDialog(local_158,2,(CWnd *)0x0);
  if (__ext_DAT_1400debdc == 0) {
    __ext_Locale = GetThreadLocale();
    GetLocaleInfoW(__ext_Locale,0xd,(uint16_t *)(__ext_auStackY_248 + 0x20),2);
    bVar10 = (short)__ext_in_stack_fffffffffffffdd8 == 0x30;
  }
  else {
    bVar10 = __ext_DAT_1400debdc == 2;
  }
  lVar1 = *(int64_t *)(__ext_pCVar2 + 0x90);
  iVar3 = *(int *)(lVar1 + 0x68);
  if (iVar3 == 0) {
    iVar3 = __ext_DAT_1400decbc * 10;
  }
  iVar4 = *(int *)(lVar1 + 0x6c);
  if (iVar4 == 0) {
    iVar4 = __ext_DAT_1400decc0 * 10;
  }
  local_180 = ((double)*(int *)(lVar1 + 0x58) * __ext____real_40f86a0000000000) / (double)iVar3;
  local_178 = ((double)*(int *)(lVar1 + 0x5c) * __ext____real_40f86a0000000000) / (double)iVar4;
  if (bVar10 == false) {
    local_180 = local_180 / __ext____real_400451eb851eb852;
    local_178 = local_178 / __ext____real_400451eb851eb852;
  }
  local_198 = __ext_DAT_1400dec1c;
  local_194 = __ext_DAT_1400dec20;
  local_190 = __ext_DAT_1400dec24;
  local_18c = __ext_DAT_1400dec28;
  local_188 = __ext_DAT_1400dec2c;
  local_184 = __ext_DAT_1400dec30;
  local_78 = local_78 | (uint32_t)bVar10 * 4 + 4 | 0x4a002;
  uVar9 = -(uint32_t)(bVar10 != false) & 0x604;
  __ext_right = 0x9ec;
  iVar3 = uVar9 + 1000;
  iVar4 = 0x400dec0c;
  __ext_MulDivRect(&local_5c,(tagRECT *)__mk_addr_of(__ext_DAT_1400dec0c),iVar3,0x9ec);
  __ext_RoundRect((void *)&local_5c,iVar4,iVar3,__ext_right,__ext_in_stack_fffffffffffffdd8,__ext_width,
            __ext_in_stack_fffffffffffffde8);
  __ext_CPBApp_SetDefaultOrientation(__mk_addr_of(__ext_theApp));
  __ext_ptVar8 = (tagPDW *)(__ext_auStackY_248 + 0x30);
  __ext_CWinApp_GetPrinterDeviceDefaults((CWinApp *)__mk_addr_of(__ext_theApp),__ext_ptVar8);
  iVar4 = (int)(uintptr_t)__ext_ptVar8;
  local_80 = (void *)0x0;
  local_88 = (void *)0x0;
  __ext_pAVar5 = AfxGetModuleState();
  local_48 = *(uint64_t *)(__ext_pAVar5 + 0x10);
  local_40 = &local_198;
  local_30 = __ext_CPageSetupData_PagePaintHook;
  local_38 = __ext_CPageSetupData_PageSetupHook;
  local_28 = 0x85;
  __ext__Var6 = __ext_CPageSetupDialog_DoModal(local_158);
  if (__ext__Var6 == 1) {
    __ext_RoundRect((void *)&local_5c,iVar4,iVar3,__ext_right,__ext_in_stack_fffffffffffffdd8,__ext_width,
              __ext_in_stack_fffffffffffffde8);
    __ext_MulDivRect((tagRECT *)__mk_addr_of(__ext_DAT_1400dec0c),&local_5c,0x9ec,uVar9 + 1000);
    __ext_CWinApp_SelectPrinter((CWinApp *)__mk_addr_of(__ext_theApp),local_80,local_88,1);
    __ext_DAT_1400dec1c = local_198;
    __ext_DAT_1400dec20 = local_194;
    __ext_DAT_1400dec24 = local_190;
    __ext_DAT_1400dec28 = local_18c;
    __ext_DAT_1400dec2c = local_188;
    __ext_DAT_1400dec30 = local_184;
    __ext_pCVar7 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)p0);
    __ext_this_01 = AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPaintPreviewView_classCPaintPreviewView),
                                 (CObject *)__ext_pCVar7);
    if (__ext_this_01 != (CObject *)0x0) {
      __ext_CDC_Detach((CDC *)(__ext_this_01 + 0xd0));
      __ext_this_00 = *(CPrintInfo **)(__ext_this_01 + 400);
      if (__ext_this_00 != (CPrintInfo *)0x0) {
        __ext_CPrintInfo_CPrintInfo(__ext_this_00);
        __ext_operator_delete(__ext_this_00);
      }
      if (*(int64_t *)(__ext_this_01 + 200) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_this_01 + 200),1);
      }
      __ext_CPreviewView_SetPrintView((CPreviewView *)__ext_this_01,*(CView **)(__ext_this_01 + 0xb8));
    }
  }
  __ext_CDialog_CDialog((CDialog *)local_158);
  return;
}
// void __thiscall OnIdleUpdateCmdUI(CPBFrame * this)
// address 14003b0a0
void self_281(CPBFrame * p0) {
  __ext_CFrameWnd_OnIdleUpdateCmdUI((CFrameWnd *)p0);
  if (__ext_DAT_1400deabe != '\0') {
    __ext_UpdateRibbon(p0);
    __ext_DAT_1400deabe = '\0';
  }
  return;
}
// int __thiscall CreateRibbonBar(CPBFrame * this)
// address 14003b0d4
int self_282(CPBFrame * p0) {
  int iVar1;
  HCURSOR __ext_pHVar2;
  uint16_t *__ext_puVar3;
  uint8_t __ext_auStackY_68 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  *(uint32_t *)(p0 + 0x88c) = 0x54002808;
  SetRectEmpty(&local_28);
  __ext_pHVar2 = LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
  __ext_puVar3 = AfxRegisterWndClass(0,__ext_pHVar2,(uint8_t *)__mk_addr_of(__ext_DAT_00000010),(uint8_t *)0x0);
  iVar1 = __ext_CWnd_Create((CWnd *)(p0 + 0x7e0),__ext_puVar3,(uint16_t *)0x0,0x54002808,&local_28,(CWnd *)p0
                       ,0x2421,(CCreateContext *)0x0);
  return -(uint32_t)(iVar1 != 0) & 1;
}
// long __thiscall InitRibbonUI(CPBFrame * this)
// address 14003b198
long self_283(CPBFrame * p0) {
  CPBFrame *__ext_pCVar1;
  long lVar2;
  CCmdTarget *__ext_pCVar3;
  CApplication *__ext_pCVar4;
  CCmdTarget *local_res10;
  
  __ext_pCVar3 = __ext_operator_new(0x70);
  local_res10 = __ext_pCVar3;
  if (__ext_pCVar3 == (CCmdTarget *)0x0) {
    __ext_pCVar3 = (CCmdTarget *)0x0;
  }
  else {
    __ext_CCmdTarget_CCmdTarget(__ext_pCVar3);
    *(uint8_t ***)__ext_pCVar3 = __ext_CApplication_vftable;
    *(uint8_t ***)(__ext_pCVar3 + 0x40) = __ext_CApplication_XRibbonApplication_vftable;
    *(uint64_t *)(__ext_pCVar3 + 0x48) = 0;
    *(uint64_t *)(__ext_pCVar3 + 0x50) = 0;
    *(uint64_t *)(__ext_pCVar3 + 0x58) = 0;
    *(uint32_t *)(__ext_pCVar3 + 8) = 0;
  }
  if (__ext_pCVar3 == (CCmdTarget *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    lVar2 = __ext_CApplication_Initialize
                      ((CApplication *)__ext_pCVar3,(IAppRibbonService *)__mk_addr_of(__ext_DAT_1400de908),
                       (IUIRibbonService *)
                       (-(uint64_t)(p0 != (CPBFrame *)0x0) & (uint64_t)(p0 + 0x150)));
    if (lVar2 < 0) {
      __ext_CCmdTarget_ExternalRelease(__ext_pCVar3);
    }
    else {
      __ext_pCVar4 = (CApplication *)(__ext_pCVar3 + 0x40);
      __ext_pCVar1 = p0 + 0x938;
      if (__ext_pCVar1 != (CPBFrame *)0x0) {
        if (__ext_pCVar4 != (CApplication *)0x0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
        }
        if (*(int64_t *)__ext_pCVar1 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        *(CApplication **)__ext_pCVar1 = __ext_pCVar4;
      }
      local_res10 = (CCmdTarget *)0x0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (__ext_DAT_1400de910,__mk_addr_of(__ext__GUID_f4f0385d_6872_43a8_ad09_4c339cb3f5c5),&local_res10);
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (local_res10,*(uint64_t *)(p0 + 0x40),*(int64_t *)__ext_pCVar1);
      if ((-1 < lVar2) &&
         (lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                            (local_res10,__ext_DAT_1400de868,L"MSPAINT_RIBBON"), -1 < lVar2)) {
        __ext_DAT_1400de920 = __ext_DAT_1400de920 & 0xfffffffb | 2;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        __ext_CPBApp_SetRibbonMode(__mk_addr_of(__ext_theApp),(__ext_DAT_1400deb7c != 0) + 3);
        __ext_DAT_1400deabe = 1;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10,0x54c5,4,__mk_addr_of(__ext_UI_PKEY_ItemsSource));
      }
      if (local_res10 != (CCmdTarget *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
  }
  return lVar2;
}
// void __thiscall UpdateRibbon(CPBFrame * this)
// address 14003b3a4
void self_284(CPBFrame * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  CTedit *__ext_pCVar3;
  int64_t local_res8;
  
  local_res8 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (__ext_DAT_1400de910,__mk_addr_of(__ext__GUID_f4f0385d_6872_43a8_ad09_4c339cb3f5c5),&local_res8);
  if (local_res8 != 0) {
    __ext_pHVar1 = GetFocus();
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,0,1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,0,4,__mk_addr_of(__ext_UI_PKEY_BooleanValue));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,0x5399,4,__mk_addr_of(__ext_UI_PKEY_SelectedItem));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,0x53fd,4,__mk_addr_of(__ext_UI_PKEY_SelectedItem));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,0x53ff,4,__mk_addr_of(__ext_UI_PKEY_SelectedItem));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,0x53fe,4,__mk_addr_of(__ext_UI_PKEY_SelectedItem));
    if (__ext_pCVar2 != (CWnd *)0x0) {
      __ext_pCVar3 = __ext__GetTextEdit();
      if (((__ext_pCVar3 != (CTedit *)0x0) && (__ext_pCVar3 != (CTedit *)0xffffffffffffff80)) &&
         ((__ext_pCVar3 == (CTedit *)__ext_pCVar2 || ((CWnd *)(__ext_pCVar3 + 0x80) == __ext_pCVar2)))) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,0x5a3d,4,__mk_addr_of(__ext_UI_PKEY_FontProperties));
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_res8 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnKeyDown(CFullScreenThumbNailView * this, uint param_1, uint param_2, uint param_3)
// address 14003b560
void param_3_84(CFullScreenThumbNailView * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003b56e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  PostMessageW(*(void * *)(p0 + 0x40),0x10,0,0);
  return;
}
// void __thiscall OnUpdateTabSetTextTools(CPBFrame * this, CCmdUI * param_1)
// address 14003b580
void param_1_277(CPBFrame * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_DAT_1400de924 & 1);
  return;
}
// __int64 __thiscall OnQueryEndSession(CPBFrame * this, __uint64 param_1, __int64 param_2)
// address 14003b5a0
int64_t param_2_146(CPBFrame * p0, uint64_t p1, int64_t p2) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
  __ext_pAVar2 = AfxGetModuleState();
  if (((*(int64_t *)(__ext_pAVar2 + 8) == 0) || (*(int64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0x300) == 0))
     || (iVar1 = 1, (p2 & 1U) == 0)) {
    iVar1 = __ext_CFrameWnd_OnQueryEndSession((CFrameWnd *)p0);
  }
  return (int64_t)iVar1;
}
// __int64 __thiscall OnEndSession(CPBFrame * this, __uint64 param_1, __int64 param_2)
// address 14003b600
int64_t param_2_147(CPBFrame * p0, uint64_t p1, int64_t p2) {
  int64_t lVar1;
  int64_t lVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  
  __ext_pAVar3 = AfxGetModuleState();
  lVar1 = *(int64_t *)(__ext_pAVar3 + 8);
  if (((lVar1 != 0) && (lVar2 = *(int64_t *)(lVar1 + 0x300), lVar2 != 0)) && ((p2 & 1U) != 0))
  {
    if (p1 == 0) {
      *(uint32_t *)(lVar2 + 0x4c) = 1;
    }
    else {
      *(uint32_t *)(lVar2 + 0x4c) = 0;
      __ext_RecoveryHandler_SaveRecoveryData(*(RecoveryHandler **)(lVar1 + 0x300),0);
    }
  }
  __ext_CFrameWnd_OnEndSession((CFrameWnd *)p0,(int)p1);
  if (p1 == 1) {
    PostQuitMessage(0);
  }
  return 0;
}
// void __thiscall SetRibbonHeight(CPBFrame * this, uint param_1)
// address 14003b6a0
void param_1_278(CPBFrame * p0, uint32_t p1) {
  if (*(uint32_t *)(p0 + 0x7f0) != p1) {
    *(uint32_t *)(p0 + 0x7f0) = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x150,1);
  }
  return;
}
// uint __thiscall GetRibbonHeight(CPBFrame * this)
// address 14003b6e0
uint32_t self_285(CPBFrame * p0) {
  return *(uint32_t *)(p0 + 0x7f0);
}
// CFrameWnd * __thiscall GetMsgWnd(CPBFrame * this)
// address 14003b6f0
CFrameWnd * self_286(CPBFrame * p0) {
  return (CFrameWnd *)(p0 + -0x150);
}
// STUBBED: long __thiscall GetCommandInfo(CPBFrame * this, map<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>>> * param_1)
// address 14003b700
long param_1_279(...) { return {}; }
// STUBBED: long __thiscall GetGalleryInfo(CPBFrame * this, map<unsigned_int,GALLERYINFO**,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,GALLERYINFO**>>> * param_1)
// address 14003b8b0
long param_1_280(...) { return {}; }
// long __thiscall OnCreateUICommand(CPBFrame * this, uint param_1, UI_COMMANDTYPE param_2, IUICommandHandler * * param_3, IUIImageFromBitmap * param_4)
// address 14003bbb0
long param_4_37(CPBFrame * p0, uint32_t p1, UI_COMMANDTYPE p2, IUICommandHandler ** p3, IUIImageFromBitmap * p4) {
  long lVar1;
  
  lVar1 = -0x7fffbffb;
  if (p1 == 0x5a3d) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x808),__mk_addr_of(__ext__GUID_75ae0a2d_dc03_4c9f_8883_069660d0beb6),
                       p3);
  }
  return lVar1;
}
// void __thiscall OnCmdImageSelectCommand(CPBFrame * this)
// address 14003bbf0
void self_287(CPBFrame * p0) {
  __ext_CImgTool_Select(*(uint32_t *)(p0 + 0x944));
  return;
}
// void __thiscall OnUpdateCmdImageSelectCommand(CPBFrame * this, CCmdUI * param_1)
// address 14003bc10
void param_1_281(CPBFrame * p0, CCmdUI * p1) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint16_t uVar3;
  long lVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  CCmdUI *__ext_this_00;
  uint64_t uVar6;
  uint8_t *local_res8;
  
  if (*(int64_t *)(p0 + 0x110) == 0) {
    iVar1 = *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
    if (iVar1 - 0x259U < 2) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0);
    uVar6 = 0;
  }
  __ext_this_00 = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar6);
  if (*(int *)(p1 + 0x58) != 0) {
    local_res8 = (uint8_t *)0x0;
    __ext_pAVar5 = AfxGetModuleState();
    __ext_pHVar2 = *(uint8_t **)(__ext_pAVar5 + 0x18);
    uVar3 = __ext_GetSelectToolRibbonImageId
                      ((CPBFrame *)__ext_this_00,*(uint32_t *)(p0 + 0x944),
                       (uint8_t *)(p1 + 0x5c));
    lVar4 = __ext_LoadImageResource(__ext_pHVar2,(uint32_t)uVar3,&local_res8);
    if (-1 < lVar4) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res8);
    }
  }
  return;
}
// void __thiscall SetLastSelectTool(CPBFrame * this, ulong param_1)
// address 14003bcf8
void param_1_282(CPBFrame * p0, uint32_t p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  uint32_t __ext_in_R8D;
  
  if (__ext_in_R8D < 0x25b) {
    *(uint32_t *)(p0 + 0x944) = p1;
    __ext_pAVar1 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x170),0x52d2,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
    __ext_pAVar1 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x170),0x52d2,4,
               __mk_addr_of(__ext_UI_PKEY_LargeHighContrastImage));
    __ext_pAVar1 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x170),0x52d2,4,__mk_addr_of(__ext_UI_PKEY_SmallImage));
    __ext_pAVar1 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x170),0x52d2,4,
               __mk_addr_of(__ext_UI_PKEY_SmallHighContrastImage));
  }
  return;
}
// ushort __thiscall GetSelectToolRibbonImageId(CPBFrame * this, ulong param_1, _tagpropertykey * param_2)
// address 14003bdf4
uint16_t param_2_148(CPBFrame * p0, uint32_t p1, uint8_t * p2) {
  uint16_t uVar1;
  uint32_t *__ext_puVar2;
  uint8_t __ext_auStack_58 [32];
  uint16_t local_38 [16];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_puVar2 = (uint32_t *)0xffffffff;
  local_38[0] = 0xebc5;
  local_38[1] = 0xebc6;
  local_38[2] = 0xebc7;
  local_38[3] = 0xebc8;
  local_38[4] = 0xebc1;
  local_38[5] = 0xebc2;
  local_38[6] = 0xebc3;
  local_38[7] = 0xebc4;
  local_38[8] = 0xebcd;
  local_38[9] = 0xebce;
  local_38[10] = 0xebcf;
  local_38[0xb] = 0xebd0;
  local_38[0xc] = 0xebc9;
  local_38[0xd] = 0xebca;
  local_38[0xe] = 0xebcb;
  local_38[0xf] = 0xebcc;
  if (p1 == 0x259) {
    if (*(int *)(p2 + 0x10) == 0xd) {
      if (((*(int64_t *)p2 == __ext_UI_PKEY_LargeImage) &&
          (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad630)) ||
         ((*(int64_t *)p2 == __ext_UI_PKEY_LargeHighContrastImage &&
          (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad450)))) {
        __ext_puVar2 = (uint32_t *)0x0;
        goto LAB_14003bf5b;
      }
      if (((*(int64_t *)p2 == __ext_UI_PKEY_SmallImage) &&
          (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad6d8)) ||
         ((*(int64_t *)p2 == __ext_UI_PKEY_SmallHighContrastImage &&
          (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad5f0)))) {
        __ext_puVar2 = (uint32_t *)__mk_addr_of(__ext_DAT_00000001);
      }
    }
  }
  else if ((p1 == 0x25a) && (*(int *)(p2 + 0x10) == 0xd)) {
    if (((*(int64_t *)p2 == __ext_UI_PKEY_LargeImage) &&
        (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad630)) ||
       ((*(int64_t *)p2 == __ext_UI_PKEY_LargeHighContrastImage &&
        (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad450)))) {
      __ext_puVar2 = (uint32_t *)__mk_addr_of(__ext_DAT_00000002);
      goto LAB_14003bf5b;
    }
    if (((*(int64_t *)p2 == __ext_UI_PKEY_SmallImage) &&
        (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad6d8)) ||
       ((*(int64_t *)p2 == __ext_UI_PKEY_SmallHighContrastImage &&
        (*(int64_t *)(p2 + 8) == __ext_DAT_1400ad5f0)))) {
      __ext_puVar2 = (uint32_t *)0x3;
    }
  }
  if ((int)(uintptr_t)__ext_puVar2 < 0) {
    return 0;
  }
LAB_14003bf5b:
  uVar1 = __ext_GetBestIconResource(__ext_puVar2,local_38 + (int64_t)(int)(uintptr_t)__ext_puVar2 * 4,(uint32_t)(uintptr_t)p2);
  return uVar1;
}
// int __thiscall OnBarCheck(CPBFrame * this, uint param_1)
// address 14003bf90
int param_1_283(CPBFrame * p0, uint32_t p1) {
  int iVar1;
  
  if (p1 == 0xe801) {
    __ext_DAT_1400deb68 = (uint32_t)(__ext_DAT_1400deb68 == 0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003bfa9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_CFrameWnd_OnBarCheck((CFrameWnd *)p0,p1);
  return iVar1;
}
// int __thiscall PreTranslateMessage(CPBFrame * this, tagMSG * param_1)
// address 14003bfc0
int param_1_284(CPBFrame * p0, tagMSG * p1) {
  int iVar1;
  uint8_t bVar2;
  
  if (p1->message == 0x101) {
    bVar2 = p1->wParam == 0x10;
  }
  else {
    if ((p1->message != 0x100) || (p1->wParam != 0x10)) goto LAB_14003c007;
    bVar2 = (p1->lParam & 0x40000000) == 0;
  }
  if (bVar2) {
    __ext_CColorGallerySite_UpdatePreview((CColorGallerySite *)(p0 + 0x8c8));
  }
LAB_14003c007:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003c017. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_CFrameWnd_PreTranslateMessage((CFrameWnd *)p0,p1);
  return iVar1;
}
// ulong __thiscall Release(CComObject<CFontSite> * this)
// address 14003c130
uint32_t self_288(uint8_t * p0) {
  int iVar1;
  uint8_t bVar2;
  
  iVar1 = *(int *)(p0 + 8);
  while (iVar1 != 0x7fffffff) {
    __ext_LOCK();
    bVar2 = iVar1 == *(int *)(p0 + 8);
    if (bVar2) {
      *(int *)(p0 + 8) = iVar1 + -1;
    }
    __ext_UNLOCK();
    if (bVar2) break;
    iVar1 = *(int *)(p0 + 8);
  }
  if (iVar1 - 1U == 0) {
    __ext_LOCK();
    __ext__DAT_1400dd718 = __ext__DAT_1400dd718 + 1;
    __ext_UNLOCK();
    if (p0 != (uint8_t *)0x0) {
      *(uint32_t *)(p0 + 8) = 1;
      *(uint8_t ***)p0 = __ext__vftable_;
      __ext_LOCK();
      __ext__DAT_1400dd718 = __ext__DAT_1400dd718 + -1;
      __ext_UNLOCK();
      if (p0[0x38] != (uint8_t)0x0) {
        p0[0x38] = (uint8_t)0x0;
        DeleteCriticalSection((LPCRITICAL_SECTION)(uintptr_t)(p0 + 0x10));
      }
      __ext_operator_delete(p0);
    }
    __ext_LOCK();
    __ext__DAT_1400dd718 = __ext__DAT_1400dd718 + -1;
    __ext_UNLOCK();
  }
  return iVar1 - 1U;
}
// ulong __thiscall AddRef(CComObject<CRTSPacketHandler> * this)
// address 14003c1d0
uint32_t self_289(uint8_t * p0) {
  int iVar1;
  uint32_t uVar2;
  uint8_t bVar3;
  
  iVar1 = *(int *)(p0 + 8);
  uVar2 = 0x7fffffff;
  if (iVar1 != 0x7fffffff) {
    do {
      __ext_LOCK();
      bVar3 = iVar1 == *(int *)(p0 + 8);
      if (bVar3) {
        *(int *)(p0 + 8) = iVar1 + 1;
      }
      __ext_UNLOCK();
    } while ((!bVar3) && (iVar1 = *(int *)(p0 + 8), iVar1 != 0x7fffffff));
    if (iVar1 != 0x7fffffff) {
      uVar2 = iVar1 + 1;
    }
  }
  return uVar2;
}
// STUBBED: long __cdecl InternalQueryInterface(void * param_1, _ATL_INTMAP_ENTRY * param_2, _GUID * param_3, void * * param_4)
// address 14003c574
long param_4_38(...) { return {}; }
// ulong __cdecl PBGetLayoutInit(HDC__ * param_1)
// address 14003c6a0
uint32_t param_1_285(uint8_t * p0) {
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  INT_PTR __ext_IVar1;
  
  __ext_UNRECOVERED_JUMPTABLE = GetProcAddress(__ext_ghInstGDI32,"GetLayout");
  if ((void *)__ext_UNRECOVERED_JUMPTABLE == (void *)0x0) {
    __ext_UNRECOVERED_JUMPTABLE = __ext_CImgTool_GetToolThicknessOnIndex;
  }
  __ext_PBGetLayout = __ext_UNRECOVERED_JUMPTABLE;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_IVar1 = (*__ext_UNRECOVERED_JUMPTABLE)(p0);
  return (uint32_t)__ext_IVar1;
}
// ulong __cdecl PBSetLayoutInit(HDC__ * param_1, ulong param_2)
// address 14003c6f0
uint32_t param_2_149(uint8_t * p0, uint32_t p1) {
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  INT_PTR __ext_IVar1;
  
  __ext_UNRECOVERED_JUMPTABLE = GetProcAddress(__ext_ghInstGDI32,"SetLayout");
  if ((void *)__ext_UNRECOVERED_JUMPTABLE == (void *)0x0) {
    __ext_UNRECOVERED_JUMPTABLE = __ext_CImgTool_GetToolThicknessOnIndex;
  }
  __ext_PBSetLayout = __ext_UNRECOVERED_JUMPTABLE;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_IVar1 = (*__ext_UNRECOVERED_JUMPTABLE)(p0,(uint64_t)p1);
  return (uint32_t)__ext_IVar1;
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 14003c750
AFX_MSGMAP * CPBApp_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPBApp * this)
// address 14003c760
AFX_MSGMAP * self_290(CPBApp * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// STUBBED: undefined __thiscall CPBApp(CPBApp * this)
// address 14003c770
CPBApp * self_291(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(CPBApp * this, uint param_1)
// address 14003cd80
void * param_1_286(CPBApp * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CCanvas(CCanvas * this)
// address 14003cdc0
void self_292(CCanvas * p0) {
  if (*(void **)(p0 + 0x28) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x28));
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  __ext_CEventPublisher_CEventPublisher((CEventPublisher *)p0);
  return;
}
// void __thiscall ~CPaintToolManager(CPaintToolManager * this)
// address 14003ce00
void self_293(CPaintToolManager * p0) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  
  __ext_plVar2 = *(int64_t **)(p0 + 200);
  __ext_plVar3 = (int64_t *)*__ext_plVar2;
  *__ext_plVar2 = (int64_t)__ext_plVar2;
  *(int64_t *)(*(int64_t *)(p0 + 200) + 8) = *(int64_t *)(p0 + 200);
  *(uint64_t *)(p0 + 0xd0) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 200);
  if (__ext_plVar3 != __ext_plVar2) {
    do {
      __ext_plVar1 = (int64_t *)*__ext_plVar3;
      __ext_operator_delete(__ext_plVar3);
      __ext_plVar2 = *(int64_t **)(p0 + 200);
      __ext_plVar3 = __ext_plVar1;
    } while (__ext_plVar1 != __ext_plVar2);
  }
  __ext_operator_delete(__ext_plVar2);
  *(uint64_t *)(p0 + 200) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 0x40);
  __ext_plVar3 = (int64_t *)*__ext_plVar2;
  *__ext_plVar2 = (int64_t)__ext_plVar2;
  *(int64_t *)(*(int64_t *)(p0 + 0x40) + 8) = *(int64_t *)(p0 + 0x40);
  *(uint64_t *)(p0 + 0x48) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 0x40);
  if (__ext_plVar3 != __ext_plVar2) {
    do {
      __ext_plVar1 = (int64_t *)*__ext_plVar3;
      __ext_operator_delete(__ext_plVar3);
      __ext_plVar2 = *(int64_t **)(p0 + 0x40);
      __ext_plVar3 = __ext_plVar1;
    } while (__ext_plVar1 != __ext_plVar2);
  }
  __ext_operator_delete(__ext_plVar2);
  *(uint64_t *)(p0 + 0x40) = 0;
  return;
}
// void __thiscall ~COleTemplateServer(COleTemplateServer * this)
// address 14003ced0
void self_294(COleTemplateServer * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003ced0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleObjectFactory_COleObjectFactory((COleObjectFactory *)p0);
  return;
}
// STUBBED: void __thiscall ~CAttributeStore(CAttributeStore * this)
// address 14003cee4
void self_295(...) { }
// STUBBED: void __thiscall ~CToolStore(CToolStore * this)
// address 14003cef0
void self_296(...) { }
// STUBBED: void __thiscall ~CSSMediaStore(CSSMediaStore * this)
// address 14003cefc
void self_297(...) { }
// STUBBED: void __thiscall ~CPBApp(CPBApp * this)
// address 14003cf08
void self_298(...) { }
// void __thiscall ParseCommandLine(CPBApp * this)
// address 14003d168
void self_299(CPBApp * p0) {
  uint8_t bVar1;
  int iVar2;
  CPBApp *__ext_this_00;
  int iVar3;
  int64_t lVar4;
  
  bVar1 = false;
  iVar3 = 1;
  if (1 < *(int *)__ext___argc_exref) {
    lVar4 = 8;
    do {
      if ((**(short **)(lVar4 + *(int64_t *)__ext___wargv_exref) - 0x2dU & 0xfffd) == 0) {
        iVar2 = lstrcmpiW(*(short **)(lVar4 + *(int64_t *)__ext___wargv_exref) + 1,L"pt");
        if (iVar2 != 0) goto LAB_14003d1ea;
        *(uint32_t *)(p0 + 0x3f8) = 1;
        bVar1 = true;
      }
      else {
LAB_14003d1ea:
        if ((**(short **)(lVar4 + *(int64_t *)__ext___wargv_exref) - 0x2dU & 0xfffd) == 0) {
          iVar2 = lstrcmpiW(*(short **)(lVar4 + *(int64_t *)__ext___wargv_exref) + 1,L"p");
          if (iVar2 == 0) {
            *(uint32_t *)(p0 + 0x3f8) = 1;
            goto LAB_14003d2f5;
          }
        }
        if ((**(short **)(lVar4 + *(int64_t *)__ext___wargv_exref) - 0x2dU & 0xfffd) == 0) {
          iVar2 = lstrcmpiW(*(short **)(lVar4 + *(int64_t *)__ext___wargv_exref) + 1,L"wia");
          if (iVar2 == 0) {
            *(uint32_t *)(p0 + 0x420) = 1;
            goto LAB_14003d2f5;
          }
        }
        if ((((*(int *)(p0 + 0x420) != 0) &&
             ((__ext_this_00 = p0 + 0x428, *(int *)(*(int64_t *)__ext_this_00 + -8) == 0 ||
              (__ext_this_00 = p0 + 0x430, *(int *)(*(int64_t *)__ext_this_00 + -8) == 0)))) ||
            (__ext_this_00 = p0 + 0x400, *(int *)(*(int64_t *)__ext_this_00 + -8) == 0)) ||
           ((bVar1 && (((__ext_this_00 = p0 + 0x408, *(int *)(*(int64_t *)__ext_this_00 + -8) == 0 ||
                        (__ext_this_00 = p0 + 0x410, *(int *)(*(int64_t *)__ext_this_00 + -8) == 0)) ||
                       (__ext_this_00 = p0 + 0x418, *(int *)(*(int64_t *)__ext_this_00 + -8) == 0)))))) {
          __ext_CString_operator=((CString *)__ext_this_00,*(uint16_t **)(lVar4 + *(int64_t *)__ext___wargv_exref));
        }
      }
LAB_14003d2f5:
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)__ext___argc_exref);
    if (bVar1) {
      TraceLaunchWithPT();
      goto LAB_14003d324;
    }
  }
  if (*(int *)(p0 + 0x3f8) != 0) {
    TraceLaunchWithP();
  }
LAB_14003d324:
  if (*(int *)(*(int64_t *)(p0 + 0x400) + -8) != 0) {
    TraceLaunchWithDocument();
  }
  return;
}
// STUBBED: int __thiscall InitInstance(CPBApp * this)
// address 14003d360
int self_300(...) { return {}; }
// STUBBED: int __thiscall ExitInstance(CPBApp * this)
// address 14003dfe0
int self_301(...) { return {}; }
// void __thiscall SetDefaultOrientation(CPBApp * this)
// address 14003e34c
void self_302(CPBApp * p0) {
  int iVar1;
  void * __ext_pvVar2;
  tagPDW local_88 [16];
  HGLOBAL local_78;
  uint64_t local_70;
  
  local_70 = 0;
  local_78 = (HGLOBAL)0x0;
  if (p0[0x928] != (CPBApp)0x0) {
    iVar1 = __ext_CWinApp_GetPrinterDeviceDefaults((CWinApp *)p0,local_88);
    if (iVar1 != 0) {
      __ext_pvVar2 = GlobalLock(local_78);
      if (__ext_pvVar2 != (void *)0x0) {
        *(uint32_t *)((int64_t)__ext_pvVar2 + 0x48) = 1;
        *(uint16_t *)((int64_t)__ext_pvVar2 + 0x44) = 0xdc;
        *(uint16_t *)((int64_t)__ext_pvVar2 + 0x4c) = *(uint16_t *)(p0 + 0x494);
        p0[0x928] = (CPBApp)0x0;
      }
      GlobalUnlock(local_78);
    }
  }
  return;
}
// void __thiscall GetSystemSettings(CPBApp * this, CDC * param_1)
// address 14003e3dc
void param_1_287(CPBApp * p0, CDC * p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint32_t uVar3;
  void * __ext_pHVar4;
  uint8_t __ext_auStack_248 [32];
  uint32_t local_228 [56];
  LOGFONTW local_148 [3];
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  local_228[0] = 0x1f8;
  __ext_BVar1 = SystemParametersInfoW(0x29,0x1f8,local_228,0);
  if (__ext_BVar1 != 0) {
    if (*(int64_t *)(p0 + 0x450) != 0) {
      __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x448));
    }
    __ext_pHVar4 = CreateFontIndirectW(local_148);
    __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0x448),__ext_pHVar4);
  }
  iVar2 = GetDeviceCaps(*(void * *)(p1 + 0x10),8);
  *(int *)(p0 + 0x514) = iVar2;
  iVar2 = GetDeviceCaps(*(void * *)(p1 + 0x10),10);
  *(int *)(p0 + 0x518) = iVar2;
  iVar2 = GetDeviceCaps(*(void * *)(p1 + 0x10),0x58);
  *(int *)(p0 + 0x524) = iVar2;
  iVar2 = GetDeviceCaps(*(void * *)(p1 + 0x10),0x5a);
  *(int *)(p0 + 0x528) = iVar2;
  iVar2 = MulDiv(*(int *)(p0 + 0x524),1000,0xfe);
  *(int *)(p0 + 0x51c) = iVar2;
  iVar2 = MulDiv(*(int *)(p0 + 0x528),1000,0xfe);
  *(int *)(p0 + 0x520) = iVar2;
  iVar2 = GetDeviceCaps(*(void * *)(p1 + 0x10),0xc);
  *(int *)(p0 + 0x52c) = iVar2;
  iVar2 = GetDeviceCaps(*(void * *)(p1 + 0x10),0xe);
  *(int *)(p0 + 0x530) = iVar2;
  iVar2 = GetSystemMetrics(0x20);
  *(int *)(p0 + 0x534) = iVar2;
  iVar2 = GetSystemMetrics(0x21);
  *(int *)(p0 + 0x538) = iVar2;
  iVar2 = GetSystemMetrics(5);
  *(int *)(p0 + 0x53c) = iVar2;
  iVar2 = GetSystemMetrics(6);
  *(int *)(p0 + 0x540) = iVar2;
  iVar2 = GetSystemMetrics(0x33);
  *(int *)(p0 + 0x544) = iVar2;
  iVar2 = GetSystemMetrics(0x29);
  *(uint32_t *)(p0 + 0x3ec) = (uint32_t)(iVar2 != 0);
  uVar3 = GetDeviceCaps(*(void * *)(p1 + 0x10),0x26);
  *(uint32_t *)(p0 + 0x3f4) = uVar3 & 0x100;
  *(uint32_t *)(p0 + 0x3f0) = (uint32_t)(*(int *)(p0 + 0x52c) * *(int *)(p0 + 0x530) == 1);
  SetErrorMode(0x8000);
  return;
}
// CPoint __thiscall CheckWindowPosition(CPBApp * this, CPoint param_1, CSize * param_2)
// address 14003e65c
int * param_4_39(CPBApp * p0, int * p1, uint64_t p2, int * p3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *p3;
  *(uint64_t *)p1 = p2;
  iVar1 = p3[1];
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  *p3 = iVar3;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  p3[1] = iVar1;
  if ((iVar3 != 0) && (iVar1 != 0)) {
    if (*(int *)(p0 + 0x514) <= iVar3) {
      iVar3 = *(int *)(p0 + 0x514);
    }
    *p3 = iVar3;
    if (*(int *)(p0 + 0x518) <= iVar1) {
      iVar1 = *(int *)(p0 + 0x518);
    }
    p3[1] = iVar1;
  }
  iVar4 = 0;
  if (0 < *p1) {
    iVar4 = *p1;
  }
  *p1 = iVar4;
  iVar2 = 0;
  if (0 < p1[1]) {
    iVar2 = p1[1];
  }
  p1[1] = iVar2;
  if ((iVar4 != 0) && (iVar2 != 0)) {
    if (*(int *)(p0 + 0x514) <= iVar4) {
      *p1 = *(int *)(p0 + 0x514) - iVar3;
    }
    if (*(int *)(p0 + 0x518) <= iVar2) {
      p1[1] = *(int *)(p0 + 0x518) - iVar1;
    }
  }
  return p1;
}
// int __thiscall IsIdleMessage(CPBApp * this, tagMSG * param_1)
// address 14003e720
int param_1_288(CPBApp * p0, tagMSG * p1) {
  uint32_t __ext_UVar1;
  int iVar2;
  
  iVar2 = __ext_CWinThread_IsIdleMessage((CWinThread *)p0,p1);
  if (((p0[0x31e] == (CPBApp)0x0) && (iVar2 != 0)) &&
     (((__ext_UVar1 = p1->message, __ext_UVar1 - 0x100 < 2 || ((__ext_UVar1 == 0x113 || (__ext_UVar1 - 0x200 < 10))))
      || ((__ext_UVar1 - 0xa0 < 10 && (__ext_UVar1 != 0xa0)))))) {
    p0[0x31e] = (CPBApp)0x1;
  }
  return iVar2;
}
// int __thiscall OnIdle(CPBApp * this, long param_1)
// address 14003e7a0
int param_1_289(CPBApp * p0, long p1) {
  int iVar1;
  int iVar2;
  CWinThread *__ext_pCVar3;
  int64_t lVar4;
  
  iVar1 = 0;
  if (*(int *)(p0 + 0x3e4) == 0) {
    if (p1 == 0) {
      if (*(short *)(p0 + 0x3c4) != 0) {
        __ext_TryToFreeMemory(p0);
        __ext_WarnUserOfEmergency(p0);
      }
      if ((*(int *)(p0 + 0x8f0) != 0) && (*(int64_t *)(p0 + 0x40) != 0)) {
        __ext_pCVar3 = AfxGetThread();
        if (__ext_pCVar3 == (CWinThread *)0x0) {
          lVar4 = 0;
        }
        else {
          lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
        }
        PostMessageW(*(void * *)(lVar4 + 0x40),0x7e9,0,0);
      }
    }
    IdleImage();
    iVar2 = __ext_CWinApp_OnIdle((CWinApp *)p0,p1);
    if ((iVar2 != 0) || (p1 < 5)) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = __ext_CWinApp_OnIdle((CWinApp *)p0,p1);
  }
  return iVar1;
}
// STUBBED: void __thiscall FileErrorMessageBox(CPBApp * this)
// address 14003e87c
void self_303(...) { }
// void __thiscall SetFileError(CPBApp * this, uint param_1, int param_2, ushort * param_3)
// address 14003ea4c
void param_3_85(CPBApp * p0, uint32_t p1, int p2, uint16_t * p3) {
  *(int *)(p0 + 0x8f0) = p2;
  *(uint32_t *)(p0 + 0x918) = p1;
  if (p3 != (uint16_t *)0x0) {
    __ext_CString_operator=((CString *)(p0 + 0x910),p3);
  }
  return;
}
// void __thiscall WarnUserOfEmergency(CPBApp * this)
// address 14003ea84
void self_304(CPBApp * p0) {
  uint32_t __ext_DVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  
  if ((*(uint16_t *)(p0 + 0x3c4) & 8) != 0) {
    if (((*(uint16_t *)(p0 + 0x3c4) & 0x10) == 0) &&
       (iVar2 = *(int *)(p0 + 0x8f8), __ext_DVar1 = GetTickCount(), __ext_DVar1 - iVar2 < 0xea61)) {
      *(uint16_t *)(p0 + 0x3c4) = *(uint16_t *)(p0 + 0x3c4) & 0xfff7;
      return;
    }
    if (*(int *)(p0 + 1000) != 0) {
      iVar2 = AfxMessageBox(*(uint16_t **)
                             (p0 + (((uint64_t)((uint16_t)~*(uint16_t *)(p0 + 0x3c4) & 0x10) |
                                      0x1200) >> 1)),0x2010,0);
      if (iVar2 == 1) {
        *(uint16_t *)(p0 + 0x3c4) = *(uint16_t *)(p0 + 0x3c4) & 0xffe7;
        __ext_DVar1 = GetTickCount();
        *(uint32_t *)(p0 + 0x8f8) = __ext_DVar1;
      }
      __ext_BVar3 = IsWindow(*(void * *)(*(int64_t *)(p0 + 0x40) + 0x1b0));
      if (__ext_BVar3 != 0) {
        InvalidateRect(*(void * *)(*(int64_t *)(p0 + 0x40) + 0x1b0),(RECT *)0x0,0);
      }
    }
  }
  return;
}
// void __thiscall TryToFreeMemory(CPBApp * this)
// address 14003eb78
void self_305(CPBApp * p0) {
  CBitmapObj *__ext_this_00;
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  if (((uint8_t)p0[0x3c4] & 1) != 0) {
    __ext_pCVar1 = AfxGetThread();
    if (__ext_pCVar1 != (CWinThread *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if ((((lVar2 != 0) && (__ext_this_00 = *(CBitmapObj **)(lVar2 + 0x1b0), __ext_this_00 != (CBitmapObj *)0x0))
        && (*(int *)(__ext_this_00 + 0x34) == 0)) && (*(int64_t *)(__ext_this_00 + 0x38) != 0)) {
      __ext_CBitmapObj_Free(__ext_this_00);
    }
  }
  if (((uint8_t)p0[0x3c4] & 2) != 0) {
    ResetSysBrushes();
  }
  return;
}
// void __thiscall OnAppAbout(CPBApp * this)
// address 14003ec10
void self_306(CPBApp * p0) {
  uint8_t *__ext_hInstance;
  void * __ext_hIcon;
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  void * __ext_hWnd;
  uint16_t * local_res10 [3];
  
  TraceAbout();
  __ext_CString_CString((CString *)local_res10);
  __ext_hInstance = AfxFindResourceHandle((uint16_t *)__mk_addr_of(__ext_DAT_00000002),(uint16_t *)0xe);
  __ext_hIcon = LoadIconW(__ext_hInstance,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
  __ext_CString_LoadStringW((CString *)local_res10,0xe000);
  __ext_pCVar1 = AfxGetThread();
  lVar2 = 0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (lVar2 == 0) {
    __ext_hWnd = (void *)0x0;
  }
  else {
    __ext_hWnd = *(void * *)(lVar2 + 0x40);
  }
  ShellAboutW(__ext_hWnd,local_res10[0],L"",__ext_hIcon);
  if (__ext_hIcon != (void *)0x0) {
    DestroyIcon(__ext_hIcon);
  }
  __ext_CString_CString((CString *)local_res10);
  return;
}
// CDocument * __thiscall OpenDocumentFile(CPBApp * this, ushort * param_1)
// address 14003ed10
CDocument * param_1_290(CPBApp * p0, uint16_t * p1) {
  int iVar1;
  CDocument *__ext_pCVar2;
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [264];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CancelPreviewMode(p0);
  AfxFullPath(local_228,p1);
  iVar1 = __ext_SetApplicationEdpModeForFile(p0,local_228);
  if (iVar1 == 0) {
    __ext_pCVar2 = (CDocument *)0x0;
  }
  else {
    __ext_pCVar2 = (CDocument *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xf8),local_228);
  }
  return __ext_pCVar2;
}
// int __thiscall SetApplicationEdpModeForFile(CPBApp * this, ushort * param_1)
// address 14003edc4
int param_1_291(CPBApp * p0, uint16_t * p1) {
  uint8_t bVar1;
  long lVar2;
  int iVar3;
  uint8_t __ext_auStack_248 [32];
  int local_228 [4];
  uint16_t local_218 [256];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  iVar3 = 0x1fa;
  __ext_memset(local_218,0,0x1fa);
  local_228[0] = 0;
  lVar2 = __ext_DetermineEdpAppModeFromFileProtectionStatus(p1,local_218,iVar3,local_228);
  if (lVar2 < 0) {
    *(short *)(p0 + 0x31c) = *(short *)(p0 + 0x31c) + 1;
  }
  else if (local_228[0] != 1) {
    if (local_228[0] == 2) {
      *(short *)(p0 + 0x310) = *(short *)(p0 + 0x310) + 1;
      if (local_218[0] == 0) {
        bVar1 = false;
      }
      else {
        bVar1 = __ext_SetApplicationEnterpriseMode(p0,local_218);
      }
      if (bVar1 != false) {
        return 1;
      }
    }
    else if (local_228[0] == 5) {
      *(uint32_t *)(p0 + 0x670) = 5;
      *(uint64_t *)(p0 + 0x930) = 0;
      *(uint16_t *)(p0 + 0x674) = 0;
      return 1;
    }
    __ext_ClearEnterpriseAndSetCurrentApplicationMode(p0,0);
    __ext_CmpMessageBox(0xc4f3,0xc4f2,0x10);
    return 0;
  }
  __ext_ClearEnterpriseAndSetCurrentApplicationMode(p0,1);
  return 1;
}
// void __cdecl CancelToolMode(int param_1)
// address 14003eed0
void param_1_292(int p0) {
  uint8_t *__ext_puVar1;
  char cVar2;
  
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  if (p0 != 0) {
    if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U < 2) {
      return;
    }
    cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,0);
    if (cVar2 != '\0') {
      return;
    }
  }
  if (__ext_puVar1 != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1);
  }
  return;
}
// void __thiscall OnFileNew(CPBApp * this)
// address 14003ef30
void self_307(CPBApp * p0) {
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CancelPreviewMode(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014003ef65. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWinApp_OnFileNew((CWinApp *)p0);
  return;
}
// void __thiscall OnFileOpen(CPBApp * this)
// address 14003ef80
void self_308(CPBApp * p0) {
  int iVar1;
  CWinThread *__ext_pCVar2;
  int64_t lVar3;
  CDocTemplate *__ext_pCVar4;
  CPBApp *__ext_pCVar5;
  uint64_t uVar6;
  uint8_t __ext_auStackY_68 [32];
  uint64_t local_38;
  uint8_t *local_30;
  uint64_t local_28;
  __Opaque local_20;
  uint64_t local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CancelPreviewMode(p0);
  __ext_CString_CString((CString *)&local_38);
  uVar6 = 0x1004;
  iVar1 = __ext_DoPromptFileName(p0,0xf000,0x1004,(CString *)&local_38,(CFileType *)(p0 + 0x638));
  if (iVar1 != 0) {
    __ext_pCVar2 = AfxGetThread();
    if (__ext_pCVar2 != (CWinThread *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
    }
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if ((lVar3 != 0) && (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar3), iVar1 != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar3,0);
      __ext_pCVar5 = p0;
      OnFileNew(p0);
      if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
        __ext_McGenEventWrite_EventWriteTransfer
                  (__ext_pCVar5,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_OpenImageStart),uVar6,1,&local_20);
      }
      __ext_pCVar5 = p0;
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38);
      if (lVar3 == 0) {
        local_30 = __ext_CWinApp_GetFirstDocTemplatePosition((CWinApp *)p0);
        __ext_pCVar4 = __ext_CWinApp_GetNextDocTemplate((CWinApp *)p0,&local_30);
        local_20.Ptr = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
        lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,&local_20);
        if (*(int64_t *)(lVar3 + 0x1b8) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar3 + 0x1b8),1);
          *(uint64_t *)(lVar3 + 0x1b8) = 0;
        }
        OnFileNew(p0);
        __ext_pCVar5 = p0;
      }
      if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
        __ext_McGenEventWrite_EventWriteTransfer
                  (__ext_pCVar5,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_OpenImageStop),uVar6,1,&local_20);
      }
    }
  }
  __ext_CString_CString((CString *)&local_38);
  return;
}
// void __thiscall GetFilterNameAndExtension(CPBApp * this, CString * param_1, CString * param_2)
// address 14003f1b4
void param_2_150(CPBApp * p0, CString * p1, CString * p2) {
  int64_t lVar1;
  uint8_t local_res20 [8];
  
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xf8),local_res20);
  if (lVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,p2,4);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,p1,3);
  }
  return;
}
// CString __thiscall GetDefaultFolderPath(CPBApp * this)
// address 14003f240
void self_309(CPBApp * p0) {
  CPBApp *__ext_pv;
  int iVar1;
  uint32_t __ext_dwErrCode;
  CString *__ext_in_RDX;
  char *__ext_pcVar2;
  void *__ext_unaff_retaddr;
  CPBApp *local_res8 [2];
  uint64_t uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  local_res8[0] = p0;
  __ext_CString_CString((CString *)local_res8,(CString *)__mk_addr_of(__ext_DAT_1400df0b0));
  iVar1 = *(int *)(local_res8[0] + -8);
  __ext_CString_CString((CString *)local_res8);
  if (iVar1 == 0) {
    __ext_CString_CString(__ext_in_RDX,(uint16_t *)L"");
  }
  else {
    local_res8[0] = (CPBApp *)0x0;
    iVar1 = SHGetKnownFolderPath(__mk_addr_of(__ext_FOLDERID_Pictures),0x8000,0,local_res8,uVar3);
    __ext_pv = local_res8[0];
    if (iVar1 < 0) {
      if (local_res8[0] != (CPBApp *)0x0) {
        __ext_dwErrCode = GetLastError();
        CoTaskMemFree(__ext_pv);
        SetLastError(__ext_dwErrCode);
      }
      local_res8[0] = (CPBApp *)0x0;
      __ext_pcVar2 = (char *)0x0;
      iVar1 = SHGetKnownFolderPath(__mk_addr_of(__ext_FOLDERID_Documents),0x8000,0,local_res8,uVar3);
      if (iVar1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_wil_details_in1diag3_Throw_Hr(__ext_unaff_retaddr,0x551,__ext_pcVar2,iVar1);
      }
    }
    __ext_CString_CString(__ext_in_RDX,(uint16_t *)local_res8[0]);
    if (local_res8[0] != (CPBApp *)0x0) {
      CoTaskMemFree(local_res8[0]);
    }
  }
  return;
}
// uint __thiscall GetFilterIndexForDialog(CPBApp * this, CFileType * param_1, uint param_2, CFileType * param_3)
// address 14003f3a0
uint32_t param_3_86(CPBApp * p0, CFileType * p1, uint32_t p2, CFileType * p3) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  
  uVar4 = 0;
  if (p2 != 0) {
    do {
      if (((*(int *)(p1 + uVar4 * 0x14) == *(int *)p3) &&
          (*(int64_t *)(p1 + uVar4 * 0x14 + 4) == *(int64_t *)(p3 + 4))) &&
         (*(int64_t *)(p1 + uVar4 * 0x14 + 0xc) == *(int64_t *)(p3 + 0xc))) {
        p2 = (int)uVar4 + 1;
        break;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (uint64_t)uVar3;
    } while (uVar3 < p2);
  }
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((lVar2 != 0) && (*(char *)(lVar2 + 0x1e4) != '\0')) {
    p2 = *(uint32_t *)(lVar2 + 0x1e0);
    *(uint8_t *)(lVar2 + 0x1e4) = 0;
  }
  return p2;
}
// void __cdecl CFileTypeArrayDeleter(CFileType * param_1)
// address 14003f444
void param_1_293(CFileType * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140092670. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_free(p0);
  return;
}
// STUBBED: long __thiscall InvokeSaveDialog(CPBApp * this, int param_1, CString * param_2, CFileType * param_3, bool * param_4)
// address 14003f450
long param_4_40(...) { return {}; }
// STUBBED: int __thiscall DoPromptFileName(CPBApp * this, uint param_1, ulong param_2, CString * param_3, CFileType * param_4)
// address 1400406ec
int param_4_41(...) { return {}; }
// double __cdecl GetNumPixelsPerLogicalUnit(int param_1, RES_DIR param_2, IMG * param_3)
// address 140040eac
double param_3_87(int p0, RES_DIR p1, IMG * p2) {
  int iVar1;
  
  iVar1 = 0;
  if (p1 == 0) {
    if ((p2 != (IMG *)0x0) && (0 < *(int *)(p2 + 0x6c))) {
      iVar1 = *(int *)(p2 + 0x6c);
      goto LAB_140040ef2;
    }
    iVar1 = __ext_DAT_1400decc0;
  }
  else {
    if (p1 != 1) goto LAB_140040ef2;
    if ((p2 != (IMG *)0x0) && (0 < *(int *)(p2 + 0x68))) {
      iVar1 = *(int *)(p2 + 0x68);
      goto LAB_140040ef2;
    }
    iVar1 = __ext_DAT_1400decbc;
  }
  iVar1 = iVar1 * 10;
LAB_140040ef2:
  if (p0 == 1) {
    return ((double)iVar1 * __ext____real_406fc00000000000) / __ext____real_40c3880000000000;
  }
  if (p0 == 2) {
    return (double)iVar1 / __ext___real_4059000000000000;
  }
  return __ext___real_3ff0000000000000;
}
// void __thiscall OnShapeOutlineNone(CPBApp * this)
// address 140040f40
void self_310(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 0;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x33);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeOutlineColor(CPBApp * this)
// address 140040f90
void self_311(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 1;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x33);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeOutlineOil(CPBApp * this)
// address 140040fe0
void self_312(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 3;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x33);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeOutlineWaterColor(CPBApp * this)
// address 140041030
void self_313(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 5;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x33);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeOutlineCrayon(CPBApp * this)
// address 140041080
void self_314(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 6;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x33);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeOutlineMarker(CPBApp * this)
// address 1400410d0
void self_315(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 8;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x33);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeOutlineNaturalPencil(CPBApp * this)
// address 140041120
void self_316(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 7;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x33);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeFillNone(CPBApp * this)
// address 140041170
void self_317(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 0;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x34);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeFillColor(CPBApp * this)
// address 1400411c0
void self_318(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 1;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x34);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeFillOil(CPBApp * this)
// address 140041210
void self_319(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 3;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x34);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeFillWaterColor(CPBApp * this)
// address 140041260
void self_320(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 5;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x34);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeFillCrayon(CPBApp * this)
// address 1400412b0
void self_321(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 6;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x34);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnShapeFillMarker(CPBApp * this)
// address 140041300
void self_322(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 8;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x34);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall AddToRecentFileList(CPBApp * this, ushort * param_1)
// address 140041350
void param_1_294(CPBApp * p0, uint16_t * p1) {
  if ((*(int64_t *)(p0 + 0x308) == 0) || (*(int *)(*(int64_t *)(p0 + 0x308) + 0x40) == 0)) {
    __ext_CWinApp_AddToRecentFileList((CWinApp *)p0,p1);
  }
  return;
}
// void __thiscall OnShapeFillNaturalPencil(CPBApp * this)
// address 140041380
void self_323(CPBApp * p0) {
  CAttribute *__ext_this_00;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 7;
  __ext_this_00 = __ext_GetAttributeFromId(p0,0x34);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// STUBBED: void __thiscall InitializeAttributes(CPBApp * this)
// address 1400413d0
void self_324(...) { }
// CAttribute * __thiscall GetAttributeFromId(CPBApp * this, int param_1)
// address 140041d74
CAttribute * param_1_295(CPBApp * p0, int p1) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  CAttribute *__ext_pCVar5;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 0x880);
  __ext_pCVar5 = (CAttribute *)0x0;
  __ext_puVar2 = (uint64_t *)__ext_puVar1[1];
  __ext_puVar4 = __ext_puVar1;
  while (__ext_puVar3 = __ext_puVar2, *(char *)((int64_t)__ext_puVar3 + 0x39) == '\0') {
    if (*(int *)(__ext_puVar3 + 3) < p1) {
      __ext_puVar2 = (uint64_t *)__ext_puVar3[2];
    }
    else {
      __ext_puVar2 = (uint64_t *)*__ext_puVar3;
      __ext_puVar4 = __ext_puVar3;
    }
  }
  if ((__ext_puVar4 == __ext_puVar1) || (p1 < *(int *)(__ext_puVar4 + 3))) {
    __ext_puVar4 = __ext_puVar1;
  }
  if (__ext_puVar4 != __ext_puVar1) {
    __ext_pCVar5 = (CAttribute *)__ext_puVar4[4];
  }
  return __ext_pCVar5;
}
// bool __thiscall GetAttributeRange(CPBApp * this, int param_1, double * param_2, double * param_3)
// address 140041dc4
uint8_t param_3_88(CPBApp * p0, int p1, double * p2, double * p3) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint8_t bVar5;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 0x880);
  bVar5 = false;
  __ext_puVar2 = (uint64_t *)__ext_puVar1[1];
  __ext_puVar4 = __ext_puVar1;
  while (__ext_puVar3 = __ext_puVar2, *(char *)((int64_t)__ext_puVar3 + 0x39) == '\0') {
    if (*(int *)(__ext_puVar3 + 3) < p1) {
      __ext_puVar2 = (uint64_t *)__ext_puVar3[2];
    }
    else {
      __ext_puVar2 = (uint64_t *)*__ext_puVar3;
      __ext_puVar4 = __ext_puVar3;
    }
  }
  if ((__ext_puVar4 == __ext_puVar1) || (p1 < *(int *)(__ext_puVar4 + 3))) {
    __ext_puVar4 = __ext_puVar1;
  }
  if ((__ext_puVar4 != __ext_puVar1) && ((double *)__ext_puVar4[6] != (double *)0x0)) {
    bVar5 = true;
    *p2 = *(double *)__ext_puVar4[6];
    *p3 = *(double *)(__ext_puVar4[6] + 8);
  }
  return bVar5;
}
// void __thiscall InitializePaintApp(CPBApp * this)
// address 140041e38
void self_325(CPBApp * p0) {
  int64_t lVar1;
  uint64_t *__ext_puVar2;
  int iVar3;
  uint64_t *local_res8;
  
  iVar3 = GetSystemMetrics(0x56);
  p0[0x86e] = (CPBApp)(iVar3 != 0);
  __ext_InitializeAttributes(p0);
  local_res8 = __ext_operator_new(0x10);
  if (local_res8 == (uint64_t *)0x0) {
    local_res8 = (uint64_t *)0x0;
  }
  else {
    *local_res8 = 0;
    local_res8[1] = 0;
  }
  lVar1 = *(int64_t *)(p0 + 0x1d8);
  __ext_puVar2 = *(uint64_t **)(p0 + 0x1e0);
  if ((lVar1 == 0) ||
     ((uint64_t)(*(int64_t *)(p0 + 0x1e8) - lVar1 >> 3) <=
      (uint64_t)((int64_t)__ext_puVar2 - lVar1 >> 3))) {
    __ext_std_vector_Insert_n
              ((uint8_t *)(p0 + 0x1d0),__ext_puVar2,
               local_res8,&local_res8);
  }
  else {
    *__ext_puVar2 = (uint64_t)(uintptr_t)(local_res8);
    *(uint64_t **)(p0 + 0x1e0) = __ext_puVar2 + 1;
  }
  local_res8[1] = __ext_CImgWnd_GetCurrentHDC;
  *(uint64_t *)(p0 + 0x220) = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x1b0,p0 + 0x1f8);
  *(CPBApp **)(p0 + 0x228) = p0 + 0x1b0;
  __ext_CShapeStore_CreateShapes((CShapeStore *)(p0 + 0x8a8));
  __ext_CCursorStore_InitCursors((CCursorStore *)(p0 + 0x8c0));
  __ext_CSSMediaStore_IntializeMedia((CSSMediaStore *)(p0 + 0x8d8));
  __ext_AddTools(p0);
  __ext_InitialiseRTS(p0);
  return;
}
// STUBBED: void __thiscall AddAndRegisterTool(CPBApp * this, int param_1, CPaintTool * param_2)
// address 140041f6c
void param_2_151(...) { }
// STUBBED: void __thiscall AddTools(CPBApp * this)
// address 14004201c
void self_326(...) { }
// STUBBED: void __thiscall UninitializePaintApp(CPBApp * this)
// address 140042f70
void self_327(...) { }
// void __thiscall InitialiseRTS(CPBApp * this)
// address 1400434c8
void self_328(CPBApp * p0) {
  CPBApp *__ext_pCVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint64_t *__ext_puVar6;
  int64_t lVar7;
  uint8_t *__ext_puVar8;
  uint8_t __ext_auStackY_88 [32];
  int32_t local_58 [2];
  CPBApp *local_50;
  uint64_t local_40;
  uint8_t *local_38;
  uint64_t local_10;
  
  local_40 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  if (p0[0x86e] != (CPBApp)0x0) {
    local_50 = p0;
    local_58[0] = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_RealTimeStylus),(LPUNKNOWN)0x0,0x17,
                                   (IID *)__mk_addr_of(__ext__GUID_a8bb5d22_3144_4a7b_93cd_f34a16be513a),
                                   (void * *)(p0 + 0x2e8));
    if (local_58[0] < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      _CxxThrowException(local_58,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
    }
    __ext_puVar6 = __ext_operator_new__(0x50);
    uVar5 = __ext__UNK_1400ae890;
    *__ext_puVar6 = __ext__DAT_1400ae888;
    __ext_puVar6[1] = uVar5;
    uVar5 = __ext__UNK_1400ae880;
    __ext_puVar6[2] = __ext__DAT_1400ae878;
    __ext_puVar6[3] = uVar5;
    uVar5 = __ext__UNK_1400ae870;
    __ext_puVar6[4] = __ext__DAT_1400ae868;
    __ext_puVar6[5] = uVar5;
    uVar4 = __ext__UNK_1400ae864;
    uVar3 = __ext__UNK_1400ae860;
    uVar2 = __ext__UNK_1400ae85c;
    *(uint32_t *)(__ext_puVar6 + 6) = __ext__DAT_1400ae858;
    *(uint32_t *)((int64_t)__ext_puVar6 + 0x34) = uVar2;
    *(uint32_t *)(__ext_puVar6 + 7) = uVar3;
    *(uint32_t *)((int64_t)__ext_puVar6 + 0x3c) = uVar4;
    uVar4 = __ext__UNK_1400ae854;
    uVar3 = __ext__UNK_1400ae850;
    uVar2 = __ext__UNK_1400ae84c;
    *(uint32_t *)(__ext_puVar6 + 8) = __ext__DAT_1400ae848;
    *(uint32_t *)((int64_t)__ext_puVar6 + 0x44) = uVar2;
    *(uint32_t *)(__ext_puVar6 + 9) = uVar3;
    *(uint32_t *)((int64_t)__ext_puVar6 + 0x4c) = uVar4;
    __ext_puVar8 = __mk_addr_of(__ext_DAT_00000005);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(void * *)(p0 + 0x2e8),5,__ext_puVar6);
    __ext_operator_delete__(__ext_puVar6);
    local_38 = __ext_operator_new(0x88);
    if (local_38 == (uint8_t *)0x0) {
      lVar7 = 0;
    }
    else {
      lVar7 = __ext_ATL_CComObject_CComObject(local_38,__ext_puVar8);
    }
    __ext_pCVar1 = p0 + 0x2f0;
    if (__ext_pCVar1 != (CPBApp *)0x0) {
      if (lVar7 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar7);
      }
      if (*(int64_t *)__ext_pCVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      *(int64_t *)__ext_pCVar1 = lVar7;
    }
    *(uint64_t *)(*(int64_t *)__ext_pCVar1 + 0x58) =
         -(uint64_t)(p0 != (CPBApp *)0xfffffffffffffe08) & (uint64_t)(p0 + 0x208);
  }
  return;
}
// void __thiscall OnImgWndChange(CPBApp * this, HWND__ * param_1)
// address 140043668
void param_1_296(CPBApp * p0, uint8_t * p1) {
  int64_t lVar1;
  uint8_t __ext_auStack_98 [48];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int64_t local_58;
  uint64_t local_48;
  uint64_t local_20;
  
  local_48 = 0xfffffffffffffffe;
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  if ((p0[0x86e] != (CPBApp)0x0) && (*(int64_t *)(p0 + 0x2e8) != 0)) {
    p0[0x218] = (CPBApp)0x0;
    __ext_CPaintToolManager_RefreshHandler((CPaintToolManager *)(p0 + 0x1f8));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    local_68 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x2e8),0);
    if (local_68 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      _CxxThrowException(&local_68,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
    }
    if (p1 != (uint8_t *)0x0) {
      local_58 = 0;
      lVar1 = *(int64_t *)(p0 + 0x2f0);
      if (lVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
      }
      local_58 = lVar1;
      local_64 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x2e8),p1);
      if (local_64 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(&local_64,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
      }
      local_60 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x2e8),0,lVar1);
      if (local_60 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(&local_60,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
      }
      local_5c = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x2e8),1);
      if (local_5c < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(&local_5c,(ThrowInfo *)__mk_addr_of(__ext__TI1J));
      }
      p0[0x218] = (CPBApp)0x1;
      __ext_CPaintToolManager_RefreshHandler((CPaintToolManager *)(p0 + 0x1f8));
      if (lVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
      }
    }
  }
  return;
}
// void __thiscall CancelPreviewMode(CPBApp * this)
// address 140043830
void self_329(CPBApp * p0) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(*(uint64_t *)(p0 + 0x40),0,__mk_addr_of(__ext_class_CWnd__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CPBFrame__RTTI_Type_Descriptor_),0);
  if ((lVar1 != 0) && (*(int64_t *)(lVar1 + 0x110) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
  }
  return;
}
// void __thiscall OnUpdateFileOpen(CPBApp * this, CCmdUI * param_1)
// address 140043880
void param_1_297(CPBApp * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_DAT_1400deb7c == 0);
  return;
}
// long __thiscall GetRibbon(CPBApp * this, IUIRibbon * * param_1)
// address 1400438b0
long param_1_298(CPBApp * p0, IUIRibbon ** p1) {
  long lVar1;
  
  lVar1 = -0x7fffbffb;
  if (*(int64_t *)(p0 + 0x10) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x10),__mk_addr_of(__ext__GUID_803982ab_370a_4f7e_a9e7_8784036a6e26),
                       p1);
  }
  return lVar1;
}
// void __thiscall SetRibbon(CPBApp * this, IUIRibbon * param_1)
// address 1400438f0
void param_1_299(CPBApp * p0, IUIRibbon * p1) {
  CPBApp *__ext_pCVar1;
  uint8_t __ext_BVar2;
  DWORDLONG __ext_dwlConditionMask;
  IUIRibbon *__ext_pIVar3;
  uint8_t __ext_auStack_168 [32];
  __Opaque local_148;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_168;
  __ext_pCVar1 = p0 + 0x10;
  __ext_pIVar3 = *(IUIRibbon **)__ext_pCVar1;
  if ((__ext_pIVar3 != p1) && (__ext_pCVar1 != (CPBApp *)0x0)) {
    if (p1 != (IUIRibbon *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
      __ext_pIVar3 = *(IUIRibbon **)__ext_pCVar1;
    }
    if (__ext_pIVar3 != (IUIRibbon *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(IUIRibbon **)__ext_pCVar1 = p1;
  }
  if (*(int *)(p0 + 0x18) == 0) {
    *(uint32_t *)(p0 + 0x18) = 2;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_SetRibbonMode(p0 + -0x168,(__ext_DAT_1400deb7c != 0) + 3);
    local_148.dwOSVersionInfoSize = 0x11c;
    __ext_memset(&local_148.dwMajorVersion,0,0x110);
    local_148.wServicePackMajor = 0;
    local_148.wServicePackMinor = 0;
    local_148.wSuiteMask = 0;
    local_148.wProductType = '\x01';
    local_148.wReserved = '\0';
    __ext_dwlConditionMask = VerSetConditionMask(0,0x80,1);
    __ext_BVar2 = VerifyVersionInfoW(&local_148,0x80,__ext_dwlConditionMask);
    if (__ext_BVar2 != 0) {
      *(uint32_t *)(p0 + 0x18) = *(uint32_t *)(p0 + 0x18) | 0x20;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),*(uint32_t *)(p0 + 0x18))
      ;
    }
  }
  return;
}
// long __thiscall GetMRUList(CPBApp * this, vector<CString,std::allocator<CString>> * param_1)
// address 140043a40
long param_1_300(CPBApp * p0, uint8_t * p1) {
  int64_t lVar1;
  int iVar2;
  int64_t lVar3;
  int iVar4;
  int64_t local_res20;
  
  if (*(int *)(p0 + 0x274) == 0) {
    iVar4 = 0;
    while( true ) {
      iVar2 = __ext_CRecentFileList_GetSize(*(CRecentFileList **)(p0 + -0x28));
      if (iVar2 <= iVar4) break;
      __ext_CString_CString((CString *)&local_res20,
                       (CString *)
                       (*(int64_t *)(*(int64_t *)(p0 + -0x28) + 0x10) + (int64_t)iVar4 * 8));
      if (*(int *)(local_res20 + -8) != 0) {
        lVar1 = *(int64_t *)(p1 + 8);
        if (lVar1 == 0) {
          lVar3 = *(int64_t *)(p1 + 0x10);
        }
        else {
          lVar3 = *(int64_t *)(p1 + 0x10);
          if ((uint64_t)(lVar3 - lVar1 >> 3) <
              (uint64_t)(*(int64_t *)(p1 + 0x18) - lVar1 >> 3)) {
            __ext_std_Uninit_fill_n
                      (lVar3,1,&local_res20);
            *(int64_t *)(p1 + 0x10) = lVar3 + 8;
            goto LAB_140043b27;
          }
        }
        __ext_std_vector_Insert_n(p1,lVar3,lVar1,&local_res20);
      }
LAB_140043b27:
      __ext_CString_CString((CString *)&local_res20);
      iVar4 = iVar4 + 1;
    }
  }
  return 0;
}
// uint __thiscall GetMRUCmdID(CPBApp * this)
// address 140043b70
uint32_t self_330(CPBApp * p0) {
  return 0x4e21;
}
// long __thiscall GetAppKey(CPBApp * this, HKEY__ * * param_1)
// address 140043b80
long param_1_301(CPBApp * p0, uint8_t ** p1) {
  uint8_t *__ext_pHVar1;
  
  __ext_pHVar1 = __ext_CWinApp_GetAppRegistryKey((CWinApp *)(p0 + -0x168));
  *p1 = __ext_pHVar1;
  return 0;
}
// long __thiscall GetFramework(CPBApp * this, IUIFramework * * param_1)
// address 140043bb0
long param_1_302(CPBApp * p0, IUIFramework ** p1) {
  long lVar1;
  
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 8),__mk_addr_of(__ext__GUID_f4f0385d_6872_43a8_ad09_4c339cb3f5c5),p1);
  return lVar1;
}
// long __thiscall SetRibbonMode(CPBApp * this, PAINT_RIBBON_MODE param_1)
// address 140043bd4
long param_1_303(CPBApp * p0, PAINT_RIBBON_MODE p1) {
  long lVar1;
  uint32_t uVar2;
  
  uVar2 = *(uint32_t *)(p0 + 0x180) | 1 << (p1 & 0x1f);
  *(uint32_t *)(p0 + 0x180) = uVar2;
  if (p1 == 1) {
    uVar2 = uVar2 & 0xfffffffb;
  }
  else {
    if (p1 == 2) {
      uVar2 = uVar2 & 0xfffffffd;
      *(uint32_t *)(p0 + 0x180) = uVar2;
    }
    if (p1 == 3) {
      uVar2 = uVar2 & 0xffffffef;
    }
    else {
      if (p1 != 4) goto LAB_140043c1f;
      uVar2 = uVar2 & 0xfffffff7;
    }
  }
  *(uint32_t *)(p0 + 0x180) = uVar2;
LAB_140043c1f:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(**(int64_t **)(p0 + 0x170) + 0x58))();
  return lVar1;
}
// long __thiscall RemoveRibbonContext(CPBApp * this, PAINT_RIBBON_CONTEXT param_1)
// address 140043c3c
long param_1_304(CPBApp * p0, PAINT_RIBBON_CONTEXT p1) {
  long lVar1;
  
  *(uint32_t *)(p0 + 0x184) = *(uint32_t *)(p0 + 0x184) & 0xfffffffe;
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x170),23000,4,__mk_addr_of(__ext_UI_PKEY_ContextAvailable));
  return lVar1;
}
// void __thiscall OnLocaleChange(CPBApp * this)
// address 140043c7c
void self_331(CPBApp * p0) {
  int iVar1;
  uint8_t __ext_auStack_258 [32];
  uint16_t *local_238;
  uint64_t local_230;
  uint16_t local_228 [88];
  uint16_t local_178 [88];
  uint16_t local_c8 [88];
  uint64_t local_18;
  
  local_230 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  __ext_memset(local_178,0,0xac);
  __ext_memset(local_c8,0,0xac);
  __ext_memset(local_228,0,0xac);
  iVar1 = GetLocaleInfoW(0x400,0x1001,local_178,0x56);
  if ((iVar1 != 0) && (iVar1 = GetLocaleInfoW(0x400,0x1002,local_c8,0x56), iVar1 != 0)) {
    iVar1 = GetLocaleInfoW(0x400,0x1004,local_228,0x56);
    if ((iVar1 == 0) && (iVar1 = GetLocaleInfoW(0x400,0xb,local_228,0x56), iVar1 == 0)) {
      return;
    }
    __ext_CString_CString((CString *)&local_238);
    __ext_CString_operator=((CString *)&local_238,(uint16_t *)local_178);
    __ext_CString_operator+=((CString *)&local_238,(uint16_t *)L"_");
    __ext_CString_operator+=((CString *)&local_238,(uint16_t *)local_c8);
    __ext_CString_operator+=((CString *)&local_238,(uint16_t *)L".");
    __ext_CString_operator+=((CString *)&local_238,(uint16_t *)local_228);
    _wsetlocale(0,local_238);
    __ext_CString_CString((CString *)&local_238);
  }
  return;
}
// STUBBED: bool __thiscall SetApplicationEnterpriseMode(CPBApp * this, ushort * param_1)
// address 140043e48
uint8_t param_1_305(...) { return {}; }
// void __thiscall ClearEnterpriseAndSetCurrentApplicationMode(CPBApp * this, EdpAppMode param_1)
// address 140044020
void param_1_306(CPBApp * p0, EdpAppMode p1) {
  uint8_t uVar1;
  long lVar2;
  uint64_t __ext_extraout_var;
  CWinThread *__ext_pCVar3;
  int64_t lVar4;
  
  if (p1 != 5) {
    uVar1 = ProtectionPolicyManager_IsProtectionEnabled();
    if ((int)CONCAT71(__ext_extraout_var,uVar1) != 0) {
      if (p1 != *(EdpAppMode *)(p0 + 0x670)) {
        if (*(EdpAppMode *)(p0 + 0x670) == 2) {
          lVar2 = ProtectionPolicyManager_ClearProcessUIPolicy();
          if (lVar2 < 0) {
            __ext_CmpMessageBox(0xc4f3,0xc4f2,0x10);
            __ext_pCVar3 = AfxGetThread();
            if (__ext_pCVar3 == (CWinThread *)0x0) {
              lVar4 = 0;
            }
            else {
              lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
            }
            PostMessageW(*(void * *)(lVar4 + 0x40),0x111,0xe141,0);
          }
          else if (*(int64_t *)(p0 + 0x930) != 0) {
            __ext_ProtectionPolicyManager_UnregisterForEnterpriseIdRevoked(*(uint64_t *)(p0 + 0x930));
            *(uint64_t *)(p0 + 0x930) = 0;
          }
        }
        *(EdpAppMode *)(p0 + 0x670) = p1;
      }
      goto LAB_1400440fe;
    }
  }
  *(uint32_t *)(p0 + 0x670) = 5;
  *(uint64_t *)(p0 + 0x930) = 0;
LAB_1400440fe:
  *(uint16_t *)(p0 + 0x674) = 0;
  return;
}
// STUBBED: void __thiscall LaunchModernPaintAndExitIfNecessary(CPBApp * this)
// address 14004411c
void self_332(...) { }
// STUBBED: bool __thiscall ModernPaintCheckCommandLine(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 1400441e4
uint8_t param_1_307(...) { return {}; }
// bool __thiscall ModernPaintIsEnabled(CPBApp * this)
// address 1400443f4
uint8_t self_333(CPBApp * p0) {
  LSTATUS __ext_LVar1;
  uint64_t *__ext_puVar2;
  CPBApp *local_res8;
  void * local_res10;
  uint64_t local_18;
  uint64_t __ext_uStack_10;
  
  __ext_puVar2 = &local_18;
  local_18 = __ext____xmm_ffffffff80000002ffffffff80000001;
  __ext_uStack_10 = __ext__UNK_1400b08c8;
  local_res8 = p0;
  do {
    local_res10 = (void *)0x0;
    __ext_LVar1 = RegOpenKeyExW((void *)*__ext_puVar2,
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Applets\\Paint\\Settings",
                          0,1,&local_res10);
    if (__ext_LVar1 == 0) {
      local_res8 = (CPBApp *)((uint64_t)local_res8 & 0xffffffff00000000);
      __ext_LVar1 = RegQueryValueExW(local_res10,L"DisableModernPaintBootstrap",(LPDWORD)0x0,
                               (LPDWORD)(uintptr_t)&local_res8,(LPBYTE)0x0,(LPDWORD)0x0);
      RegCloseKey(local_res10);
      if (__ext_LVar1 == 0) {
        return false;
      }
    }
    __ext_puVar2 = __ext_puVar2 + 1;
  } while (__ext_puVar2 != (uint64_t *)((int64_t)__ext_register0x00000020 + -8));
  return true;
}
// long __thiscall ModernPaintTryLaunchViaApplicationActivationManager(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, ushort * param_2)
// address 140044518
long param_2_152(CPBApp * p0, uint8_t
          * p1, uint16_t * p2) {
  int32_t __ext_HVar1;
  uint8_t
  *__ext_pszPath;
  CPBApp *local_res8;
  void *local_res20;
  IShellItem *local_38;
  void * local_30;
  uint64_t local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_30 = (void *)0x0;
  local_res8 = p0;
  __ext_HVar1 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_ApplicationActivationManager),(LPUNKNOWN)0x0,1,
                           (IID *)__mk_addr_of(__ext__GUID_2e941141_7f97_4756_ba1d_9decde894a3d),&local_30);
  if (-1 < __ext_HVar1) {
    local_38 = (IShellItem *)0x0;
    __ext_pszPath = p1 + 8;
    if (7 < *(uint64_t *)(p1 + 0x20)) {
      __ext_pszPath = *(uint8_t
                  **)__ext_pszPath;
    }
    __ext_HVar1 = SHCreateItemFromParsingName
                      ((PCWSTR)(uintptr_t)__ext_pszPath,(IBindCtx *)0x0,
                       (IID *)__mk_addr_of(__ext__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe),&local_38);
    if (-1 < __ext_HVar1) {
      local_res20 = (void *)0x0;
      __ext_HVar1 = SHCreateShellItemArrayFromShellItem
                        (local_38,(IID *)__mk_addr_of(__ext__GUID_b63ea76d_1f85_456f_a19c_48159efa858b),&local_res20);
      if (-1 < __ext_HVar1) {
        TraceModernPaintFileActivation();
        local_res8 = (CPBApp *)((uint64_t)local_res8 & 0xffffffff00000000);
        __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (local_30,L"Microsoft.MSPaint_8wekyb3d8bbwe!Microsoft.MSPaint",local_res20
                           ,p2,&local_res8);
      }
      if (local_res20 != (void *)0x0) {
        local_res20 = (void *)0x0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    if (local_38 != (IShellItem *)0x0) {
      local_38 = (IShellItem *)0x0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_30 != (void *)0x0) {
    local_30 = (void *)0x0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return __ext_HVar1;
}
// STUBBED: long __thiscall ModernPaintTryLaunchViaLaunchURIAsync(CPBApp * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, ushort * param_2, bool param_3, bool param_4, ushort * param_5)
// address 140044668
long param_5_6(...) { return {}; }
// STUBBED: long __thiscall OnClickEditInPaint3D(CPBApp * this)
// address 140044f24
long self_334(...) { return {}; }
// ulong __thiscall Release(CComObject<CRTSPacketHandler> * this)
// address 140045960
uint32_t self_335(uint8_t * p0) {
  int iVar1;
  uint8_t bVar2;
  
  iVar1 = *(int *)(p0 + 8);
  while (iVar1 != 0x7fffffff) {
    __ext_LOCK();
    bVar2 = iVar1 == *(int *)(p0 + 8);
    if (bVar2) {
      *(int *)(p0 + 8) = iVar1 + -1;
    }
    __ext_UNLOCK();
    if (bVar2) break;
    iVar1 = *(int *)(p0 + 8);
  }
  if (iVar1 - 1U == 0) {
    __ext_LOCK();
    __ext__DAT_1400dd718 = __ext__DAT_1400dd718 + 1;
    __ext_UNLOCK();
    if (p0 != (uint8_t *)0x0) {
      *(uint8_t ***)p0 = __ext__vftable_;
      *(uint32_t *)(p0 + 8) = 1;
      if (*(int64_t *)(p0 + 0x40) != 0) {
        *(uint64_t *)(p0 + 0x40) = 0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      __ext_LOCK();
      __ext__DAT_1400dd718 = __ext__DAT_1400dd718 + -1;
      __ext_UNLOCK();
      __ext_CRTSPacketHandler_CRTSPacketHandler((CRTSPacketHandler *)p0);
      __ext_operator_delete(p0);
    }
    __ext_LOCK();
    __ext__DAT_1400dd718 = __ext__DAT_1400dd718 + -1;
    __ext_UNLOCK();
  }
  return iVar1 - 1U;
}
// STUBBED: undefined __thiscall CComObject<CRTSPacketHandler>(CComObject<CRTSPacketHandler> * this, void * param_1)
// address 140045a10
uint8_t * param_1_311(...) { return {}; }
// void __thiscall ~vector<CString,std::allocator<CString>>(vector<CString,std::allocator<CString>> * this)
// address 140045b48
void self_336(uint8_t * p0) {
  CString *__ext_pCVar1;
  CString *__ext_this_00;
  
  __ext_this_00 = *(CString **)(p0 + 8);
  if (__ext_this_00 != (CString *)0x0) {
    __ext_pCVar1 = *(CString **)(p0 + 0x10);
    if (__ext_this_00 != __ext_pCVar1) {
      do {
        __ext_CString_CString(__ext_this_00);
        __ext_this_00 = __ext_this_00 + 8;
      } while (__ext_this_00 != __ext_pCVar1);
      __ext_this_00 = *(CString **)(p0 + 8);
    }
    __ext_operator_delete(__ext_this_00);
  }
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  return;
}
// STUBBED: void __thiscall FromString(CRefAttributeValue<unsigned_long,7> * this, basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140045c70
void param_1_312(...) { }
// CRefAttributeValue<unsigned_long,7> * __thiscall Clone(CRefAttributeValue<unsigned_long,7> * this)
// address 140045c90
uint8_t * self_337(uint8_t * p0) {
  uint64_t uVar1;
  uint8_t *__ext_pCVar2;
  
  __ext_pCVar2 = __ext_operator_new(0x18);
  if (__ext_pCVar2 == (uint8_t *)0x0) {
    __ext_pCVar2 = (uint8_t *)0x0;
  }
  else {
    uVar1 = *(uint64_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pCVar2 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar2 + 0x10) = uVar1;
    *(uint32_t *)(__ext_pCVar2 + 8) = 7;
  }
  return __ext_pCVar2;
}
// bool __thiscall GetValue(CRefAttributeValue<unsigned_long,7> * this, Value * param_1)
// address 140045cf0
uint8_t param_1_313(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    *(uint32_t *)(lVar1 + 0x10) = **(uint32_t **)(p0 + 0x10);
  }
  else {
    **(uint32_t **)(lVar1 + 0x10) = **(uint32_t **)(p0 + 0x10);
  }
  return true;
}
// bool __thiscall SetValue(CRefAttributeValue<unsigned_long,7> * this, Value * param_1)
// address 140045d90
uint8_t param_1_314(uint8_t * p0, Value * p1) {
  uint32_t uVar1;
  int64_t lVar2;
  
  lVar2 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar2 == 0) {
    lVar2 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar2 == 0) {
      return false;
    }
    uVar1 = *(uint32_t *)(lVar2 + 0x10);
  }
  else {
    uVar1 = **(uint32_t **)(lVar2 + 0x10);
  }
  **(uint32_t **)(p0 + 0x10) = uVar1;
  return true;
}
// STUBBED: void __thiscall FromString(CAttributeValue<double,5> * this, basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140045e20
void param_1_315(...) { }
// STUBBED: void __thiscall ToString(CAttributeValue<double,5> * this, basic_ostringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140045e40
void param_1_316(...) { }
// CAttributeValue<double,5> * __thiscall Clone(CAttributeValue<double,5> * this)
// address 140045e60
uint8_t * self_338(uint8_t * p0) {
  uint8_t *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_operator_new(0x18);
  if (__ext_pCVar1 != (uint8_t *)0x0) {
    *(uint64_t *)(__ext_pCVar1 + 0x10) = *(uint64_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar1 + 8) = 5;
  }
  return __ext_pCVar1;
}
// STUBBED: void __thiscall FromString(CAttributeValue<int,2> * this, basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140045eb0
void param_1_317(...) { }
// void __thiscall ToString(CAttributeValue<int,2> * this, basic_ostringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 140045ed0
void param_1_318(uint8_t * p0, uint8_t
          * p1) {
  __ext_std_basic_ostream_operator<<
            ((uint8_t *)p1,
             *(int *)(p0 + 0x10));
  return;
}
// CAttributeValue<int,2> * __thiscall Clone(CAttributeValue<int,2> * this)
// address 140045ef0
uint8_t * self_339(uint8_t * p0) {
  uint32_t uVar1;
  uint8_t *__ext_pCVar2;
  
  __ext_pCVar2 = __ext_operator_new(0x18);
  if (__ext_pCVar2 == (uint8_t *)0x0) {
    __ext_pCVar2 = (uint8_t *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pCVar2 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar2 + 8) = 2;
    *(uint32_t *)(__ext_pCVar2 + 0x10) = uVar1;
  }
  return __ext_pCVar2;
}
// basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator<<(basic_ostream<unsigned_short,std::char_traits<unsigned_short>> * this, double param_1)
// address 1400462d4
uint8_t * param_1_319(uint8_t * p0, double p1) {
  uint64_t uVar1;
  uint8_t bVar2;
  uint8_t
  *__ext_pnVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint8_t *__ext_pbVar6;
  ios_base *__ext_this_00;
  uint8_t local_64 [12];
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  uint8_t *local_48;
  uint8_t *local_40;
  char local_38;
  uint64_t local_30;
  char local_28 [32];
  
  local_30 = 0xfffffffffffffffe;
  uVar5 = 0;
  local_48 = p0;
  __ext_sentry_sentry((sentry *)&local_40,
                 (uint8_t *)p0);
  if (local_38 != '\0') {
    uVar1 = **(uint64_t **)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x40);
    local_58 = uVar1;
    __ext_Lockit_Lockit(local_64,0);
    if (*(int64_t *)(uVar1 + 8) != -1) {
      *(int64_t *)(uVar1 + 8) = *(int64_t *)(uVar1 + 8) + 1;
    }
    __ext_Lockit_Lockit(local_64);
    __ext_pnVar3 = __ext_use_facet
                       ((locale *)&local_58);
    __ext_locale_locale((locale *)&local_58);
    __ext_pbVar6 = p0 + *(int *)(*(int64_t *)p0 + 4);
    __ext_uStack_50 = *(uint64_t *)(__ext_pbVar6 + 0x48);
    local_58 = local_58 & 0xffffffffffffff00;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pnVar3,local_28,&local_58,__ext_pbVar6,*(uint16_t *)(__ext_pbVar6 + 0x58),p1);
    uVar5 = 0;
    if (local_28[0] != '\0') {
      uVar5 = 4;
    }
  }
  __ext_this_00 = (ios_base *)(p0 + *(int *)(*(int64_t *)p0 + 4));
  if (uVar5 != 0) {
    uVar4 = *(uint32_t *)(__ext_this_00 + 0x10) | uVar5;
    if (*(int64_t *)(__ext_this_00 + 0x48) == 0) {
      uVar4 = *(uint32_t *)(__ext_this_00 + 0x10) | uVar5 | 4;
    }
    __ext_ios_base_clear(__ext_this_00,uVar4,false);
  }
  bVar2 = __ext_uncaught_exception();
  if (!bVar2) {
    __ext__Osfx(local_40);
  }
  if (*(int64_t *)(local_40 + (int64_t)*(int *)(*(int64_t *)local_40 + 4) + 0x48) != 0) {
    __ext_Mutex_Unlock((uint8_t *)
                    (*(int64_t *)(local_40 + (int64_t)*(int *)(*(int64_t *)local_40 + 4) + 0x48)
                    + 8));
  }
  return (uint8_t *)p0;
}
// basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator<<(basic_ostream<unsigned_short,std::char_traits<unsigned_short>> * this, int param_1)
// address 140046468
uint8_t * param_1_320(uint8_t * p0, int p1) {
  uint8_t *__ext_pbVar1;
  uint64_t uVar2;
  uint8_t bVar3;
  uint8_t
  *__ext_pnVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  ios_base *__ext_this_00;
  uint8_t local_64 [12];
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  uint8_t *local_48;
  uint8_t *local_40;
  char local_38;
  uint64_t local_30;
  char local_28 [16];
  
  local_30 = 0xfffffffffffffffe;
  uVar6 = 0;
  local_48 = p0;
  __ext_sentry_sentry((sentry *)&local_40,
                 (uint8_t *)p0);
  if (local_38 != '\0') {
    uVar2 = **(uint64_t **)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x40);
    local_58 = uVar2;
    __ext_Lockit_Lockit(local_64,0);
    if (*(int64_t *)(uVar2 + 8) != -1) {
      *(int64_t *)(uVar2 + 8) = *(int64_t *)(uVar2 + 8) + 1;
    }
    __ext_Lockit_Lockit(local_64);
    __ext_pnVar4 = __ext_use_facet
                       ((locale *)&local_58);
    __ext_locale_locale((locale *)&local_58);
    __ext_pbVar1 = p0 + *(int *)(*(int64_t *)p0 + 4);
    __ext_uStack_50 = *(uint64_t *)(__ext_pbVar1 + 0x48);
    local_58 = local_58 & 0xffffffffffffff00;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pnVar4,local_28,&local_58,__ext_pbVar1,*(uint16_t *)(__ext_pbVar1 + 0x58),p1);
    uVar6 = 0;
    if (local_28[0] != '\0') {
      uVar6 = 4;
    }
  }
  __ext_this_00 = (ios_base *)(p0 + *(int *)(*(int64_t *)p0 + 4));
  if (uVar6 != 0) {
    uVar5 = *(uint32_t *)(__ext_this_00 + 0x10) | uVar6;
    if (*(int64_t *)(__ext_this_00 + 0x48) == 0) {
      uVar5 = *(uint32_t *)(__ext_this_00 + 0x10) | uVar6 | 4;
    }
    __ext_ios_base_clear(__ext_this_00,uVar5,false);
  }
  bVar3 = __ext_uncaught_exception();
  if (!bVar3) {
    __ext__Osfx(local_40);
  }
  if (*(int64_t *)(local_40 + (int64_t)*(int *)(*(int64_t *)local_40 + 4) + 0x48) != 0) {
    __ext_Mutex_Unlock((uint8_t *)
                    (*(int64_t *)(local_40 + (int64_t)*(int *)(*(int64_t *)local_40 + 4) + 0x48)
                    + 8));
  }
  return (uint8_t *)p0;
}
// basic_istream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator>>(basic_istream<unsigned_short,std::char_traits<unsigned_short>> * this, double * param_1)
// address 1400465f0
uint8_t * param_1_321(uint8_t * p0, double * p1) {
  uint8_t
  *__ext_pnVar1;
  int64_t lVar2;
  ios_base *__ext_this_00;
  uint32_t uVar3;
  double *__ext_pdVar4;
  uint32_t local_88;
  uint8_t local_84 [12];
  int64_t local_78;
  uint8_t __ext_uStack_70;
  uint32_t __ext_uStack_6f;
  uint8_t *local_68;
  int64_t local_58;
  uint8_t __ext_bStack_50;
  uint32_t __ext_uStack_4f;
  uint64_t local_40;
  uint8_t *local_38;
  uint8_t local_30;
  uint8_t local_28 [16];
  
  local_40 = 0xfffffffffffffffe;
  local_88 = 0;
  __ext_pdVar4 = p1;
  local_68 = p0;
  local_38 = p0;
  if (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) != 0) {
    __ext_Mutex_Lock((uint8_t *)
                  (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) + 8));
  }
  local_30 = __ext__Ipfx(p0,SUB81(__ext_pdVar4,0));
  if ((uint8_t)local_30) {
    lVar2 = **(int64_t **)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x40);
    local_78 = lVar2;
    __ext_Lockit_Lockit(local_84,0);
    if (*(int64_t *)(lVar2 + 8) != -1) {
      *(int64_t *)(lVar2 + 8) = *(int64_t *)(lVar2 + 8) + 1;
    }
    __ext_Lockit_Lockit(local_84);
    __ext_pnVar1 = __ext_use_facet
                       ((locale *)&local_78);
    __ext_locale_locale((locale *)&local_78);
    __ext__uStack_70 = CONCAT31(__ext_uStack_6f,1);
    local_58 = *(int64_t *)(p0 + *(int *)(*(int64_t *)p0 + 4) + 0x48);
    __ext__bStack_50 = CONCAT31(__ext_uStack_4f,local_58 == 0);
    local_78 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pnVar1,local_28,&local_58,&local_78,p0 + *(int *)(*(int64_t *)p0 + 4),&local_88,
               p1);
  }
  lVar2 = *(int64_t *)p0;
  __ext_this_00 = (ios_base *)(p0 + *(int *)(lVar2 + 4));
  if (local_88 != 0) {
    uVar3 = *(uint32_t *)(__ext_this_00 + 0x10) | local_88;
    if (*(int64_t *)(__ext_this_00 + 0x48) == 0) {
      uVar3 = *(uint32_t *)(__ext_this_00 + 0x10) | local_88 | 4;
    }
    __ext_ios_base_clear(__ext_this_00,uVar3,false);
    lVar2 = *(int64_t *)p0;
  }
  if (*(int64_t *)(p0 + (int64_t)*(int *)(lVar2 + 4) + 0x48) != 0) {
    __ext_Mutex_Unlock((uint8_t *)(*(int64_t *)(p0 + (int64_t)*(int *)(lVar2 + 4) + 0x48) + 8));
  }
  return (uint8_t *)p0;
}
// basic_istream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator>>(basic_istream<unsigned_short,std::char_traits<unsigned_short>> * this, int * param_1)
// address 140046790
uint8_t * param_1_322(uint8_t * p0, int * p1) {
  uint8_t
  *__ext_pnVar1;
  int64_t lVar2;
  uint32_t uVar3;
  int *__ext_piVar4;
  ios_base *__ext_this_00;
  uint32_t local_98;
  int local_94;
  uint8_t local_90 [8];
  int64_t local_88;
  uint8_t __ext_uStack_80;
  uint32_t __ext_uStack_7f;
  uint8_t *local_78;
  int64_t local_68;
  uint8_t __ext_bStack_60;
  uint32_t __ext_uStack_5f;
  int *local_58;
  uint64_t local_48;
  uint8_t *local_40;
  uint8_t local_38;
  uint8_t local_30 [24];
  
  local_48 = 0xfffffffffffffffe;
  local_98 = 0;
  __ext_piVar4 = p1;
  local_78 = p0;
  local_58 = p1;
  local_40 = p0;
  if (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) != 0) {
    __ext_Mutex_Lock((uint8_t *)
                  (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) + 8));
  }
  local_38 = __ext__Ipfx(p0,SUB81(__ext_piVar4,0));
  if ((uint8_t)local_38) {
    local_94 = 0;
    lVar2 = **(int64_t **)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x40);
    local_88 = lVar2;
    __ext_Lockit_Lockit(local_90,0);
    if (*(int64_t *)(lVar2 + 8) != -1) {
      *(int64_t *)(lVar2 + 8) = *(int64_t *)(lVar2 + 8) + 1;
    }
    __ext_Lockit_Lockit(local_90);
    __ext_pnVar1 = __ext_use_facet
                       ((locale *)&local_88);
    __ext_locale_locale((locale *)&local_88);
    __ext__uStack_80 = CONCAT31(__ext_uStack_7f,1);
    local_68 = *(int64_t *)(p0 + *(int *)(*(int64_t *)p0 + 4) + 0x48);
    __ext__bStack_60 = CONCAT31(__ext_uStack_5f,local_68 == 0);
    local_88 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pnVar1,local_30,&local_68,&local_88,p0 + *(int *)(*(int64_t *)p0 + 4),&local_98,
               &local_94);
    if ((local_98 & 2) == 0) {
      *p1 = local_94;
    }
    else {
      local_98 = local_98 | 2;
    }
  }
  lVar2 = *(int64_t *)p0;
  __ext_this_00 = (ios_base *)(p0 + *(int *)(lVar2 + 4));
  if (local_98 != 0) {
    uVar3 = *(uint32_t *)(__ext_this_00 + 0x10) | local_98;
    if (*(int64_t *)(__ext_this_00 + 0x48) == 0) {
      uVar3 = *(uint32_t *)(__ext_this_00 + 0x10) | local_98 | 4;
    }
    __ext_ios_base_clear(__ext_this_00,uVar3,false);
    lVar2 = *(int64_t *)p0;
  }
  if (*(int64_t *)(p0 + (int64_t)*(int *)(lVar2 + 4) + 0x48) != 0) {
    __ext_Mutex_Unlock((uint8_t *)(*(int64_t *)(p0 + (int64_t)*(int *)(lVar2 + 4) + 0x48) + 8));
  }
  return (uint8_t *)p0;
}
// void __thiscall _Insert_n(vector<_COMDLG_FILTERSPEC,std::allocator<_COMDLG_FILTERSPEC>> * this, _Vector_iterator<_COMDLG_FILTERSPEC,std::allocator<_COMDLG_FILTERSPEC>> param_1, __uint64 param_2, _COMDLG_FILTERSPEC * param_3)
// address 140046964
void param_4_42(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  void *__ext_pvVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  int64_t lVar5;
  void *__ext_pvVar6;
  uint8_t *__ext_p_Var7;
  uint64_t *__ext_puVar8;
  uint64_t uVar9;
  int64_t lVar10;
  uint64_t *__ext_puVar12;
  uint64_t *__ext_puVar11;
  int64_t lVar13;
  uint64_t uVar14;
  uint64_t local_60;
  uint64_t __ext_uStack_58;
  bad_alloc local_50 [40];
  
  uVar2 = *p3;
  uVar3 = p3[1];
  lVar13 = *(int64_t *)(p0 + 8);
  lVar10 = 0;
  if (lVar13 == 0) {
    uVar9 = 0;
    lVar5 = 0;
  }
  else {
    uVar9 = *(int64_t *)(p0 + 0x18) - lVar13 >> 4;
    lVar5 = *(int64_t *)(p0 + 0x10) - lVar13 >> 4;
  }
  local_60 = uVar2;
  __ext_uStack_58 = uVar3;
  if (lVar5 == 0xfffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext__Xlen();
  }
  if (lVar13 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(int64_t *)(p0 + 0x10) - lVar13 >> 4;
  }
  if (uVar9 < lVar5 + 1U) {
    uVar14 = 0;
    if (uVar9 <= 0xfffffffffffffff - (uVar9 >> 1)) {
      uVar14 = (uVar9 >> 1) + uVar9;
    }
    if (lVar13 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = *(int64_t *)(p0 + 0x10) - lVar13 >> 4;
    }
    if (uVar14 < lVar5 + 1U) {
      if (lVar13 == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = *(int64_t *)(p0 + 0x10) - lVar13 >> 4;
      }
      uVar14 = lVar13 + 1;
    }
    if (uVar14 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar14;
      if (0xffffffffffffffff / uVar14 < 0x10) {
        __ext_bad_alloc_bad_alloc(local_50,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_50,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar6 = __ext_operator_new(uVar9 << 4);
    __ext_p_Var7 = __ext__Uninit_copy
                       (*(uint64_t *)(p0 + 8),p1,__ext_pvVar6);
    __ext__Uninit_fill_n
              (__ext_p_Var7,1,&local_60);
    __ext__Uninit_copy
              (p1,*(uint64_t *)(p0 + 0x10),__ext_p_Var7 + 0x10);
    __ext_pvVar1 = *(void **)(p0 + 8);
    if (__ext_pvVar1 != (void *)0x0) {
      lVar10 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar1 >> 4;
      __ext_operator_delete(__ext_pvVar1);
    }
    *(void **)(p0 + 0x18) = (void *)(uVar14 * 0x10 + (int64_t)__ext_pvVar6);
    *(void **)(p0 + 0x10) = (void *)((lVar10 + 1) * 0x10 + (int64_t)__ext_pvVar6);
    *(void **)(p0 + 8) = __ext_pvVar6;
  }
  else {
    __ext_puVar8 = *(uint64_t **)(p0 + 0x10);
    if ((int64_t)__ext_puVar8 - (int64_t)p1 >> 4 == 0) {
      __ext__Uninit_copy
                (p1,__ext_puVar8,p1 + 2);
      __ext__Uninit_fill_n
                (*(int64_t *)(p0 + 0x10),
                 1 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 4),&local_60);
      __ext_puVar8 = *(uint64_t **)(p0 + 0x10);
      *(uint64_t **)(p0 + 0x10) = __ext_puVar8 + 2;
      for (; p1 != __ext_puVar8; p1 = p1 + 2) {
        *p1 = uVar2;
        p1[1] = uVar3;
      }
    }
    else {
      __ext_puVar11 = __ext_puVar8 + -2;
      __ext_p_Var7 = __ext__Uninit_copy
                         (__ext_puVar11,__ext_puVar8,__ext_puVar8);
      *(uint8_t **)(p0 + 0x10) = __ext_p_Var7;
      if (__ext_puVar11 != p1) {
        do {
          __ext_puVar12 = __ext_puVar11 + -2;
          uVar4 = __ext_puVar11[-1];
          __ext_puVar8[-2] = *__ext_puVar12;
          __ext_puVar8[-1] = uVar4;
          __ext_puVar8 = __ext_puVar8 + -2;
          __ext_puVar11 = __ext_puVar12;
        } while (__ext_puVar12 != p1);
      }
      __ext_puVar8 = p1 + 2;
      for (; p1 != __ext_puVar8; p1 = p1 + 2) {
        *p1 = uVar2;
        p1[1] = uVar3;
      }
    }
  }
  return;
}
// void __thiscall _Insert_n(vector<CString,std::allocator<CString>> * this, _Vector_iterator<CString,std::allocator<CString>> param_1, __uint64 param_2, CString * param_3)
// address 140046bf0
void param_4_43(uint8_t * p0, CString * p1, uint64_t p2, CString * p3) {
  int64_t lVar1;
  int64_t lVar2;
  void *__ext_pvVar3;
  CString *__ext_pCVar4;
  CString *__ext_pCVar5;
  uint64_t uVar6;
  int64_t lVar7;
  uint64_t uVar8;
  uint64_t local_res18 [2];
  bad_alloc local_58 [32];
  
  local_res18[0] = p2;
  __ext_CString_CString((CString *)local_res18,p3);
  lVar2 = *(int64_t *)(p0 + 8);
  lVar7 = 0;
  if (lVar2 == 0) {
    uVar6 = 0;
    lVar1 = 0;
  }
  else {
    uVar6 = *(int64_t *)(p0 + 0x18) - lVar2 >> 3;
    lVar1 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
  }
  if (lVar1 == 0x1fffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar2 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
  }
  if (uVar6 < lVar1 + 1U) {
    uVar8 = 0;
    if (uVar6 <= 0x1fffffffffffffff - (uVar6 >> 1)) {
      uVar8 = (uVar6 >> 1) + uVar6;
    }
    if (lVar2 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
    }
    if (uVar8 < lVar1 + 1U) {
      if (lVar2 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
      }
      uVar8 = lVar2 + 1;
    }
    if (uVar8 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar8;
      if (0xffffffffffffffff / uVar8 < 8) {
        __ext_bad_alloc_bad_alloc(local_58,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_58,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar3 = __ext_operator_new(uVar6 << 3);
    __ext_pCVar4 = __ext__Uninit_copy
                       (*(uint64_t *)(p0 + 8),p1,__ext_pvVar3);
    __ext__Uninit_fill_n
              (__ext_pCVar4,1,local_res18);
    __ext__Uninit_copy
              (p1,*(uint64_t *)(p0 + 0x10),__ext_pCVar4 + 8);
    __ext_pCVar4 = *(CString **)(p0 + 8);
    if (__ext_pCVar4 != (CString *)0x0) {
      __ext_pCVar5 = *(CString **)(p0 + 0x10);
      lVar7 = (int64_t)__ext_pCVar5 - (int64_t)__ext_pCVar4 >> 3;
      if (__ext_pCVar4 != __ext_pCVar5) {
        do {
          __ext_CString_CString(__ext_pCVar4);
          __ext_pCVar4 = __ext_pCVar4 + 8;
        } while (__ext_pCVar4 != __ext_pCVar5);
        __ext_pCVar4 = *(CString **)(p0 + 8);
      }
      __ext_operator_delete(__ext_pCVar4);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar3 + uVar8 * 8);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext_pvVar3 + (lVar7 + 1) * 8);
    *(void **)(p0 + 8) = __ext_pvVar3;
  }
  else {
    lVar2 = *(int64_t *)(p0 + 0x10);
    if (lVar2 - (int64_t)p1 >> 3 == 0) {
      __ext__Uninit_copy
                (p1,lVar2,p1 + 8);
      __ext__Uninit_fill_n
                (*(int64_t *)(p0 + 0x10),
                 1 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 3),local_res18);
      __ext_pCVar4 = *(CString **)(p0 + 0x10);
      *(CString **)(p0 + 0x10) = __ext_pCVar4 + 8;
      for (; p1 != __ext_pCVar4; p1 = p1 + 8) {
        __ext_CString_operator=(p1,(CString *)local_res18);
      }
    }
    else {
      __ext_pCVar4 = (CString *)(lVar2 + -8);
      __ext_pCVar5 = __ext__Uninit_copy
                         (__ext_pCVar4,lVar2,lVar2);
      *(CString **)(p0 + 0x10) = __ext_pCVar5;
      if (__ext_pCVar4 != p1) {
        lVar2 = lVar2 - (int64_t)__ext_pCVar4;
        do {
          __ext_pCVar4 = __ext_pCVar4 + -8;
          __ext_CString_operator=(__ext_pCVar4 + lVar2,__ext_pCVar4);
        } while (__ext_pCVar4 != p1);
      }
      __ext_pCVar4 = p1 + 8;
      for (; p1 != __ext_pCVar4; p1 = p1 + 8) {
        __ext_CString_operator=(p1,(CString *)local_res18);
      }
    }
  }
  __ext_CString_CString((CString *)local_res18);
  return;
}
// void __thiscall _Destroy(vector<CString,std::allocator<CString>> * this, CString * param_1, CString * param_2)
// address 140046ef8
void param_2_153(uint8_t * p0, CString * p1, CString * p2) {
  if (p1 != p2) {
    do {
      __ext_CString_CString(p1);
      p1 = p1 + 8;
    } while (p1 != p2);
  }
  return;
}
// bool __thiscall SetValue(CAttributeValue<int,2> * this, Value * param_1)
// address 140047a40
uint8_t param_1_323(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    *(uint32_t *)(p0 + 0x10) = **(uint32_t **)(lVar1 + 0x10);
  }
  else {
    *(uint32_t *)(p0 + 0x10) = *(uint32_t *)(lVar1 + 0x10);
  }
  return true;
}
// bool __thiscall GetValue(CAttributeValue<int,2> * this, Value * param_1)
// address 140047ad0
uint8_t param_1_324(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    **(uint32_t **)(lVar1 + 0x10) = *(uint32_t *)(p0 + 0x10);
  }
  else {
    *(uint32_t *)(lVar1 + 0x10) = *(uint32_t *)(p0 + 0x10);
  }
  return true;
}
// bool __thiscall SetValue(CAttributeValue<double,5> * this, Value * param_1)
// address 140047b60
uint8_t param_1_325(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    *(uint64_t *)(p0 + 0x10) = **(uint64_t **)(lVar1 + 0x10);
  }
  else {
    *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(lVar1 + 0x10);
  }
  return true;
}
// bool __thiscall GetValue(CAttributeValue<double,5> * this, Value * param_1)
// address 140047bf0
uint8_t param_1_326(uint8_t * p0, Value * p1) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CAttributeValue__RTTI_Type_Descriptor_),0);
  if (lVar1 == 0) {
    lVar1 = __RTDynamicCast(p1,0,__mk_addr_of(__ext_struct_Value__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRefAttributeValue__RTTI_Type_Descriptor_),0);
    if (lVar1 == 0) {
      return false;
    }
    **(uint64_t **)(lVar1 + 0x10) = *(uint64_t *)(p0 + 0x10);
  }
  else {
    *(uint64_t *)(lVar1 + 0x10) = *(uint64_t *)(p0 + 0x10);
  }
  return true;
}
// undefined __thiscall HStringReference<unsigned_short_const**>(HStringReference * this, ushort * * param_1, Dummy param_2)
// address 140047c7c
HStringReference * param_1_327(HStringReference * p0, int64_t * p1) {
  int iVar1;
  uint64_t uVar3;
  uint64_t uVar2;
  uint32_t uVar4;
  uint32_t uVar5;
  
  *(uint64_t *)(p0 + 0x18) = 0;
  uVar2 = 0xffffffffffffffff;
  do {
    uVar3 = uVar2;
    uVar2 = uVar3 + 1;
  } while (*(short *)(*p1 + uVar2 * 2) != 0);
  if (0xffffffff < uVar2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Details_RaiseException(-0x7ff8fdea,0xffffffff);
  }
  iVar1 = (int)uVar3;
  uVar4 = iVar1 + 2;
  if (uVar4 < (uint32_t)uVar2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Details_RaiseException(-0x7ff8fdea,uVar4);
  }
  uVar5 = iVar1 + 1;
  iVar1 = WindowsCreateStringReference(*p1,uVar5,p0);
  if (iVar1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_Details_RaiseException(iVar1,uVar5);
  }
  return p0;
}
// int __cdecl swprintf_s<16>(ushort * param_1, ushort * param_2, ...)
// address 140047e4c
int param_2_154(uint16_t * p0, uint16_t * p1, ...) {
  int iVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t local_res18;
  uint64_t local_res20;
  
  local_res18 = __ext_in_R8;
  local_res20 = __ext_in_R9;
  iVar1 = vswprintf_s((uint16_t *)p0,0x10,(uint16_t *)p1,*(va_list *)&local_res18);
  return iVar1;
}
// void __cdecl _Uninit_fill_n<CString**,unsigned__int64,CString,std::allocator<CString>>(CString * param_1, __uint64 param_2, CString * param_3, allocator<CString> * param_4, _Nonscalar_ptr_iterator_tag param_5, _Range_checked_iterator_tag param_6)
// address 14004814c
void param_3_92(CString * p0, int64_t p1, CString * p2) {
  for (; p1 != 0; p1 = p1 + -1) {
    __ext_CString_CString(p0,p2);
    p0 = p0 + 8;
  }
  return;
}
// CString * __cdecl _Uninit_copy<CString**,CString**,std::allocator<CString>>(CString * param_1, CString * param_2, CString * param_3, allocator<CString> * param_4, _Nonscalar_ptr_iterator_tag param_5, _Range_checked_iterator_tag param_6)
// address 14004821c
CString * param_3_93(CString * p0, CString * p1, CString * p2) {
  for (; p0 != p1; p0 = p0 + 8) {
    __ext_CString_CString(p2,p0);
    p2 = p2 + 8;
  }
  return p2;
}
// IUnknown * __thiscall GetControllingUnknown(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this)
// address 1400486e0
IUnknown * self_340(uint8_t * p0) {
  return (IUnknown *)(p0 + 0x40);
}
// long __thiscall DataInterest(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, RealTimeStylusDataInterest * param_1)
// address 1400486f0
long param_1_330(uint8_t * p0, RealTimeStylusDataInterest * p1) {
  int iVar1;
  
  iVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    *p1 = *(RealTimeStylusDataInterest *)(p0 + 0x48);
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x50),p1);
    if (-1 < iVar1) {
      *p1 = *p1 | *(RealTimeStylusDataInterest *)(p0 + 0x48);
    }
  }
  return iVar1;
}
// long __thiscall UpdateMapping(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1)
// address 140048750
long param_1_331(uint8_t * p0, IRealTimeStylus * p1) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall Error(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, IStylusPlugin * param_2, RealTimeStylusDataInterest param_3, long param_4, __int64 * param_5)
// address 140048780
long param_5_7(uint8_t * p0, IRealTimeStylus * p1, IStylusPlugin * p2, RealTimeStylusDataInterest p3, long p4, int64_t * p5) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}