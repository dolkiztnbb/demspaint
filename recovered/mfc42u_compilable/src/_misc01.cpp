#include "recovered.h"
// original compilation unit: _misc01.cpp
// undefined8 __fastcall DllMain(CThreadLocal<_AFX_THREAD_STATE> * param_1, int param_2)
// address 180001514
uint64_t param_2(uint8_t * p0, int p1) {
  uint8_t *__ext_p_Var1;
  int64_t lVar2;
  void * __ext_pHVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  uint8_t *self;
  uint8_t bVar5;
  uint8_t __ext_auStack_168 [32];
  uint64_t local_148;
  CDynLinkLibrary *local_140;
  uint8_t local_138 [288];
  uint64_t local_18;
  
  local_148 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_168;
  if (p1 == 1) {
    bVar5 = __ext_DAT_18014f038 == 0;
    __ext__DAT_18014cc50 = __ext_DAT_18014cc58;
    __ext__DAT_18014cc68 = __ext_DAT_18014cc70;
    __ext__DAT_18014cc30 = p0;
    __ext__DAT_18014cc38 = p0;
    __ext_AfxInitExtensionModule((AFX_EXTENSION_MODULE *)__mk_addr_of(__ext_DAT_18014f038),(uint8_t *)p0);
    __ext_AfxWinInit((uint8_t *)p0,(uint8_t *)0x0,__mk_addr_of(__ext_afxChNil),0);
    if (bVar5) {
      COleObjectFactory_RegisterAll();
    }
    __ext_p_Var1 = __ext_CThreadLocal_GetData(p0);
    __ext_AfxSetModuleState(*(AFX_MODULE_STATE **)(__ext_p_Var1 + 0x10));
    local_140 = __ext_operator_new(0x80);
    lVar2 = 0;
    if (local_140 != (CDynLinkLibrary *)0x0) {
      lVar2 = __ext_CDynLinkLibrary_CDynLinkLibrary(local_140,(AFX_EXTENSION_MODULE *)__mk_addr_of(__ext_DAT_18014f038),1);
    }
    *(uint64_t *)(lVar2 + 0x60) = 0;
    __ext_GetSystemDirectoryA(local_138,0x112);
    __ext_strcat_s(local_138,0x112,"\\MFC42");
    __ext_strcat_s(local_138,0x112,"LOC");
    __ext_strcat_s(local_138,0x112,".DLL");
    __ext_pHVar3 = __ext_LoadLibraryExA(local_138,(void *)0x0,2);
    __ext_pAVar4 = AfxGetModuleState();
    *(void * *)(__ext_pAVar4 + 0x2090) = __ext_pHVar3;
    __ext__DAT_18014ecb0 = __ext_pHVar3;
  }
  else if (p1 == 0) {
    __ext_pAVar4 = AfxGetModuleState();
    if (*(void * *)(__ext_pAVar4 + 0x2090) != (void *)0x0) {
      __ext_FreeLibrary(*(void * *)(__ext_pAVar4 + 0x2090));
      *(uint64_t *)(__ext_pAVar4 + 0x2090) = 0;
    }
    while (*(int64_t *)(__ext_pAVar4 + 0x2080) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    self = (uint8_t *)__mk_addr_of(__ext_DAT_18014f038);
    __ext_AfxTermExtensionModule((AFX_EXTENSION_MODULE *)__mk_addr_of(__ext_DAT_18014f038),0);
    __ext_p_Var1 = __ext_CThreadLocal_GetData(self);
    __ext_pAVar4 = __ext_AfxSetModuleState((AFX_MODULE_STATE *)__mk_addr_of(__ext_DAT_18014cc20));
    *(AFX_MODULE_STATE **)(__ext_p_Var1 + 0x10) = __ext_pAVar4;
    __ext_AfxTermExtensionModule((AFX_EXTENSION_MODULE *)__mk_addr_of(__ext_DAT_18014f038),1);
    __ext_AfxTermLocalData((uint8_t *)0x0,1);
  }
  else if (p1 == 3) {
    __ext_AfxTermThread((uint8_t *)0x0);
  }
  return 1;
}
// undefined __thiscall CMultiDocTemplate(CMultiDocTemplate * this, uint param_1, CRuntimeClass * param_2, CRuntimeClass * param_3, CRuntimeClass * param_4)
// address 180001ad0
CMultiDocTemplate * param_4(CMultiDocTemplate * p0, uint32_t p1, CRuntimeClass * p2, CRuntimeClass * p3, CRuntimeClass * p4) {
                    /* 0x1ad0  438   */
  __ext_CDocTemplate_CDocTemplate((CDocTemplate *)p0,p1,p2,p3,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xd0) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xf0) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint32_t *)(p0 + 0x100) = 10;
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint32_t *)(p0 + 0x108) = 0;
  if (__ext_CDocManager_bStaticInit == 0) {
    __ext_LoadTemplate(p0);
  }
  return p0;
}
// undefined __thiscall CMDIFrameWnd(CMDIFrameWnd * this)
// address 180001b80
CMDIFrameWnd * self(CMDIFrameWnd * p0) {
                    /* 0x1b80  428   */
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  *(uint64_t *)(p0 + 0x150) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// int __cdecl AfxOleCanExitApp(void)
// address 180001d10
int AfxOleCanExitApp(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x1d10  1501   */
  __ext_pAVar1 = AfxGetModuleState();
  return (uint32_t)(*(int *)(__ext_pAVar1 + 0x60) == 0);
}
// void __thiscall HideApplication(CWinApp * this)
// address 180001d30
void self_4(CWinApp * p0) {
                    /* 0x1d30  4172   */
  __ext__ShowWindow_CWnd__QEAAHH_Z(*(void * *)(p0 + 0x40),0);
  __ext_ShowOwnedPopups(*(void * *)(*(int64_t *)(p0 + 0x40) + 0x40),0);
  __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z(*(void * *)(p0 + 0x40),(void *)__mk_addr_of(__ext_CWnd_wndBottom),0,0,0,0,0x13)
  ;
  return;
}
// void __thiscall BringToTop(CFrameWnd * this, int param_1)
// address 180001e40
void param_1_5(CFrameWnd * p0, int p1) {
  void * hWnd;
  
                    /* 0x1e40  1696   */
  if ((8 < (uint32_t)p1) || ((0x1d1U >> (p1 & 0x1fU) & 1) == 0)) {
    hWnd = __ext_GetLastActivePopup(*(void * *)(p0 + 0x40));
    __ext_BringWindowToTop(hWnd);
  }
  return;
}
// void __thiscall ~CMultiDocTemplate(CMultiDocTemplate * this)
// address 180001eb0
void self_5(CMultiDocTemplate * p0) {
                    /* 0x1eb0  933   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void * *)(p0 + 0xc0) != (void *)0x0) {
    __ext_DestroyMenu(*(void * *)(p0 + 0xc0));
  }
  if (*(HGLOBAL *)(p0 + 200) != (HGLOBAL)0x0) {
    __ext_FreeResource(*(HGLOBAL *)(p0 + 200));
  }
  __ext_CPtrList_CPtrList((CPtrList *)(p0 + 0xd0));
  __ext_CDocTemplate_CDocTemplate((CDocTemplate *)p0);
  return;
}
// void __thiscall AddDocument(CMultiDocTemplate * this, CDocument * param_1)
// address 180001f20
void param_1_6(CMultiDocTemplate * p0, CDocument * p1) {
                    /* 0x1f20  1339   */
  *(CMultiDocTemplate **)(p1 + 0x50) = p0;
  __ext_CPtrList_AddTail((CPtrList *)(p0 + 0xd0),p1);
  return;
}
// int __thiscall SaveAllModified(CDocManager * this)
// address 180001f40
int self_6(CDocManager * p0) {
  int iVar1;
  uint8_t *local_res8 [4];
  
                    /* 0x1f40  6069   */
  local_res8[0] = *(uint8_t **)(p0 + 0x10);
  if (local_res8[0] != (uint8_t *)0x0) {
    do {
      __ext_CPtrList_GetNext((CPtrList *)(p0 + 8),local_res8);
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (iVar1 == 0) {
        return 0;
      }
    } while (local_res8[0] != (uint8_t *)0x0);
  }
  return 1;
}
// void * __thiscall `vector_deleting_destructor'(_AFX_BASE_MODULE_STATE * this, uint param_1)
// address 180001fa0
void * param_1_7(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_BASE_MODULE_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// void __thiscall ~_AFX_BASE_MODULE_STATE(_AFX_BASE_MODULE_STATE * this)
// address 180001ff0
void self_7(uint8_t * p0) {
                    /* 0x1ff0  795   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AFX_MODULE_STATE_AFX_MODULE_STATE((AFX_MODULE_STATE *)p0);
  return;
}
// void __thiscall ~CDocument(CDocument * this)
// address 180002040
void self_9(CDocument * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  
                    /* 0x2040  863   */
  uVar1 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_DisconnectViews(p0);
  if (*(int64_t *)(p0 + 0x50) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x50),p0,__ext_in_R8,__ext_in_R9,uVar1);
  }
  __ext_CPtrList_CPtrList((CPtrList *)(p0 + 0x58));
  __ext_CString_CString((CString *)(p0 + 0x48));
  __ext_CString_CString((CString *)(p0 + 0x40));
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void __thiscall ~CDocManager(CDocManager * this)
// address 1800020b0
void self_10(CDocManager * p0) {
  CPtrList *__ext_this_00;
  void *__ext_pvVar1;
  uint8_t *__ext_p_Var2;
  void **__ext_ppvVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t *local_res8;
  uint64_t uVar4;
  
                    /* 0x20b0  859   */
  uVar4 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  local_res8 = *(uint8_t **)(p0 + 0x10);
  __ext_this_00 = (CPtrList *)(p0 + 8);
  while (__ext_p_Var2 = local_res8, local_res8 != (uint8_t *)0x0) {
    __ext_ppvVar3 = __ext_CPtrList_GetNext(__ext_this_00,&local_res8);
    __ext_pvVar1 = *__ext_ppvVar3;
    if (*(int *)((int64_t)__ext_pvVar1 + 0x40) != 0) {
      __ext_CPtrList_RemoveAt(__ext_this_00,__ext_p_Var2);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1,1,__ext_in_R8,__ext_in_R9,uVar4);
    }
  }
  __ext_CPtrList_CPtrList(__ext_this_00);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CRecentFileList * this, uint param_1)
// address 180002160
void * param_1_8(CRecentFileList * p0, uint32_t p1) {
  ~CRecentFileList(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall ~CRecentFileList(CRecentFileList * this)
// address 1800021a0
void self_11(CRecentFileList * p0) {
  void *__ext_pvVar1;
  
                    /* 0x21a0  1010   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pvVar1 = *(void **)(p0 + 0x10);
  if (__ext_pvVar1 != (void *)0x0) {
    __ext__eh_vector_destructor_iterator_(__ext_pvVar1,8,*(uint64_t *)((int64_t)__ext_pvVar1 + -8),__ext_CString_CString)
    ;
    __ext_free((uint64_t *)((int64_t)__ext_pvVar1 + -8));
  }
  __ext_CString_CString((CString *)(p0 + 0x30));
  __ext_CString_CString((CString *)(p0 + 0x20));
  __ext_CString_CString((CString *)(p0 + 0x18));
  return;
}
// void __thiscall ~CSessionMapPtrToPtr(CSessionMapPtrToPtr * this)
// address 1800022ac
void self_13(CSessionMapPtrToPtr * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CCriticalSection_CCriticalSection((CCriticalSection *)(p0 + 0x38));
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)p0);
  return;
}
// undefined __thiscall CCommandLineInfo(CCommandLineInfo * this)
// address 1800022e0
CCommandLineInfo * self_14(CCommandLineInfo * p0) {
                    /* 0x22e0  318   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x28) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x30) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 1;
  return p0;
}
// void __thiscall CloseAllDocuments(CDocManager * this, int param_1)
// address 180002330
void param_1_9(CDocManager * p0, int p1) {
  void **__ext_ppvVar1;
  uint8_t *local_res8;
  
                    /* 0x2330  2001   */
  local_res8 = *(uint8_t **)(p0 + 0x10);
  if (local_res8 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 8),&local_res8);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*__ext_ppvVar1,p1);
    } while (local_res8 != (uint8_t *)0x0);
  }
  return;
}
// undefined __thiscall CSyncObject(CSyncObject * this, ushort * param_1)
// address 180002390
CSyncObject * param_1_10(CSyncObject * p0, uint16_t * p1) {
                    /* 0x2390  629   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CCriticalSection(CCriticalSection * this)
// address 1800023f0
void self_16(CCriticalSection * p0) {
                    /* 0x23f0  842   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_DeleteCriticalSection((LPCRITICAL_SECTION)(p0 + 0x10));
  __ext_CSyncObject_CSyncObject((CSyncObject *)p0);
  return;
}
// void __thiscall LoadTemplate(CMultiDocTemplate * this)
// address 180002430
void self_17(CMultiDocTemplate * p0) {
  uint8_t *__ext_hInstance;
  void * __ext_pHVar1;
  HACCEL __ext_pHVar2;
  
                    /* 0x2430  4475   */
  __ext_CDocTemplate_LoadTemplate((CDocTemplate *)p0);
  if ((*(int *)(p0 + 0x80) != 0) && (*(int64_t *)(p0 + 0xc0) == 0)) {
    __ext_hInstance = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x80),(uint16_t *)0x4);
    __ext_pHVar1 = __ext_LoadMenuW(__ext_hInstance,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x80));
    *(void * *)(p0 + 0xc0) = __ext_pHVar1;
    __ext_pHVar2 = __ext_LoadAcceleratorsW(__ext_hInstance,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x80));
    *(HACCEL *)(p0 + 200) = __ext_pHVar2;
  }
  return;
}
// undefined __thiscall CMDIChildWnd(CMDIChildWnd * this)
// address 180002560
CMDIChildWnd * self_18(CMDIChildWnd * p0) {
                    /* 0x2560  427   */
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  *(uint64_t *)(p0 + 0x150) = 0;
  *(uint32_t *)(p0 + 0x158) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall OnDestroy(CMDIChildWnd * this)
// address 1800025a0
void self_19(CMDIChildWnd * p0) {
                    /* 0x25a0  4851   */
  __ext_UpdateClientEdge(p0,(tagRECT *)0x0);
  __ext_CFrameWnd_OnDestroy((CFrameWnd *)p0);
  return;
}
// void __thiscall ParseLast(CCommandLineInfo * this, int param_1)
// address 1800025d0
void param_1_12(CCommandLineInfo * p0, int p1) {
  uint32_t uVar1;
  
                    /* 0x25d0  5635   */
  if (p1 != 0) {
    uVar1 = 1;
    if ((*(int *)(p0 + 0x14) == 0) && (*(int *)(*(int64_t *)(p0 + 0x18) + -8) != 0)) {
      *(uint32_t *)(p0 + 0x14) = 1;
    }
    if ((*(int *)(p0 + 0xc) != 0) || (*(int *)(p0 + 0x10) != 0)) {
      uVar1 = 0;
    }
    *(uint32_t *)(p0 + 8) = uVar1;
  }
  return;
}
// void __thiscall AddDocTemplate(CWinApp * this, CDocTemplate * param_1)
// address 180002610
void param_1_13(CWinApp * p0, CDocTemplate * p1) {
  int64_t *__ext_plVar1;
  
                    /* 0x2610  1337   */
  __ext_plVar1 = *(int64_t **)(p0 + 0xf8);
  if (__ext_plVar1 == (int64_t *)0x0) {
    __ext_plVar1 = __ext_operator_new(0x40);
    if (__ext_plVar1 == (int64_t *)0x0) {
      __ext_plVar1 = (int64_t *)0x0;
    }
    else {
      *__ext_plVar1 = (int64_t)__ext_CDocManager_vftable;
      __ext_plVar1[4] = 0;
      __ext_plVar1[5] = 0;
      __ext_plVar1[3] = 0;
      __ext_plVar1[2] = 0;
      __ext_plVar1[6] = 0;
      __ext_plVar1[1] = (int64_t)__ext_CPtrList_vftable;
      *(uint32_t *)(__ext_plVar1 + 7) = 10;
    }
    *(int64_t **)(p0 + 0xf8) = __ext_plVar1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*__ext_plVar1 + 0x28))(__ext_plVar1,p1);
  return;
}
// void __thiscall OnDestroy(CFrameWnd * this)
// address 180002910
void self_21(CFrameWnd * p0) {
  void * __ext_hMenu;
  AFX_MODULE_STATE *__ext_pAVar1;
  void * __ext_pHVar2;
  
                    /* 0x2910  4849   */
  __ext_DestroyDockBars(p0);
  if (*(int64_t *)(p0 + 0x88) != 0) {
    __ext_hMenu = *(void * *)(p0 + 0x88);
    __ext_pHVar2 = __ext_GetMenu(*(void * *)(p0 + 0x40));
    if (__ext_pHVar2 != __ext_hMenu) {
      __ext_SetMenu(*(void * *)(p0 + 0x40),__ext_hMenu);
    }
  }
  __ext_pAVar1 = AfxGetModuleState();
  if ((*(int64_t *)(__ext_pAVar1 + 8) != 0) &&
     (*(CFrameWnd **)(*(int64_t *)(__ext_pAVar1 + 8) + 0x40) == p0)) {
    __ext_WinHelpW(*(void * *)(p0 + 0x40),(uint16_t *)0x0,2,0);
  }
  __ext_CWnd_OnDestroy((CWnd *)p0);
  return;
}
// void __thiscall RemoveFrameWnd(CFrameWnd * this)
// address 1800029b0
void self_22(CFrameWnd * p0) {
  AFX_MODULE_THREAD_STATE *__ext_pAVar1;
  
                    /* 0x29b0  5947   */
  __ext_pAVar1 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(*(int64_t *)(p0 + 0x38) + 0x20f8)
                     );
  __ext_CSimpleList_Remove((CSimpleList *)(__ext_pAVar1 + 0x10),p0);
  return;
}
// undefined __thiscall CDocTemplate(CDocTemplate * this, uint param_1, CRuntimeClass * param_2, CRuntimeClass * param_3, CRuntimeClass * param_4)
// address 1800029e0
CDocTemplate * param_4_2(CDocTemplate * p0, uint32_t p1, CRuntimeClass * p2, CRuntimeClass * p3, CRuntimeClass * p4) {
  CDocManager *__ext_pCVar1;
  CDocManager *__ext_pCVar2;
  
                    /* 0x29e0  350   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0xb8) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 0x80) = p1;
  __ext_pCVar2 = (CDocManager *)0x0;
  *(uint64_t *)(p0 + 0x84) = 0;
  *(uint32_t *)(p0 + 0x8c) = 0;
  *(CRuntimeClass **)(p0 + 0x90) = p2;
  *(CRuntimeClass **)(p0 + 0x98) = p3;
  *(CRuntimeClass **)(p0 + 0xa0) = p4;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x78) = 0;
  if (__ext_CDocManager_bStaticInit == 0) {
    *(uint32_t *)(p0 + 0x40) = 1;
    __ext_LoadTemplate(p0);
  }
  else {
    *(uint32_t *)(p0 + 0x40) = 0;
    if (__ext_CDocManager_pStaticList == (CPtrList *)0x0) {
      __ext_CDocManager_pStaticList = __ext_operator_new(0x38);
      if (__ext_CDocManager_pStaticList == (CPtrList *)0x0) {
        __ext_CDocManager_pStaticList = (CPtrList *)__ext_pCVar2;
      }
      else {
        *(uint8_t ***)__ext_CDocManager_pStaticList = __ext_CPtrList_vftable;
        *(uint64_t *)(__ext_CDocManager_pStaticList + 0x18) = 0;
        *(uint64_t *)(__ext_CDocManager_pStaticList + 0x20) = 0;
        *(uint64_t *)(__ext_CDocManager_pStaticList + 0x10) = 0;
        *(uint64_t *)(__ext_CDocManager_pStaticList + 8) = 0;
        *(uint64_t *)(__ext_CDocManager_pStaticList + 0x28) = 0;
        *(uint32_t *)(__ext_CDocManager_pStaticList + 0x30) = 10;
      }
    }
    if (__ext_CDocManager_pStaticDocManager == (CDocManager *)0x0) {
      __ext_pCVar1 = __ext_operator_new(0x40);
      if (__ext_pCVar1 != (CDocManager *)0x0) {
        *(uint8_t ***)__ext_pCVar1 = __ext_CDocManager_vftable;
        *(uint8_t ***)(__ext_pCVar1 + 8) = __ext_CPtrList_vftable;
        *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
        *(uint64_t *)(__ext_pCVar1 + 0x28) = 0;
        *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
        *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
        *(uint64_t *)(__ext_pCVar1 + 0x30) = 0;
        *(uint32_t *)(__ext_pCVar1 + 0x38) = 10;
        __ext_pCVar2 = __ext_pCVar1;
      }
      __ext_CDocManager_pStaticDocManager = __ext_pCVar2;
    }
    __ext_CPtrList_AddTail(__ext_CDocManager_pStaticList,p0);
  }
  return p0;
}
// void __thiscall OnDestroy(CTreeView * this)
// address 180002b80
void self_23(CTreeView * p0) {
                    /* 0x2b80  4858   */
  __ext_RemoveImageList(p0,0);
  __ext_RemoveImageList(p0,2);
  __ext_CView_OnDestroy((CView *)p0);
  return;
}
// CDocument * __thiscall GetNextDoc(CMultiDocTemplate * this, __POSITION * * param_1)
// address 180002eb0
CDocument * param_1_17(CMultiDocTemplate * p0, uint8_t ** p1) {
  CDocument *__ext_pCVar1;
  
                    /* 0x2eb0  3590   */
  __ext_pCVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xd0),p1);
  return __ext_pCVar1;
}
// void * __thiscall GetNext(CPtrList * this, __POSITION * * param_1)
// address 180002ed0
void * param_1_18(CPtrList * p0, uint8_t ** p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x2ed0  3575  
                       0x2ed0  3577  
                       0x2ed0  3592   */
  __ext_p_Var1 = *p1;
  if (__ext_p_Var1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *p1 = *(uint8_t **)__ext_p_Var1;
  return *(void **)(__ext_p_Var1 + 0x10);
}
// void * * __thiscall GetNext(CPtrList * this, __POSITION * * param_1)
// address 180002f00
void ** param_1_19(CPtrList * p0, uint8_t ** p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x2f00  3576   */
  __ext_p_Var1 = *p1;
  if (__ext_p_Var1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *p1 = *(uint8_t **)__ext_p_Var1;
  return (void **)(__ext_p_Var1 + 0x10);
}
// CView * __thiscall GetNextView(CDocument * this, __POSITION * * param_1)
// address 180002f30
CView * param_1_20(CDocument * p0, uint8_t ** p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x2f30  3601   */
  __ext_p_Var1 = *p1;
  if (__ext_p_Var1 == (uint8_t *)0x0) {
    return (CView *)0x0;
  }
  *p1 = *(uint8_t **)__ext_p_Var1;
  return *(CView **)(__ext_p_Var1 + 0x10);
}
// int __cdecl AfxIsValidString(char * param_1, int param_2)
// address 180002f50
int param_2_3(char * p0, int p1) {
                    /* 0x2f50  1483  
                       0x2f50  1484  
                       0x2f50  1485   */
  return (int)(p0 != (char *)0x0);
}
// void __thiscall ~CThreadLocalObject(CThreadLocalObject * this)
// address 180003400
void self_26(CThreadLocalObject * p0) {
                    /* 0x3400  1051   */
  if ((*(int *)p0 != 0) && (__ext__afxThreadData != (CThreadSlotData *)0x0)) {
    __ext_CThreadSlotData_FreeSlot(__ext__afxThreadData,*(int *)p0);
  }
  *(uint32_t *)p0 = 0;
  return;
}
// void __thiscall FreeSlot(CThreadSlotData * this, int param_1)
// address 180003430
void param_1_21(CThreadSlotData * p0, int p1) {
  uint32_t *__ext_puVar1;
  int64_t lVar2;
  int64_t lVar3;
  int64_t lVar4;
  int64_t lVar5;
  
                    /* 0x3430  2889   */
  lVar5 = (int64_t)p1;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  if ((0 < p1) && (p1 < *(int *)(p0 + 0xc))) {
    for (lVar4 = *(int64_t *)(p0 + 0x18); lVar4 != 0; lVar4 = *(int64_t *)(lVar4 + 8)) {
      if (p1 < *(int *)(lVar4 + 0x10)) {
        lVar3 = *(int64_t *)(lVar4 + 0x18);
        lVar2 = *(int64_t *)(lVar3 + lVar5 * 8);
        if (lVar2 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1);
          lVar3 = *(int64_t *)(lVar4 + 0x18);
        }
        *(uint64_t *)(lVar3 + lVar5 * 8) = 0;
      }
    }
    __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0x10) + lVar5 * 0x10);
    *__ext_puVar1 = *__ext_puVar1 & 0xfffffffe;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800034d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  return;
}
// void __thiscall ~CWinThread(CWinThread * this)
// address 180003550
void self_28(CWinThread * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x3550  1066   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void * *)(p0 + 0x58) != (void *)0x0) {
    __ext_CloseHandle(*(void * *)(p0 + 0x58));
  }
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  if (*(CWinThread **)(__ext_pAVar2 + 8) == p0) {
    *(uint64_t *)(__ext_pAVar2 + 8) = 0;
  }
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// STUBBED: undefined __thiscall CRecentFileList(CRecentFileList * this, uint param_1, ushort * param_2, ushort * param_3, int param_4, int param_5)
// address 1800035c0
CRecentFileList * param_5(...) { return {}; }
// void __thiscall LoadStdProfileSettings(CWinApp * this, uint param_1)
// address 1800036d0
void param_1_22(CWinApp * p0, uint32_t p1) {
  uint32_t __ext_UVar1;
  CRecentFileList *__ext_this_00;
  uint64_t uVar2;
  
                    /* 0x36d0  4472   */
  uVar2 = 0;
  if (p1 != 0) {
    __ext_this_00 = __ext_operator_new(0x38);
    if (__ext_this_00 != (CRecentFileList *)0x0) {
      uVar2 = __ext_CRecentFileList_CRecentFileList
                        (__ext_this_00,0,(uint16_t *)L"Recent File List",(uint16_t *)L"File%d",p1,0x1e);
    }
    *(uint64_t *)(p0 + 0x140) = uVar2;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2);
  }
  __ext_UVar1 = __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z((uint16_t *)p0,L"Settings",-0x7fefad78);
  *(uint32_t *)(p0 + 0x154) = __ext_UVar1;
  return;
}
// undefined __thiscall CDocument(CDocument * this)
// address 180003780
CDocument * self_29(CDocument * p0) {
                    /* 0x3780  351   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x40) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x48) = __ext__afxPchNil;
  *(uint8_t ***)(p0 + 0x58) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint32_t *)(p0 + 0x88) = 10;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint32_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0x94) = 1;
  return p0;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180003810
CNoTrackObject * CProcessLocal_CreateObject(void) {
  uint8_t *self;
  CNoTrackObject *__ext_pCVar1;
  
  self = __ext_CNoTrackObject_operator_new(0x2100);
  __ext_pCVar1 = (CNoTrackObject *)0x0;
  if (self != (uint8_t *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)__ext_AFX_BASE_MODULE_STATE_AFX_BASE_MODULE_STATE(self);
  }
  return __ext_pCVar1;
}
// undefined __thiscall _AFX_BASE_MODULE_STATE(_AFX_BASE_MODULE_STATE * this)
// address 180003840
uint8_t * self_30(uint8_t * p0) {
                    /* 0x3840  265   */
  __ext_AFX_MODULE_STATE_AFX_MODULE_STATE((AFX_MODULE_STATE *)p0,1,__ext_AfxWndProcBase,0x600);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall AFX_MODULE_STATE(AFX_MODULE_STATE * this, int param_1, _func__int64_HWND___ptr_uint___uint64__int64 * param_2, ulong param_3)
// address 180003880
AFX_MODULE_STATE * param_3_3(AFX_MODULE_STATE * p0, int p1, uint8_t * p2, uint32_t p3) {
                    /* 0x3880  288   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)(p0 + 0x2080) = 0;
  *(uint64_t *)(p0 + 0x2088) = 0;
  *(uint64_t *)(p0 + 0x20a0) = 0;
  *(uint64_t *)(p0 + 0x20a8) = 0;
  *(uint32_t *)(p0 + 0x20c0) = 0xffffffff;
  *(uint64_t *)(p0 + 0x20c8) = 0;
  *(uint64_t *)(p0 + 0x20e0) = 0;
  *(uint32_t *)(p0 + 0x20e8) = 0;
  AFX_MODULE_STATE(p0,p1,p2,p3,0);
  return p0;
}
// STUBBED: undefined __thiscall AFX_MODULE_STATE(AFX_MODULE_STATE * this, int param_1, _func__int64_HWND___ptr_uint___uint64__int64 * param_2, ulong param_3, int param_4)
// address 180003900
AFX_MODULE_STATE * param_4_4(...) { return {}; }
// undefined __thiscall CTypeLibCache(CTypeLibCache * this)
// address 1800039b0
CTypeLibCache * self_31(CTypeLibCache * p0) {
                    /* 0x39b0  653   */
  *(uint32_t *)(p0 + 8) = 0xffffffff;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x30) = 0;
  return p0;
}
// undefined __thiscall CDocManager(CDocManager * this)
// address 180003ae0
CDocManager * self_32(CDocManager * p0) {
                    /* 0x3ae0  347   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 8) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint32_t *)(p0 + 0x38) = 10;
  return p0;
}
// void __thiscall AddDocTemplate(CDocManager * this, CDocTemplate * param_1)
// address 180003b20
void param_1_23(CDocManager * p0, CDocTemplate * p1) {
  void **__ext_ppvVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x3b20  1336   */
  if (p1 == (CDocTemplate *)0x0) {
    if (__ext_pStaticList != (CPtrList *)0x0) {
      local_res10[0] = *(uint8_t **)(__ext_pStaticList + 8);
      while (local_res10[0] != (uint8_t *)0x0) {
        __ext_ppvVar1 = __ext_CPtrList_GetNext(__ext_pStaticList,local_res10);
        if (*__ext_ppvVar1 != (void *)0x0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
        }
      }
      if (__ext_pStaticList != (CPtrList *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pStaticList,1);
      }
      __ext_pStaticList = (CPtrList *)0x0;
    }
    __ext_bStaticInit = 0;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    __ext_CPtrList_AddTail((CPtrList *)(p0 + 8),p1);
  }
  return;
}
// undefined __thiscall CSessionMapPtrToPtr(CSessionMapPtrToPtr * this)
// address 180003bdc
CSessionMapPtrToPtr * self_33(CSessionMapPtrToPtr * p0) {
  __ext__DAT_18014c838 = 0;
  __ext__DAT_18014c848 = 0;
  __ext___afxSessionMap = __ext__vftable_;
  __ext__DAT_18014c850 = 0;
  __ext_uRam000000018014c858 = 0;
  __ext__DAT_18014c840 = 0x11;
  __ext__DAT_18014c860 = 10;
  __ext_CCriticalSection_CCriticalSection((CCriticalSection *)__mk_addr_of(__ext_DAT_18014c868));
  return __mk_addr_of(__ext__afxSessionMap);
}
// undefined __thiscall CCriticalSection(CCriticalSection * this)
// address 180003c40
CCriticalSection * self_34(CCriticalSection * p0) {
                    /* 0x3c40  327   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_InitializeCriticalSection((LPCRITICAL_SECTION)(p0 + 0x10));
  return p0;
}
// void __thiscall OnNcDestroy(CListCtrl * this)
// address 180003c80
void self_35(CListCtrl * p0) {
                    /* 0x3c80  5193  
                       0x3c80  5194   */
  __ext_CListView_RemoveImageList((CListView *)p0,0);
  __ext_CListView_RemoveImageList((CListView *)p0,1);
  __ext_CListView_RemoveImageList((CListView *)p0,2);
  __ext_CWnd_OnNcDestroy((CWnd *)p0);
  return;
}
// void __thiscall RemoveImageList(CListView * this, int param_1)
// address 180003cc0
void param_1_24(CListView * p0, int p1) {
  uint8_t *__ext_p_Var1;
  CImageList *__ext_pCVar2;
  
                    /* 0x3cc0  5952  
                       0x3cc0  5953   */
  __ext_p_Var1 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x40),0x1002,(int64_t)p1,0);
  __ext_pCVar2 = __ext_CImageList_FromHandlePermanent(__ext_p_Var1);
  if (__ext_pCVar2 != (CImageList *)0x0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1003,(int64_t)p1,0);
  }
  return;
}
// void __thiscall OnWindowPosChanging(CMDIChildWnd * this, tagWINDOWPOS * param_1)
// address 180003d30
void param_1_25(CMDIChildWnd * p0, tagWINDOWPOS * p1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t __ext_dwStyle;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x3d30  5577   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  if ((__ext_DAT_180149380 != 0) && (((uint8_t)p1[0x20] & 1) == 0)) {
    iVar1 = __ext_UpdateClientEdge(p0,&local_28);
    if (iVar1 != 0) {
      uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
      if ((uVar2 >> 0x18 & 1) != 0) {
        uVar2 = __ext_CWnd_GetExStyle((CWnd *)p0);
        __ext_dwStyle = __ext_CWnd_GetStyle((CWnd *)p0);
        __ext_AdjustWindowRectEx(&local_28,__ext_dwStyle,0,uVar2);
        *(int32_t *)(p1 + 0x10) = local_28.left;
        *(int32_t *)(p1 + 0x18) = local_28.right - local_28.left;
        *(int32_t *)(p1 + 0x14) = local_28.top;
        *(int32_t *)(p1 + 0x1c) = local_28.bottom - local_28.top;
      }
    }
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __cdecl AfxTermLocalData(HINSTANCE__ * param_1, int param_2)
// address 180003e00
void param_2_7(uint8_t * p0, int p1) {
                    /* 0x3e00  1554   */
  if (__ext__afxThreadData != (CThreadSlotData *)0x0) {
    __ext_CThreadSlotData_DeleteValues(__ext__afxThreadData,p0,p1);
  }
  return;
}
// void __thiscall ~CCommandLineInfo(CCommandLineInfo * this)
// address 180003e30
void self_36(CCommandLineInfo * p0) {
                    /* 0x3e30  834   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x30));
  __ext_CString_CString((CString *)(p0 + 0x28));
  __ext_CString_CString((CString *)(p0 + 0x20));
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// int __thiscall GetDocString(CDocTemplate * this, CString * param_1, DocStringIndex param_2)
// address 180003e80
int param_2_8(CDocTemplate * p0, CString * p1, DocStringIndex p2) {
  int iVar1;
  
                    /* 0x3e80  3192   */
  iVar1 = __ext_AfxExtractSubString(p1,*(uint16_t **)(p0 + 0xb8),p2,10);
  return iVar1;
}
// int __thiscall OnCreateClient(CFrameWnd * this, tagCREATESTRUCTW * param_1, CCreateContext * param_2)
// address 180003ea0
int param_2_9(CFrameWnd * p0, tagCREATESTRUCTW * p1, CCreateContext * p2) {
  CWnd *__ext_pCVar1;
  
                    /* 0x3ea0  4817   */
  if (((p2 == (CCreateContext *)0x0) || (*(int64_t *)p2 == 0)) ||
     (__ext_pCVar1 = __ext_CreateView(p0,p2,0xe900), __ext_pCVar1 != (CWnd *)0x0)) {
    return 1;
  }
  return 0;
}
// void __thiscall AddFrameWnd(CFrameWnd * this)
// address 1800040a0
void self_39(CFrameWnd * p0) {
  AFX_MODULE_THREAD_STATE *__ext_pAVar1;
  
                    /* 0x40a0  1346   */
  __ext_pAVar1 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(*(int64_t *)(p0 + 0x38) + 0x20f8)
                     );
  *(uint64_t *)(p0 + *(int64_t *)(__ext_pAVar1 + 0x18)) = *(uint64_t *)(__ext_pAVar1 + 0x10);
  *(CFrameWnd **)(__ext_pAVar1 + 0x10) = p0;
  return;
}
// undefined __thiscall CFrameWnd(CFrameWnd * this)
// address 1800040e0
CFrameWnd * self_40(CFrameWnd * p0) {
                    /* 0x40e0  387   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0xc0) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint32_t *)(p0 + 0xf0) = 10;
  *(uint8_t **)(p0 + 0x130) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 0x84) = 0xffffffff;
  *(uint32_t *)(p0 + 0x80) = 1;
  *(uint64_t *)(p0 + 0x110) = 0;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0xfc) = 0;
  *(uint32_t *)(p0 + 0x104) = 0;
  *(uint64_t *)(p0 + 0x108) = 0;
  *(uint32_t *)(p0 + 0x118) = 0;
  *(uint64_t *)(p0 + 0x120) = 0;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 0x128) = 0;
  *(uint32_t *)(p0 + 0x148) = 0;
  __ext_SetRectEmpty((LPRECT)(p0 + 0xa8));
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint32_t *)(p0 + 0x138) = 0;
  *(uint64_t *)(p0 + 0x140) = 0;
  *(uint32_t *)(p0 + 0xf8) = 0xffffffff;
  __ext_AddFrameWnd(p0);
  return p0;
}
// void __thiscall ~CMapWordToPtr(CMapWordToPtr * this)
// address 180004210
void self_41(CMapWordToPtr * p0) {
                    /* 0x4210  921   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CMapPtrToPtr_RemoveAll((CMapPtrToPtr *)p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// undefined __thiscall CMapWordToPtr(CMapWordToPtr * this, int param_1)
// address 180004240
CMapWordToPtr * param_1_26(CMapWordToPtr * p0, int p1) {
  int iVar1;
  
                    /* 0x4240  426   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  iVar1 = 10;
  if (0 < p1) {
    iVar1 = p1;
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(int *)(p0 + 0x30) = iVar1;
  return p0;
}
// void __thiscall ~CFixedAlloc(CFixedAlloc * this)
// address 180004280
void self_42(CFixedAlloc * p0) {
                    /* 0x4280  882   */
  __ext_FreeAll(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180004297. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_DeleteCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
  return;
}
// void __thiscall FreeAll(CFixedAlloc * this)
// address 1800042b0
void self_43(CFixedAlloc * p0) {
                    /* 0x42b0  2866   */
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
  __ext_CPlex_FreeDataChain(*(CPlex **)(p0 + 8));
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800042ee. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CHandleMap * this, uint param_1)
// address 180004300
void * param_1_27(CHandleMap * p0, uint32_t p1) {
  ~CHandleMap(p0);
  __ext_free(p0);
  return p0;
}
// STUBBED: void __thiscall WriteList(CRecentFileList * this)
// address 180004330
void self_44(...) { }
// CImageList * __cdecl FromHandlePermanent(_IMAGELIST * param_1)
// address 180004560
CImageList * param_1_28(uint8_t * p0) {
  CHandleMap *self;
  CImageList *__ext_pCVar1;
  
                    /* 0x4560  2907   */
  self = __ext_afxMapHIMAGELIST(0);
  __ext_pCVar1 = (CImageList *)0x0;
  if (self != (CHandleMap *)0x0) {
    __ext_pCVar1 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)self,p0);
  }
  return __ext_pCVar1;
}
// int __thiscall UpdateClientEdge(CMDIChildWnd * this, tagRECT * param_1)
// address 180004590
int param_1_29(CMDIChildWnd * p0, tagRECT * p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  CMDIFrameWnd *__ext_this_00;
  CMDIChildWnd *__ext_pCVar3;
  uint32_t __ext_dwNewLong;
  
                    /* 0x4590  6764   */
  if (__ext_DAT_180149380 != 0) {
    __ext_this_00 = __ext_GetMDIFrame(p0);
    __ext_pCVar3 = __ext_CMDIFrameWnd_MDIGetActive(__ext_this_00,(int *)0x0);
    if ((__ext_pCVar3 == (CMDIChildWnd *)0x0) || (__ext_pCVar3 == p0)) {
      uVar1 = __ext_GetWindowLongW(*(void * *)(__ext_this_00 + 0x150),-0x14);
      if ((__ext_pCVar3 == (CMDIChildWnd *)0x0) ||
         ((uVar2 = __ext_CWnd_GetExStyle((CWnd *)p0), (uVar2 >> 9 & 1) != 0 ||
          (uVar2 = __ext_CWnd_GetStyle((CWnd *)p0), (uVar2 >> 0x18 & 1) == 0)))) {
        __ext_dwNewLong = uVar1 | 0x200;
      }
      else {
        __ext_dwNewLong = uVar1 & 0xfffffdff;
      }
      if (uVar1 != __ext_dwNewLong) {
        __ext_RedrawWindow(*(void * *)(__ext_this_00 + 0x150),(RECT *)0x0,(HRGN)0x0,0x81);
        __ext_SetWindowLongW(*(void * *)(__ext_this_00 + 0x150),-0x14,__ext_dwNewLong);
        __ext_SetWindowPos(*(void * *)(__ext_this_00 + 0x150),(void *)0x0,0,0,0,0,0x137);
        if (p1 != (tagRECT *)0x0) {
          __ext_GetClientRect(*(void * *)(__ext_this_00 + 0x150),p1);
        }
        return 1;
      }
    }
  }
  return 0;
}
// void __thiscall OnDestroy(CView * this)
// address 1800046e0
void self_45(CView * p0) {
  CFrameWnd *__ext_this_00;
  
                    /* 0x46e0  4859   */
  __ext_this_00 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if ((__ext_this_00 != (CFrameWnd *)0x0) && (*(CView **)(__ext_this_00 + 0x108) == p0)) {
    __ext_CFrameWnd_SetActiveView(__ext_this_00,(CView *)0x0,1);
  }
  __ext_CWnd_OnDestroy((CWnd *)p0);
  return;
}
// undefined __thiscall CWinThread(CWinThread * this)
// address 180004850
CWinThread * self_46(CWinThread * p0) {
                    /* 0x4850  663   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CommonConstruct(p0);
  return p0;
}
// void __thiscall CommonConstruct(CWinThread * this)
// address 180004890
void self_47(CWinThread * p0) {
                    /* 0x4890  2021   */
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x60) = 0;
  *(uint32_t *)(p0 + 0x70) = 0;
  *(uint32_t *)(p0 + 0xc0) = 0;
  __ext_GetCursorPos((LPPOINT)(p0 + 0xb8));
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0x50) = 1;
  return;
}
// CFrameWnd * __thiscall GetActiveFrame(CMDIFrameWnd * this)
// address 180004a10
CFrameWnd * self_48(CMDIFrameWnd * p0) {
  CMDIChildWnd *__ext_pCVar1;
  
                    /* 0x4a10  2921   */
  __ext_pCVar1 = __ext_MDIGetActive(p0,(int *)0x0);
  if (__ext_pCVar1 == (CMDIChildWnd *)0x0) {
    __ext_pCVar1 = (CMDIChildWnd *)p0;
  }
  return (CFrameWnd *)__ext_pCVar1;
}
// void __thiscall AddView(CDocument * this, CView * param_1)
// address 180004a40
void param_1_31(CDocument * p0, CView * p1) {
                    /* 0x4a40  1389   */
  __ext_CPtrList_AddTail((CPtrList *)(p0 + 0x58),p1);
  *(CDocument **)(p1 + 0x80) = p0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xe0))(p0);
  return;
}
// __POSITION * __thiscall AddTail(CPtrList * this, void * param_1)
// address 180004a90
uint8_t * param_1_32(CPtrList * p0, void * p1) {
  CNode *__ext_pCVar1;
  
                    /* 0x4a90  1381   */
  __ext_pCVar1 = __ext_NewNode(p0,*(CNode **)(p0 + 0x10),(CNode *)0x0);
  *(void **)(__ext_pCVar1 + 0x10) = p1;
  if (*(uint64_t **)(p0 + 0x10) == (uint64_t *)0x0) {
    *(CNode **)(p0 + 8) = __ext_pCVar1;
  }
  else {
    **(uint64_t **)(p0 + 0x10) = __ext_pCVar1;
  }
  *(CNode **)(p0 + 0x10) = __ext_pCVar1;
  return (uint8_t *)__ext_pCVar1;
}
// CNode * __thiscall NewNode(CPtrList * this, CNode * param_1, CNode * param_2)
// address 180004ae0
CNode * param_2_12(CPtrList * p0, CNode * p1, CNode * p2) {
  CNode *__ext_pCVar1;
  CPlex *__ext_pCVar2;
  int iVar3;
  
                    /* 0x4ae0  4642   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar2 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x18);
    iVar3 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar2 = __ext_pCVar2 + (int64_t)iVar3 * 0x18 + 0x10;
    for (; -1 < iVar3; iVar3 = iVar3 + -1) {
      *(uint64_t *)__ext_pCVar2 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar2;
      __ext_pCVar2 = __ext_pCVar2 + -0x18;
    }
  }
  __ext_pCVar1 = *(CNode **)(p0 + 0x20);
  if (__ext_pCVar1 == (CNode *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)__ext_pCVar1;
  *(CNode **)(__ext_pCVar1 + 8) = p1;
  *(CNode **)__ext_pCVar1 = p2;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  return __ext_pCVar1;
}
// undefined __thiscall CWindowDC(CWindowDC * this, CWnd * param_1)
// address 180004b80
CWindowDC * param_1_33(CWindowDC * p0, CWnd * p1) {
  int iVar1;
  void * __ext_pHVar2;
  void * hWnd;
  
                    /* 0x4b80  660   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  if (p1 == (CWnd *)0x0) {
    hWnd = (void *)0x0;
  }
  else {
    hWnd = *(void * *)(p1 + 0x40);
  }
  *(void * *)(p0 + 0x20) = hWnd;
  __ext_pHVar2 = __ext_GetWindowDC(hWnd);
  iVar1 = __ext_CDC_Attach((CDC *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// void __thiscall ~CWindowDC(CWindowDC * this)
// address 180004bf0
void self_49(CWindowDC * p0) {
  uint8_t *__ext_hDC;
  
                    /* 0x4bf0  1064   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_hDC = __ext_CDC_Detach((CDC *)p0);
  if (__ext_hDC != (uint8_t *)0x0) {
    __ext_ReleaseDC(*(void * *)(p0 + 0x20),__ext_hDC);
  }
  __ext_CDC_CDC((CDC *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CTempMenu * this, uint param_1)
// address 180004c40
void * param_1_34(CTempMenu * p0, uint32_t p1) {
  ~CTempMenu(p0);
  if ((p1 & 1) != 0) {
    __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  }
  return p0;
}
// void __thiscall ~CTempMenu(CTempMenu * this)
// address 180004c80
void self_50(CTempMenu * p0) {
                    /* 0x4c80  1048   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CMenu_CMenu((CMenu *)p0);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180004ca0
CObject * CTempMenu_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x4ca0  2248   */
  __ext_pCVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  if (__ext_pCVar1 != (CObject *)0x0) {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
  }
  return __ext_pCVar1;
}
// int __thiscall OnCreate(CView * this, tagCREATESTRUCTW * param_1)
// address 180004db0
int param_1_35(CView * p0, tagCREATESTRUCTW * p1) {
  CDocument *__ext_this_00;
  int iVar1;
  int64_t __ext__Var2;
  
                    /* 0x4db0  4813   */
  __ext__Var2 = __ext_CWnd_Default((CWnd *)p0);
  if ((int)__ext__Var2 == -1) {
    iVar1 = -1;
  }
  else {
    if ((*(int64_t *)p1 != 0) &&
       (__ext_this_00 = *(CDocument **)(*(int64_t *)p1 + 8), __ext_this_00 != (CDocument *)0x0)) {
      __ext_CDocument_AddView(__ext_this_00,p0);
    }
    iVar1 = 0;
  }
  return iVar1;
}
// void __thiscall ~CHandleMap(CHandleMap * this)
// address 180004e00
void self_52(CHandleMap * p0) {
                    /* 0x4e00  898   */
  __ext_DeleteTemp(p0);
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)(p0 + 0x38));
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)p0);
  return;
}
// void __thiscall RemoveAll(CMapPtrToPtr * this)
// address 180004e30
void self_53(CMapPtrToPtr * p0) {
                    /* 0x4e30  5914  
                       0x4e30  5920   */
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  __ext_CPlex_FreeDataChain(*(CPlex **)(p0 + 0x28));
  *(uint64_t *)(p0 + 0x28) = 0;
  return;
}
// void __thiscall OnPaint(CView * this)
// address 180004e80
void self_54(CView * p0) {
  uint8_t __ext_auStack_b8 [32];
  uint64_t local_98;
  CPaintDC local_88 [112];
  uint64_t local_18;
  
                    /* 0x4e80  5268   */
  local_98 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  __ext_CPaintDC_CPaintDC(local_88,(CWnd *)p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_88,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_88);
  __ext_CPaintDC_CPaintDC(local_88);
  return;
}
// CString __thiscall GetItemText(CTreeCtrl * this, _TREEITEM * param_1)
// address 180004f20
uint8_t * param_1_36(CTreeCtrl * p0, uint8_t * p1) {
  int iVar1;
  int iVar2;
  uint32_t local_48 [6];
  uint16_t * local_30;
  int local_28;
  
                    /* 0x4f20  3419   */
  local_48[0] = 1;
  *(uint8_t **)p1 = __ext__afxPchNil;
  iVar2 = 0x80;
  do {
    iVar2 = iVar2 * 2;
    local_30 = (uint16_t *)__ext_CString_GetBufferSetLength((CString *)p1,iVar2);
    local_28 = iVar2;
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x113e,0,(int64_t)local_48);
    iVar1 = __ext_lstrlenW(local_30);
  } while (iVar1 == iVar2 + -1);
  __ext_CString_ReleaseBuffer((CString *)p1,-1);
  return p1;
}
// _IMAGELIST * __thiscall Detach(CImageList * this)
// address 180004fe0
uint8_t * self_55(CImageList * p0) {
  uint8_t *__ext_p_Var1;
  CHandleMap *__ext_this_00;
  
                    /* 0x4fe0  2464   */
  __ext_p_Var1 = *(uint8_t **)(p0 + 8);
  if (__ext_p_Var1 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_afxMapHIMAGELIST(0);
    if (__ext_this_00 != (CHandleMap *)0x0) {
      __ext_CMapPtrToPtr_RemoveKey((CMapPtrToPtr *)__ext_this_00,*(void **)(p0 + 8));
    }
  }
  *(uint64_t *)(p0 + 8) = 0;
  return __ext_p_Var1;
}
// int __thiscall Create(CImageList * this, int param_1, int param_2, uint param_3, int param_4, int param_5)
// address 180005030
int param_5_2(CImageList * p0, int p1, int p2, uint32_t p3, int p4, int p5) {
  int iVar1;
  HIMAGELIST __ext_p_Var2;
  
                    /* 0x5030  2105   */
  __ext_p_Var2 = __ext_ImageList_Create(p1,p2,p3,p4,p5);
  iVar1 = __ext_Attach(p0,__ext_p_Var2);
  return iVar1;
}
// int __thiscall IsEmpty(CString * this)
// address 180005090
int self_56(CString * p0) {
                    /* 0x5090  4352   */
  return (int)(*(int *)(*(int64_t *)p0 + -8) == 0);
}
// ushort __thiscall operator[](CString * this, int param_1)
// address 1800050b0
uint16_t param_1_37(CString * p0, int p1) {
  uint16_t uVar1;
  
                    /* 0x50b0  1229   */
  uVar1 = 0;
  if ((-1 < p1) && (p1 < *(int *)(*(int64_t *)p0 + -8))) {
    uVar1 = *(uint16_t *)(*(int64_t *)p0 + (int64_t)p1 * 2);
  }
  return uVar1;
}
// int __cdecl IsDirSep(ushort param_1)
// address 180005310
int param_1_38(uint16_t p0) {
                    /* 0x5310  4336   */
  if ((p0 == 0x5c) || (p0 == 0x2f)) {
    return 1;
  }
  return 0;
}
// void __thiscall CalcWindowRect(CWnd * this, tagRECT * param_1, uint param_2)
// address 180005360
void param_2_16(CWnd * p0, tagRECT * p1, uint32_t p2) {
  uint32_t __ext_dwExStyle;
  uint32_t __ext_dwStyle;
  
                    /* 0x5360  1736   */
  __ext_dwExStyle = __ext_GetExStyle(p0);
  if (p2 == 0) {
    __ext_dwExStyle = __ext_dwExStyle & 0xfffffdff;
  }
  __ext_dwStyle = __ext_GetStyle(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800053b3. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_AdjustWindowRectEx(p1,__ext_dwStyle,0,__ext_dwExStyle);
  return;
}
// void __thiscall ReleaseBuffer(CString * this, int param_1)
// address 1800056f0
void param_1_40(CString * p0, int p1) {
  int64_t lVar1;
  uint64_t uVar2;
  int iVar3;
  uint64_t uVar4;
  
                    /* 0x56f0  5887   */
  __ext_CopyBeforeWrite(p0);
  lVar1 = *(int64_t *)p0;
  if (lVar1 != 0) {
    uVar2 = 0xffffffffffffffff;
    uVar4 = (uint64_t)(uint32_t)p1;
    if (p1 == -1) {
      do {
        uVar2 = uVar2 + 1;
      } while (*(short *)(lVar1 + uVar2 * 2) != 0);
      uVar4 = uVar2;
    }
    iVar3 = (int)uVar4;
    if (*(int *)(lVar1 + -4) < iVar3) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    *(int *)(lVar1 + -8) = iVar3;
    *(uint16_t *)(*(int64_t *)p0 + (int64_t)iVar3 * 2) = 0;
  }
  return;
}
// void __cdecl _AfxHandleActivate(CWnd * param_1, __uint64 param_2, CWnd * param_3)
// address 180005918
void param_3_6(CWnd * p0, uint64_t p1, CWnd * p2) {
  uint32_t uVar1;
  CWnd *__ext_pCVar2;
  CWnd *__ext_pCVar3;
  uint64_t local_18;
  uint64_t local_10;
  
  uVar1 = __ext_CWnd_GetStyle(p0);
  if ((uVar1 >> 0x1e & 1) == 0) {
    __ext_pCVar2 = __ext_CWnd_GetTopLevelParent(p0);
    __ext_pCVar3 = __ext_CWnd_GetTopLevelParent(p2);
    if (__ext_pCVar2 != __ext_pCVar3) {
      local_18 = *(uint64_t *)(p0 + 0x40);
      local_10 = 0;
      if (p2 != (CWnd *)0x0) {
        local_10 = *(uint64_t *)(p2 + 0x40);
      }
      __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x36e,p1,(int64_t)&local_18);
    }
  }
  return;
}
// STUBBED: int __thiscall Attach(CImageList * this, _IMAGELIST * param_1)
// address 1800059b0
int param_1_42(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(_AFX_THREAD_STATE * this, uint param_1)
// address 180005a50
void * param_1_44(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_THREAD_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180005c80
CNoTrackObject * CThreadLocal_CreateObject(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x340);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_THREAD_STATE_vftable;
    *(uint32_t *)(__ext_pCVar1 + 0x2d8) = 0xffffffff;
    *(uint32_t *)(__ext_pCVar1 + 800) = 0xffffffff;
    *(uint64_t *)(__ext_pCVar1 + 0x2c8) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x330) = 0;
  }
  return __ext_pCVar1;
}
// undefined __thiscall _AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
// address 180005ce0
uint8_t * self_61(uint8_t * p0) {
                    /* 0x5ce0  276   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x2d8) = 0xffffffff;
  *(uint32_t *)(p0 + 800) = 0xffffffff;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x2c8) = 0;
  *(uint64_t *)(p0 + 0x330) = 0;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CTempGdiObject * this, uint param_1)
// address 180005e90
void * param_1_48(CTempGdiObject * p0, uint32_t p1) {
  ~CTempGdiObject(p0);
  if ((p1 & 1) != 0) {
    __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  }
  return p0;
}
// void __thiscall ~CTempGdiObject(CTempGdiObject * this)
// address 180005ed0
void self_64(CTempGdiObject * p0) {
                    /* 0x5ed0  1046   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// HWND__ * __thiscall Detach(CWnd * this)
// address 180005ef0
uint8_t * self_65(CWnd * p0) {
  uint8_t *__ext_pHVar1;
  CHandleMap *__ext_this_00;
  
                    /* 0x5ef0  2474   */
  __ext_pHVar1 = *(uint8_t **)(p0 + 0x40);
  if (__ext_pHVar1 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_afxMapHWND(0);
    if (__ext_this_00 != (CHandleMap *)0x0) {
      __ext_CMapPtrToPtr_RemoveKey((CMapPtrToPtr *)__ext_this_00,*(void **)(p0 + 0x40));
    }
    *(uint64_t *)(p0 + 0x40) = 0;
  }
  *(uint64_t *)(p0 + 0x78) = 0;
  return __ext_pHVar1;
}
// void * __thiscall `scalar_deleting_destructor'(CTempDC * this, uint param_1)
// address 180005f40
void * param_1_49(CTempDC * p0, uint32_t p1) {
  ~CTempDC(p0);
  if ((p1 & 1) != 0) {
    __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  }
  return p0;
}
// void __thiscall ~CTempDC(CTempDC * this)
// address 180005f80
void self_66(CTempDC * p0) {
                    /* 0x5f80  1045   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDC_CDC((CDC *)p0);
  return;
}
// void __thiscall DeleteValues(CThreadSlotData * this, HINSTANCE__ * param_1, int param_2)
// address 180005fa0
void param_2_18(CThreadSlotData * p0, uint8_t * p1, int p2) {
  CThreadData *__ext_pCVar1;
  CThreadData *__ext_pCVar2;
  
                    /* 0x5fa0  2439   */
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  if (p2 == 0) {
    __ext_pCVar2 = __ext_TlsGetValue(*(uint32_t *)p0);
    if (__ext_pCVar2 != (CThreadData *)0x0) {
      __ext_DeleteValues(p0,__ext_pCVar2,p1);
    }
  }
  else {
    __ext_pCVar2 = *(CThreadData **)(p0 + 0x18);
    while (__ext_pCVar2 != (CThreadData *)0x0) {
      __ext_pCVar1 = *(CThreadData **)(__ext_pCVar2 + 8);
      __ext_DeleteValues(p0,__ext_pCVar2,p1);
      __ext_pCVar2 = __ext_pCVar1;
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000600a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  return;
}
// void __thiscall DeleteValues(CThreadSlotData * this, CThreadData * param_1, HINSTANCE__ * param_2)
// address 180006040
void param_2_19(CThreadSlotData * p0, CThreadData * p1, uint8_t * p2) {
  uint8_t bVar1;
  int64_t lVar2;
  int64_t lVar3;
  int64_t lVar4;
  int iVar5;
  
                    /* 0x6040  2438   */
  iVar5 = 1;
  bVar1 = true;
  if (1 < *(int *)(p1 + 0x10)) {
    lVar3 = 8;
    lVar4 = 0x10;
    do {
      if ((p2 == (uint8_t *)0x0) ||
         (*(uint8_t **)(*(int64_t *)(p0 + 0x10) + 8 + lVar4) == p2)) {
        lVar2 = *(int64_t *)(p1 + 0x18);
        if (*(int64_t *)(lVar3 + lVar2) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar3 + lVar2),1);
          lVar2 = *(int64_t *)(p1 + 0x18);
        }
        *(uint64_t *)(lVar3 + lVar2) = 0;
      }
      else if (*(int64_t *)(lVar3 + *(int64_t *)(p1 + 0x18)) != 0) {
        bVar1 = false;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x10;
      lVar3 = lVar3 + 8;
    } while (iVar5 < *(int *)(p1 + 0x10));
    if (!bVar1) {
      return;
    }
  }
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  __ext_CSimpleList_Remove((CSimpleList *)(p0 + 0x18),p1);
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  __ext_LocalFree(*(HLOCAL *)(p1 + 0x18));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  __ext_TlsSetValue(*(uint32_t *)p0,(void *)0x0);
  return;
}
// undefined __thiscall CGdiObject(CGdiObject * this)
// address 180006210
CGdiObject * self_67(CGdiObject * p0) {
                    /* 0x6210  391   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// CObject * __cdecl CreateObject(void)
// address 180006230
CObject * CTempGdiObject_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x6230  2246   */
  __ext_pCVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  if (__ext_pCVar1 != (CObject *)0x0) {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
  }
  return __ext_pCVar1;
}
// STUBBED: void __thiscall ReadList(CRecentFileList * this)
// address 180006270
void self_68(...) { }
// CString * __thiscall operator+=(CString * this, ushort * param_1)
// address 180006360
CString * param_1_51(CString * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x6360  1287   */
  iVar1 = 0;
  if (p1 != (uint16_t *)0x0) {
    iVar1 = __ext_lstrlenW((uint16_t *)p1);
  }
  __ext_ConcatInPlace(p0,iVar1,p1);
  return p0;
}
// CObject * __cdecl CreateObject(void)
// address 1800063b0
CObject * CTempDC_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x63b0  2245   */
  __ext_pCVar1 = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
    *(uint32_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
  }
  return __ext_pCVar1;
}
// HKEY__ * __thiscall GetSectionKey(CWinApp * this, ushort * param_1)
// address 1800064a0
uint8_t * param_1_52(CWinApp * p0, uint16_t * p1) {
  uint8_t *__ext_hKey;
  uint32_t local_res18 [2];
  void * local_res20;
  
                    /* 0x64a0  3949   */
  local_res20 = (uint8_t *)0x0;
  __ext_hKey = __ext_GetAppRegistryKey(p0);
  if (__ext_hKey == (uint8_t *)0x0) {
    local_res20 = (uint8_t *)0x0;
  }
  else {
    __ext_RegCreateKeyExW(__ext_hKey,(uint16_t *)p1,0,(uint16_t *)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,
                    &local_res20,local_res18);
    __ext_RegCloseKey(__ext_hKey);
  }
  return local_res20;
}
// HKEY__ * __thiscall GetAppRegistryKey(CWinApp * this)
// address 180006530
uint8_t * self_69(CWinApp * p0) {
  LSTATUS __ext_LVar1;
  uint32_t local_res10 [2];
  void * local_res18;
  void * local_res20;
  void * local_18 [2];
  
                    /* 0x6530  2939   */
  local_18[0] = (uint8_t *)0x0;
  local_res18 = (void *)0x0;
  local_res20 = (void *)0x0;
  __ext_LVar1 = __ext_RegOpenKeyExW((void *)0xffffffff80000001,L"software",0,0x2001f,&local_res18);
  if (__ext_LVar1 == 0) {
    __ext_LVar1 = __ext_RegCreateKeyExW(local_res18,*(uint16_t * *)(p0 + 0xf0),0,(uint16_t *)0x0,0,0x2001f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_res20,local_res10);
    if (__ext_LVar1 == 0) {
      __ext_RegCreateKeyExW(local_res20,*(uint16_t * *)(p0 + 0x118),0,(uint16_t *)0x0,0,0x2001f,
                      (LPSECURITY_ATTRIBUTES)0x0,local_18,local_res10);
    }
  }
  if (local_res18 != (void *)0x0) {
    __ext_RegCloseKey(local_res18);
  }
  if (local_res20 != (void *)0x0) {
    __ext_RegCloseKey(local_res20);
  }
  return local_18[0];
}
// void * __thiscall `scalar_deleting_destructor'(AFX_MODULE_THREAD_STATE * this, uint param_1)
// address 1800067b0
void * param_1_53(AFX_MODULE_THREAD_STATE * p0, uint32_t p1) {
  ~AFX_MODULE_THREAD_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (AFX_MODULE_THREAD_STATE *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// undefined __thiscall CHandleMap(CHandleMap * this, CRuntimeClass * param_1, __uint64 param_2, int param_3)
// address 180006800
CHandleMap * param_3_7(CHandleMap * p0, CRuntimeClass * p1, uint64_t p2, int p3) {
                    /* 0x6800  399   */
  *(uint8_t ***)p0 = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x30) = 10;
  *(uint8_t ***)(p0 + 0x38) = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint32_t *)(p0 + 0x48) = 0x11;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint32_t *)(p0 + 0x68) = 4;
  __ext_CMapPtrToPtr_InitHashTable((CMapPtrToPtr *)(p0 + 0x38),7,0);
  *(CRuntimeClass **)(p0 + 0x70) = p1;
  *(uint64_t *)(p0 + 0x78) = p2;
  *(int *)(p0 + 0x80) = p3;
  return p0;
}
// undefined __thiscall CPaintDC(CPaintDC * this, CWnd * param_1)
// address 1800068b0
CPaintDC * param_1_54(CPaintDC * p0, CWnd * p1) {
  void * hWnd;
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0x68b0  525   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  hWnd = *(void * *)(p1 + 0x40);
  *(void * *)(p0 + 0x20) = hWnd;
  __ext_pHVar2 = __ext_BeginPaint(hWnd,(LPPAINTSTRUCT)(p0 + 0x28));
  iVar1 = __ext_CDC_Attach((CDC *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// void __thiscall ~CPaintDC(CPaintDC * this)
// address 180006920
void self_70(CPaintDC * p0) {
                    /* 0x6920  984   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_EndPaint(*(void * *)(p0 + 0x20),(PAINTSTRUCT *)(p0 + 0x28));
  __ext_CDC_Detach((CDC *)p0);
  __ext_CDC_CDC((CDC *)p0);
  return;
}
// void __thiscall OnNcLButtonDblClk(CWnd * this, uint param_1, CPoint param_2)
// address 180006970
void self_71(CWnd * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x6970  1774  
                       0x6970  4680  
                       0x6970  4720  
                       0x6970  4726  
                       0x6970  4814  
                       0x6970  4824  
                       0x6970  4956  
                       0x6970  4957  
                       0x6970  4958  
                       0x6970  5014  
                       0x6970  5023  
                       0x6970  5109  
                       0x6970  5116  
                       0x6970  5131  
                       0x6970  5138  
                       0x6970  5164  
                       0x6970  5173  
                       0x6970  5176  
                       0x6970  5178  
                       0x6970  5192  
                       0x6970  5200  
                       0x6970  5202  
                       0x6970  5206  
                       0x6970  5257  
                       0x6970  5260  
                       0x6970  5264  
                       0x6970  5271  
                       0x6970  5311  
                       0x6970  5392  
                       0x6970  5404  
                       0x6970  5438  
                       0x6970  5452  
                       0x6970  5472  
                       0x6970  5581  
                       0x6970  6801   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,*(uint32_t *)(__ext_p_Var1 + 0x68),*(uint64_t *)(__ext_p_Var1 + 0x70),
             *(uint64_t *)(__ext_p_Var1 + 0x78));
  return;
}
// void * __cdecl operator_new(__uint64 param_1)
// address 180006980
void * param_1_55(uint64_t p0) {
  HLOCAL __ext_pvVar1;
  
                    /* 0x6980  1073   */
  __ext_pvVar1 = __ext_LocalAlloc(0x40,p0);
  if (__ext_pvVar1 == (HLOCAL)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  return __ext_pvVar1;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 1800069b0
CNoTrackObject * CThreadLocal_CreateObject_2(void) {
  AFX_MODULE_THREAD_STATE *self;
  CNoTrackObject *__ext_pCVar1;
  
  self = __ext_CNoTrackObject_operator_new(0x108);
  __ext_pCVar1 = (CNoTrackObject *)0x0;
  if (self != (AFX_MODULE_THREAD_STATE *)0x0) {
    __ext_pCVar1 = (CNoTrackObject *)__ext_AFX_MODULE_THREAD_STATE_AFX_MODULE_THREAD_STATE(self);
  }
  return __ext_pCVar1;
}
// undefined __thiscall CPushRoutingFrame(CPushRoutingFrame * this, CFrameWnd * param_1)
// address 1800069e0
CPushRoutingFrame * param_1_56(CPushRoutingFrame * p0, CFrameWnd * p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x69e0  569   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  *(uint8_t **)(p0 + 8) = __ext_p_Var1;
  *(uint64_t *)p0 = *(uint64_t *)(__ext_p_Var1 + 0x2b8);
  *(CFrameWnd **)(__ext_p_Var1 + 0x2b8) = p1;
  return p0;
}
// undefined __thiscall CClientDC(CClientDC * this, CWnd * param_1)
// address 180006a20
CClientDC * param_1_57(CClientDC * p0, CWnd * p1) {
  int iVar1;
  void * __ext_pHVar2;
  void * hWnd;
  
                    /* 0x6a20  310   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  if (p1 == (CWnd *)0x0) {
    hWnd = (void *)0x0;
  }
  else {
    hWnd = *(void * *)(p1 + 0x40);
  }
  *(void * *)(p0 + 0x20) = hWnd;
  __ext_pHVar2 = __ext_GetDC(hWnd);
  iVar1 = __ext_CDC_Attach((CDC *)p0,__ext_pHVar2);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  return p0;
}
// void __thiscall ~CClientDC(CClientDC * this)
// address 180006a90
void self_72(CClientDC * p0) {
  uint8_t *__ext_hDC;
  
                    /* 0x6a90  826   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_hDC = __ext_CDC_Detach((CDC *)p0);
  if (__ext_hDC != (uint8_t *)0x0) {
    __ext_ReleaseDC(*(void * *)(p0 + 0x20),__ext_hDC);
  }
  __ext_CDC_CDC((CDC *)p0);
  return;
}
// undefined __thiscall CPtrList(CPtrList * this, int param_1)
// address 180006ae0
CPtrList * param_1_58(CPtrList * p0, int p1) {
                    /* 0x6ae0  568   */
  *(int *)(p0 + 0x30) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  return p0;
}
// void __thiscall ~CPtrList(CPtrList * this)
// address 180006b10
void self_73(CPtrList * p0) {
                    /* 0x6b10  1006   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_RemoveAll(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CWnd * __thiscall GetTopLevelParent(CWnd * this)
// address 180006b40
CWnd * self_74(CWnd * p0) {
  uint8_t *__ext_pHVar1;
  CWnd *__ext_pCVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x6b40  4063   */
  if ((p0 == (CWnd *)0x0) ||
     (__ext_pHVar3 = *(uint8_t **)(p0 + 0x40), *(uint8_t **)(p0 + 0x40) == (uint8_t *)0x0)) {
    return (CWnd *)0x0;
  }
  while( true ) {
    __ext_pHVar1 = __ext_AfxGetParentOwner(__ext_pHVar3);
    if (__ext_pHVar1 == (uint8_t *)0x0) break;
    __ext_pHVar3 = __ext_pHVar1;
  }
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar3);
  return __ext_pCVar2;
}
// int __thiscall DeleteObject(CGdiObject * this)
// address 180006b90
int self_75(CGdiObject * p0) {
  uint8_t __ext_BVar1;
  void *__ext_ho;
  
                    /* 0x6b90  2427   */
  if (*(int64_t *)(p0 + 8) == 0) {
    return 0;
  }
  __ext_ho = __ext_Detach(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180006baf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::DeleteObject(__ext_ho);
  return __ext_BVar1;
}
// void * __thiscall Detach(CGdiObject * this)
// address 180006bd0
void * self_76(CGdiObject * p0) {
  void *__ext_pvVar1;
  CHandleMap *__ext_this_00;
  
                    /* 0x6bd0  2463   */
  __ext_pvVar1 = *(void **)(p0 + 8);
  if (__ext_pvVar1 != (void *)0x0) {
    __ext_this_00 = __ext_afxMapHGDIOBJ(0);
    if (__ext_this_00 != (CHandleMap *)0x0) {
      __ext_CMapPtrToPtr_RemoveKey((CMapPtrToPtr *)__ext_this_00,*(void **)(p0 + 8));
    }
  }
  *(uint64_t *)(p0 + 8) = 0;
  return __ext_pvVar1;
}
// void __thiscall RemoveAll(CPtrList * this)
// address 180006c20
void self_77(CPtrList * p0) {
                    /* 0x6c20  5921  
                       0x6c20  5925   */
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  __ext_CPlex_FreeDataChain(*(CPlex **)(p0 + 0x28));
  *(uint64_t *)(p0 + 0x28) = 0;
  return;
}
// CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
// address 180006c60
CHandleMap * param_1_59(int p0) {
  uint64_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  CHandleMap *__ext_pCVar4;
  AFX_MODULE_THREAD_STATE *__ext_pAVar5;
  uint64_t uVar6;
  
                    /* 0x6c60  1494   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x48);
  uVar6 = 0;
  if ((__ext_pCVar4 == (CHandleMap *)0x0) && (__ext_pCVar4 = (CHandleMap *)0x0, p0 != 0)) {
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    uVar1 = *(uint64_t *)(__ext_pAVar5 + 0x50);
    *(code_t **)(__ext_pAVar5 + 0x50) = __ext_AfxCriticalNewHandler;
    __ext_pCVar4 = __ext_operator_new(0x88);
    if (__ext_pCVar4 != (CHandleMap *)0x0) {
      uVar6 = __ext_CHandleMap_CHandleMap
                        (__ext_pCVar4,(CRuntimeClass *)__mk_addr_of(__ext_CTempImageList_classCTempImageList),8,1);
    }
    *(uint64_t *)(__ext_pAVar3 + 0x48) = uVar6;
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    *(uint64_t *)(__ext_pAVar5 + 0x50) = uVar1;
    __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x48);
  }
  return __ext_pCVar4;
}
// STUBBED: void __cdecl AfxHookWindowCreate(CWnd * param_1)
// address 180006e00
void param_1_60(...) { }
// undefined __thiscall AFX_MAINTAIN_STATE2(AFX_MAINTAIN_STATE2 * this, AFX_MODULE_STATE * param_1)
// address 180006e70
AFX_MAINTAIN_STATE2 * param_1_61(AFX_MAINTAIN_STATE2 * p0, AFX_MODULE_STATE * p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x6e70  287   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  *(uint8_t **)(p0 + 8) = __ext_p_Var1;
  *(uint64_t *)p0 = *(uint64_t *)(__ext_p_Var1 + 8);
  *(AFX_MODULE_STATE **)(__ext_p_Var1 + 8) = p1;
  return p0;
}
// int __cdecl AfxUnhookWindowCreate(void)
// address 180006eb0
int AfxUnhookWindowCreate(void) {
  int64_t lVar1;
  uint8_t *__ext_p_Var2;
  uint8_t *__ext_in_RCX;
  
                    /* 0x6eb0  1575   */
  __ext_p_Var2 = __ext_CThreadLocal_GetData(__ext_in_RCX);
  lVar1 = *(int64_t *)(__ext_p_Var2 + 0x28);
  if (lVar1 != 0) {
    *(uint64_t *)(__ext_p_Var2 + 0x28) = 0;
  }
  return (uint32_t)(lVar1 == 0);
}
// undefined __thiscall AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE * this)
// address 180006ee0
AFX_MODULE_THREAD_STATE * self_79(AFX_MODULE_THREAD_STATE * p0) {
                    /* 0x6ee0  290   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)(p0 + 0x60) = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint32_t *)(p0 + 0x70) = 0x11;
  *(uint32_t *)(p0 + 0x90) = 10;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint32_t *)(p0 + 0xa8) = 0x11;
  *(uint8_t ***)(p0 + 0x98) = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint32_t *)(p0 + 200) = 10;
  *(uint8_t ***)(p0 + 0xd0) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xf0) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint32_t *)(p0 + 0x100) = 10;
  *(code_t **)(p0 + 0x50) = __ext_AfxNewHandler;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x18) = 0xa0;
  return p0;
}
// void __thiscall FreeDataChain(CPlex * this)
// address 180006fc0
void self_80(CPlex * p0) {
  CPlex *__ext_pCVar1;
  
                    /* 0x6fc0  2876   */
  if (p0 == (CPlex *)0x0) {
    return;
  }
  do {
    __ext_pCVar1 = *(CPlex **)p0;
    __ext_free(p0);
    p0 = __ext_pCVar1;
  } while (__ext_pCVar1 != (CPlex *)0x0);
  return;
}
// undefined __thiscall CMapPtrToPtr(CMapPtrToPtr * this, int param_1)
// address 180006ff0
CMapPtrToPtr * param_1_62(CMapPtrToPtr * p0, int p1) {
  int iVar1;
  
                    /* 0x6ff0  420   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  iVar1 = 10;
  if (0 < p1) {
    iVar1 = p1;
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(int *)(p0 + 0x30) = iVar1;
  return p0;
}
// void __thiscall ~CMapPtrToPtr(CMapPtrToPtr * this)
// address 180007030
void self_81(CMapPtrToPtr * p0) {
                    /* 0x7030  915   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_RemoveAll(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// STUBBED: int __thiscall Attach(CWnd * this, HWND__ * param_1)
// address 180007060
int param_1_63(...) { return {}; }
// HBRUSH__ * __thiscall OnCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 180007180
uint8_t * param_3_8(CWnd * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  int iVar1;
  uint8_t *local_18 [2];
  
                    /* 0x7180  4830   */
  local_18[0] = (uint8_t *)0x0;
  iVar1 = __ext_SendChildNotifyLastMsg(p2,(int64_t *)local_18);
  if (iVar1 == 0) {
    local_18[0] = (uint8_t *)__ext_Default(p0);
  }
  return local_18[0];
}
// __int64 __thiscall OnNTCtlColor(CWnd * this, __uint64 param_1, __int64 param_2)
// address 1800071c0
int64_t param_2_20(CWnd * p0, uint64_t p1, int64_t p2) {
  uint8_t *__ext_p_Var1;
  int64_t __ext__Var2;
  int64_t local_28;
  uint64_t local_20;
  int local_18;
  
  local_28 = p2;
  local_20 = p1;
                    /* 0x71c0  5231   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  local_18 = *(int *)(__ext_p_Var1 + 0x68) + -0x132;
  __ext__Var2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x19,0,&local_28);
  return __ext__Var2;
}
// int __thiscall SendChildNotifyLastMsg(CWnd * this, __int64 * param_1)
// address 180007220
int param_1_65(CWnd * p0, int64_t * p1) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  
                    /* 0x7220  6144   */
  __ext_p_Var2 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,*(uint32_t *)(__ext_p_Var2 + 0x68),*(uint64_t *)(__ext_p_Var2 + 0x70),
                     *(uint64_t *)(__ext_p_Var2 + 0x78),p1);
  return iVar1;
}
// void __thiscall ~CString(CString * this)
// address 1800072e0
void self_83(CString * p0) {
  int iVar1;
  int **__ext_ppiVar2;
  
                    /* 0x72e0  1040   */
  __ext_ppiVar2 = (int **)(*(int64_t *)p0 + -0xc);
  if (__ext_ppiVar2 != __mk_addr_of(__ext__afxInitData)) {
    __ext_LOCK();
    iVar1 = *(int *)__ext_ppiVar2;
    *(int *)__ext_ppiVar2 = *(int *)__ext_ppiVar2 + -1;
    __ext_UNLOCK();
    if (iVar1 < 2) {
      __ext_free((void *)(*(int64_t *)p0 + -0xc));
    }
  }
  return;
}
// STUBBED: undefined __thiscall CString(CString * this, CString * param_1)
// address 180007330
CString * param_1_67(...) { return {}; }
// void __thiscall OnParentNotify(CWnd * this, uint param_1, __int64 param_2)
// address 180007370
void param_2_21(CWnd * p0, uint32_t p1, int64_t p2) {
  int iVar1;
  
                    /* 0x7370  5276   */
  if (((uint16_t)((short)p1 - 1U) < 2) &&
     (iVar1 = __ext_ReflectLastMsg((uint8_t *)p2,(int64_t *)0x0), iVar1 != 0)) {
    return;
  }
  __ext_Default(p0);
  return;
}
// int __thiscall OnCmdMsg(CDocument * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 1800073b0
int param_4_6(CDocument * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  
                    /* 0x73b0  4773   */
  iVar1 = __ext_CCmdTarget_OnCmdMsg((CCmdTarget *)p0,p1,p2,p3,p4);
  if (iVar1 == 0) {
    if (*(int64_t *)(p0 + 0x50) != 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x50),p1,p2,p3,p4);
      if (iVar1 != 0) goto LAB_18000742b;
    }
    iVar1 = 0;
  }
  else {
LAB_18000742b:
    iVar1 = 1;
  }
  return iVar1;
}
// STUBBED: int __thiscall Attach(CGdiObject * this, void * param_1)
// address 1800074b0
int param_1_69(...) { return {}; }
// HDC__ * __thiscall Detach(CDC * this)
// address 180007a60
uint8_t * self_84(CDC * p0) {
  uint8_t *__ext_pHVar1;
  CHandleMap *__ext_this_00;
  
                    /* 0x7a60  2461   */
  __ext_pHVar1 = *(uint8_t **)(p0 + 8);
  if (__ext_pHVar1 != (uint8_t *)0x0) {
    __ext_this_00 = __ext_afxMapHDC(0);
    if (__ext_this_00 != (CHandleMap *)0x0) {
      __ext_CMapPtrToPtr_RemoveKey((CMapPtrToPtr *)__ext_this_00,*(void **)(p0 + 8));
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  *(uint64_t *)(p0 + 8) = 0;
  return __ext_pHVar1;
}
// int __thiscall RemoveKey(CMapPtrToPtr * this, void * param_1)
// address 180007ac0
int param_1_70(CMapPtrToPtr * p0, void * p1) {
  CMapPtrToPtr *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  int iVar6;
  
                    /* 0x7ac0  5957   */
  if (*(int64_t *)(p0 + 8) == 0) {
LAB_180007b22:
    iVar6 = 0;
  }
  else {
    __ext_puVar2 = (uint64_t *)
             (*(int64_t *)(p0 + 8) +
             (((uint64_t)p1 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_puVar5 = (uint64_t *)*__ext_puVar2;
    do {
      __ext_puVar4 = __ext_puVar5;
      __ext_puVar3 = __ext_puVar2;
      if (__ext_puVar4 == (uint64_t *)0x0) goto LAB_180007b22;
      __ext_puVar2 = __ext_puVar4;
      __ext_puVar5 = (uint64_t *)*__ext_puVar4;
    } while ((void *)__ext_puVar4[1] != p1);
    *__ext_puVar3 = (uint64_t *)*__ext_puVar4;
    *__ext_puVar4 = *(uint64_t *)(p0 + 0x20);
    __ext_pCVar1 = p0 + 0x18;
    *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
    *(uint64_t **)(p0 + 0x20) = __ext_puVar4;
    if (*(int64_t *)__ext_pCVar1 == 0) {
      __ext_RemoveAll(p0);
    }
    iVar6 = 1;
  }
  return iVar6;
}
// STUBBED: int __thiscall Attach(CDC * this, HDC__ * param_1)
// address 180007b30
int param_1_71(...) { return {}; }
// undefined __thiscall CCmdTarget(CCmdTarget * this)
// address 180007ca0
CCmdTarget * self_85(CCmdTarget * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x7ca0  311   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pAVar1 = AfxGetModuleState();
  *(AFX_MODULE_STATE **)(p0 + 0x38) = __ext_pAVar1;
  *(uint32_t *)(p0 + 8) = 1;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x28) = 1;
  *(uint64_t *)(p0 + 0x30) = 0;
  return p0;
}
// undefined __thiscall CDC(CDC * this)
// address 180007f60
CDC * self_86(CDC * p0) {
                    /* 0x7f60  336   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x18) = 0;
  return p0;
}
// void __thiscall ~CDC(CDC * this)
// address 180007f90
void self_87(CDC * p0) {
  uint8_t *hdc;
  
                    /* 0x7f90  851   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 8) != 0) {
    hdc = __ext_Detach(p0);
    ::DeleteDC(hdc);
  }
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// __int64 __cdecl _AfxCbtFilterHook(int param_1, __uint64 param_2, __int64 param_3)
// address 180007ff0
int64_t param_3_9(int p0, uint64_t p1, int64_t p2) {
  int64_t lVar1;
  CWnd *self;
  uint8_t *__ext_p_Var2;
  int64_t __ext_LVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  int64_t *__ext_pLVar5;
  int64_t __ext_LVar6;
  void * __ext_hData;
  void * __ext_pvVar7;
  uint32_t __ext_in_register_0000000c;
  HHOOK __ext_hhk;
  code_t *__ext_dwNewLong;
  uint64_t local_48;
  int64_t local_40;
  uint64_t local_38;
  
  local_38 = 0xfffffffffffffffe;
  __ext_p_Var2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)CONCAT44(__ext_in_register_0000000c,p0));
  if (p0 == 3) {
    lVar1 = *(int64_t *)p2;
    self = *(CWnd **)(__ext_p_Var2 + 0x28);
    __ext_pAVar4 = AfxGetModuleState();
    if (self == (CWnd *)0x0) {
      if (((*(uint32_t *)(lVar1 + 0x30) & 0x40000000) == 0) && (__ext_pAVar4[0x28] == (AFX_MODULE_STATE)0x0))
      {
        __ext_hData = (void *)__ext_GetWindowLongPtrW((void *)p1,-4);
        if (__ext_hData != (void *)0x0) {
          __ext_pvVar7 = __ext_GetPropW((void *)p1,L"AfxOldWndProc423");
          if (__ext_pvVar7 == (void *)0x0) {
            __ext_SetPropW((void *)p1,L"AfxOldWndProc423",__ext_hData);
            __ext_pvVar7 = __ext_GetPropW((void *)p1,L"AfxOldWndProc423");
            if (__ext_pvVar7 == __ext_hData) {
              __ext_GlobalAddAtomW(L"AfxOldWndProc423");
              __ext_dwNewLong = __ext__AfxGrayBackgroundWndProc;
              if (*(int *)(__ext_p_Var2 + 0x48) == 0) {
                __ext_dwNewLong = __ext__AfxActivationWndProc;
              }
              __ext_SetWindowLongPtrW((void *)p1,-4,(int64_t)__ext_dwNewLong);
            }
          }
        }
      }
    }
    else {
      __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
                ((AFX_MAINTAIN_STATE2 *)&local_48,*(AFX_MODULE_STATE **)(self + 0x38));
      __ext_CWnd_Attach(self,(uint8_t *)p1);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(self);
      __ext_pLVar5 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(self);
      __ext_pAVar4 = AfxGetModuleState();
      lVar1 = *(int64_t *)(__ext_pAVar4 + 0x2068);
      __ext_LVar6 = __ext_SetWindowLongPtrW((void *)p1,-4,lVar1);
      if (__ext_LVar6 != lVar1) {
        *__ext_pLVar5 = __ext_LVar6;
      }
      *(uint64_t *)(__ext_p_Var2 + 0x28) = 0;
      *(uint64_t *)(local_40 + 8) = local_48;
    }
    p0 = 3;
    __ext_hhk = *(HHOOK *)(__ext_p_Var2 + 0x50);
  }
  else {
    __ext_hhk = *(HHOOK *)(__ext_p_Var2 + 0x50);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000803e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar3 = __ext_CallNextHookEx(__ext_hhk,p0,p1,p2);
  return __ext_LVar3;
}
// __int64 __thiscall Default(CWnd * this)
// address 1800081c0
int64_t self_88(CWnd * p0) {
  uint8_t *__ext_p_Var1;
  int64_t __ext__Var2;
  
                    /* 0x81c0  2393   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  __ext__Var2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,*(uint32_t *)(__ext_p_Var1 + 0x68),*(uint64_t *)(__ext_p_Var1 + 0x70),
                     *(uint64_t *)(__ext_p_Var1 + 0x78));
  return __ext__Var2;
}
// STUBBED: void __thiscall BeginModalState(CFrameWnd * this)
// address 180008320
void self_90(...) { }
// AFX_MODULE_STATE * __cdecl AfxGetAppModuleState(void)
// address 1800084e0
AFX_MODULE_STATE * AfxGetAppModuleState(void) {
  CNoTrackObject *__ext_pCVar1;
  
                    /* 0x84e0  1450   */
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData
                     ((CProcessLocalObject *)__mk_addr_of(__ext__afxBaseModuleState),
                      CProcessLocal_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (AFX_MODULE_STATE *)__ext_pCVar1;
}
// _AFX_BASE_MODULE_STATE * __thiscall GetData(CProcessLocal<_AFX_BASE_MODULE_STATE> * this)
// address 1800084ec
uint8_t * self_91(uint8_t * p0) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData((CProcessLocalObject *)__mk_addr_of(__ext__afxBaseModuleState),__ext_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint8_t *)__ext_pCVar1;
}
// CHandleMap * __cdecl afxMapHGDIOBJ(int param_1)
// address 180008520
CHandleMap * param_1_74(int p0) {
  uint64_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  CHandleMap *__ext_pCVar4;
  AFX_MODULE_THREAD_STATE *__ext_pAVar5;
  uint64_t uVar6;
  
                    /* 0x8520  1493   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x40);
  uVar6 = 0;
  if ((__ext_pCVar4 == (CHandleMap *)0x0) && (__ext_pCVar4 = (CHandleMap *)0x0, p0 != 0)) {
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    uVar1 = *(uint64_t *)(__ext_pAVar5 + 0x50);
    *(code_t **)(__ext_pAVar5 + 0x50) = __ext_AfxCriticalNewHandler;
    __ext_pCVar4 = __ext_operator_new(0x88);
    if (__ext_pCVar4 != (CHandleMap *)0x0) {
      uVar6 = __ext_CHandleMap_CHandleMap
                        (__ext_pCVar4,(CRuntimeClass *)__mk_addr_of(__ext_CTempGdiObject_classCTempGdiObject),8,1);
    }
    *(uint64_t *)(__ext_pAVar3 + 0x40) = uVar6;
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    *(uint64_t *)(__ext_pAVar5 + 0x50) = uVar1;
    __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x40);
  }
  return __ext_pCVar4;
}
// ushort * __thiscall GetBufferSetLength(CString * this, int param_1)
// address 1800085f0
uint16_t * param_1_75(CString * p0, int p1) {
  uint16_t *__ext_puVar1;
  
                    /* 0x85f0  2979   */
  if (p1 < 0) {
    __ext_puVar1 = (uint16_t *)0x0;
  }
  else {
    __ext_GetBuffer(p0,p1);
    *(int *)(*(int64_t *)p0 + -8) = p1;
    *(uint16_t *)(*(int64_t *)p0 + (int64_t)p1 * 2) = 0;
    __ext_puVar1 = *(uint16_t **)p0;
  }
  return __ext_puVar1;
}
// void * __thiscall `scalar_deleting_destructor'(CTempWnd * this, uint param_1)
// address 180008640
void * param_1_76(CTempWnd * p0, uint32_t p1) {
  ~CTempWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_CFixedAlloc_Free(__mk_addr_of(__ext_s_alloc),p0);
  }
  return p0;
}
// void __thiscall Free(CFixedAlloc * this, void * param_1)
// address 180008680
void param_1_77(CFixedAlloc * p0, void * p1) {
                    /* 0x8680  2863   */
  if (p1 != (void *)0x0) {
    __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
    *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x10);
    *(void **)(p0 + 0x10) = p1;
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
  }
  return;
}
// void __thiscall ~CTempWnd(CTempWnd * this)
// address 1800086e0
void self_92(CTempWnd * p0) {
                    /* 0x86e0  1049   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180008700
CObject * CTempWnd_CreateObject(void) {
  CWnd *self;
  
                    /* 0x8700  2249   */
  self = __ext_CFixedAlloc_Alloc(__mk_addr_of(__ext_s_alloc));
  if (self == (CWnd *)0x0) {
    self = (CWnd *)0x0;
  }
  else {
    __ext_CWnd_CWnd(self);
    *(uint8_t ***)self = __ext__vftable_;
  }
  return (CObject *)self;
}
// void * __thiscall Alloc(CFixedAlloc * this)
// address 180008750
void * self_93(CFixedAlloc * p0) {
  uint64_t *__ext_puVar1;
  CPlex *__ext_pCVar2;
  int iVar3;
  
                    /* 0x8750  1589   */
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
  if (*(int64_t *)(p0 + 0x10) == 0) {
    __ext_pCVar2 = __ext_CPlex_Create((CPlex **)(p0 + 8),*(uint32_t *)(p0 + 4),*(uint32_t *)p0);
    iVar3 = *(int *)(p0 + 4);
    __ext_pCVar2 = __ext_pCVar2 + (uint64_t)(uint32_t)((iVar3 + -1) * *(int *)p0) + 0x10;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      *(uint64_t *)__ext_pCVar2 = *(uint64_t *)(p0 + 0x10);
      *(CPlex **)(p0 + 0x10) = __ext_pCVar2;
      __ext_pCVar2 = __ext_pCVar2 + -(uint64_t)*(uint32_t *)p0;
    }
  }
  __ext_puVar1 = *(uint64_t **)(p0 + 0x10);
  if (__ext_puVar1 == (uint64_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint64_t *)(p0 + 0x10) = *__ext_puVar1;
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x18));
  return __ext_puVar1;
}
// CHandleMap * __cdecl afxMapHDC(int param_1)
// address 180008800
CHandleMap * param_1_78(int p0) {
  uint64_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  CHandleMap *__ext_pCVar4;
  AFX_MODULE_THREAD_STATE *__ext_pAVar5;
  uint64_t uVar6;
  
                    /* 0x8800  1492   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x38);
  uVar6 = 0;
  if ((__ext_pCVar4 == (CHandleMap *)0x0) && (__ext_pCVar4 = (CHandleMap *)0x0, p0 != 0)) {
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    uVar1 = *(uint64_t *)(__ext_pAVar5 + 0x50);
    *(code_t **)(__ext_pAVar5 + 0x50) = __ext_AfxCriticalNewHandler;
    __ext_pCVar4 = __ext_operator_new(0x88);
    if (__ext_pCVar4 != (CHandleMap *)0x0) {
      uVar6 = __ext_CHandleMap_CHandleMap(__ext_pCVar4,(CRuntimeClass *)__mk_addr_of(__ext_CTempDC_classCTempDC),8,2);
    }
    *(uint64_t *)(__ext_pAVar3 + 0x38) = uVar6;
    __ext_pAVar2 = AfxGetModuleState();
    __ext_pAVar5 = __ext_CThreadLocal_GetData
                       ((uint8_t *)(__ext_pAVar2 + 0x20f8));
    *(uint64_t *)(__ext_pAVar5 + 0x50) = uVar1;
    __ext_pCVar4 = *(CHandleMap **)(__ext_pAVar3 + 0x38);
  }
  return __ext_pCVar4;
}
// void * * __thiscall operator[](CMapPtrToPtr * this, void * param_1)
// address 1800089d0
void ** param_1_80(CMapPtrToPtr * p0, void * p1) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res18 [4];
  
                    /* 0x89d0  1219   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res18);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
    if (*(int64_t *)(p0 + 8) == 0) {
      __ext_InitHashTable(p0,*(uint32_t *)(p0 + 0x10),1);
      if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    __ext_pCVar1 = __ext_NewAssoc(p0);
    *(void **)(__ext_pCVar1 + 8) = p1;
    *(uint64_t *)__ext_pCVar1 = *(uint64_t *)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8)
    ;
    *(CAssoc **)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8) = __ext_pCVar1;
  }
  return (void **)(__ext_pCVar1 + 0x10);
}
// CAssoc * __thiscall NewAssoc(CMapPtrToPtr * this)
// address 180008a50
CAssoc * self_94(CMapPtrToPtr * p0) {
  CAssoc *__ext_pCVar1;
  uint64_t uVar2;
  CPlex *__ext_pCVar3;
  int iVar4;
  
                    /* 0x8a50  4634   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar3 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x18);
    iVar4 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar3 = __ext_pCVar3 + (int64_t)iVar4 * 0x18 + 0x10;
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar3;
      __ext_pCVar3 = __ext_pCVar3 + -0x18;
    }
  }
  __ext_pCVar1 = *(CAssoc **)(p0 + 0x20);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar2 = *(uint64_t *)__ext_pCVar1;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint64_t *)(p0 + 0x20) = uVar2;
  *(uint64_t *)(__ext_pCVar1 + 8) = 0;
  *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  return __ext_pCVar1;
}
// CAssoc * __thiscall GetAssocAt(CMapPtrToPtr * this, void * param_1, uint * param_2)
// address 180008ae0
CAssoc * param_2_23(CMapPtrToPtr * p0, void * p1, uint32_t * p2) {
  uint64_t uVar1;
  CAssoc *__ext_pCVar2;
  
                    /* 0x8ae0  2940   */
  uVar1 = ((uint64_t)p1 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(p0 + 0x10);
  *p2 = (uint32_t)uVar1;
  if (*(int64_t *)(p0 + 8) != 0) {
    for (__ext_pCVar2 = *(CAssoc **)(*(int64_t *)(p0 + 8) + uVar1 * 8); __ext_pCVar2 != (CAssoc *)0x0;
        __ext_pCVar2 = *(CAssoc **)__ext_pCVar2) {
      if (*(void **)(__ext_pCVar2 + 8) == p1) {
        return __ext_pCVar2;
      }
    }
  }
  return (CAssoc *)0x0;
}
// CPlex * __cdecl Create(CPlex * * param_1, uint param_2, uint param_3)
// address 180008bb0
CPlex * param_3_10(CPlex ** p0, uint32_t p1, uint32_t p2) {
  CPlex *__ext_pCVar1;
  
                    /* 0x8bb0  2121   */
  if ((p1 == 0) || (p2 == 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_pCVar1 = __ext_operator_new((uint64_t)(p1 * p2) + 0x10);
  *(CPlex **)__ext_pCVar1 = *p0;
  *p0 = __ext_pCVar1;
  return __ext_pCVar1;
}
// CString * __thiscall operator=(CString * this, ushort * param_1)
// address 180008bf0
CString * param_1_81(CString * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x8bf0  1126   */
  iVar1 = 0;
  if (p1 != (uint16_t *)0x0) {
    iVar1 = __ext_lstrlenW((uint16_t *)p1);
  }
  __ext_AssignCopy(p0,iVar1,p1);
  return p0;
}
// void __thiscall AssignCopy(CString * this, int param_1, ushort * param_2)
// address 180008c40
void param_2_24(CString * p0, int p1, uint16_t * p2) {
                    /* 0x8c40  1638   */
  __ext_AllocBeforeWrite(p0,p1);
  if (p2 != (uint16_t *)0x0) {
    __ext_memcpy(*(void **)p0,p2,(int64_t)p1 * 2);
  }
  *(int *)(*(int64_t *)p0 + -8) = p1;
  *(uint16_t *)(*(int64_t *)p0 + (int64_t)p1 * 2) = 0;
  return;
}
// void __thiscall AllocBeforeWrite(CString * this, int param_1)
// address 180008cb0
void param_1_82(CString * p0, int p1) {
                    /* 0x8cb0  1593   */
  if ((1 < *(int *)(*(int64_t *)p0 + -0xc)) || (*(int *)(*(int64_t *)p0 + -4) < p1)) {
    __ext_Release(p0);
    __ext_AllocBuffer(p0,p1);
  }
  return;
}
// CString * __thiscall operator+=(CString * this, ushort param_1)
// address 180008cf0
CString * param_1_83(CString * p0, uint16_t p1) {
  uint16_t local_res10 [12];
  
                    /* 0x8cf0  1286   */
  local_res10[0] = p1;
  __ext_ConcatInPlace(p0,1,local_res10);
  return p0;
}
// void __thiscall ConcatInPlace(CString * this, int param_1, ushort * param_2)
// address 180008d20
void param_2_25(CString * p0, int p1, uint16_t * p2) {
  int iVar1;
  uint16_t *__ext_puVar2;
  
                    /* 0x8d20  2027   */
  __ext_puVar2 = *(uint16_t **)p0;
  iVar1 = *(int *)(__ext_puVar2 + -4);
  if (((0 < p1) && (p2 != (uint16_t *)0x0)) && (-1 < iVar1)) {
    if (*(int *)(__ext_puVar2 + -2) < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    if ((*(int *)(__ext_puVar2 + -6) < 2) && ((uint32_t)(iVar1 + p1) <= *(uint32_t *)(__ext_puVar2 + -2))) {
      __ext_memcpy(__ext_puVar2 + iVar1,p2,(int64_t)p1 * 2);
      *(int *)(*(int64_t *)p0 + -8) = *(int *)(*(int64_t *)p0 + -8) + p1;
      *(uint16_t *)(*(int64_t *)p0 + (int64_t)*(int *)(*(int64_t *)p0 + -8) * 2) = 0;
    }
    else {
      __ext_ConcatCopy(p0,iVar1,__ext_puVar2,p1,p2);
      __ext_Release((CStringData *)(__ext_puVar2 + -6));
    }
  }
  return;
}
// void __thiscall ConcatCopy(CString * this, int param_1, ushort * param_2, int param_3, ushort * param_4)
// address 180008de0
void param_4_12(CString * p0, int p1, uint16_t * p2, int p3, uint16_t * p4) {
  uint32_t uVar1;
  
                    /* 0x8de0  2026   */
  uVar1 = p1 + p3;
  if ((((p1 < 0) || (p3 < 0)) || (uVar1 < (uint32_t)p1)) || (uVar1 < (uint32_t)p3)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (uVar1 != 0) {
    __ext_AllocBuffer(p0,uVar1);
    if (p2 != (uint16_t *)0x0) {
      __ext_memcpy(*(void **)p0,p2,(int64_t)p1 * 2);
    }
    if (p4 != (uint16_t *)0x0) {
      __ext_memcpy((void *)(*(int64_t *)p0 + (int64_t)p1 * 2),p4,(int64_t)p3 * 2);
    }
  }
  return;
}
// ushort * __thiscall GetBuffer(CString * this, int param_1)
// address 180008e80
uint16_t * param_1_84(CString * p0, int p1) {
  int iVar1;
  uint16_t *__ext__Src;
  
                    /* 0x8e80  2975   */
  __ext__Src = *(uint16_t **)p0;
  if ((1 < *(int *)(__ext__Src + -6)) || (*(int *)(__ext__Src + -2) < p1)) {
    iVar1 = *(int *)(__ext__Src + -4);
    if (p1 < iVar1) {
      p1 = iVar1;
    }
    __ext_AllocBuffer(p0,p1);
    __ext_memcpy(*(void **)p0,__ext__Src,(int64_t)(iVar1 + 1) * 2);
    *(int *)(*(int64_t *)p0 + -8) = iVar1;
    __ext_Release((CStringData *)(__ext__Src + -6));
    __ext__Src = *(uint16_t **)p0;
  }
  return __ext__Src;
}
// void __cdecl Release(CStringData * param_1)
// address 180008f00
void param_1_85(CStringData * p0) {
  int iVar1;
  
                    /* 0x8f00  5885   */
  if (p0 != (CStringData *)__mk_addr_of(__ext__afxInitData)) {
    __ext_LOCK();
    iVar1 = *(int *)p0;
    *(int *)p0 = *(int *)p0 + -1;
    __ext_UNLOCK();
    if (iVar1 < 2) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180008f1a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      __ext_free(p0);
      return;
    }
  }
  return;
}
// void __thiscall Release(CString * this)
// address 180009000
void self_95(CString * p0) {
  int iVar1;
  int **__ext_ppiVar2;
  
                    /* 0x9000  5884   */
  __ext_ppiVar2 = (int **)(*(int64_t *)p0 + -0xc);
  if (__ext_ppiVar2 != __mk_addr_of(__ext__afxInitData)) {
    __ext_LOCK();
    iVar1 = *(int *)__ext_ppiVar2;
    *(int *)__ext_ppiVar2 = *(int *)__ext_ppiVar2 + -1;
    __ext_UNLOCK();
    if (iVar1 < 2) {
      __ext_free((void *)(*(int64_t *)p0 + -0xc));
    }
    *(uint8_t **)p0 = __ext__afxPchNil;
  }
  return;
}
// CWnd * __thiscall GetOwner(CWnd * this)
// address 180009060
CWnd * self_96(CWnd * p0) {
  uint8_t *__ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x9060  3627   */
  __ext_pHVar1 = *(uint8_t **)(p0 + 0x48);
  if (__ext_pHVar1 == (uint8_t *)0x0) {
    __ext_pHVar1 = ::GetParent(*(void * *)(p0 + 0x40));
  }
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CFrameWnd * __thiscall GetTopLevelFrame(CWnd * this)
// address 1800094c0
CFrameWnd * self_97(CWnd * p0) {
  int iVar1;
  CFrameWnd *__ext_pCVar2;
  
                    /* 0x94c0  4061   */
  if ((p0 == (CWnd *)0x0) || (*(int64_t *)(p0 + 0x40) == 0)) {
    p0 = (CWnd *)0x0;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 == 0) {
      p0 = (CWnd *)__ext_GetParentFrame(p0);
    }
    if (p0 != (CWnd *)0x0) {
      while (__ext_pCVar2 = __ext_GetParentFrame(p0), __ext_pCVar2 != (CFrameWnd *)0x0) {
        p0 = (CWnd *)__ext_pCVar2;
      }
    }
  }
  return (CFrameWnd *)p0;
}
// int __cdecl AfxIsDescendant(HWND__ * param_1, HWND__ * param_2)
// address 180009530
int param_2_27(uint8_t * p0, uint8_t * p1) {
  do {
    if (p0 == p1) {
      return 1;
    }
    p1 = __ext_AfxGetParentOwner(p1);
  } while (p1 != (uint8_t *)0x0);
  return 0;
}
// CFrameWnd * __thiscall GetParentFrame(CWnd * this)
// address 180009570
CFrameWnd * self_98(CWnd * p0) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0x9570  3647   */
  if ((p0 != (CWnd *)0x0) && (__ext_pHVar2 = *(void * *)(p0 + 0x40), __ext_pHVar2 != (void *)0x0)) {
    while( true ) {
      __ext_pHVar2 = ::GetParent(__ext_pHVar2);
      __ext_pCVar3 = __ext_FromHandle(__ext_pHVar2);
      if (__ext_pCVar3 == (CWnd *)0x0) break;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
      if (iVar1 != 0) {
        return (CFrameWnd *)__ext_pCVar3;
      }
      __ext_pHVar2 = *(void * *)(__ext_pCVar3 + 0x40);
    }
  }
  return (CFrameWnd *)0x0;
}
// CWnd * __cdecl FromHandlePermanent(HWND__ * param_1)
// address 1800095e0
CWnd * param_1_89(uint8_t * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0x95e0  2909   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_pCVar3 = (CWnd *)0x0;
  if (*(CMapPtrToPtr **)(__ext_pAVar2 + 0x28) != (CMapPtrToPtr *)0x0) {
    __ext_pCVar3 = __ext_CMapPtrToPtr_GetValueAt(*(CMapPtrToPtr **)(__ext_pAVar2 + 0x28),p0);
  }
  return __ext_pCVar3;
}
// int __thiscall OnNotify(CWnd * this, __uint64 param_1, __int64 param_2, __int64 * param_3)
// address 180009620
int param_3_12(CWnd * p0, uint64_t p1, int64_t p2, int64_t * p3) {
  uint32_t uVar1;
  uint8_t *hWnd;
  uint32_t uVar2;
  int iVar3;
  uint8_t *__ext_p_Var4;
  uint8_t *__ext_this_00;
  int64_t *local_28;
  int64_t local_20;
  
                    /* 0x9620  5229   */
  hWnd = *(uint8_t **)p2;
  __ext_this_00 = hWnd;
  uVar2 = ::GetDlgCtrlID((void *)hWnd);
  uVar1 = *(uint32_t *)(p2 + 0x10);
  __ext_p_Var4 = __ext_CThreadLocal_GetData(__ext_this_00);
  if ((*(int64_t *)(__ext_p_Var4 + 0x2a0) == *(int64_t *)(p0 + 0x40)) ||
     (iVar3 = __ext_ReflectLastMsg((uint8_t *)hWnd,p3), iVar3 != 0)) {
    return 1;
  }
  local_28 = p3;
  local_20 = p2;
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,uVar2 & 0xffff,uVar1 & 0xffff | 0x4e0000,&local_28,0);
  return iVar3;
}
// HWND__ * __cdecl AfxGetParentOwner(HWND__ * param_1)
// address 1800096e0
uint8_t * param_1_90(uint8_t * p0) {
  uint32_t uVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  CWnd *__ext_pCVar4;
  uint8_t *__ext_pHVar5;
  
                    /* 0x96e0  1466   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  __ext_pHVar5 = (uint8_t *)0x0;
  if ((*(CMapPtrToPtr **)(__ext_pAVar3 + 0x28) != (CMapPtrToPtr *)0x0) &&
     (__ext_pCVar4 = __ext_CMapPtrToPtr_GetValueAt(*(CMapPtrToPtr **)(__ext_pAVar3 + 0x28),p0),
     __ext_pCVar4 != (CWnd *)0x0)) {
    __ext_pCVar4 = __ext_CWnd_GetOwner(__ext_pCVar4);
    if (__ext_pCVar4 != (CWnd *)0x0) {
      __ext_pHVar5 = *(uint8_t **)(__ext_pCVar4 + 0x40);
    }
    return __ext_pHVar5;
  }
  uVar1 = __ext_GetWindowLongW(p0,-0x10);
  if ((uVar1 >> 0x1e & 1) == 0) {
    __ext_pHVar5 = __ext_GetWindow(p0,4);
  }
  else {
    __ext_pHVar5 = __ext_GetParent(p0);
  }
  return __ext_pHVar5;
}
// void * __thiscall GetValueAt(CMapPtrToPtr * this, void * param_1)
// address 180009880
void * param_1_91(CMapPtrToPtr * p0, void * p1) {
  uint64_t *__ext_puVar1;
  
                    /* 0x9880  4096   */
  if (*(int64_t *)(p0 + 8) != 0) {
    for (__ext_puVar1 = *(uint64_t **)
                   (*(int64_t *)(p0 + 8) +
                   (((uint64_t)p1 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
        __ext_puVar1 != (uint64_t *)0x0; __ext_puVar1 = (uint64_t *)*__ext_puVar1) {
      if ((void *)__ext_puVar1[1] == p1) {
        return (void *)__ext_puVar1[2];
      }
    }
  }
  return (void *)0x0;
}
// undefined __thiscall CWnd(CWnd * this)
// address 18000a430
CWnd * self_101(CWnd * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0xa430  665   */
  *(uint8_t ***)p0 = __ext_CCmdTarget_vftable;
  __ext_pAVar1 = AfxGetModuleState();
  *(AFX_MODULE_STATE **)(p0 + 0x38) = __ext_pAVar1;
  *(uint32_t *)(p0 + 8) = 1;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x28) = 1;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x78) = 0;
  __ext_memset(p0 + 0x40,0,0x40);
  return p0;
}
// AFX_MSGMAP_ENTRY * __cdecl AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
// address 18000a940
AFX_MSGMAP_ENTRY * param_4_14(AFX_MSGMAP_ENTRY * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int64_t lVar1;
  
                    /* 0xa940  1440   */
  lVar1 = *(int64_t *)(p0 + 0x10);
  while( true ) {
    if (lVar1 == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((*(uint32_t *)p0 == p1) && (*(uint32_t *)(p0 + 4) == p2)) &&
        (*(uint32_t *)(p0 + 8) <= p3)) && (p3 <= *(uint32_t *)(p0 + 0xc))) break;
    lVar1 = *(int64_t *)(p0 + 0x30);
    p0 = p0 + 0x20;
  }
  return p0;
}
// void __thiscall DeleteTemp(CHandleMap * this)
// address 18000aca0
void self_102(CHandleMap * p0) {
  int64_t lVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext__Memory;
  uint8_t *__ext_p_Var3;
  uint8_t *local_res8;
  void *local_res10;
  void *local_res18 [2];
  
                    /* 0xaca0  2431   */
  if (p0 != (CHandleMap *)0x0) {
    local_res8 = (uint8_t *)-(uint64_t)(*(uint8_t **)(p0 + 0x50) != (uint8_t *)0x0);
    __ext_p_Var3 = *(uint8_t **)(p0 + 0x50);
    while (__ext_p_Var3 != (uint8_t *)0x0) {
      __ext_CMapPtrToPtr_GetNextAssoc((CMapPtrToPtr *)(p0 + 0x38),&local_res8,local_res18,&local_res10)
      ;
      lVar1 = *(int64_t *)(p0 + 0x78);
      *(uint64_t *)((int64_t)local_res10 + lVar1) = 0;
      if (*(int *)(p0 + 0x80) == 2) {
        *(uint64_t *)((int64_t)local_res10 + lVar1 + 8) = 0;
      }
      __ext_p_Var3 = local_res8;
      if (local_res10 != (void *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10,1);
        __ext_p_Var3 = local_res8;
      }
    }
    if (*(void **)(p0 + 0x40) != (void *)0x0) {
      __ext_free(*(void **)(p0 + 0x40));
      *(uint64_t *)(p0 + 0x40) = 0;
    }
    *(uint64_t *)(p0 + 0x50) = 0;
    *(uint64_t *)(p0 + 0x58) = 0;
    __ext__Memory = *(uint64_t **)(p0 + 0x60);
    while (__ext__Memory != (uint64_t *)0x0) {
      __ext_puVar2 = (uint64_t *)*__ext__Memory;
      __ext_free(__ext__Memory);
      __ext__Memory = __ext_puVar2;
    }
    *(uint64_t *)(p0 + 0x60) = 0;
  }
  return;
}
// void * __thiscall GetThreadValue(CThreadSlotData * this, int param_1)
// address 18000af40
void * param_1_96(CThreadSlotData * p0, int p1) {
  void *__ext_pvVar1;
  void * __ext_pvVar2;
  
                    /* 0xaf40  4044   */
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  if ((((p1 < 1) || (*(int *)(p0 + 0xc) <= p1)) ||
      (__ext_pvVar2 = __ext_TlsGetValue(*(uint32_t *)p0), __ext_pvVar2 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar2 + 0x10) <= p1)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
    return (void *)0x0;
  }
  __ext_pvVar1 = *(void **)(*(int64_t *)((int64_t)__ext_pvVar2 + 0x18) + (int64_t)p1 * 8);
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x28));
  return __ext_pvVar1;
}
// CNoTrackObject * __thiscall GetData(CProcessLocalObject * this, _func_CNoTrackObject_ptr * param_1)
// address 18000b9c0
CNoTrackObject * param_1_98(CProcessLocalObject * p0, uint8_t * p1) {
  uint64_t uVar1;
  
                    /* 0xb9c0  3114   */
  if (*(int64_t *)p0 != 0) {
    return *(CNoTrackObject **)p0;
  }
  __ext_AfxLockGlobals(0x10);
  if (*(int64_t *)p0 == 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)p0 = uVar1;
  }
  __ext_AfxUnlockGlobals(0x10);
  return *(CNoTrackObject **)p0;
}
// STUBBED: CObject * __thiscall FromHandle(CHandleMap * this, void * param_1)
// address 18000bcc0
CObject * param_1_100(...) { return {}; }
// void __cdecl AfxUnlockGlobals(int param_1)
// address 18000be40
void param_1_101(int p0) {
                    /* 0xbe40  1576  ?__ext_AfxUnlockGlobals@@__ext_YAXH@__ext_Z */
  if (__ext__afxCriticalWin32s == 0) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__mk_addr_of(__ext__afxResourceLock) + (int64_t)p0 * 5));
  }
  return;
}
// CObject * __thiscall CreateObject(CRuntimeClass * this)
// address 18000be80
CObject * self_103(CRuntimeClass * p0) {
  CObject *__ext_pCVar1;
  
                    /* 0xbe80  2242   */
  if (*(int64_t *)(p0 + 0x10) == 0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    __ext_pCVar1 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return __ext_pCVar1;
}
// void __thiscall GetNextAssoc(CMapPtrToPtr * this, __POSITION * * param_1, void * * param_2, void * * param_3)
// address 18000bec0
void param_3_13(CMapPtrToPtr * p0, uint8_t ** p1, void ** p2, void ** p3) {
  uint8_t *__ext_p_Var1;
  uint32_t uVar2;
  uint8_t *__ext_p_Var3;
  uint32_t uVar4;
  uint64_t uVar5;
  
                    /* 0xbec0  3579   */
  __ext_p_Var3 = *p1;
  if (__ext_p_Var3 != (uint8_t *)0x0) {
    if ((__ext_p_Var3 == (uint8_t *)0xffffffffffffffff) && (uVar5 = 0, *(int *)(p0 + 0x10) != 0)) {
      do {
        __ext_p_Var3 = *(uint8_t **)(*(int64_t *)(p0 + 8) + uVar5 * 8);
        if (__ext_p_Var3 != (uint8_t *)0x0) goto LAB_18000bf11;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (uint64_t)uVar4;
      } while (uVar4 < *(uint32_t *)(p0 + 0x10));
      *p1 = (uint8_t *)0x0;
    }
    else {
LAB_18000bf11:
      __ext_p_Var1 = *(uint8_t **)__ext_p_Var3;
      if (__ext_p_Var1 == (uint8_t *)0x0) {
        uVar4 = *(uint32_t *)(p0 + 0x10);
        uVar2 = (*(uint32_t *)(__ext_p_Var3 + 8) >> 4) % uVar4 + 1;
        if (uVar2 < uVar4) {
          do {
            __ext_p_Var1 = *(uint8_t **)(*(int64_t *)(p0 + 8) + (uint64_t)uVar2 * 8);
            if (__ext_p_Var1 != (uint8_t *)0x0) break;
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar4);
        }
      }
      *p1 = __ext_p_Var1;
      *p2 = *(void **)(__ext_p_Var3 + 8);
      *p3 = *(void **)(__ext_p_Var3 + 0x10);
    }
  }
  return;
}
// CGdiObject * __cdecl FromHandle(void * param_1)
// address 18000bf80
CGdiObject * param_1_102(void * p0) {
  CHandleMap *self;
  CObject *__ext_pCVar1;
  
                    /* 0xbf80  2900   */
  self = __ext_afxMapHGDIOBJ(1);
  __ext_pCVar1 = __ext_CHandleMap_FromHandle(self,p0);
  return (CGdiObject *)__ext_pCVar1;
}
// CDC * __cdecl FromHandle(HDC__ * param_1)
// address 18000c0e0
CDC * param_1_103(uint8_t * p0) {
  CHandleMap *self;
  CObject *__ext_pCVar1;
  
                    /* 0xc0e0  2898   */
  self = __ext_afxMapHDC(1);
  __ext_pCVar1 = __ext_CHandleMap_FromHandle(self,p0);
  return (CDC *)__ext_pCVar1;
}
// CWnd * __cdecl AfxGetMainWnd(void)
// address 18000c110
CWnd * AfxGetMainWnd(void) {
  CWinThread *__ext_pCVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xc110  1461   */
  __ext_pCVar1 = AfxGetThread();
  __ext_pCVar2 = (CWnd *)0x0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    __ext_pCVar2 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  return __ext_pCVar2;
}
// int __thiscall Create(CWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CCreateContext * param_7)
// address 18000c560
int param_7_2(CWnd * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CWnd * p5, uint32_t p6, CCreateContext * p7) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  
                    /* 0xc560  2140   */
  __ext_pHVar2 = (uint8_t *)0x0;
  if (p5 != (CWnd *)0x0) {
    __ext_pHVar2 = *(uint8_t **)(p5 + 0x40);
  }
  iVar1 = __ext_CreateEx(p0,0,p1,p2,p3 | 0x40000000,p4->left,p4->top,
                   p4->right - p4->left,p4->bottom - p4->top,__ext_pHVar2,
                   (uint8_t *)(uint64_t)p6,p7);
  return iVar1;
}
// void __cdecl AfxClassInit(CRuntimeClass * param_1)
// address 18000c620
void param_1_105(CRuntimeClass * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0xc620  1410   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_AfxLockGlobals(0);
  *(uint64_t *)(p0 + *(int64_t *)(__ext_pAVar1 + 0x40)) = *(uint64_t *)(__ext_pAVar1 + 0x38);
  *(CRuntimeClass **)(__ext_pAVar1 + 0x38) = p0;
  __ext_AfxUnlockGlobals(0);
  return;
}
// int __thiscall OnCmdMsg(CMDIFrameWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 18000c730
int param_4_17(CMDIFrameWnd * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  CMDIChildWnd *__ext_pCVar2;
  uint64_t local_30;
  int64_t local_28;
  
                    /* 0xc730  4775   */
  __ext_pCVar2 = __ext_MDIGetActive(p0,(int *)0x0);
  if (__ext_pCVar2 != (CMDIChildWnd *)0x0) {
    __ext_CPushRoutingFrame_CPushRoutingFrame((CPushRoutingFrame *)&local_30,(CFrameWnd *)p0);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p1,p2,p3,p4);
    *(uint64_t *)(local_28 + 0x2b8) = local_30;
    if (iVar1 != 0) {
      return 1;
    }
  }
  iVar1 = __ext_CFrameWnd_OnCmdMsg((CFrameWnd *)p0,p1,p2,p3,p4);
  return iVar1;
}
// CMDIFrameWnd * __thiscall GetMDIFrame(CMDIChildWnd * this)
// address 18000caa0
CMDIFrameWnd * self_104(CMDIChildWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xcaa0  3473   */
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  __ext_pHVar1 = __ext_GetParent(__ext_pHVar1);
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  return (CMDIFrameWnd *)__ext_pCVar2;
}
// void __thiscall ~CGdiObject(CGdiObject * this)
// address 18000cae0
void self_105(CGdiObject * p0) {
  AFX_EXCEPTION_LINK local_18 [16];
  
                    /* 0xcae0  893   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_DeleteObject(p0);
  AfxTryCleanup();
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}