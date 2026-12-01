#include "recovered.h"
// original compilation unit: oledoc1.cpp
// undefined __fastcall `dynamic_initializer_for_'_init_CDocItem''(void)
// address 180001460
void dynamic_initializer_for_init_CDocItem(void) {
  __ext_AfxClassInit((CRuntimeClass *)__mk_addr_of(__ext_CDocItem_classCDocItem));
  return;
}
// void __thiscall OnIdle(COleDocument * this)
// address 180015c00
void self_252(COleDocument * p0) {
  uint64_t *__ext_puVar1;
  uint64_t uVar2;
  COleControlContainer *__ext_this_00;
  CThreadSlotData *__ext_pCVar3;
  int iVar4;
  uint32_t uVar5;
  int64_t lVar6;
  void * __ext_pHVar7;
  AFX_MODULE_STATE *__ext_pAVar8;
  void * __ext_pvVar9;
  CObject *__ext_pCVar10;
  CNoTrackObject *__ext_pCVar11;
  AFX_MODULE_THREAD_STATE *__ext_pAVar12;
  uint64_t uVar13;
  CHandleMap *__ext_this_01;
  int iVar14;
  int64_t local_res8;
  CHandleMap *local_res10;
  
                    /* 0x15c00  5064   */
  iVar14 = 0;
  local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (local_res8 == 0) goto LAB_180015dc0;
    lVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8);
    if ((lVar6 != 0) && (*(void * *)(lVar6 + 0x40) != (void *)0x0)) {
      __ext_pHVar7 = __ext_GetParent(*(void * *)(lVar6 + 0x40));
      __ext_pAVar8 = AfxGetModuleState();
      if ((__ext__afxThreadData != (CThreadSlotData *)0x0) ||
         (__ext__afxThreadData =
               (CThreadSlotData *)
               __ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData)),
         __ext__afxThreadData != (CThreadSlotData *)0x0)) {
        iVar4 = *(int *)(__ext_pAVar8 + 0x20f8);
        if (iVar4 == 0) {
          iVar4 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
          *(int *)(__ext_pAVar8 + 0x20f8) = iVar4;
          if (iVar4 == 0) goto LAB_1800278e5;
        }
        __ext_pCVar3 = __ext__afxThreadData;
        __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
        if ((((iVar4 < 1) || (*(int *)(__ext_pCVar3 + 0xc) <= iVar4)) ||
            (__ext_pvVar9 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar3), __ext_pvVar9 == (void *)0x0)) ||
           (*(int *)((int64_t)__ext_pvVar9 + 0x10) <= iVar4)) {
          __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar3 + 0x28));
        }
        else {
          __ext_pCVar11 = *(CNoTrackObject **)
                     (*(int64_t *)((int64_t)__ext_pvVar9 + 0x18) + (int64_t)iVar4 * 8);
          __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar3 + 0x28));
          if (__ext_pCVar11 != (CNoTrackObject *)0x0) goto LAB_180015d18;
        }
        __ext_pCVar11 = CThreadLocal_CreateObject();
        __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)(__ext_pAVar8 + 0x20f8),__ext_pCVar11);
        if (__ext_pCVar11 != (CNoTrackObject *)0x0) {
LAB_180015d18:
          __ext_this_01 = *(CHandleMap **)(__ext_pCVar11 + 0x28);
          if (__ext_this_01 == (CHandleMap *)0x0) {
            __ext_pAVar8 = AfxGetModuleState();
            __ext_pAVar12 = __ext_CThreadLocal_GetData
                                ((uint8_t *)(__ext_pAVar8 + 0x20f8));
            uVar2 = *(uint64_t *)(__ext_pAVar12 + 0x50);
            *(code_t **)(__ext_pAVar12 + 0x50) = __ext_AfxCriticalNewHandler;
            local_res10 = __ext_operator_new(0x88);
            if (local_res10 == (CHandleMap *)0x0) {
              uVar13 = 0;
            }
            else {
              uVar13 = __ext_CHandleMap_CHandleMap
                                 (local_res10,(CRuntimeClass *)__mk_addr_of(__ext_CTempWnd_classCTempWnd),0x40,1);
            }
            *(uint64_t *)(__ext_pCVar11 + 0x28) = uVar13;
            __ext_pAVar8 = AfxGetModuleState();
            __ext_pAVar12 = __ext_CThreadLocal_GetData
                                ((uint8_t *)(__ext_pAVar8 + 0x20f8));
            *(uint64_t *)(__ext_pAVar12 + 0x50) = uVar2;
            __ext_this_01 = *(CHandleMap **)(__ext_pCVar11 + 0x28);
          }
          __ext_pCVar10 = __ext_CHandleMap_FromHandle(__ext_this_01,__ext_pHVar7);
          if ((__ext_pCVar10 != (CObject *)0x0) && (*(int64_t *)(__ext_pCVar10 + 0x78) == 0)) {
            __ext_pHVar7 = __ext_GetParent(*(void * *)(__ext_pCVar10 + 0x40));
            if (*(int64_t *)(__ext_this_01 + 8) != 0) {
              for (__ext_puVar1 = *(uint64_t **)
                             (*(int64_t *)(__ext_this_01 + 8) +
                             (((uint64_t)__ext_pHVar7 >> 4 & 0xfffffff) %
                             (uint64_t)*(uint32_t *)(__ext_this_01 + 0x10)) * 8); __ext_puVar1 != (uint64_t *)0x0
                  ; __ext_puVar1 = (uint64_t *)*__ext_puVar1) {
                if ((void *)__ext_puVar1[1] == __ext_pHVar7) {
                  if ((__ext_puVar1[2] != 0) &&
                     (__ext_this_00 = *(COleControlContainer **)(__ext_puVar1[2] + 0x70),
                     __ext_this_00 != (COleControlContainer *)0x0)) {
                    __ext_COleControlContainer_AttachControlSite(__ext_this_00,(CWnd *)__ext_pCVar10);
                  }
                  break;
                }
              }
            }
          }
          do {
            if (__ext_pCVar10 == (CObject *)0x0) goto LAB_1800279fd;
            iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar10);
            if (iVar4 != 0) goto LAB_180015d90;
            __ext_pHVar7 = __ext_GetParent(*(void * *)(__ext_pCVar10 + 0x40));
            __ext_pCVar10 = (CObject *)__ext_CWnd_FromHandle(__ext_pHVar7);
          } while( true );
        }
      }
LAB_1800278e5:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
LAB_1800279fd:
    __ext_pCVar10 = (CObject *)0x0;
LAB_180015d90:
    if (*(int64_t *)(__ext_pCVar10 + 0x78) == 0) {
      uVar5 = __ext_GetWindowLongW(*(void * *)(__ext_pCVar10 + 0x40),-0x10);
    }
    else {
      uVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  } while ((uVar5 >> 0x1c & 1) == 0);
  iVar14 = 1;
LAB_180015dc0:
  if (iVar14 != *(int *)(p0 + 0xdc)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar14);
    *(int *)(p0 + 0xdc) = iVar14;
  }
  return;
}
// void __thiscall ~COleDocument(COleDocument * this)
// address 1800169f0
void self_260(COleDocument * p0) {
  void *__ext_pvVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t *local_res10 [3];
  uint64_t uVar2;
  
                    /* 0x169f0  961   */
  uVar2 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  local_res10[0] = *(uint8_t **)(p0 + 0xa8);
  while (local_res10[0] != (uint8_t *)0x0) {
    __ext_pvVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xa0),local_res10);
    if (__ext_pvVar1 != (void *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1,1,__ext_in_R8,__ext_in_R9,uVar2);
    }
  }
  __ext__AfxRelease((IUnknown **)(p0 + 0xe8));
  __ext_CoTaskMemFree(*(void * *)(p0 + 0xf8));
  AfxOleUnlockApp();
  __ext_CObList_CObList((CObList *)(p0 + 0xa0));
  __ext_CDocument_CDocument((CDocument *)p0);
  return;
}
// void __thiscall OnCloseDocument(COleDocument * this)
// address 1800172a0
void self_269(COleDocument * p0) {
  int iVar1;
  
                    /* 0x172a0  4767   */
  iVar1 = *(int *)(p0 + 0x94);
  *(uint32_t *)(p0 + 0x94) = 0;
  __ext_CDocument_OnCloseDocument((CDocument *)p0);
  __ext__AfxRelease((IUnknown **)(p0 + 0xe8));
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// void __thiscall CommitItems(COleDocument * this, int param_1)
// address 180017bb0
void param_1_200(COleDocument * p0, int p1) {
  CDocItem *__ext_pCVar1;
  uint8_t *local_res8;
  
                    /* 0x17bb0  2015   */
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  while( true ) {
    __ext_pCVar1 = __ext_GetNextItemOfKind(p0,&local_res8,
                               (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar1 == (CDocItem *)0x0) break;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,p1);
  }
  return;
}
// int __thiscall OnNewDocument(COleDocument * this)
// address 180018550
int self_283(COleDocument * p0) {
  int iVar1;
  int32_t __ext_HVar2;
  IStorage *local_res10 [3];
  
                    /* 0x18550  5214   */
  iVar1 = __ext_CDocument_OnNewDocument((CDocument *)p0);
  if (iVar1 == 0) {
LAB_18001857b:
    iVar1 = 0;
  }
  else {
    if ((*(int *)(p0 + 0xe0) != 0) && (*(int *)(p0 + 0x98) == 0)) {
      __ext__AfxRelease((IUnknown **)(p0 + 0xe8));
      __ext_HVar2 = __ext_StgCreateDocfile((uint16_t *)0x0,0x4011012,0,local_res10);
      if (__ext_HVar2 != 0) goto LAB_18001857b;
      *(IStorage **)(p0 + 0xe8) = local_res10[0];
    }
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall SetPathName(COleDocument * this, ushort * param_1, int param_2)
// address 180018830
void param_2_109(COleDocument * p0, uint16_t * p1, int p2) {
  uint64_t uVar1;
  CDocItem *__ext_pCVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t *local_res8;
  
                    /* 0x18830  6465   */
  __ext_CDocument_SetPathName((CDocument *)p0,p1,p2);
  local_res8 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while( true ) {
    __ext_pCVar2 = __ext_GetNextItemOfKind(p0,&local_res8,
                               (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar2 == (CDocItem *)0x0) break;
    uVar1 = *(uint64_t *)(p0 + 0x40);
    __ext_pAVar3 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(__ext_pCVar2 + 0x48),*(uint64_t *)(__ext_pAVar3 + 0x20),uVar1);
  }
  return;
}
// int __thiscall OnOpenDocument(COleDocument * this, ushort * param_1)
// address 180018c80
int param_1_205(COleDocument * p0, uint16_t * p1) {
  COleDocument *__ext_pCVar1;
  int iVar2;
  int32_t __ext_HVar3;
  IStorage *local_res20;
  
                    /* 0x18c80  5251   */
  __ext_pCVar1 = p0 + 0xe8;
  if ((*(int *)(p0 + 0xe0) == 0) && (*(IUnknown **)__ext_pCVar1 == (IUnknown *)0x0)) {
    iVar2 = __ext_CDocument_OnOpenDocument((CDocument *)p0,p1);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (p1 != (uint16_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      __ext__AfxRelease((IUnknown **)__ext_pCVar1);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
    if (*(IUnknown **)__ext_pCVar1 == (IUnknown *)0x0) {
      if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowOleException(-0x7ff8ffa9);
      }
      local_res20 = (IStorage *)0x0;
      __ext_HVar3 = __ext_StgIsStorageFile((uint16_t *)p1);
      if (__ext_HVar3 == 1) {
        iVar2 = __ext_StgCreateDocfile((uint16_t *)p1,0x30022,0,&local_res20);
        if ((iVar2 < 0) || (local_res20 == (IStorage *)0x0)) {
          iVar2 = __ext_StgCreateDocfile((uint16_t *)p1,0x30000,0,&local_res20);
        }
      }
      else {
        iVar2 = __ext_StgOpenStorage((uint16_t *)p1,(IStorage *)0x0,0x10022,(SNB)0x0,0,&local_res20);
        if ((iVar2 < 0) || (local_res20 == (IStorage *)0x0)) {
          iVar2 = __ext_StgOpenStorage((uint16_t *)p1,(IStorage *)0x0,0x10000,(SNB)0x0,0,&local_res20);
        }
      }
      if (iVar2 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowOleException(iVar2);
      }
      *(IStorage **)__ext_pCVar1 = local_res20;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
    iVar2 = 1;
  }
  return iVar2;
}
// void __thiscall SaveToStorage(COleDocument * this, CObject * param_1)
// address 180019eb0
void param_1_213(COleDocument * p0, CObject * p1) {
  int iVar1;
  CFileException local_e8 [16];
  int local_d8;
  long local_d4;
  uint64_t local_c8;
  COleStreamFile local_c0 [56];
  COleDocument *local_88;
  uint32_t local_80;
  uint64_t local_58;
  
                    /* 0x19eb0  6091   */
  local_c8 = 0xfffffffffffffffe;
  __ext_COleStreamFile_COleStreamFile(local_c0,(IStream *)0x0);
  __ext_CFileException_CFileException(local_e8,0,-1,(uint16_t *)0x0);
  iVar1 = __ext_COleStreamFile_CreateStream
                    (local_c0,*(IStorage **)(p0 + 0xe8),(uint16_t *)L"Contents",0x1012,local_e8);
  if (iVar1 == 0) {
    if (local_d8 == 2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowArchiveException(7,(uint16_t *)0x0);
    }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(local_d8,local_d4,(uint16_t *)0x0);
  }
  __ext_CArchive_CArchive((CArchive *)&local_88,(CFile *)local_c0,2,0x1000,(void *)0x0);
  local_80 = 0;
  local_88 = p0;
  if (p1 == (CObject *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_88);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  __ext_CArchive_Flush((CArchive *)&local_88);
  local_58 = 0;
  __ext_COleStreamFile_Close(local_c0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0xe8),2);
  if (iVar1 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(iVar1);
  }
  __ext_CArchive_CArchive((CArchive *)&local_88);
  __ext_CFileException_CFileException(local_e8);
  __ext_COleStreamFile_COleStreamFile(local_c0);
  return;
}
// int __thiscall OnSaveDocument(COleDocument * this, ushort * param_1)
// address 18001a380
int param_1_216(COleDocument * p0, uint16_t * p1) {
  int iVar1;
  int32_t __ext_HVar2;
  uint64_t uVar3;
  IStorage *local_38 [2];
  uint64_t local_28;
  
                    /* 0x1a380  5360   */
  local_28 = 0xfffffffffffffffe;
  if ((*(int *)(p0 + 0xe0) == 0) && (*(int64_t *)(p0 + 0xe8) == 0)) {
    iVar1 = __ext_CDocument_OnSaveDocument((CDocument *)p0,p1);
  }
  else {
    uVar3 = 0;
    if (p1 != (uint16_t *)0x0) {
      iVar1 = __ext_AfxComparePath(*(uint16_t **)(p0 + 0x48),p1);
      *(int *)(p0 + 0xf0) = iVar1;
      if (*(int *)(p0 + 0xf0) == 0) {
        uVar3 = *(uint64_t *)(p0 + 0xe8);
        *(uint64_t *)(p0 + 0xe8) = 0;
        __ext_HVar2 = __ext_StgCreateDocfile((uint16_t *)p1,0x11022,0,local_38);
        if (__ext_HVar2 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          __ext_AfxThrowOleException(__ext_HVar2);
        }
        *(IStorage **)(p0 + 0xe8) = local_38[0];
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (p1 != (uint16_t *)0x0) {
      if ((*(int *)(p0 + 0xf4) == 0) || (*(int *)(p0 + 0xf0) != 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
      __ext_CommitItems(p0,iVar1);
      if (*(int *)(p0 + 0xf4) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
      }
      if (*(int *)(p0 + 0xf0) == 0) {
        if (*(int *)(p0 + 0xf4) == 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          *(uint64_t *)(p0 + 0xe8) = uVar3;
        }
        else {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar3);
        }
      }
    }
    iVar1 = 1;
    *(uint32_t *)(p0 + 0xf0) = 1;
    *(uint32_t *)(p0 + 0xf4) = 1;
  }
  return iVar1;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022380
void param_2_233(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x78));
  return;
}
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 180022412
uint8_t * param_2_239(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return __mk_addr_of(__ext_DAT_180016a69);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022442
void param_2_240(uint64_t p0, int64_t p1) {
  __ext_CDocument_CDocument(*(CDocument **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022454
void param_2_241(uint64_t p0, int64_t p1) {
  __ext_CObList_CObList((CObList *)(*(int64_t *)(p1 + 0x40) + 0xa0));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800225e9
uint8_t * param_2_251(uint64_t p0, int64_t p1) {
  int64_t lVar1;
  CException *self;
  
  lVar1 = *(int64_t *)(p1 + 0x80);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
  __ext__AfxRelease((IUnknown **)(lVar1 + 0xe8));
  if (*(int64_t *)(p1 + 0x88) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  self = *(CException **)(p1 + 0x30);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,*(int64_t *)(p1 + 0x88),self,0,0xf101);
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_180018cd0);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022677
uint8_t * param_2_252(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x40));
  return __mk_addr_of(__ext_DAT_18002265a);
}
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1800228ce
void param_2_265(uint64_t p0, int64_t p1) {
  __ext_COleStreamFile_Abort((COleStreamFile *)(p1 + 0x58));
  __ext_COleDocument_CommitItems(*(COleDocument **)(p1 + 0x120),0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022902
void param_2_266(uint64_t p0, int64_t p1) {
  __ext_COleStreamFile_COleStreamFile((COleStreamFile *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022914
void param_2_267(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022926
void param_2_268(uint64_t p0, int64_t p1) {
  __ext_CArchive_CArchive((CArchive *)(p1 + 0x90));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022984
uint8_t * param_2_273(uint64_t p0, int64_t p1) {
  IUnknown **__ext_ppIVar1;
  IUnknown *__ext_pIVar2;
  int64_t lVar3;
  CException *self;
  
  __ext_pIVar2 = *(IUnknown **)(p1 + 0x88);
  lVar3 = *(int64_t *)(p1 + 0x70);
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    __ext_ppIVar1 = (IUnknown **)(lVar3 + 0xe8);
    __ext__AfxRelease(__ext_ppIVar1);
    *__ext_ppIVar1 = __ext_pIVar2;
  }
  if (*(int64_t *)(p1 + 0x78) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  self = *(CException **)(p1 + 0x38);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar3,*(int64_t *)(p1 + 0x78),self,1,0xf102);
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_180029531);
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 180022a10
uint8_t * param_2_274(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x48));
  return __mk_addr_of(__ext_DAT_1800229f2);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180096172
void param_2_1374(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800963df
void param_2_1375(uint64_t p0, int64_t p1) {
  __ext_COleStreamFile_COleStreamFile((COleStreamFile *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800963eb
void param_2_1376(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800963f7
void param_2_1377(uint64_t p0, int64_t p1) {
  __ext_CArchive_CArchive((CArchive *)(p1 + 0x90));
  return;
}
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180096403
void param_2_1378(uint64_t p0, int64_t p1) {
  __ext_COleStreamFile_Abort((COleStreamFile *)(p1 + 0x50));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180096610
void param_2_1379(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18009661c
void param_2_1380(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}