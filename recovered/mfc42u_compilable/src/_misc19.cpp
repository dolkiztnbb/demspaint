#include "recovered.h"
// original compilation unit: _misc19.cpp
// int __thiscall Draw(COleClientItem * this, CDC * param_1, tagRECT * param_2, tagDVASPECT param_3)
// address 1800857f0
int param_3_335(COleClientItem * p0, CDC * p1, tagRECT * p2, tagDVASPECT p3) {
  int iVar1;
  int64_t lVar2;
  uint8_t __ext_auStack_d8 [32];
  int64_t local_b8;
  uint64_t local_b0;
  uint64_t local_a8;
  int32_t *local_a0;
  uint32_t *local_98;
  uint64_t local_90;
  uint64_t local_88;
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  int32_t local_58;
  int32_t local_54;
  int32_t local_50;
  int32_t local_4c;
  uint64_t local_48;
  
                    /* 0x857f0  2570   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_d8;
  if (((p0 == (COleClientItem *)0x0) || (p2 == (tagRECT *)0x0)) || (p1 == (CDC *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if ((*(int64_t *)(p0 + 0x48) != 0) && (*(int64_t *)(p0 + 0x50) != 0)) {
    if (p3 == 0xffffffff) {
      p3 = *(tagDVASPECT *)(p0 + 0x5c);
    }
    local_58 = p2->left;
    local_54 = p2->top;
    local_50 = p2->right;
    local_4c = p2->bottom;
    __ext_CDC_GetWindowOrg(p1);
    __ext_CDC_GetWindowExt(p1);
    local_b0 = 0;
    local_68 = local_78;
    local_64 = local_74;
    local_60 = local_70;
    local_5c = local_6c;
    lVar2 = 0;
    if ((*(int *)(p1 + 0x18) != 0) && (*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0xf8) != 0))
    {
      local_b0 = *(uint64_t *)(p1 + 0x10);
      lVar2 = *(int64_t *)(*(int64_t *)(p0 + 0x40) + 0xf8);
    }
    local_98 = &local_68;
    local_88 = 0;
    local_90 = 0;
    local_a0 = &local_58;
    local_a8 = *(uint64_t *)(p1 + 8);
    local_b8 = lVar2;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x50),p3,0xffffffff,0);
    if ((lVar2 != 0) && (iVar1 == -0x7ffbfff9)) {
      local_98 = &local_68;
      local_88 = 0;
      local_90 = 0;
      local_a0 = &local_58;
      local_a8 = *(uint64_t *)(p1 + 8);
      local_b0 = 0;
      local_b8 = 0;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(p0 + 0x50),p3,0xffffffff,0);
    }
    if (iVar1 != -0x7ffbfff9) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      return 1;
    }
  }
  return 0;
}
// int __thiscall GetCachedExtent(COleClientItem * this, tagSIZE * param_1, tagDVASPECT param_2)
// address 1800859c0
int param_2_1201(COleClientItem * p0, tagSIZE * p1, tagDVASPECT p2) {
  int iVar1;
  
                    /* 0x859c0  2986   */
  if (p2 == 0xffffffff) {
    p2 = *(tagDVASPECT *)(p0 + 0x5c);
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x50),p2,0xffffffff,
                     *(uint64_t *)(*(int64_t *)(p0 + 0x40) + 0xf8),p1);
  *(int *)(p0 + 0x60) = iVar1;
  return (uint32_t)(iVar1 == 0);
}
// long __thiscall GetContainer(XOleClientSite * this, IOleContainer * * param_1)
// address 180085a20
long param_1_1049(XOleClientSite * p0, IOleContainer ** p1) {
  IOleContainer *__ext_pIVar1;
  
                    /* 0x85a20  3060   */
  __ext_pIVar1 = (IOleContainer *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *p1 = __ext_pIVar1;
  return ~-(uint32_t)(__ext_pIVar1 != (IOleContainer *)0x0) & 0x80004002;
}
// COleDocument * __thiscall GetDocument(COleClientItem * this)
// address 180085a60
COleDocument * self_1185(COleClientItem * p0) {
                    /* 0x85a60  3194  
                       0x85a60  3195  
                       0x85a60  3196  
                       0x85a60  3197   */
  return *(COleDocument **)(p0 + 0x40);
}
// STUBBED: void __thiscall GetEmbeddedItemData(COleClientItem * this, tagSTGMEDIUM * param_1)
// address 180085a70
void param_1_1050(...) { }
// int __thiscall GetExtent(COleClientItem * this, tagSIZE * param_1, tagDVASPECT param_2)
// address 180085b90
int param_2_1202(COleClientItem * p0, tagSIZE * p1, tagDVASPECT p2) {
  int iVar1;
  
                    /* 0x85b90  3237   */
  if (p2 == 0xffffffff) {
    p2 = *(tagDVASPECT *)(p0 + 0x5c);
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x48),p2,p1);
  *(int *)(p0 + 0x60) = iVar1;
  return (uint32_t)(iVar1 == 0);
}
// HICON__ * __thiscall GetIconFromRegistry(COleClientItem * this)
// address 180085be0
uint8_t * self_1186(COleClientItem * p0) {
  int64_t lVar1;
  uint8_t *__ext_pHVar2;
  uint8_t __ext_auStack_48 [32];
  __Opaque local_28;
  uint64_t local_18;
  
                    /* 0x85be0  3336   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_GetClassID(p0,&local_28);
  lVar1 = local_28._0_8_ - __ext__GUID_NULL;
  if (lVar1 == 0) {
    lVar1 = (int64_t)local_28.Data4 - __ext__DAT_180105b88;
  }
  __ext_pHVar2 = (uint8_t *)0x0;
  if (lVar1 != 0) {
    __ext_pHVar2 = __ext_GetIconFromRegistry(&local_28);
  }
  return __ext_pHVar2;
}
// HICON__ * __cdecl GetIconFromRegistry(_GUID * param_1)
// address 180085c40
uint8_t * param_1_1051(uint8_t * p0) {
  int32_t __ext_HVar1;
  LSTATUS __ext_LVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  void * __ext_pHVar4;
  uint8_t __ext_auStackY_4a8 [32];
  uint32_t local_478;
  uint32_t local_474;
  void * local_470;
  void * local_468;
  uint32_t local_460 [2];
  void * local_458;
  uint16_t * local_450;
  LPOLESTR local_448;
  uint64_t local_440;
  short local_438 [264];
  uint16_t local_228 [264];
  uint64_t local_18;
  
                    /* 0x85c40  3337   */
  local_440 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_4a8;
  __ext_pHVar4 = (void *)0x0;
  local_460[0] = 0;
  __ext_HVar1 = __ext_StringFromCLSID(p0,&local_448);
  if (__ext_HVar1 < 0) {
    return (uint8_t *)0x0;
  }
  __ext_LVar2 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,L"clsid",0,0x20019,&local_458);
  if (__ext_LVar2 == 0) {
    __ext_CString_CString((CString *)&local_450,(uint16_t *)local_448);
    __ext_LVar2 = __ext_RegOpenKeyExW(local_458,local_450,0,0x20019,&local_468);
    if (__ext_LVar2 == 0) {
      __ext_LVar2 = __ext_RegOpenKeyExW(local_468,L"DefaultIcon",0,0x20019,&local_470);
      if (__ext_LVar2 == 0) {
        local_474 = 0x20a;
        __ext_LVar2 = __ext_RegQueryValueExW(local_470,(uint16_t *)0x0,(LPDWORD)0x0,local_460,(LPBYTE)local_438,
                                 &local_474);
        if (__ext_LVar2 == 0) {
          __ext_AfxGetIconInfo(local_438,local_228,(long *)&local_478);
          __ext_pAVar3 = AfxGetModuleState();
          __ext_pHVar4 = __ext_ExtractIconW(*(void * *)(*(int64_t *)(__ext_pAVar3 + 8) + 200),local_228,local_478)
          ;
          if (__ext_pHVar4 == (void *)__mk_addr_of(__ext_DAT_00000001)) {
            __ext_pHVar4 = (void *)0x0;
          }
        }
        __ext_RegCloseKey(local_470);
        local_470 = (void *)0x0;
      }
      __ext_RegCloseKey(local_468);
      local_468 = (void *)0x0;
    }
    __ext_RegCloseKey(local_458);
    local_458 = (void *)0x0;
    __ext_CString_CString((CString *)&local_450);
    if (__ext_pHVar4 != (void *)0x0) goto LAB_180085f22;
  }
  __ext_LVar2 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,L"DocShortcut",0,0x20019,&local_468);
  if (__ext_LVar2 == 0) {
    __ext_LVar2 = __ext_RegOpenKeyExW(local_468,L"DefaultIcon",0,0x20019,&local_470);
    if (__ext_LVar2 == 0) {
      local_474 = 0x20a;
      __ext_LVar2 = __ext_RegQueryValueExW(local_470,(uint16_t *)0x0,(LPDWORD)0x0,local_460,(LPBYTE)local_438,
                               &local_474);
      if (__ext_LVar2 == 0) {
        __ext_AfxGetIconInfo(local_438,local_228,(long *)&local_478);
        __ext_pAVar3 = AfxGetModuleState();
        __ext_pHVar4 = __ext_ExtractIconW(*(void * *)(*(int64_t *)(__ext_pAVar3 + 8) + 200),local_228,local_478);
        if (__ext_pHVar4 == (void *)__mk_addr_of(__ext_DAT_00000001)) {
          __ext_pHVar4 = (void *)0x0;
        }
      }
      __ext_RegCloseKey(local_470);
    }
    __ext_RegCloseKey(local_468);
  }
LAB_180085f22:
  __ext_CoTaskMemFree(local_448);
  return __ext_pHVar4;
}
// STUBBED: void * __thiscall GetIconicMetafile(COleClientItem * this)
// address 180085f80
void * self_1187(...) { return {}; }
// void __thiscall GetItemName(COleClientItem * this, ushort * param_1)
// address 180086190
void param_1_1052(COleClientItem * p0, uint16_t * p1) {
                    /* 0x86190  3403   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800861a6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_swprintf_s((uint16_t *)p1,0x15,L"Embedding %lu");
  return;
}
// void __thiscall GetItemStorageCompound(COleClientItem * this)
// address 1800861c0
void self_1188(COleClientItem * p0) {
  int64_t lVar1;
  int iVar2;
  uint8_t __ext_auStack_88 [32];
  uint32_t local_68;
  uint64_t *local_60;
  uint64_t local_48;
  uint16_t local_40 [24];
  uint64_t local_10;
  
                    /* 0x861c0  3415   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  lVar1 = *(int64_t *)(p0 + 0x40);
  if (*(int64_t *)(lVar1 + 0xe8) == 0) {
    *(uint32_t *)(lVar1 + 0x98) = 0;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
    if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
  }
  __ext_swprintf_s(local_40,0x15,L"Embedding %lu");
  local_60 = &local_48;
  local_68 = 0;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar1 + 0xe8),local_40,0x11012,0);
  if (iVar2 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(iVar2);
  }
  *(uint64_t *)(p0 + 0x68) = local_48;
  return;
}
// STUBBED: int __thiscall GetLinkSourceData(COleClientItem * this, tagSTGMEDIUM * param_1)
// address 1800862a0
int param_1_1053(...) { return {}; }
// long __thiscall GetMoniker(XOleClientSite * this, ulong param_1, ulong param_2, IMoniker * * param_3)
// address 180086470
long param_3_336(XOleClientSite * p0, uint32_t p1, uint32_t p2, IMoniker ** p3) {
  CObject *__ext_this_00;
  int iVar1;
  int64_t lVar2;
  IMoniker *__ext_pIVar3;
  uint8_t __ext_auStack_b8 [48];
  LPMONIKER local_88;
  LPMONIKER local_80;
  uint64_t local_78;
  int64_t local_70;
  uint16_t local_68 [24];
  uint64_t local_38;
  
                    /* 0x86470  3558   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_78,*(AFX_MODULE_STATE **)(p0 + -0x88));
  __ext_this_00 = *(CObject **)(p0 + -0x80);
  *p3 = (IMoniker *)0x0;
  if (p2 == 1) {
    __ext_pIVar3 = (IMoniker *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
    *p3 = __ext_pIVar3;
  }
  else if (p2 == 2) {
    iVar1 = __ext_CObject_IsKindOf(__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_COleLinkingDoc_classCOleLinkingDoc));
    if ((iVar1 != 0) &&
       (lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1), lVar2 != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2);
      if (p1 == 1) {
        if (p0[-0x43] == (XOleClientSite)0x0) goto LAB_18008664f;
      }
      else if (p1 != 2) {
        if (p1 == 3) {
          p0[-0x43] = (XOleClientSite)0x0;
          goto LAB_18008664f;
        }
        if (p1 != 4) goto LAB_18008664f;
      }
      __ext_swprintf_s(local_68,0x15,L"Embedding %lu");
      __ext_CreateItemMoniker(L"\\",local_68,p3);
      if (((p1 != 4) && (*p3 != (IMoniker *)0x0)) && (p0[-0x43] == (XOleClientSite)0x0))
      {
        p0[-0x43] = (XOleClientSite)0x1;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x78),2,*p3);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x80),1);
      }
    }
  }
  else if (p2 == 3) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,1,&local_88);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,2,&local_80);
    if ((local_88 != (LPMONIKER)0x0) && (local_80 != (LPMONIKER)0x0)) {
      __ext_CreateGenericComposite(local_88,local_80,p3);
    }
    __ext__AfxRelease((IUnknown **)&local_88);
    __ext__AfxRelease((IUnknown **)&local_80);
  }
LAB_18008664f:
  __ext_pIVar3 = *p3;
  *(uint64_t *)(local_70 + 8) = local_78;
  return ~-(uint32_t)(__ext_pIVar3 != (IMoniker *)0x0) & 0x80004005;
}
// STUBBED: void __thiscall GetObjectDescriptorData(COleClientItem * this, tagPOINT * param_1, tagSIZE * param_2, tagSTGMEDIUM * param_3)
// address 1800866a0
void param_3_337(...) { }
// int __thiscall GetPrintDeviceInfo(COleClientItem * this, IOleCache * * param_1, tagDVTARGETDEVICE * * param_2, ulong * param_3)
// address 180086760
int param_3_338(COleClientItem * p0, IOleCache ** p1, tagDVTARGETDEVICE ** p2, uint32_t * p3) {
  int iVar1;
  IOleCache *__ext_pIVar2;
  int64_t local_res8;
  uint8_t local_48 [8];
  tagDVTARGETDEVICE *local_40;
  uint32_t local_18;
  
                    /* 0x86760  3674   */
  *p1 = (IOleCache *)0x0;
  *p2 = (tagDVTARGETDEVICE *)0x0;
  __ext_pIVar2 = (IOleCache *)__ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
  if (__ext_pIVar2 != (IOleCache *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,&local_res8);
    if ((iVar1 == 0) && (local_res8 != 0)) {
      while (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,1,local_48), iVar1 == 0) {
        if (local_40 != (tagDVTARGETDEVICE *)0x0) {
          if (p3 != (uint32_t *)0x0) {
            *p3 = local_18;
          }
          *p2 = local_40;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          *p1 = __ext_pIVar2;
          return 1;
        }
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  }
  return 0;
}
// OLE_OBJTYPE __thiscall GetType(COleClientItem * this)
// address 180086880
OLE_OBJTYPE self_1189(COleClientItem * p0) {
                    /* 0x86880  4071   */
  return *(OLE_OBJTYPE *)(p0 + 0x94);
}
// CPoint __thiscall GetWindowOrg(CDC * this)
// address 180086890
void self_1190(CDC * p0) {
  tagPOINT *__ext_in_RDX;
  tagPOINT local_res8 [4];
  
                    /* 0x86890  4123   */
  __ext_GetWindowOrgEx(*(void * *)(p0 + 0x10),local_res8);
  *__ext_in_RDX = local_res8[0];
  return;
}
// int __thiscall IsInPlaceActive(COleClientItem * this)
// address 1800868d0
int self_1191(COleClientItem * p0) {
                    /* 0x868d0  4369   */
  return (int)(*(int *)(p0 + 0x90) - 3U < 2);
}
// int __thiscall IsModified(COleClientItem * this)
// address 1800868f0
int self_1192(COleClientItem * p0) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  
                    /* 0x868f0  4386   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
  if (__ext_pIVar2 == (IUnknown *)0x0) {
    __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStreamInit));
    if (__ext_pIVar2 == (IUnknown *)0x0) {
      __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStream));
      if (__ext_pIVar2 == (IUnknown *)0x0) {
        iVar1 = -0x7fffbffe;
        goto LAB_180086975;
      }
    }
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
LAB_180086975:
  return (uint32_t)(iVar1 < 1);
}
// void __thiscall OnChange(COleClientItem * this, OLE_NOTIFICATION param_1, ulong param_2)
// address 1800869a0
void param_2_1204(COleClientItem * p0, OLE_NOTIFICATION p1, uint32_t p2) {
                    /* 0x869a0  4727   */
  if (p1 < 2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x40),1);
  }
  return;
}
// void __thiscall OnClose(XAdviseSink * this)
// address 1800869d0
void self_1193(XAdviseSink * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x869d0  4764   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x90));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -200,2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return;
}
// void __thiscall OnDataChange(XAdviseSink * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 180086a20
void param_2_1205(XAdviseSink * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x86a20  4834   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x90));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -200,p1,p2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return;
}
// void __thiscall OnGetClipRect(COleClientItem * this, CRect * param_1)
// address 180086a90
void param_1_1054(COleClientItem * p0, CRect * p1) {
                    /* 0x86a90  5009  
                       0x86a90  5019   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180086a9b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_GetClientRect(*(void * *)(*(int64_t *)(p0 + 0x98) + 0x40),(LPRECT)p1);
  return;
}
// void __thiscall OnSave(XAdviseSink * this)
// address 180086ab0
void self_1194(XAdviseSink * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x86ab0  5358   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x90));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -200,1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return;
}
// void __thiscall OnShowItem(COleClientItem * this)
// address 180086b00
void self_1195(COleClientItem * p0) {
  int64_t lVar1;
  CWnd *__ext_this_00;
  CFrameWnd *__ext_pCVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int64_t local_res8;
  
                    /* 0x86b00  5433   */
  __ext_this_00 = *(CWnd **)(p0 + 0x98);
  lVar1 = *(int64_t *)(p0 + 0x40);
  if (__ext_this_00 == (CWnd *)0x0) {
    local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
    if (local_res8 == 0) {
      return;
    }
    __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,&local_res8);
    if (__ext_this_00 == (CWnd *)0x0) {
      return;
    }
  }
  __ext_pCVar2 = __ext_CWnd_GetParentFrame(__ext_this_00);
  if (__ext_pCVar2 != (CFrameWnd *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,0xffffffff);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,1);
    __ext_pCVar2 = __ext_CWnd_GetParentFrame((CWnd *)__ext_pCVar2);
    if (__ext_pCVar2 != (CFrameWnd *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,0xffffffff);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,1);
    }
  }
  if (*(int *)(*(int64_t *)(lVar1 + 0x48) + -8) != 0) {
    __ext_pAVar3 = AfxGetModuleState();
    *(uint32_t *)(__ext_pAVar3 + 100) = 1;
  }
  return;
}
// long __thiscall OnShowWindow(XOleClientSite * this, int param_1)
// address 180086c00
long param_1_1055(XOleClientSite * p0, int p1) {
  int iVar1;
  uint64_t __ext_in_R9;
  uint64_t uVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x86c00  5439   */
  uVar2 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x88));
  if ((1 < *(int *)(p0 + -0x30) - 3U) &&
     (iVar1 = (p1 != 0) + 1, iVar1 != *(int *)(p0 + -0x30))) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xc0,4,iVar1,__ext_in_R9,uVar2);
    *(int *)(p0 + -0x30) = iVar1;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall OnViewChange(XAdviseSink * this, ulong param_1, long param_2)
// address 180086cc0
void param_2_1208(XAdviseSink * p0, uint32_t p1, long p2) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x86cc0  5563   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x90));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -200,0,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return;
}
// long __thiscall QueryInterface(XAdviseSink * this, _GUID * param_1, void * * param_2)
// address 180086d20
long param_2_1209(XAdviseSink * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -200),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleClientSite * this, _GUID * param_1, void * * param_2)
// address 180086d40
long param_2_1210(XOleClientSite * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0xc0),p1,p2);
  return uVar1;
}
// STUBBED: void __thiscall ReadItem(COleClientItem * this, CArchive * param_1)
// address 180086d60
void param_1_1056(...) { }
// void __thiscall ReadItemCompound(COleClientItem * this, CArchive * param_1)
// address 180086d80
void param_1_1057(COleClientItem * p0, CArchive * p1) {
  COleClientItem *__ext_pCVar1;
  int64_t lVar2;
  uint32_t uVar3;
  int32_t __ext_HVar4;
  int iVar5;
  LPPERSISTSTORAGE __ext_pPS;
  LPOLECLIENTSITE __ext_pClientSite;
  IUnknown *__ext_pIVar6;
  uint8_t __ext_auStack_a8 [32];
  uint64_t local_88;
  uint32_t local_80;
  uint64_t *local_78;
  IUnknown *local_68;
  uint64_t local_60;
  uint16_t local_58 [24];
  uint64_t local_28;
  
                    /* 0x86d80  5822   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  lVar2 = *(int64_t *)(p0 + 0x40);
  if (*(int *)(p1 + 8) != 0) {
    __ext_ReadItemFlat(p0,p1);
    __ext_pCVar1 = p0 + 0x68;
    __ext__AfxRelease((IUnknown **)__ext_pCVar1);
    __ext__AfxRelease((IUnknown **)(p0 + 0x70));
    uVar3 = __ext_GetNewItemNumber(p0);
    *(uint32_t *)(p0 + 0x58) = uVar3;
    __ext_GetItemStorageCompound(p0);
    __ext_pPS = (LPPERSISTSTORAGE)
          __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
    if (__ext_pPS != (LPPERSISTSTORAGE)0x0) {
      __ext_HVar4 = __ext_OleSave(__ext_pPS,*(LPSTORAGE *)__ext_pCVar1,0);
      if (__ext_HVar4 < 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_HVar4);
      }
      if (*(IUnknown **)__ext_pCVar1 != (IUnknown *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
        return;
      }
    }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_swprintf_s(local_58,0x15,L"Embedding %lu");
  local_78 = &local_60;
  local_80 = 0;
  local_88 = 0;
  iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0xe8),local_58,0,0x10012);
  if (iVar5 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(iVar5);
  }
  local_68 = (IUnknown *)0x0;
  *(uint64_t *)(p0 + 0x68) = local_60;
  __ext_pClientSite = (LPOLECLIENTSITE)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_HVar4 = __ext_OleLoad(*(LPSTORAGE *)(p0 + 0x68),(IID *)__mk_addr_of(__ext_IID_IUnknown),__ext_pClientSite,&local_68);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_HVar4,*(uint64_t *)(*(int64_t *)p0 + 0x1a0));
  __ext_pIVar6 = __ext__AfxQueryInterface(local_68,(uint8_t *)__mk_addr_of(__ext_IID_IOleObject));
  *(IUnknown **)(p0 + 0x48) = __ext_pIVar6;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (*(int64_t *)(p0 + 0x48) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(-0x7ff8fff2);
  }
  return;
}
// STUBBED: void __thiscall ReadItemFlat(COleClientItem * this, CArchive * param_1)
// address 180086f90
void param_1_1058(...) { }
// ulong __thiscall Release(XAdviseSink * this)
// address 180087150
uint32_t self_1196(XAdviseSink * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -200));
  return uVar1;
}
// ulong __thiscall Release(XOleClientSite * this)
// address 180087170
uint32_t self_1197(XOleClientSite * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0xc0));
  return uVar1;
}
// long __thiscall SaveObject(XOleClientSite * this)
// address 180087190
long self_1198(XOleClientSite * p0) {
  int iVar1;
  int32_t __ext_HVar2;
  LPPERSISTSTORAGE __ext_pPS;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x87190  6084   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x88));
  __ext_pPS = (LPPERSISTSTORAGE)
        __ext__AfxQueryInterface(*(IUnknown **)(p0 + -0x78),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
  __ext_HVar2 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
  if (iVar1 == 0) {
    __ext_HVar2 = __ext_OleSave(__ext_pPS,*(LPSTORAGE *)(p0 + -0x58),1);
    if (__ext_HVar2 == 0) {
      __ext_HVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS,0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x80),1);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
  *(uint64_t *)(local_10 + 8) = local_18;
  return __ext_HVar2;
}
// STUBBED: void __thiscall Serialize(COleClientItem * this, CArchive * param_1)
// address 180087260
void param_1_1059(...) { }
// void __thiscall SetDrawAspect(COleClientItem * this, tagDVASPECT param_1)
// address 180087420
void param_1_1060(COleClientItem * p0, tagDVASPECT p1) {
  void *__ext_pvVar1;
  
                    /* 0x87420  6331   */
  if (p1 == 4) {
    __ext_SetIconicMetafile(p0,(void *)0x0);
    __ext_pvVar1 = __ext_GetIconicMetafile(p0);
    __ext__AfxDeleteMetafilePict(__ext_pvVar1);
  }
  *(tagDVASPECT *)(p0 + 0x5c) = p1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(**(int64_t **)(p0 + 0x40) + 200))(*(int64_t **)(p0 + 0x40),1);
  return;
}
// void __thiscall SetExtent(COleClientItem * this, CSize * param_1, tagDVASPECT param_2)
// address 180087480
void param_2_1211(COleClientItem * p0, CSize * p1, tagDVASPECT p2) {
  int64_t lVar1;
  uint32_t uVar2;
  
                    /* 0x87480  6337   */
  lVar1 = *(int64_t *)p0;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x48),p2,p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(lVar1 + 0x1a0))(p0,uVar2);
  return;
}
// void __thiscall SetHostNames(COleClientItem * this, ushort * param_1, ushort * param_2)
// address 1800874d0
void param_2_1212(COleClientItem * p0, uint16_t * p1, uint16_t * p2) {
  int64_t lVar1;
  uint32_t uVar2;
  
                    /* 0x874d0  6369   */
  lVar1 = *(int64_t *)p0;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(lVar1 + 0x1a0))(p0,uVar2);
  return;
}
// int __thiscall SetIconicMetafile(COleClientItem * this, void * param_1)
// address 180087520
int param_1_1061(COleClientItem * p0, void * p1) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint8_t local_res8 [8];
  uint32_t local_48 [2];
  void *local_40;
  uint64_t local_38;
  uint16_t local_30 [4];
  uint64_t local_28;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  
                    /* 0x87520  6374   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    local_28 = 0;
    local_1c = 0xffffffff;
    local_20 = 4;
    local_30[0] = 3;
    local_18 = 0x20;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,local_30,7,local_res8);
    if (-1 < iVar1) {
      if (p1 == (void *)0x0) {
LAB_1800875dc:
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
        return 1;
      }
      local_38 = 0;
      local_48[0] = 0x20;
      local_40 = p1;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,local_30,local_48,0);
      if (-1 < iVar1) goto LAB_1800875dc;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  }
  return 0;
}
// long __thiscall ShowObject(XOleClientSite * this)
// address 180087610
long self_1199(XOleClientSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x87610  6625   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x88));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xc0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall WriteItem(COleClientItem * this, CArchive * param_1)
// address 1800876a0
void param_1_1062(COleClientItem * p0, CArchive * p1) {
  COleClientItem *__ext_pCVar1;
  COleClientItem *__ext_pCVar2;
  int64_t lVar3;
  IUnknown *__ext_pIVar4;
  IUnknown *__ext_pIVar5;
  int iVar6;
  int32_t __ext_HVar7;
  LPPERSISTSTORAGE __ext_pPS;
  uint8_t __ext_auStack_a8 [32];
  uint32_t __ext_uStack_88;
  LPSTORAGE *__ext_ppIStack_80;
  LPSTORAGE __ext_pIStack_68;
  uint16_t __ext_awStack_60 [24];
  uint64_t __ext_uStack_30;
  
                    /* 0x876a0  6834   */
  if (*(int *)(*(int64_t *)(p0 + 0x40) + 0xe0) == 0) {
    __ext_WriteItemFlat(p0,p1);
    return;
  }
  __ext_uStack_30 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  lVar3 = *(int64_t *)(p0 + 0x40);
  if (*(int *)(p1 + 8) != 0) {
    __ext_pIVar4 = *(IUnknown **)(p0 + 0x68);
    __ext_pCVar1 = p0 + 0x70;
    __ext_pIVar5 = *(IUnknown **)__ext_pCVar1;
    __ext_pCVar2 = p0 + 0x68;
    *(IUnknown **)__ext_pCVar1 = (IUnknown *)0x0;
    *(IUnknown **)__ext_pCVar2 = (IUnknown *)0x0;
    __ext_GetItemStorageFlat(p0);
    __ext_WriteItemFlat(p0,p1);
    __ext__AfxRelease((IUnknown **)__ext_pCVar2);
    __ext__AfxRelease((IUnknown **)__ext_pCVar1);
    *(IUnknown **)__ext_pCVar2 = __ext_pIVar4;
    *(IUnknown **)__ext_pCVar1 = __ext_pIVar5;
    return;
  }
  __ext_swprintf_s(__ext_awStack_60,0x15,L"Embedding %lu");
  __ext_pIStack_68 = *(LPSTORAGE *)(p0 + 0x68);
  if (*(int *)(lVar3 + 0xf0) == 0) {
    __ext_ppIStack_80 = __mk_addr_of(__ext_pIStack_68);
    __ext_uStack_88 = 0;
    iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(lVar3 + 0xe8),__ext_awStack_60,0x11012,0);
    if (iVar6 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowOleException(iVar6);
    }
    *(LPSTORAGE *)(p0 + 0x88) = __ext_pIStack_68;
    p0[0x7f] = (COleClientItem)0x1;
  }
  __ext_pPS = (LPPERSISTSTORAGE)
        __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
  if (__ext_pPS == (LPPERSISTSTORAGE)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_HVar7 = 0;
  if ((*(int *)(lVar3 + 0xf0) == 0) ||
     (iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS), iVar6 == 0)) {
    __ext_HVar7 = __ext_OleSave(__ext_pPS,__ext_pIStack_68,*(uint8_t *)(lVar3 + 0xf0));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
  if (__ext_HVar7 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar7);
  }
  p0[0x7f] = (COleClientItem)0x1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIStack_68,2);
  return;
}
// void __thiscall WriteItemCompound(COleClientItem * this, CArchive * param_1)
// address 1800876c0
void param_1_1063(COleClientItem * p0, CArchive * p1) {
  COleClientItem *__ext_pCVar1;
  COleClientItem *__ext_pCVar2;
  int64_t lVar3;
  IUnknown *__ext_pIVar4;
  IUnknown *__ext_pIVar5;
  int iVar6;
  int32_t __ext_HVar7;
  LPPERSISTSTORAGE __ext_pPS;
  uint8_t __ext_auStack_a8 [32];
  uint32_t local_88;
  LPSTORAGE *local_80;
  LPSTORAGE local_68;
  uint16_t local_60 [24];
  uint64_t local_30;
  
                    /* 0x876c0  6835   */
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  lVar3 = *(int64_t *)(p0 + 0x40);
  if (*(int *)(p1 + 8) != 0) {
    __ext_pIVar4 = *(IUnknown **)(p0 + 0x68);
    __ext_pCVar1 = p0 + 0x70;
    __ext_pIVar5 = *(IUnknown **)__ext_pCVar1;
    __ext_pCVar2 = p0 + 0x68;
    *(IUnknown **)__ext_pCVar1 = (IUnknown *)0x0;
    *(IUnknown **)__ext_pCVar2 = (IUnknown *)0x0;
    __ext_GetItemStorageFlat(p0);
    __ext_WriteItemFlat(p0,p1);
    __ext__AfxRelease((IUnknown **)__ext_pCVar2);
    __ext__AfxRelease((IUnknown **)__ext_pCVar1);
    *(IUnknown **)__ext_pCVar2 = __ext_pIVar4;
    *(IUnknown **)__ext_pCVar1 = __ext_pIVar5;
    return;
  }
  __ext_swprintf_s(local_60,0x15,L"Embedding %lu");
  local_68 = *(LPSTORAGE *)(p0 + 0x68);
  if (*(int *)(lVar3 + 0xf0) == 0) {
    local_80 = &local_68;
    local_88 = 0;
    iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar3 + 0xe8),local_60,0x11012,0)
    ;
    if (iVar6 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowOleException(iVar6);
    }
    *(LPSTORAGE *)(p0 + 0x88) = local_68;
    p0[0x7f] = (COleClientItem)0x1;
  }
  __ext_pPS = (LPPERSISTSTORAGE)
        __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
  if (__ext_pPS == (LPPERSISTSTORAGE)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_HVar7 = 0;
  if ((*(int *)(lVar3 + 0xf0) == 0) ||
     (iVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS), iVar6 == 0)) {
    __ext_HVar7 = __ext_OleSave(__ext_pPS,local_68,*(uint8_t *)(lVar3 + 0xf0));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
  if (__ext_HVar7 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar7);
  }
  p0[0x7f] = (COleClientItem)0x1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_68,2);
  return;
}
// void __thiscall WriteItemFlat(COleClientItem * this, CArchive * param_1)
// address 180087870
void param_1_1064(COleClientItem * p0, CArchive * p1) {
  int iVar1;
  int32_t __ext_HVar2;
  LPPERSISTSTORAGE __ext_pPS;
  void * __ext_pvVar3;
  uint8_t __ext_auStack_98 [32];
  HGLOBAL local_78 [2];
  uint8_t local_68 [16];
  uint32_t local_58;
  uint64_t local_18;
  
                    /* 0x87870  6836   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  __ext_pPS = (LPPERSISTSTORAGE)
        __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
  if (__ext_pPS == (LPPERSISTSTORAGE)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int *)(*(int64_t *)(p0 + 0x40) + 0xe0) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
    if (iVar1 != 0) goto LAB_180087910;
  }
  __ext_OleSave(__ext_pPS,*(LPSTORAGE *)(p0 + 0x68),(uint32_t)(*(int *)(*(int64_t *)(p0 + 0x40) + 0xe0) == 0));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS,0);
LAB_180087910:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x68),1);
  __ext_HVar2 = __ext_GetHGlobalFromILockBytes(*(LPLOCKBYTES *)(p0 + 0x70),local_78);
  if (__ext_HVar2 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar2);
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x70),local_68,1);
  if (iVar1 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(iVar1);
  }
  __ext_CArchive_operator<<(p1,local_58);
  __ext_pvVar3 = __ext_GlobalLock(local_78[0]);
  __ext_CArchive_Write(p1,__ext_pvVar3,local_58);
  __ext_GlobalUnlock(local_78[0]);
  return;
}
// undefined __thiscall COleFrameHook(COleFrameHook * this, CFrameWnd * param_1, COleClientItem * param_2)
// address 1800879f0
COleFrameHook * param_2_1215(COleFrameHook * p0, CFrameWnd * p1, COleClientItem * p2) {
                    /* 0x879f0  487   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x78) = __ext__afxPchNil;
  *(uint8_t ***)(p0 + 0x80) = __ext_XOleInPlaceFrame_vftable;
  *(uint8_t ***)(p0 + 0x88) = __ext_XOleCommandTarget_vftable;
  *(COleClientItem **)(p0 + 0x50) = p2;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(CFrameWnd **)(p0 + 0x40) = p1;
  *(uint64_t *)(p0 + 0x58) = *(uint64_t *)(p1 + 0x40);
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint32_t *)(p0 + 0x70) = 0;
  *(COleFrameHook **)(p1 + 0xb8) = p0;
  return p0;
}
// undefined __thiscall XOleCommandTarget(XOleCommandTarget * this)
// address 180087a80
XOleCommandTarget * self_1200(XOleCommandTarget * p0) {
                    /* 0x87a80  753   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleInPlaceFrame(XOleInPlaceFrame * this)
// address 180087aa0
XOleInPlaceFrame * self_1201(XOleInPlaceFrame * p0) {
                    /* 0x87aa0  762   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleFrameHook(COleFrameHook * this)
// address 180087ac0
void self_1202(COleFrameHook * p0) {
  int64_t lVar1;
  
                    /* 0x87ac0  965   */
  *(uint8_t ***)p0 = __ext__vftable_;
  lVar1 = *(int64_t *)(p0 + 0x40);
  if ((lVar1 != 0) && (*(COleFrameHook **)(lVar1 + 0xb8) == p0)) {
    *(uint64_t *)(lVar1 + 0xb8) = 0;
  }
  __ext_CString_CString((CString *)(p0 + 0x78));
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(COleFrameHook * this, uint param_1)
// address 180087b10
void * param_1_1065(COleFrameHook * p0, uint32_t p1) {
  ~COleFrameHook(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XOleCommandTarget * this)
// address 180087b50
uint32_t self_1203(XOleCommandTarget * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x88));
  return uVar1;
}
// ulong __thiscall AddRef(XOleIPSite * this)
// address 180087b70
uint32_t self_1204(XOleIPSite * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0xd0));
  return uVar1;
}
// ulong __thiscall AddRef(XOleInPlaceFrame * this)
// address 180087b90
uint32_t self_1205(XOleInPlaceFrame * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x80));
  return uVar1;
}
// int __thiscall CanActivate(COleClientItem * this)
// address 180087ba0
int self_1206(COleClientItem * p0) {
  uint64_t uVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  uint8_t *__ext_pHVar4;
  CWnd *__ext_this_00;
  int64_t lVar5;
  uint64_t local_res8;
  
                    /* 0x87ba0  1738   */
  if (*(int *)(p0 + 0x5c) == 4) {
    return 0;
  }
  __ext_this_00 = *(CWnd **)(p0 + 0x98);
  if (__ext_this_00 == (CWnd *)0x0) {
    __ext_p_Var3 = __ext_CProcessLocal_GetData((uint8_t *)p0);
    __ext_this_00 = *(CWnd **)(__ext_p_Var3 + 8);
    if ((__ext_this_00 != (CWnd *)0x0) && (*(int64_t *)(__ext_this_00 + 0x80) != *(int64_t *)(p0 + 0x40))) {
      *(uint64_t *)(__ext_p_Var3 + 8) = 0;
      __ext_this_00 = (CWnd *)0x0;
    }
    if (__ext_this_00 == (CWnd *)0x0) {
      __ext_pHVar4 = __ext_GetFocus();
      while ((__ext_this_00 = __ext_CWnd_FromHandle(__ext_pHVar4), __ext_this_00 != (CWnd *)0x0 &&
             (iVar2 = __ext_CObject_IsKindOf((CObject *)__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView)),
             iVar2 == 0))) {
        __ext_pHVar4 = __ext_GetParent(*(void * *)(__ext_this_00 + 0x40));
      }
      if (__ext_this_00 == (CWnd *)0x0) {
        uVar1 = *(uint64_t *)(p0 + 0x40);
        local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
        __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,&local_res8);
      }
    }
    *(CWnd **)(p0 + 0x98) = __ext_this_00;
    lVar5 = 0;
    if (__ext_this_00 == (CWnd *)0x0) goto LAB_180087c8d;
  }
  lVar5 = *(int64_t *)(__ext_this_00 + 0x40);
LAB_180087c8d:
  return (uint32_t)(lVar5 != 0);
}
// long __thiscall CanInPlaceActivate(XOleIPSite * this)
// address 180087cb0
long self_1207(XOleIPSite * p0) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x87cb0  1759   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(iVar1 == 0);
}
// long __thiscall ContextSensitiveHelp(XOleIPSite * this, int param_1)
// address 180087d10
long param_1_1066(XOleIPSite * p0, int p1) {
  long lVar1;
  
                    /* 0x87d10  2056   */
  if (*(int64_t *)(p0 + -0x28) == 0) {
    return -0x7fff0001;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(*(int64_t *)(*(int64_t *)(p0 + -0x28) + 0x80) + 0x20))();
  return lVar1;
}
// long __thiscall ContextSensitiveHelp(XOleInPlaceFrame * this, int param_1)
// address 180087d40
long param_1_1067(XOleInPlaceFrame * p0, int p1) {
  int iVar1;
  uint8_t __ext_BVar2;
  CFrameWnd *__ext_this_00;
  long lVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x87d40  2052   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  __ext_this_00 = __ext_CWnd_GetTopLevelFrame(*(CWnd **)(p0 + -0x40));
  lVar3 = 0;
  if (p1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  }
  else if (*(int *)(__ext_this_00 + 0x9c) == 0) {
    iVar1 = __ext_CFrameWnd_CanEnterHelpMode(__ext_this_00);
    if (iVar1 != 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x80,1);
      if (iVar1 != 0) {
        __ext_BVar2 = __ext_PostMessageW(*(void * *)(__ext_this_00 + 0x40),0x111,0xe145,0);
        if (__ext_BVar2 != 0) goto LAB_180087de4;
      }
    }
    lVar3 = -0x7fff0001;
  }
LAB_180087de4:
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// void __thiscall Deactivate(COleClientItem * this)
// address 180087e20
void self_1208(COleClientItem * p0) {
  uint32_t uVar1;
  IUnknown *__ext_pIVar2;
  
                    /* 0x87e20  2386   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceObject));
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    *(uint32_t *)(p0 + 0x60) = uVar1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    if (-1 < *(int *)(p0 + 0x60)) {
      *(uint32_t *)(p0 + 0x90) = 1;
      return;
    }
  }
  __ext_Close(p0,0);
  return;
}
// long __thiscall DeactivateAndUndo(XOleIPSite * this)
// address 180087ea0
long self_1209(XOleIPSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x87ea0  2389   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall DeactivateUI(COleClientItem * this)
// address 180087f40
void self_1210(COleClientItem * p0) {
  uint32_t uVar1;
  IUnknown *__ext_pIVar2;
  
                    /* 0x87f40  2391   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceObject));
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    *(uint32_t *)(p0 + 0x60) = uVar1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    if (-1 < *(int *)(p0 + 0x60)) {
      if (*(int *)(p0 + 0x90) == 4) {
        *(uint32_t *)(p0 + 0x90) = 3;
        return;
      }
      return;
    }
  }
  __ext_Close(p0,0);
  return;
}
// void __thiscall DelayUpdateFrameTitle(CFrameWnd * this)
// address 180087fc0
void self_1211(CFrameWnd * p0) {
                    /* 0x87fc0  2407   */
  *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) | 2;
  return;
}
// long __thiscall DiscardUndoState(XOleIPSite * this)
// address 180087fd0
long self_1212(XOleIPSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x87fd0  2483   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall DoContextSensitiveHelp(COleFrameHook * this, int param_1)
// address 180088070
int param_1_1068(COleFrameHook * p0, int p1) {
  int iVar1;
  
                    /* 0x88070  2500   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (uint32_t)(-1 < iVar1);
}
// int __thiscall DoEnableModeless(COleFrameHook * this, int param_1)
// address 1800880a0
int param_1_1069(COleFrameHook * p0, int p1) {
  int iVar1;
  uint64_t uVar2;
  uint32_t __ext_in_register_00000014;
  uint64_t uVar3;
  
                    /* 0x880a0  2510   */
  uVar3 = CONCAT44(__ext_in_register_00000014,p1);
  iVar1 = *(int *)(p0 + 0x70);
  if (p1 == 0) {
    *(int *)(p0 + 0x70) = iVar1 + 1;
    if (iVar1 != 0) {
      return 1;
    }
    uVar2 = *(uint64_t *)(p0 + 0x48);
  }
  else {
    if (iVar1 == 0) {
      return 1;
    }
    *(int *)(p0 + 0x70) = iVar1 + -1;
    if (iVar1 + -1 != 0) {
      return 1;
    }
    uVar2 = *(uint64_t *)(p0 + 0x48);
    uVar3 = 1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,uVar3);
  return 1;
}
// long __thiscall EnableModeless(XOleInPlaceFrame * this, int param_1)
// address 180088100
long param_1_1070(XOleInPlaceFrame * p0, int p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x88100  2650   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  if (p1 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall Exec(XOleCommandTarget * this, _GUID * param_1, ulong param_2, ulong param_3, tagVARIANT * param_4, tagVARIANT * param_5)
// address 1800881c0
long param_5_62(XOleCommandTarget * p0, uint8_t * p1, uint32_t p2, uint32_t p3, tagVARIANT * p4, tagVARIANT * p5) {
  long lVar1;
  CObject *__ext_pCVar2;
  tagVARIANT *__ext_in_stack_ffffffffffffffe8;
  tagVARIANT *__ext_in_stack_fffffffffffffff0;
  
                    /* 0x881c0  2742   */
  lVar1 = -0x7ffbfefc;
  __ext_pCVar2 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocObjectItem_classCOleDocObjectItem),
                              *(CObject **)(p0 + -0x38));
  if (__ext_pCVar2 != (CObject *)0x0) {
    lVar1 = __ext__AfxExecOleCommandHelper
                      ((CCmdTarget *)__ext_pCVar2,p1,p2,p3,__ext_in_stack_ffffffffffffffe8,
                       __ext_in_stack_fffffffffffffff0);
  }
  return lVar1;
}
// long __thiscall GetBorder(XOleInPlaceFrame * this, tagRECT * param_1)
// address 180088230
long param_1_1071(XOleInPlaceFrame * p0, tagRECT * p1) {
  uint64_t uVar1;
  int64_t lVar2;
  int iVar3;
  uint8_t __ext_auStack_68 [32];
  uint64_t local_48;
  int64_t local_40;
  uint32_t local_38;
  uint32_t __ext_uStack_34;
  uint32_t __ext_uStack_30;
  uint32_t __ext_uStack_2c;
  uint64_t local_28;
  
                    /* 0x88230  2968   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_48,*(AFX_MODULE_STATE **)(p0 + -0x48));
  uVar1 = *(uint64_t *)(p0 + -0x30);
  lVar2 = *(int64_t *)(p0 + -0x40);
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,lVar2,0);
  local_38 = *(uint32_t *)(lVar2 + 0xa8);
  __ext_uStack_34 = *(uint32_t *)(lVar2 + 0xac);
  __ext_uStack_30 = *(uint32_t *)(lVar2 + 0xb0);
  __ext_uStack_2c = *(uint32_t *)(lVar2 + 0xb4);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1,p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,3,&local_38);
  if (iVar3 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,lVar2,1);
  }
  *(uint64_t *)(local_40 + 8) = local_48;
  return 0;
}
// CWnd * __thiscall GetInPlaceWindow(COleClientItem * this)
// address 180088340
CWnd * self_1213(COleClientItem * p0) {
  uint8_t __ext_BVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0x88340  3359   */
  if (*(int *)(p0 + 0x90) != 4) {
    return (CWnd *)0x0;
  }
  if ((*(void * *)(p0 + 0xb8) == (void *)0x0) ||
     (__ext_BVar1 = __ext_IsWindow(*(void * *)(p0 + 0xb8)), __ext_BVar1 != 0)) {
    __ext_pCVar2 = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + 0xb8));
    return __ext_pCVar2;
  }
  __ext_Close(p0,0);
  return (CWnd *)0x0;
}
// IUnknown * __thiscall GetInterfaceHook(COleFrameHook * this, void * param_1)
// address 1800883a0
IUnknown * param_1_1072(COleFrameHook * p0, void * p1) {
  int64_t lVar1;
  
                    /* 0x883a0  3364   */
  if (0x422 < *(uint32_t *)(*(int64_t *)(p0 + 0x38) + 0x2070)) {
    lVar1 = *(int64_t *)p1 - __ext__IID_IOleCommandTarget;
    if (lVar1 == 0) {
      lVar1 = *(int64_t *)((int64_t)p1 + 8) - __ext__DAT_180105ca8;
    }
    if (lVar1 == 0) {
      return (IUnknown *)(p0 + 0x88);
    }
  }
  return (IUnknown *)0x0;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleFrameHook * this)
// address 1800883e0
AFX_INTERFACEMAP * self_1214(COleFrameHook * p0) {
                    /* 0x883e0  3381   */
  return __mk_addr_of(__ext_interfaceMap);
}
// long __thiscall GetWindow(XOleIPSite * this, HWND__ * * param_1)
// address 1800883f0
long param_1_1073(XOleIPSite * p0, uint8_t ** p1) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x883f0  4113   */
  __ext_pHVar1 = (uint8_t *)0x0;
  if (*(int64_t *)(p0 + -0x38) != 0) {
    __ext_pHVar1 = *(uint8_t **)(*(int64_t *)(p0 + -0x38) + 0x40);
  }
  *p1 = __ext_pHVar1;
  return ~-(uint32_t)(__ext_pHVar1 != (uint8_t *)0x0) & 0x80004005;
}
// long __thiscall GetWindow(XOleInPlaceFrame * this, HWND__ * * param_1)
// address 180088420
long param_1_1074(XOleInPlaceFrame * p0, uint8_t ** p1) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x88420  4109   */
  __ext_pHVar1 = *(uint8_t **)(p0 + -0x28);
  *p1 = __ext_pHVar1;
  return ~-(uint32_t)(__ext_pHVar1 != (uint8_t *)0x0) & 0x80004005;
}
// long __thiscall GetWindowContext(XOleIPSite * this, IOleInPlaceFrame * * param_1, IOleInPlaceUIWindow * * param_2, tagRECT * param_3, tagRECT * param_4, tagOIFI * param_5)
// address 180088440
long param_5_63(XOleIPSite * p0, IOleInPlaceFrame ** p1, IOleInPlaceUIWindow ** p2, tagRECT * p3, tagRECT * p4, tagOIFI * p5) {
  COleClientItem *__ext_pCVar1;
  int iVar2;
  int64_t lVar3;
  IOleInPlaceFrame *__ext_pIVar4;
  IOleInPlaceUIWindow *__ext_pIVar5;
  long lVar6;
  uint8_t __ext_auStack_c8 [48];
  uint32_t local_98;
  CFrameWnd *local_90;
  CFrameWnd *local_88;
  IOleInPlaceFrame **local_80;
  COleFrameHook *local_78;
  uint64_t local_70;
  int64_t local_68;
  uint64_t local_60;
  RECT local_50;
  uint64_t local_40;
  
                    /* 0x88440  4117   */
  local_60 = 0xfffffffffffffffe;
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  __ext_pCVar1 = (COleClientItem *)(p0 + -0xd0);
  local_80 = p1;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_70,*(AFX_MODULE_STATE **)(p0 + -0x98));
  *p1 = (IOleInPlaceFrame *)0x0;
  *p2 = (IOleInPlaceUIWindow *)0x0;
  local_88 = (CFrameWnd *)0x0;
  local_90 = (CFrameWnd *)0x0;
  lVar6 = -0x7fff0001;
  local_98 = 0x8000ffff;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,&local_50);
  __ext_CopyRect(p3,&local_50);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,&local_50);
  __ext_CopyRect(p4,&local_50);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,&local_88,&local_90,p5);
  if (iVar2 != 0) {
    lVar3 = *(int64_t *)(p0 + -0x28);
    if (lVar3 == 0) {
      local_78 = __ext_operator_new(0x90);
      lVar3 = 0;
      if (local_78 != (COleFrameHook *)0x0) {
        lVar3 = __ext_COleFrameHook_COleFrameHook(local_78,local_88,__ext_pCVar1);
      }
      *(int64_t *)(p0 + -0x28) = lVar3;
    }
    __ext_LOCK();
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    __ext_UNLOCK();
    __ext_pIVar4 = (IOleInPlaceFrame *)
             __ext_CCmdTarget_GetInterface(*(CCmdTarget **)(p0 + -0x28),__mk_addr_of(__ext_IID_IOleInPlaceFrame));
    *p1 = __ext_pIVar4;
    *(HACCEL *)(*(int64_t *)(p0 + -0x28) + 0x68) = p5->haccel;
    if (local_90 != (CFrameWnd *)0x0) {
      lVar3 = *(int64_t *)(p0 + -0x20);
      if (lVar3 == 0) {
        local_78 = __ext_operator_new(0x90);
        lVar3 = 0;
        if (local_78 != (COleFrameHook *)0x0) {
          lVar3 = __ext_COleFrameHook_COleFrameHook(local_78,local_90,__ext_pCVar1);
        }
        *(int64_t *)(p0 + -0x20) = lVar3;
      }
      __ext_LOCK();
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      __ext_UNLOCK();
      __ext_pIVar5 = (IOleInPlaceUIWindow *)
               __ext_CCmdTarget_GetInterface(*(CCmdTarget **)(p0 + -0x20),__mk_addr_of(__ext_IID_IOleInPlaceUIWindow));
      *p2 = __ext_pIVar5;
    }
    lVar6 = 0;
  }
  *(uint64_t *)(local_68 + 8) = local_70;
  return lVar6;
}
// long __thiscall InsertMenus(XOleInPlaceFrame * this, HMENU__ * param_1, tagOleMenuGroupWidths * param_2)
// address 1800886a0
long param_2_1226(XOleInPlaceFrame * p0, uint8_t * p1, tagOleMenuGroupWidths * p2) {
  uint64_t uVar1;
  CMenu *__ext_pCVar2;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x886a0  4268   */
  uVar3 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  uVar1 = *(uint64_t *)(p0 + -0x30);
  __ext_pCVar2 = __ext_CMenu_FromHandle(p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,__ext_pCVar2,p2,__ext_in_R9,uVar3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall NotifyAllInPlace(COleFrameHook * this, int param_1, _func_int_int * param_2)
// address 180088770
int param_2_1229(COleFrameHook * p0, int p1, uint8_t * p2) {
  uint8_t *__ext_pHVar1;
  int64_t lVar2;
  int iVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  uint64_t uVar5;
  CObject *__ext_this_00;
  CDocItem *__ext_pCVar6;
  int64_t local_res8;
  int64_t local_res20;
  uint8_t *local_38 [2];
  
                    /* 0x88770  4649   */
  __ext_pHVar1 = *(uint8_t **)(p0 + 0x58);
  __ext_pAVar4 = AfxGetModuleState();
  lVar2 = *(int64_t *)(__ext_pAVar4 + 8);
  if (*(int64_t *)(lVar2 + 0xf8) != 0) {
    local_res20 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    while (local_res20 != 0) {
      uVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0xf8),&local_res20);
      local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar5);
      while (local_res8 != 0) {
        __ext_this_00 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar5,&local_res8);
        iVar3 = __ext_CObject_IsKindOf(__ext_this_00,(CRuntimeClass *)__mk_addr_of(__ext_COleDocument_classCOleDocument));
        if (iVar3 != 0) {
          local_38[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
          while (__ext_pCVar6 = __ext_COleDocument_GetNextItemOfKind
                                    ((COleDocument *)__ext_this_00,local_38,
                                     (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem)),
                __ext_pCVar6 != (CDocItem *)0x0) {
            if ((((*(int64_t *)(__ext_pCVar6 + 0xa8) != 0) &&
                 (*(int64_t *)(*(int64_t *)(__ext_pCVar6 + 0xa8) + 0x48) != 0)) &&
                (*(int64_t *)(__ext_pCVar6 + 0x98) != 0)) &&
               ((iVar3 = __ext_AfxIsDescendant(__ext_pHVar1,*(uint8_t **)(*(int64_t *)(__ext_pCVar6 + 0x98) + 0x40)),
                iVar3 != 0 &&
                (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                   (*(uint64_t *)(__ext_pCVar6 + 0xa8),p1), iVar3 == 0)))) {
              return 0;
            }
          }
        }
      }
      local_res8 = 0;
    }
  }
  return 1;
}
// void __thiscall OnActivate(COleClientItem * this)
// address 1800888f0
void self_1215(COleClientItem * p0) {
                    /* 0x888f0  4678   */
  if (p0[0x7e] == (COleClientItem)0x0) {
    __ext_OleLockRunning(*(LPUNKNOWN *)(p0 + 0x48),1,0);
    p0[0x7e] = (COleClientItem)0x1;
  }
  if (*(int *)(p0 + 0x90) != 3) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,4,3);
    *(uint32_t *)(p0 + 0x90) = 3;
  }
  return;
}
// void __thiscall OnActivate(COleFrameHook * this, int param_1)
// address 180088960
void param_1_1075(COleFrameHook * p0, int p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x88960  4679   */
  if ((*(int64_t *)(p0 + 0x48) != 0) &&
     (*(COleFrameHook **)(*(int64_t *)(p0 + 0x50) + 0xa8) == p0)) {
    __ext_BVar1 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(*(void * *)(p0 + 0x40));
    if (__ext_BVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x48),p1);
    }
  }
  return;
}
// void __thiscall OnActivateUI(COleClientItem * this)
// address 1800889c0
void self_1216(COleClientItem * p0) {
  int64_t lVar1;
  uint32_t uVar2;
  int iVar3;
  IUnknown *__ext_pIVar4;
  uint64_t local_res8;
  
                    /* 0x889c0  4686   */
  if (*(int *)(p0 + 0x90) != 4) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,4,4);
    *(uint32_t *)(p0 + 0x90) = 4;
  }
  uVar2 = __ext_CWnd_GetStyle(*(CWnd **)(p0 + 0x98));
  *(uint32_t *)(p0 + 0xa0) = uVar2;
  __ext_CWnd_ModifyStyle(*(CWnd **)(p0 + 0x98),0,0x2000000,0);
  __ext_pIVar4 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceObject));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,&local_res8);
  if (iVar3 != 0) {
    local_res8 = 0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4);
  lVar1 = *(int64_t *)(p0 + 0xa8);
  *(uint64_t *)(p0 + 0xb8) = local_res8;
  if (lVar1 != 0) {
    *(int64_t *)(*(int64_t *)(lVar1 + 0x40) + 0xb8) = lVar1;
  }
  lVar1 = *(int64_t *)(p0 + 0xb0);
  if (lVar1 != 0) {
    *(int64_t *)(*(int64_t *)(lVar1 + 0x40) + 0xb8) = lVar1;
  }
  return;
}
// int __thiscall OnChangeItemPosition(COleClientItem * this, CRect * param_1)
// address 180088ac0
int param_1_1076(COleClientItem * p0, CRect * p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint8_t __ext_auStack_58 [32];
  RECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0x88ac0  4733   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  if (*(int *)(p0 + 0x90) - 3U < 2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_38);
    __ext_IntersectRect(&local_28,&local_38,(RECT *)p1);
    __ext_BVar1 = __ext_IsRectEmpty(&local_28);
    if (__ext_BVar1 == 0) {
      iVar2 = __ext_SetItemRects(p0,(tagRECT *)p1,&local_38);
      return iVar2;
    }
  }
  return 0;
}
// int __thiscall OnContextHelp(COleFrameHook * this, int param_1)
// address 180088b70
int param_1_1077(COleFrameHook * p0, int p1) {
  int iVar1;
  
                    /* 0x88b70  4798   */
  if ((*(int64_t *)(p0 + 0x48) == 0) ||
     (*(COleFrameHook **)(*(int64_t *)(p0 + 0x50) + 0xa8) != p0)) {
    return 1;
  }
  iVar1 = __ext_NotifyAllInPlace(p0,p1,__ext_DoContextSensitiveHelp);
  return iVar1;
}
// void __thiscall OnDeactivate(COleClientItem * this)
// address 180088ba0
void self_1217(COleClientItem * p0) {
  CCmdTarget *__ext_pCVar1;
  
                    /* 0x88ba0  4840   */
  if (*(int *)(p0 + 0x90) != 1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,4,1);
    *(uint32_t *)(p0 + 0x90) = 1;
  }
  __ext_pCVar1 = *(CCmdTarget **)(p0 + 0xa8);
  if (__ext_pCVar1 != (CCmdTarget *)0x0) {
    if (*(CCmdTarget **)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0xb8) == __ext_pCVar1) {
      *(uint64_t *)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0xb8) = 0;
      __ext_pCVar1 = *(CCmdTarget **)(p0 + 0xa8);
    }
    __ext_CCmdTarget_InternalRelease(__ext_pCVar1);
    __ext_pCVar1 = *(CCmdTarget **)(p0 + 0xb0);
    *(uint64_t *)(p0 + 0xa8) = 0;
    if (__ext_pCVar1 != (CCmdTarget *)0x0) {
      if (*(CCmdTarget **)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0xb8) == __ext_pCVar1) {
        *(uint64_t *)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0xb8) = 0;
        __ext_pCVar1 = *(CCmdTarget **)(p0 + 0xb0);
      }
      __ext_CCmdTarget_InternalRelease(__ext_pCVar1);
      *(uint64_t *)(p0 + 0xb0) = 0;
    }
  }
  *(uint64_t *)(p0 + 0x98) = 0;
  return;
}
// void __thiscall OnDeactivateAndUndo(COleClientItem * this)
// address 180088c60
void self_1218(COleClientItem * p0) {
  uint32_t uVar1;
  IUnknown *__ext_pIVar2;
  
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceObject));
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    *(uint32_t *)(p0 + 0x60) = uVar1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    if (-1 < *(int *)(p0 + 0x60)) {
      if (*(int *)(p0 + 0x90) == 4) {
        *(uint32_t *)(p0 + 0x90) = 3;
        return;
      }
      return;
    }
  }
  __ext_Close(p0,0);
  return;
}
// void __thiscall OnDeactivateUI(COleClientItem * this, int param_1)
// address 180088c70
void param_1_1078(COleClientItem * p0, int p1) {
  int iVar1;
  int64_t lVar2;
  CWnd *__ext_pCVar3;
  void * __ext_pHVar4;
  int64_t local_res8 [2];
  int64_t local_res18 [2];
  
                    /* 0x88c70  4843   */
  if (*(int *)(p0 + 0x90) != 3) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,4,3);
    *(uint32_t *)(p0 + 0x90) = 3;
  }
  if (*(int64_t *)(p0 + 0x98) != 0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar2 != 0) {
      __ext_CWnd_ModifyStyle(*(CWnd **)(p0 + 0x98),0x2000000,*(uint32_t *)(p0 + 0xa0) & 0x2000000,0);
    }
  }
  local_res8[0] = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18,local_res8,0);
  if (iVar1 != 0) {
    if (local_res18[0] == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    *(uint32_t *)(local_res18[0] + 0x148) = *(uint32_t *)(local_res18[0] + 0x148) | 2;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18[0],3);
    if (iVar1 != 0) {
      *(uint32_t *)(local_res18[0] + 0x148) = *(uint32_t *)(local_res18[0] + 0x148) | 0xc;
    }
    if (local_res8[0] != 0) {
      *(uint32_t *)(local_res8[0] + 0x148) = *(uint32_t *)(local_res8[0] + 0x148) | 2;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8[0],3);
      if (iVar1 != 0) {
        *(uint32_t *)(local_res8[0] + 0x148) = *(uint32_t *)(local_res8[0] + 0x148) | 0xc;
      }
    }
  }
  if (*(int64_t *)(p0 + 0xa8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,*(uint64_t *)(*(int64_t *)(p0 + 0xa8) + 0x40),1);
    __ext_OleSetMenuDescriptor
              ((HOLEMENU)0x0,*(void * *)(*(int64_t *)(*(int64_t *)(p0 + 0xa8) + 0x40) + 0x40),
               (void *)0x0,(LPOLEINPLACEFRAME)0x0,(LPOLEINPLACEACTIVEOBJECT)0x0);
    if (*(int64_t *)(p0 + 0xb0) != 0) {
      __ext_OleSetMenuDescriptor
                ((HOLEMENU)0x0,*(void * *)(*(int64_t *)(*(int64_t *)(p0 + 0xb0) + 0x40) + 0x40),
                 (void *)0x0,(LPOLEINPLACEFRAME)0x0,(LPOLEINPLACEACTIVEOBJECT)0x0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(*(int64_t *)(p0 + 0xa8) + 0x40),0);
    lVar2 = *(int64_t *)(*(int64_t *)(p0 + 0xa8) + 0x40);
    if (*(int64_t *)(lVar2 + 0xb8) == *(int64_t *)(p0 + 0xa8)) {
      *(uint64_t *)(lVar2 + 0xb8) = 0;
    }
    if (*(int64_t *)(p0 + 0xb0) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p0,*(uint64_t *)(*(int64_t *)(p0 + 0xb0) + 0x40),1);
      lVar2 = *(int64_t *)(*(int64_t *)(p0 + 0xb0) + 0x40);
      if (*(int64_t *)(lVar2 + 0xb8) == *(int64_t *)(p0 + 0xb0)) {
        *(uint64_t *)(lVar2 + 0xb8) = 0;
      }
    }
  }
  *(uint64_t *)(p0 + 0xb8) = 0;
  __ext_pCVar3 = AfxGetMainWnd();
  if (__ext_pCVar3 != (CWnd *)0x0) {
    __ext_pCVar3 = __ext_CWnd_GetTopLevelParent(__ext_pCVar3);
    __ext_pHVar4 = __ext_GetActiveWindow();
    if (__ext_pHVar4 == *(void * *)(__ext_pCVar3 + 0x40)) {
      __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)__ext_pCVar3);
    }
  }
  return;
}
// int __thiscall OnDocActivate(COleFrameHook * this, int param_1)
// address 180088ee0
int param_1_1079(COleFrameHook * p0, int p1) {
  COleFrameHook *__ext_pCVar1;
  
                    /* 0x88ee0  4868   */
  if (*(int64_t *)(p0 + 0x48) == 0) {
    p1 = 1;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_pCVar1 = *(COleFrameHook **)(*(int64_t *)(p0 + 0x50) + 0xa8);
    *(uint32_t *)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0x148) =
         *(uint32_t *)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0x148) | 2;
    if (p1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1 + 0x80,0);
      if (*(int64_t *)(*(int64_t *)(p0 + 0x50) + 0xb0) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(int64_t *)(*(int64_t *)(p0 + 0x50) + 0xb0) + 0x80,0);
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1 + 0x80,0,0,0);
      if (__ext_pCVar1 != p0) {
        *(uint64_t *)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0xb8) = 0;
      }
    }
    else {
      *(COleFrameHook **)(*(int64_t *)(__ext_pCVar1 + 0x40) + 0xb8) = __ext_pCVar1;
    }
  }
  return p1;
}
// void __thiscall OnEnableModeless(COleFrameHook * this, int param_1)
// address 180088fd0
void param_1_1080(COleFrameHook * p0, int p1) {
                    /* 0x88fd0  4942   */
  if ((*(int64_t *)(p0 + 0x48) != 0) &&
     (*(COleFrameHook **)(*(int64_t *)(p0 + 0x50) + 0xa8) == p0)) {
    __ext_NotifyAllInPlace(p0,p1,__ext_DoEnableModeless);
  }
  return;
}
// STUBBED: int __thiscall OnGetWindowContext(COleClientItem * this, CFrameWnd * * param_1, CFrameWnd * * param_2, tagOIFI * param_3)
// address 180089000
int param_3_339(...) { return {}; }
// long __thiscall OnInPlaceActivate(XOleIPSite * this)
// address 1800890d0
long self_1219(XOleIPSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x890d0  5096   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall OnInPlaceDeactivate(XOleIPSite * this)
// address 180089170
long self_1220(XOleIPSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x89170  5098   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall OnInitMenu(COleFrameHook * this, CMenu * param_1)
// address 180089210
void param_1_1081(COleFrameHook * p0, CMenu * p1) {
  CObject *__ext_pCVar1;
  
                    /* 0x89210  5092   */
  __ext_pCVar1 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocObjectItem_classCOleDocObjectItem),
                              *(CObject **)(p0 + 0x50));
  if (__ext_pCVar1 != (CObject *)0x0) {
    *(uint32_t *)(__ext_pCVar1 + 0xf0) = 0;
  }
  return;
}
// int __thiscall OnInitMenuPopup(COleFrameHook * this, CMenu * param_1, int param_2, int param_3)
// address 180089240
int param_3_340(COleFrameHook * p0, CMenu * p1, int p2, int p3) {
  CObject *__ext_this_00;
  CWnd *__ext_pCVar1;
  
                    /* 0x89240  5095   */
  if ((((p3 == 0) &&
       (__ext_this_00 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocObjectItem_classCOleDocObjectItem),
                                     *(CObject **)(p0 + 0x50)), __ext_this_00 != (CObject *)0x0)) &&
      (*(int *)(__ext_this_00 + 0xf0) != 0)) &&
     (__ext_pCVar1 = __ext_COleClientItem_GetInPlaceWindow((COleClientItem *)__ext_this_00), __ext_pCVar1 != (CWnd *)0x0))
  {
    __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x117,*(uint64_t *)(p1 + 8),
                 (uint64_t)(uint32_t)p2 & 0xffff);
    return 1;
  }
  return 0;
}
// void __thiscall OnInsertMenus(COleClientItem * this, CMenu * param_1, tagOleMenuGroupWidths * param_2)
// address 1800892c0
void param_2_1234(COleClientItem * p0, CMenu * p1, tagOleMenuGroupWidths * p2) {
  uint8_t *__ext_pHVar1;
  uint8_t *__ext_pHVar2;
  
                    /* 0x892c0  5100   */
  p2->width[0] = 0;
  p2->width[2] = 0;
  p2->width[4] = 0;
  __ext_pHVar1 = *(uint8_t **)(*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x50) + 0x50);
  if (__ext_pHVar1 != (uint8_t *)0x0) {
    __ext_pHVar2 = (uint8_t *)0x0;
    if (p1 != (CMenu *)0x0) {
      __ext_pHVar2 = *(uint8_t **)(p1 + 8);
    }
    __ext_AfxMergeMenus(__ext_pHVar2,__ext_pHVar1,p2->width,0,0);
  }
  return;
}
// int __thiscall OnMenuSelect(COleFrameHook * this, uint param_1, uint param_2, HMENU__ * param_3)
// address 180089310
int param_3_341(COleFrameHook * p0, uint32_t p1, uint32_t p2, uint8_t * p3) {
  uint32_t uVar1;
  CObject *__ext_this_00;
  CWnd *__ext_pCVar2;
  uint8_t *__ext_pHVar3;
  
                    /* 0x89310  5154   */
  __ext_this_00 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocObjectItem_classCOleDocObjectItem),
                               *(CObject **)(p0 + 0x50));
  if (__ext_this_00 != (CObject *)0x0) {
    __ext_pCVar2 = __ext_COleClientItem_GetInPlaceWindow((COleClientItem *)__ext_this_00);
    if ((p2 & 0x10) == 0) {
      uVar1 = *(uint32_t *)(__ext_this_00 + 0xf0);
    }
    else {
      __ext_pHVar3 = (uint8_t *)0x0;
      if (*(int64_t *)(__ext_this_00 + 0xd8) != 0) {
        __ext_pHVar3 = *(uint8_t **)(*(int64_t *)(__ext_this_00 + 0xd8) + 8);
      }
      if (__ext_pHVar3 != p3) {
        return 0;
      }
      *(uint32_t *)(__ext_this_00 + 0xf0) = (uint32_t)(p1 != 0);
      uVar1 = p1;
    }
    if ((uVar1 != 0) && (__ext_pCVar2 != (CWnd *)0x0)) {
      __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x11f,
                   ((uint64_t)p2 & 0xffff) << 0x10 | (uint64_t)(p1 & 0xffff),
                   (int64_t)p3);
      return 1;
    }
  }
  return 0;
}
// void __thiscall OnPaletteChanged(COleFrameHook * this, CWnd * param_1)
// address 1800893e0
void param_1_1082(COleFrameHook * p0, CWnd * p1) {
  CWnd *__ext_pCVar1;
  uint64_t __ext_wParam;
  
                    /* 0x893e0  5270   */
  __ext_pCVar1 = __ext_COleClientItem_GetInPlaceWindow(*(COleClientItem **)(p0 + 0x50));
  __ext_wParam = 0;
  if (__ext_pCVar1 != (CWnd *)0x0) {
    if (p1 != (CWnd *)0x0) {
      __ext_wParam = *(uint64_t *)(p1 + 0x40);
    }
    __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x311,__ext_wParam,0);
  }
  return;
}
// long __thiscall OnPosRectChange(XOleIPSite * this, tagRECT * param_1)
// address 180089430
long param_1_1083(XOleIPSite * p0, tagRECT * p1) {
  uint8_t __ext_auStack_68 [32];
  uint32_t local_48;
  uint64_t local_40;
  int64_t local_38;
  uint64_t local_30;
  tagRECT local_20;
  uint64_t local_10;
  
                    /* 0x89430  5279   */
  local_30 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + -0x98));
  local_48 = 0x8000ffff;
  __ext_CopyRect(&local_20,p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0,&local_20);
  *(uint64_t *)(local_38 + 8) = local_40;
  return 0;
}
// int __thiscall OnPreTranslateMessage(COleFrameHook * this, tagMSG * param_1)
// address 180089510
int param_1_1084(COleFrameHook * p0, tagMSG * p1) {
  int iVar1;
  CObject *__ext_this_00;
  CWnd *__ext_pCVar2;
  int64_t __ext_LVar3;
  uint8_t bVar4;
  
                    /* 0x89510  5290   */
  if ((*(int64_t *)(p0 + 0x48) == 0) ||
     (*(COleFrameHook **)(*(CObject **)(p0 + 0x50) + 0xa8) != p0)) {
    return 0;
  }
  if (p1->message - 0x100 < 9) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x48),p1);
    bVar4 = iVar1 == 0;
  }
  else {
    if (p1->message != 0x111) {
      return 0;
    }
    __ext_this_00 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocObjectItem_classCOleDocObjectItem),
                                 *(CObject **)(p0 + 0x50));
    if (__ext_this_00 == (CObject *)0x0) {
      return 0;
    }
    __ext_LVar3 = 1;
    if ((*(int *)(__ext_this_00 + 0xf0) != 0) &&
       (__ext_pCVar2 = __ext_COleClientItem_GetInPlaceWindow((COleClientItem *)__ext_this_00), __ext_pCVar2 != (CWnd *)0x0)
       ) {
      __ext_LVar3 = __ext_SendMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x111,p1->wParam,p1->lParam);
    }
    bVar4 = __ext_LVar3 == 0;
  }
  return (uint32_t)bVar4;
}
// int __thiscall OnQueryNewPalette(COleFrameHook * this)
// address 1800895e0
int self_1221(COleFrameHook * p0) {
  CWnd *__ext_pCVar1;
  int64_t __ext_LVar2;
  uint32_t uVar3;
  
                    /* 0x895e0  5310   */
  __ext_pCVar1 = __ext_COleClientItem_GetInPlaceWindow(*(COleClientItem **)(p0 + 0x50));
  uVar3 = 0;
  if (__ext_pCVar1 != (CWnd *)0x0) {
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x30f,0,0);
    uVar3 = (uint32_t)(__ext_LVar2 != 0);
  }
  return uVar3;
}
// void __thiscall OnRecalcLayout(COleFrameHook * this)
// address 180089630
void self_1222(COleFrameHook * p0) {
  uint8_t __ext_auStack_58 [48];
  uint8_t local_28 [16];
  uint64_t local_18;
  
                    /* 0x89630  5318   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  if (*(int64_t *)(p0 + 0x48) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x40),1,local_28);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x48),local_28,p0 + 0x80,
               *(COleFrameHook **)(*(int64_t *)(p0 + 0x50) + 0xa8) == p0);
  }
  return;
}
// void __thiscall OnRemoveMenus(COleClientItem * this, CMenu * param_1)
// address 1800896c0
void param_1_1085(COleClientItem * p0, CMenu * p1) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x896c0  5324   */
  __ext_pHVar1 = *(uint8_t **)(*(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x50) + 0x50);
  if ((__ext_pHVar1 != (uint8_t *)0x0) && (p1 != (CMenu *)0x0)) {
    __ext_AfxUnmergeMenus(*(uint8_t **)(p1 + 8),__ext_pHVar1,(uint8_t *)0x0);
  }
  return;
}
// int __thiscall OnScrollBy(COleClientItem * this, CSize param_1)
// address 180089700
int param_2_1237(COleClientItem * p0, uint64_t p1) {
  int iVar1;
  CSplitterWnd *__ext_pCVar2;
  
                    /* 0x89700  5368   */
  __ext_pCVar2 = __ext_CView_GetParentSplitter(*(CWnd **)(p0 + 0x98),0);
  if (__ext_pCVar2 == (CSplitterWnd *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x98),p1,1);
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,*(uint64_t *)(p0 + 0x98),p1,1);
  }
  return iVar1;
}
// void __thiscall OnSetMenu(COleClientItem * this, CMenu * param_1, void * param_2, HWND__ * param_3)
// address 180089780
void param_3_342(COleClientItem * p0, CMenu * p1, void * p2, uint8_t * p3) {
  int64_t lVar1;
  int64_t lVar2;
  uint64_t uVar3;
  
                    /* 0x89780  5411   */
  if ((*(int64_t *)(p0 + 0xa8) != 0) &&
     (lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0xa8) + 0x40), lVar1 != 0)) {
    if ((*(int64_t *)(p0 + 0xb0) != 0) &&
       (lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1),
       *(int64_t *)(*(int64_t *)(p0 + 0xb0) + 0x40) != lVar2)) {
      return;
    }
    if (p1 == (CMenu *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint64_t *)(p1 + 8);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,uVar3);
    __ext_OleSetMenuDescriptor
              (p2,*(void * *)(lVar1 + 0x40),p3,(LPOLEINPLACEFRAME)0x0,
               (LPOLEINPLACEACTIVEOBJECT)0x0);
    if ((*(int64_t *)(p0 + 0xb0) != 0) &&
       (lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0xb0) + 0x40), lVar1 != 0)) {
      __ext_OleSetMenuDescriptor
                (p2,*(void * *)(lVar1 + 0x40),p3,(LPOLEINPLACEFRAME)0x0,
                 (LPOLEINPLACEACTIVEOBJECT)0x0);
    }
  }
  return;
}
// int __thiscall OnShowControlBars(COleClientItem * this, CFrameWnd * param_1, int param_2)
// address 180089890
int param_2_1238(COleClientItem * p0, CFrameWnd * p1, int p2) {
  CControlBar *__ext_pCVar1;
  int iVar2;
  void **__ext_ppvVar3;
  int iVar4;
  uint8_t *local_res20;
  
                    /* 0x89890  5430   */
  local_res20 = *(uint8_t **)(p1 + 200);
  iVar4 = 0;
  if (p2 == 0) {
    while (local_res20 != (uint8_t *)0x0) {
      __ext_ppvVar3 = __ext_CPtrList_GetNext((CPtrList *)(p1 + 0xc0),&local_res20);
      __ext_pCVar1 = *__ext_ppvVar3;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
      if ((iVar2 != 0) && (((uint8_t)__ext_pCVar1[0xac] & 8) != 0)) {
        *(uint32_t *)(__ext_pCVar1 + 0xa8) = *(uint32_t *)(__ext_pCVar1 + 0xa8) | 4;
        __ext_CFrameWnd_ShowControlBar(p1,__ext_pCVar1,0,1);
        iVar4 = 1;
      }
    }
  }
  else {
    while (local_res20 != (uint8_t *)0x0) {
      __ext_ppvVar3 = __ext_CPtrList_GetNext((CPtrList *)(p1 + 0xc0),&local_res20);
      __ext_pCVar1 = *__ext_ppvVar3;
      if ((((uint8_t)__ext_pCVar1[0xac] & 8) != 0) && ((*(uint32_t *)(__ext_pCVar1 + 0xa8) & 4) != 0)) {
        *(uint32_t *)(__ext_pCVar1 + 0xa8) = *(uint32_t *)(__ext_pCVar1 + 0xa8) & 0xfffffffb;
        __ext_CFrameWnd_ShowControlBar(p1,__ext_pCVar1,1,1);
        iVar4 = 1;
      }
    }
  }
  return iVar4;
}
// long __thiscall OnUIActivate(XOleIPSite * this)
// address 1800899a0
long self_1223(XOleIPSite * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x899a0  5489   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall OnUIDeactivate(XOleIPSite * this, int param_1)
// address 180089a40
long param_1_1086(XOleIPSite * p0, int p1) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x89a40  5492   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0,p1,__ext_in_R8,__ext_in_R9,uVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall OnUpdateFrameTitle(COleFrameHook * this)
// address 180089af0
int self_1224(COleFrameHook * p0) {
  int64_t *__ext_plVar1;
  int iVar2;
  
                    /* 0x89af0  5528   */
  if ((*(int64_t *)(p0 + 0x48) == 0) ||
     (__ext_plVar1 = *(int64_t **)(p0 + 0x50), (COleFrameHook *)__ext_plVar1[0x15] != p0)) {
    return 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(*__ext_plVar1 + 0x170))(__ext_plVar1);
  return iVar2;
}
// long __thiscall QueryInterface(XOleCommandTarget * this, _GUID * param_1, void * * param_2)
// address 180089b30
long param_2_1243(XOleCommandTarget * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x88),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleInPlaceFrame * this, _GUID * param_1, void * * param_2)
// address 180089b50
long param_2_1244(XOleInPlaceFrame * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x80),p1,p2);
  return uVar1;
}
// long __thiscall QueryStatus(XOleCommandTarget * this, _GUID * param_1, ulong param_2, _tagOLECMD * param_3, _tagOLECMDTEXT * param_4)
// address 180089b60
long param_4_417(XOleCommandTarget * p0, uint8_t * p1, uint32_t p2, uint8_t * p3, uint8_t * p4) {
  long lVar1;
  CObject *__ext_pCVar2;
  
                    /* 0x89b60  5796   */
  lVar1 = -0x7ffbfefc;
  __ext_pCVar2 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_COleDocObjectItem_classCOleDocObjectItem),
                              *(CObject **)(p0 + -0x38));
  if (__ext_pCVar2 != (CObject *)0x0) {
    lVar1 = __ext__AfxQueryStatusOleCommandHelper((CCmdTarget *)__ext_pCVar2,p1,p2,p3,p4);
  }
  return lVar1;
}
// int __thiscall ReactivateAndUndo(COleClientItem * this)
// address 180089be0
int self_1225(COleClientItem * p0) {
  uint32_t uVar1;
  IUnknown *__ext_pIVar2;
  
                    /* 0x89be0  5801   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceObject));
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    *(uint32_t *)(p0 + 0x60) = uVar1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    if (-1 < *(int *)(p0 + 0x60)) {
      return 1;
    }
  }
  __ext_Close(p0,0);
  return 0;
}
// ulong __thiscall Release(XOleCommandTarget * this)
// address 180089c60
uint32_t self_1226(XOleCommandTarget * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x88));
  return uVar1;
}
// ulong __thiscall Release(XOleObject * this)
// address 180089c80
uint32_t self_1227(XOleObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0xd0));
  return uVar1;
}
// ulong __thiscall Release(XOleInPlaceFrame * this)
// address 180089ca0
uint32_t self_1228(XOleInPlaceFrame * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x80));
  return uVar1;
}
// long __thiscall RemoveMenus(XOleInPlaceFrame * this, HMENU__ * param_1)
// address 180089cb0
long param_1_1087(XOleInPlaceFrame * p0, uint8_t * p1) {
  uint64_t uVar1;
  CMenu *__ext_pCVar2;
  long lVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar4;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x89cb0  5965   */
  uVar4 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  uVar1 = *(uint64_t *)(p0 + -0x30);
  __ext_pCVar2 = __ext_CMenu_FromHandle(p1);
  lVar3 = 0;
  if (__ext_pCVar2 == (CMenu *)0x0) {
    lVar3 = -0x7fffbffb;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,__ext_pCVar2,__ext_in_R8,__ext_in_R9,uVar4);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// long __thiscall RequestBorderSpace(XOleInPlaceFrame * this, tagRECT * param_1)
// address 180089d80
long param_1_1088(XOleInPlaceFrame * p0, tagRECT * p1) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x89d80  5994   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + -0x40),2,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return ~-(uint32_t)(iVar1 != 0) & 0x800401a1;
}
// long __thiscall Scroll(XOleIPSite * this, tagSIZE param_1)
// address 180089df0
long param_1_1089(XOleIPSite * p0, tagSIZE p1) {
  int iVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x89df0  6103   */
  uVar2 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x98));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0xd0,p1,__ext_in_R8,__ext_in_R9,uVar2);
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(iVar1 == 0);
}
// long __thiscall SetActiveObject(XOleInPlaceFrame * this, IOleInPlaceActiveObject * param_1, ushort * param_2)
// address 180089ea0
long param_2_1249(XOleInPlaceFrame * p0, IOleInPlaceActiveObject * p1, uint16_t * p2) {
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x89ea0  6197   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x48));
  __ext__AfxRelease((IUnknown **)(p0 + -0x38));
  *(IOleInPlaceActiveObject **)(p0 + -0x38) = p1;
  if (p1 != (IOleInPlaceActiveObject *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  __ext_CString_Empty((CString *)(p0 + -8));
  if ((p2 != (uint16_t *)0x0) && (p1 != (IOleInPlaceActiveObject *)0x0)) {
    __ext_CString_operator=((CString *)(p0 + -8),p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(local_20 + 8) = local_28;
  return 0;
}
// long __thiscall SetBorderSpace(XOleInPlaceFrame * this, tagRECT * param_1)
// address 180089fa0
long param_1_1090(XOleInPlaceFrame * p0, tagRECT * p1) {
  int64_t lVar1;
  int iVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x89fa0  6247   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  lVar1 = *(int64_t *)(p0 + -0x40);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,3,p1);
  if (iVar2 != 0) {
    *(uint32_t *)(lVar1 + 0x148) = *(uint32_t *)(lVar1 + 0x148) | 8;
    __ext_PostMessageW(*(void * *)(lVar1 + 0x40),0x36a,0,0);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + -0x30),lVar1,p1 == (tagRECT *)0x0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall SetItemRects(COleClientItem * this, tagRECT * param_1, tagRECT * param_2)
// address 18008a060
int param_2_1252(COleClientItem * p0, tagRECT * p1, tagRECT * p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  IUnknown *__ext_pIVar3;
  uint8_t __ext_auStack_68 [32];
  tagRECT local_48;
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x8a060  6392   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_pIVar3 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleInPlaceObject));
  uVar2 = 0;
  if (__ext_pIVar3 != (IUnknown *)0x0) {
    if (p1 == (tagRECT *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_48);
      p1 = &local_48;
    }
    if (p2 == (tagRECT *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_38);
      p2 = &local_38;
    }
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,p1,p2);
    *(uint32_t *)(p0 + 0x60) = uVar1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3);
    uVar2 = ~*(uint32_t *)(p0 + 0x60) >> 0x1f;
  }
  return uVar2;
}
// long __thiscall SetMenu(XOleInPlaceFrame * this, HMENU__ * param_1, void * param_2, HWND__ * param_3)
// address 18008a140
long param_3_343(XOleInPlaceFrame * p0, uint8_t * p1, void * p2, uint8_t * p3) {
  uint64_t uVar1;
  CMenu *__ext_pCVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x8a140  6413   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  uVar1 = *(uint64_t *)(p0 + -0x30);
  __ext_pCVar2 = __ext_CMenu_FromHandle(p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,__ext_pCVar2,p2,p3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall SetStatusText(XOleInPlaceFrame * this, ushort * param_1)
// address 18008a220
long param_1_1091(XOleInPlaceFrame * p0, uint16_t * p1) {
                    /* 0x8a220  6557   */
  __ext_SendMessageW(*(void * *)(*(int64_t *)(p0 + -0x40) + 0x40),0x362,0,(int64_t)p1);
  return 0;
}
// STUBBED: long __thiscall TranslateAcceleratorW(XOleInPlaceFrame * this, tagMSG * param_1, ushort param_2)
// address 18008a260
long param_2_1255(...) { return {}; }
// void __thiscall Activate(COleClientItem * this, long param_1, CView * param_2, tagMSG * param_3)
// address 18008a380
void param_3_344(COleClientItem * p0, long p1, CView * p2, tagMSG * p3) {
  uint64_t uVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  uint8_t *__ext_p_Var4;
  uint64_t uVar5;
  tagRECT *__ext_ptVar6;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint64_t local_70;
  tagRECT *local_68;
  tagRECT local_58;
  uint64_t local_48;
  
                    /* 0x8a380  1309   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  if (*(int64_t *)(p0 + 0x98) == 0) {
    *(CView **)(p0 + 0x98) = p2;
  }
  __ext_p_Var4 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  __ext_ptVar6 = (tagRECT *)0x0;
  uVar1 = *(uint64_t *)(__ext_p_Var4 + 8);
  *(uint64_t *)(__ext_p_Var4 + 8) = 0;
  if (p2 != (CView *)0x0) {
    __ext_SetRectEmpty(&local_58);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_BVar2 = __ext_IsRectEmpty(&local_58);
    if (__ext_BVar2 == 0) {
      __ext_ptVar6 = &local_58;
      *(CView **)(__ext_p_Var4 + 8) = p2;
    }
  }
  uVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (p2 == (CView *)0x0) {
    local_70 = 0;
  }
  else {
    local_70 = *(uint64_t *)(p2 + 0x40);
  }
  local_78 = 0xffffffff;
  local_68 = __ext_ptVar6;
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x48),p1,p3,uVar5)
  ;
  *(uint64_t *)(__ext_p_Var4 + 8) = uVar1;
  if (1 < *(int *)(p0 + 0x90) - 3U) {
    *(uint64_t *)(p0 + 0x98) = 0;
  }
  p0[0x7c] = (COleClientItem)(iVar3 < 0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar3);
  return;
}
// int __thiscall ActivateAs(COleClientItem * this, ushort * param_1, _GUID * param_2, _GUID * param_3)
// address 18008a4c0
int param_3_345(COleClientItem * p0, uint16_t * p1, uint8_t * p2, uint8_t * p3) {
  COleDocument *__ext_this_00;
  long lVar1;
  int iVar2;
  CDocItem *__ext_this_01;
  uint8_t *local_res8 [4];
  
                    /* 0x8a4c0  1312   */
  lVar1 = __ext__AfxOleDoTreatAsClass(p1,p2,p3);
  *(long *)(p0 + 0x60) = lVar1;
  if (lVar1 < 0) {
    iVar2 = 0;
  }
  else {
    __ext_this_00 = *(COleDocument **)(p0 + 0x40);
    local_res8[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    while( true ) {
      __ext_this_01 = __ext_COleDocument_GetNextItemOfKind
                          (__ext_this_00,local_res8,(CRuntimeClass *)__mk_addr_of(__ext_classCOleClientItem));
      if (__ext_this_01 == (CDocItem *)0x0) break;
      __ext_Reload((COleClientItem *)__ext_this_01);
    }
    iVar2 = 1;
  }
  return iVar2;
}
// int __cdecl CanCreateFromData(COleDataObject * param_1)
// address 18008a540
int param_1_1092(COleDataObject * p0) {
  int iVar1;
  int32_t __ext_HVar2;
  
                    /* 0x8a540  1754   */
  if (*(int *)(p0 + 0x10) != 0) {
    iVar1 = __ext_CanPaste();
    return iVar1;
  }
  __ext_COleDataObject_EnsureClipboardObject(p0);
  if (((*(LPDATAOBJECT *)p0 == (LPDATAOBJECT)0x0) ||
      (__ext_HVar2 = __ext_OleQueryCreateFromData(*(LPDATAOBJECT *)p0), __ext_HVar2 < 0)) || (__ext_HVar2 == 1)) {
    return 0;
  }
  return 1;
}
// int __cdecl CanCreateLinkFromData(COleDataObject * param_1)
// address 18008a590
int param_1_1093(COleDataObject * p0) {
  int iVar1;
  int32_t __ext_HVar2;
  
                    /* 0x8a590  1755   */
  if (*(int *)(p0 + 0x10) != 0) {
    iVar1 = __ext_CanPasteLink();
    return iVar1;
  }
  __ext_COleDataObject_EnsureClipboardObject(p0);
  if (((*(LPDATAOBJECT *)p0 == (LPDATAOBJECT)0x0) ||
      (__ext_HVar2 = __ext_OleQueryLinkFromData(*(LPDATAOBJECT *)p0), __ext_HVar2 < 0)) || (__ext_HVar2 == 1)) {
    return 0;
  }
  return 1;
}
// int __cdecl CanPaste(void)
// address 18008a5e0
int COleClientItem_CanPaste(void) {
  uint8_t __ext_BVar1;
  
                    /* 0x8a5e0  1761   */
  __ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8c8);
  if ((((__ext_BVar1 == 0) && (__ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8c4), __ext_BVar1 == 0)) &&
      (__ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8d8), __ext_BVar1 == 0)) &&
     (((__ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8dc), __ext_BVar1 == 0 &&
       (__ext_BVar1 = __ext_IsClipboardFormatAvailable(3), __ext_BVar1 == 0)) &&
      ((__ext_BVar1 = __ext_IsClipboardFormatAvailable(8), __ext_BVar1 == 0 &&
       (__ext_BVar1 = __ext_IsClipboardFormatAvailable(2), __ext_BVar1 == 0)))))) {
    __ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8bc);
    if (__ext_BVar1 == 0) {
      return 0;
    }
    __ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext___oleData);
    if (__ext_BVar1 == 0) {
      return 0;
    }
  }
  return 1;
}
// int __cdecl CanPasteLink(void)
// address 18008a6d0
int COleClientItem_CanPasteLink(void) {
  uint8_t __ext_BVar1;
  
                    /* 0x8a6d0  1764   */
  __ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext__DAT_18014c8cc);
  if ((((__ext_BVar1 == 0) && (__ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8d8), __ext_BVar1 == 0)) &&
      (__ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8dc), __ext_BVar1 == 0)) &&
     (__ext_BVar1 = __ext_IsClipboardFormatAvailable(__ext_DAT_18014c8c0), __ext_BVar1 == 0)) {
    return 0;
  }
  return 1;
}
// int __thiscall ConvertTo(COleClientItem * this, _GUID * param_1)
// address 18008a750
int param_1_1094(COleClientItem * p0, uint8_t * p1) {
  COleClientItem *__ext_ppvObj;
  uint32_t uVar1;
  IUnknown *__ext_pIVar2;
  IUnknown *__ext_pIVar3;
  long lVar4;
  int iVar5;
  int32_t __ext_HVar6;
  IUnknown *local_res8;
  IUnknown *local_res18 [2];
  
                    /* 0x8a750  2064   */
  __ext_Close(p0,0);
  lVar4 = __ext__AfxOleDoConvert(*(IStorage **)(p0 + 0x68),p1);
  *(long *)(p0 + 0x60) = lVar4;
  if (lVar4 < 0) {
    iVar5 = 0;
  }
  else {
    __ext_pIVar2 = *(IUnknown **)(p0 + 0x50);
    __ext_ppvObj = p0 + 0x48;
    __ext_pIVar3 = *(IUnknown **)__ext_ppvObj;
    uVar1 = *(uint32_t *)(p0 + 0x78);
    *(void * *)__ext_ppvObj = (void *)0x0;
    *(uint64_t *)(p0 + 0x50) = 0;
    *(uint32_t *)(p0 + 0x78) = 0;
    local_res8 = __ext_pIVar3;
    local_res18[0] = __ext_pIVar2;
    __ext_HVar6 = __ext_OleLoad(*(LPSTORAGE *)(p0 + 0x68),(IID *)__mk_addr_of(__ext_IID_IUnknown),(LPOLECLIENTSITE)0x0,
                    (void * *)__ext_ppvObj);
    iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_HVar6);
    if (iVar5 == 0) {
      *(IUnknown **)__ext_ppvObj = __ext_pIVar3;
      *(IUnknown **)(p0 + 0x50) = __ext_pIVar2;
      *(uint32_t *)(p0 + 0x78) = uVar1;
      __ext_UpdateItemType(p0);
    }
    else {
      __ext__AfxRelease(&local_res8);
      __ext__AfxRelease(local_res18);
    }
  }
  return iVar5;
}
// void __thiscall CopyToClipboard(COleClientItem * this, int param_1)
// address 18008a830
void param_1_1095(COleClientItem * p0, int p1) {
  COleDataSource *__ext_this_00;
  
                    /* 0x8a830  2083   */
  __ext_this_00 = (COleDataSource *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0,0);
  __ext_COleDataSource_SetClipboard(__ext_this_00);
  return;
}
// ulong __thiscall DoDragDrop(COleClientItem * this, tagRECT * param_1, CPoint param_2, int param_3, ulong param_4, tagRECT * param_5)
// address 18008a8a0
uint32_t param_6_28(COleClientItem * p0, int * p1, uint64_t p2, uint32_t p3, uint32_t p4, tagRECT * p5) {
  int iVar1;
  uint32_t uVar2;
  CCmdTarget *__ext_this_00;
  IUnknown *__ext_pIVar3;
  uint64_t local_res18 [2];
  uint8_t __ext_auStackY_b8 [32];
  uint16_t local_78 [4];
  uint64_t local_70;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint64_t local_58;
  tagRECT local_50;
  uint64_t local_38;
  
                    /* 0x8a8a0  2507   */
  local_58 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_b8;
  local_res18[0] = p2;
  __ext_this_00 = (CCmdTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3,local_res18);
  __ext_pIVar3 = __ext_CCmdTarget_GetInterface(__ext_this_00,__mk_addr_of(__ext_IID_IDataObject));
  local_78[0] = __ext_DAT_18014c8cc;
  local_70 = 0;
  local_68 = 1;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,local_78);
  if (iVar1 == 0) {
    p4 = p4 | 4;
  }
  if (p5 == (tagRECT *)0x0) {
    __ext_SetRect(&local_50,*p1,p1[3],*p1,p1[3]);
    p5 = &local_50;
  }
  uVar2 = __ext_COleDataSource_DoDragDrop
                    ((COleDataSource *)__ext_this_00,p4,p5,(COleDropSource *)0x0);
  __ext_CCmdTarget_InternalRelease(__ext_this_00);
  return uVar2;
}
// int __thiscall FreezeLink(COleClientItem * this)
// address 18008aa10
int self_1229(COleClientItem * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  uint64_t uVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  int iVar13;
  IUnknown *__ext_pIVar14;
  IUnknown *local_68;
  uint64_t local_60;
  uint32_t local_58;
  uint32_t local_54;
  
                    /* 0x8aa10  2895   */
  __ext_Close(p0,0);
  __ext_pIVar14 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IDataObject));
  local_60 = 0;
  local_68 = (IUnknown *)0x0;
  local_54 = 1;
  local_58 = 0;
  __ext_COleDataObject_Release((COleDataObject *)&local_68);
  local_54 = 1;
  uVar5 = *(uint64_t *)(p0 + 0x48);
  uVar6 = *(uint64_t *)(p0 + 0x68);
  uVar7 = *(uint64_t *)(p0 + 0x70);
  uVar8 = *(uint64_t *)(p0 + 0x50);
  uVar1 = *(uint32_t *)(p0 + 0x78);
  uVar2 = *(uint32_t *)(p0 + 0x58);
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint32_t *)(p0 + 0x78) = 0;
  local_68 = __ext_pIVar14;
  iVar13 = __ext_CreateStaticFromData(p0,(COleDataObject *)&local_68,1,0,(tagFORMATETC *)0x0);
  if (iVar13 != 0) {
    uVar9 = *(uint64_t *)(p0 + 0x48);
    uVar10 = *(uint64_t *)(p0 + 0x68);
    uVar11 = *(uint64_t *)(p0 + 0x70);
    uVar12 = *(uint64_t *)(p0 + 0x50);
    uVar3 = *(uint32_t *)(p0 + 0x78);
    uVar4 = *(uint32_t *)(p0 + 0x58);
    *(uint64_t *)(p0 + 0x48) = uVar5;
    *(uint64_t *)(p0 + 0x68) = uVar6;
    *(uint64_t *)(p0 + 0x70) = uVar7;
    *(uint64_t *)(p0 + 0x50) = uVar8;
    *(uint32_t *)(p0 + 0x78) = uVar1;
    *(uint32_t *)(p0 + 0x58) = uVar2;
    __ext_Delete(p0,0);
    *(uint64_t *)(p0 + 0x48) = uVar9;
    *(uint64_t *)(p0 + 0x68) = uVar10;
    *(uint64_t *)(p0 + 0x70) = uVar11;
    *(uint64_t *)(p0 + 0x50) = uVar12;
    *(uint32_t *)(p0 + 0x78) = uVar3;
    *(uint32_t *)(p0 + 0x58) = uVar4;
    __ext_UpdateItemType(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,4,*(uint32_t *)(p0 + 0x90));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x40),1);
  }
  else {
    *(uint64_t *)(p0 + 0x48) = uVar5;
    *(uint64_t *)(p0 + 0x68) = uVar6;
    *(uint64_t *)(p0 + 0x70) = uVar7;
    *(uint64_t *)(p0 + 0x50) = uVar8;
    *(uint32_t *)(p0 + 0x78) = uVar1;
  }
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_68);
  return (uint32_t)(iVar13 != 0);
}
// IOleClientSite * __thiscall GetClientSite(COleClientItem * this)
// address 18008ac10
IOleClientSite * self_1230(COleClientItem * p0) {
  IOleClientSite *__ext_pIVar1;
  
                    /* 0x8ac10  3022   */
  __ext_pIVar1 = (IOleClientSite *)__ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IOleClientSite));
  return __ext_pIVar1;
}
// void __thiscall GetClipboardData(COleClientItem * this, COleDataSource * param_1, int param_2, tagPOINT * param_3, tagSIZE * param_4)
// address 18008ac30
void param_4_418(COleClientItem * p0, COleDataSource * p1, int p2, tagPOINT * p3, tagSIZE * p4) {
  int iVar1;
  tagSTGMEDIUM local_28;
  
                    /* 0x8ac30  3029   */
  __ext_GetEmbeddedItemData(p0,&local_28);
  __ext_COleDataSource_CacheData(p1,(uint16_t)__ext_DAT_18014c8c4,&local_28,(tagFORMATETC *)0x0);
  __ext_GetObjectDescriptorData(p0,p3,p4,&local_28);
  __ext_COleDataSource_CacheData(p1,__ext_DAT_18014c8d0,&local_28,(tagFORMATETC *)0x0);
  __ext_AddCachedData(p0,p1);
  if (p2 != 0) {
    iVar1 = __ext_GetLinkSourceData(p0,&local_28);
    if (iVar1 != 0) {
      __ext_COleDataSource_CacheData(p1,__ext_DAT_18014c8cc,&local_28,(tagFORMATETC *)0x0);
      __ext_GetObjectDescriptorData(p0,p3,p4,&local_28);
      __ext_COleDataSource_CacheData(p1,__ext_DAT_18014c8d4,&local_28,(tagFORMATETC *)0x0);
    }
  }
  return;
}
// tagOLEUPDATE __thiscall GetLinkUpdateOptions(COleClientItem * this)
// address 18008ad20
tagOLEUPDATE self_1231(COleClientItem * p0) {
  uint32_t uVar1;
  IUnknown *__ext_pIVar2;
  tagOLEUPDATE local_res8 [2];
  
                    /* 0x8ad20  3454   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleLink));
  if (__ext_pIVar2 == (IUnknown *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  return local_res8[0];
}
// void __thiscall GetUserType(COleClientItem * this, tagUSERCLASSTYPE param_1, CString * param_2)
// address 18008adb0
void param_2_1261(COleClientItem * p0, tagUSERCLASSTYPE p1, CString * p2) {
  uint32_t uVar1;
  uint32_t __ext_in_register_00000014;
  uint16_t *local_res8;
  
                    /* 0x8adb0  4090   */
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x48),CONCAT44(__ext_in_register_00000014,p1),&local_res8
                    );
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1);
  __ext_CString_operator=(p2,local_res8);
  __ext_CoTaskMemFree(local_res8);
  return;
}
// int __thiscall IsLinkUpToDate(COleClientItem * this)
// address 18008ae30
int self_1232(COleClientItem * p0) {
  int iVar1;
  
                    /* 0x8ae30  4379   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (uint32_t)(iVar1 == 0);
}
// COleDataSource * __thiscall OnGetClipboardData(COleClientItem * this, int param_1, tagPOINT * param_2, tagSIZE * param_3)
// address 18008ae60
COleDataSource * param_3_346(COleClientItem * p0, int p1, tagPOINT * p2, tagSIZE * p3) {
  COleDataSource *__ext_this_00;
  COleDataSource *__ext_pCVar1;
  
                    /* 0x8ae60  5007   */
  __ext_this_00 = __ext_operator_new(0x60);
  __ext_pCVar1 = (COleDataSource *)0x0;
  if (__ext_this_00 != (COleDataSource *)0x0) {
    __ext_pCVar1 = (COleDataSource *)__ext_COleDataSource_COleDataSource(__ext_this_00);
  }
  __ext_GetClipboardData(p0,__ext_pCVar1,p1,p2,p3);
  return __ext_pCVar1;
}
// int __thiscall Reload(COleClientItem * this)
// address 18008af30
int self_1233(COleClientItem * p0) {
  int64_t lVar1;
  int iVar2;
  int32_t __ext_HVar3;
  
                    /* 0x8af30  5899   */
  __ext_Close(p0,0);
  __ext__AfxRelease((IUnknown **)(p0 + 0x48));
  __ext__AfxRelease((IUnknown **)(p0 + 0x50));
  lVar1 = *(int64_t *)p0;
  __ext_HVar3 = __ext_OleLoad(*(LPSTORAGE *)(p0 + 0x68),(IID *)__mk_addr_of(__ext_IID_IUnknown),(LPOLECLIENTSITE)0x0,
                  (void * *)(p0 + 0x48));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = (**(code_t **)(lVar1 + 0x198))(p0,__ext_HVar3);
  return iVar2;
}
// void __thiscall Run(COleClientItem * this)
// address 18008afb0
void self_1234(COleClientItem * p0) {
  uint8_t __ext_BVar1;
  int32_t __ext_HVar2;
  
                    /* 0x8afb0  6052   */
  __ext_BVar1 = __ext_OleIsRunning(*(LPOLEOBJECT *)(p0 + 0x48));
  if (__ext_BVar1 == 0) {
    __ext_HVar2 = __ext_OleRun(*(LPUNKNOWN *)(p0 + 0x48));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_HVar2,*(uint64_t *)(*(int64_t *)p0 + 0x1a0));
  }
  return;
}
// void __thiscall SetLinkUpdateOptions(COleClientItem * this, tagOLEUPDATE param_1)
// address 18008b010
void param_1_1096(COleClientItem * p0, tagOLEUPDATE p1) {
  uint32_t uVar1;
  IUnknown *__ext_pIVar2;
  
                    /* 0x8b010  6404   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleLink));
  if (__ext_pIVar2 == (IUnknown *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x1a0))(p0,uVar1);
  return;
}
// int __thiscall SetPrintDevice(COleClientItem * this, tagDVTARGETDEVICE * param_1)
// address 18008b0a0
int param_1_1097(COleClientItem * p0, tagDVTARGETDEVICE * p1) {
  int iVar1;
  int iVar2;
  IOleCache *__ext_pIVar3;
  tagDVTARGETDEVICE *__ext_pv;
  uint32_t local_res18 [2];
  tagDVTARGETDEVICE *local_res20;
  IOleCache *local_48;
  uint16_t local_40 [4];
  tagDVTARGETDEVICE *local_38;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  
                    /* 0x8b0a0  6471   */
  local_res20 = (tagDVTARGETDEVICE *)0x0;
  iVar1 = __ext_GetPrintDeviceInfo(p0,&local_48,&local_res20,local_res18);
  if (iVar1 == 0) {
    __ext_pIVar3 = (IOleCache *)__ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
    if (__ext_pIVar3 == (IOleCache *)0x0) {
      return 0;
    }
  }
  else {
    __ext_pIVar3 = local_48;
  }
  __ext_pv = local_res20;
  iVar1 = 1;
  if (p1 == (tagDVTARGETDEVICE *)0x0) {
    if (local_res20 == (tagDVTARGETDEVICE *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3);
      __ext_pv = (tagDVTARGETDEVICE *)0x0;
      goto LAB_18008b11f;
    }
  }
  else {
    if (((local_res20 != (tagDVTARGETDEVICE *)0x0) && (local_res20->tdSize == p1->tdSize)) &&
       (iVar2 = __ext_memcmp(local_res20,p1,(uint64_t)p1->tdSize), iVar2 == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3);
LAB_18008b11f:
      __ext_CoTaskMemFree(__ext_pv);
      return iVar1;
    }
    local_2c = 0xffffffff;
    local_40[0] = 3;
    local_30 = 1;
    local_28 = 0x20;
    local_38 = p1;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,local_40,0x20,&local_res20);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3);
      iVar1 = 0;
      goto LAB_18008b11f;
    }
    if (__ext_pv == (tagDVTARGETDEVICE *)0x0) goto LAB_18008b1d9;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,local_res18[0]);
  __ext_CoTaskMemFree(__ext_pv);
LAB_18008b1d9:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3);
  return 1;
}
// int __thiscall SetPrintDevice(COleClientItem * this, tagPDW * param_1)
// address 18008b210
int param_1_1098(COleClientItem * p0, tagPDW * p1) {
  int iVar1;
  tagDVTARGETDEVICE *__ext_pv;
  
                    /* 0x8b210  6472   */
  __ext_pv = (tagDVTARGETDEVICE *)0x0;
  if (p1 != (tagPDW *)0x0) {
    __ext_pv = __ext__AfxOleCreateTargetDevice(p1);
  }
  iVar1 = __ext_SetPrintDevice(p0,__ext_pv);
  __ext_CoTaskMemFree(__ext_pv);
  return iVar1;
}
// int __thiscall UpdateLink(COleClientItem * this)
// address 18008b260
int self_1235(COleClientItem * p0) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x8b260  6773   */
  *(uint32_t *)(p0 + 0x60) = 0;
  iVar1 = __ext_IsLinkUpToDate(p0);
  if (iVar1 == 0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint32_t *)(p0 + 0x60) = uVar2;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x40),1);
  }
  return (uint32_t)(*(int *)(p0 + 0x60) == 0);
}
// char * __cdecl AfxAllocTaskAnsiString(char * param_1)
// address 18008b2c0
char * param_1_1099(char * p0) {
  uint32_t uVar1;
  int64_t lVar2;
  char *__ext__Dst;
  
                    /* 0x8b2c0  1400   */
  if (p0 == (char *)0x0) {
    __ext__Dst = (char *)0x0;
  }
  else {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (p0[lVar2] != '\0');
    uVar1 = (int)lVar2 + 1;
    __ext__Dst = __ext_CoTaskMemAlloc((uint64_t)uVar1);
    if (__ext__Dst != (char *)0x0) {
      __ext_memcpy(__ext__Dst,p0,(uint64_t)uVar1);
    }
  }
  return __ext__Dst;
}
// char * __cdecl AfxAllocTaskAnsiString(ushort * param_1)
// address 18008b330
char * param_1_1100(uint16_t * p0) {
  int64_t lVar1;
  char *__ext_lpMultiByteStr;
  uint32_t __ext_cbMultiByte;
  
                    /* 0x8b330  1401   */
  if (p0 == (uint16_t *)0x0) {
    __ext_lpMultiByteStr = (char *)0x0;
  }
  else {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (p0[lVar1] != 0);
    __ext_cbMultiByte = (int)lVar1 * 2 + 2;
    __ext_lpMultiByteStr = __ext_CoTaskMemAlloc((uint64_t)__ext_cbMultiByte);
    if (__ext_lpMultiByteStr != (uint8_t *)0x0) {
      __ext_WideCharToMultiByte(0,0,(uint16_t *)p0,-1,__ext_lpMultiByteStr,__ext_cbMultiByte,(uint8_t *)0x0,(LPBOOL)0x0
                         );
    }
  }
  return __ext_lpMultiByteStr;
}
// ushort * __cdecl AfxAllocTaskWideString(char * param_1)
// address 18008b3d0
uint16_t * param_1_1101(char * p0) {
  uint16_t * __ext_lpWideCharStr;
  uint32_t __ext_cchWideChar;
  int64_t lVar1;
  
                    /* 0x8b3d0  1402   */
  if (p0 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (p0[lVar1] != '\0');
    __ext_cchWideChar = (int)lVar1 + 1;
    if (__ext_cchWideChar < 0x80000000) {
      __ext_lpWideCharStr = __ext_CoTaskMemAlloc((uint64_t)__ext_cchWideChar * 2);
      if (__ext_lpWideCharStr != (uint16_t *)0x0) {
        __ext_MultiByteToWideChar(0,0,p0,-1,__ext_lpWideCharStr,__ext_cchWideChar);
      }
      return (uint16_t *)__ext_lpWideCharStr;
    }
  }
  return (uint16_t *)0x0;
}
// ushort * __cdecl AfxAllocTaskWideString(ushort * param_1)
// address 18008b460
uint16_t * param_1_1102(uint16_t * p0) {
  uint32_t uVar1;
  int64_t lVar2;
  uint16_t *__ext__Dst;
  
                    /* 0x8b460  1403   */
  if (p0 == (uint16_t *)0x0) {
    __ext__Dst = (uint16_t *)0x0;
  }
  else {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (p0[lVar2] != 0);
    uVar1 = (int)lVar2 * 2 + 2;
    __ext__Dst = __ext_CoTaskMemAlloc((uint64_t)uVar1);
    if (__ext__Dst != (uint16_t *)0x0) {
      __ext_memcpy(__ext__Dst,p0,(uint64_t)uVar1);
    }
  }
  return __ext__Dst;
}
// void __cdecl AfxBSTR2CString(CString * param_1, ushort * param_2)
// address 18008b4e0
void param_2_1264(CString * p0, uint16_t * p1) {
  int iVar1;
  uint16_t *__ext__Dst;
  
                    /* 0x8b4e0  1406   */
  iVar1 = __ext_Ordinal_7(p1);
  __ext__Dst = __ext_CString_GetBufferSetLength(p0,iVar1);
  if (__ext__Dst == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_memcpy(__ext__Dst,p1,(int64_t)iVar1 * 2);
  return;
}
// int __thiscall AttachClipboard(COleDataObject * this)
// address 18008b550
int self_1236(COleDataObject * p0) {
                    /* 0x8b550  1658   */
  *(uint32_t *)(p0 + 0x10) = 1;
  return 1;
}
// void __thiscall BeginEnumFormats(COleDataObject * this)
// address 18008b560
void self_1237(COleDataObject * p0) {
                    /* 0x8b560  1673   */
  __ext_EnsureClipboardObject(p0);
  __ext__AfxRelease((IUnknown **)(p0 + 8));
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)p0,1,p0 + 8);
  }
  return;
}
// int __thiscall GetData(COleDataObject * this, ushort param_1, tagSTGMEDIUM * param_2, tagFORMATETC * param_3)
// address 18008b5b0
int param_3_347(COleDataObject * p0, uint16_t p1, tagSTGMEDIUM * p2, tagFORMATETC * p3) {
  int iVar1;
  tagFORMATETC *__ext_ptVar2;
  tagFORMATETC local_28;
  
                    /* 0x8b5b0  3113   */
  __ext_EnsureClipboardObject(p0);
  if (*(int64_t *)p0 != 0) {
    __ext_ptVar2 = __ext__AfxFillFormatEtc(p3,p1,&local_28);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,__ext_ptVar2,p2);
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}
// STUBBED: CFile * __thiscall GetFileData(COleDataObject * this, ushort param_1, tagFORMATETC * param_2)
// address 18008b630
CFile * param_2_1265(...) { return {}; }
// STUBBED: void * __thiscall GetGlobalData(COleDataObject * this, ushort param_1, tagFORMATETC * param_2)
// address 18008b900
void * param_2_1269(...) { return {}; }
// int __thiscall GetNextFormat(COleDataObject * this, tagFORMATETC * param_1)
// address 18008b9e0
int param_1_1103(COleDataObject * p0, tagFORMATETC * p1) {
  IUnknown *__ext_pIVar1;
  int iVar2;
  
                    /* 0x8b9e0  3594   */
  __ext_pIVar1 = *(IUnknown **)(p0 + 8);
  if (__ext_pIVar1 != (IUnknown *)0x0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1,1,p1);
    if (iVar2 == 0) {
      return 1;
    }
    __ext__AfxRelease((IUnknown **)(p0 + 8));
  }
  return 0;
}
// undefined __thiscall XDataObject(XDataObject * this)
// address 18008ba30
XDataObject * self_1238(XDataObject * p0) {
                    /* 0x8ba30  738   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall CacheGlobalData(COleDataSource * this, ushort param_1, void * param_2, tagFORMATETC * param_3)
// address 18008ba50
void param_3_348(COleDataSource * p0, uint16_t p1, void * p2, tagFORMATETC * p3) {
  tagFORMATETC *__ext_ptVar1;
  AFX_DATACACHE_ENTRY *__ext_pAVar2;
  tagFORMATETC local_28;
  
                    /* 0x8ba50  1713   */
  __ext_ptVar1 = __ext__AfxFillFormatEtc(p3,p1,&local_28);
  __ext_ptVar1->tymed = 1;
  __ext_pAVar2 = __ext_GetCacheEntry(p0,__ext_ptVar1,1);
  *(uint64_t *)(__ext_pAVar2 + 0x30) = 0;
  *(uint32_t *)(__ext_pAVar2 + 0x20) = 1;
  *(void **)(__ext_pAVar2 + 0x28) = p2;
  return;
}
// long __thiscall DAdvise(XDataObject * this, tagFORMATETC * param_1, ulong param_2, IAdviseSink * param_3, ulong * param_4)
// address 18008bab0
long param_4_419(XDataObject * p0, tagFORMATETC * p1, uint32_t p2, IAdviseSink * p3, uint32_t * p4) {
                    /* 0x8bab0  2283   */
  *p4 = 0;
  return -0x7ffbfffd;
}
// long __thiscall DUnadvise(XDataObject * this, ulong param_1)
// address 18008bad0
long param_1_1104(XDataObject * p0, uint32_t p1) {
                    /* 0x8bad0  2610   */
  return -0x7ffbfffd;
}
// void __thiscall DelayRenderFileData(COleDataSource * this, ushort param_1, tagFORMATETC * param_2)
// address 18008bae0
void param_2_1270(COleDataSource * p0, uint16_t p1, tagFORMATETC * p2) {
  tagFORMATETC *__ext_ptVar1;
  AFX_DATACACHE_ENTRY *__ext_pAVar2;
  tagFORMATETC local_28;
  
                    /* 0x8bae0  2402   */
  __ext_ptVar1 = __ext__AfxFillFormatEtc(p2,p1,&local_28);
  __ext_ptVar1->tymed = 5;
  __ext_pAVar2 = __ext_GetCacheEntry(p0,__ext_ptVar1,1);
  *(uint32_t *)(__ext_pAVar2 + 0x20) = 0;
  *(uint64_t *)(__ext_pAVar2 + 0x28) = 0;
  *(uint64_t *)(__ext_pAVar2 + 0x30) = 0;
  return;
}
// void __thiscall DelaySetData(COleDataSource * this, ushort param_1, tagFORMATETC * param_2)
// address 18008bb30
void param_2_1271(COleDataSource * p0, uint16_t p1, tagFORMATETC * p2) {
  tagFORMATETC *__ext_ptVar1;
  AFX_DATACACHE_ENTRY *__ext_pAVar2;
  tagFORMATETC local_28;
  
                    /* 0x8bb30  2403   */
  __ext_ptVar1 = __ext__AfxFillFormatEtc(p2,p1,&local_28);
  __ext_pAVar2 = __ext_GetCacheEntry(p0,__ext_ptVar1,2);
  *(uint32_t *)(__ext_pAVar2 + 0x20) = 0;
  *(uint64_t *)(__ext_pAVar2 + 0x28) = 0;
  *(uint64_t *)(__ext_pAVar2 + 0x30) = 0;
  return;
}
// long __thiscall EnumDAdvise(XDataObject * this, IEnumSTATDATA * * param_1)
// address 18008bb80
long param_1_1105(XDataObject * p0, IEnumSTATDATA ** p1) {
                    /* 0x8bb80  2688   */
  *p1 = (IEnumSTATDATA *)0x0;
  return -0x7ffbfffd;
}
// void __cdecl FlushClipboard(void)
// address 18008bba0
void COleDataSource_FlushClipboard(void) {
  COleDataSource *__ext_pCVar1;
  
                    /* 0x8bba0  2836   */
  __ext_pCVar1 = __ext_GetClipboardOwner();
  if (__ext_pCVar1 != (COleDataSource *)0x0) {
    __ext_OleFlushClipboard();
  }
  return;
}
// long __thiscall GetCanonicalFormatEtc(XDataObject * this, tagFORMATETC * param_1, tagFORMATETC * param_2)
// address 18008bbd0
long param_2_1272(XDataObject * p0, tagFORMATETC * p1, tagFORMATETC * p2) {
                    /* 0x8bbd0  2989  
                       0x8bbd0  2990  
                       0x8bbd0  2991   */
  return 0x40130;
}
// COleDataSource * __cdecl GetClipboardOwner(void)
// address 18008bbe0
COleDataSource * COleDataSource_GetClipboardOwner(void) {
  int32_t __ext_HVar1;
  uint8_t *__ext_p_Var2;
  LPDATAOBJECT __ext_pDataObj;
  uint8_t *__ext_in_RCX;
  
                    /* 0x8bbe0  3037   */
  __ext_p_Var2 = __ext_CProcessLocal_GetData(__ext_in_RCX);
  if (*(CCmdTarget **)(__ext_p_Var2 + 0x10) != (CCmdTarget *)0x0) {
    __ext_pDataObj = (LPDATAOBJECT)
               __ext_CCmdTarget_GetInterface(*(CCmdTarget **)(__ext_p_Var2 + 0x10),__mk_addr_of(__ext_IID_IDataObject));
    __ext_HVar1 = __ext_OleIsCurrentClipboard(__ext_pDataObj);
    if (__ext_HVar1 == 0) {
      return *(COleDataSource **)(__ext_p_Var2 + 0x10);
    }
    *(uint64_t *)(__ext_p_Var2 + 0x10) = 0;
  }
  return (COleDataSource *)0x0;
}
// long __thiscall GetDataHere(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18008bc40
long param_2_1273(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  int iVar1;
  AFX_DATACACHE_ENTRY *__ext_pAVar2;
  long lVar3;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x8bc40  3125   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x20));
  p1->tymed = p2->tymed;
  __ext_pAVar2 = __ext_Lookup((COleDataSource *)(p0 + -0x58),p1,1);
  if (__ext_pAVar2 == (AFX_DATACACHE_ENTRY *)0x0) {
    *(uint64_t *)(local_20 + 8) = local_28;
    lVar3 = -0x7ffbff9c;
  }
  else {
    if (((tagSTGMEDIUM *)(__ext_pAVar2 + 0x20))->tymed == 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        ((COleDataSource *)(p0 + -0x58),p1,p2);
      lVar3 = -0x7ffbff9c;
      if (iVar1 != 0) {
        lVar3 = 0;
      }
    }
    else {
      iVar1 = __ext__AfxCopyStgMedium(p1->cfFormat,p2,(tagSTGMEDIUM *)(__ext_pAVar2 + 0x20));
      if (iVar1 == 0) {
        lVar3 = -0x7ffbff9c;
      }
      else {
        lVar3 = 0;
      }
    }
    *(uint64_t *)(local_20 + 8) = local_28;
  }
  return lVar3;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CEnumFormatEtc * this)
// address 18008bd60
AFX_INTERFACEMAP * self_1239(CEnumFormatEtc * p0) {
                    /* 0x8bd60  3370   */
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// STUBBED: int __thiscall OnRenderData(COleDataSource * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18008bd70
int param_2_1276(...) { return {}; }
// long __thiscall QueryGetData(XDataObject * this, tagFORMATETC * param_1)
// address 18008bf40
long param_1_1106(XDataObject * p0, tagFORMATETC * p1) {
  AFX_DATACACHE_ENTRY *__ext_pAVar1;
  
                    /* 0x8bf40  5772   */
  __ext_pAVar1 = __ext_Lookup((COleDataSource *)(p0 + -0x58),p1,1);
  return ~-(uint32_t)(__ext_pAVar1 != (AFX_DATACACHE_ENTRY *)0x0) & 0x80040064;
}
// void __thiscall SetClipboard(COleDataSource * this)
// address 18008bf70
void self_1240(COleDataSource * p0) {
  int32_t __ext_HVar1;
  uint8_t *__ext_this_00;
  uint8_t *__ext_p_Var2;
  
                    /* 0x8bf70  6276   */
  __ext_this_00 = (uint8_t *)
            __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IDataObject));
  __ext_HVar1 = __ext_OleSetClipboard((LPDATAOBJECT)__ext_this_00);
  if (__ext_HVar1 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar1);
  }
  __ext_p_Var2 = __ext_CProcessLocal_GetData(__ext_this_00);
  *(COleDataSource **)(__ext_p_Var2 + 0x10) = p0;
  __ext_CCmdTarget_InternalRelease((CCmdTarget *)p0);
  return;
}
// long __thiscall SetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, int param_3)
// address 18008bfc0
long param_3_349(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2, int p3) {
  int iVar1;
  AFX_DATACACHE_ENTRY *__ext_pAVar2;
  long lVar3;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x8bfc0  6306   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x20));
  __ext_pAVar2 = __ext_Lookup((COleDataSource *)(p0 + -0x58),p1,2);
  if (__ext_pAVar2 == (AFX_DATACACHE_ENTRY *)0x0) {
    lVar3 = -0x7ffbff9c;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      ((COleDataSource *)(p0 + -0x58),p1,p2,p3);
    lVar3 = -0x7fff0001;
    if (iVar1 != 0) {
      lVar3 = 0;
    }
  }
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar3;
}
// undefined __thiscall COleDispatchException(COleDispatchException * this, ushort * param_1, uint param_2, ushort param_3)
// address 18008c0c0
COleDispatchException * param_3_350(COleDispatchException * p0, uint16_t * p1, uint32_t p2, uint16_t p3) {
                    /* 0x8c0c0  479   */
  *(uint32_t *)(p0 + 8) = 1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x28) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x30) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 0x20) = -(uint32_t)(p2 != 0) & p2 + 0x60000;
  *(uint16_t *)(p0 + 0x10) = p3;
  if (p1 != (uint16_t *)0x0) {
    __ext_CString_operator=((CString *)(p0 + 0x18),p1);
  }
  *(uint32_t *)(p0 + 0x38) = ~-(uint32_t)(p3 != 0) & 0x8000ffff;
  return p0;
}
// undefined __thiscall COleDispatchImpl(COleDispatchImpl * this)
// address 18008c1a0
COleDispatchImpl * self_1241(COleDispatchImpl * p0) {
                    /* 0x8c1a0  480   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleDispatchException(COleDispatchException * this)
// address 18008c1c0
void self_1242(COleDispatchException * p0) {
                    /* 0x8c1c0  958   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x30));
  __ext_CString_CString((CString *)(p0 + 0x28));
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(COleDispatchException * this, uint param_1)
// address 18008c210
void * param_1_1107(COleDispatchException * p0, uint32_t p1) {
  ~COleDispatchException(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(COleDispatchImpl * this)
// address 18008c250
uint32_t self_1243(COleDispatchImpl * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x20));
  return uVar1;
}
// noreturn void __cdecl AfxThrowOleDispatchException(ushort param_1, uint param_2, uint param_3)
// address 18008c260
void param_3_351(uint16_t p0, uint32_t p1, uint32_t p2) {
  uint8_t __ext_auStack_268 [32];
  uint64_t local_248;
  uint64_t local_240;
  COleDispatchException *local_238;
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0x8c260  1564   */
  local_240 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_268;
  __ext_AfxLoadString(p1,local_228,0x100);
  if (p2 == 0xffffffff) {
    p2 = p1;
  }
  local_238 = __ext_operator_new(0x40);
  local_248 = 0;
  if (local_238 != (COleDispatchException *)0x0) {
    local_248 = __ext_COleDispatchException_COleDispatchException(local_238,local_228,p2,p0);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_248,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCOleDispatchException__));
}
// void __cdecl AfxThrowOleDispatchException(ushort param_1, ushort * param_2, uint param_3)
// address 18008c300
void param_3_352(uint16_t p0, uint16_t * p1, uint32_t p2) {
  COleDispatchException *self;
  uint64_t local_res20;
  
                    /* 0x8c300  1565   */
  self = __ext_operator_new(0x40);
  local_res20 = 0;
  if (self != (COleDispatchException *)0x0) {
    local_res20 = __ext_COleDispatchException_COleDispatchException(self,p1,p2,p0);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_res20,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCOleDispatchException__));
}
// ushort * __thiscall AllocSysString(CString * this)
// address 18008c380
uint16_t * self_1244(CString * p0) {
  uint16_t *__ext_puVar1;
  
                    /* 0x8c380  1606   */
  __ext_puVar1 = (uint16_t *)__ext_Ordinal_4(*(int64_t *)p0,*(uint32_t *)(*(int64_t *)p0 + -8));
  if (__ext_puVar1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  return __ext_puVar1;
}
// STUBBED: long __thiscall CallMemberFunc(CCmdTarget * this, AFX_DISPMAP_ENTRY * param_1, ushort param_2, tagVARIANT * param_3, tagDISPPARAMS * param_4, uint * param_5)
// address 18008c3b0
long param_5_64(...) { return {}; }
// void __thiscall Disconnect(COleDispatchImpl * this)
// address 18008c830
void self_1245(COleDispatchImpl * p0) {
                    /* 0x8c830  2485   */
  __ext_CCmdTarget_ExternalDisconnect((CCmdTarget *)(p0 + -0x20));
  return;
}
// CCmdTarget * __cdecl FromIDispatch(IDispatch * param_1)
// address 18008c840
CCmdTarget * param_1_1108(IDispatch * p0) {
                    /* 0x8c840  2910   */
  if (*(uint8_t ***)p0 == __ext_COleDispatchImpl_vftable) {
    return (CCmdTarget *)(p0 + -0x20);
  }
  return (CCmdTarget *)0x0;
}
// AFX_DISPMAP_ENTRY * __thiscall GetDispEntry(CCmdTarget * this, long param_1)
// address 18008c860
AFX_DISPMAP_ENTRY * param_1_1109(CCmdTarget * p0, long p1) {
  AFX_DISPMAP *__ext_pAVar1;
  AFX_DISPMAP *__ext_pAVar2;
  AFX_DISPMAP_ENTRY *__ext_pAVar3;
  uint64_t *__ext_puVar4;
  uint32_t uVar5;
  uint8_t bVar6;
  
                    /* 0x8c860  3168   */
  __ext_pAVar1 = (AFX_DISPMAP *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  bVar6 = p1 == 0;
  if (bVar6) {
    __ext_pAVar2 = __ext_pAVar1;
    if (__ext_pAVar1 == (AFX_DISPMAP *)0x0) {
      return (AFX_DISPMAP_ENTRY *)0x0;
    }
    do {
      for (__ext_puVar4 = *(uint64_t **)(__ext_pAVar2 + 8); __ext_puVar4[6] != -1; __ext_puVar4 = __ext_puVar4 + 8) {
        if (*(short *)(__ext_puVar4 + 3) == 0xfff) {
          p1 = *(long *)(__ext_puVar4 + 1);
          if ((p1 == 0xffffffff) &&
             (p1 = __ext_MemberIDFromName(__ext_pAVar1,(uint16_t *)*__ext_puVar4), p1 == 0xffffffff)) {
            return (AFX_DISPMAP_ENTRY *)0x0;
          }
          bVar6 = p1 == 0;
          goto LAB_18008c8e4;
        }
      }
      __ext_pAVar2 = (AFX_DISPMAP *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    } while (__ext_pAVar2 != (AFX_DISPMAP *)0x0);
  }
  else {
LAB_18008c8e4:
    if (!bVar6 && -1 < p1) {
      uVar5 = 0;
      if (__ext_pAVar1 == (AFX_DISPMAP *)0x0) {
        return (AFX_DISPMAP_ENTRY *)0x0;
      }
      __ext_pAVar2 = __ext_pAVar1;
      do {
        if ((uint32_t)p1 >> 0x10 <= uVar5) break;
        __ext_pAVar2 = (AFX_DISPMAP *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
        uVar5 = uVar5 + 1;
      } while (__ext_pAVar2 != (AFX_DISPMAP *)0x0);
      if (__ext_pAVar2 != (AFX_DISPMAP *)0x0) {
        uVar5 = __ext_GetEntryCount(__ext_pAVar2);
        if ((p1 & 0xffffU) <= uVar5) {
          __ext_pAVar3 = (AFX_DISPMAP_ENTRY *)
                   (*(int64_t *)(__ext_pAVar2 + 8) + -0x40 + (uint64_t)(p1 & 0xffffU) * 0x40);
          if (*(int *)(__ext_pAVar3 + 8) == -1) {
            return __ext_pAVar3;
          }
          if (*(uint32_t *)(__ext_pAVar3 + 8) == p1) {
            return __ext_pAVar3;
          }
        }
      }
    }
  }
  do {
    if (__ext_pAVar1 == (AFX_DISPMAP *)0x0) {
      return (AFX_DISPMAP_ENTRY *)0x0;
    }
    for (__ext_pAVar3 = *(AFX_DISPMAP_ENTRY **)(__ext_pAVar1 + 8); *(int64_t *)(__ext_pAVar3 + 0x30) != -1;
        __ext_pAVar3 = __ext_pAVar3 + 0x40) {
      if (*(uint32_t *)(__ext_pAVar3 + 8) == p1) {
        return __ext_pAVar3;
      }
    }
    __ext_pAVar1 = (AFX_DISPMAP *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  } while( true );
}
// uint __cdecl GetEntryCount(AFX_DISPMAP * param_1)
// address 18008c9a0
uint32_t param_1_1110(AFX_DISPMAP * p0) {
  int64_t lVar1;
  
                    /* 0x8c9a0  3218   */
  if (**(int **)(p0 + 0x10) == -1) {
    for (lVar1 = *(int64_t *)(p0 + 8); *(int64_t *)(lVar1 + 0x30) != -1; lVar1 = lVar1 + 0x40
        ) {
    }
    **(int **)(p0 + 0x10) = (int)(lVar1 - *(int64_t *)(p0 + 8) >> 6);
  }
  return **(uint32_t **)(p0 + 0x10);
}
// int __thiscall GetErrorMessage(COleDispatchException * this, ushort * param_1, uint param_2, uint * param_3)
// address 18008c9e0
int param_3_353(COleDispatchException * p0, uint16_t * p1, uint32_t p2, uint32_t * p3) {
                    /* 0x8c9e0  3224   */
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  __ext_wcscpy_s((uint16_t *)p1,(uint64_t)p2,*(uint16_t **)(p0 + 0x18));
  return 1;
}
// IDispatch * __thiscall GetIDispatch(CCmdTarget * this, int param_1)
// address 18008ca20
IDispatch * param_1_1111(CCmdTarget * p0, int p1) {
  IDispatch *__ext_pIVar1;
  
                    /* 0x8ca20  3346   */
  if (p1 != 0) {
    __ext_ExternalAddRef(p0);
  }
  __ext_pIVar1 = (IDispatch *)__ext_GetInterface(p0,__mk_addr_of(__ext_IID_IDispatch));
  return __ext_pIVar1;
}
// STUBBED: long __thiscall GetIDsOfNames(COleDispatchImpl * this, _GUID * param_1, ushort * * param_2, uint param_3, ulong param_4, long * param_5)
// address 18008ca50
long param_5_65(...) { return {}; }
// void __thiscall GetNotSupported(CCmdTarget * this)
// address 18008cb60
void self_1246(CCmdTarget * p0) {
                    /* 0x8cb60  3605   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_AfxThrowOleDispatchException(0xf18c,0xf18c,0xffffffff);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleDispatchException * this)
// address 18008cb80
CRuntimeClass * self_1247(COleDispatchException * p0) {
                    /* 0x8cb80  3841   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleDispatchException);
}
// STUBBED: uint __cdecl GetStackSize(uchar * param_1, ushort param_2)
// address 18008cb90
uint32_t param_2_1289(...) { return {}; }
// void __thiscall GetStandardProp(CCmdTarget * this, AFX_DISPMAP_ENTRY * param_1, tagVARIANT * param_2, uint * param_3)
// address 18008cbf0
void param_3_354(CCmdTarget * p0, AFX_DISPMAP_ENTRY * p1, tagVARIANT * p2, uint32_t * p3) {
  int64_t lVar1;
  uint16_t uVar2;
  int iVar3;
  uint16_t *__ext_puVar4;
  CString *__ext_this_00;
  
                    /* 0x8cbf0  3990   */
  uVar2 = *(uint16_t *)(p1 + 0x18);
  __ext_this_00 = (CString *)(p0 + *(int64_t *)(p1 + 0x30));
  if (uVar2 != 0xc) {
    *(uint16_t *)p2 = uVar2;
    uVar2 = *(uint16_t *)(p1 + 0x18);
  }
  if (uVar2 < 10) {
    if (uVar2 == 9) {
LAB_18008cc96:
      lVar1 = *(int64_t *)__ext_this_00;
      *(int64_t *)(p2 + 8) = lVar1;
      if (lVar1 == 0) {
        return;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      return;
    }
    if (uVar2 == 2) {
      *(uint16_t *)(p2 + 8) = *(uint16_t *)__ext_this_00;
      return;
    }
    if ((uVar2 == 3) || (uVar2 == 4)) goto LAB_18008ccda;
    if ((uVar2 != 5) && ((uVar2 != 6 && (uVar2 != 7)))) {
      if (uVar2 != 8) goto LAB_18008cc7f;
      __ext_puVar4 = __ext_CString_AllocSysString(__ext_this_00);
      goto LAB_18008cc88;
    }
  }
  else {
    if (uVar2 == 10) {
LAB_18008ccda:
      *(uint32_t *)(p2 + 8) = *(uint32_t *)__ext_this_00;
      return;
    }
    if (uVar2 == 0xb) {
      *(uint16_t *)(p2 + 8) = -(uint16_t)(*(int *)__ext_this_00 != 0);
      return;
    }
    if (uVar2 == 0xc) {
      iVar3 = __ext_Ordinal_10(p2,__ext_this_00);
      if (iVar3 == 0) {
        return;
      }
      *p3 = 0;
      return;
    }
    if (uVar2 == 0xd) goto LAB_18008cc96;
    if (uVar2 == 0x10) {
      p2[8] = *(tagVARIANT *)__ext_this_00;
      return;
    }
    if (uVar2 != 0x14) {
LAB_18008cc7f:
      *p3 = 0;
      return;
    }
  }
  __ext_puVar4 = *(uint16_t **)__ext_this_00;
LAB_18008cc88:
  *(uint16_t **)(p2 + 8) = __ext_puVar4;
  return;
}
// long __thiscall GetTypeInfo(COleDispatchImpl * this, uint param_1, ulong param_2, ITypeInfo * * param_3)
// address 18008cd00
long param_3_355(COleDispatchImpl * p0, uint32_t p1, uint32_t p2, ITypeInfo ** p3) {
  int iVar1;
  long lVar2;
  uint8_t __ext_auStack_58 [32];
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0x8cd00  4074   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  if ((p1 == 0) &&
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)((CCmdTarget *)(p0 + -0x20),&local_38),
     iVar1 != 0)) {
    lVar2 = __ext_CCmdTarget_GetTypeInfoOfGuid((CCmdTarget *)(p0 + -0x20),p2,&local_38,p3);
    return lVar2;
  }
  return -0x7ffdfff5;
}
// long __thiscall GetTypeInfoCount(COleDispatchImpl * this, uint * param_1)
// address 18008cd80
long param_1_1112(COleDispatchImpl * p0, uint32_t * p1) {
  uint32_t uVar1;
  
                    /* 0x8cd80  4078   */
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *p1 = uVar1;
  return 0;
}
// STUBBED: long __thiscall Invoke(COleDispatchImpl * this, long param_1, _GUID * param_2, ulong param_3, ushort param_4, tagDISPPARAMS * param_5, tagVARIANT * param_6, tagEXCEPINFO * param_7, uint * param_8)
// address 18008cdb0
long param_8_12(...) { return {}; }
// int __thiscall IsResultExpected(CCmdTarget * this)
// address 18008d5a0
int self_1248(CCmdTarget * p0) {
  int iVar1;
  
                    /* 0x8d5a0  4401   */
  iVar1 = *(int *)(p0 + 0x28);
  *(uint32_t *)(p0 + 0x28) = 1;
  return iVar1;
}
// long __cdecl MemberIDFromName(AFX_DISPMAP * param_1, ushort * param_2)
// address 18008d5c0
long param_2_1293(AFX_DISPMAP * p0, uint16_t * p1) {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint64_t *__ext_puVar5;
  
                    /* 0x8d5c0  4545   */
  iVar4 = 0;
  do {
    if (p0 == (AFX_DISPMAP *)0x0) {
      return -1;
    }
    __ext_puVar5 = *(uint64_t **)(p0 + 8);
    uVar1 = __ext_GetEntryCount(p0);
    if ((__ext_puVar5 != (uint64_t *)0x0) && (uVar3 = 0, uVar1 != 0)) {
      do {
        if ((*(short *)(__ext_puVar5 + 3) != 0xfff) &&
           (iVar2 = __ext_lstrcmpiW((uint16_t *)*__ext_puVar5,(uint16_t *)p1), iVar2 == 0)) {
          if (*(int *)(__ext_puVar5 + 1) == -1) {
            return iVar4 << 0x10 | (uint32_t)(uint16_t)((short)uVar3 + 1);
          }
          return *(int *)(__ext_puVar5 + 1);
        }
        __ext_puVar5 = __ext_puVar5 + 8;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    if (*(int64_t *)p0 == 0) {
      return -1;
    }
    p0 = (AFX_DISPMAP *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    iVar4 = iVar4 + 1;
  } while( true );
}
// void __cdecl Process(tagEXCEPINFO * param_1, CException * param_2)
// address 18008d690
void param_2_1294(tagEXCEPINFO * p0, CException * p1) {
  int iVar1;
  uint64_t uVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint16_t *__ext_puVar4;
  uint32_t uVar5;
  uint8_t __ext_auStack_238 [32];
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0x8d690  5718   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_238;
  __ext_memset(p0,0,0x40);
  __ext_puVar4 = local_218;
  iVar1 = __ext_CObject_IsKindOf((CObject *)p1,(CRuntimeClass *)__mk_addr_of(__ext_classCOleDispatchException));
  if (iVar1 == 0) {
    iVar1 = __ext_CObject_IsKindOf((CObject *)p1,
                              (CRuntimeClass *)__mk_addr_of(__ext_CMemoryException_classCMemoryException));
    uVar5 = 0xf10a;
    if (iVar1 == 0) {
      uVar5 = 0xf108;
    }
    __ext_AfxLoadString(uVar5,local_218,0x100);
    *(short *)p0 = (short)uVar5;
  }
  else {
    __ext_puVar4 = *(uint16_t **)(p1 + 0x18);
    *(uint16_t *)p0 = *(uint16_t *)(p1 + 0x10);
    *(uint32_t *)(p0 + 0x20) = *(uint32_t *)(p1 + 0x20);
    *(uint32_t *)(p0 + 0x38) = *(uint32_t *)(p1 + 0x38);
    if (*(int *)(*(int64_t *)(p1 + 0x28) + -8) != 0) {
      uVar2 = __ext_Ordinal_2();
      *(uint64_t *)(p0 + 0x18) = uVar2;
    }
    if (*(int *)(*(int64_t *)(p1 + 0x30) + -8) != 0) {
      uVar2 = __ext_Ordinal_2();
      *(uint64_t *)(p0 + 8) = uVar2;
    }
  }
  uVar2 = __ext_Ordinal_2(__ext_puVar4);
  *(uint64_t *)(p0 + 0x10) = uVar2;
  if (*(int64_t *)(p0 + 8) == 0) {
    __ext_pAVar3 = AfxGetModuleState();
    uVar2 = __ext_Ordinal_2(*(uint64_t *)(__ext_pAVar3 + 0x20));
    *(uint64_t *)(p0 + 8) = uVar2;
  }
  if ((*(int64_t *)(p0 + 0x18) == 0) && (*(int *)(p0 + 0x20) != 0)) {
    __ext_pAVar3 = AfxGetModuleState();
    uVar2 = __ext_Ordinal_2(*(uint64_t *)(*(int64_t *)(__ext_pAVar3 + 8) + 0x110));
    *(uint64_t *)(p0 + 0x18) = uVar2;
  }
  return;
}
// STUBBED: long __thiscall PushStackArgs(CCmdTarget * this, uchar * param_1, uchar * param_2, void * param_3, ushort param_4, tagDISPPARAMS * param_5, uint * param_6, tagVARIANT * param_7, uint param_8)
// address 18008d7f0
long param_8_13(...) { return {}; }
// long __thiscall QueryInterface(COleDispatchImpl * this, _GUID * param_1, void * * param_2)
// address 18008db10
long param_2_1295(COleDispatchImpl * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x20),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(COleDispatchImpl * this)
// address 18008db20
uint32_t self_1249(COleDispatchImpl * p0) {
  uint32_t uVar1;
  
                    /* 0x8db20  5881   */
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x20));
  return uVar1;
}
// void __thiscall SetNotSupported(CCmdTarget * this)
// address 18008db30
void self_1250(CCmdTarget * p0) {
                    /* 0x8db30  6430   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_AfxThrowOleDispatchException(0xf18d,0xf18d,0xffffffff);
}
// long __thiscall SetStandardProp(CCmdTarget * this, AFX_DISPMAP_ENTRY * param_1, tagDISPPARAMS * param_2, uint * param_3)
// address 18008db50
long param_3_356(CCmdTarget * p0, AFX_DISPMAP_ENTRY * p1, tagDISPPARAMS * p2, uint32_t * p3) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint16_t *__ext_puVar4;
  CString *__ext_pCVar5;
  uint16_t uVar6;
  uint64_t local_40;
  int64_t local_38;
  uint16_t local_30 [12];
  
                    /* 0x8db50  6549   */
  iVar1 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  local_30[8] = 0;
  local_30[9] = 0;
  local_30[10] = 0;
  local_30[0xb] = 0;
  __ext_puVar4 = *(uint16_t **)p2;
  uVar6 = *(uint16_t *)(p1 + 0x18);
  if ((uVar6 != 0xc) && (*__ext_puVar4 != uVar6)) {
    iVar1 = __ext_Ordinal_12(local_30,__ext_puVar4,0,uVar6,0xfffffffffffffffe);
    if (iVar1 < 0) {
      *p3 = 0;
      return iVar1;
    }
    __ext_puVar4 = local_30;
    uVar6 = *(uint16_t *)(p1 + 0x18);
  }
  __ext_pCVar5 = (CString *)(p0 + *(int64_t *)(p1 + 0x30));
  if (uVar6 < 10) {
    if (uVar6 == 9) {
LAB_18008dc62:
      if (*(int64_t *)(__ext_puVar4 + 4) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      __ext__AfxRelease((IUnknown **)__ext_pCVar5);
    }
    else {
      if (uVar6 == 2) {
        *(uint16_t *)__ext_pCVar5 = __ext_puVar4[4];
        goto LAB_18008dcb6;
      }
      if ((uVar6 == 3) || (uVar6 == 4)) goto LAB_18008dcb1;
      if (((uVar6 != 5) && (uVar6 != 6)) && (uVar6 != 7)) {
        if (uVar6 == 8) {
          __ext_AfxBSTR2CString(__ext_pCVar5,*(uint16_t **)(__ext_puVar4 + 4));
          goto LAB_18008dcb6;
        }
LAB_18008dc51:
        *p3 = 0;
        iVar1 = -0x7ffdfff8;
        goto LAB_18008dcb6;
      }
    }
LAB_18008dc80:
    *(uint64_t *)__ext_pCVar5 = *(uint64_t *)(__ext_puVar4 + 4);
  }
  else {
    if (uVar6 == 10) {
LAB_18008dcb1:
      uVar3 = *(uint32_t *)(__ext_puVar4 + 4);
    }
    else {
      if (uVar6 != 0xb) {
        if (uVar6 == 0xc) {
          iVar2 = __ext_Ordinal_10(__ext_pCVar5,__ext_puVar4);
          if (iVar2 != 0) {
            *p3 = 0;
          }
          goto LAB_18008dcb6;
        }
        if (uVar6 != 0xd) {
          if (uVar6 == 0x10) {
            *__ext_pCVar5 = *(CString *)(__ext_puVar4 + 4);
            goto LAB_18008dcb6;
          }
          if (uVar6 == 0x14) goto LAB_18008dc80;
          goto LAB_18008dc51;
        }
        goto LAB_18008dc62;
      }
      uVar3 = (uint32_t)(__ext_puVar4[4] != 0);
    }
    *(uint32_t *)__ext_pCVar5 = uVar3;
  }
LAB_18008dcb6:
  __ext_Ordinal_9(local_30);
  if ((-1 < iVar1) && (*(int64_t *)(p1 + 0x28) != 0)) {
    __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
              ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + 0x38));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint64_t *)(local_38 + 8) = local_40;
  }
  return iVar1;
}
// ushort * __thiscall SetSysString(CString * this, ushort * * param_1)
// address 18008dd30
uint16_t * param_1_1113(CString * p0, uint16_t ** p1) {
  int iVar1;
  
                    /* 0x8dd30  6561   */
  iVar1 = __ext_Ordinal_5(p1,*(int64_t *)p0,*(uint32_t *)(*(int64_t *)p0 + -8));
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  return *p1;
}