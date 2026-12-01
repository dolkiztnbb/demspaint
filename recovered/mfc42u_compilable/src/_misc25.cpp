#include "recovered.h"
// original compilation unit: _misc25.cpp
// undefined __thiscall XEventSink(XEventSink * this)
// address 1800af6b0
XEventSink * self_1574(XEventSink * p0) {
                    /* 0xaf6b0  745   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XNotifyDBEvents(XNotifyDBEvents * this)
// address 1800af6d0
XNotifyDBEvents * self_1575(XNotifyDBEvents * p0) {
                    /* 0xaf6d0  748   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleClientSite(XOleClientSite * this)
// address 1800af6f0
XOleClientSite * self_1576(XOleClientSite * p0) {
                    /* 0xaf6f0  751   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleControlSite(XOleControlSite * this)
// address 1800af710
XOleControlSite * self_1577(XOleControlSite * p0) {
                    /* 0xaf710  756   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleIPSite(XOleIPSite * this)
// address 1800af730
XOleIPSite * self_1578(XOleIPSite * p0) {
                    /* 0xaf730  767   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPropertyNotifySink(XPropertyNotifySink * this)
// address 1800af750
XPropertyNotifySink * self_1579(XPropertyNotifySink * p0) {
                    /* 0xaf750  784   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XRowsetNotify(XRowsetNotify * this)
// address 1800af770
XRowsetNotify * self_1580(XRowsetNotify * p0) {
                    /* 0xaf770  790   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CDataSourceControl(CDataSourceControl * this)
// address 1800af790
void self_1581(CDataSourceControl * p0) {
  int64_t *__ext_plVar1;
  CPtrList *__ext_this_00;
  CDynamicAccessor *__ext_this_01;
  CRowset *__ext_this_02;
  int iVar2;
  void **__ext_ppvVar3;
  void * __ext_pv;
  int64_t lVar4;
  uint64_t __ext_in_R9;
  uint8_t *local_res10;
  uint64_t local_res18 [2];
  
                    /* 0xaf790  847   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((*(int *)(p0 + 0xb0) != 0) && (*(uint64_t **)(p0 + 0xa0) != (uint64_t *)0x0)) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (**(uint64_t **)(p0 + 0xa0),__mk_addr_of(__ext_IID_IConnectionPointContainer),local_res18,
                       __ext_in_R9,0xfffffffffffffffe);
    if (-1 < iVar2) {
      local_res10 = (uint8_t *)0x0;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18[0],__mk_addr_of(__ext_IID_IRowsetNotify),&local_res10)
      ;
      if (-1 < iVar2) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10,*(uint32_t *)(p0 + 0xb0));
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  while (*(int64_t *)(p0 + 0x48) != 0) {
    __ext_plVar1 = *(int64_t **)(*(int64_t *)(p0 + 0x38) + 0x10);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*__ext_plVar1,*(uint32_t *)((int64_t)__ext_plVar1 + 0xc),0);
    *(uint64_t *)(*__ext_plVar1 + 0xf0) = 0;
  }
  __ext_CPtrList_RemoveAll((CPtrList *)(p0 + 0x30));
  if (*(int64_t *)(p0 + 0x80) != 0) {
    for (iVar2 = 0; iVar2 < *(int *)(p0 + 0x70); iVar2 = iVar2 + 1) {
      __ext_Ordinal_9(*(int64_t *)(p0 + 0x80) + (int64_t)iVar2 * 0x18);
    }
    if (*(int *)(p0 + 0x70) != 0) {
      __ext_free(*(void **)(p0 + 0x78));
      __ext_free(*(void **)(p0 + 0x80));
    }
  }
  if (*(int64_t *)(p0 + 0x10) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_pv = *(void * *)(p0 + 0x28);
  if (__ext_pv != (void *)0x0) {
    for (iVar2 = 0; (int64_t)iVar2 < *(int64_t *)(p0 + 0x20); iVar2 = iVar2 + 1) {
      lVar4 = (int64_t)iVar2 * 0x40;
      local_res10 = *(uint8_t **)(*(int64_t *)(lVar4 + 0x38 + (int64_t)__ext_pv) + 8);
      while (__ext_this_00 = *(CPtrList **)(*(int64_t *)(p0 + 0x28) + 0x38 + lVar4),
            local_res10 != (uint8_t *)0x0) {
        __ext_ppvVar3 = __ext_CPtrList_GetNext(__ext_this_00,&local_res10);
        *(uint64_t *)((int64_t)*__ext_ppvVar3 + 0xf0) = 0;
      }
      __ext_CPtrList_RemoveAll(__ext_this_00);
      __ext_pv = *(void * *)(p0 + 0x28);
      lVar4 = *(int64_t *)(lVar4 + 0x38 + (int64_t)__ext_pv);
      if (lVar4 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4,1);
        __ext_pv = *(void * *)(p0 + 0x28);
      }
    }
    __ext_CoTaskMemFree(__ext_pv);
  }
  if (*(void * *)(p0 + 0x68) != (void *)0x0) {
    __ext_CoTaskMemFree(*(void * *)(p0 + 0x68));
  }
  if (*(CAccessorBase **)(p0 + 0xa8) != (CAccessorBase *)0x0) {
    __ext_ATL_CAccessorBase_ReleaseAccessors
              (*(CAccessorBase **)(p0 + 0xa8),(IUnknown *)**(uint64_t **)(p0 + 0xa0));
    __ext_ATL_CDynamicAccessor_Close(*(CDynamicAccessor **)(p0 + 0xa8));
    __ext_this_01 = *(CDynamicAccessor **)(p0 + 0xa8);
    if (__ext_this_01 != (CDynamicAccessor *)0x0) {
      __ext_ATL_CDynamicAccessor_Close(__ext_this_01);
      __ext_free(__ext_this_01);
    }
  }
  __ext_this_02 = *(CRowset **)(p0 + 0xa0);
  if (__ext_this_02 != (CRowset *)0x0) {
    __ext_ATL_CRowset_CRowset(__ext_this_02);
    __ext_free(__ext_this_02);
  }
  if (*(int64_t *)(p0 + 0x98) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x90) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CPtrList_CPtrList((CPtrList *)(p0 + 0x30));
  return;
}
// void __thiscall ~CManualAccessor(CManualAccessor * this)
// address 1800afad0
void self_1582(CManualAccessor * p0) {
  __ext_free(*(void **)(p0 + 0x18));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800afaf2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_free(*(void **)(p0 + 0x48));
  return;
}
// void __thiscall ~COleControlSite(COleControlSite * this)
// address 1800afb10
void self_1583(COleControlSite * p0) {
  CDataSourceControl *__ext_this_00;
  int64_t lVar1;
  
                    /* 0xafb10  952   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = *(CDataSourceControl **)(p0 + 0xe0);
  if (__ext_this_00 != (CDataSourceControl *)0x0) {
    __ext_CDataSourceControl_CDataSourceControl(__ext_this_00);
    __ext_free(__ext_this_00);
  }
  __ext_DetachWindow(p0);
  __ext_DisconnectSink(p0,(uint8_t *)(p0 + 0x6c),*(uint32_t *)(p0 + 0xa8));
  __ext_DisconnectSink(p0,(uint8_t *)__mk_addr_of(__ext_IID_IPropertyNotifySink),*(uint32_t *)(p0 + 0xac));
  __ext_DisconnectSink(p0,(uint8_t *)__mk_addr_of(__ext_IID_INotifyDBEvents),*(uint32_t *)(p0 + 0xd8));
  if (*(int64_t *)(p0 + 0x88) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x88) = 0;
  }
  if (*(int64_t *)(p0 + 0x90) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x90) = 0;
  }
  if (*(int64_t *)(p0 + 0x80) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x80),0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x80) = 0;
  }
  __ext_Ordinal_9(p0 + 0x110);
  __ext_BindProperty(p0,-1,(CWnd *)0x0);
  if (((*(int *)(p0 + 0xf8) != 0) && (*(int64_t *)(p0 + 0xf0) != 0)) &&
     (lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0xf0) + 0xe0), lVar1 != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,p0,0);
  }
  __ext_CString_CString((CString *)(p0 + 0x100));
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)(p0 + 0x98));
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void __thiscall ~COleDispatchDriver(COleDispatchDriver * this)
// address 1800afce0
void self_1584(COleDispatchDriver * p0) {
  AFX_EXCEPTION_LINK local_18 [16];
  
                    /* 0xafce0  957   */
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_ReleaseDispatch(p0);
  AfxTryCleanup();
  return;
}
// void __thiscall ~CRowset(CRowset * this)
// address 1800afd58
void self_1585(CRowset * p0) {
  if (*(int64_t *)p0 != 0) {
    __ext_ReleaseRows(p0);
    if (*(int64_t *)p0 != 0) {
      *(uint64_t *)p0 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (*(int64_t *)(p0 + 8) != 0) {
      *(uint64_t *)(p0 + 8) = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (*(int64_t *)(p0 + 8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void * __thiscall `scalar_deleting_destructor'(COleControlSite * this, uint param_1)
// address 1800afdf0
void * param_1_1447(COleControlSite * p0, uint32_t p1) {
  ~COleControlSite(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// long __thiscall AboutToDo(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3)
// address 1800afe30
long param_3_425(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3) {
  long lVar1;
  long lVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xafe30  1305   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x128));
  lVar1 = __ext_FireEvent(p0,p1,p2,p3,4);
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// ulong __thiscall AddRef(XAmbientProps * this)
// address 1800afeb0
uint32_t self_1586(XAmbientProps * p0) {
  XAmbientProps *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x138;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall AddRef(XBoundObjectSite * this)
// address 1800afed0
uint32_t self_1587(XBoundObjectSite * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x120));
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x158));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall AddRef(XOleClientSite * this)
// address 1800aff10
uint32_t self_1588(XOleClientSite * p0) {
  XOleClientSite *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x120;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall AddRef(XOleControlSite * this)
// address 1800aff30
uint32_t self_1589(XOleControlSite * p0) {
  XOleControlSite *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x130;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall AddRef(XOleIPSite * this)
// address 1800aff50
uint32_t self_1590(XOleIPSite * p0) {
  XOleIPSite *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x128;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// long __thiscall AllocateAccessorMemory(CAccessorBase * this, int param_1)
// address 1800aff68
long param_1_1448(CAccessorBase * p0, int p1) {
  long lVar1;
  void *__ext_pvVar2;
  
  *(uint64_t *)p0 = 0;
  __ext_pvVar2 = __ext_operator_new(0x10);
  *(void **)p0 = __ext_pvVar2;
  if (__ext_pvVar2 == (void *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    *(uint32_t *)(p0 + 8) = 1;
    lVar1 = 0;
  }
  return lVar1;
}
// void __thiscall AttachWindow(COleControlSite * this)
// address 1800affe0
void self_1591(COleControlSite * p0) {
  int iVar1;
  uint8_t *local_res8 [4];
  
                    /* 0xaffe0  1666   */
  local_res8[0] = (uint8_t *)0x0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x88),local_res8);
  if ((-1 < iVar1) && (*(uint8_t **)(p0 + 0x48) != local_res8[0])) {
    *(uint8_t **)(p0 + 0x48) = local_res8[0];
    if (*(CWnd **)(p0 + 0x50) != (CWnd *)0x0) {
      __ext_CWnd_Attach(*(CWnd **)(p0 + 0x50),local_res8[0]);
      *(COleControlSite **)(*(int64_t *)(p0 + 0x50) + 0x78) = p0;
    }
  }
  return;
}
// void __cdecl Bind(tagDBBINDING * param_1, __uint64 param_2, ushort param_3, __uint64 param_4, uchar param_5, uchar param_6, ulong param_7, __uint64 param_8, __uint64 param_9, __uint64 param_10, tagDBOBJECT * param_11)
// address 1800b0040
void param_11_3(tagDBBINDING * p0, uint64_t p1, uint16_t p2, uint64_t p3, uchar p4, uchar p5, uint32_t p6, uint64_t p7, uint64_t p8, uint64_t p9, tagDBOBJECT * p10) {
  uint32_t uVar1;
  
  uVar1 = 1;
  *(uint32_t *)(p0 + 0x3c) = p2 >> 0xe & 1;
  *(tagDBOBJECT **)(p0 + 0x28) = p10;
  p0[0x56] = (tagDBBINDING)p4;
  p0[0x57] = (tagDBBINDING)p5;
  *(uint64_t *)(p0 + 8) = p7;
  *(uint32_t *)(p0 + 0x40) = 0;
  *(uint64_t *)p0 = p1;
  *(uint16_t *)(p0 + 0x54) = p2;
  *(uint32_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x48) = p3;
  *(uint32_t *)(p0 + 0x38) = 1;
  if (p8 != 0) {
    uVar1 = 3;
    *(uint64_t *)(p0 + 0x10) = p8;
    *(uint32_t *)(p0 + 0x38) = 3;
  }
  if (p9 != 0) {
    *(uint64_t *)(p0 + 0x18) = p9;
    *(uint32_t *)(p0 + 0x38) = uVar1 | 4;
  }
  return;
}
// STUBBED: void __thiscall BindColumns(CDataSourceControl * this)
// address 1800b00e0
void self_1592(...) { }
// STUBBED: long __thiscall BindColumns(CDynamicAccessor * this, IUnknown * param_1)
// address 1800b03a4
long param_1_1449(...) { return {}; }
// long __thiscall BindColumns(CManualAccessor * this, IUnknown * param_1)
// address 1800b0810
long param_1_1450(CManualAccessor * p0, IUnknown * p1) {
  int iVar1;
  int iVar2;
  uint64_t *__ext_p_Var3;
  IAccessor *local_res10 [3];
  
  local_res10[0] = (IAccessor *)0x0;
  iVar2 = -0x7fefa0f8;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p1,__mk_addr_of(__ext__GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d),local_res10);
  if (-1 < iVar1) {
    __ext_p_Var3 = *(uint64_t **)p0;
    if (__ext_p_Var3 == (uint64_t *)0x0) {
      iVar1 = __ext_CAccessorBase_AllocateAccessorMemory((CAccessorBase *)p0,iVar2);
      if (iVar1 < 0) goto LAB_1800b088c;
      *(uint8_t *)(*(int64_t *)p0 + 8) = 1;
      __ext_p_Var3 = *(uint64_t **)p0;
    }
    iVar1 = __ext_CAccessorBase_BindEntries
                      (*(tagDBBINDING **)(p0 + 0x18),*(uint64_t *)(p0 + 0x20),__ext_p_Var3,
                       *(uint64_t *)(p0 + 0x30),local_res10[0]);
  }
LAB_1800b088c:
  __ext_CIP_CIP
            ((uint8_t *)local_res10);
  return iVar1;
}
// void __thiscall BindDefaultProperty(COleControlSite * this, long param_1, ushort param_2, ushort * param_3, CWnd * param_4)
// address 1800b08c0
void param_4_463(COleControlSite * p0, long p1, uint16_t p2, uint16_t * p3, CWnd * p4) {
                    /* 0xb08c0  1682   */
  if (*(int64_t *)(p0 + 0xf0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0xf0) + 0xe0),p0,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0xf0) = 0;
  }
  if (p4 != (CWnd *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0xf0) = *(uint64_t *)(p4 + 0x78);
    *(long *)(p0 + 0xf8) = p1;
    *(uint32_t *)(p0 + 0xfc) = (uint32_t)p2;
    __ext_CString_operator=((CString *)(p0 + 0x100),p3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0xf0) + 0xe0),p0,1);
    if (*(int64_t *)(p0 + 0xf0) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// long __cdecl BindEntries(tagDBBINDING * param_1, __uint64 param_2, __uint64 * param_3, __uint64 param_4, IAccessor * param_5)
// address 1800b09dc
long param_5_88(tagDBBINDING * p0, uint64_t p1, uint64_t * p2, uint64_t p3, IAccessor * p4) {
  long lVar1;
  tagDBBINDING *__ext_ptVar2;
  
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p4,(-(*(int *)(p0 + 0x40) != 0) & 2U) + 2,p1,p0,p3,
                     p2,0);
  if (p1 != 0) {
    __ext_ptVar2 = p0 + 0x28;
    do {
      __ext_free(*(void **)__ext_ptVar2);
      __ext_ptVar2 = __ext_ptVar2 + 0x58;
      p1 = p1 - 1;
    } while (p1 != 0);
  }
  return lVar1;
}
// void __thiscall BindProp(CDataSourceControl * this, CDataBoundProperty * param_1, int param_2)
// address 1800b0a70
void param_2_1799(CDataSourceControl * p0, CDataBoundProperty * p1, int p2) {
  CPtrList *__ext_this_00;
  uint8_t *__ext_p_Var1;
  
                    /* 0xb0a70  1688   */
  __ext_this_00 = (CPtrList *)(p0 + 0x30);
  if (p2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_p_Var1 = __ext_CPtrList_Find(__ext_this_00,p1,(uint8_t *)0x0);
    if (__ext_p_Var1 != (uint8_t *)0x0) {
      __ext_CPtrList_RemoveAt(__ext_this_00,__ext_p_Var1);
    }
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0);
    __ext_CPtrList_AddTail(__ext_this_00,p1);
  }
  return;
}
// void __thiscall BindProp(CDataSourceControl * this, COleControlSite * param_1, int param_2)
// address 1800b0ae0
void param_2_1800(CDataSourceControl * p0, COleControlSite * p1, int p2) {
  short sVar1;
  short sVar2;
  CDynamicAccessor *__ext_this_00;
  char *__ext_pcVar3;
  uint8_t *__ext_p_Var4;
  uint8_t bVar5;
  short *__ext_psVar6;
  void **__ext_ppvVar7;
  int64_t lVar8;
  int64_t lVar9;
  int iVar10;
  int iVar11;
  uint8_t *local_res20;
  
                    /* 0xb0ae0  1689   */
  if (p2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    iVar10 = 0;
    if (0 < *(int64_t *)(p0 + 0x20)) {
      lVar9 = 0;
      do {
        local_res20 = *(uint8_t **)(*(int64_t *)(lVar9 + 0x38 + *(int64_t *)(p0 + 0x28)) + 8)
        ;
        while (__ext_p_Var4 = local_res20, local_res20 != (uint8_t *)0x0) {
          __ext_ppvVar7 = __ext_CPtrList_GetNext(*(CPtrList **)(lVar9 + 0x38 + *(int64_t *)(p0 + 0x28)),
                                      &local_res20);
          if (*__ext_ppvVar7 == p1) {
            __ext_CPtrList_RemoveAt(*(CPtrList **)
                                ((int64_t)iVar10 * 0x40 + 0x38 + *(int64_t *)(p0 + 0x28)),__ext_p_Var4
                              );
            return;
          }
        }
        iVar10 = iVar10 + 1;
        lVar9 = lVar9 + 0x40;
      } while ((int64_t)iVar10 < *(int64_t *)(p0 + 0x20));
    }
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0);
    lVar9 = *(int64_t *)(p0 + 0x20);
    if (*(int64_t *)(p0 + 0x90) == 0) {
      iVar10 = 0;
      if (0 < lVar9) {
        lVar9 = 0;
        do {
          __ext_pcVar3 = *(char **)(lVar9 + 0x28 + *(int64_t *)(p0 + 0x28));
          if (__ext_pcVar3 != (char *)0x0) {
            __ext_CString_CString((CString *)&local_res20,__ext_pcVar3);
            __ext_psVar6 = *(short **)(p1 + 0x100);
            lVar8 = (int64_t)local_res20 - (int64_t)__ext_psVar6;
            do {
              sVar1 = *__ext_psVar6;
              sVar2 = *(short *)((int64_t)__ext_psVar6 + lVar8);
              if (sVar1 != sVar2) break;
              __ext_psVar6 = __ext_psVar6 + 1;
            } while (sVar2 != 0);
            __ext_CString_CString((CString *)&local_res20);
            if (sVar1 == sVar2) goto LAB_1800b0ba3;
          }
          iVar10 = iVar10 + 1;
          lVar9 = lVar9 + 0x40;
        } while ((int64_t)iVar10 < *(int64_t *)(p0 + 0x20));
      }
    }
    else {
      lVar8 = 0;
      if (0 < lVar9) {
        __ext_this_00 = *(CDynamicAccessor **)(p0 + 0xa8);
        do {
          iVar10 = (int)lVar8;
          iVar11 = iVar10 + 1;
          local_res20 = (uint8_t *)(int64_t)iVar11;
          bVar5 = __ext_ATL_CDynamicAccessor_TranslateColumnNo(__ext_this_00,(uint64_t *)&local_res20);
          if (bVar5) {
            lVar8 = *(int64_t *)(*(int64_t *)(__ext_this_00 + 0x20) + (int64_t)local_res20 * 0x50);
          }
          else {
            lVar8 = 0;
          }
          __ext_psVar6 = *(short **)(p1 + 0x100);
          lVar8 = lVar8 - (int64_t)__ext_psVar6;
          do {
            sVar1 = *__ext_psVar6;
            sVar2 = *(short *)((int64_t)__ext_psVar6 + lVar8);
            if (sVar1 != sVar2) break;
            __ext_psVar6 = __ext_psVar6 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
LAB_1800b0ba3:
            __ext_CPtrList_AddTail(*(CPtrList **)
                               ((int64_t)iVar10 * 0x40 + 0x38 + *(int64_t *)(p0 + 0x28)),p1
                             );
            return;
          }
          lVar8 = (int64_t)iVar11;
        } while (lVar8 < lVar9);
      }
    }
    *(uint64_t *)(p1 + 0xf0) = 0;
  }
  return;
}
// void __thiscall BindProperty(COleControlSite * this, long param_1, CWnd * param_2)
// address 1800b0cc0
void param_2_1801(COleControlSite * p0, long p1, CWnd * p2) {
  void *__ext_pvVar1;
  int64_t lVar2;
  void *__ext__Memory;
  int64_t lVar3;
  uint64_t *__ext_puVar4;
  
                    /* 0xb0cc0  1690   */
  if ((p2 == (CWnd *)0x0) || (p1 == -1)) {
    __ext__Memory = *(void **)(p0 + 0xe8);
    lVar2 = 0;
    while (lVar3 = lVar2, __ext__Memory != (void *)0x0) {
      __ext_pvVar1 = *(void **)((int64_t)__ext__Memory + 0x20);
      if (((p1 == -1) || (*(int *)((int64_t)__ext__Memory + 0xc) == p1)) &&
         ((p2 == (CWnd *)0x0 ||
          (*(int64_t *)(p2 + 0x78) == *(int64_t *)((int64_t)__ext__Memory + 0x10))))) {
        if (lVar3 == 0) {
          *(void **)(p0 + 0xe8) = __ext_pvVar1;
        }
        else {
          *(void **)(lVar3 + 0x20) = __ext_pvVar1;
        }
        if ((*(int64_t *)((int64_t)__ext__Memory + 0x10) != 0) &&
           (lVar2 = *(int64_t *)(*(int64_t *)((int64_t)__ext__Memory + 0x10) + 0xe0), lVar2 != 0)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,__ext__Memory,0);
        }
        __ext_free(__ext__Memory);
      }
      __ext__Memory = __ext_pvVar1;
      lVar2 = 0;
      if (lVar3 != 0) {
        lVar2 = *(int64_t *)(lVar3 + 0x20);
      }
    }
  }
  else {
    __ext_puVar4 = __ext_operator_new(0x28);
    if (__ext_puVar4 == (uint64_t *)0x0) {
      __ext_puVar4 = (uint64_t *)0x0;
    }
    else {
      __ext_puVar4[4] = *(uint64_t *)(p0 + 0xe8);
      *__ext_puVar4 = 0;
      *(uint16_t *)(__ext_puVar4 + 1) = 0;
      *(long *)((int64_t)__ext_puVar4 + 0xc) = p1;
      __ext_puVar4[2] = 0;
      *(uint32_t *)((int64_t)__ext_puVar4 + 0x1c) = 0;
    }
    *(uint64_t **)(p0 + 0xe8) = __ext_puVar4;
    __ext_puVar4[2] = *(uint64_t *)(p2 + 0x78);
    **(uint64_t **)(p0 + 0xe8) = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 0xe8) + 0x10) + 0xe0),
               *(int64_t *)(p0 + 0xe8),1);
  }
  return;
}
// long __thiscall Cancelled(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3)
// address 1800b0e30
long param_3_426(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3) {
  long lVar1;
  long lVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb0e30  1746   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x128));
  lVar1 = __ext_FireEvent(p0,p1,p2,p3,2);
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// void __thiscall Close(CDynamicAccessor * this)
// address 1800b0eb0
void self_1593(CDynamicAccessor * p0) {
  if (*(void * *)(p0 + 0x20) != (void *)0x0) {
    __ext_CoTaskMemFree(*(void * *)(p0 + 0x20));
    *(uint64_t *)(p0 + 0x20) = 0;
  }
  if (*(void * *)(p0 + 0x28) != (void *)0x0) {
    __ext_CoTaskMemFree(*(void * *)(p0 + 0x28));
    *(uint64_t *)(p0 + 0x28) = 0;
  }
  __ext_free(*(void **)(p0 + 0x10));
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  return;
}
// ulong __thiscall ConnectSink(COleControlSite * this, _GUID * param_1, IUnknown * param_2)
// address 1800b0f20
uint32_t param_2_1802(COleControlSite * p0, uint8_t * p1, IUnknown * p2) {
  int iVar1;
  uint32_t local_res8 [2];
  uint64_t local_res20;
  uint64_t local_18 [2];
  
                    /* 0xb0f20  2035   */
  if ((*(int64_t *)(p0 + 0x80) == 0) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IConnectionPointContainer),local_18),
     iVar1 < 0)) {
    return 0;
  }
  local_res20 = 0;
  local_res8[0] = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_18[0],p1,&local_res20);
  if (-1 < iVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,p2,local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return local_res8[0];
}
// int __thiscall CopyColumnID(CDataSourceControl * this, tagDBCOLUMNID * param_1, tagDBCOLUMNID * param_2)
// address 1800b0fe0
int param_2_1803(CDataSourceControl * p0, tagDBCOLUMNID * p1, tagDBCOLUMNID * p2) {
  int iVar1;
  uint64_t uVar2;
  uint32_t uVar3;
  int64_t lVar4;
  uint16_t *__ext__Dst;
  
                    /* 0xb0fe0  2077   */
  *(uint32_t *)(p1 + 0x10) = *(uint32_t *)(p2 + 0x10);
  iVar1 = *(int *)(p2 + 0x10);
  if (iVar1 == 0) {
    uVar2 = *(uint64_t *)(p2 + 8);
    *(uint64_t *)p1 = *(uint64_t *)p2;
    *(uint64_t *)(p1 + 8) = uVar2;
  }
  else {
    if (iVar1 == 1) {
      uVar2 = *(uint64_t *)(p2 + 8);
      *(uint64_t *)p1 = *(uint64_t *)p2;
      *(uint64_t *)(p1 + 8) = uVar2;
      *(uint32_t *)(p1 + 0x18) = *(uint32_t *)(p2 + 0x18);
      return 1;
    }
    if (iVar1 != 2) {
      return 1;
    }
  }
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(*(int64_t *)(p2 + 0x18) + lVar4 * 2) != 0);
  uVar3 = (int)lVar4 + 1;
  __ext__Dst = __ext_CoTaskMemAlloc((uint64_t)uVar3 * 2);
  *(uint16_t **)(p1 + 0x18) = __ext__Dst;
  if (__ext__Dst == (uint16_t *)0x0) {
    return 0;
  }
  __ext_wcscpy_s(__ext__Dst,(uint64_t)uVar3,*(uint16_t **)(p2 + 0x18));
  return 1;
}
// long __thiscall CreateAccessor(CManualAccessor * this, __uint64 param_1, void * param_2, __uint64 param_3)
// address 1800b1098
long param_3_427(CManualAccessor * p0, uint64_t p1, void * p2, uint64_t p3) {
  long lVar1;
  void *__ext_pvVar2;
  
  *(void **)(p0 + 0x10) = p2;
  *(uint64_t *)(p0 + 0x30) = p3;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  __ext_memset(p2,0,p3);
  __ext_free(*(void **)(p0 + 0x18));
  *(uint64_t *)(p0 + 0x18) = 0;
  __ext_pvVar2 = __ext_operator_new(0x58);
  *(void **)(p0 + 0x18) = __ext_pvVar2;
  if (__ext_pvVar2 == (void *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    *(uint64_t *)(p0 + 0x20) = 1;
    lVar1 = 0;
  }
  return lVar1;
}
// long __thiscall CreateControl(COleControlSite * this, CWnd * param_1, _GUID * param_2, ushort * param_3, ulong param_4, tagRECT * param_5, uint param_6, CFile * param_7, int param_8, ushort * param_9)
// address 1800b1140
long param_9_6(COleControlSite * p0, CWnd * p1, uint8_t * p2, uint16_t * p3, uint32_t p4, tagRECT * p5, uint32_t p6, CFile * p7, int p8, uint16_t * p9) {
  long lVar1;
  uint8_t __ext_auStackY_c8 [32];
  tagSIZE local_68;
  tagPOINT local_60;
  tagRECT local_58;
  uint64_t local_48;
  
                    /* 0xb1140  2154   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  __ext_CopyRect(&local_58,p5);
  local_68.cy = local_58.bottom - local_58.top;
  local_68.cx = local_58.right - local_58.left;
  lVar1 = __ext_CreateControl(p0,p1,p2,p3,p4,&local_60,&local_68,p6,p7,
                        p8,p9);
  return lVar1;
}
// long __thiscall CreateControl(COleControlSite * this, CWnd * param_1, _GUID * param_2, ushort * param_3, ulong param_4, tagPOINT * param_5, tagSIZE * param_6, uint param_7, CFile * param_8, int param_9, ushort * param_10)
// address 1800b1220
long param_10_5(COleControlSite * p0, CWnd * p1, uint8_t * p2, uint16_t * p3, uint32_t p4, tagPOINT * p5, tagSIZE * p6, uint32_t p7, CFile * p8, int p9, uint16_t * p10) {
  COleControlSite *__ext_pCVar1;
  tagPOINT tVar2;
  tagSIZE tVar3;
  int iVar4;
  long lVar5;
  uint32_t uVar6;
  uint8_t *__ext_p_Var7;
  uint32_t uVar8;
  uint32_t uVar9;
  LPRECT __ext_lprc;
  tagSIZE local_res8;
  CClientDC local_50 [40];
  
                    /* 0xb1220  2155   */
  *(uint64_t *)(p0 + 0x48) = 0;
  if (p1 != (CWnd *)0x0) {
    *(CWnd **)(p0 + 0x50) = p1;
    *(COleControlSite **)(p1 + 0x78) = p0;
  }
  __ext_p_Var7 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  if ((*(int *)(__ext_p_Var7 + 0x33c) == 0) && (iVar4 = AfxOleInit(), iVar4 == 0)) {
    return -0x7fffbffb;
  }
  lVar5 = __ext_CreateOrLoad(p0,p2,p8,p9,p10);
  if (lVar5 < 0) {
    return lVar5;
  }
  *(uint32_t *)(p0 + 0x58) = p7;
  if (p6 == (tagSIZE *)0x0) {
    __ext_CClientDC_CClientDC(local_50,(CWnd *)0x0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x80),1,&local_res8);
    __ext_CDC_HIMETRICtoDP((CDC *)local_50,&local_res8);
    tVar2 = *p5;
    *(tagPOINT *)(p0 + 0x5c) = tVar2;
    *(uint64_t *)(p0 + 100) = CONCAT44(local_res8.cy + tVar2.y,local_res8.cx + tVar2.x);
    __ext_CClientDC_CClientDC(local_50);
  }
  else {
    tVar3 = *p6;
    tVar2 = *p5;
    *(tagPOINT *)(p0 + 0x5c) = tVar2;
    *(uint64_t *)(p0 + 100) = CONCAT44(tVar3.cy + tVar2.y,tVar2.x + tVar3.cx);
  }
  __ext_lprc = (LPRECT)(p0 + 0x5c);
  uVar8 = 0x30000;
  *(uint32_t *)(p0 + 0xb0) = 0x30000;
  if ((*(uint32_t *)(p0 + 0xb8) >> 0xc & 1) != 0) {
    uVar8 = 0x30001;
    *(uint32_t *)(p0 + 0xb0) = 0x30001;
  }
  uVar9 = p4 & 0xefffffff;
  if ((*(uint32_t *)(p0 + 0xb8) & 0x400) == 0) {
    uVar9 = p4;
  }
  *(uint32_t *)(p0 + 0xb4) = uVar9 & uVar8;
  if (lVar5 != 1) {
    uVar6 = __ext_ConnectSink(p0,(uint8_t *)(p0 + 0x6c),(IUnknown *)(p0 + 0x150));
    *(uint32_t *)(p0 + 0xa8) = uVar6;
    uVar6 = __ext_ConnectSink(p0,(uint8_t *)__mk_addr_of(__ext_IID_IPropertyNotifySink),(IUnknown *)(p0 + 0x148));
    *(uint32_t *)(p0 + 0xac) = uVar6;
  }
  uVar6 = __ext_ConnectSink(p0,(uint8_t *)__mk_addr_of(__ext_IID_INotifyDBEvents),(IUnknown *)(p0 + 0x160));
  *(uint32_t *)(p0 + 0xd8) = uVar6;
  __ext_SetExtent(p0);
  __ext_pCVar1 = p0 + 0x88;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IOleInPlaceObject),__ext_pCVar1);
  if (-1 < iVar4) {
    if ((uVar9 >> 0x1c & 1) == 0) {
      __ext_OffsetRect(__ext_lprc,-32000,-32000);
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffffb);
      if ((iVar4 < 0) ||
         (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffffd), iVar4 < 0))
      goto LAB_1800b14da;
      __ext_OffsetRect(__ext_lprc,32000,32000);
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)__ext_pCVar1,__ext_lprc,__ext_lprc);
    }
    else {
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffffb);
    }
    if (iVar4 < 0) goto LAB_1800b14e2;
    __ext_GetControlInfo(p0);
  }
LAB_1800b14da:
  if (-1 < iVar4) {
    __ext_AttachWindow(p0);
    if (p3 != (uint16_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,uVar9 & 0x8800000 | *(uint32_t *)(p0 + 0xb4),0);
    return iVar4;
  }
LAB_1800b14e2:
  if (*(int64_t *)__ext_pCVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(int64_t *)__ext_pCVar1 = 0;
  }
  __ext_DisconnectSink(p0,(uint8_t *)(p0 + 0x6c),*(uint32_t *)(p0 + 0xa8));
  __ext_DisconnectSink(p0,(uint8_t *)__mk_addr_of(__ext_IID_IPropertyNotifySink),*(uint32_t *)(p0 + 0xac));
  __ext_DisconnectSink(p0,(uint8_t *)__mk_addr_of(__ext_IID_INotifyDBEvents),*(uint32_t *)(p0 + 0xd8));
  *(uint32_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0xac) = 0;
  *(uint32_t *)(p0 + 0xd8) = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(p0 + 0x80) = 0;
  return iVar4;
}
// long __thiscall CreateOrLoad(COleControlSite * this, _GUID * param_1, CFile * param_2, int param_3, ushort * param_4)
// address 1800b15f0
long param_4_464(COleControlSite * p0, uint8_t * p1, CFile * p2, int p3, uint16_t * p4) {
  COleControlSite *__ext_pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  HGLOBAL __ext_hMem;
  void * __ext_pvVar7;
  uint32_t __ext_in_register_0000008c;
  int64_t *local_res8;
  IStorage *local_c8;
  IStorage *local_c0;
  CArchive *local_b8;
  uint64_t local_b0;
  uint64_t local_a8;
  uint64_t local_a0;
  CArchive local_98 [112];
  
                    /* 0xb15f0  2256   */
  local_a0 = 0xfffffffffffffffe;
  __ext_pCVar1 = p0 + 0x80;
  iVar2 = __ext__AfxCoCreateInstanceLic
                    (p1,(IUnknown *)p1,(uint32_t)p2,
                     (uint8_t *)CONCAT44(__ext_in_register_0000008c,p3),(void **)__ext_pCVar1,p4);
  if (iVar2 < 0) {
    return iVar2;
  }
  local_b0 = 0;
  local_a8 = 0;
  local_res8 = (int64_t *)0x0;
  __ext_GetEventIID(p0,(uint8_t *)(p0 + 0x6c));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (((iVar3 != 0) ||
      ((*(code_t *)__ext___guard_dispatch_icall_fptr)(*(void **)__ext_pCVar1,1,p0 + 0xb8),
      (*(uint32_t *)(p0 + 0xb8) & 0x20000) == 0)) ||
     (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(void **)__ext_pCVar1,p0 + 0x128), -1 < iVar2)) {
    if (p3 == 0) {
      if (((p2 == (CFile *)0x0) ||
          (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                             (*(void **)__ext_pCVar1,__mk_addr_of(__ext_IID_IPersistMemory),&local_res8), iVar4 < 0)) ||
         (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,3,0,0,0), iVar4 == 0)) {
        iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(void **)__ext_pCVar1,__mk_addr_of(__ext_IID_IPersistStreamInit),&local_b0);
        if (iVar4 < 0) goto LAB_1800b1830;
        if (p2 == (CFile *)0x0) {
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        else {
          __ext_CArchive_CArchive(local_98,p2,1,0x1000,(void *)0x0);
          local_c0 = (IStorage *)__ext_CArchiveStream_vftable;
          local_b8 = local_98;
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b0,&local_c0);
          __ext_CArchive_CArchive(local_98);
        }
        goto LAB_1800b19f8;
      }
      local_c0 = (IStorage *)0x0;
      uVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,0,0xffffffff,&local_c0,&local_c8);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (local_res8,local_c0,uVar5,*(uint64_t *)(*local_res8 + 0x28));
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      local_res8 = (int64_t *)0x0;
LAB_1800b1a05:
      if (iVar2 < 0) goto LAB_1800b1a40;
      if ((iVar3 == 0) && ((*(uint32_t *)(p0 + 0xb8) & 0x20000) == 0)) {
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(void **)__ext_pCVar1,p0 + 0x128);
      }
    }
    else {
LAB_1800b1830:
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(void **)__ext_pCVar1,__mk_addr_of(__ext_IID_IPersistStorage),&local_a8);
      if (-1 < iVar4) {
        if (p2 == (CFile *)0x0) {
          local_c0 = (IStorage *)0x0;
          iVar2 = __ext_CreateILockBytesOnHGlobal((HGLOBAL)0x0,1,(LPLOCKBYTES *)&local_c0);
          if (-1 < iVar2) {
            local_c8 = (IStorage *)0x0;
            iVar2 = __ext_StgCreateDocfileOnILockBytes((ILockBytes *)local_c0,0x1012,0,&local_c8);
            if (-1 < iVar2) {
              iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_a8,local_c8);
              (*(code_t *)__ext___guard_dispatch_icall_fptr)();
            }
LAB_1800b19da:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          }
        }
        else if (p3 == 0) {
          iVar2 = -0x7fff0001;
        }
        else {
          uVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
          __ext_hMem = __ext_GlobalAlloc(0,(uint64_t)uVar6);
          if ((__ext_hMem == (HGLOBAL)0x0) || (__ext_pvVar7 = __ext_GlobalLock(__ext_hMem), __ext_pvVar7 == (void *)0x0)) {
            iVar2 = -0x7ff8fff2;
            __ext_hMem = (HGLOBAL)0x0;
          }
          else {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,__ext_pvVar7,uVar6);
            __ext_GlobalUnlock(__ext_hMem);
          }
          local_c8 = (IStorage *)0x0;
          if ((__ext_hMem != (HGLOBAL)0x0) &&
             (iVar2 = __ext_CreateILockBytesOnHGlobal(__ext_hMem,1,(LPLOCKBYTES *)&local_c8), -1 < iVar2)) {
            local_c0 = (IStorage *)0x0;
            iVar2 = __ext_StgOpenStorageOnILockBytes
                              ((ILockBytes *)local_c8,(IStorage *)0x0,0x12,(SNB)0x0,0,&local_c0);
            if (-1 < iVar2) {
              iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_a8,local_c0);
              (*(code_t *)__ext___guard_dispatch_icall_fptr)();
            }
            goto LAB_1800b19da;
          }
        }
LAB_1800b19f8:
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        goto LAB_1800b1a05;
      }
    }
    if (-1 < iVar2) goto LAB_1800b1a6b;
  }
LAB_1800b1a40:
  if (*(void **)__ext_pCVar1 != (void *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(void **)__ext_pCVar1,1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(void **)__ext_pCVar1 = (void *)0x0;
  }
LAB_1800b1a6b:
  if (local_res8 != (int64_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if ((iVar3 != 0) && (-1 < iVar2)) {
    iVar2 = 1;
  }
  return iVar2;
}
// long __thiscall DeactivateAndUndo(XOleIPSite * this)
// address 1800b1ad0
long self_1594(XOleIPSite * p0) {
                    /* 0xb1ad0  2390   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return 0;
}
// int __thiscall DestroyControl(COleControlSite * this)
// address 1800b1b00
int self_1595(COleControlSite * p0) {
                    /* 0xb1b00  2444   */
  __ext_CMapPtrToPtr_RemoveKey
            ((CMapPtrToPtr *)(*(int64_t *)(p0 + 0x40) + 0x48),*(void **)(p0 + 0x48));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  return 1;
}
// void __thiscall DetachWindow(COleControlSite * this)
// address 1800b1b60
void self_1596(COleControlSite * p0) {
  uint8_t __ext_BVar1;
  int64_t *__ext_plVar2;
  int64_t lVar3;
  
                    /* 0xb1b60  2477   */
  *(uint64_t *)(p0 + 0x48) = 0;
  lVar3 = *(int64_t *)(p0 + 0x50);
  if (lVar3 != 0) {
    if (*(int64_t *)(lVar3 + 0x40) != 0) {
      __ext_plVar2 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
      __ext_BVar1 = __ext_IsWindow(*(void * *)(*(int64_t *)(p0 + 0x50) + 0x40));
      if ((__ext_BVar1 != 0) && (*__ext_plVar2 != 0)) {
        __ext_CWnd_UnsubclassWindow(*(CWnd **)(p0 + 0x50));
      }
      __ext_CWnd_Detach(*(CWnd **)(p0 + 0x50));
      lVar3 = *(int64_t *)(p0 + 0x50);
    }
    *(uint64_t *)(lVar3 + 0x78) = 0;
  }
  return;
}
// long __thiscall DidEvent(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3)
// address 1800b1be0
long param_3_428(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3) {
  uint32_t uVar1;
  CDataSourceControl *__ext_this_00;
  long lVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb1be0  2481   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x128));
  lVar2 = __ext_FireEvent(p0,p1,p2,p3,7);
  if (-1 < lVar2) {
    __ext_this_00 = *(CDataSourceControl **)(p0 + -0x80);
    if ((__ext_this_00 != (CDataSourceControl *)0x0) && ((char)p1 < '\0')) {
      uVar1 = *(uint32_t *)(__ext_this_00 + 0x88);
      *(uint32_t *)(__ext_this_00 + 0x88) = 1;
      __ext_CDataSourceControl_GetBoundClientRow(__ext_this_00);
      *(uint32_t *)(__ext_this_00 + 0x88) = uVar1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    }
    lVar2 = 0;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// void __thiscall DisconnectSink(COleControlSite * this, _GUID * param_1, ulong param_2)
// address 1800b1ca0
void param_2_1806(COleControlSite * p0, uint8_t * p1, uint32_t p2) {
  int iVar1;
  uint64_t local_res20;
  uint64_t local_18 [2];
  
                    /* 0xb1ca0  2486   */
  if (((p2 != 0) && (*(int64_t *)(p0 + 0x80) != 0)) &&
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IConnectionPointContainer),local_18),
     -1 < iVar1)) {
    local_res20 = 0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_18[0],p1,&local_res20);
    if (-1 < iVar1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,p2);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// long __thiscall DoVerb(COleControlSite * this, long param_1, tagMSG * param_2)
// address 1800b1d50
long param_2_1807(COleControlSite * p0, long p1, tagMSG * p2) {
  long lVar1;
  
                    /* 0xb1d50  2554   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x80),p1,p2,p0 + 0x128,0,
                     *(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x40) + 0x40),
                     p0 + 0x5c);
  return lVar1;
}
// void __thiscall EnableDSC(COleControlSite * this)
// address 1800b1db0
void self_1597(COleControlSite * p0) {
  CDataSourceControl *__ext_this_00;
  CDataSourceControl *__ext_this_01;
  
                    /* 0xb1db0  2645   */
  __ext_this_01 = (CDataSourceControl *)0x0;
  if (*(int64_t *)(p0 + 0xe0) == 0) {
    __ext_this_00 = __ext_operator_new(0xb8);
    if (__ext_this_00 != (CDataSourceControl *)0x0) {
      __ext_this_01 = (CDataSourceControl *)__ext_CDataSourceControl_CDataSourceControl(__ext_this_00,p0);
    }
    *(CDataSourceControl **)(p0 + 0xe0) = __ext_this_01;
    __ext_CDataSourceControl_Initialize(__ext_this_01);
  }
  return;
}
// int __thiscall EnableWindow(COleControlSite * this, int param_1)
// address 1800b1e10
int param_1_1451(COleControlSite * p0, int p1) {
  int local_res8 [2];
  
                    /* 0xb1e10  2660   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfe,0xb,local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfe,0xb,p1);
  return (int)(local_res8[0] == 0);
}
// long __thiscall FailedToDo(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3)
// address 1800b1ec0
long param_3_429(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3) {
  long lVar1;
  long lVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb1ec0  2765   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x128));
  lVar1 = __ext_FireEvent(p0,p1,p2,p3,5);
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// long __thiscall FireEvent(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3, DSCSTATE param_4)
// address 1800b1f40
long param_4_465(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3, DSCSTATE p4) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t local_38;
  uint32_t local_34;
  uint64_t local_30;
  uint64_t __ext_uStack_28;
  uint64_t local_20;
  long local_14;
  DSCSTATE local_10;
  int local_c;
  
                    /* 0xb1f40  2817   */
  if (((p1 & 3) != 0) && (uVar2 = 0, p2 != 0)) {
    do {
      uVar1 = *(uint32_t *)p3;
      local_c = 0;
      if (uVar1 < 0x14) {
        if (uVar1 == 0x13) {
LAB_1800b1faa:
          local_c = 7;
        }
        else if (uVar1 < 9) {
          if (5 < uVar1) goto LAB_1800b1faa;
          if (uVar1 == 1) {
            local_c = 3;
          }
          else {
            if (uVar1 == 2) goto LAB_1800b1fe2;
            if (uVar1 == 3) goto LAB_1800b1f8a;
          }
        }
        else {
          if (uVar1 < 0xb) goto LAB_1800b1f8a;
          if ((uVar1 < 0xd) || ((0xe < uVar1 && (uVar1 < 0x11)))) goto LAB_1800b1faa;
        }
      }
      else if (uVar1 == 0x14) {
LAB_1800b1fe2:
        local_c = 5;
      }
      else {
        if (uVar1 == 0x15) goto LAB_1800b1faa;
        if (uVar1 != 0x17) {
          if (uVar1 == 0x18) {
            local_c = 2;
          }
          else if (uVar1 == 0x19) {
            local_c = 1;
          }
          else if (uVar1 == 0x1f) {
            local_c = 4;
          }
          goto LAB_1800b1fe7;
        }
LAB_1800b1f8a:
        local_c = 6;
      }
LAB_1800b1fe7:
      if (local_c != 0) {
        local_34 = 0xffffffff;
        local_20 = 0;
        local_14 = 0;
        local_30 = 0;
        __ext_uStack_28 = 0;
        local_38 = 3;
        local_10 = p4;
        __ext_OnEvent((COleControlSite *)(p0 + -0x160),(AFX_EVENT *)&local_38);
        return local_14;
      }
      uVar2 = uVar2 + 1;
      p3 = p3 + 0x38;
    } while (uVar2 < p2);
  }
  return 0;
}
// void __thiscall FreezeEvents(COleControlSite * this, int param_1)
// address 1800b2050
void param_1_1452(COleControlSite * p0, int p1) {
  int iVar1;
  uint64_t local_res8 [4];
  
                    /* 0xb2050  2893   */
  local_res8[0] = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IOleControl),local_res8);
  if (-1 < iVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8[0],p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// long __thiscall GetBoundClientRow(CDataSourceControl * this)
// address 1800b20c0
long self_1598(CDataSourceControl * p0) {
  CRowset *__ext_this_00;
  long lVar1;
  uint64_t local_28;
  uint64_t local_20;
  uint64_t local_18;
  uint32_t local_10;
  
                    /* 0xb20c0  2972   */
  if (*(int64_t *)(p0 + 0x90) == 0) {
    if (*(int *)(p0 + 0x70) != 0) {
      local_20 = *(uint64_t *)(p0 + 0x80);
      local_18 = 0;
      local_10 = 0;
      local_28 = 1;
      lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(p0 + 0x10),1,__mk_addr_of(__ext_DBBMK_CURRENT),0,&local_28);
      return lVar1;
    }
  }
  else {
    __ext_this_00 = *(CRowset **)(p0 + 0xa0);
    if ((__ext_this_00 != (CRowset *)0x0) && (*(int64_t *)(__ext_this_00 + 0x18) != 0)) {
      lVar1 = __ext_ATL_CRowset_GetData(__ext_this_00);
      return lVar1;
    }
  }
  return 0;
}
// bool __thiscall GetColumnType(CDynamicAccessor * this, __uint64 param_1, ushort * param_2)
// address 1800b214c
uint8_t param_2_1809(CDynamicAccessor * p0, uint64_t p1, uint16_t * p2) {
  uint8_t bVar1;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar1 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar1) {
    *p2 = *(uint16_t *)(*(int64_t *)(p0 + 0x20) + 0x28 + local_res10[0] * 0x50);
  }
  return bVar1;
}
// long __thiscall GetContainer(XOleClientSite * this, IOleContainer * * param_1)
// address 1800b21a0
long param_1_1453(XOleClientSite * p0, IOleContainer ** p1) {
  uint32_t uVar1;
  
                    /* 0xb21a0  3061   */
  uVar1 = __ext_CCmdTarget_InternalQueryInterface
                    (*(CCmdTarget **)(p0 + -0xe8),__mk_addr_of(__ext_IID_IOleContainer),p1);
  return uVar1;
}
// void __thiscall GetControlInfo(COleControlSite * this)
// address 1800b21c0
void self_1599(COleControlSite * p0) {
  COleControlSite *__ext_pCVar1;
  int iVar2;
  uint64_t local_res8 [4];
  
                    /* 0xb21c0  3070   */
  __ext_pCVar1 = p0 + 0xc0;
  local_res8[0] = 0;
  *(uint64_t *)__ext_pCVar1 = 0;
  *(uint64_t *)(p0 + 200) = 0;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint32_t *)__ext_pCVar1 = 0x18;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IOleControl),local_res8);
  if (-1 < iVar2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8[0],__ext_pCVar1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// IUnknown * __thiscall GetCursor(CDataBoundProperty * this)
// address 1800b2240
IUnknown * self_1600(CDataBoundProperty * p0) {
  IUnknown *__ext_pIVar1;
  
                    /* 0xb2240  3107   */
  if (*(int64_t *)(p0 + 0x10) == 0) {
    return (IUnknown *)0x0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 0xe0),p0,1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_pIVar1 = (IUnknown *)(**(code_t **)**(uint64_t **)(*(int64_t *)(p0 + 0x10) + 0xe0))();
  return __ext_pIVar1;
}
// IUnknown * __thiscall GetCursor(CDataSourceControl * this)
// address 1800b22b0
IUnknown * self_1601(CDataSourceControl * p0) {
  IUnknown *__ext_pIVar1;
  int iVar2;
  IUnknown *local_res8;
  uint64_t local_res10 [3];
  
                    /* 0xb22b0  3108   */
  __ext_pIVar1 = *(IUnknown **)(p0 + 0x90);
  if (__ext_pIVar1 == (IUnknown *)0x0) {
    if (*(int64_t *)(p0 + 0x10) != 0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x10),__mk_addr_of(__ext_IID_ICursor),&local_res8);
      if (iVar2 < 0) {
        return (IUnknown *)0x0;
      }
      return local_res8;
    }
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x80),__mk_addr_of(__ext_DAT_18011e470),local_res10);
    if (iVar2 < 0) {
      return (IUnknown *)0x0;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10[0],&local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_pIVar1 = local_res8;
  }
  else {
    local_res8 = *(IUnknown **)(p0 + 0xa0);
  }
  if (local_res8 == (IUnknown *)0x0) {
    return (IUnknown *)0x0;
  }
  return __ext_pIVar1;
}
// long __thiscall GetCursor(COleControlSite * this, long param_1, IUnknown * * param_2, void * * param_3)
// address 1800b2370
long param_3_430(COleControlSite * p0, long p1, IUnknown ** p2, void ** p3) {
  IUnknown *__ext_pIVar1;
  CDataBoundProperty *__ext_this_00;
  
                    /* 0xb2370  3109   */
  if (p3 != (void **)0x0) {
    *p3 = (void *)0x0;
  }
  __ext_this_00 = *(CDataBoundProperty **)(p0 + 0xe8);
  while( true ) {
    if (__ext_this_00 == (CDataBoundProperty *)0x0) {
      return 0;
    }
    if (*(int *)(__ext_this_00 + 0xc) == p1) break;
    __ext_this_00 = *(CDataBoundProperty **)(__ext_this_00 + 0x20);
  }
  __ext_pIVar1 = __ext_CDataBoundProperty_GetCursor(__ext_this_00);
  *p2 = __ext_pIVar1;
  return 0;
}
// long __thiscall GetCursor(XBoundObjectSite * this, long param_1, ICursor * * param_2, void * * param_3)
// address 1800b23c0
long param_3_431(XBoundObjectSite * p0, long p1, ICursor ** p2, void ** p3) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb23c0  3110   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x120));
  lVar1 = __ext_COleControlSite_GetCursor
                    ((COleControlSite *)(p0 + -0x158),p1,(IUnknown **)p2,p3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// ulong __thiscall GetDefBtnCode(COleControlSite * this)
// address 1800b2430
uint32_t self_1602(COleControlSite * p0) {
                    /* 0xb2430  3151   */
  if ((*(uint32_t *)(p0 + 0xb8) & 0x1000) == 0) {
    return 0;
  }
  return ((~*(uint32_t *)(p0 + 0xb4) & 1) + 1) * 0x10;
}
// int __thiscall GetDlgCtrlID(COleControlSite * this)
// address 1800b2460
int self_1603(COleControlSite * p0) {
                    /* 0xb2460  3173  
                       0xb2460  3342   */
  return *(int *)(p0 + 0x58);
}
// STUBBED: int __thiscall GetEventIID(COleControlSite * this, _GUID * param_1)
// address 1800b2470
int param_1_1454(...) { return {}; }
// ulong __thiscall GetExStyle(COleControlSite * this)
// address 1800b26a0
uint32_t self_1604(COleControlSite * p0) {
  uint32_t uVar1;
  short local_res8 [4];
  uint32_t local_res10;
  
                    /* 0xb26a0  3233   */
  uVar1 = __ext_GetWindowLongW(*(void * *)(p0 + 0x48),-0x14);
  local_res8[0] = 0;
  local_res10 = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdf8,2,local_res8);
  if (local_res8[0] == 1) {
    uVar1 = uVar1 | 0x200;
  }
  return uVar1;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleControlSite * this)
// address 1800b2750
AFX_INTERFACEMAP * self_1605(COleControlSite * p0) {
                    /* 0xb2750  3376   */
  return __mk_addr_of(__ext_interfaceMap);
}
// long __thiscall GetMetaData(CDataSourceControl * this)
// address 1800b2760
long self_1606(CDataSourceControl * p0) {
  void * __ext_pv;
  int64_t lVar1;
  int iVar2;
  int iVar3;
  uint64_t uVar4;
  void * __ext__Dst;
  void **__ext_ppvVar5;
  CDynamicAccessor *__ext_pCVar6;
  CPtrList *__ext_this_00;
  int64_t lVar7;
  int64_t *__ext_plVar8;
  uint8_t __ext_auStack_118 [32];
  uint32_t local_f8;
  uint8_t *local_e8;
  uint64_t local_e0;
  uint32_t local_d8;
  uint32_t __ext_uStack_d4;
  uint32_t local_d0 [2];
  int64_t local_c8;
  uint64_t __ext_uStack_c0;
  uint32_t local_b8;
  uint32_t local_b4;
  uint64_t local_b0;
  tagDBCOLUMNID local_a8 [32];
  uint64_t local_88;
  uint32_t local_80;
  uint64_t local_7c;
  uint32_t local_74;
  tagDBCOLUMNID local_70 [32];
  uint64_t local_50;
  uint32_t local_48;
  uint64_t local_44;
  uint32_t local_3c;
  uint64_t local_38;
  
                    /* 0xb2760  3538   */
  local_b0 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_118;
  __ext_pv = *(void * *)(p0 + 0x28);
  lVar1 = *(int64_t *)(p0 + 0x20);
  if (*(int64_t *)(p0 + 0x90) == 0) {
    if (*(int64_t *)(p0 + 0x10) == 0) {
      return 0;
    }
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0x10),__mk_addr_of(__ext_IID_ICursor),&local_e0,&local_d8);
    if (iVar2 < 0) {
      return iVar2;
    }
    __ext_CopyColumnID(p0,local_a8,(tagDBCOLUMNID *)__mk_addr_of(__ext_COLUMN_COLUMNID));
    local_88 = 0;
    local_7c = 0x20;
    local_80 = 0xffffffff;
    local_74 = 0x1fb;
    __ext_CopyColumnID(p0,local_70,(tagDBCOLUMNID *)__mk_addr_of(__ext_COLUMN_NAME));
    local_50 = 0x28;
    local_44 = 0x30;
    local_48 = 0xffffffff;
    local_3c = 0x1e;
    local_f8 = 0;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_e0,2,local_a8);
    if (iVar2 < 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      return iVar2;
    }
    local_d0[0] = local_d8;
    local_d0[1] = 1;
    local_c8 = 0;
    __ext_uStack_c0 = 0;
    local_b8 = 0;
    local_e8 = (uint8_t *)0x0;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_e0,0,local_d0);
    if (iVar2 < 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      return iVar2;
    }
    *(int64_t *)(p0 + 0x28) = local_c8;
    if (local_c8 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    local_d8 = local_b4;
    *(uint64_t *)(p0 + 0x68) = __ext_uStack_c0;
    *(uint64_t *)(p0 + 0x20) = (uint64_t)local_b4;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x98),__mk_addr_of(__ext_IID_IRowset),&local_d8);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (CONCAT44(__ext_uStack_d4,local_d8),__mk_addr_of(__ext_IID_IConnectionPointContainer),&local_e8);
    if (-1 < iVar3) {
      local_e0 = 0;
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_e8,__mk_addr_of(__ext_IID_IRowsetNotify),&local_e0);
      if (-1 < iVar3) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_e0,*(int64_t *)(p0 + 8) + 0x168,p0 + 0xb0)
        ;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    local_e8 = __ext_operator_new(0x20);
    if (local_e8 == (uint8_t *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = __ext_ATL_CRowset_CRowset((CRowset *)local_e8,(IRowset *)CONCAT44(__ext_uStack_d4,local_d8));
    }
    *(uint64_t *)(p0 + 0xa0) = uVar4;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    lVar7 = **(int64_t **)(p0 + 0xa0);
    if (lVar7 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (lVar7,__mk_addr_of(__ext__GUID_0c733a05_2a1c_11ce_ade5_00aa0044773d),*(int64_t **)(p0 + 0xa0) + 1);
    }
    local_e8 = __ext_operator_new(0x38);
    if (local_e8 == (uint8_t *)0x0) {
      __ext_pCVar6 = (CDynamicAccessor *)0x0;
    }
    else {
      *(uint64_t *)local_e8 = 0;
      *(uint32_t *)(local_e8 + 8) = 0;
      *(uint64_t *)(local_e8 + 0x10) = 0;
      *(uint64_t *)(local_e8 + 0x18) = 0;
      *(uint64_t *)(local_e8 + 0x20) = 0;
      *(uint64_t *)(local_e8 + 0x28) = 0;
      __ext_pCVar6 = (CDynamicAccessor *)local_e8;
    }
    *(CDynamicAccessor **)(p0 + 0xa8) = __ext_pCVar6;
    __ext_ATL_CDynamicAccessor_BindColumns(__ext_pCVar6,(IUnknown *)**(uint64_t **)(p0 + 0xa0));
    *(uint64_t *)(*(int64_t *)(p0 + 0xa0) + 0x10) = *(uint64_t *)(p0 + 0xa8);
    lVar7 = *(int64_t *)(*(int64_t *)(p0 + 0xa8) + 0x18);
    *(int64_t *)(p0 + 0x20) = lVar7;
    __ext__Dst = __ext_CoTaskMemAlloc(lVar7 << 6);
    *(void * *)(p0 + 0x28) = __ext__Dst;
    __ext_memset(__ext__Dst,0,*(int64_t *)(p0 + 0x20) << 6);
    __ext_ATL_CRowset_MoveFirst(*(CRowset **)(p0 + 0xa0));
    __ext_ATL_CRowset_ReleaseRows(*(CRowset **)(p0 + 0xa0));
  }
  iVar3 = 0;
  if (0 < *(int64_t *)(p0 + 0x20)) {
    lVar7 = 0;
    do {
      local_e8 = __ext_operator_new(0x38);
      if (local_e8 == (uint8_t *)0x0) {
        __ext_pCVar6 = (CDynamicAccessor *)0x0;
      }
      else {
        *(uint8_t ***)local_e8 = __ext_CPtrList_vftable;
        *(uint64_t *)(local_e8 + 0x18) = 0;
        *(uint64_t *)(local_e8 + 0x20) = 0;
        *(uint64_t *)(local_e8 + 0x10) = 0;
        *(uint64_t *)(local_e8 + 8) = 0;
        *(uint64_t *)(local_e8 + 0x28) = 0;
        *(uint32_t *)(local_e8 + 0x30) = 10;
        __ext_pCVar6 = (CDynamicAccessor *)local_e8;
      }
      *(CDynamicAccessor **)(lVar7 + 0x38 + *(int64_t *)(p0 + 0x28)) = __ext_pCVar6;
      if (__ext_pCVar6 == (CDynamicAccessor *)0x0) {
        return -0x7ff8fff2;
      }
      iVar3 = iVar3 + 1;
      lVar7 = lVar7 + 0x40;
    } while ((int64_t)iVar3 < *(int64_t *)(p0 + 0x20));
  }
  if (__ext_pv != (void *)0x0) {
    iVar3 = 0;
    if (0 < lVar1) {
      __ext_plVar8 = (int64_t *)((int64_t)__ext_pv + 0x38);
      do {
        __ext_this_00 = (CPtrList *)*__ext_plVar8;
        local_e8 = *(uint8_t **)(__ext_this_00 + 8);
        if (local_e8 != (uint8_t *)0x0) {
          do {
            __ext_ppvVar5 = __ext_CPtrList_GetNext((CPtrList *)*__ext_plVar8,&local_e8);
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*__ext_ppvVar5,1);
          } while (local_e8 != (uint8_t *)0x0);
          __ext_this_00 = (CPtrList *)*__ext_plVar8;
        }
        __ext_CPtrList_RemoveAll(__ext_this_00);
        if (*__ext_plVar8 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*__ext_plVar8,1);
        }
        iVar3 = iVar3 + 1;
        __ext_plVar8 = __ext_plVar8 + 8;
      } while (iVar3 < lVar1);
    }
    __ext_CoTaskMemFree(__ext_pv);
  }
  return iVar2;
}
// void __thiscall GetProperty(COleControlSite * this, long param_1, ushort param_2, void * param_3)
// address 1800b2c20
void param_3_432(COleControlSite * p0, long p1, uint16_t p2, void * p3) {
                    /* 0xb2c20  3686   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,2,p2,p3,0);
  return;
}
// bool __thiscall GetStatus(CDynamicAccessor * this, __uint64 param_1, ulong * param_2)
// address 1800b2c5c
uint8_t param_2_1812(CDynamicAccessor * p0, uint64_t p1, uint32_t * p2) {
  int64_t lVar1;
  uint8_t bVar2;
  uint64_t uVar3;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar2 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar2) {
    lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x20 + local_res10[0] * 0x50);
    uVar3 = *(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
            *(int64_t *)(p0 + 0x10) + lVar1;
    if ((uVar3 & 7) != 0) {
      uVar3 = uVar3 + (8 - (uint64_t)((uint32_t)lVar1 & 7));
    }
    *p2 = *(uint32_t *)((uint64_t)(-(uint32_t)(((char)uVar3 - 4U & 7) != 0) & 4) + 4 + uVar3);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
// ulong __thiscall GetStyle(COleControlSite * this)
// address 1800b2ce0
uint32_t self_1607(COleControlSite * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  COleControlSite *local_res8;
  uint32_t local_res10;
  int local_res18 [4];
  
                    /* 0xb2ce0  4013   */
  local_res8 = p0;
  uVar1 = __ext_GetWindowLongW(*(void * *)(p0 + 0x48),-0x10);
  uVar2 = *(uint32_t *)(p0 + 0xb4) | uVar1 & 0x10000000;
  local_res18[0] = 1;
  local_res10 = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfe,0xb,local_res18);
  if (local_res18[0] == 0) {
    uVar2 = uVar2 | 0x8000000;
    local_res10 = uVar2;
  }
  local_res8 = (COleControlSite *)((uint64_t)local_res8 & 0xffffffffffff0000);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffe08,2,&local_res8);
  if ((short)local_res8 == 1) {
    uVar2 = uVar2 | 0x800000;
  }
  return uVar2;
}
// void * __thiscall GetValue(CDynamicAccessor * this, __uint64 param_1)
// address 1800b2e0c
void * param_1_1455(CDynamicAccessor * p0, uint64_t p1) {
  uint8_t bVar1;
  void *__ext_pvVar2;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar1 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar1) {
    __ext_pvVar2 = (void *)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
                     *(int64_t *)(p0 + 0x10));
  }
  else {
    __ext_pvVar2 = (void *)0x0;
  }
  return __ext_pvVar2;
}
// long __thiscall GetWindow(XOleIPSite * this, HWND__ * * param_1)
// address 1800b2e50
long param_1_1456(XOleIPSite * p0, uint8_t ** p1) {
  uint8_t *__ext_pHVar1;
  
                    /* 0xb2e50  4114   */
  __ext_pHVar1 = (uint8_t *)0x0;
  if (*(int64_t *)(*(int64_t *)(p0 + -0xf0) + 0x40) != 0) {
    __ext_pHVar1 = *(uint8_t **)(*(int64_t *)(*(int64_t *)(p0 + -0xf0) + 0x40) + 0x40);
  }
  *p1 = __ext_pHVar1;
  return ~-(uint32_t)(__ext_pHVar1 != (uint8_t *)0x0) & 0x80004005;
}
// STUBBED: long __thiscall GetWindowContext(XOleIPSite * this, IOleInPlaceFrame * * param_1, IOleInPlaceUIWindow * * param_2, tagRECT * param_3, tagRECT * param_4, tagOIFI * param_5)
// address 1800b2e80
long param_5_89(...) { return {}; }
// int __thiscall GetWindowTextLengthW(COleControlSite * this)
// address 1800b2f60
int self_1608(COleControlSite * p0) {
  int iVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t *local_res8 [4];
  
                    /* 0xb2f60  4126   */
  local_res8[0] = __ext__afxPchNil;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  iVar1 = *(int *)(local_res8[0] + -8);
  __ext_CString_CString((CString *)local_res8);
  return iVar1;
}
// int __thiscall GetWindowTextW(COleControlSite * this, ushort * param_1, int param_2)
// address 1800b2fc0
int param_2_1816(COleControlSite * p0, uint16_t * p1, int p2) {
  int64_t lVar1;
  uint32_t __ext_in_register_00000084;
  uint64_t __ext_in_R9;
  uint16_t *local_res8;
  
                    /* 0xb2fc0  4128   */
  local_res8 = (uint16_t *)__ext__afxPchNil;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,&local_res8,CONCAT44(__ext_in_register_00000084,p2),__ext_in_R9,0xfffffffffffffffe);
  __ext_wcscpy_s((uint16_t *)p1,(int64_t)p2,local_res8);
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (p1[lVar1] != 0);
  __ext_CString_CString((CString *)&local_res8);
  return (int)lVar1;
}
// void __thiscall GetWindowTextW(COleControlSite * this, CString * param_1)
// address 1800b3050
void param_1_1457(COleControlSite * p0, CString * p1) {
                    /* 0xb3050  4129   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfa,8,p1);
  return;
}
// long __thiscall Initialize(CDataSourceControl * this)
// address 1800b3110
long self_1609(CDataSourceControl * p0) {
  uint8_t __ext_BVar1;
  int iVar2;
  long lVar3;
  CWnd *hWnd;
  void * __ext_pHVar4;
  CWnd *__ext_pCVar5;
  uint8_t bVar6;
  uint8_t __ext_auStackY_78 [32];
  uint64_t local_48;
  tagRECT local_40;
  tagRECT local_30;
  uint64_t local_20;
  
                    /* 0xb3110  4206   */
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  hWnd = __ext_CWnd_GetTopLevelParent(*(CWnd **)(*(int64_t *)(p0 + 8) + 0x50));
  __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(hWnd + 0x40));
  bVar6 = __ext_BVar1 == 0;
  if (bVar6) {
    __ext_pHVar4 = __ext_GetDesktopWindow();
    __ext_pCVar5 = __ext_CWnd_FromHandle(__ext_pHVar4);
    __ext_GetWindowRect(*(void * *)(__ext_pCVar5 + 0x40),&local_30);
    __ext_GetWindowRect(*(void * *)(hWnd + 0x40),&local_40);
    __ext__MoveWindow_CWnd__QEAAXHHHHH_Z
              ((void *)hWnd,(local_30.right - local_30.left) / 2,(local_30.bottom - local_30.top) / 2,
               0,0,0);
    __ext__ShowWindow_CWnd__QEAAHH_Z((void *)hWnd,1);
  }
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x80),__mk_addr_of(__ext_IID_IDataSource),p0 + 0x90);
  if (iVar2 < 0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x80),__mk_addr_of(__ext_DAT_18011e470),&local_48);
    if (iVar2 < 0) {
      return iVar2;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_48,&local_30);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (CONCAT44(local_30.top,local_30.left) == 0) {
      return -0x7fffbffb;
    }
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (CONCAT44(local_30.top,local_30.left),__mk_addr_of(__ext_IID_ICursorMove),p0 + 0x10);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar2 < 0) {
      return iVar2;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x10),__mk_addr_of(__ext_IID_ICursorUpdateARow),p0 + 0x18);
  }
  else {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x90),0,__mk_addr_of(__ext_IID_IRowPosition),p0 + 0x98);
    if (*(int64_t *)(p0 + 0x98) == 0) {
      iVar2 = -0x7fffbffd;
    }
    if (iVar2 < 0) {
      if (bVar6) {
        __ext__MoveWindow_CWnd__QEAAXHHHHH_Z
                  ((void *)hWnd,local_40.left,local_40.top,local_40.right - local_40.left,
                   local_40.bottom - local_40.top,0);
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)hWnd,0);
      }
      return iVar2;
    }
  }
  lVar3 = __ext_GetMetaData(p0);
  if (bVar6) {
    __ext__MoveWindow_CWnd__QEAAXHHHHH_Z
              ((void *)hWnd,local_40.left,local_40.top,local_40.right - local_40.left,
               local_40.bottom - local_40.top,0);
    __ext__ShowWindow_CWnd__QEAAHH_Z((void *)hWnd,0);
  }
  return lVar3;
}
// long __thiscall Invoke(XAmbientProps * this, long param_1, _GUID * param_2, ulong param_3, ushort param_4, tagDISPPARAMS * param_5, tagVARIANT * param_6, tagEXCEPINFO * param_7, uint * param_8)
// address 1800b33a0
long param_8_15(XAmbientProps * p0, long p1, uint8_t * p2, uint32_t p3, uint16_t p4, tagDISPPARAMS * p5, tagVARIANT * p6, tagEXCEPINFO * p7, uint32_t * p8) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb33a0  4310   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x108));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(*(int64_t *)(p0 + -0x100) + 0x40),p0 + -0x140,p1,
                     p6);
  *(uint64_t *)(local_10 + 8) = local_18;
  return ~-(uint32_t)(iVar1 != 0) & 0x80020003;
}
// long __thiscall Invoke(XEventSink * this, long param_1, _GUID * param_2, ulong param_3, ushort param_4, tagDISPPARAMS * param_5, tagVARIANT * param_6, tagEXCEPINFO * param_7, uint * param_8)
// address 1800b3420
long param_8_16(XEventSink * p0, long p1, uint8_t * p2, uint32_t p3, uint16_t p4, tagDISPPARAMS * p5, tagVARIANT * p6, tagEXCEPINFO * p7, uint32_t * p8) {
  uint64_t local_48;
  int64_t local_40;
  uint32_t local_38;
  long local_34;
  tagDISPPARAMS *local_30;
  tagEXCEPINFO *local_28;
  uint32_t *local_20;
  long local_14;
  uint32_t local_10;
  uint32_t local_c;
  
                    /* 0xb3420  4311   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_48,*(AFX_MODULE_STATE **)(p0 + -0x118));
  local_38 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_30 = p5;
  local_28 = p7;
  local_20 = p8;
  local_34 = p1;
  __ext_OnEvent((COleControlSite *)(p0 + -0x150),(AFX_EVENT *)&local_38);
  if (p6 != (tagVARIANT *)0x0) {
    __ext_Ordinal_9();
  }
  *(uint64_t *)(local_40 + 8) = local_48;
  return local_14;
}
// void __thiscall InvokeHelper(COleControlSite * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, ...)
// address 1800b34c0
void param_5_90(COleControlSite * p0, long p1, uint16_t p2, uint16_t p3, void * p4, uchar * p5, ...) {
                    /* 0xb34c0  4312   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall InvokeHelperV(COleControlSite * this, long param_1, ushort param_2, ushort param_3, void * param_4, uchar * param_5, char * param_6)
// address 1800b3500
void param_6_41(COleControlSite * p0, long p1, uint16_t p2, uint16_t p3, void * p4, uchar * p5, char * p6) {
  COleDispatchDriver *__ext_this_00;
  int iVar1;
  uint64_t local_res8;
  
                    /* 0xb3500  4315   */
  __ext_this_00 = (COleDispatchDriver *)(p0 + 0x98);
  if (*(int64_t *)__ext_this_00 == 0) {
    if ((*(int64_t *)(p0 + 0x80) != 0) &&
       (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(int64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IDispatch),&local_res8), -1 < iVar1)) {
      __ext_COleDispatchDriver_ReleaseDispatch(__ext_this_00);
      *(uint64_t *)__ext_this_00 = local_res8;
      *(uint32_t *)(p0 + 0xa0) = 1;
    }
    if (*(int64_t *)__ext_this_00 == 0) {
      return;
    }
  }
  __ext_COleDispatchDriver_InvokeHelperV(__ext_this_00,p1,p2,p3,p4,p5,p6);
  return;
}
// int __thiscall IsDefaultButton(COleControlSite * this)
// address 1800b35d0
int self_1610(COleControlSite * p0) {
  int iVar1;
  
                    /* 0xb35d0  4329   */
  if (((*(uint32_t *)(p0 + 0xb8) & 0x1000) == 0) || (iVar1 = 1, ((uint8_t)p0[0xb4] & 1) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}
// STUBBED: int __thiscall IsMatchingMnemonic(COleControlSite * this, tagMSG * param_1)
// address 1800b3600
int param_1_1458(...) { return {}; }
// int __thiscall IsWindowEnabled(COleControlSite * this)
// address 1800b36f0
int self_1611(COleControlSite * p0) {
  int local_res8 [8];
  
                    /* 0xb36f0  4423   */
  local_res8[0] = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfe,0xb,local_res8);
  return local_res8[0];
}
// int __thiscall ModifyStyle(COleControlSite * this, ulong param_1, ulong param_2, uint param_3)
// address 1800b3760
int param_3_433(COleControlSite * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0xb3760  4608   */
  *(uint32_t *)(p0 + 0xb4) = (~p1 & *(uint32_t *)(p0 + 0xb4) | p2) & *(uint32_t *)(p0 + 0xb0);
  if (((p1 | p2) >> 0x1b & 1) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfe,0xb,~p2 & 0x8000000);
    if (iVar1 != 0) {
      p1 = p1 & 0xf7ffffff;
      p2 = p2 & 0xf7ffffff;
    }
  }
  if (((p1 | p2) >> 0x17 & 1) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffe08,2,p2 & 0x800000);
    if (iVar1 != 0) {
      p1 = p1 & 0xff7fffff;
      p2 = p2 & 0xff7fffff;
    }
  }
  iVar1 = __ext__AfxModifyStyle(*(uint8_t **)(p0 + 0x48),-0x10,p1,p2,p3);
  return iVar1;
}
// int __thiscall ModifyStyleEx(COleControlSite * this, ulong param_1, ulong param_2, uint param_3)
// address 1800b3860
int param_3_434(COleControlSite * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0xb3860  4611   */
  if (((p1 | p2) >> 9 & 1) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdf8,2,p2 & 0x200);
    if (iVar1 != 0) {
      p1 = p1 & 0xfffffdff;
      p2 = p2 & 0xfffffdff;
    }
  }
  iVar1 = __ext__AfxModifyStyle(*(uint8_t **)(p0 + 0x48),-0x14,p1,p2,p3);
  return iVar1;
}
// STUBBED: void __thiscall MoveWindow(COleControlSite * this, int param_1, int param_2, int param_3, int param_4, int param_5)
// address 1800b3900
void param_5_91(...) { }
// void __thiscall Notify(CDataBoundProperty * this)
// address 1800b39c0
void self_1612(CDataBoundProperty * p0) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint64_t local_res8;
  
                    /* 0xb39c0  4648   */
  if ((*(int *)(p0 + 0xc) != -0x7ffeffff) && (*(int64_t *)p0 != 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(*(int64_t *)p0 + 0x80),__mk_addr_of(__ext_IID_IBoundObject),&local_res8);
    if (iVar1 < 0) {
      __ext_pIVar2 = __ext_GetCursor(p0);
      if (__ext_pIVar2 != (IUnknown *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)p0,*(uint32_t *)(p0 + 0xc),
                   (-(uint16_t)(*(int64_t *)(*(int64_t *)(p0 + 0x10) + 0xe0) != 0) & 0x8000) + 0xd
                   ,__ext_pIVar2);
      }
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (local_res8,*(uint32_t *)(p0 + 0xc),*(int64_t *)(p0 + 0x10) != 0,p0 + 0x18)
      ;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// long __thiscall OKToDo(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3)
// address 1800b3aa0
long param_3_435(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3) {
  int iVar1;
  long lVar2;
  long lVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb3aa0  4672   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x128));
  lVar2 = __ext_FireEvent(p0,p1,p2,p3,1);
  lVar3 = 0;
  if (-1 < lVar2) {
    iVar1 = *(int *)p3;
    if ((iVar1 - 2U < 2) || (iVar1 == 0x1e)) {
      lVar2 = 0;
    }
    else {
      lVar2 = lVar3;
      if (((((p1 & 1) != 0) || (iVar1 == 1)) || (iVar1 == 0x14)) &&
         ((*(int64_t *)(p0 + -0x80) != 0 && ((p1 & 1) != 0)))) {
        lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// long __thiscall OnChanged(XPropertyNotifySink * this, long param_1)
// address 1800b3b60
long param_1_1459(XPropertyNotifySink * p0, long p1) {
  int iVar1;
  long lVar2;
  uint8_t local_res8 [8];
  uint64_t local_res18 [2];
  uint64_t local_a8;
  uint64_t __ext_uStack_a0;
  uint64_t __ext_uStack_98;
  uint64_t local_90;
  uint64_t local_84;
  uint32_t local_7c;
  uint64_t local_78;
  int64_t local_70;
  uint8_t local_68 [8];
  int64_t local_60;
  int64_t local_58;
  int64_t local_50;
  
                    /* 0xb3b60  4729   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_78,*(AFX_MODULE_STATE **)(p0 + -0x110));
  lVar2 = 0;
  if (*(int *)(p0 + -0x40) == 0) {
    if (*(int64_t *)(p0 + -0x68) == 0) {
      local_a8 = CONCAT44(p1,2);
      local_90 = 0;
      __ext_uStack_a0 = 0;
      __ext_uStack_98 = 0;
      local_84 = 0;
      local_7c = 0;
      __ext_OnEvent((COleControlSite *)(p0 + -0x148),(AFX_EVENT *)&local_a8);
      if ((int)local_84 != 0) {
        lVar2 = (int)local_84;
        goto LAB_1800b3ce7;
      }
    }
    if (*(int *)(p0 + -0x50) == p1) {
      __ext_Ordinal_9(p0 + -0x38);
      local_res18[0] = 0;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(p0 + -200),__mk_addr_of(__ext_IID_IDispatch),local_res18);
      if (-1 < iVar1) {
        __ext_memset(local_68,0,0x40);
        __ext_uStack_98 = 0;
        local_a8 = 0;
        __ext_uStack_a0 = 0;
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (local_res18[0],p1,__mk_addr_of(__ext_GUID_NULL),0,2,&local_a8,p0 + -0x38,local_68,
                           local_res8);
        if (local_60 != 0) {
          __ext_Ordinal_6();
        }
        if (local_58 != 0) {
          __ext_Ordinal_6();
        }
        if (local_50 != 0) {
          __ext_Ordinal_6();
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        if (-1 < iVar1) {
          *(uint32_t *)(p0 + -0x3c) = 1;
        }
      }
    }
  }
LAB_1800b3ce7:
  *(uint64_t *)(local_70 + 8) = local_78;
  return lVar2;
}
// long __thiscall OnControlInfoChanged(XOleControlSite * this)
// address 1800b3d20
long self_1613(XOleControlSite * p0) {
                    /* 0xb3d20  4801   */
  __ext_GetControlInfo((COleControlSite *)(p0 + -0x138));
  return 0;
}
// int __thiscall OnEvent(COleControlSite * this, AFX_EVENT * param_1)
// address 1800b3d40
int param_1_1460(COleControlSite * p0, AFX_EVENT * p1) {
  int iVar1;
  
                    /* 0xb3d40  4961   */
  if ((*(int64_t *)(p0 + 0x50) == 0) ||
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x50),*(uint32_t *)(p0 + 0x58),0xfffffffe,p1,
                         0), iVar1 == 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(*(int64_t *)(p0 + 0x40) + 0x40),
                       *(uint32_t *)(p0 + 0x58),0xfffffffe,p1,0);
    return iVar1;
  }
  return 1;
}
// long __thiscall OnFieldChange(XRowsetNotify * this, IRowset * param_1, __uint64 param_2, __uint64 param_3, __uint64 * param_4, ulong param_5, ulong param_6, int param_7)
// address 1800b3dc0
long param_7_32(XRowsetNotify * p0, IRowset * p1, uint64_t p2, uint64_t p3, uint64_t * p4, uint32_t p5, uint32_t p6, int p7) {
  CDataSourceControl *__ext_this_00;
  uint64_t local_48;
  int64_t local_40;
  uint32_t local_38;
  uint32_t local_34;
  uint64_t local_30;
  uint64_t __ext_uStack_28;
  uint64_t local_20;
  long local_14;
  uint32_t local_10;
  uint32_t local_c;
  
                    /* 0xb3dc0  4965   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_48,*(AFX_MODULE_STATE **)(p0 + -0x130));
  local_14 = 0;
  local_10 = 0;
  if (p6 == 0) {
    local_10 = 1;
  }
  else if (p6 == 1) {
    local_10 = 4;
  }
  else if (p6 == 2) {
    local_10 = 6;
  }
  else if (p6 == 3) {
    local_10 = 5;
  }
  else if (p6 == 4) {
    __ext_this_00 = *(CDataSourceControl **)(p0 + -0x88);
    local_10 = 7;
    if (__ext_this_00 == (CDataSourceControl *)0x0) goto LAB_1800b3e98;
    if (*(int *)(__ext_this_00 + 0x88) == 0) {
      *(uint32_t *)(__ext_this_00 + 0x88) = 1;
      __ext_CDataSourceControl_GetBoundClientRow(__ext_this_00);
      *(uint32_t *)(__ext_this_00 + 0x88) = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    }
  }
  local_34 = 0xffffffff;
  local_38 = 3;
  local_20 = 0;
  local_30 = 0;
  __ext_uStack_28 = 0;
  local_14 = 0;
  local_c = 6;
  __ext_OnEvent((COleControlSite *)(p0 + -0x168),(AFX_EVENT *)&local_38);
LAB_1800b3e98:
  *(uint64_t *)(local_40 + 8) = local_48;
  return local_14;
}
// long __thiscall OnInPlaceDeactivate(XOleIPSite * this)
// address 1800b3ed0
long self_1614(XOleIPSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb3ed0  5099   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0xf8));
  __ext_DetachWindow((COleControlSite *)(p0 + -0x130));
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall OnPosRectChange(XOleIPSite * this, tagRECT * param_1)
// address 1800b3f10
long param_1_1461(XOleIPSite * p0, tagRECT * p1) {
  long lVar1;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xb3f10  5280   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_GetClientRect(*(void * *)(*(int64_t *)(*(int64_t *)(p0 + -0xf0) + 0x40) + 0x40),&local_28);
  __ext_CopyRect(&local_38,p1);
  *(int32_t *)(p0 + -0xd4) = local_38.left;
  *(int32_t *)(p0 + -0xd0) = local_38.top;
  *(int32_t *)(p0 + -0xcc) = local_38.right;
  *(int32_t *)(p0 + -200) = local_38.bottom;
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + -0xa8),p0 + -0xd4,&local_28);
  return lVar1;
}
// long __thiscall OnRequestEdit(XPropertyNotifySink * this, long param_1)
// address 1800b3fb0
long param_1_1462(XPropertyNotifySink * p0, long p1) {
  long lVar1;
  uint64_t local_48;
  int64_t local_40;
  uint32_t local_38;
  long local_34;
  uint64_t local_30;
  uint64_t __ext_uStack_28;
  uint64_t local_20;
  uint64_t local_14;
  uint32_t local_c;
  
                    /* 0xb3fb0  5347   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_48,*(AFX_MODULE_STATE **)(p0 + -0x110));
  lVar1 = 0;
  if ((*(int *)(p0 + -0x40) == 0) && (*(int64_t *)(p0 + -0x68) == 0)) {
    local_38 = 1;
    local_20 = 0;
    local_30 = 0;
    __ext_uStack_28 = 0;
    local_14 = 0;
    local_c = 0;
    local_34 = p1;
    __ext_OnEvent((COleControlSite *)(p0 + -0x148),(AFX_EVENT *)&local_38);
    if ((int)local_14 != 0) {
      lVar1 = (int)local_14;
    }
  }
  *(uint64_t *)(local_40 + 8) = local_48;
  return lVar1;
}
// long __thiscall OnRowChange(XRowsetNotify * this, IRowset * param_1, __uint64 param_2, __uint64 * param_3, ulong param_4, ulong param_5, int param_6)
// address 1800b4050
long param_6_42(XRowsetNotify * p0, IRowset * p1, uint64_t p2, uint64_t * p3, uint32_t p4, uint32_t p5, int p6) {
  int iVar1;
  CDataSourceControl *__ext_this_00;
  int iVar2;
  long lVar3;
  int iVar4;
  uint64_t local_68;
  int64_t local_60;
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  uint64_t __ext_uStack_48;
  uint64_t local_40;
  int local_34;
  int local_30;
  int local_2c;
  
                    /* 0xb4050  5356   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_68,*(AFX_MODULE_STATE **)(p0 + -0x130));
  lVar3 = 0;
  iVar4 = 0;
  if (p5 == 0) {
    iVar4 = 1;
  }
  else if (p5 == 1) {
    iVar4 = 4;
  }
  else if (p5 == 2) {
    iVar4 = 6;
  }
  else if (p5 == 3) {
    iVar4 = 5;
  }
  else if (p5 == 4) {
    iVar4 = 7;
  }
  iVar2 = 0;
  if (p4 == 4) {
    iVar2 = 7;
  }
  else if (p4 == 6) {
    iVar2 = 3;
  }
  else if (p4 == 8) {
    iVar2 = 5;
  }
  else if (p4 == 0xd) {
    iVar2 = 2;
  }
  __ext_this_00 = *(CDataSourceControl **)(p0 + -0x88);
  if (__ext_this_00 == (CDataSourceControl *)0x0) goto LAB_1800b41c8;
  if (iVar2 == 2) {
    if (iVar4 != 4) {
LAB_1800b4131:
      if ((iVar4 == 6) && (iVar2 == 5)) goto LAB_1800b413b;
      goto LAB_1800b418f;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  }
  else {
    if ((iVar2 != 7) || (p2 != 1)) goto LAB_1800b4131;
LAB_1800b413b:
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    *(uint64_t *)(*(int64_t *)(__ext_this_00 + 0xa0) + 0x18) = *p3;
    iVar1 = *(int *)(__ext_this_00 + 0x88);
    *(uint32_t *)(__ext_this_00 + 0x88) = 1;
    __ext_CDataSourceControl_GetBoundClientRow(__ext_this_00);
    *(int *)(__ext_this_00 + 0x88) = iVar1;
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    }
LAB_1800b418f:
    if (iVar2 == 0) goto LAB_1800b41c8;
  }
  local_54 = 0xffffffff;
  local_58 = 3;
  local_40 = 0;
  local_50 = 0;
  __ext_uStack_48 = 0;
  local_34 = 0;
  local_30 = iVar4;
  local_2c = iVar2;
  __ext_OnEvent((COleControlSite *)(p0 + -0x168),(AFX_EVENT *)&local_58);
  if (local_34 < 0) {
    lVar3 = local_34;
  }
LAB_1800b41c8:
  *(uint64_t *)(local_60 + 8) = local_68;
  return lVar3;
}
// long __thiscall OnRowsetChange(XRowsetNotify * this, IRowset * param_1, ulong param_2, ulong param_3, int param_4)
// address 1800b4200
long param_4_466(XRowsetNotify * p0, IRowset * p1, uint32_t p2, uint32_t p3, int p4) {
  int64_t lVar1;
  void * __ext__Dst;
  long lVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb4200  5357   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x130));
  lVar2 = 0;
  if ((p2 == 0xe) && (lVar1 = *(int64_t *)(p0 + -0x88), lVar1 != 0)) {
    __ext_ATL_CAccessorBase_ReleaseAccessors
              (*(CAccessorBase **)(lVar1 + 0xa8),(IUnknown *)**(uint64_t **)(lVar1 + 0xa0));
    __ext_ATL_CDynamicAccessor_Close(*(CDynamicAccessor **)(lVar1 + 0xa8));
    __ext_ATL_CDynamicAccessor_BindColumns
              (*(CDynamicAccessor **)(lVar1 + 0xa8),(IUnknown *)**(uint64_t **)(lVar1 + 0xa0));
    if (*(int64_t *)(lVar1 + 0x20) != (int64_t)*(int *)(*(int64_t *)(lVar1 + 0xa8) + 0x18)) {
      *(uint64_t *)(lVar1 + 0x20) = *(uint64_t *)(*(int64_t *)(lVar1 + 0xa8) + 0x18);
      __ext_CoTaskMemFree(*(void * *)(lVar1 + 0x28));
      __ext__Dst = __ext_CoTaskMemAlloc(*(int64_t *)(lVar1 + 0x20) << 6);
      *(void * *)(lVar1 + 0x28) = __ext__Dst;
      if (__ext__Dst == (void *)0x0) {
        lVar2 = -0x7ff8fff2;
      }
      else {
        __ext_memset(__ext__Dst,0,*(int64_t *)(lVar1 + 0x20) << 6);
      }
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}
// long __thiscall OnUIActivate(XOleIPSite * this)
// address 1800b4300
long self_1615(XOleIPSite * p0) {
                    /* 0xb4300  5490   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return 0;
}
// long __thiscall OnUIDeactivate(XOleIPSite * this, int param_1)
// address 1800b4330
long param_1_1463(XOleIPSite * p0, int p1) {
                    /* 0xb4330  5493   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return 0;
}
// long __thiscall QueryInterface(XAmbientProps * this, _GUID * param_1, void * * param_2)
// address 1800b4360
long param_2_1821(XAmbientProps * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x140),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XBoundObjectSite * this, _GUID * param_1, void * * param_2)
// address 1800b4380
long param_2_1822(XBoundObjectSite * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x120));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x158),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// STUBBED: long __thiscall QueryInterface(XEventSink * this, _GUID * param_1, void * * param_2)
// address 1800b43e0
long param_2_1823(...) { return {}; }
// STUBBED: long __thiscall QueryInterface(XNotifyDBEvents * this, _GUID * param_1, void * * param_2)
// address 1800b4470
long param_2_1824(...) { return {}; }
// long __thiscall QueryInterface(XOleClientSite * this, _GUID * param_1, void * * param_2)
// address 1800b44f0
long param_2_1825(XOleClientSite * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x128),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleControlSite * this, _GUID * param_1, void * * param_2)
// address 1800b4510
long param_2_1826(XOleControlSite * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x138),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleIPSite * this, _GUID * param_1, void * * param_2)
// address 1800b4530
long param_2_1827(XOleIPSite * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x130),p1,p2);
  return uVar1;
}
// STUBBED: long __thiscall QueryInterface(XFontNotification * this, _GUID * param_1, void * * param_2)
// address 1800b4550
long param_2_1828(...) { return {}; }
// STUBBED: long __thiscall QueryInterface(XRowsetNotify * this, _GUID * param_1, void * * param_2)
// address 1800b45d0
long param_2_1829(...) { return {}; }
// STUBBED: int __thiscall QuickActivate(COleControlSite * this)
// address 1800b4650
int self_1616(...) { return {}; }
// ulong __thiscall Release(XAmbientProps * this)
// address 1800b4900
uint32_t self_1617(XAmbientProps * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x140));
  return uVar1;
}
// ulong __thiscall Release(XBoundObjectSite * this)
// address 1800b4920
uint32_t self_1618(XBoundObjectSite * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x120));
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x158));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall Release(XOleClientSite * this)
// address 1800b4960
uint32_t self_1619(XOleClientSite * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x128));
  return uVar1;
}
// ulong __thiscall Release(XOleControlSite * this)
// address 1800b4980
uint32_t self_1620(XOleControlSite * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x138));
  return uVar1;
}
// ulong __thiscall Release(XOleIPSite * this)
// address 1800b49a0
uint32_t self_1621(XOleIPSite * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x130));
  return uVar1;
}
// STUBBED: long __thiscall ReleaseAccessors(CAccessorBase * this, IUnknown * param_1)
// address 1800b49b4
long param_1_1464(...) { return {}; }
// void __thiscall RemoveSource(CDataBoundProperty * this)
// address 1800b4a80
void self_1622(CDataBoundProperty * p0) {
                    /* 0xb4a80  5970   */
  *(uint64_t *)(p0 + 0x10) = 0;
  __ext_Notify(p0);
  return;
}
// int __thiscall SafeSetProperty(COleControlSite * this, long param_1, ushort param_2, ...)
// address 1800b4a90
int param_2_1832(COleControlSite * p0, long p1, uint16_t p2, ...) {
  uint64_t __ext_in_R9;
  uint64_t local_res20;
  
                    /* 0xb4a90  6058   */
  local_res20 = __ext_in_R9;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,&local_res20);
  return 1;
}
// void __thiscall SendMnemonic(COleControlSite * this, tagMSG * param_1)
// address 1800b4b00
void param_1_1465(COleControlSite * p0, tagMSG * p1) {
  int iVar1;
  uint64_t local_res8;
  
                    /* 0xb4b00  6153   */
  if ((*(uint32_t *)(p0 + 0xb8) & 0x4000) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  local_res8 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IOleControl),&local_res8);
  if (-1 < iVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall SetClientSite(CDataBoundProperty * this, COleControlSite * param_1)
// address 1800b4b90
void param_1_1466(CDataBoundProperty * p0, COleControlSite * p1) {
                    /* 0xb4b90  6271   */
  *(COleControlSite **)p0 = p1;
  return;
}
// void __thiscall SetDSCSite(CDataBoundProperty * this, COleControlSite * param_1)
// address 1800b4ba0
void param_1_1467(CDataBoundProperty * p0, COleControlSite * p1) {
                    /* 0xb4ba0  6333   */
  if (*(COleControlSite **)(p0 + 0x10) != p1) {
    *(COleControlSite **)(p0 + 0x10) = p1;
    __ext_Notify(p0);
  }
  return;
}
// long __thiscall SetData(CRowset * this)
// address 1800b4bc0
long self_1623(CRowset * p0) {
  uint32_t uVar1;
  long lVar2;
  uint32_t uVar3;
  
  lVar2 = 0;
  uVar3 = 0;
  uVar1 = *(uint32_t *)(*(int64_t *)(p0 + 0x10) + 8);
  if (uVar1 != 0) {
    do {
      lVar2 = __ext_SetData(p0,uVar3);
      if (lVar2 < 0) {
        return lVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return lVar2;
}
// int __thiscall SetDate(COleDateTime * this, int param_1, int param_2, int param_3)
// address 1800b4c10
int param_3_436(COleDateTime * p0, int p1, int p2, int p3) {
  int iVar1;
  
                    /* 0xb4c10  6310   */
  iVar1 = __ext_SetDateTime(p0,p1,p2,p3,0,0,0);
  return iVar1;
}
// void __thiscall SetDefaultButton(COleControlSite * this, int param_1)
// address 1800b4c40
void param_1_1468(COleControlSite * p0, int p1) {
  int iVar1;
  uint64_t local_res8 [4];
  
                    /* 0xb4c40  6315   */
  if (((*(uint32_t *)(p0 + 0xb8) & 0x1000) != 0) && ((*(uint32_t *)(p0 + 0xb4) & 1) != p1)) {
    local_res8[0] = 0;
    *(uint32_t *)(p0 + 0xb4) = *(uint32_t *)(p0 + 0xb4) ^ 1;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x80),__mk_addr_of(__ext_IID_IOleControl),local_res8);
    if (-1 < iVar1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8[0],0xfffffd37);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return;
}
// int __thiscall SetDlgCtrlID(COleControlSite * this, int param_1)
// address 1800b4cd0
int param_1_1469(COleControlSite * p0, int p1) {
  int iVar1;
  
                    /* 0xb4cd0  6323   */
  iVar1 = *(int *)(p0 + 0x58);
  *(int *)(p0 + 0x58) = p1;
  return iVar1;
}
// int __thiscall SetExtent(COleControlSite * this)
// address 1800b4ce0
int self_1624(COleControlSite * p0) {
  int iVar1;
  int iVar2;
  uint64_t __ext_in_R9;
  tagSIZE local_res8;
  uint64_t uVar3;
  CClientDC local_30 [40];
  
                    /* 0xb4ce0  6338   */
  uVar3 = 0xfffffffffffffffe;
  local_res8.cy = *(int *)(p0 + 0x68) - *(int *)(p0 + 0x60);
  local_res8.cx = *(int *)(p0 + 100) - *(int *)(p0 + 0x5c);
  __ext_CClientDC_CClientDC(local_30,(CWnd *)0x0);
  __ext_CDC_DPtoHIMETRIC((CDC *)local_30,&local_res8);
  iVar2 = 1;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x80),1,&local_res8,__ext_in_R9,uVar3);
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x80),1,&local_res8);
    if (-1 < iVar1) {
      __ext_CDC_HIMETRICtoDP((CDC *)local_30,&local_res8);
      *(int *)(p0 + 100) = *(int *)(p0 + 0x5c) + local_res8.cx;
      *(int *)(p0 + 0x68) = *(int *)(p0 + 0x60) + local_res8.cy;
    }
  }
  __ext_CClientDC_CClientDC(local_30);
  return iVar2;
}
// CWnd * __thiscall SetFocus(COleControlSite * this)
// address 1800b4dd0
CWnd * self_1625(COleControlSite * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xb4dd0  6350   */
  if ((*(uint32_t *)(p0 + 0xb8) & 0x4000) == 0) {
    __ext_pHVar1 = __ext_GetFocus();
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffffc);
  }
  else {
    __ext_pHVar1 = ::SetFocus(*(void * *)(p0 + 0x48));
    __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  }
  return __ext_pCVar2;
}
// void __thiscall SetProperty(COleControlSite * this, long param_1, ushort param_2, ...)
// address 1800b4e50
void param_2_1835(COleControlSite * p0, long p1, uint16_t p2, ...) {
                    /* 0xb4e50  6476   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall SetPropertyV(COleControlSite * this, long param_1, ushort param_2, char * param_3)
// address 1800b4e80
void param_3_437(COleControlSite * p0, long p1, uint16_t p2, char * p3) {
  uint16_t uVar1;
  uint8_t local_res18;
  uint8_t local_res19;
  
                    /* 0xb4e80  6479   */
  if ((p2 & 0x4000) != 0) {
    p2 = p2 & 0xbfff | 0x40;
  }
  uVar1 = 8;
  if ((short)p2 < 0) {
    p2 = p2 & 0x7fff;
  }
  else if (p2 != 9) {
    uVar1 = 4;
  }
  local_res18 = (uint8_t)p2;
  local_res19 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,uVar1,0,0,&local_res18,p3);
  return;
}
// int __thiscall SetTime(COleDateTime * this, int param_1, int param_2, int param_3)
// address 1800b4f10
int param_3_438(COleDateTime * p0, int p1, int p2, int p3) {
  int iVar1;
  
                    /* 0xb4f10  6584   */
  iVar1 = __ext_SetDateTime(p0,0x76b,0xc,0x1e,p1,p2,p3);
  return iVar1;
}
// int __thiscall SetWindowPos(COleControlSite * this, CWnd * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
// address 1800b4f50
int param_6_43(COleControlSite * p0, CWnd * p1, int p2, int p3, int p4, int p5, uint32_t p6) {
  int iVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  int iVar4;
  void * __ext_hWndInsertAfter;
  int iVar5;
  
                    /* 0xb4f50  6611   */
  if ((char)(uint8_t)p6 < '\0') {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  }
  if (((uint8_t)p6 & 3) != 3) {
    if ((p6 & 2) == 0) {
      iVar5 = p2;
      iVar1 = p3;
    }
    else {
      iVar5 = *(int *)(p0 + 0x5c);
      iVar1 = *(int *)(p0 + 0x60);
    }
    if ((p6 & 1) == 0) {
      iVar4 = p5;
      iVar2 = p4;
    }
    else {
      iVar4 = *(int *)(p0 + 0x68) - *(int *)(p0 + 0x60);
      iVar2 = *(int *)(p0 + 100) - *(int *)(p0 + 0x5c);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar5,iVar1,iVar2,iVar4,~(p6 >> 3) & 1);
  }
  if ((p6 & 0x40) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,5);
  }
  __ext_hWndInsertAfter = (void *)0x0;
  if (p1 != (CWnd *)0x0) {
    __ext_hWndInsertAfter = *(void * *)(p1 + 0x40);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800b5074. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar3 = ::SetWindowPos(*(void * *)(p0 + 0x48),__ext_hWndInsertAfter,p2,p3,p4,p5,
                         p6 & 0xffffff3f | 3);
  return __ext_BVar3;
}
// void __thiscall SetWindowTextW(COleControlSite * this, ushort * param_1)
// address 1800b5090
void param_1_1470(COleControlSite * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0xb5090  6613   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfa,8,p1);
  if (iVar1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xfffffdfb,8,p1);
  }
  return;
}
// long __thiscall ShowObject(XOleClientSite * this)
// address 1800b5100
long self_1626(XOleClientSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb5100  6626   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0xf0));
  __ext_AttachWindow((COleControlSite *)(p0 + -0x128));
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall ShowWindow(COleControlSite * this, int param_1)
// address 1800b5140
int param_1_1471(COleControlSite * p0, int p1) {
  uint8_t __ext_BVar1;
  uint64_t uVar2;
  
                    /* 0xb5140  6631   */
  __ext_BVar1 = __ext_IsWindowVisible(*(void * *)(p0 + 0x48));
  if (p1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    if ((p1 != 1) && (1 < p1 - 4U)) {
      return __ext_BVar1;
    }
    uVar2 = 0xffffffff;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,0);
  return __ext_BVar1;
}
// long __thiscall SyncAfter(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3)
// address 1800b51b0
long param_3_439(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3) {
  CDataSourceControl *__ext_this_00;
  long lVar1;
  long lVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb51b0  6664   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x128));
  lVar1 = __ext_FireEvent(p0,p1,p2,p3,6);
  lVar2 = 0;
  if (-1 < lVar1) {
    __ext_this_00 = *(CDataSourceControl **)(p0 + -0x80);
    lVar1 = lVar2;
    if ((((__ext_this_00 != (CDataSourceControl *)0x0) && (*(int *)(__ext_this_00 + 0x88) == 0)) &&
        (1 < *(int *)p3 - 0x1eU)) && (((p1 & 3) != 0 && (1 < *(int *)p3 - 2U)))) {
      *(uint32_t *)(__ext_this_00 + 0x88) = 1;
      __ext_CDataSourceControl_GetBoundClientRow(__ext_this_00);
      *(uint32_t *)(__ext_this_00 + 0x88) = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall SyncBefore(XNotifyDBEvents * this, ulong param_1, ulong param_2, tagDBNOTIFYREASON * param_3)
// address 1800b5280
long param_3_440(XNotifyDBEvents * p0, uint32_t p1, uint32_t p2, tagDBNOTIFYREASON * p3) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb5280  6665   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x128));
  lVar1 = __ext_FireEvent(p0,p1,p2,p3,3);
  if (-1 < lVar1) {
    if ((((*(int *)p3 - 2U < 2) || (*(int *)p3 == 0x14)) &&
        (*(int64_t *)(p0 + -0x80) != 0)) && ((char)p1 < '\0')) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    lVar1 = 0;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// COleVariant __thiscall ToVariant(CDataSourceControl * this, int param_1)
// address 1800b5330
COleVariant * param_1_1472(CDataSourceControl * p0, int p1) {
  uint32_t uVar1;
  CDynamicAccessor *__ext_this_00;
  uint8_t bVar2;
  char cVar3;
  long lVar4;
  uint64_t *__ext_puVar5;
  uint32_t *__ext_puVar6;
  long *__ext_plVar7;
  uint64_t uVar8;
  short *__ext_psVar9;
  uint8_t *__ext_puVar10;
  COleVariant *__ext_pCVar11;
  char *__ext_pcVar12;
  uint16_t *__ext_puVar13;
  tagDBTIMESTAMP *__ext_ptVar14;
  uint32_t __ext_in_register_00000014;
  uint64_t __ext__Var15;
  int __ext_in_R8D;
  uint32_t __ext_extraout_XMM0_Da;
  uint32_t __ext_extraout_XMM0_Da_00;
  uint32_t __ext_extraout_XMM0_Db;
  uint32_t __ext_extraout_XMM0_Db_00;
  uint32_t local_res8;
  uint16_t local_resc;
  uint16_t local_res18 [4];
  tagDBTIMESTAMP local_60;
  char __ext_cStack_5f;
  char __ext_cStack_5e;
  uint8_t __ext_uStack_5d;
  uint16_t __ext_uStack_5c;
  uint16_t __ext_uStack_5a;
  uint8_t local_58;
  uint8_t __ext_uStack_57;
  uint8_t __ext_uStack_56;
  uint8_t __ext_uStack_55;
  uint32_t __ext_uStack_54;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint16_t local_30 [4];
  double local_28;
  
                    /* 0xb5330  6686   */
  local_48 = 0;
  __ext_uStack_40 = 0;
  local_38 = 0;
  local_res8 = 0;
  local_res18[0] = 0;
  __ext__Var15 = (uint64_t)__ext_in_R8D;
  __ext_this_00 = *(CDynamicAccessor **)(p0 + 0xa8);
  __ext_ATL_CDynamicAccessor_GetStatus(__ext_this_00,__ext__Var15,&local_res8);
  if ((local_res8 == 3) ||
     (bVar2 = __ext_ATL_CDynamicAccessor_GetColumnType(__ext_this_00,__ext__Var15,local_res18), !bVar2))
  goto LAB_1800b593f;
  if (local_res18[0] < 0x82) {
    if (local_res18[0] != 0x81) {
      if (local_res18[0] < 9) {
        if (local_res18[0] == 8) goto LAB_1800b58df;
        if (local_res18[0] == 2) {
LAB_1800b5578:
          __ext_psVar9 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar8 = __ext_COleVariant_COleVariant((COleVariant *)local_30,*__ext_psVar9,2);
          lVar4 = __ext_Ordinal_10(&local_48,uVar8);
          __ext_AfxCheckError(lVar4);
          goto LAB_1800b561d;
        }
        if (local_res18[0] == 3) {
LAB_1800b553b:
          __ext_plVar7 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar8 = __ext_COleVariant_COleVariant((COleVariant *)local_30,*__ext_plVar7,3);
          lVar4 = __ext_Ordinal_10(&local_48,uVar8);
          __ext_AfxCheckError(lVar4);
          goto LAB_1800b561d;
        }
        if (local_res18[0] == 4) {
          __ext_puVar6 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar1 = *__ext_puVar6;
          local_60 = (tagDBTIMESTAMP)0x4;
          __ext_cStack_5f = '\0';
          local_58 = (uint8_t)uVar1;
          __ext_uStack_57 = (uint8_t)((uint32_t)uVar1 >> 8);
          __ext_uStack_56 = (uint8_t)((uint32_t)uVar1 >> 0x10);
          __ext_uStack_55 = (uint8_t)((uint32_t)uVar1 >> 0x18);
          lVar4 = __ext_Ordinal_10(&local_48,&local_60);
          __ext_AfxCheckError(lVar4);
        }
        else if (local_res18[0] == 5) {
          __ext_puVar5 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar8 = *__ext_puVar5;
          local_60 = (tagDBTIMESTAMP)0x5;
          __ext_cStack_5f = '\0';
          local_58 = (uint8_t)uVar8;
          __ext_uStack_57 = (uint8_t)((uint64_t)uVar8 >> 8);
          __ext_uStack_56 = (uint8_t)((uint64_t)uVar8 >> 0x10);
          __ext_uStack_55 = (uint8_t)((uint64_t)uVar8 >> 0x18);
          __ext_uStack_54 = (uint32_t)((uint64_t)uVar8 >> 0x20);
          lVar4 = __ext_Ordinal_10(&local_48,&local_60);
          __ext_AfxCheckError(lVar4);
        }
        else if (local_res18[0] == 6) {
          __ext_puVar5 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar8 = *__ext_puVar5;
          local_60 = (tagDBTIMESTAMP)0x6;
          __ext_cStack_5f = '\0';
          local_58 = (uint8_t)uVar8;
          __ext_uStack_57 = (uint8_t)((uint64_t)uVar8 >> 8);
          __ext_uStack_56 = (uint8_t)((uint64_t)uVar8 >> 0x10);
          __ext_uStack_55 = (uint8_t)((uint64_t)uVar8 >> 0x18);
          __ext_uStack_54 = (uint32_t)((uint64_t)uVar8 >> 0x20);
          lVar4 = __ext_Ordinal_10(&local_48,&local_60);
          __ext_AfxCheckError(lVar4);
        }
        else {
          if (local_res18[0] != 7) goto LAB_1800b593f;
          __ext_puVar5 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar8 = *__ext_puVar5;
          local_60 = (tagDBTIMESTAMP)0x7;
          __ext_cStack_5f = '\0';
          local_58 = (uint8_t)uVar8;
          __ext_uStack_57 = (uint8_t)((uint64_t)uVar8 >> 8);
          __ext_uStack_56 = (uint8_t)((uint64_t)uVar8 >> 0x10);
          __ext_uStack_55 = (uint8_t)((uint64_t)uVar8 >> 0x18);
          __ext_uStack_54 = (uint32_t)((uint64_t)uVar8 >> 0x20);
          lVar4 = __ext_Ordinal_10(&local_48,&local_60);
          __ext_AfxCheckError(lVar4);
        }
LAB_1800b55e4:
        __ext_ptVar14 = &local_60;
      }
      else {
        if (local_res18[0] == 0xb) {
          __ext_psVar9 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar8 = __ext_COleVariant_COleVariant((COleVariant *)local_30,*__ext_psVar9,0xb);
          lVar4 = __ext_Ordinal_10(&local_48,uVar8);
          __ext_AfxCheckError(lVar4);
        }
        else {
          if (local_res18[0] != 0xc) {
            if (local_res18[0] < 0x10) goto LAB_1800b593f;
            if (local_res18[0] < 0x12) {
              __ext_puVar10 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
              local_58 = *__ext_puVar10;
              local_60 = (tagDBTIMESTAMP)0x11;
              __ext_cStack_5f = '\0';
              lVar4 = __ext_Ordinal_10(&local_48,&local_60);
              __ext_AfxCheckError(lVar4);
              goto LAB_1800b55e4;
            }
            if (local_res18[0] != 0x12) {
              if (local_res18[0] != 0x13) goto LAB_1800b593f;
              goto LAB_1800b553b;
            }
            goto LAB_1800b5578;
          }
          __ext_pCVar11 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
          uVar8 = __ext_COleVariant_COleVariant((COleVariant *)local_30,__ext_pCVar11);
          lVar4 = __ext_Ordinal_10(&local_48,uVar8);
          __ext_AfxCheckError(lVar4);
        }
LAB_1800b561d:
        __ext_ptVar14 = (tagDBTIMESTAMP *)local_30;
      }
      __ext_Ordinal_9(__ext_ptVar14);
      goto LAB_1800b593f;
    }
    __ext_pcVar12 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
    __ext_puVar5 = (uint64_t *)__ext_CString_CString((CString *)&local_res8,__ext_pcVar12);
    uVar8 = __ext_COleVariant_COleVariant((COleVariant *)local_30,(uint16_t *)*__ext_puVar5,8);
    lVar4 = __ext_Ordinal_10(&local_48,uVar8);
    __ext_AfxCheckError(lVar4);
    __ext_Ordinal_9(local_30);
  }
  else {
    if (local_res18[0] != 0x82) {
      if (local_res18[0] == 0x83) {
        bVar2 = __ext_ATL_CDynamicAccessor_GetValue
                          (__ext_this_00,__ext__Var15,(tagDB_NUMERIC *)&local_60);
        if (!bVar2) goto LAB_1800b593f;
        local_28 = (double)CONCAT17(__ext_uStack_56,
                                    CONCAT16(__ext_uStack_57,
                                             CONCAT15(local_58,CONCAT23(__ext_uStack_5a,
                                                                        CONCAT21(__ext_uStack_5c,__ext_uStack_5d
                                                                                )))));
        for (cVar3 = __ext_cStack_5f; cVar3 != '\0'; cVar3 = cVar3 + -1) {
          local_28 = local_28 / __ext____real_4024000000000000;
        }
        if (__ext_cStack_5e == '\0') {
          local_28 = (double)CONCAT44((uint32_t)((uint64_t)local_28 >> 0x20) ^ __ext__UNK_18011eee4,
                                      SUB84(local_28,0) ^ __ext____xmm_80000000000000008000000000000000);
        }
        local_30[0] = 5;
        lVar4 = __ext_Ordinal_10(&local_48,local_30);
        __ext_AfxCheckError(lVar4);
      }
      else if (local_res18[0] == 0x85) {
        bVar2 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15,(tagDBDATE *)&local_res8);
        if (!bVar2) goto LAB_1800b593f;
        local_60 = SUB41(__ext_extraout_XMM0_Da_00,0);
        __ext_cStack_5f = (char)((uint32_t)__ext_extraout_XMM0_Da_00 >> 8);
        __ext_cStack_5e = (char)((uint32_t)__ext_extraout_XMM0_Da_00 >> 0x10);
        __ext_uStack_5d = (uint8_t)((uint32_t)__ext_extraout_XMM0_Da_00 >> 0x18);
        __ext_uStack_5c = (uint16_t)__ext_extraout_XMM0_Db_00;
        __ext_uStack_5a = (uint16_t)((uint32_t)__ext_extraout_XMM0_Db_00 >> 0x10);
        __ext_COleDateTime_SetDateTime
                  ((COleDateTime *)&local_60,(int)(short)local_res8,local_res8 >> 0x10,
                   (uint32_t)local_resc,0,0,0);
        local_30[0] = 7;
        local_28 = (double)CONCAT26(__ext_uStack_5a,
                                    CONCAT24(__ext_uStack_5c,
                                             CONCAT13(__ext_uStack_5d,
                                                      CONCAT12(__ext_cStack_5e,
                                                               CONCAT11(__ext_cStack_5f,local_60)))));
        lVar4 = __ext_Ordinal_10(&local_48,local_30);
        __ext_AfxCheckError(lVar4);
      }
      else if (local_res18[0] == 0x86) {
        bVar2 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15,(tagDBDATE *)&local_res8);
        if (!bVar2) goto LAB_1800b593f;
        local_60 = SUB41(__ext_extraout_XMM0_Da,0);
        __ext_cStack_5f = (char)((uint32_t)__ext_extraout_XMM0_Da >> 8);
        __ext_cStack_5e = (char)((uint32_t)__ext_extraout_XMM0_Da >> 0x10);
        __ext_uStack_5d = (uint8_t)((uint32_t)__ext_extraout_XMM0_Da >> 0x18);
        __ext_uStack_5c = (uint16_t)__ext_extraout_XMM0_Db;
        __ext_uStack_5a = (uint16_t)((uint32_t)__ext_extraout_XMM0_Db >> 0x10);
        __ext_COleDateTime_SetDateTime
                  ((COleDateTime *)&local_60,0x76b,0xc,0x1e,local_res8 & 0xffff,local_res8 >> 0x10,
                   (uint32_t)local_resc);
        local_30[0] = 7;
        local_28 = (double)CONCAT26(__ext_uStack_5a,
                                    CONCAT24(__ext_uStack_5c,
                                             CONCAT13(__ext_uStack_5d,
                                                      CONCAT12(__ext_cStack_5e,
                                                               CONCAT11(__ext_cStack_5f,local_60)))));
        lVar4 = __ext_Ordinal_10(&local_48,local_30);
        __ext_AfxCheckError(lVar4);
      }
      else {
        if ((local_res18[0] != 0x87) ||
           (bVar2 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15,&local_60),
           !bVar2)) goto LAB_1800b593f;
        __ext_COleDateTime_SetDateTime
                  ((COleDateTime *)&local_60,(int)CONCAT11(__ext_cStack_5f,local_60),
                   (uint32_t)CONCAT11(__ext_uStack_5d,__ext_cStack_5e),(uint32_t)__ext_uStack_5c,(uint32_t)__ext_uStack_5a,
                   (uint32_t)CONCAT11(__ext_uStack_57,local_58),(uint32_t)CONCAT11(__ext_uStack_55,__ext_uStack_56));
        local_30[0] = 7;
        local_28 = (double)CONCAT26(__ext_uStack_5a,
                                    CONCAT24(__ext_uStack_5c,
                                             CONCAT13(__ext_uStack_5d,
                                                      CONCAT12(__ext_cStack_5e,
                                                               CONCAT11(__ext_cStack_5f,local_60)))));
        lVar4 = __ext_Ordinal_10(&local_48,local_30);
        __ext_AfxCheckError(lVar4);
      }
      goto LAB_1800b561d;
    }
LAB_1800b58df:
    __ext_puVar13 = __ext_ATL_CDynamicAccessor_GetValue(__ext_this_00,__ext__Var15);
    __ext_puVar5 = (uint64_t *)__ext_CString_CString((CString *)&local_res8,__ext_puVar13);
    uVar8 = __ext_COleVariant_COleVariant((COleVariant *)local_30,(uint16_t *)*__ext_puVar5,8);
    lVar4 = __ext_Ordinal_10(&local_48,uVar8);
    __ext_AfxCheckError(lVar4);
    __ext_Ordinal_9(local_30);
  }
  __ext_CString_CString((CString *)&local_res8);
LAB_1800b593f:
  __ext_COleVariant_COleVariant
            ((COleVariant *)CONCAT44(__ext_in_register_00000014,p1),(COleVariant *)&local_48);
  __ext_Ordinal_9(&local_48);
  return (COleVariant *)CONCAT44(__ext_in_register_00000014,p1);
}
// STUBBED: long __thiscall TransformCoords(XOleControlSite * this, _POINTL * param_1, tagPOINTF * param_2, ulong param_3)
// address 1800b5a60
long param_3_441(...) { return {}; }
// bool __thiscall TranslateColumnNo(CDynamicAccessor * this, __uint64 * param_1)
// address 1800b5bc8
uint8_t param_1_1473(CDynamicAccessor * p0, uint64_t * p1) {
  uint64_t uVar1;
  uint64_t *__ext_p_Var2;
  
  uVar1 = 0;
  if (p0[0x30] == (CDynamicAccessor)0x0) {
    if (*p1 <=
        (uint64_t)
        (*(int64_t *)(p0 + 0x18) + -1 + *(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x10))) {
      *p1 = *p1 - *(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x10);
      return true;
    }
  }
  else if (*(uint64_t *)(p0 + 0x18) != 0) {
    __ext_p_Var2 = (uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x10);
    do {
      if (*__ext_p_Var2 == *p1) {
        *p1 = uVar1;
        return true;
      }
      uVar1 = uVar1 + 1;
      __ext_p_Var2 = __ext_p_Var2 + 10;
    } while (uVar1 < *(uint64_t *)(p0 + 0x18));
  }
  return false;
}
// long __thiscall UpdateControls(CDataSourceControl * this)
// address 1800b5c30
long self_1627(CDataSourceControl * p0) {
  void *__ext_pvVar1;
  long lVar2;
  int iVar3;
  void **__ext_ppvVar4;
  uint64_t uVar5;
  int64_t lVar6;
  int iVar7;
  int iVar8;
  uint32_t local_res8 [2];
  uint8_t local_res10 [8];
  uint64_t local_res18;
  uint8_t *local_res20;
  uint64_t local_c8;
  uint64_t __ext_uStack_c0;
  uint64_t local_b8;
  uint64_t *local_b0;
  uint32_t *local_a8;
  uint32_t local_a0;
  uint32_t local_9c;
  uint64_t local_98;
  uint8_t local_90 [24];
  uint8_t local_78 [8];
  int64_t local_70;
  int64_t local_68;
  int64_t local_60;
  
                    /* 0xb5c30  6765   */
  local_98 = 0xfffffffffffffffe;
  *(uint32_t *)(p0 + 0x88) = 1;
  iVar8 = 0;
  iVar7 = 0;
  if (0 < *(int64_t *)(p0 + 0x20)) {
    lVar6 = 0;
    do {
      local_res20 = *(uint8_t **)(*(int64_t *)(*(int64_t *)(p0 + 0x28) + 0x38 + lVar6) + 8);
      while (local_res20 != (uint8_t *)0x0) {
        __ext_ppvVar4 = __ext_CPtrList_GetNext(*(CPtrList **)(*(int64_t *)(p0 + 0x28) + 0x38 + lVar6),
                                    &local_res20);
        __ext_pvVar1 = *__ext_ppvVar4;
        local_res8[0] = 0xfffffffd;
        __ext_memset(local_78,0,0x40);
        local_c8 = 0;
        __ext_uStack_c0 = 0;
        local_b8 = 0;
        if (*(int64_t *)(p0 + 0x90) == 0) {
          local_b0 = (uint64_t *)(*(int64_t *)(p0 + 0x80) + (int64_t)iVar8 * 0x18);
        }
        else {
          uVar5 = __ext_ToVariant(p0,(int)local_90);
          lVar2 = __ext_Ordinal_10(&local_c8,uVar5);
          __ext_AfxCheckError(lVar2);
          __ext_Ordinal_9(local_90);
          local_b0 = &local_c8;
        }
        local_a8 = local_res8;
        local_a0 = 1;
        local_9c = 1;
        *(uint32_t *)((int64_t)__ext_pvVar1 + 0x108) = 1;
        if ((*(int64_t *)((int64_t)__ext_pvVar1 + 0x80) != 0) &&
           (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (*(int64_t *)((int64_t)__ext_pvVar1 + 0x80),__mk_addr_of(__ext_IID_IDispatch),&local_res18),
           -1 < iVar3)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (local_res18,*(uint32_t *)((int64_t)__ext_pvVar1 + 0xf8),__mk_addr_of(__ext_GUID_NULL),0,4,&local_b0,0
                     ,local_78,local_res10);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          *(uint32_t *)((int64_t)__ext_pvVar1 + 0x108) = 0;
          if (local_70 != 0) {
            __ext_Ordinal_6();
          }
          if (local_68 != 0) {
            __ext_Ordinal_6();
          }
          if (local_60 != 0) {
            __ext_Ordinal_6();
          }
          __ext_Ordinal_9(&local_c8);
          iVar8 = iVar8 + 1;
        }
        __ext_Ordinal_9(&local_c8);
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 0x40;
    } while ((int64_t)iVar7 < *(int64_t *)(p0 + 0x20));
  }
  *(uint32_t *)(p0 + 0x88) = 0;
  return 0;
}
// STUBBED: long __thiscall UpdateCursor(CDataSourceControl * this)
// address 1800b5ea0
long self_1628(...) { return {}; }
// long __cdecl _AfxCoCreateInstanceLic(_GUID * param_1, IUnknown * param_2, ulong param_3, _GUID * param_4, void * * param_5, ushort * param_6)
// address 1800b686c
long param_6_44(uint8_t * p0, IUnknown * p1, uint32_t p2, uint8_t * p3, void ** p4, uint16_t * p5) {
  int32_t __ext_HVar1;
  long lVar2;
  void * local_res20;
  
  local_res20 = (void *)0x0;
  if (p5 == (uint16_t *)0x0) {
    __ext_HVar1 = __ext_CoGetClassObject(p0,3,(void *)0x0,(IID *)__mk_addr_of(__ext_IID_IClassFactory),&local_res20);
    if (__ext_HVar1 < 0) {
      return __ext_HVar1;
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,0,__mk_addr_of(__ext_IID_IOleObject),p4);
  }
  else {
    __ext_HVar1 = __ext_CoGetClassObject(p0,3,(void *)0x0,(IID *)__mk_addr_of(__ext_IID_IClassFactory2),&local_res20);
    if (__ext_HVar1 < 0) {
      return __ext_HVar1;
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,0,0,__mk_addr_of(__ext_IID_IOleObject),p5,p4);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar2;
}
// STUBBED: undefined __thiscall COleControlLock(COleControlLock * this, _GUID * param_1)
// address 1800b6950
COleControlLock * param_1_1474(...) { return {}; }
// void __thiscall ~COleControlLock(COleControlLock * this)
// address 1800b6a10
void self_1629(COleControlLock * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
                    /* 0xb6a10  951   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x18),0,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p0 + 0x18) = 0;
  }
  return;
}
// void * __thiscall `scalar_deleting_destructor'(COleControlLock * this, uint param_1)
// address 1800b6aa0
void * param_1_1475(COleControlLock * p0, uint32_t p1) {
  ~COleControlLock(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __cdecl AfxOleLockControl(_GUID * param_1)
// address 1800b6ae0
int param_1_1476(uint8_t * p0) {
  COleControlLock *self;
  int64_t lVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xb6ae0  1507   */
  self = __ext_operator_new(0x28);
  if (self == (COleControlLock *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = __ext_COleControlLock_COleControlLock(self,p0);
  }
  if (*(int64_t *)(lVar1 + 0x18) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,1);
    lVar1 = 0;
  }
  else {
    __ext_pAVar2 = AfxGetModuleState();
    __ext_AfxLockGlobals(0xb);
    *(uint64_t *)(lVar1 + *(int64_t *)(__ext_pAVar2 + 0x20a8)) = *(uint64_t *)(__ext_pAVar2 + 0x20a0);
    *(int64_t *)(__ext_pAVar2 + 0x20a0) = lVar1;
    __ext_AfxUnlockGlobals(0xb);
  }
  return (uint32_t)(lVar1 != 0);
}
// int __cdecl AfxOleLockControl(ushort * param_1)
// address 1800b6bd0
int param_1_1477(uint16_t * p0) {
  long lVar1;
  int iVar2;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xb6bd0  1508   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  lVar1 = __ext_AfxGetClassIDFromString(p0,&local_28);
  if (lVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = __ext_AfxOleLockControl(&local_28);
  }
  return iVar2;
}
// void __cdecl AfxOleUnlockAllControls(void)
// address 1800b6c20
void AfxOleUnlockAllControls(void) {
  void *__ext_pvVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xb6c20  1523   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_AfxLockGlobals(0xb);
  while (__ext_pvVar1 = *(void **)(__ext_pAVar2 + 0x20a0), __ext_pvVar1 != (void *)0x0) {
    __ext_CSimpleList_Remove((CSimpleList *)(__ext_pAVar2 + 0x20a0),__ext_pvVar1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1,1);
  }
  __ext_AfxUnlockGlobals(0xb);
  return;
}
// STUBBED: int __cdecl AfxOleUnlockControl(_GUID * param_1)
// address 1800b6c90
int param_1_1478(...) { return {}; }
// int __cdecl AfxOleUnlockControl(ushort * param_1)
// address 1800b6d50
int param_1_1479(uint16_t * p0) {
  long lVar1;
  int iVar2;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xb6d50  1526   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  lVar1 = __ext_AfxGetClassIDFromString(p0,&local_28);
  if (lVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = __ext_AfxOleUnlockControl(&local_28);
  }
  return iVar2;
}
// void __cdecl DDX_OCBool(CDataExchange * param_1, int param_2, long param_3, int * param_4)
// address 1800b6da0
void param_4_467(CDataExchange * p0, int p1, long p2, int * p3) {
  CWnd *self;
  
                    /* 0xb6da0  2355   */
  self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_CWnd_SetProperty(self,p2,0xb,(uint64_t)(uint32_t)*p3);
  }
  else if (*(int64_t *)(self + 0x78) != 0) {
    __ext_CWnd_InvokeHelper(self,p2,2,0xb,p3,(uchar *)0x0);
  }
  return;
}
// void __cdecl DDX_OCBoolRO(CDataExchange * param_1, int param_2, long param_3, int * param_4)
// address 1800b6e20
void param_4_468(CDataExchange * p0, int p1, long p2, int * p3) {
                    /* 0xb6e20  2356   */
  __ext_DDX_OCPropertyRO(p0,p1,p2,0xb,p3);
  return;
}
// void __cdecl DDX_OCColor(CDataExchange * param_1, int param_2, long param_3, ulong * param_4)
// address 1800b6e50
void param_4_469(CDataExchange * p0, int p1, long p2, uint32_t * p3) {
  CWnd *self;
  
                    /* 0xb6e50  2357  
                       0xb6e50  2363  
                       0xb6e50  2364   */
  self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_CWnd_SetProperty(self,p2,3,(uint64_t)*p3);
  }
  else if (*(int64_t *)(self + 0x78) != 0) {
    __ext_CWnd_InvokeHelper(self,p2,2,3,p3,(uchar *)0x0);
  }
  return;
}
// void __cdecl DDX_OCColorRO(CDataExchange * param_1, int param_2, long param_3, ulong * param_4)
// address 1800b6ed0
void param_4_470(CDataExchange * p0, int p1, long p2, uint32_t * p3) {
                    /* 0xb6ed0  2358  
                       0xb6ed0  2365  
                       0xb6ed0  2366   */
  __ext_DDX_OCPropertyRO(p0,p1,p2,3,p3);
  return;
}
// void __cdecl DDX_OCShort(CDataExchange * param_1, int param_2, long param_3, short * param_4)
// address 1800b6f50
void param_4_471(CDataExchange * p0, int p1, long p2, short * p3) {
  CWnd *self;
  
                    /* 0xb6f50  2367   */
  self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_CWnd_SetProperty(self,p2,2,(uint64_t)(uint32_t)(int)*p3);
  }
  else if (*(int64_t *)(self + 0x78) != 0) {
    __ext_CWnd_InvokeHelper(self,p2,2,2,p3,(uchar *)0x0);
  }
  return;
}
// void __cdecl DDX_OCShortRO(CDataExchange * param_1, int param_2, long param_3, short * param_4)
// address 1800b6fd0
void param_4_472(CDataExchange * p0, int p1, long p2, short * p3) {
                    /* 0xb6fd0  2368   */
  __ext_DDX_OCPropertyRO(p0,p1,p2,2,p3);
  return;
}
// void __cdecl DDX_OCText(CDataExchange * param_1, int param_2, long param_3, CString * param_4)
// address 1800b7000
void param_4_473(CDataExchange * p0, int p1, long p2, CString * p3) {
  CWnd *self;
  
                    /* 0xb7000  2369   */
  self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_CWnd_SetProperty(self,p2,8,*(uint64_t *)p3);
  }
  else if (*(int64_t *)(self + 0x78) != 0) {
    __ext_CWnd_InvokeHelper(self,p2,2,8,p3,(uchar *)0x0);
  }
  return;
}
// void __cdecl DDX_OCTextRO(CDataExchange * param_1, int param_2, long param_3, CString * param_4)
// address 1800b7080
void param_4_474(CDataExchange * p0, int p1, long p2, CString * p3) {
                    /* 0xb7080  2370   */
  __ext_DDX_OCPropertyRO(p0,p1,p2,8,p3);
  return;
}
// void __cdecl DDX_OCFloat(CDataExchange * param_1, int param_2, long param_3, float * param_4)
// address 1800b70b0
void param_4_475(CDataExchange * p0, int p1, long p2, float * p3) {
  CWnd *self;
  
                    /* 0xb70b0  2359   */
  self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_CWnd_SetProperty(self,p2,4,(double)*p3);
  }
  else if (*(int64_t *)(self + 0x78) != 0) {
    __ext_CWnd_InvokeHelper(self,p2,2,4,p3,(uchar *)0x0);
  }
  return;
}
// void __cdecl DDX_OCFloat(CDataExchange * param_1, int param_2, long param_3, double * param_4)
// address 1800b7140
void param_4_476(CDataExchange * p0, int p1, long p2, double * p3) {
  CWnd *self;
  
                    /* 0xb7140  2360   */
  self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    __ext_CWnd_SetProperty(self,p2,5,*p3);
  }
  else if (*(int64_t *)(self + 0x78) != 0) {
    __ext_CWnd_InvokeHelper(self,p2,2,5,p3,(uchar *)0x0);
  }
  return;
}
// void __cdecl DDX_OCFloatRO(CDataExchange * param_1, int param_2, long param_3, float * param_4)
// address 1800b71d0
void param_4_477(CDataExchange * p0, int p1, long p2, float * p3) {
  CWnd *self;
  
                    /* 0xb71d0  2361   */
  if (*(int *)p0 != 0) {
    self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
    if (*(int64_t *)(self + 0x78) != 0) {
      __ext_CWnd_InvokeHelper(self,p2,2,4,p3,(uchar *)0x0);
    }
  }
  return;
}
// void __cdecl DDX_OCFloatRO(CDataExchange * param_1, int param_2, long param_3, double * param_4)
// address 1800b7230
void param_4_478(CDataExchange * p0, int p1, long p2, double * p3) {
  CWnd *self;
  
                    /* 0xb7230  2362   */
  if (*(int *)p0 != 0) {
    self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
    if (*(int64_t *)(self + 0x78) != 0) {
      __ext_CWnd_InvokeHelper(self,p2,2,5,p3,(uchar *)0x0);
    }
  }
  return;
}
// ulong __cdecl GetDefBtnCode(CWnd * param_1)
// address 1800b7290
uint32_t param_1_1480(CWnd * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0xb7290  3150   */
  if (p0 == (CWnd *)0x0) {
    uVar2 = 0;
  }
  else {
    if (*(COleControlSite **)(p0 + 0x78) != (COleControlSite *)0x0) {
      uVar1 = __ext_COleControlSite_GetDefBtnCode(*(COleControlSite **)(p0 + 0x78));
      return uVar1;
    }
    uVar1 = __ext__AfxGetDlgCode(p0,(tagMSG *)0x0);
    uVar2 = uVar1 & 0x30;
  }
  return uVar2;
}
// CWnd * __thiscall GetNextDlgGroupItem(CWnd * this, CWnd * param_1, int param_2)
// address 1800b72d0
CWnd * param_2_1862(CWnd * p0, CWnd * p1, int p2) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xb72d0  3588   */
  __ext_pHVar1 = (void *)0x0;
  if (p1 != (CWnd *)0x0) {
    __ext_pHVar1 = *(void * *)(p1 + 0x40);
  }
  __ext_pHVar1 = ::GetNextDlgGroupItem(*(void * *)(p0 + 0x40),__ext_pHVar1,p2);
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// CWnd * __thiscall GetTopWindow(CWnd * this)
// address 1800b7310
CWnd * self_1630(CWnd * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xb7310  4064   */
  __ext_pHVar1 = ::GetTopWindow(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_FromHandle(__ext_pHVar1);
  return __ext_pCVar2;
}
// int __thiscall IsDialogMessageW(COccManager * this, CWnd * param_1, tagMSG * param_2)
// address 1800b7340
int param_2_1863(COccManager * p0, CWnd * p1, tagMSG * p2) {
  uint16_t uVar1;
  uint32_t __ext_UVar2;
  int64_t lVar3;
  int16_t __ext_SVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t uVar7;
  uint8_t __ext_BVar8;
  uint8_t __ext_BVar9;
  void * __ext_pHVar10;
  CWnd *hWnd;
  CWnd *__ext_pCVar11;
  CWnd *__ext_pCVar12;
  void * local_res20;
  void * local_58;
  
                    /* 0xb7340  4333   */
  __ext_pHVar10 = __ext_GetFocus();
  hWnd = __ext_CWnd_FromHandle(__ext_pHVar10);
  if (hWnd == (CWnd *)0x0) {
    local_res20 = (void *)0x0;
  }
  else {
    local_res20 = *(void * *)(hWnd + 0x40);
  }
  if (p1 == (CWnd *)0x0) {
    local_58 = (void *)0x0;
  }
  else {
    local_58 = *(void * *)(p1 + 0x40);
  }
  __ext_UVar2 = p2->message;
  if ((__ext_UVar2 - 0x100 < 9) || (__ext_UVar2 - 0x200 < 10)) {
    __ext_pCVar11 = hWnd;
    if (hWnd != (CWnd *)0x0) {
      do {
        if (*(int64_t *)(__ext_pCVar11 + 0x78) != 0) break;
        __ext_pHVar10 = __ext_GetParent(*(void * *)(__ext_pCVar11 + 0x40));
        __ext_pCVar12 = __ext_CWnd_FromHandle(__ext_pHVar10);
        if (__ext_pCVar12 == p1) break;
        __ext_pHVar10 = __ext_GetParent(*(void * *)(__ext_pCVar11 + 0x40));
        __ext_pCVar11 = __ext_CWnd_FromHandle(__ext_pHVar10);
      } while (__ext_pCVar11 != (CWnd *)0x0);
      if ((((__ext_pCVar11 != (CWnd *)0x0) && (*(int64_t *)(__ext_pCVar11 + 0x78) != 0)) &&
          (lVar3 = *(int64_t *)(*(int64_t *)(__ext_pCVar11 + 0x78) + 0x90), lVar3 != 0)) &&
         (iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar3,p2), iVar6 == 0)) {
        return 1;
      }
    }
    if ((((__ext_UVar2 - 0x100 < 3) && (__ext_pCVar11 != (CWnd *)0x0)) &&
        (lVar3 = *(int64_t *)(__ext_pCVar11 + 0x78), lVar3 != 0)) &&
       ((((short)p2->wParam == 0xd && ((*(uint8_t *)(lVar3 + 0xd4) & 1) != 0)) ||
        (((short)p2->wParam == 0x1b && ((*(uint8_t *)(lVar3 + 0xd4) & 2) != 0)))))) {
      return 0;
    }
  }
  __ext_BVar8 = 1;
  uVar5 = 2;
  __ext_pCVar11 = __ext_CWnd_FromHandle(p2->hwnd);
  if (__ext_UVar2 == 0x100) {
    uVar7 = __ext__AfxGetDlgCode(__ext_pCVar11,p2);
    uVar1 = (uint16_t)p2->wParam;
    if (uVar1 == 3) goto LAB_1800b7749;
    if (uVar1 == 9) {
      if ((uVar7 & 2) == 0) {
        __ext_SVar4 = __ext_GetKeyState(0x10);
        __ext_pCVar11 = __ext_CWnd_GetNextDlgTabItem(p1,__ext_pCVar11,(uint32_t)(__ext_SVar4 < 0));
        if (__ext_pCVar11 != (CWnd *)0x0) {
          __ext__AfxDlgSetFocus(__ext_pCVar11);
          __ext_UIDeactivateIfNecessary(hWnd,__ext_pCVar11);
        }
        goto LAB_1800b7652;
      }
    }
    else if (uVar1 == 0xd) {
LAB_1800b7720:
      if ((hWnd == (CWnd *)0x0) || (uVar5 = __ext_GetDefBtnCode(hWnd), (uVar5 & 0x10) == 0)) {
        uVar5 = __ext__AfxOriginalDefButton(p1);
LAB_1800b7749:
        __ext_pCVar11 = __ext__AfxFindDlgItem(p1,uVar5);
        if (__ext_pCVar11 == (CWnd *)0x0) goto LAB_1800b7604;
      }
      else {
        __ext__GetDlgCtrlID_CWnd__QEBAHXZ((void *)hWnd);
        __ext_pCVar11 = hWnd;
      }
      __ext_BVar9 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)__ext_pCVar11);
      if (__ext_BVar9 == 0) {
        __ext_MessageBeep(0);
      }
      else if (*(int64_t *)(__ext_pCVar11 + 0x78) != 0) {
        __ext_CWnd_InvokeHelper(__ext_pCVar11,-0x227,1,0,(void *)0x0,(uchar *)0x0);
        goto LAB_1800b7652;
      }
    }
    else {
      if (uVar1 == 0x1b) goto LAB_1800b7749;
      if (0x24 < uVar1) {
        if ((uVar1 < 0x27) || (uVar1 < 0x29)) {
          uVar5 = __ext__AfxGetDlgCode(hWnd,p2);
          if (((uVar5 & 1) == 0) &&
             ((__ext_pCVar11 = __ext_CWnd_GetNextDlgGroupItem(p1,hWnd,(uint32_t)(uVar1 < 0x27)),
              __ext_pCVar11 != (CWnd *)0x0 && (*(int64_t *)(__ext_pCVar11 + 0x78) != 0)))) {
            __ext__AfxDlgSetFocus(__ext_pCVar11);
            goto LAB_1800b7652;
          }
        }
        else if (uVar1 == 0x2b) goto LAB_1800b7720;
      }
    }
  }
  else if ((__ext_UVar2 == 0x102) ||
          ((__ext_UVar2 == 0x106 &&
           (((hWnd != (CWnd *)0x0 || (__ext_SVar4 = __ext_GetKeyState(0x12), __ext_SVar4 < 0)) &&
            ((short)p2->wParam != 0x20)))))) {
    if (__ext_pCVar11 == p1) {
      return 1;
    }
    uVar5 = __ext__AfxGetDlgCode(__ext_pCVar11,p2);
    if (((__ext_UVar2 != 0x102) || ((uVar5 & 0x84) == 0)) &&
       (((short)p2->wParam != 9 || ((uVar5 & 2) == 0)))) {
      if ((short)p2->wParam == 0x20) {
        return 1;
      }
      __ext_pCVar11 = __ext__AfxGetNextMnem(p1,__ext_pCVar11,p2);
      if ((__ext_pCVar11 != (CWnd *)0x0) &&
         (*(COleControlSite **)(__ext_pCVar11 + 0x78) != (COleControlSite *)0x0)) {
        __ext_COleControlSite_SendMnemonic(*(COleControlSite **)(__ext_pCVar11 + 0x78),p2);
        goto LAB_1800b7652;
      }
    }
  }
LAB_1800b7604:
  __ext_BVar8 = ::IsDialogMessageW(*(void * *)(p1 + 0x40),p2);
  if (__ext_BVar8 != 0) {
    __ext_pHVar10 = __ext_GetFocus();
    __ext_pCVar11 = __ext_CWnd_FromHandle(__ext_pHVar10);
    if (__ext_pCVar11 != hWnd) {
      __ext_pHVar10 = __ext_GetFocus();
      __ext_pCVar11 = __ext_CWnd_FromHandle(__ext_pHVar10);
      __ext_UIActivateControl(__ext_pCVar11);
    }
  }
LAB_1800b7652:
  __ext_BVar9 = __ext_IsWindow(local_res20);
  if (__ext_BVar9 != 0) {
    __ext_pHVar10 = __ext_GetFocus();
    __ext_pCVar11 = __ext_CWnd_FromHandle(__ext_pHVar10);
    __ext_UIDeactivateIfNecessary(hWnd,__ext_pCVar11);
    __ext_BVar9 = __ext_IsWindow(local_58);
    if (__ext_BVar9 != 0) {
      __ext_pHVar10 = __ext_GetFocus();
      __ext_pCVar11 = __ext_CWnd_FromHandle(__ext_pHVar10);
      __ext__AfxCheckDefPushButton(p1,hWnd,__ext_pCVar11);
    }
  }
  return __ext_BVar8;
}
// int __cdecl IsLabelControl(CWnd * param_1)
// address 1800b7850
int param_1_1481(CWnd * p0) {
  uint8_t __ext_BVar1;
  int iVar2;
  
                    /* 0xb7850  4376   */
  __ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)p0);
  iVar2 = 0;
  if (((__ext_BVar1 != 0) && (*(int64_t *)(p0 + 0x78) != 0)) &&
     ((*(uint32_t *)(*(int64_t *)(p0 + 0x78) + 0xb8) & 0x2000) != 0)) {
    iVar2 = 1;
  }
  return iVar2;
}
// int __cdecl IsMatchingMnemonic(CWnd * param_1, tagMSG * param_2)
// address 1800b7890
int param_2_1865(CWnd * p0, tagMSG * p1) {
  int iVar1;
  int iVar2;
  
                    /* 0xb7890  4383   */
  iVar2 = 0;
  if (*(COleControlSite **)(p0 + 0x78) != (COleControlSite *)0x0) {
    iVar1 = __ext_COleControlSite_IsMatchingMnemonic(*(COleControlSite **)(p0 + 0x78),p1);
    if (iVar1 != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}
// void __cdecl SetDefaultButton(CWnd * param_1, int param_2)
// address 1800b78c0
void param_2_1866(CWnd * p0, int p1) {
  uint32_t uVar1;
  
                    /* 0xb78c0  6314   */
  if (*(COleControlSite **)(p0 + 0x78) == (COleControlSite *)0x0) {
    uVar1 = __ext__AfxGetDlgCode(p0,(tagMSG *)0x0);
    if (((-(uint32_t)(p1 != 0) & 0x10) + 0x10 & uVar1) != 0) {
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0xf4,(uint64_t)(p1 != 0),1);
    }
  }
  else {
    __ext_COleControlSite_SetDefaultButton(*(COleControlSite **)(p0 + 0x78),p1);
  }
  return;
}
// void __cdecl UIActivateControl(CWnd * param_1)
// address 1800b7940
void param_1_1482(CWnd * p0) {
  int64_t lVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  int64_t lVar4;
  
                    /* 0xb7940  6710   */
  if (p0 != (CWnd *)0x0) {
    lVar4 = 0;
    __ext_pCVar3 = p0;
    do {
      lVar1 = *(int64_t *)(__ext_pCVar3 + 0x70);
      if ((lVar1 != 0) || (lVar4 = *(int64_t *)(__ext_pCVar3 + 0x78), lVar4 != 0)) break;
      __ext_pHVar2 = __ext_GetParent(*(void * *)(__ext_pCVar3 + 0x40));
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
    } while (__ext_pCVar3 != (CWnd *)0x0);
    if ((__ext_pCVar3 != (CWnd *)0x0) && (lVar1 == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4);
      __ext_pHVar2 = __ext_GetFocus();
      __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
      if (__ext_pCVar3 != p0) {
        __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
      }
    }
  }
  return;
}
// void __cdecl UIDeactivateIfNecessary(CWnd * param_1, CWnd * param_2)
// address 1800b79f0
void param_2_1867(CWnd * p0, CWnd * p1) {
  int64_t lVar1;
  uint8_t __ext_BVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  
                    /* 0xb79f0  6713   */
  if ((p0 != (CWnd *)0x0) && (__ext_BVar2 = __ext_IsWindow(*(void * *)(p0 + 0x40)), __ext_BVar2 != 0)) {
    __ext_pHVar3 = *(void * *)(p0 + 0x40);
    while( true ) {
      __ext_pHVar3 = __ext_GetParent(__ext_pHVar3);
      __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
      if (__ext_pCVar4 == (CWnd *)0x0) break;
      lVar1 = *(int64_t *)(__ext_pCVar4 + 0x70);
      if (lVar1 != 0) {
        if (*(int64_t *)(lVar1 + 0x90) == 0) {
          return;
        }
        __ext_pCVar4 = __ext_CWnd_FromHandle(*(uint8_t **)(*(int64_t *)(lVar1 + 0x90) + 0x48));
        if (__ext_pCVar4 == (CWnd *)0x0) {
          return;
        }
        if (p1 == __ext_pCVar4) {
          return;
        }
        if ((p1 == (CWnd *)0x0) ||
           (__ext_BVar2 = __ext_IsChild(*(void * *)(__ext_pCVar4 + 0x40),*(void * *)(p1 + 0x40)), __ext_BVar2 == 0)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0);
          return;
        }
        return;
      }
      __ext_pHVar3 = *(void * *)(__ext_pCVar4 + 0x40);
    }
  }
  return;
}
// void __cdecl _AfxCheckDefPushButton(CWnd * param_1, CWnd * param_2, CWnd * param_3)
// address 1800b7ab0
void param_3_442(CWnd * p0, CWnd * p1, CWnd * p2) {
  uint8_t __ext_BVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  CWnd *__ext_pCVar5;
  void * hWnd;
  
  uVar3 = 0;
  if (p2 == (CWnd *)0x0) {
    hWnd = (void *)0x0;
  }
  else {
    hWnd = *(void * *)(p2 + 0x40);
  }
  __ext_BVar1 = __ext_IsChild(*(void * *)(p0 + 0x40),hWnd);
  if (__ext_BVar1 == 0) {
    return;
  }
  if (p2 != (CWnd *)0x0) {
    uVar2 = __ext_GetWindowLongW(*(void * *)(p2 + 0x40),-0x14);
    if ((uVar2 >> 0x10 & 1) != 0) {
      return;
    }
    uVar3 = __ext_COccManager_GetDefBtnCode(p2);
  }
  if (p1 == p2) {
    if ((uVar3 & 0x20) == 0) {
      return;
    }
    if (p1 == (CWnd *)0x0) goto LAB_1800b7bc2;
    uVar4 = __ext__AfxOriginalDefButton(p0);
    __ext_pCVar5 = __ext__AfxFindDlgItem(p0,uVar4);
    if (((__ext_pCVar5 == (CWnd *)0x0) || (__ext_pCVar5 == p2)) ||
       (uVar4 = __ext_COccManager_GetDefBtnCode(__ext_pCVar5), (uVar4 & 0x10) == 0)) goto LAB_1800b7bc2;
LAB_1800b7b87:
    __ext__AfxRemoveDefaultButton(p0,__ext_pCVar5);
  }
  else if (((p1 != (CWnd *)0x0) && (uVar4 = __ext_COccManager_GetDefBtnCode(p1), uVar4 != 0))
          || ((p2 != (CWnd *)0x0 && (uVar3 != 0)))) {
    __ext_pCVar5 = p2;
    goto LAB_1800b7b87;
  }
  if ((uVar3 & 0x30) == 0) {
    uVar3 = __ext__AfxOriginalDefButton(p0);
    p2 = __ext__AfxFindDlgItem(p0,uVar3);
    uVar3 = __ext_COccManager_GetDefBtnCode(p2);
    if ((uVar3 & 0x20) == 0) {
      return;
    }
    __ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)p2);
    if (__ext_BVar1 == 0) {
      return;
    }
  }
LAB_1800b7bc2:
  __ext_COccManager_SetDefaultButton(p2,1);
  return;
}
// void __cdecl _AfxDlgSetFocus(CWnd * param_1)
// address 1800b7bec
void param_1_1483(CWnd * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext__AfxGetDlgCode(p0,(tagMSG *)0x0);
  if ((uVar1 & 8) != 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0xb1,0,-1);
  }
  __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
  return;
}
// CWnd * __cdecl _AfxFindDlgItem(CWnd * param_1, ulong param_2)
// address 1800b7c30
CWnd * param_2_1868(CWnd * p0, uint32_t p1) {
  uint32_t uVar1;
  CWnd *__ext_pCVar2;
  CWnd *hWnd;
  
  __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,p1);
  if (__ext_pCVar2 == (CWnd *)0x0) {
    __ext_pCVar2 = __ext__AfxNextControl(p0,(CWnd *)0x0,1);
    if (__ext_pCVar2 != p0) {
      hWnd = __ext_pCVar2;
      do {
        uVar1 = __ext__GetDlgCtrlID_CWnd__QEBAHXZ((void *)hWnd);
        if (uVar1 == p1) {
          return hWnd;
        }
        hWnd = __ext__AfxNextControl(p0,hWnd,1);
      } while ((hWnd != (CWnd *)0x0) && (hWnd != __ext_pCVar2));
    }
    __ext_pCVar2 = (CWnd *)0x0;
  }
  return __ext_pCVar2;
}
// CWnd * __cdecl _AfxFindNextMnem(CWnd * param_1, CWnd * param_2, tagMSG * param_3)
// address 1800b7cbc
CWnd * param_3_443(CWnd * p0, CWnd * p1, tagMSG * p2) {
  int iVar1;
  CWnd *__ext_pCVar2;
  CWnd *__ext_pCVar3;
  int iVar4;
  
  iVar4 = 0;
  __ext_pCVar2 = __ext__AfxGetChildControl(p0,p1);
  while (((__ext_pCVar2 = __ext_CWnd_GetNextDlgGroupItem(p0,__ext_pCVar2,0), __ext_pCVar2 != (CWnd *)0x0 &&
          (iVar4 = iVar4 + 1, __ext_pCVar2 != p1)) && (iVar4 < 0x3d))) {
    iVar1 = __ext_COccManager_IsMatchingMnemonic(__ext_pCVar2,p2);
    if (iVar1 != 0) {
      return __ext_pCVar2;
    }
  }
  __ext_pCVar3 = __ext__AfxGetChildControl(p0,p1);
  __ext_pCVar2 = __ext_pCVar3;
  do {
    __ext_pCVar2 = __ext__AfxNextControl(p0,__ext_pCVar2,3);
    iVar4 = __ext_COccManager_IsMatchingMnemonic(__ext_pCVar2,p2);
    if (iVar4 != 0) {
      return __ext_pCVar2;
    }
  } while (__ext_pCVar2 != __ext_pCVar3);
  return (CWnd *)0x0;
}
// CWnd * __cdecl _AfxGetChildControl(CWnd * param_1, CWnd * param_2)
// address 1800b7d7c
CWnd * param_2_1869(CWnd * p0, CWnd * p1) {
  uint32_t uVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  CWnd *__ext_pCVar4;
  
  __ext_pCVar3 = (CWnd *)0x0;
  __ext_pCVar4 = __ext_pCVar3;
  if (p1 != (CWnd *)0x0) {
    do {
      __ext_pCVar3 = p1;
      uVar1 = __ext_GetWindowLongW(*(void * *)(__ext_pCVar3 + 0x40),-0x10);
      if ((uVar1 & 0xc0000000) != 0x40000000) {
        return __ext_pCVar4;
      }
      if (__ext_pCVar3 == p0) {
        return __ext_pCVar4;
      }
      __ext_pHVar2 = __ext_GetParent(*(void * *)(__ext_pCVar3 + 0x40));
      p1 = __ext_CWnd_FromHandle(__ext_pHVar2);
      uVar1 = __ext_GetWindowLongW(*(void * *)(p1 + 0x40),-0x14);
      __ext_pCVar4 = __ext_pCVar3;
    } while ((uVar1 >> 0x10 & 1) == 0);
  }
  return __ext_pCVar3;
}
// ulong __cdecl _AfxGetDlgCode(CWnd * param_1, tagMSG * param_2)
// address 1800b7e14
uint32_t param_2_1870(CWnd * p0, tagMSG * p1) {
  int64_t __ext_LVar1;
  uint64_t __ext_wParam;
  
  __ext_wParam = 0;
  if (p0 == (CWnd *)0x0) {
    return 0;
  }
  if (p1 != (tagMSG *)0x0) {
    __ext_wParam = p1->wParam;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800b7e35. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x87,__ext_wParam,(int64_t)p1);
  return (uint32_t)__ext_LVar1;
}
// CWnd * __cdecl _AfxGetNextMnem(CWnd * param_1, CWnd * param_2, tagMSG * param_3)
// address 1800b7e48
CWnd * param_3_444(CWnd * p0, CWnd * p1, tagMSG * p2) {
  int iVar1;
  uint8_t __ext_BVar2;
  CWnd *__ext_pCVar3;
  int iVar4;
  CWnd *__ext_pCVar5;
  
  iVar4 = 0;
  __ext_pCVar5 = (CWnd *)0x0;
  while( true ) {
    p1 = __ext__AfxFindNextMnem(p0,p1,p2);
    if (p1 == (CWnd *)0x0) {
      return (CWnd *)0x0;
    }
    iVar1 = __ext_COccManager_IsLabelControl(p1);
    if ((iVar1 != 0) &&
       (p1 = __ext_CWnd_GetNextDlgTabItem(p0,p1,0), p1 == (CWnd *)0x0)) {
      return (CWnd *)0x0;
    }
    __ext_BVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)p1);
    if (__ext_BVar2 != 0) {
      return p1;
    }
    if (p1 == __ext_pCVar5) break;
    iVar4 = iVar4 + 1;
    __ext_pCVar3 = p1;
    if (__ext_pCVar5 != (CWnd *)0x0) {
      __ext_pCVar3 = __ext_pCVar5;
    }
    __ext_pCVar5 = __ext_pCVar3;
    if (0x1ff < iVar4) {
      return (CWnd *)0x0;
    }
  }
  return (CWnd *)0x0;
}
// CWnd * __cdecl _AfxNextControl(CWnd * param_1, CWnd * param_2, uint param_3)
// address 1800b7ef8
CWnd * param_3_445(CWnd * p0, CWnd * p1, uint32_t p2) {
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  CWnd *__ext_pCVar5;
  
  if (p1 != (CWnd *)0x0) {
    do {
      __ext_pHVar3 = __ext_GetWindow(*(void * *)(p1 + 0x40),2);
      __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
      if (__ext_pCVar4 != (CWnd *)0x0) {
        __ext_pHVar3 = __ext_GetWindow(*(void * *)(p1 + 0x40),2);
        __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
        goto LAB_1800b7fa8;
      }
      __ext_pHVar3 = __ext_GetParent(*(void * *)(p1 + 0x40));
      __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
      p1 = __ext__AfxGetChildControl(p0,__ext_pCVar4);
    } while ((p1 != (CWnd *)0x0) && (p1 != p0));
  }
  __ext_pHVar3 = __ext_GetTopWindow(*(void * *)(p0 + 0x40));
  __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
  if (__ext_pCVar4 == (CWnd *)0x0) {
    return p0;
  }
LAB_1800b7fa8:
  uVar1 = __ext_GetWindowLongW(*(void * *)(__ext_pCVar4 + 0x40),-0x14);
  if ((uVar1 >> 0x10 & 1) != 0) {
    if ((((p2 & 1) == 0) || (__ext_BVar2 = __ext_IsWindowVisible(*(void * *)(__ext_pCVar4 + 0x40)), __ext_BVar2 != 0)) &&
       (((p2 & 2) == 0 || (__ext_BVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ((void *)__ext_pCVar4), __ext_BVar2 != 0))))
    {
      __ext_pCVar5 = (CWnd *)0x0;
      p0 = __ext_pCVar4;
    }
    else {
      __ext_pCVar5 = __ext_pCVar4;
    }
    __ext_pCVar4 = __ext__AfxNextControl(p0,__ext_pCVar5,p2);
  }
  return __ext_pCVar4;
}
// int __cdecl _AfxOriginalDefButton(CWnd * param_1)
// address 1800b8024
int param_1_1484(CWnd * p0) {
  uint32_t uVar1;
  int64_t __ext_LVar2;
  
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x400,0,0);
  uVar1 = (uint32_t)__ext_LVar2 & 0xffff;
  if ((short)((uint64_t)__ext_LVar2 >> 0x10) != 0x534b) {
    uVar1 = 1;
  }
  return uVar1;
}
// void __cdecl _AfxRemoveDefaultButton(CWnd * param_1, CWnd * param_2)
// address 1800b8068
void param_2_1871(CWnd * p0, CWnd * p1) {
  uint32_t uVar1;
  CWnd *__ext_pCVar2;
  CWnd *__ext_pCVar3;
  
  if ((p1 == (CWnd *)0x0) ||
     (uVar1 = __ext_GetWindowLongW(*(void * *)(p1 + 0x40),-0x14), (uVar1 >> 0x10 & 1) != 0)) {
    __ext_pCVar2 = __ext__AfxNextControl(p0,(CWnd *)0x0,3);
  }
  else {
    __ext_pCVar2 = __ext__AfxGetChildControl(p0,p1);
  }
  if (__ext_pCVar2 != (CWnd *)0x0) {
    __ext_pCVar3 = __ext_pCVar2;
    do {
      __ext_COccManager_SetDefaultButton(__ext_pCVar3,0);
      __ext_pCVar3 = __ext__AfxNextControl(p0,__ext_pCVar3,0);
      if (__ext_pCVar3 == (CWnd *)0x0) {
        return;
      }
    } while (__ext_pCVar3 != __ext_pCVar2);
  }
  return;
}
// ulong __thiscall AddRef(XOleDocumentView * this)
// address 1800b8100
uint32_t self_1631(XOleDocumentView * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  uVar1 = __ext_CCmdTarget_ExternalAddRef(*(CCmdTarget **)(p0 + -0x30));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// long __thiscall ApplyViewState(XOleDocumentView * this, IStream * param_1)
// address 1800b8140
long param_1_1485(XOleDocumentView * p0, IStream * p1) {
  uint64_t local_f8;
  int64_t local_f0;
  uint64_t local_e8;
  COleStreamFile local_d8 [16];
  uint32_t local_c8;
  IStream *local_b8;
  CFileException local_a8 [32];
  CArchive local_88 [48];
  uint64_t local_58;
  
                    /* 0xb8140  1635   */
  local_e8 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_f8,*(AFX_MODULE_STATE **)(p0 + -0x40));
  __ext_COleStreamFile_COleStreamFile(local_d8,(IStream *)0x0);
  if (p1 == (IStream *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_c8 = 0;
  local_b8 = p1;
  __ext_CFileException_CFileException(local_a8,0,-1,(uint16_t *)0x0);
  __ext_CArchive_CArchive(local_88,(CFile *)local_d8,3,0x1000,(void *)0x0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x78,local_88);
  __ext_CArchive_Flush(local_88);
  local_58 = 0;
  local_b8 = (IStream *)0x0;
  __ext_CArchive_CArchive(local_88);
  __ext_CFileException_CFileException(local_a8);
  __ext_COleStreamFile_COleStreamFile(local_d8);
  *(uint64_t *)(local_f0 + 8) = local_f8;
  return 0;
}
// long __thiscall Clone(XOleDocumentView * this, IOleInPlaceSite * param_1, IOleDocumentView * * param_2)
// address 1800b82e0
long param_2_1878(XOleDocumentView * p0, IOleInPlaceSite * p1, IOleDocumentView ** p2) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb82e0  1971  
                       0xb82e0  6505   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  *(uint64_t *)(local_10 + 8) = local_18;
  return -0x7fffbfff;
}
// long __thiscall CloseView(XOleDocumentView * this, ulong param_1)
// address 1800b8320
long param_1_1486(XOleDocumentView * p0, uint32_t p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb8320  2007   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetDocument(XOleDocumentView * this, IUnknown * * param_1)
// address 1800b8380
long param_1_1487(XOleDocumentView * p0, IUnknown ** p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb8380  3200   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -8,__mk_addr_of(__ext_IID_IUnknown),p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall GetInPlaceSite(XOleDocumentView * this, IOleInPlaceSite * * param_1)
// address 1800b83e0
long param_1_1488(XOleDocumentView * p0, IOleInPlaceSite ** p1) {
  IOleInPlaceSite *__ext_pIVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb83e0  3358   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  __ext_pIVar1 = (IOleInPlaceSite *)0x0;
  if (*(int64_t *)(p0 + -0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_pIVar1 = *(IOleInPlaceSite **)(p0 + -0x18);
  }
  *p1 = __ext_pIVar1;
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall GetRect(XOleDocumentView * this, tagRECT * param_1)
// address 1800b8440
long param_1_1489(XOleDocumentView * p0, tagRECT * p1) {
  uint64_t uVar1;
  uint64_t uVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb8440  3719   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  uVar1 = *(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + -0x30) + 0x168) + 0x1c0);
  uVar2 = *(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + -0x30) + 0x168) + 0x1c8);
  p1->left = (int)uVar1;
  p1->top = (int)((uint64_t)uVar1 >> 0x20);
  p1->right = (int)uVar2;
  p1->bottom = (int)((uint64_t)uVar2 >> 0x20);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall OnActivateView(CDocObjectServer * this)
// address 1800b84a0
long self_1632(CDocObjectServer * p0) {
  int64_t lVar1;
  int64_t lVar2;
  uint8_t *__ext_puVar3;
  int iVar4;
  int iVar5;
  AFX_MODULE_STATE *__ext_pAVar6;
  CWnd *__ext_pCVar7;
  CFrameWnd *__ext_this_00;
  IUnknown *__ext_pIVar8;
  int iVar9;
  uint8_t __ext_auStack_c8 [32];
  RECT *local_a8;
  COleIPFrameWnd *local_a0;
  uint8_t *local_88;
  uint8_t *local_80;
  uint8_t *local_78;
  COleCntrFrameWnd *local_70;
  uint8_t *local_68;
  uint64_t local_60;
  RECT local_58;
  RECT local_48;
  uint64_t local_38;
  
                    /* 0xb84a0  4687   */
  local_60 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  iVar9 = 0;
  if (*(int64_t *)(*(int64_t *)(p0 + 0x48) + 0x148) == 0) {
    return 0;
  }
  local_78 = __ext__afxPchNil;
  local_80 = __ext__afxPchNil;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x48),&local_78);
  __ext_puVar3 = local_78;
  if (iVar4 != 0) {
    __ext_pAVar6 = AfxGetModuleState();
    local_70 = *(COleCntrFrameWnd **)(__ext_pAVar6 + 0x20);
    local_68 = __ext_puVar3;
    __ext_AfxFormatStrings((CString *)&local_80,0xe005,(uint16_t **)&local_70,2);
    lVar1 = *(int64_t *)(p0 + 0x60);
    if (lVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
      if (iVar4 == 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,&local_88);
        __ext_pCVar7 = __ext_CWnd_FromHandle(local_88);
        __ext_this_00 = *(CFrameWnd **)(*(int64_t *)(p0 + 0x48) + 0x168);
        if (__ext_this_00 != (CFrameWnd *)0x0) {
LAB_1800b874f:
          __ext_pIVar8 = __ext_CCmdTarget_GetInterface
                             (*(CCmdTarget **)(p0 + 0x48),__mk_addr_of(__ext_IID_IOleInPlaceActiveObject));
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_this_00 + 0x178),__ext_pIVar8,local_80);
          if (*(int64_t *)(__ext_this_00 + 0x180) != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(__ext_this_00 + 0x180),__ext_pIVar8,local_80);
          }
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x48),*(uint64_t *)(__ext_this_00 + 0x188),1);
          if (*(int64_t *)(__ext_this_00 + 0x180) != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x48),*(uint64_t *)(__ext_this_00 + 400),1);
          }
          __ext_CFrameWnd_ShowOwnedWindows(__ext_this_00,1);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x48),0,*(uint64_t *)(__ext_this_00 + 0x178),1);
          if (*(int64_t *)(__ext_this_00 + 0x180) != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x48),0,*(int64_t *)(__ext_this_00 + 0x180),0);
          }
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(__ext_this_00 + 0x178),*(uint64_t *)(__ext_this_00 + 0x198),
                     *(uint64_t *)(__ext_this_00 + 0x1b8),*(uint64_t *)(__ext_this_00 + 0x40));
          __ext__ShowWindow_CWnd__QEAAHH_Z((void *)__ext_this_00,5);
          __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)__ext_this_00);
          __ext_UpdateWindow(*(void * *)(__ext_this_00 + 0x40));
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x48),1);
          *(uint32_t *)(__ext_this_00 + 0x150) = 1;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
          goto LAB_1800b891a;
        }
        __ext_this_00 = (CFrameWnd *)
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x48),__ext_pCVar7);
        if (__ext_this_00 != (CFrameWnd *)0x0) {
          *(CFrameWnd **)(*(int64_t *)(p0 + 0x48) + 0x168) = __ext_this_00;
          local_a0 = (COleIPFrameWnd *)(__ext_this_00 + 0x158);
          local_a8 = &local_48;
          iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                            (lVar1,(COleIPFrameWnd *)(__ext_this_00 + 0x178),
                             (COleIPFrameWnd *)(__ext_this_00 + 0x180),&local_58);
          if ((iVar4 == 0) && (iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1), iVar4 == 0)) {
            iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
            if (iVar5 != 0) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_this_00 + 0x178),&local_88);
              local_70 = __ext_operator_new(0x158);
              if (local_70 == (COleCntrFrameWnd *)0x0) {
                __ext_pCVar7 = (CWnd *)0x0;
              }
              else {
                __ext_pCVar7 = (CWnd *)__ext_COleCntrFrameWnd_COleCntrFrameWnd
                                           (local_70,(COleIPFrameWnd *)__ext_this_00);
              }
              *(CWnd **)(__ext_this_00 + 0x188) = __ext_pCVar7;
              __ext_CWnd_Attach(__ext_pCVar7,local_88);
              lVar2 = *(int64_t *)(__ext_this_00 + 0x180);
              if (lVar2 != 0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,&local_88);
                local_70 = __ext_operator_new(0x158);
                if (local_70 == (COleCntrFrameWnd *)0x0) {
                  __ext_pCVar7 = (CWnd *)0x0;
                }
                else {
                  __ext_pCVar7 = (CWnd *)__ext_COleCntrFrameWnd_COleCntrFrameWnd
                                             (local_70,(COleIPFrameWnd *)__ext_this_00);
                }
                *(CWnd **)(__ext_this_00 + 400) = __ext_pCVar7;
                __ext_CWnd_Attach(__ext_pCVar7,local_88);
              }
              __ext_CopyRect((LPRECT)(__ext_this_00 + 0x1c0),&local_58);
              __ext_CopyRect((LPRECT)(__ext_this_00 + 0x1d0),&local_48);
              iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                (__ext_this_00,*(uint64_t *)(__ext_this_00 + 0x188),
                                 *(uint64_t *)(__ext_this_00 + 400));
              if (iVar5 != 0) goto LAB_1800b874f;
            }
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0);
          }
          if (*(int64_t *)(*(int64_t *)(p0 + 0x48) + 0x168) == 0) goto LAB_1800b8900;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x48),__ext_this_00);
          *(uint64_t *)(*(int64_t *)(p0 + 0x48) + 0x168) = 0;
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
      }
LAB_1800b8900:
      iVar9 = iVar4;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
      goto LAB_1800b891a;
    }
  }
  iVar9 = -0x7fffbffb;
LAB_1800b891a:
  __ext_CString_CString((CString *)&local_80);
  __ext_CString_CString((CString *)&local_78);
  return iVar9;
}
// void __thiscall OnSetItemRects(CDocObjectServer * this, tagRECT * param_1, tagRECT * param_2)
// address 1800b89a0
void param_2_1883(CDocObjectServer * p0, tagRECT * p1, tagRECT * p2) {
                    /* 0xb89a0  5409   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// long __thiscall Open(XOleDocumentView * this)
// address 1800b89c0
long self_1633(XOleDocumentView * p0) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb89c0  5611   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(int64_t *)(p0 + -0x30) + 400,0xfffffffe,0,0,0,0,0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall QueryInterface(XOleDocumentView * this, _GUID * param_1, void * * param_2)
// address 1800b8a30
long param_2_1884(XOleDocumentView * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface(*(CCmdTarget **)(p0 + -0x30),p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// ulong __thiscall Release(XOleDocumentView * this)
// address 1800b8a90
uint32_t self_1634(XOleDocumentView * p0) {
  uint32_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  uVar1 = __ext_CCmdTarget_ExternalRelease(*(CCmdTarget **)(p0 + -0x30));
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar1;
}
// long __thiscall SaveViewState(XOleDocumentView * this, IStream * param_1)
// address 1800b8ad0
long param_1_1490(XOleDocumentView * p0, IStream * p1) {
  uint64_t local_f8;
  int64_t local_f0;
  uint64_t local_e8;
  COleStreamFile local_d8 [16];
  uint32_t local_c8;
  IStream *local_b8;
  CFileException local_a8 [32];
  CArchive local_88 [48];
  uint64_t local_58;
  
                    /* 0xb8ad0  6093   */
  local_e8 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_f8,*(AFX_MODULE_STATE **)(p0 + -0x40));
  __ext_COleStreamFile_COleStreamFile(local_d8,(IStream *)0x0);
  if (p1 == (IStream *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_c8 = 0;
  local_b8 = p1;
  __ext_CFileException_CFileException(local_a8,0,-1,(uint16_t *)0x0);
  __ext_CArchive_CArchive(local_88,(CFile *)local_d8,2,0x1000,(void *)0x0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x78,local_88);
  __ext_CArchive_Flush(local_88);
  local_58 = 0;
  local_b8 = (IStream *)0x0;
  __ext_CArchive_CArchive(local_88);
  __ext_CFileException_CFileException(local_a8);
  __ext_COleStreamFile_COleStreamFile(local_d8);
  *(uint64_t *)(local_f0 + 8) = local_f8;
  return 0;
}
// long __thiscall SetInPlaceSite(XOleDocumentView * this, IOleInPlaceSite * param_1)
// address 1800b8c70
long param_1_1491(XOleDocumentView * p0, IOleInPlaceSite * p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb8c70  6383   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  if (*(int64_t *)(*(int64_t *)(p0 + -0x30) + 0x168) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + -0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(IOleInPlaceSite **)(p0 + -0x18) = p1;
  if (p1 != (IOleInPlaceSite *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall SetRect(XOleDocumentView * this, tagRECT * param_1)
// address 1800b8d10
long param_1_1492(XOleDocumentView * p0, tagRECT * p1) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb8d10  6504   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x30),p1,p1,__ext_in_R9,uVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall Show(XOleDocumentView * this, int param_1)
// address 1800b8dc0
long param_1_1493(XOleDocumentView * p0, int p1) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb8dc0  6618   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  if (p1 == 0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    iVar1 = __ext_COleServerDoc_ActivateInPlace(*(COleServerDoc **)(p0 + -0x30));
    uVar2 = ~-(uint32_t)(iVar1 != 0) & 0x8000ffff;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar2;
}
// long __thiscall UIActivate(XOleDocumentView * this, int param_1)
// address 1800b8e30
long param_1_1494(XOleDocumentView * p0, int p1) {
  long lVar1;
  XOleDocumentView *__ext_pXVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xb8e30  6709   */
  __ext_pXVar2 = p0 + -0x78;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x40));
  if (p1 == 0) {
    __ext_pXVar2 = (XOleDocumentView *)(*(int64_t *)(p0 + -0x30) + 0x1a0);
  }
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// undefined __thiscall CDocObjectServer(CDocObjectServer * this, COleServerDoc * param_1, IOleDocumentSite * param_2)
// address 1800b8ea0
CDocObjectServer * param_2_1893(CDocObjectServer * p0, COleServerDoc * p1, IOleDocumentSite * p2) {
                    /* 0xb8ea0  348   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x68) = __ext_XOleObject_vftable;
  *(uint8_t ***)(p0 + 0x70) = __ext_XOleDocument_vftable;
  *(uint8_t ***)(p0 + 0x78) = __ext_XOleDocumentView_vftable;
  *(uint8_t ***)(p0 + 0x80) = __ext_XOleCommandTarget_vftable;
  *(uint8_t ***)(p0 + 0x88) = __ext_XPrint_vftable;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(IOleDocumentSite **)(p0 + 0x40) = p2;
  *(COleServerDoc **)(p0 + 0x48) = p1;
  *(uint32_t *)(p1 + 0xe0) = 1;
  *(uint32_t *)(p0 + 0x50) = 0xffffffff;
  return p0;
}
// undefined __thiscall CDocObjectServerItem(CDocObjectServerItem * this, COleServerDoc * param_1, int param_2)
// address 1800b8f40
CDocObjectServerItem * param_2_1894(CDocObjectServerItem * p0, COleServerDoc * p1, int p2) {
                    /* 0xb8f40  349   */
  __ext_COleServerItem_COleServerItem((COleServerItem *)p0,p1,p2);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleCommandTarget(XOleCommandTarget * this)
// address 1800b8f70
XOleCommandTarget * self_1635(XOleCommandTarget * p0) {
                    /* 0xb8f70  752   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleDocument(XOleDocument * this)
// address 1800b8f90
XOleDocument * self_1636(XOleDocument * p0) {
                    /* 0xb8f90  757   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleDocumentView(XOleDocumentView * this)
// address 1800b8fb0
XOleDocumentView * self_1637(XOleDocumentView * p0) {
                    /* 0xb8fb0  759   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleObject(XOleObject * this)
// address 1800b8fd0
XOleObject * self_1638(XOleObject * p0) {
                    /* 0xb8fd0  769   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}