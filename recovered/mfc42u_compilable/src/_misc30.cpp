#include "recovered.h"
// original compilation unit: _misc30.cpp
// long __thiscall GetExtent(XViewObject * this, ulong param_1, long param_2, tagDVTARGETDEVICE * param_3, tagSIZE * param_4)
// address 1800d4360
long param_4_542(XViewObject * p0, uint32_t p1, long p2, tagDVTARGETDEVICE * p3, tagSIZE * p4) {
  int iVar1;
  
                    /* 0xd4360  3242   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return ~-(uint32_t)(iVar1 != 0) & 0x80004005;
}
// long __thiscall GetNaturalExtent(XViewObject * this, ulong param_1, long param_2, tagDVTARGETDEVICE * param_3, HDC__ * param_4, tagExtentInfo * param_5, tagSIZE * param_6)
// address 1800d43a0
long param_6_50(XViewObject * p0, uint32_t p1, long p2, tagDVTARGETDEVICE * p3, uint8_t * p4, tagExtentInfo * p5, tagSIZE * p6) {
  int iVar1;
  
                    /* 0xd43a0  3569   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return ~-(uint32_t)(iVar1 != 0) & 0x80004001;
}
// long __thiscall GetRect(XViewObject * this, ulong param_1, _RECTL * param_2)
// address 1800d4400
long param_2_2236(XViewObject * p0, uint32_t p1, uint8_t * p2) {
  int iVar1;
  
                    /* 0xd4400  3720   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return ~-(uint32_t)(iVar1 != 0) & 0x8004006b;
}
// long __thiscall GetViewStatus(XViewObject * this, ulong * param_1)
// address 1800d4440
long param_1_1684(XViewObject * p0, uint32_t * p1) {
  uint32_t uVar1;
  
                    /* 0xd4440  4104   */
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *p1 = uVar1;
  return 0;
}
// int __thiscall OnGetViewExtent(COleControl * this, ulong param_1, long param_2, tagDVTARGETDEVICE * param_3, tagSIZE * param_4)
// address 1800d4480
int param_4_543(COleControl * p0, uint32_t p1, long p2, tagDVTARGETDEVICE * p3, tagSIZE * p4) {
  int iVar1;
  
                    /* 0xd4480  5031   */
  if ((p1 - 0x10 & 0xffffffef) == 0) {
    p1 = 1;
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x200,p1,p4);
  return (uint32_t)(-1 < iVar1);
}
// int __thiscall OnGetViewRect(COleControl * this, ulong param_1, _RECTL * param_2)
// address 1800d44d0
int param_2_2237(COleControl * p0, uint32_t p1, uint8_t * p2) {
  uint32_t local_res8;
  int local_resc;
  
                    /* 0xd44d0  5032   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0xffffffff,0,&local_res8);
  *(uint32_t *)p2 = 0;
  *(uint32_t *)(p2 + 4) = 0;
  *(uint32_t *)(p2 + 8) = local_res8;
  *(int *)(p2 + 0xc) = -local_resc;
  return 1;
}
// int __thiscall OnQueryHitRect(COleControl * this, ulong param_1, tagRECT * param_2, tagRECT * param_3, long param_4, ulong * param_5)
// address 1800d4530
int param_5_102(COleControl * p0, uint32_t p1, tagRECT * p2, tagRECT * p3, long p4, uint32_t * p5) {
                    /* 0xd4530  5307  
                       0xd4530  5308   */
  if (p1 == 1) {
    *p5 = 3;
    return 1;
  }
  return 0;
}
// long __thiscall QueryHitPoint(XViewObject * this, ulong param_1, tagRECT * param_2, tagPOINT param_3, long param_4, ulong * param_5)
// address 1800d4550
long param_5_103(XViewObject * p0, uint32_t p1, tagRECT * p2, tagPOINT p3, long p4, uint32_t * p5) {
  int iVar1;
  
                    /* 0xd4550  5775   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return ~-(uint32_t)(iVar1 != 0) & 0x80004005;
}
// long __thiscall QueryHitRect(XViewObject * this, ulong param_1, tagRECT * param_2, tagRECT * param_3, long param_4, ulong * param_5)
// address 1800d45a0
long param_5_104(XViewObject * p0, uint32_t p1, tagRECT * p2, tagRECT * p3, long p4, uint32_t * p5) {
  int iVar1;
  
                    /* 0xd45a0  5776   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return ~-(uint32_t)(iVar1 != 0) & 0x80004005;
}
// long __thiscall QueryInterface(XViewObject * this, _GUID * param_1, void * * param_2)
// address 1800d45f0
long param_2_2238(XViewObject * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x208),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XViewObject * this)
// address 1800d4610
uint32_t self_1896(XViewObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x208));
  return uVar1;
}
// long __thiscall SetAdvise(XViewObject * this, ulong param_1, ulong param_2, IAdviseSink * param_3)
// address 1800d4630
long param_3_547(XViewObject * p0, uint32_t p1, uint32_t p2, IAdviseSink * p3) {
  uint32_t *__ext_puVar1;
  
                    /* 0xd4630  6204   */
  __ext_puVar1 = *(uint32_t **)(p0 + -0xb8);
  if (__ext_puVar1 == (uint32_t *)0x0) {
    __ext_puVar1 = __ext_operator_new(0x10);
    if (__ext_puVar1 == (uint32_t *)0x0) {
      __ext_puVar1 = (uint32_t *)0x0;
    }
    else {
      __ext_puVar1[0] = 0;
      __ext_puVar1[1] = 0;
      __ext_puVar1[2] = 0;
      __ext_puVar1[3] = 0;
    }
    *(uint32_t **)(p0 + -0xb8) = __ext_puVar1;
    if (__ext_puVar1 == (uint32_t *)0x0) {
      return -0x7ff8fff2;
    }
  }
  if (*(int64_t *)(__ext_puVar1 + 2) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *__ext_puVar1 = p1;
  __ext_puVar1[1] = p2;
  *(IAdviseSink **)(__ext_puVar1 + 2) = p3;
  if (p3 != (IAdviseSink *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p3);
  }
  return 0;
}
// undefined __thiscall CProperty(CProperty * this, ulong param_1, void * param_2, ulong param_3)
// address 1800d4730
CProperty * param_3_548(CProperty * p0, uint32_t p1, void * p2, uint32_t p3) {
                    /* 0xd4730  547   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint32_t *)p0 = p1;
  *(uint32_t *)(p0 + 4) = p3;
  __ext_Set(p0,p2);
  return p0;
}
// STUBBED: undefined __thiscall CPropertySection(CPropertySection * this, _GUID * param_1)
// address 1800d4760
CPropertySection * param_1_1685(...) { return {}; }
// undefined __thiscall CPropertySection(CPropertySection * this)
// address 1800d47e0
CPropertySection * self_1897(CPropertySection * p0) {
  uint64_t uVar1;
  uint64_t uVar2;
  
                    /* 0xd47e0  556   */
  *(uint8_t ***)(p0 + 0x18) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x48) = 10;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint8_t ***)(p0 + 0x50) = __ext_CMapStringToPtr_vftable;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x60) = 0x11;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint32_t *)(p0 + 0x80) = 10;
  *(uint8_t **)(p0 + 0x88) = __ext__afxPchNil;
  uVar2 = __ext__DAT_180105b88;
  uVar1 = __ext__GUID_NULL;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)p0 = uVar1;
  *(uint64_t *)(p0 + 8) = uVar2;
  return p0;
}
// STUBBED: undefined __thiscall CPropertySet(CPropertySet * this, _GUID * param_1)
// address 1800d4860
CPropertySet * param_1_1686(...) { return {}; }
// undefined __thiscall CPropertySet(CPropertySet * this)
// address 1800d48e0
CPropertySet * self_1898(CPropertySet * p0) {
  uint64_t uVar1;
  uint64_t uVar2;
  uint32_t __ext_DVar3;
  
                    /* 0xd48e0  558   */
  *(uint32_t *)(p0 + 0x50) = 10;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint8_t ***)(p0 + 0x20) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint32_t *)p0 = 0xfffe;
  __ext_DVar3 = __ext_GetVersion();
  *(uint32_t *)(p0 + 4) = __ext_DVar3 & 0xffff | 0x20000;
  uVar2 = __ext__DAT_180105b88;
  uVar1 = __ext__GUID_NULL;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 8) = uVar1;
  *(uint64_t *)(p0 + 0x10) = uVar2;
  return p0;
}
// void __thiscall ~CProperty(CProperty * this)
// address 1800d4960
void self_1899(CProperty * p0) {
                    /* 0xd4960  998   */
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  return;
}
// void __thiscall ~CPropertySection(CPropertySection * this)
// address 1800d4970
void self_1900(CPropertySection * p0) {
                    /* 0xd4970  1001   */
  __ext_RemoveAll(p0);
  __ext_CString_CString((CString *)(p0 + 0x88));
  __ext_CMapStringToPtr_CMapStringToPtr((CMapStringToPtr *)(p0 + 0x50));
  __ext_CPtrList_CPtrList((CPtrList *)(p0 + 0x18));
  return;
}
// void __thiscall ~CPropertySet(CPropertySet * this)
// address 1800d49c0
void self_1901(CPropertySet * p0) {
                    /* 0xd49c0  1002   */
  __ext_RemoveAll(p0);
  __ext_CPtrList_CPtrList((CPtrList *)(p0 + 0x20));
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CProperty * this, uint param_1)
// address 1800d49ec
void * param_1_1687(CProperty * p0, uint32_t p1) {
  __ext_FreeValue(p0);
  __ext_free(p0);
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CPropertySection * this, uint param_1)
// address 1800d4a1c
void * param_1_1688(CPropertySection * p0, uint32_t p1) {
  ~CPropertySection(p0);
  __ext_free(p0);
  return p0;
}
// void __thiscall AddProperty(CPropertySection * this, CProperty * param_1)
// address 1800d4a50
void param_1_1689(CPropertySection * p0, CProperty * p1) {
                    /* 0xd4a50  1367   */
  __ext_CPtrList_AddTail((CPtrList *)(p0 + 0x18),p1);
  *(int *)(p0 + 0x14) = *(int *)(p0 + 0x14) + 1;
  return;
}
// STUBBED: void __thiscall AddProperty(CPropertySet * this, _GUID * param_1, CProperty * param_2)
// address 1800d4a80
void param_2_2240(...) { }
// STUBBED: CPropertySection * __thiscall AddSection(CPropertySet * this, _GUID * param_1)
// address 1800d4ad0
CPropertySection * param_1_1690(...) { return {}; }
// void __thiscall AddSection(CPropertySet * this, CPropertySection * param_1)
// address 1800d4b60
void param_1_1691(CPropertySet * p0, CPropertySection * p1) {
                    /* 0xd4b60  1373   */
  __ext_CPtrList_AddTail((CPtrList *)(p0 + 0x20),p1);
  *(int *)(p0 + 0x18) = *(int *)(p0 + 0x18) + 1;
  return;
}
// void * __thiscall AllocValue(CProperty * this, ulong param_1)
// address 1800d4b90
void * param_1_1692(CProperty * p0, uint32_t p1) {
  void *__ext_pvVar1;
  
                    /* 0xd4b90  1607   */
  __ext_pvVar1 = __ext_malloc((int64_t)(int)p1);
  *(void **)(p0 + 8) = __ext_pvVar1;
  return __ext_pvVar1;
}
// void __thiscall FreeValue(CProperty * this)
// address 1800d4bc0
void self_1902(CProperty * p0) {
                    /* 0xd4bc0  2890   */
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  return;
}
// void * __thiscall Get(CProperty * this, ulong * param_1)
// address 1800d4bf0
void * param_1_1693(CProperty * p0, uint32_t * p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t *__ext_puVar3;
  
                    /* 0xd4bf0  2911   */
  uVar1 = *(uint32_t *)(p0 + 4);
  __ext_puVar3 = *(uint32_t **)(p0 + 8);
  if (uVar1 < 0x20) {
    if (uVar1 != 0x1f) {
      uVar2 = 2;
      if (uVar1 < 9) {
        if (uVar1 == 8) goto LAB_1800d4c85;
        if (uVar1 == 0) {
          uVar2 = 0;
          goto LAB_1800d4c91;
        }
        if (uVar1 == 2) goto LAB_1800d4c91;
        if (uVar1 < 3) {
          return (void *)0x0;
        }
        if (uVar1 < 5) {
          uVar2 = 4;
          goto LAB_1800d4c91;
        }
        if (7 < uVar1) {
          return (void *)0x0;
        }
      }
      else {
        if (uVar1 == 0xb) goto LAB_1800d4c91;
        if (uVar1 != 0x14) {
          if (uVar1 != 0x1e) {
            return (void *)0x0;
          }
          goto LAB_1800d4c40;
        }
      }
LAB_1800d4c68:
      uVar2 = 8;
      goto LAB_1800d4c91;
    }
LAB_1800d4c85:
    uVar2 = *__ext_puVar3 * 2;
LAB_1800d4c43:
    __ext_puVar3 = __ext_puVar3 + 1;
  }
  else {
    if (uVar1 < 0x48) {
      if (uVar1 == 0x47) {
LAB_1800d4c40:
        uVar2 = *__ext_puVar3;
        goto LAB_1800d4c43;
      }
      if (uVar1 == 0x40) goto LAB_1800d4c68;
      if (uVar1 != 0x41) {
        if (uVar1 < 0x42) {
          return (void *)0x0;
        }
        if (uVar1 < 0x46) goto LAB_1800d4c85;
        if (uVar1 != 0x46) {
          return (void *)0x0;
        }
      }
    }
    else {
      if (uVar1 == 0x48) {
        uVar2 = 0x10;
        goto LAB_1800d4c91;
      }
      if (uVar1 < 0x49) {
        return (void *)0x0;
      }
      if (uVar1 < 0x4b) goto LAB_1800d4c85;
      if (uVar1 != 0x4b) {
        return (void *)0x0;
      }
    }
    uVar2 = *__ext_puVar3;
  }
LAB_1800d4c91:
  if (p1 != (uint32_t *)0x0) {
    *p1 = uVar2;
  }
  return __ext_puVar3;
}
// void * __thiscall Get(CProperty * this)
// address 1800d4cb0
void * self_1903(CProperty * p0) {
  void *__ext_pvVar1;
  
                    /* 0xd4cb0  2912   */
  __ext_pvVar1 = __ext_Get(p0,(uint32_t *)0x0);
  return __ext_pvVar1;
}
// void * __thiscall Get(CPropertySection * this, ulong param_1)
// address 1800d4cc0
void * param_1_1694(CPropertySection * p0, uint32_t p1) {
  CProperty *__ext_this_00;
  void *__ext_pvVar1;
  
                    /* 0xd4cc0  2913   */
  __ext_this_00 = __ext_GetProperty(p0,p1);
  __ext_pvVar1 = (void *)0x0;
  if (__ext_this_00 != (CProperty *)0x0) {
    __ext_pvVar1 = __ext_CProperty_Get(__ext_this_00,(uint32_t *)0x0);
  }
  return __ext_pvVar1;
}
// void * __thiscall Get(CPropertySection * this, ulong param_1, ulong * param_2)
// address 1800d4cf0
void * param_2_2241(CPropertySection * p0, uint32_t p1, uint32_t * p2) {
  CProperty *__ext_this_00;
  void *__ext_pvVar1;
  
                    /* 0xd4cf0  2914   */
  __ext_this_00 = __ext_GetProperty(p0,p1);
  if (__ext_this_00 == (CProperty *)0x0) {
    return (void *)0x0;
  }
  __ext_pvVar1 = __ext_CProperty_Get(__ext_this_00,p2);
  return __ext_pvVar1;
}
// STUBBED: void * __thiscall Get(CPropertySet * this, _GUID * param_1, ulong param_2)
// address 1800d4d20
void * param_2_2242(...) { return {}; }
// STUBBED: void * __thiscall Get(CPropertySet * this, _GUID * param_1, ulong param_2, ulong * param_3)
// address 1800d4d50
void * param_3_549(...) { return {}; }
// ushort __thiscall GetByteOrder(CPropertySet * this)
// address 1800d4dc0
uint16_t self_1904(CPropertySet * p0) {
                    /* 0xd4dc0  2985   */
  return *(uint16_t *)p0;
}
// STUBBED: _GUID __thiscall GetClassID(CPropertySet * this, _GUID * __return_storage_ptr__)
// address 1800d4dd0
uint8_t * return_storage_ptr(...) { return {}; }
// ulong __thiscall GetCount(CPropertySection * this)
// address 1800d4df0
uint32_t self_1905(CPropertySection * p0) {
                    /* 0xd4df0  3086   */
  return *(uint32_t *)(p0 + 0x30);
}
// ulong __thiscall GetCount(CPropertySet * this)
// address 1800d4e00
uint32_t self_1906(CPropertySet * p0) {
                    /* 0xd4e00  3087   */
  return *(uint32_t *)(p0 + 0x38);
}
// STUBBED: _GUID __thiscall GetFormatID(CPropertySection * this, _GUID * __return_storage_ptr__)
// address 1800d4e10
uint8_t * return_storage_ptr_2(...) { return {}; }
// ushort __thiscall GetFormatVersion(CPropertySet * this)
// address 1800d4e30
uint16_t self_1907(CPropertySet * p0) {
                    /* 0xd4e30  3301   */
  return *(uint16_t *)(p0 + 2);
}
// ulong __thiscall GetID(CProperty * this)
// address 1800d4e40
uint32_t self_1908(CProperty * p0) {
                    /* 0xd4e40  3343   */
  return *(uint32_t *)p0;
}
// int __thiscall GetID(CPropertySection * this, ushort * param_1, ulong * param_2)
// address 1800d4e50
int param_2_2243(CPropertySection * p0, uint16_t * p1, uint32_t * p2) {
  int iVar1;
  uint16_t *local_res8;
  void *local_res20;
  
                    /* 0xd4e50  3344   */
  __ext_CString_CString((CString *)&local_res8,p1);
  __ext_CString_CopyBeforeWrite((CString *)&local_res8);
  __ext__wcslwr(local_res8);
  local_res20 = (void *)0x0;
  iVar1 = __ext_CMapStringToPtr_Lookup
                    ((CMapStringToPtr *)(p0 + 0x50),(uint16_t *)local_res8,&local_res20);
  if (iVar1 != 0) {
    *p2 = (uint32_t)local_res20;
  }
  __ext_CString_CString((CString *)&local_res8);
  return (uint32_t)(iVar1 != 0);
}
// CPtrList * __thiscall GetList(CPropertySet * this)
// address 1800d4ef0
CPtrList * self_1909(CPropertySet * p0) {
                    /* 0xd4ef0  3457   */
  return (CPtrList *)(p0 + 0x20);
}
// ulong __thiscall GetOSVersion(CPropertySet * this)
// address 1800d4f00
uint32_t self_1910(CPropertySet * p0) {
                    /* 0xd4f00  3625  
                       0xd4f00  4073   */
  return *(uint32_t *)(p0 + 4);
}
// CProperty * __thiscall GetProperty(CPropertySection * this, ulong param_1)
// address 1800d4f10
CProperty * param_1_1695(CPropertySection * p0, uint32_t p1) {
  void **__ext_ppvVar1;
  uint8_t *local_res8;
  
                    /* 0xd4f10  3688   */
  local_res8 = *(uint8_t **)(p0 + 0x20);
  if (local_res8 != (uint8_t *)0x0) {
    do {
      __ext_ppvVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0x18),&local_res8);
      if (*(uint32_t *)*__ext_ppvVar1 == p1) {
        return *__ext_ppvVar1;
      }
    } while (local_res8 != (uint8_t *)0x0);
  }
  return (CProperty *)0x0;
}
// STUBBED: CProperty * __thiscall GetProperty(CPropertySet * this, _GUID * param_1, ulong param_2)
// address 1800d4f60
CProperty * param_2_2245(...) { return {}; }
// STUBBED: CPropertySection * __thiscall GetSection(CPropertySet * this, _GUID * param_1)
// address 1800d4fa0
CPropertySection * param_1_1696(...) { return {}; }
// ushort * __thiscall GetSectionName(CPropertySection * this)
// address 1800d5010
uint16_t * self_1911(CPropertySection * p0) {
                    /* 0xd5010  3950   */
  return *(uint16_t **)(p0 + 0x88);
}
// int __thiscall ReadFromStream(CProperty * this, IStream * param_1)
// address 1800d5020
int param_1_1697(CProperty * p0, IStream * p1) {
  CProperty *__ext_pCVar1;
  void *__ext_pvVar2;
  uchar *__ext__Memory;
  uchar *__ext_puVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  int local_res8 [2];
  int local_res10 [2];
  uint32_t local_res18 [2];
  int local_res20;
  uint32_t __ext_uStackX_24;
  uint64_t local_58 [3];
  
                    /* 0xd5020  5817   */
  __ext_pCVar1 = p0 + 4;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pCVar1,4,local_res8);
  if (local_res8[0] != 4) {
    return 0;
  }
  uVar4 = *(uint32_t *)__ext_pCVar1;
  iVar5 = 0;
  local_res18[0] = 1;
  if ((uVar4 >> 0xc & 1) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res18,4,local_res8);
    if (local_res8[0] != 4) {
      return 0;
    }
    iVar5 = 4;
    uVar4 = uVar4 & 0xffffefff;
  }
  local_res10[0] = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_58);
  uVar6 = local_res18[0];
  do {
    if (uVar6 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if ((uVar4 == 8) || ((0x41 < uVar4 && ((uVar4 < 0x46 || ((0x48 < uVar4 && (uVar4 < 0x4b)))))))
         ) {
        __ext__Memory = __ext_malloc((int64_t)iVar5);
        if (__ext__Memory == (uchar *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          AfxThrowInvalidArgException();
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext__Memory,iVar5,local_res8);
        __ext_puVar3 = __ext__AfxConvertStringProp(__ext__Memory,*(uint32_t *)__ext_pCVar1,local_res18[0],2);
        *(uchar **)(p0 + 8) = __ext_puVar3;
        __ext_free(__ext__Memory);
      }
      else {
        __ext_pvVar2 = __ext_malloc((int64_t)iVar5);
        *(void **)(p0 + 8) = __ext_pvVar2;
        if (__ext_pvVar2 == (void *)0x0) {
          return 0;
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pvVar2,iVar5,local_res8);
        if (local_res8[0] != iVar5) {
          return 0;
        }
      }
      return 1;
    }
    uVar6 = uVar6 - 1;
    if (uVar4 < 0x15) {
      if (uVar4 == 0x14) {
LAB_1800d5260:
        local_res10[0] = 8;
      }
      else if (uVar4 == 0) {
        local_res10[0] = 0;
      }
      else {
        if (uVar4 != 2) {
          if (uVar4 < 3) goto LAB_1800d52c1;
          if (uVar4 < 5) {
            local_res10[0] = 4;
            goto LAB_1800d51a2;
          }
          if (uVar4 < 8) goto LAB_1800d5260;
          if (uVar4 == 8) goto LAB_1800d514d;
          if (uVar4 != 0xb) goto LAB_1800d52c1;
        }
        local_res10[0] = 2;
      }
LAB_1800d51a2:
      __ext_uStackX_24 = 0;
    }
    else {
      if (uVar4 == 0x1e) {
LAB_1800d514d:
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10,4,local_res8);
        if (local_res8[0] != 4) {
          return 0;
        }
        __ext_uStackX_24 = 0xffffffff;
        local_res20 = 0xfffffffc;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0xfffffffffffffffc,1);
      }
      else {
        if (uVar4 != 0x1f) {
          if (uVar4 == 0x40) goto LAB_1800d5260;
          if (uVar4 < 0x41) {
LAB_1800d52c1:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
            return 0;
          }
          if (0x47 < uVar4) {
            if (uVar4 == 0x48) {
              local_res10[0] = 0x10;
              goto LAB_1800d51a2;
            }
            if (2 < uVar4 - 0x49) goto LAB_1800d52c1;
          }
          goto LAB_1800d514d;
        }
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10,4,local_res8);
        if (local_res8[0] != 4) {
          return 0;
        }
        __ext_uStackX_24 = 0xffffffff;
        local_res20 = 0xfffffffc;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0xfffffffffffffffc,1);
        local_res10[0] = local_res10[0] * 2;
      }
      iVar5 = iVar5 + local_res8[0];
      if (-1 < local_res10[0]) goto LAB_1800d51a2;
    }
    local_res20 = local_res10[0];
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_58[0],CONCAT44(__ext_uStackX_24,local_res10[0]),1);
    iVar5 = iVar5 + local_res10[0];
  } while( true );
}
// STUBBED: int __thiscall ReadFromStream(CPropertySection * this, IStream * param_1, _LARGE_INTEGER param_2)
// address 1800d5350
int param_2_2246(...) { return {}; }
// int __thiscall ReadFromStream(CPropertySet * this, IStream * param_1)
// address 1800d5510
int param_1_1698(CPropertySet * p0, IStream * p1) {
  CPropertySection *__ext_this_00;
  int iVar1;
  uint8_t __ext_auStack_98 [48];
  int local_68 [2];
  uint32_t local_60;
  uint32_t __ext_uStack_5c;
  int local_58;
  int __ext_iStack_54;
  __Opaque local_50;
  CPropertySection *local_48;
  uint64_t local_40;
  uint64_t __ext_uStack_38;
  int local_30;
  uint64_t local_28;
  
                    /* 0xd5510  5819   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_60 = 0;
  __ext_uStack_5c = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0,1,&local_50);
  if ((*(int *)(p0 + 0x18) != 0) || (*(int64_t *)(p0 + 0x38) != 0)) {
    __ext_RemoveAll(p0);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0,0x1c,local_68);
  if (local_68[0] == 0x1c) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_60);
    iVar1 = *(int *)(p0 + 0x18);
    while (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(CONCAT44(__ext_uStack_5c,local_60),&local_40,0x14,local_68);
      if (local_68[0] != 0x14) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        goto LAB_1800d559a;
      }
      local_58 = local_30;
      __ext_iStack_54 = (-1 < local_30) - 1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_50.QuadPart,0,0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,CONCAT44(__ext_iStack_54,local_58),1);
      local_48 = __ext_operator_new(0x90);
      if (local_48 == (CPropertySection *)0x0) {
        __ext_this_00 = (CPropertySection *)0x0;
      }
      else {
        __ext_this_00 = (CPropertySection *)__ext_CPropertySection_CPropertySection(local_48);
      }
      *(uint64_t *)__ext_this_00 = local_40;
      *(uint64_t *)(__ext_this_00 + 8) = __ext_uStack_38;
      __ext_CPropertySection_ReadFromStream(__ext_this_00,p1,local_50);
      __ext_CPtrList_AddTail((CPtrList *)(p0 + 0x20),__ext_this_00);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    iVar1 = 1;
  }
  else {
LAB_1800d559a:
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall ReadNameDictFromStream(CPropertySection * this, IStream * param_1)
// address 1800d56e0
int param_1_1699(CPropertySection * p0, IStream * p1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t __ext_auStack_378 [48];
  uint32_t local_348;
  uint32_t local_344;
  uint32_t local_340 [2];
  uint32_t local_338;
  uint32_t local_334;
  char local_330 [264];
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0xd56e0  5825   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_378;
  local_348 = 0;
  local_340[0] = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_340,4,&local_344);
  if (local_344 == 4) {
    uVar2 = 0;
    if (local_340[0] != 0) {
      do {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_338,8,&local_348);
        if ((iVar1 < 0) || (local_348 != 8)) goto LAB_1800d5832;
        if (0x100 < local_334) goto LAB_1800d5832;
        local_344 = local_334;
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_330,local_334,&local_348);
        if ((((iVar1 < 0) || (local_348 != local_344)) || (local_348 == 0)) ||
           (local_330[local_348 - 1] != '\0')) goto LAB_1800d5832;
        iVar1 = __ext__mbstowcsz(local_228,local_330,0x100);
        if (iVar1 == 0) {
          local_228[0] = 0;
        }
        if ((uVar2 == 0) && (local_338 == 0)) {
          __ext_CString_operator=((CString *)(p0 + 0x88),local_228);
        }
        else {
          __ext_SetName(p0,local_338,local_228);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_340[0]);
    }
    iVar1 = 1;
  }
  else {
LAB_1800d5832:
    iVar1 = 0;
  }
  return iVar1;
}
// void __thiscall Remove(CPropertySection * this, ulong param_1)
// address 1800d5870
void param_1_1700(CPropertySection * p0, uint32_t p1) {
  CProperty *__ext_this_00;
  void **__ext_ppvVar1;
  uint8_t *__ext_p_Var2;
  uint8_t *local_res8;
  
                    /* 0xd5870  5907   */
  local_res8 = *(uint8_t **)(p0 + 0x20);
  do {
    __ext_p_Var2 = local_res8;
    if (local_res8 == (uint8_t *)0x0) {
      return;
    }
    __ext_ppvVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0x18),&local_res8);
    __ext_this_00 = *__ext_ppvVar1;
  } while (*(uint32_t *)__ext_this_00 != p1);
  __ext_CPtrList_RemoveAt((CPtrList *)(p0 + 0x18),__ext_p_Var2);
  __ext_CProperty_scalar_deleting_destructor(__ext_this_00,(uint32_t)__ext_p_Var2);
  *(int *)(p0 + 0x14) = *(int *)(p0 + 0x14) + -1;
  return;
}
// STUBBED: void __thiscall Remove(CPropertySet * this, _GUID * param_1)
// address 1800d58f0
void param_1_1701(...) { }
// STUBBED: void __thiscall Remove(CPropertySet * this, _GUID * param_1, ulong param_2)
// address 1800d5980
void param_2_2247(...) { }
// void __thiscall RemoveAll(CPropertySection * this)
// address 1800d59c0
void self_1912(CPropertySection * p0) {
  void **__ext_ppvVar1;
  uint8_t **__ext_pp_Var2;
  uint8_t *local_res8;
  
                    /* 0xd59c0  5922   */
  local_res8 = *(uint8_t **)(p0 + 0x20);
  while (local_res8 != (uint8_t *)0x0) {
    __ext_pp_Var2 = &local_res8;
    __ext_ppvVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0x18),__ext_pp_Var2);
    if (*__ext_ppvVar1 != (CProperty *)0x0) {
      __ext_CProperty_scalar_deleting_destructor(*__ext_ppvVar1,(uint32_t)__ext_pp_Var2);
    }
  }
  __ext_CPtrList_RemoveAll((CPtrList *)(p0 + 0x18));
  *(uint32_t *)(p0 + 0x14) = 0;
  return;
}
// void __thiscall RemoveAll(CPropertySet * this)
// address 1800d5a20
void self_1913(CPropertySet * p0) {
  void **__ext_ppvVar1;
  uint8_t **__ext_pp_Var2;
  uint8_t *local_res8;
  
                    /* 0xd5a20  5923   */
  local_res8 = *(uint8_t **)(p0 + 0x28);
  while (local_res8 != (uint8_t *)0x0) {
    __ext_pp_Var2 = &local_res8;
    __ext_ppvVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0x20),__ext_pp_Var2);
    if (*__ext_ppvVar1 != (CPropertySection *)0x0) {
      __ext_CPropertySection_scalar_deleting_destructor(*__ext_ppvVar1,(uint32_t)__ext_pp_Var2);
    }
  }
  __ext_CPtrList_RemoveAll((CPtrList *)(p0 + 0x20));
  *(uint32_t *)(p0 + 0x18) = 0;
  return;
}
// int __thiscall Set(CProperty * this, ulong param_1, void * param_2, ulong param_3)
// address 1800d5a80
int param_3_550(CProperty * p0, uint32_t p1, void * p2, uint32_t p3) {
  int iVar1;
  
                    /* 0xd5a80  6189   */
  *(uint32_t *)p0 = p1;
  *(uint32_t *)(p0 + 4) = p3;
  iVar1 = __ext_Set(p0,p2);
  return iVar1;
}
// int __thiscall Set(CProperty * this, void * param_1)
// address 1800d5aa0
int param_1_1702(CProperty * p0, void * p1) {
  uint32_t uVar1;
  void *__ext__Dst;
  uint64_t uVar2;
  uint32_t *__ext_puVar3;
  uint32_t uVar4;
  void *__ext_pvVar5;
  int iVar6;
  int iVar7;
  uint8_t bVar8;
  
                    /* 0xd5aa0  6190   */
  uVar4 = *(uint32_t *)(p0 + 4);
  __ext_pvVar5 = (void *)0x0;
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_FreeValue(p0);
  }
  if ((p1 != (void *)0x0) && (*(int *)(p0 + 4) != 0)) {
    iVar6 = 0;
    iVar7 = 1;
    if ((*(uint32_t *)(p0 + 4) & 0x1000) == 0) {
      if (uVar4 != 8) {
        if (uVar4 == 0x1e) {
          __ext_puVar3 = __ext__AfxCountPrefixedStringA(p1);
LAB_1800d5b73:
          __ext_pvVar5 = p1;
          p1 = __ext_puVar3;
          goto LAB_1800d5b24;
        }
        if (uVar4 == 0x1f) {
          __ext_puVar3 = __ext__AfxCountPrefixedStringW(p1);
          goto LAB_1800d5b73;
        }
        __ext_puVar3 = p1;
        if (uVar4 < 0x42) goto LAB_1800d5b24;
        if (0x45 < uVar4) goto LAB_1800d5b24;
      }
      __ext_puVar3 = __ext__AfxCountPrefixedStringW(p1);
      __ext_pvVar5 = p1;
      p1 = __ext_puVar3;
    }
    else {
      iVar7 = *(int *)p1;
      __ext_puVar3 = (uint32_t *)((int64_t)p1 + 4);
      iVar6 = 4;
      uVar4 = uVar4 & 0xffffefff;
    }
    while (iVar7 != 0) {
LAB_1800d5b24:
      iVar7 = iVar7 + -1;
      if (uVar4 < 0x20) {
        if (uVar4 == 0x1f) {
LAB_1800d5bd8:
          uVar1 = *__ext_puVar3 * 2;
          goto LAB_1800d5bf1;
        }
        if (uVar4 < 9) {
          if (uVar4 == 8) goto LAB_1800d5bd8;
          if (uVar4 == 0) {
            uVar2 = 0;
          }
          else {
            if (uVar4 == 2) goto LAB_1800d5bb5;
            if (uVar4 < 3) goto LAB_1800d5c30;
            if (4 < uVar4) {
              if (7 < uVar4) goto LAB_1800d5c30;
              goto LAB_1800d5b5e;
            }
            uVar2 = 4;
          }
        }
        else {
          if (uVar4 != 0xb) {
            if (uVar4 == 0x14) goto LAB_1800d5b5e;
            bVar8 = uVar4 == 0x1e;
LAB_1800d5bed:
            if (!bVar8) {
LAB_1800d5c30:
              if (__ext_pvVar5 == (void *)0x0) {
                return 0;
              }
              __ext_free(p1);
              return 0;
            }
            goto LAB_1800d5bef;
          }
LAB_1800d5bb5:
          uVar2 = 2;
        }
      }
      else {
        if (0x47 < uVar4) {
          if (uVar4 == 0x48) {
            uVar2 = 0x10;
            goto LAB_1800d5c00;
          }
          if (uVar4 < 0x49) goto LAB_1800d5c30;
          if (0x4a < uVar4) {
            bVar8 = uVar4 == 0x4b;
            goto LAB_1800d5bed;
          }
          goto LAB_1800d5bd8;
        }
        if (uVar4 < 0x46) {
          if (uVar4 == 0x40) {
LAB_1800d5b5e:
            uVar2 = 8;
            goto LAB_1800d5c00;
          }
          if (uVar4 != 0x41) {
            if (3 < uVar4 - 0x42) goto LAB_1800d5c30;
            goto LAB_1800d5bd8;
          }
        }
LAB_1800d5bef:
        uVar1 = *__ext_puVar3;
LAB_1800d5bf1:
        uVar2 = (uint64_t)uVar1;
        __ext_puVar3 = __ext_puVar3 + 1;
        iVar6 = iVar6 + 4;
      }
LAB_1800d5c00:
      __ext_puVar3 = (uint32_t *)((int64_t)__ext_puVar3 + uVar2);
      iVar6 = iVar6 + (int)uVar2;
    }
    __ext__Dst = __ext_malloc((int64_t)iVar6);
    *(void **)(p0 + 8) = __ext__Dst;
    if (__ext__Dst == (void *)0x0) {
      return 0;
    }
    __ext_memcpy(__ext__Dst,p1,(int64_t)iVar6);
    if (__ext_pvVar5 != (void *)0x0) {
      __ext_free(p1);
    }
  }
  return 1;
}
// int __thiscall Set(CProperty * this, void * param_1, ulong param_2)
// address 1800d5c90
int param_2_2248(CProperty * p0, void * p1, uint32_t p2) {
  int iVar1;
  
                    /* 0xd5c90  6191   */
  *(uint32_t *)(p0 + 4) = p2;
  iVar1 = __ext_Set(p0,p1);
  return iVar1;
}
// int __thiscall Set(CPropertySection * this, ulong param_1, void * param_2)
// address 1800d5ca0
int param_2_2249(CPropertySection * p0, uint32_t p1, void * p2) {
  int iVar1;
  CProperty *__ext_this_00;
  
                    /* 0xd5ca0  6192   */
  __ext_this_00 = __ext_GetProperty(p0,p1);
  if ((__ext_this_00 == (CProperty *)0x0) || (*(int *)(__ext_this_00 + 4) == 0)) {
    iVar1 = 0;
  }
  else {
    *(uint32_t *)__ext_this_00 = p1;
    __ext_CProperty_Set(__ext_this_00,p2);
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall Set(CPropertySection * this, ulong param_1, void * param_2, ulong param_3)
// address 1800d5cf0
int param_3_551(CPropertySection * p0, uint32_t p1, void * p2, uint32_t p3) {
  CProperty *__ext_pCVar1;
  uint32_t uVar2;
  
                    /* 0xd5cf0  6193   */
  __ext_pCVar1 = __ext_GetProperty(p0,p1);
  if (__ext_pCVar1 == (CProperty *)0x0) {
    __ext_pCVar1 = __ext_operator_new(0x10);
    if (__ext_pCVar1 == (CProperty *)0x0) {
      __ext_pCVar1 = (CProperty *)0x0;
    }
    else {
      *(uint64_t *)(__ext_pCVar1 + 8) = 0;
      *(uint32_t *)(__ext_pCVar1 + 4) = p3;
      *(uint32_t *)__ext_pCVar1 = p1;
      __ext_CProperty_Set(__ext_pCVar1,p2);
    }
    if (__ext_pCVar1 != (CProperty *)0x0) {
      __ext_CPtrList_AddTail((CPtrList *)(p0 + 0x18),__ext_pCVar1);
      *(int *)(p0 + 0x14) = *(int *)(p0 + 0x14) + 1;
    }
    uVar2 = (uint32_t)(__ext_pCVar1 != (CProperty *)0x0);
  }
  else {
    *(uint32_t *)(__ext_pCVar1 + 4) = p3;
    *(uint32_t *)__ext_pCVar1 = p1;
    __ext_CProperty_Set(__ext_pCVar1,p2);
    uVar2 = 1;
  }
  return uVar2;
}
// STUBBED: int __thiscall Set(CPropertySet * this, _GUID * param_1, ulong param_2, void * param_3)
// address 1800d5db0
int param_3_552(...) { return {}; }
// STUBBED: int __thiscall Set(CPropertySet * this, _GUID * param_1, ulong param_2, void * param_3, ulong param_4)
// address 1800d5e00
int param_4_544(...) { return {}; }
// STUBBED: void __thiscall SetClassID(CPropertySet * this, _GUID * param_1)
// address 1800d5ec0
void param_1_1703(...) { }
// STUBBED: void __thiscall SetFormatID(CPropertySection * this, _GUID * param_1)
// address 1800d5ed0
void param_1_1704(...) { }
// void __thiscall SetFormatVersion(CPropertySet * this, ushort param_1)
// address 1800d5ee0
void param_1_1705(CPropertySet * p0, uint16_t p1) {
                    /* 0xd5ee0  6361   */
  *(uint16_t *)(p0 + 2) = p1;
  return;
}
// void __thiscall SetID(CProperty * this, ulong param_1)
// address 1800d5ef0
void param_1_1706(CProperty * p0, uint32_t p1) {
                    /* 0xd5ef0  6377   */
  *(uint32_t *)p0 = p1;
  return;
}
// STUBBED: int __thiscall SetName(CPropertySection * this, ulong param_1, ushort * param_2)
// address 1800d5f00
int param_2_2250(...) { return {}; }
// void __thiscall SetType(CProperty * this, ulong param_1)
// address 1800d5fd0
void param_1_1707(CProperty * p0, uint32_t p1) {
                    /* 0xd5fd0  6447  
                       0xd5fd0  6594   */
  *(uint32_t *)(p0 + 4) = p1;
  return;
}
// int __thiscall SetSectionName(CPropertySection * this, ushort * param_1)
// address 1800d5fe0
int param_1_1708(CPropertySection * p0, uint16_t * p1) {
                    /* 0xd5fe0  6527   */
  __ext_CString_operator=((CString *)(p0 + 0x88),p1);
  return 1;
}
// int __thiscall WriteNameDictToStream(CPropertySection * this, IStream * param_1)
// address 1800d6010
int param_1_1709(CPropertySection * p0, IStream * p1) {
  uint8_t *__ext_p_Var1;
  int iVar2;
  int iVar3;
  int local_res8 [2];
  int local_res10 [2];
  uint8_t *local_res18;
  CObject *local_res20;
  uint8_t *local_38;
  uint64_t local_30;
  
                    /* 0xd6010  6838   */
  local_30 = 0xfffffffffffffffe;
  local_res8[0] = (int)*(uint64_t *)(p0 + 0x68) + 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res8,4,local_res10);
  if (local_res10[0] == 4) {
    local_res18 = __ext__afxPchNil;
    iVar3 = 0;
    local_res20 = (CObject *)0x0;
    iVar2 = __ext__AfxWriteNameDictEntry(p1,0,(CString *)(p0 + 0x88));
    if (iVar2 != 0) {
      local_38 = (uint8_t *)-(uint64_t)(*(int64_t *)(p0 + 0x68) != 0);
      __ext_p_Var1 = *(uint8_t **)(p0 + 0x68);
      do {
        if (__ext_p_Var1 == (uint8_t *)0x0) {
          iVar3 = 1;
          break;
        }
        __ext_CMapStringToOb_GetNextAssoc
                  ((CMapStringToOb *)(p0 + 0x50),&local_38,(CString *)&local_res18,&local_res20);
        iVar2 = __ext__AfxWriteNameDictEntry(p1,(uint32_t)local_res20,(CString *)&local_res18);
        __ext_p_Var1 = local_38;
      } while (iVar2 != 0);
    }
    __ext_CString_CString((CString *)&local_res18);
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
// int __thiscall WriteToStream(CProperty * this, IStream * param_1)
// address 1800d6100
int param_1_1710(CProperty * p0, IStream * p1) {
  uint32_t *__ext__Memory;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *__ext_puVar5;
  uint32_t uVar6;
  uint8_t local_res8 [8];
  uint32_t local_res18 [4];
  
                    /* 0xd6100  6848   */
  iVar4 = 0;
  local_res8[0] = 0;
  uVar3 = 0;
  uVar1 = *(uint32_t *)(p0 + 4);
  __ext__Memory = *(uint32_t **)(p0 + 8);
  uVar6 = 1;
  __ext_puVar5 = __ext__Memory;
  if ((uVar1 >> 0xc & 1) != 0) {
    uVar6 = *__ext__Memory;
    uVar3 = 4;
    __ext_puVar5 = __ext__Memory + 1;
    uVar1 = uVar1 & 0xffffefff;
  }
  if (((uVar1 == 8) || ((0x41 < uVar1 && ((uVar1 < 0x46 || (uVar1 - 0x49 < 2)))))) &&
     (__ext__Memory = (uint32_t *)__ext__AfxConvertStringProp((uchar *)__ext_puVar5,*(uint32_t *)(p0 + 4),uVar6,1),
     (*(uint32_t *)(p0 + 4) & 0x1000) != 0)) {
    __ext_puVar5 = __ext__Memory + 1;
  }
  while (uVar6 != 0) {
    uVar6 = uVar6 - 1;
    if (uVar1 < 0x15) {
      if (uVar1 == 0x14) {
LAB_1800d62fa:
        local_res18[0] = 8;
      }
      else if (uVar1 == 0) {
        local_res18[0] = 0;
      }
      else {
        if (uVar1 != 2) {
          if (uVar1 < 3) {
            return 0;
          }
          if (uVar1 < 5) {
            local_res18[0] = 4;
            goto LAB_1800d6218;
          }
          if (uVar1 < 8) goto LAB_1800d62fa;
          if (uVar1 == 8) goto LAB_1800d6212;
          if (uVar1 != 0xb) {
            return 0;
          }
        }
        local_res18[0] = 2;
      }
    }
    else {
      if (uVar1 != 0x1e) {
        if (uVar1 == 0x1f) {
          local_res18[0] = *__ext_puVar5 * 2 + 4;
          goto LAB_1800d6218;
        }
        if (uVar1 == 0x40) goto LAB_1800d62fa;
        if (uVar1 < 0x41) {
          return 0;
        }
        if (0x47 < uVar1) {
          if (uVar1 == 0x48) {
            local_res18[0] = 0x10;
            goto LAB_1800d6218;
          }
          if (2 < uVar1 - 0x49) {
            return 0;
          }
        }
      }
LAB_1800d6212:
      local_res18[0] = *__ext_puVar5 + 4;
    }
LAB_1800d6218:
    uVar3 = uVar3 + local_res18[0];
    __ext_puVar5 = (uint32_t *)((int64_t)__ext_puVar5 + (uint64_t)local_res18[0]);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0 + 4,4,local_res18);
  if ((local_res18[0] == 4) &&
     ((*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext__Memory,uVar3,local_res18),
     local_res18[0] == uVar3)) {
    iVar2 = (uVar3 + 3 & 0xfffffffc) - uVar3;
    do {
      if (iVar2 == 0) {
        iVar4 = 1;
        break;
      }
      iVar2 = iVar2 + -1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res8,1,local_res18);
    } while (local_res18[0] == 1);
  }
  if (__ext__Memory != *(uint32_t **)(p0 + 8)) {
    __ext_free(__ext__Memory);
  }
  return iVar4;
}
// int __thiscall WriteToStream(CPropertySection * this, IStream * param_1)
// address 1800d6320
int param_1_1711(CPropertySection * p0, IStream * p1) {
  CPropertySection *__ext_pCVar1;
  CProperty *__ext_this_00;
  uint32_t uVar2;
  int iVar3;
  void **__ext_ppvVar4;
  int local_res8 [2];
  uint64_t local_res10;
  uint64_t local_res18;
  uint64_t local_res20;
  uint64_t local_68;
  uint32_t local_60;
  int local_5c;
  uint8_t *local_58 [3];
  
                    /* 0xd6320  6849   */
  __ext_Set(p0,0,(void *)0x0,0);
  __ext_pCVar1 = p0 + 0x10;
  local_68 = 0;
  local_res20 = 0;
  *(uint32_t *)(p0 + 0x14) = *(uint32_t *)(p0 + 0x30);
  *(int *)__ext_pCVar1 = 0;
  local_res10 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0,1,&local_68);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pCVar1,8,local_res8);
  if (local_res8[0] == 8) {
    if (*(int64_t *)(p0 + 0x30) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
      uVar2 = 0;
      if (*(int *)(p0 + 0x14) << 3 < 0) {
        uVar2 = 0xffffffff;
      }
      local_res10 = CONCAT44(uVar2,*(int *)(p0 + 0x14) << 3);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10,1,&local_res20);
      local_58[0] = *(uint8_t **)(p0 + 0x20);
      while (local_58[0] != (uint8_t *)0x0) {
        __ext_ppvVar4 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0x18),local_58);
        __ext_this_00 = *__ext_ppvVar4;
        if (*(int *)__ext_this_00 == 0) {
          iVar3 = __ext_WriteNameDictToStream(p0,p1);
        }
        else {
          iVar3 = __ext_CProperty_WriteToStream(__ext_this_00,p1);
        }
        if (iVar3 == 0) {
LAB_1800d653c:
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          goto LAB_1800d654d;
        }
        local_5c = (int)local_res20 - (int)local_68;
        local_60 = *(uint32_t *)__ext_this_00;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18,&local_60,8,local_res8);
        if (local_res8[0] != 8) goto LAB_1800d653c;
        local_res10 = 0;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0,1,&local_res20);
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      iVar3 = (int)local_68;
      *(int *)__ext_pCVar1 = (int)local_res20 - iVar3;
      local_res10 = CONCAT44((-1 < iVar3) - 1,iVar3);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10,0,0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pCVar1,8,local_res8);
      if (local_res8[0] != 8) goto LAB_1800d654d;
      local_res10 = CONCAT44((-1 < (int)local_res20) - 1,(int)local_res20);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10,0,0);
    }
    iVar3 = 1;
  }
  else {
LAB_1800d654d:
    iVar3 = 0;
  }
  return iVar3;
}
// int __thiscall WriteToStream(CPropertySet * this, IStream * param_1)
// address 1800d6570
int param_1_1712(CPropertySet * p0, IStream * p1) {
  CPropertySection *__ext_this_00;
  int iVar1;
  void **__ext_ppvVar2;
  uint8_t __ext_auStack_98 [48];
  int local_68 [2];
  int local_60;
  int __ext_iStack_5c;
  uint64_t local_58;
  uint64_t local_50;
  uint8_t *local_48;
  uint32_t local_40;
  uint32_t __ext_uStack_3c;
  uint32_t __ext_uStack_38;
  uint32_t __ext_uStack_34;
  uint32_t local_30;
  uint64_t local_28;
  
                    /* 0xd6570  6850   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_50 = 0;
  *(uint32_t *)(p0 + 0x18) = *(uint32_t *)(p0 + 0x38);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0,0x1c,local_68);
  if (local_68[0] == 0x1c) {
    if (*(int64_t *)(p0 + 0x38) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_58);
      local_60 = *(int *)(p0 + 0x18) * 0x14;
      __ext_iStack_5c = (-1 < local_60) - 1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,CONCAT44(__ext_iStack_5c,local_60),1,&local_50);
      local_48 = *(uint8_t **)(p0 + 0x28);
      if (local_48 != (uint8_t *)0x0) {
        do {
          __ext_ppvVar2 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0x20),&local_48);
          __ext_this_00 = *__ext_ppvVar2;
          iVar1 = __ext_CPropertySection_WriteToStream(__ext_this_00,p1);
          if (iVar1 == 0) {
LAB_1800d66f8:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
            goto LAB_1800d65c6;
          }
          local_40 = *(uint32_t *)__ext_this_00;
          __ext_uStack_3c = *(uint32_t *)(__ext_this_00 + 4);
          __ext_uStack_38 = *(uint32_t *)(__ext_this_00 + 8);
          __ext_uStack_34 = *(uint32_t *)(__ext_this_00 + 0xc);
          local_30 = (uint32_t)local_50;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_58,&local_40,0x14,local_68);
          if (local_68[0] != 0x14) goto LAB_1800d66f8;
          __ext_iStack_5c = 0;
          local_60 = 0;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0,1,&local_50);
        } while (local_48 != (uint8_t *)0x0);
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    iVar1 = 1;
  }
  else {
LAB_1800d65c6:
    iVar1 = 0;
  }
  return iVar1;
}
// uchar * __cdecl _AfxConvertStringProp(uchar * param_1, ulong param_2, ulong param_3, __uint64 param_4)
// address 1800d6710
uchar * param_4_545(uchar * p0, uint32_t p1, uint32_t p2, uint64_t p3) {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint16_t *__ext__Src;
  uint32_t *__ext_puVar4;
  uint32_t *__ext__Memory;
  uint32_t *__ext_puVar5;
  uint64_t uVar6;
  uint32_t *__ext_puVar7;
  
  __ext_puVar4 = (uint32_t *)0x0;
  __ext__Memory = (uint32_t *)0x0;
  uVar6 = 0;
  __ext__Src = __ext_malloc(p3 << 10);
  if (__ext__Src == (uint16_t *)0x0) {
LAB_1800d675a:
    __ext_puVar4 = (uint32_t *)0x0;
  }
  else {
    if ((p1 >> 0xc & 1) != 0) {
      __ext__Memory = __ext_malloc(4);
      if (__ext__Memory == (uint32_t *)0x0) {
        __ext_free(__ext__Src);
        goto LAB_1800d675a;
      }
      *__ext__Memory = p2;
      uVar6 = 4;
    }
    while (p2 != 0) {
      uVar1 = *(uint32_t *)p0;
      p2 = p2 - 1;
      __ext_puVar7 = (uint32_t *)((int64_t)p0 + 4);
      if (p3 == 2) {
        uVar3 = 0x400;
        if (uVar1 < 0x400) {
          uVar3 = uVar1;
        }
        iVar2 = __ext__mbstowcsz(__ext__Src,(char *)__ext_puVar7,uVar3);
      }
      else {
        uVar3 = 0x400;
        if (uVar1 < 0x400) {
          uVar3 = uVar1;
        }
        iVar2 = __ext__wcstombsz((char *)__ext__Src,(uint16_t *)__ext_puVar7,uVar3);
      }
      uVar3 = (int)p3 * iVar2;
      __ext_puVar5 = __ext_realloc(__ext__Memory,uVar6 + (uint64_t)uVar3 + 4);
      if (__ext_puVar5 == (uint32_t *)0x0) {
        __ext_free(__ext__Memory);
        goto LAB_1800d6851;
      }
      *(int *)(uVar6 + (int64_t)__ext_puVar5) = iVar2;
      __ext_memcpy((uchar *)((int64_t)__ext_puVar5 + uVar6 + 4),__ext__Src,(uint64_t)uVar3);
      uVar6 = (uint64_t)((int)uVar6 + uVar3 + 4);
      p0 = (uchar *)((int64_t)__ext_puVar7 + uVar1 * p3);
      __ext__Memory = __ext_puVar5;
    }
    __ext_puVar4 = __ext__Memory;
LAB_1800d6851:
    __ext_free(__ext__Src);
  }
  return (uchar *)__ext_puVar4;
}
// void * __cdecl _AfxCountPrefixedStringA(char * param_1)
// address 1800d6898
void * param_1_1713(char * p0) {
  uint32_t *__ext_puVar1;
  uint32_t uVar2;
  int64_t lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (p0[lVar3] != '\0');
  uVar2 = (int)lVar3 + 1;
  __ext_puVar1 = __ext_malloc((int64_t)(int)uVar2 + 4);
  if (__ext_puVar1 != (uint32_t *)0x0) {
    *__ext_puVar1 = uVar2;
    __ext_strcpy_s((char *)(__ext_puVar1 + 1),(uint64_t)uVar2,p0);
  }
  return __ext_puVar1;
}
// void * __cdecl _AfxCountPrefixedStringW(ushort * param_1)
// address 1800d6908
void * param_1_1714(uint16_t * p0) {
  uint32_t *__ext_puVar1;
  uint32_t uVar2;
  int64_t lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (p0[lVar3] != 0);
  uVar2 = (int)lVar3 + 1;
  __ext_puVar1 = __ext_malloc((int64_t)(int)uVar2 * 2 + 4);
  if (__ext_puVar1 != (uint32_t *)0x0) {
    *__ext_puVar1 = uVar2;
    __ext_wcscpy_s((uint16_t *)(__ext_puVar1 + 1),(uint64_t)uVar2,(uint16_t *)p0);
  }
  return __ext_puVar1;
}
// int __cdecl _AfxWriteNameDictEntry(IStream * param_1, ulong param_2, CString * param_3)
// address 1800d6988
int param_3_553(IStream * p0, uint32_t p1, CString * p2) {
  int iVar1;
  int iVar2;
  uint8_t __ext_auStack_168 [48];
  int local_138 [4];
  uint32_t local_128;
  int local_124;
  char local_120 [264];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_168;
  local_138[0] = 0;
  iVar2 = *(int *)(*(uint16_t **)p2 + -4) + 1;
  local_124 = 0xff;
  if (iVar2 < 0xff) {
    local_124 = iVar2;
  }
  local_128 = p1;
  __ext__wcstombsz(local_120,*(uint16_t **)p2,0x100);
  iVar1 = local_124 + 8;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_128,iVar1,local_138);
  if ((iVar2 < 0) || (local_138[0] != iVar1)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
// undefined __thiscall CBlobProperty(CBlobProperty * this, void * param_1)
// address 1800d6a40
CBlobProperty * param_1_1715(CBlobProperty * p0, void * p1) {
                    /* 0xd6a40  301   */
  *(uint32_t *)(p0 + 8) = 1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(void **)(p0 + 0x10) = p1;
  return p0;
}
// undefined __thiscall CPropbagPropExchange(CPropbagPropExchange * this, IPropertyBag * param_1, IErrorLog * param_2, int param_3, int param_4)
// address 1800d6a60
CPropbagPropExchange * param_4_546(CPropbagPropExchange * p0, IPropertyBag * p1, IErrorLog * p2, int p3, int p4) {
                    /* 0xd6a60  546   */
  *(uint32_t *)(p0 + 0xc) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 0x28) = p4;
  *(IPropertyBag **)(p0 + 0x18) = p1;
  *(IErrorLog **)(p0 + 0x20) = p2;
  *(int *)(p0 + 8) = p3;
  if (p1 != (IPropertyBag *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  if (p2 != (IErrorLog *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
  }
  return p0;
}
// void __thiscall ~CPropbagPropExchange(CPropbagPropExchange * this)
// address 1800d6ae0
void self_1914(CPropbagPropExchange * p0) {
                    /* 0xd6ae0  997   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__AfxRelease((IUnknown **)(p0 + 0x18));
  __ext__AfxRelease((IUnknown **)(p0 + 0x20));
  return;
}
// ulong __thiscall AddRef(XPersistPropertyBag * this)
// address 1800d6b50
uint32_t self_1915(XPersistPropertyBag * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x1f8));
  return uVar1;
}
// int __thiscall ExchangeBlobProp(CPropbagPropExchange * this, ushort * param_1, void * * param_2, void * param_3)
// address 1800d6b70
int param_3_554(CPropbagPropExchange * p0, uint16_t * p1, void ** p2, void * p3) {
  void *__ext_pvVar1;
  int iVar2;
  uint32_t uVar3;
  uint64_t *__ext_puVar4;
  uint64_t local_38;
  uint64_t *__ext_puStack_30;
  uint64_t local_28;
  
                    /* 0xd6b70  2717   */
  uVar3 = 0;
  __ext_puStack_30 = (uint64_t *)0x0;
  local_28 = 0;
  local_38 = 0xd;
  if (*(int *)(p0 + 8) == 0) {
    __ext_puVar4 = __ext_operator_new(0x18);
    if (__ext_puVar4 == (uint64_t *)0x0) {
      __ext_puVar4 = (uint64_t *)0x0;
    }
    else {
      __ext_pvVar1 = *p2;
      *__ext_puVar4 = __ext_CBlobProperty_vftable;
      __ext_puVar4[2] = __ext_pvVar1;
      *(uint32_t *)(__ext_puVar4 + 1) = 1;
    }
    __ext_puStack_30 = __ext_puVar4;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x18),p1,&local_38);
    uVar3 = (uint32_t)(-1 < iVar2);
  }
  else {
    if (*p2 != (void *)0x0) {
      __ext_GlobalFree(*p2);
      *p2 = (void *)0x0;
    }
    __ext_puVar4 = __ext_operator_new(0x18);
    if (__ext_puVar4 == (uint64_t *)0x0) {
      __ext_puVar4 = (uint64_t *)0x0;
    }
    else {
      *(uint32_t *)(__ext_puVar4 + 1) = 1;
      *__ext_puVar4 = __ext_CBlobProperty_vftable;
      __ext_puVar4[2] = 0;
    }
    __ext_puStack_30 = __ext_puVar4;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x18),p1,&local_38,*(uint64_t *)(p0 + 0x20));
    if (iVar2 < 0) {
      if (p3 != (void *)0x0) {
        uVar3 = __ext__AfxCopyBlob(p2,p3);
      }
    }
    else {
      uVar3 = 1;
      *p2 = (void *)__ext_puVar4[2];
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar4);
  return uVar3;
}
// int __thiscall ExchangeFontProp(CPropbagPropExchange * this, ushort * param_1, CFontHolder * param_2, tagFONTDESC * param_3, IFontDisp * param_4)
// address 1800d6ce0
int param_4_547(CPropbagPropExchange * p0, uint16_t * p1, CFontHolder * p2, tagFONTDESC * p3, IFontDisp * p4) {
  int iVar1;
  int iVar2;
  IFont *local_res8;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  
                    /* 0xd6ce0  2723   */
  __ext_uStack_30 = 0;
  local_28 = 0;
  iVar2 = 0;
  local_38 = 0xd;
  if (*(int *)(p0 + 8) != 0) {
    local_res8 = (IFont *)0x0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x18),p1,&local_38,*(uint64_t *)(p0 + 0x20));
    if ((iVar1 < 0) ||
       (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_uStack_30,__mk_addr_of(__ext_IID_IFont),&local_res8), iVar1 < 0)
       ) {
      __ext_CFontHolder_InitializeFont(p2,p3,(IDispatch *)p4);
    }
    else {
      iVar2 = 1;
      __ext_CFontHolder_SetFont(p2,local_res8);
    }
    __ext_Ordinal_9(&local_38);
    return iVar2;
  }
  if ((*(int64_t *)p2 == 0) ||
     ((iVar2 = __ext__AfxIsSameFont(p2,p3,p4), iVar2 != 0 && (*(int *)(p0 + 0x28) == 0)))
     ) {
    return 1;
  }
  __ext_uStack_30 = *(uint64_t *)p2;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x18),p1,&local_38);
  return (uint32_t)(-1 < iVar2);
}
// int __thiscall ExchangePersistentProp(CPropbagPropExchange * this, ushort * param_1, IUnknown * * param_2, _GUID * param_3, IUnknown * param_4)
// address 1800d6e10
int param_4_548(CPropbagPropExchange * p0, uint16_t * p1, IUnknown ** p2, uint8_t * p3, IUnknown * p4) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_28;
  IUnknown *__ext_pIStack_20;
  uint64_t local_18;
  
                    /* 0xd6e10  2728   */
  __ext_pIStack_20 = (IUnknown *)0x0;
  local_18 = 0;
  local_28 = 0xd;
  if (*(int *)(p0 + 8) != 0) {
    __ext__AfxRelease(p2);
    *p2 = (IUnknown *)0x0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x18),p1,&local_28,*(uint64_t *)(p0 + 0x20));
    if (((iVar1 < 0) ||
        (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIStack_20,p3,p2), iVar1 < 0)) &&
       (p4 != (IUnknown *)0x0)) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p4,p3,p2);
      uVar2 = (uint32_t)(-1 < iVar1);
    }
    else {
      uVar2 = 1;
    }
    __ext_Ordinal_9(&local_28);
    return uVar2;
  }
  if ((*p2 == (IUnknown *)0x0) ||
     ((iVar1 = __ext__AfxIsSameUnknownObject(p3,*p2,p4), iVar1 != 0 &&
      (*(int *)(p0 + 0x28) == 0)))) {
    return 1;
  }
  __ext_pIStack_20 = *p2;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x18),p1,&local_28);
  return (uint32_t)(-1 < iVar1);
}
// STUBBED: int __thiscall ExchangeProp(CPropbagPropExchange * this, ushort * param_1, ushort param_2, void * param_3, void * param_4)
// address 1800d6f50
int param_4_549(...) { return {}; }
// long __thiscall GetClassID(CBlobProperty * this, _GUID * param_1)
// address 1800d7130
long param_1_1716(CBlobProperty * p0, uint8_t * p1) {
                    /* 0xd7130  3004   */
  *p1 = __ext__afx_CLSID_BlobProperty;
  return 0;
}
// long __thiscall GetClassID(XPersistPropertyBag * this, _GUID * param_1)
// address 1800d7150
long param_1_1717(XPersistPropertyBag * p0, uint8_t * p1) {
  long lVar1;
  
                    /* 0xd7150  3013   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// STUBBED: long __thiscall GetSizeMax(CBlobProperty * this, _ULARGE_INTEGER * param_1)
// address 1800d7170
long param_1_1718(...) { return {}; }
// long __thiscall InitNew(XPersistPropertyBag * this)
// address 1800d71d0
long self_1916(XPersistPropertyBag * p0) {
  uint8_t *__ext_this_00;
  XPersistPropertyBag *__ext_this_01;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xd71d0  4220   */
  __ext_this_01 = p0 + -0x1f8;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + -0x100) = *(uint32_t *)(p0 + -0x100) | 0x40008;
  __ext_this_00 = __ext_CThreadLocal_GetData
                      ((uint8_t *)__ext_this_01);
  __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_00,(tagQACONTAINER *)0x0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall Load(CBlobProperty * this, IStream * param_1)
// address 1800d7240
long param_1_1719(CBlobProperty * p0, IStream * p1) {
  int iVar1;
  HGLOBAL __ext_hMem;
  uint32_t *__ext_puVar2;
  uint32_t local_res10 [2];
  uint32_t local_res18 [2];
  
                    /* 0xd7240  4444   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10,4,local_res18);
  if (-1 < iVar1) {
    if (local_res18[0] == 4) {
      __ext_hMem = __ext_GlobalAlloc(2,(uint64_t)local_res10[0] + 4);
      if ((__ext_hMem != (HGLOBAL)0x0) && (__ext_puVar2 = __ext_GlobalLock(__ext_hMem), __ext_puVar2 != (uint32_t *)0x0)) {
        *__ext_puVar2 = local_res10[0];
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p1,__ext_puVar2 + 1,local_res10[0],local_res18);
        __ext_GlobalUnlock(__ext_hMem);
        if (-1 < iVar1) {
          if (local_res10[0] == local_res18[0]) {
            __ext_GlobalFree(*(HGLOBAL *)(p0 + 0x10));
            *(HGLOBAL *)(p0 + 0x10) = __ext_hMem;
            return 0;
          }
          iVar1 = -0x7fffbffb;
        }
        __ext_GlobalFree(__ext_hMem);
        return iVar1;
      }
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = -0x7fffbffb;
    }
  }
  return iVar1;
}
// long __thiscall Load(XPersistPropertyBag * this, IPropertyBag * param_1, IErrorLog * param_2)
// address 1800d7360
long param_2_2255(XPersistPropertyBag * p0, IPropertyBag * p1, IErrorLog * p2) {
  uint8_t *__ext_this_00;
  COleControl *__ext_this_01;
  uint64_t local_58;
  int64_t local_50;
  CPropbagPropExchange local_48 [48];
  
                    /* 0xd7360  4450   */
  __ext_this_01 = (COleControl *)(p0 + -0x1f8);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_58,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  __ext_CPropbagPropExchange_CPropbagPropExchange(local_48,p1,p2,1,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_01);
  __ext_CPropbagPropExchange_CPropbagPropExchange(local_48);
  __ext_BoundPropertyChanged(__ext_this_01,-1);
  __ext_InvalidateControl(__ext_this_01,(tagRECT *)0x0,1);
  *(uint32_t *)(p0 + -0x100) = *(uint32_t *)(p0 + -0x100) & 0xfffffffb;
  *(uint32_t *)(p0 + -0x100) = *(uint32_t *)(p0 + -0x100) | 0x40000;
  __ext_this_00 = __ext_CThreadLocal_GetData
                      ((uint8_t *)__ext_this_01);
  __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_00,(tagQACONTAINER *)0x0);
  *(uint64_t *)(local_50 + 8) = local_58;
  return 0;
}
// STUBBED: long __thiscall QueryInterface(CBlobProperty * this, _GUID * param_1, void * * param_2)
// address 1800d74a0
long param_2_2259(...) { return {}; }
// long __thiscall QueryInterface(XPersistPropertyBag * this, _GUID * param_1, void * * param_2)
// address 1800d7540
long param_2_2260(XPersistPropertyBag * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x1f8),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(CBlobProperty * this)
// address 1800d7560
uint32_t self_1917(CBlobProperty * p0) {
  CBlobProperty *__ext_pCVar1;
  int iVar2;
  uint32_t uVar3;
  
                    /* 0xd7560  5876   */
  __ext_LOCK();
  __ext_pCVar1 = p0 + 8;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + -1;
  __ext_UNLOCK();
  uVar3 = iVar2 - 1;
  if (uVar3 == 0 || iVar2 < 1) {
    __ext_free(p0);
    uVar3 = 0;
  }
  return uVar3;
}
// ulong __thiscall Release(XPersistPropertyBag * this)
// address 1800d7590
uint32_t self_1918(XPersistPropertyBag * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x1f8));
  return uVar1;
}
// long __thiscall Save(CBlobProperty * this, IStream * param_1, int param_2)
// address 1800d75b0
long param_2_2261(CBlobProperty * p0, IStream * p1, int p2) {
  int iVar1;
  uint32_t uVar2;
  int *__ext_piVar3;
  int local_res8 [2];
  
                    /* 0xd75b0  6062   */
  __ext_piVar3 = __ext_GlobalLock(*(HGLOBAL *)(p0 + 0x10));
  if (__ext_piVar3 == (int *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar1 = *__ext_piVar3;
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_piVar3,iVar1 + 4,local_res8);
    __ext_GlobalUnlock(*(HGLOBAL *)(p0 + 0x10));
    if (-1 < (int)uVar2) {
      uVar2 = -(uint32_t)(iVar1 + 4 != local_res8[0]) & 0x80004005;
    }
  }
  return uVar2;
}
// long __thiscall Save(XPersistPropertyBag * this, IPropertyBag * param_1, int param_2, int param_3)
// address 1800d7640
long param_3_555(XPersistPropertyBag * p0, IPropertyBag * p1, int p2, int p3) {
  uint64_t local_60;
  int64_t local_58;
  CPropbagPropExchange local_50 [56];
  
                    /* 0xd7640  6065   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_60,*(AFX_MODULE_STATE **)(p0 + -0x1c0));
  __ext_CPropbagPropExchange_CPropbagPropExchange(local_50,p1,(IErrorLog *)0x0,0,p3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1f8,local_50);
  __ext_CPropbagPropExchange_CPropbagPropExchange(local_50);
  if (p2 != 0) {
    *(uint32_t *)(p0 + -0x100) = *(uint32_t *)(p0 + -0x100) & 0xfffffffb;
  }
  *(uint64_t *)(local_58 + 8) = local_60;
  return 0;
}
// undefined __thiscall _AFXCTL_AMBIENT_CACHE(_AFXCTL_AMBIENT_CACHE * this)
// address 1800d7750
uint8_t * self_1919(uint8_t * p0) {
                    /* 0xd7750  279   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~_AFXCTL_AMBIENT_CACHE(_AFXCTL_AMBIENT_CACHE * this)
// address 1800d7770
void self_1920(uint8_t * p0) {
                    /* 0xd7770  807   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void * __thiscall `vector_deleting_destructor'(_AFXCTL_AMBIENT_CACHE * this, uint param_1)
// address 1800d7790
void * param_1_1720(uint8_t * p0, uint32_t p1) {
  ~__ext__AFXCTL_AMBIENT_CACHE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XQuickActivate * this)
// address 1800d77e0
uint32_t self_1921(XQuickActivate * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -600));
  return uVar1;
}
// void __thiscall Cache(_AFXCTL_AMBIENT_CACHE * this, tagQACONTAINER * param_1)
// address 1800d7800
void param_1_1721(uint8_t * p0, tagQACONTAINER * p1) {
  int64_t *__ext_plVar1;
  
                    /* 0xd7800  1709   */
  *(uint32_t *)(p0 + 8) = (uint32_t)(p1 != (tagQACONTAINER *)0x0);
  if (p1 == (tagQACONTAINER *)0x0) {
    if (*(int64_t *)(p0 + 0x18) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(uint32_t *)(p0 + 0xc) = 0;
    *(uint32_t *)(p0 + 0x10) = 0;
    *(uint32_t *)(p0 + 0x14) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x20) = 0;
    *(uint32_t *)(p0 + 0x28) = 0;
  }
  else {
    *(uint32_t *)(p0 + 0xc) = *(uint32_t *)(p1 + 0x28);
    *(uint32_t *)(p0 + 0x10) = *(uint32_t *)(p1 + 0x2c);
    *(uint32_t *)(p0 + 0x14) = *(uint32_t *)(p1 + 0x30);
    __ext_plVar1 = *(int64_t **)(p1 + 0x38);
    *(int64_t **)(p0 + 0x18) = __ext_plVar1;
    *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p1 + 0x40);
    *(uint32_t *)(p0 + 0x28) = *(uint32_t *)(p1 + 0x48);
    if (__ext_plVar1 != (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      (**(code_t **)(*__ext_plVar1 + 8))();
      return;
    }
  }
  return;
}
// long __thiscall GetContentExtent(XQuickActivate * this, tagSIZE * param_1)
// address 1800d78a0
long param_1_1722(XQuickActivate * p0, tagSIZE * p1) {
  long lVar1;
  
                    /* 0xd78a0  3062   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x58,1,p1);
  return lVar1;
}
// long __thiscall QueryInterface(XQuickActivate * this, _GUID * param_1, void * * param_2)
// address 1800d78d0
long param_2_2265(XQuickActivate * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -600),p1,p2);
  return uVar1;
}
// long __thiscall QuickActivate(XQuickActivate * this, tagQACONTAINER * param_1, tagQACONTROL * param_2)
// address 1800d78f0
long param_2_2266(XQuickActivate * p0, tagQACONTAINER * p1, tagQACONTROL * p2) {
  CCmdTarget *__ext_this_00;
  uint32_t uVar1;
  uint8_t *__ext_this_01;
  CCmdTarget *__ext_this_02;
  uint8_t local_res8 [8];
  void *local_res20;
  void *local_28 [2];
  
                    /* 0xd78f0  5800   */
  local_res20 = (void *)0x0;
  __ext_this_00 = (CCmdTarget *)(p0 + -600);
  __ext_this_02 = __ext_this_00;
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface(__ext_this_00,__mk_addr_of(__ext_IID_IOleObject),&local_res20);
  if (-1 < (int)uVar1) {
    __ext_this_01 = __ext_CThreadLocal_GetData
                        ((uint8_t *)__ext_this_02);
    __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_01,p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,*(uint64_t *)(p1 + 8));
    if (*(int64_t *)(p1 + 0x10) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,*(int64_t *)(p1 + 0x10),local_res8);
    }
    if (*(int64_t *)(p1 + 0x18) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p0 + 200,*(int64_t *)(p1 + 0x18),p2 + 0x10);
    }
    if (*(int64_t *)(p1 + 0x20) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p0 + 0x68,*(int64_t *)(p1 + 0x20),p2 + 0xc);
    }
    uVar1 = __ext_CCmdTarget_ExternalQueryInterface(__ext_this_00,__mk_addr_of(__ext_IID_IViewObjectEx),local_28);
    if ((int)uVar1 < 0) {
      *(uint32_t *)(p2 + 8) = 0;
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_28[0],p2 + 8);
      if (*(int64_t *)(p1 + 0x10) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_28[0],1,0);
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,1,p2 + 4);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    uVar1 = 0;
  }
  return uVar1;
}
// ulong __thiscall Release(XQuickActivate * this)
// address 1800d7a70
uint32_t self_1922(XQuickActivate * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -600));
  return uVar1;
}
// long __thiscall SetContentExtent(XQuickActivate * this, tagSIZE * param_1)
// address 1800d7a90
long param_1_1723(XQuickActivate * p0, tagSIZE * p1) {
  long lVar1;
  
                    /* 0xd7a90  6288   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x58,1,p1);
  return lVar1;
}
// undefined __thiscall CWindowlessDC(CWindowlessDC * this, HDC__ * param_1, CPoint * param_2)
// address 1800d7ac0
CWindowlessDC * param_2_2267(CWindowlessDC * p0, uint8_t * p1, CPoint * p2) {
  uint64_t *__ext_puVar1;
  uint8_t local_res10 [8];
  
                    /* 0xd7ac0  661   */
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x10) = p1;
  *(uint8_t **)(p0 + 8) = p1;
  __ext_puVar1 = (uint64_t *)__ext_CDC_GetViewportOrg((CDC *)p0);
  *(uint64_t *)(p0 + 0x20) = *__ext_puVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,local_res10,*(int *)(p0 + 0x20) + (int)*(uint64_t *)p2,
             (int)((uint64_t)*(uint64_t *)p2 >> 0x20) + *(int *)(p0 + 0x24));
  return p0;
}
// void __thiscall ~CWindowlessDC(CWindowlessDC * this)
// address 1800d7b60
void self_1923(CWindowlessDC * p0) {
                    /* 0xd7b60  1065   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDC_CDC((CDC *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CWindowlessDC * this, uint param_1)
// address 1800d7b80
void * param_1_1724(CWindowlessDC * p0, uint32_t p1) {
  ~CWindowlessDC(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XPointerInactive * this)
// address 1800d7bc0
uint32_t self_1924(XPointerInactive * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x260));
  return uVar1;
}
// void __thiscall ClientToParent(COleControl * this, tagRECT * param_1, tagPOINT * param_2)
// address 1800d7be0
void param_2_2269(COleControl * p0, tagRECT * p1, tagPOINT * p2) {
  int local_res8 [2];
  int local_res10 [2];
  
                    /* 0xd7be0  1964   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,local_res10);
  p2->x = p2->x + p1->left + local_res8[0];
  p2->y = p2->y + p1->top + local_res10[0];
  return;
}
// STUBBED: int __thiscall ClipCaretRect(COleControl * this, tagRECT * param_1)
// address 1800d7c30
int param_1_1725(...) { return {}; }
// int __thiscall CopyRgn(CRgn * this, CRgn * param_1)
// address 1800d7d30
int param_1_1726(CRgn * p0, CRgn * p1) {
  int iVar1;
  HRGN __ext_hrgnSrc1;
  
                    /* 0xd7d30  2081   */
  __ext_hrgnSrc1 = (HRGN)0x0;
  if (p1 != (CRgn *)0x0) {
    __ext_hrgnSrc1 = *(HRGN *)(p1 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d7d4b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::CombineRgn(*(HRGN *)(p0 + 8),__ext_hrgnSrc1,(HRGN)0x0,5);
  return iVar1;
}
// HDC__ * __thiscall Detach(CWindowlessDC * this)
// address 1800d7d60
uint8_t * self_1925(CWindowlessDC * p0) {
  uint8_t *__ext_pHVar1;
  uint8_t local_res8 [32];
  
                    /* 0xd7d60  2473   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,local_res8,*(uint32_t *)(p0 + 0x20),*(uint64_t *)(p0 + 0x20) >> 0x20);
  *(uint64_t *)(p0 + 0x10) = 0;
  __ext_pHVar1 = *(uint8_t **)(p0 + 8);
  *(uint64_t *)(p0 + 8) = 0;
  return __ext_pHVar1;
}
// long __thiscall GetActivationPolicy(XPointerInactive * this, ulong * param_1)
// address 1800d7db0
long param_1_1727(XPointerInactive * p0, uint32_t * p1) {
  uint32_t uVar1;
  
                    /* 0xd7db0  2918   */
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *p1 = uVar1;
  return 0;
}
// CWnd * __thiscall GetCapture(COleControl * this)
// address 1800d7df0
CWnd * self_1926(COleControl * p0) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0xd7df0  2992   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) != 0x400400) {
    __ext_pHVar2 = ::GetCapture();
    __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
    return __ext_pCVar3;
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pCVar3 = (CWnd *)0x0;
  if (iVar1 == 0) {
    __ext_pCVar3 = (CWnd *)p0;
  }
  return __ext_pCVar3;
}
// void __thiscall GetClientOffset(COleControl * this, long * param_1, long * param_2)
// address 1800d7e60
void param_2_2270(COleControl * p0, long * p1, long * p2) {
  int iVar1;
  int iVar2;
  
                    /* 0xd7e60  3019   */
  iVar2 = 0;
  if (*(short *)(p0 + 0x130) == 1) {
    iVar2 = 2;
  }
  iVar2 = (uint32_t)(*(short *)(p0 + 0x132) == 1) + iVar2;
  if (iVar2 == 0) {
    *p2 = 0;
    *p1 = 0;
  }
  else {
    iVar1 = __ext_GetSystemMetrics(5);
    *p1 = iVar1 * iVar2;
    iVar1 = __ext_GetSystemMetrics(6);
    *p2 = iVar1 * iVar2;
  }
  return;
}
// void __thiscall GetClientRect(COleControl * this, tagRECT * param_1)
// address 1800d7ef0
void param_1_1728(COleControl * p0, tagRECT * p1) {
  int local_res8 [2];
  int local_res18 [4];
  
                    /* 0xd7ef0  3020   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18,local_res8);
    __ext_CopyRect(p1,(RECT *)(p0 + 0xb8));
    __ext_InflateRect(p1,-local_res18[0],-local_res8[0]);
    __ext_OffsetRect(p1,-p1->left,-p1->top);
  }
  else if (*(void * *)(p0 + 0x40) == (void *)0x0) {
    __ext_SetRectEmpty(p1);
  }
  else {
    ::GetClientRect(*(void * *)(p0 + 0x40),p1);
  }
  return;
}
// CDC * __thiscall GetDC(COleControl * this, tagRECT * param_1, ulong param_2)
// address 1800d7fc0
CDC * param_2_2271(COleControl * p0, tagRECT * p1, uint32_t p2) {
  int iVar1;
  CDC *__ext_pCVar2;
  void * __ext_pHVar3;
  tagRECT *__ext_ptVar4;
  uint8_t __ext_auStack_98 [48];
  int local_68 [2];
  uint8_t *local_60;
  uint64_t local_58;
  COleControl *local_50;
  uint64_t local_48;
  CWindowlessDC *local_40;
  tagRECT local_38;
  uint64_t local_20;
  
                    /* 0xd7fc0  3137   */
  local_48 = 0xfffffffffffffffe;
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_50 = p0;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    __ext_pCVar2 = (CDC *)0x0;
    local_68[0] = 0;
    local_68[1] = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xb8,local_68);
    __ext_ptVar4 = (tagRECT *)0x0;
    if (p1 != (tagRECT *)0x0) {
      __ext_CopyRect(&local_38,p1);
      __ext_OffsetRect(&local_38,local_68[0],local_68[1]);
      __ext_ptVar4 = &local_38;
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x178),__ext_ptVar4,p2,&local_60);
    if (iVar1 < 0) {
      __ext_pCVar2 = (CDC *)0x0;
    }
    else {
      local_58 = 0;
      local_40 = __ext_operator_new(0x28);
      if (local_40 != (CWindowlessDC *)0x0) {
        __ext_pCVar2 = (CDC *)__ext_CWindowlessDC_CWindowlessDC(local_40,local_60,(CPoint *)local_68);
      }
    }
  }
  else {
    __ext_pHVar3 = ::GetDC(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CDC_FromHandle(__ext_pHVar3);
  }
  return __ext_pCVar2;
}
// long __thiscall GetDropTarget(XOleInPlaceObject * this, IDropTarget * * param_1)
// address 1800d8160
long param_1_1729(XOleInPlaceObject * p0, IDropTarget ** p1) {
  IDropTarget *__ext_pIVar1;
  
                    /* 0xd8160  3209   */
  __ext_pIVar1 = (IDropTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *p1 = __ext_pIVar1;
  return ~-(uint32_t)(__ext_pIVar1 != (IDropTarget *)0x0) & 0x80004001;
}
// CWnd * __thiscall GetFocus(COleControl * this)
// address 1800d81a0
CWnd * self_1927(COleControl * p0) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  
                    /* 0xd81a0  3283   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) != 0x400400) {
    __ext_pHVar2 = ::GetFocus();
    __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
    return __ext_pCVar3;
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pCVar3 = (CWnd *)0x0;
  if (iVar1 == 0) {
    __ext_pCVar3 = (CWnd *)p0;
  }
  return __ext_pCVar3;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CWindowlessDC * this)
// address 1800d8210
CRuntimeClass * self_1928(CWindowlessDC * p0) {
                    /* 0xd8210  3918   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCWindowlessDC);
}
// void __thiscall InvalidateRgn(COleControl * this, CRgn * param_1, int param_2)
// address 1800d8220
void param_2_2274(COleControl * p0, CRgn * p1, int p2) {
  uint64_t __ext_in_R9;
  uint64_t local_res8;
  uint8_t **local_30;
  HRGN local_28;
  
                    /* 0xd8220  4305   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    local_28 = (HRGN)0x0;
    local_30 = __ext_CRgn_vftable;
    if (p1 != (CRgn *)0x0) {
      local_res8 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xb8,&local_res8,__ext_in_R9,0xfffffffffffffffe);
      __ext_CRgn_CopyRgn((CRgn *)&local_30,p1);
      __ext_OffsetRgn(local_28,(int)local_res8,(int)((uint64_t)local_res8 >> 0x20));
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),local_28,p2);
    local_30 = __ext_CRgn_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_30);
  }
  else {
    __ext_CWnd_InvalidateRgn((CWnd *)p0,p1,p2);
  }
  return;
}
// void __thiscall InvalidateRgn(CWnd * this, CRgn * param_1, int param_2)
// address 1800d8320
void param_2_2276(CWnd * p0, CRgn * p1, int p2) {
  uint64_t uVar1;
  
                    /* 0xd8320  4306   */
  uVar1 = 0;
  if (p1 != (CRgn *)0x0) {
    uVar1 = *(uint64_t *)(p1 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d8332. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::InvalidateRgn(*(uint64_t *)(p0 + 0x40),uVar1);
  return;
}
// int __thiscall OffsetRgn(CRgn * this, tagPOINT param_1)
// address 1800d8350
int param_1_1730(CRgn * p0, tagPOINT p1) {
  int iVar1;
  
                    /* 0xd8350  4667   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d835b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::OffsetRgn(*(HRGN *)(p0 + 8),p1.x,p1.y);
  return iVar1;
}
// void __thiscall OnInactiveMouseMove(COleControl * this, tagRECT * param_1, long param_2, long param_3, ulong param_4)
// address 1800d8370
void param_4_550(COleControl * p0, tagRECT * p1, long p2, long p3, uint32_t p4) {
  long local_res8;
  long local_resc;
  
                    /* 0xd8370  5072   */
  local_res8 = p2;
  local_resc = p3;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,&local_res8,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,0x200,p4,(int64_t)CONCAT22((uint16_t)local_resc,(uint16_t)local_res8),0)
  ;
  return;
}
// long __thiscall OnInactiveMouseMove(XPointerInactive * this, tagRECT * param_1, long param_2, long param_3, ulong param_4)
// address 1800d83e0
long param_4_551(XPointerInactive * p0, tagRECT * p1, long p2, long p3, uint32_t p4) {
                    /* 0xd83e0  5073   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return 0;
}
// int __thiscall OnInactiveSetCursor(COleControl * this, tagRECT * param_1, long param_2, long param_3, ulong param_4, int param_5)
// address 1800d8420
int param_5_105(COleControl * p0, tagRECT * p1, long p2, long p3, uint32_t p4, int p5) {
  uint32_t uVar1;
  HCURSOR __ext_hCursor;
  int64_t local_res8;
  long local_18;
  long local_14;
  
                    /* 0xd8420  5074   */
  local_18 = p2;
  local_14 = p3;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,&local_18,1);
  local_res8 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x20,uVar1,p4,&local_res8);
  if (p5 == 0) {
    if (local_res8 == 0) {
      return 0;
    }
  }
  else if (local_res8 == 0) {
    __ext_hCursor = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
    __ext_SetCursor(__ext_hCursor);
  }
  return 1;
}
// long __thiscall OnInactiveSetCursor(XPointerInactive * this, tagRECT * param_1, long param_2, long param_3, ulong param_4, int param_5)
// address 1800d84e0
long param_5_106(XPointerInactive * p0, tagRECT * p1, long p2, long p3, uint32_t p4, int p5) {
  int iVar1;
  
                    /* 0xd84e0  5075   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (uint32_t)(iVar1 == 0);
}
// long __thiscall OnWindowMessage(XOleInPlaceObject * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 1800d8530
long param_4_552(XOleInPlaceObject * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  
                    /* 0xd8530  5573   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (uint32_t)(iVar1 == 0);
}
// int __thiscall OnWindowlessMessage(COleControl * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 1800d8570
int param_4_553(COleControl * p0, uint32_t p1, uint64_t p2, int64_t p3, int64_t * p4) {
  int iVar1;
  uint32_t local_res8;
  uint32_t local_resc;
  
                    /* 0xd8570  5572   */
  if ((p1 == 0x7b) || (p1 - 0x200 < 10)) {
    local_res8 = (uint32_t)p3 & 0xffff;
    local_resc = (uint32_t)((uint64_t)p3 >> 0x10) & 0xffff;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xb8,&local_res8,0);
    p3 = (int64_t)CONCAT22((uint16_t)local_resc,(uint16_t)local_res8);
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,p3,p4);
  return iVar1;
}
// uint __thiscall ParentToClient(COleControl * this, tagRECT * param_1, tagPOINT * param_2, int param_3)
// address 1800d8620
uint32_t param_3_556(COleControl * p0, tagRECT * p1, tagPOINT * p2, int p3) {
  POINT __ext_pt;
  POINT __ext_pt_00;
  uint8_t __ext_BVar1;
  uint32_t uVar2;
  uint8_t __ext_auStack_58 [32];
  int local_38;
  int local_34;
  tagRECT local_30;
  uint64_t local_20;
  
                    /* 0xd8620  5629   */
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_38,&local_34);
  uVar2 = 0;
  if (p3 != 0) {
    __ext_pt.x = p2->x;
    __ext_pt.y = p2->y;
    __ext_BVar1 = __ext_PtInRect(p1,__ext_pt);
    if (__ext_BVar1 != 0) {
      if (local_38 < 1) {
        uVar2 = 1;
      }
      else {
        __ext_CopyRect(&local_30,p1);
        __ext_InflateRect(&local_30,-local_38,-local_34);
        __ext_pt_00.x = p2->x;
        __ext_pt_00.y = p2->y;
        __ext_BVar1 = __ext_PtInRect(&local_30,__ext_pt_00);
        uVar2 = (-(uint32_t)(__ext_BVar1 != 0) & 0xffffffef) + 0x12;
      }
    }
  }
  p2->x = p2->x - (p1->left + local_38);
  p2->y = p2->y - (p1->top + local_34);
  return uVar2;
}
// long __thiscall QueryInterface(XPointerInactive * this, _GUID * param_1, void * * param_2)
// address 1800d8720
long param_2_2277(XPointerInactive * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x260),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XPointerInactive * this)
// address 1800d8740
uint32_t self_1929(XPointerInactive * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x260));
  return uVar1;
}
// int __thiscall ReleaseCapture(COleControl * this)
// address 1800d8760
int self_1930(COleControl * p0) {
  int iVar1;
  uint8_t __ext_BVar2;
  
                    /* 0xd8760  5889   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),0);
    return (uint32_t)(iVar1 == 0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d87a1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar2 = ::ReleaseCapture();
  return __ext_BVar2;
}
// int __thiscall ReleaseDC(COleControl * this, CDC * param_1)
// address 1800d87c0
int param_1_1731(COleControl * p0, CDC * p1) {
  int iVar1;
  CObject *__ext_this_00;
  uint8_t *__ext_pHVar2;
  
                    /* 0xd87c0  5890   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    __ext_this_00 = __ext_AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CWindowlessDC_classCWindowlessDC),
                                 (CObject *)p1);
    __ext_pHVar2 = __ext_CWindowlessDC_Detach((CWindowlessDC *)__ext_this_00);
    if (__ext_this_00 != (CObject *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),__ext_pHVar2);
  }
  else {
    iVar1 = ::ReleaseDC(*(void * *)(p0 + 0x40),*(void * *)(p1 + 8));
  }
  return iVar1;
}
// void __thiscall ScrollWindow(COleControl * this, int param_1, int param_2, tagRECT * param_3, tagRECT * param_4)
// address 1800d8860
void param_4_554(COleControl * p0, int p1, int p2, tagRECT * p3, tagRECT * p4) {
  uint8_t __ext_auStackY_98 [32];
  int local_68;
  int __ext_iStack_64;
  tagRECT local_60;
  tagRECT local_50;
  uint64_t local_40;
  
                    /* 0xd8860  6109   */
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    if ((p3 != (tagRECT *)0x0) || (p4 != (tagRECT *)0x0)) {
      local_68 = 0;
      __ext_iStack_64 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xb8,&local_68);
      if (p3 != (tagRECT *)0x0) {
        __ext_CopyRect(&local_60,p3);
        __ext_OffsetRect(&local_60,local_68,__ext_iStack_64);
        p3 = &local_60;
      }
      if (p4 != (tagRECT *)0x0) {
        __ext_CopyRect(&local_50,p4);
        __ext_OffsetRect(&local_50,local_68,__ext_iStack_64);
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),p1,p2,p3);
  }
  else {
    __ext_CWnd_ScrollWindow((CWnd *)p0,p1,p2,p3,p4);
  }
  return;
}
// CWnd * __thiscall SetCapture(COleControl * this)
// address 1800d89a0
CWnd * self_1931(COleControl * p0) {
  CWnd *__ext_pCVar1;
  void * __ext_pHVar2;
  
                    /* 0xd89a0  6257   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    __ext_pCVar1 = __ext_GetCapture(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),1);
  }
  else {
    __ext_pHVar2 = ::SetCapture(*(void * *)(p0 + 0x40));
    __ext_pCVar1 = __ext_CWnd_FromHandle(__ext_pHVar2);
  }
  return __ext_pCVar1;
}
// CWnd * __thiscall SetFocus(COleControl * this)
// address 1800d8a20
CWnd * self_1932(COleControl * p0) {
  CWnd *__ext_pCVar1;
  
                    /* 0xd8a20  6349   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x400400) == 0x400400) {
    __ext_pCVar1 = __ext_GetFocus(p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),1);
  }
  else {
    __ext_pCVar1 = (CWnd *)__ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)p0);
  }
  return __ext_pCVar1;
}
// undefined __thiscall CButton(CButton * this)
// address 1800d8a90
CButton * self_1933(CButton * p0) {
                    /* 0xd8a90  306   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CColorButton(CColorButton * this)
// address 1800d8ac0
CColorButton * self_1934(CColorButton * p0) {
                    /* 0xd8ac0  313   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint32_t *)(p0 + 0x80) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CColorPropPage(CColorPropPage * this)
// address 1800d8af0
CColorPropPage * self_1935(CColorPropPage * p0) {
                    /* 0xd8af0  315   */
  __ext_CStockPropPage_CStockPropPage((CStockPropPage *)p0,0x7e01,0xfe29);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x1a8));
  *(uint8_t ***)(p0 + 0x1a8) = __ext_CComboBox_vftable;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x228));
  *(uint8_t ***)(p0 + 0x228) = __ext_CComboBox_vftable;
  __ext__eh_vector_constructor_iterator_
            (p0 + 0x2a8,0x88,0x10,__ext_CColorButton_CColorButton,__ext_CColorButton_CColorButton);
  __ext_hPal = __ext__AfxInitPalette();
  return p0;
}
// undefined __thiscall CComboBox(CComboBox * this)
// address 1800d8be0
CComboBox * self_1936(CComboBox * p0) {
                    /* 0xd8be0  317   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CColorButton(CColorButton * this)
// address 1800d8c10
void self_1937(CColorButton * p0) {
  *(uint8_t ***)p0 = __ext_CButton_vftable;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
                    /* 0xd8c10  828   */
}
// void __thiscall ~CColorPropPage(CColorPropPage * this)
// address 1800d8c20
void self_1938(CColorPropPage * p0) {
                    /* 0xd8c20  830   */
  __ext__eh_vector_destructor_iterator_(p0 + 0x2a8,0x88,0x10,__ext_CColorButton_CColorButton);
  __ext_CComboBox_CComboBox((CComboBox *)(p0 + 0x228));
  __ext_CComboBox_CComboBox((CComboBox *)(p0 + 0x1a8));
  __ext_CString_CString((CString *)(p0 + 0x198));
  __ext_COlePropertyPage_COlePropertyPage((COlePropertyPage *)p0);
  return;
}
// void __thiscall ~CStockPropPage(CStockPropPage * this)
// address 1800d8c90
void self_1939(CStockPropPage * p0) {
                    /* 0xd8c90  1039   */
  __ext_CString_CString((CString *)(p0 + 0x198));
  __ext_COlePropertyPage_COlePropertyPage((COlePropertyPage *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CColorButton * this, uint param_1)
// address 1800d8cc0
void * param_1_1732(CColorButton * p0, uint32_t p1) {
  __ext_CButton_CButton((CButton *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CColorPropPage * this, uint param_1)
// address 1800d8d00
void * param_1_1733(CColorPropPage * p0, uint32_t p1) {
  ~CColorPropPage(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall AddString(CComboBox * this, ushort * param_1)
// address 1800d8d40
int param_1_1734(CComboBox * p0, uint16_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0xd8d40  1376   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d8d4f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x143,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// CObject * __cdecl CreateObject(void)
// address 1800d8d70
CObject * CColorPropPage_CreateObject(void) {
  CColorPropPage *self;
  CObject *__ext_pCVar1;
  
                    /* 0xd8d70  2214   */
  self = __ext_operator_new(0xb30);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CColorPropPage *)0x0) {
    __ext_pCVar1 = (CObject *)CColorPropPage(self);
  }
  return __ext_pCVar1;
}
// STUBBED: void __thiscall DoDataExchange(CColorPropPage * this, CDataExchange * param_1)
// address 1800d8dc0
void param_1_1735(...) { }
// void __thiscall DrawItem(CColorButton * this, tagDRAWITEMSTRUCT * param_1)
// address 1800d8ff0
void param_1_1736(CColorButton * p0, tagDRAWITEMSTRUCT * p1) {
  int iVar1;
  uint32_t __ext_DVar2;
  uint32_t __ext_DVar3;
  uint32_t __ext_CVar4;
  CGdiObject *__ext_pCVar5;
  CDC *__ext_this_00;
  uint64_t uVar6;
  CBrush *__ext_pCVar7;
  int64_t __ext_LVar8;
  uint8_t __ext_auStack_78 [32];
  CBrush *local_58;
  int32_t __ext_LStack_50;
  int32_t __ext_LStack_4c;
  uint64_t local_48;
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0xd8ff0  2588   */
  local_48 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_pCVar5 = __ext_CGdiObject_FromHandle(__ext_hPal);
  __ext_this_00 = __ext_CDC_FromHandle(*(uint8_t **)(p1 + 0x20));
  __ext_CDC_SelectPalette(__ext_this_00,(CPalette *)__ext_pCVar5,0);
  __ext_RealizePalette(*(void * *)(__ext_this_00 + 8));
  iVar1 = *(int *)(p1 + 0xc);
  if (iVar1 == 1) {
    __ext_CopyRect(&local_38,(RECT *)(p1 + 0x28));
    __ext_InflateRect(&local_38,-2,-2);
    if (*(int *)(p0 + 0x80) != 0) {
      __ext_LStack_50 = local_38.right;
      __ext_LStack_4c = local_38.bottom;
      __ext_DVar2 = __ext_GetSysColor(0x14);
      __ext_DVar3 = __ext_GetSysColor(0x10);
      __ext__AfxDraw3DFrame(__ext_this_00,&local_58,__ext_DVar3,__ext_DVar2);
      __ext_InflateRect(&local_38,-1,-1);
      __ext_LStack_50 = local_38.right;
      __ext_LStack_4c = local_38.bottom;
      __ext_DVar2 = __ext_GetSysColor(0x14);
      __ext_DVar3 = __ext_GetSysColor(0x10);
      __ext__AfxDraw3DFrame(__ext_this_00,&local_58,__ext_DVar3,__ext_DVar2);
      __ext_InflateRect(&local_38,-1,-1);
    }
    __ext_pCVar7 = __ext_operator_new(0x10);
    local_58 = __ext_pCVar7;
    if (__ext_pCVar7 == (CBrush *)0x0) {
      __ext_pCVar7 = (CBrush *)0x0;
    }
    else {
      __ext_CVar4 = __ext_GetNearestColor(*(void * *)(__ext_this_00 + 0x10),*(uint32_t *)(p0 + 0x84));
      __ext_pCVar7 = (CBrush *)__ext_CBrush_CBrush(__ext_pCVar7,__ext_CVar4);
    }
    __ext_CDC_FillRect(__ext_this_00,&local_38,__ext_pCVar7);
    if (__ext_pCVar7 != (CBrush *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar7,1);
    }
  }
  else {
    if (iVar1 == 2) {
      uVar6 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xf2,0,0);
      if ((uVar6 & 4) == 0) {
        return;
      }
      __ext_idClicked = *(uint32_t *)(p1 + 4);
      return;
    }
    if (iVar1 != 4) {
      return;
    }
  }
  __ext_CopyRect(&local_38,(RECT *)(p1 + 0x28));
  __ext_LStack_50 = local_38.right;
  __ext_LStack_4c = local_38.bottom;
  __ext_LVar8 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xf2,0,0);
  __ext__AfxDraw3DButtonFrame(__ext_this_00,&local_58,(uint32_t)__ext_LVar8 & 8);
  return;
}
// STUBBED: void __thiscall FillSysColors(CColorPropPage * this)
// address 1800d9280
void self_1940(...) { }
// void __thiscall FrameRect(CDC * this, tagRECT * param_1, CBrush * param_2)
// address 1800d9350
void param_2_2284(CDC * p0, tagRECT * p1, CBrush * p2) {
  void * __ext_hbr;
  
                    /* 0xd9350  2861   */
  __ext_hbr = (void *)0x0;
  if (p2 != (CBrush *)0x0) {
    __ext_hbr = *(void * *)(p2 + 8);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d9363. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::FrameRect(*(void * *)(p0 + 8),p1,__ext_hbr);
  return;
}
// long __thiscall GetClassID(CColorPropPage * this, _GUID * param_1)
// address 1800d9380
long param_1_1737(CColorPropPage * p0, uint8_t * p1) {
                    /* 0xd9380  3005   */
  *p1 = __ext_guid;
  return 0;
}
// int __thiscall GetColorProp(CColorPropPage * this, CDataExchange * param_1, ulong * param_2, ushort * param_3)
// address 1800d93a0
int param_3_557(CColorPropPage * p0, CDataExchange * p1, uint32_t * p2, uint16_t * p3) {
  uint32_t uVar1;
  int64_t lVar2;
  uint64_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint64_t uVar6;
  uint32_t local_68;
  uint32_t local_64;
  long local_60;
  uint32_t local_5c;
  uint64_t local_58;
  uint32_t local_50;
  uint16_t *local_48;
  int64_t local_40;
  uint64_t local_38;
  
                    /* 0xd93a0  3041   */
  local_38 = 0xfffffffffffffffe;
  local_58 = 0;
  local_50 = 1;
  uVar1 = *(uint32_t *)(p0 + 0x13c);
  lVar2 = *(int64_t *)(p0 + 0x128);
  uVar6 = 0;
  local_5c = uVar1;
  local_40 = lVar2;
  while( true ) {
    uVar5 = (uint32_t)uVar6;
    local_64 = uVar5;
    if (uVar1 <= uVar5) break;
    local_48 = p3;
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(lVar2 + uVar6 * 8),__mk_addr_of(__ext_GUID_NULL),&local_48,1,
                       *(uint32_t *)(p0 + 400),&local_60);
    if (-1 < iVar4) {
      local_68 = 0;
      uVar3 = *(uint64_t *)(lVar2 + uVar6 * 8);
      __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_58);
      local_50 = 0;
      local_58 = uVar3;
      __ext_COleDispatchDriver_InvokeHelper
                ((COleDispatchDriver *)&local_58,local_60,2,3,&local_68,(uchar *)0x0);
      local_58 = 0;
      if ((uVar5 == 0) || (local_68 == *p2)) {
        *p2 = local_68;
      }
      else {
        *p2 = 0;
      }
    }
    uVar6 = (uint64_t)(uVar5 + 1);
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_58);
  return 1;
}
// int __thiscall GetCount(CComboBox * this)
// address 1800d9550
int self_1941(CComboBox * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xd9550  3082   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d955f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x146,0,0);
  return (int)__ext_LVar1;
}
// int __thiscall GetCurSel(CComboBox * this)
// address 1800d9580
int self_1942(CComboBox * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xd9580  3102   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d958f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x147,0,0);
  return (int)__ext_LVar1;
}
// __uint64 __thiscall GetItemData(CComboBox * this, int param_1)
// address 1800d95b0
uint64_t param_1_1738(CComboBox * p0, int p1) {
  uint64_t __ext__Var1;
  
                    /* 0xd95b0  3394   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d95bf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext__Var1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x150,(int64_t)p1,0);
  return __ext__Var1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CColorPropPage * this)
// address 1800d95e0
AFX_MSGMAP * self_1943(CColorPropPage * p0) {
                    /* 0xd95e0  3486   */
  return __mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CColorPropPage * this)
// address 1800d95f0
CRuntimeClass * self_1944(CColorPropPage * p0) {
                    /* 0xd95f0  3750   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCColorPropPage);
}
// uint __thiscall GetState(CButton * this)
// address 1800d9600
uint32_t self_1945(CButton * p0) {
  int64_t __ext_LVar1;
  
                    /* 0xd9600  3996   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d960f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xf2,0,0);
  return (uint32_t)__ext_LVar1;
}
// int __thiscall OnEditProperty(CColorPropPage * this, long param_1)
// address 1800d9630
int param_1_1739(CColorPropPage * p0, long p1) {
  int iVar1;
  
                    /* 0xd9630  4924   */
  iVar1 = __ext_CStockPropPage_OnEditProperty((CStockPropPage *)p0,p1,(CComboBox *)(p0 + 0x228))
  ;
  return iVar1;
}
// int __thiscall OnInitDialog(CColorPropPage * this)
// address 1800d9650
int self_1946(CColorPropPage * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  CColorPropPage *__ext_pCVar3;
  
                    /* 0xd9650  5076   */
  __ext_pCVar3 = p0 + 0x32c;
  uVar2 = 0;
  do {
    __ext_CWnd_SubclassDlgItem((CWnd *)(__ext_pCVar3 + -0x84),uVar2 + 0x44c,(CWnd *)p0);
    uVar1 = uVar2 & 0xffff;
    uVar2 = uVar2 + 1;
    *(uint32_t *)__ext_pCVar3 = uVar1 | 0x1000000;
    __ext_pCVar3 = __ext_pCVar3 + 0x88;
  } while (uVar2 < 0x10);
  *(uint64_t *)(p0 + 0xb28) = 0;
  __ext_CDialog_OnInitDialog((CDialog *)p0);
  __ext_FillSysColors(p0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0x150),*(int64_t *)(p0 + 0x160),0x45c);
  return 1;
}
// void __thiscall OnObjectsChanged(CColorPropPage * this)
// address 1800d9700
void self_1947(CColorPropPage * p0) {
  int64_t __ext_LVar1;
  int64_t lVar2;
  CColorPropPage *__ext_this_00;
  
                    /* 0xd9700  5233   */
  if ((*(int64_t *)(p0 + 0x128) != 0) && (*(int64_t *)(p0 + 0x40) != 0)) {
    __ext_CStockPropPage_FillPropnameList
              ((CStockPropPage *)p0,(uint8_t *)__mk_addr_of(__ext_GUID_COLOR),0,(CComboBox *)(p0 + 0x228));
    __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x268),0x146,0,0);
    if ((int)__ext_LVar1 == 0) {
      __ext_this_00 = p0 + 0x2a8;
      lVar2 = 0x10;
      do {
        __ext_CWnd_EnableWindow((CWnd *)__ext_this_00,0);
        __ext_this_00 = __ext_this_00 + 0x88;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
      __ext_CWnd_EnableWindow((CWnd *)(p0 + 0x1a8),0);
    }
  }
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_CStockPropPage_OnSelchangePropname((CStockPropPage *)p0,(CComboBox *)(p0 + 0x228));
  }
  return;
}
// void __thiscall OnSelchangeColorprop(CColorPropPage * this)
// address 1800d97c0
void self_1948(CColorPropPage * p0) {
                    /* 0xd97c0  5372   */
  __ext_CStockPropPage_OnSelchangePropname((CStockPropPage *)p0,(CComboBox *)(p0 + 0x228));
  return;
}
// void __thiscall OnSelchangeSystemcolors(CColorPropPage * this)
// address 1800d97e0
void self_1949(CColorPropPage * p0) {
                    /* 0xd97e0  5379   */
  if (*(int64_t *)(p0 + 0xb28) != 0) {
    *(uint32_t *)(*(int64_t *)(p0 + 0xb28) + 0x80) = 0;
    __ext_InvalidateRect(*(void * *)(*(int64_t *)(p0 + 0xb28) + 0x40),(RECT *)0x0,0);
    *(uint64_t *)(p0 + 0xb28) = 0;
  }
  return;
}
// void __thiscall OnSelect(CColorPropPage * this)
// address 1800d9830
void self_1950(CColorPropPage * p0) {
  CColorButton *__ext_pCVar1;
  
                    /* 0xd9830  5380   */
  __ext_pCVar1 = (CColorButton *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,__ext_CColorButton_idClicked);
  __ext_SetButton(p0,__ext_pCVar1);
  return;
}
// uint __thiscall RealizePalette(CDC * this)
// address 1800d9860
uint32_t self_1951(CDC * p0) {
  uint32_t __ext_UVar1;
  
                    /* 0xd9860  5833   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d9864. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_UVar1 = ::RealizePalette(*(void * *)(p0 + 8));
  return __ext_UVar1;
}
// void __thiscall SetButton(CColorPropPage * this, CColorButton * param_1)
// address 1800d9880
void param_1_1740(CColorPropPage * p0, CColorButton * p1) {
                    /* 0xd9880  6251   */
  if (*(int64_t *)(p0 + 0xb28) != 0) {
    *(uint32_t *)(*(int64_t *)(p0 + 0xb28) + 0x80) = 0;
    __ext_InvalidateRect(*(void * *)(*(int64_t *)(p0 + 0xb28) + 0x40),(RECT *)0x0,0);
  }
  *(CColorButton **)(p0 + 0xb28) = p1;
  if (p1 != (CColorButton *)0x0) {
    *(uint32_t *)(p1 + 0x80) = 1;
    __ext_InvalidateRect(*(void * *)(p1 + 0x40),(RECT *)0x0,0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d9907. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x1e8),0x14e,0xffffffffffffffff,0);
  return;
}
// int __thiscall SetColorProp(CColorPropPage * this, CDataExchange * param_1, ulong param_2, ushort * param_3)
// address 1800d9920
int param_3_558(CColorPropPage * p0, CDataExchange * p1, uint32_t p2, uint16_t * p3) {
  uint32_t uVar1;
  uint64_t uVar2;
  int64_t lVar3;
  int iVar4;
  uint64_t uVar5;
  long local_60 [2];
  uint64_t local_58;
  uint32_t local_50;
  int64_t local_48;
  uint16_t *local_40;
  uint64_t local_38;
  
                    /* 0xd9920  6278   */
  local_38 = 0xfffffffffffffffe;
  local_58 = 0;
  local_50 = 1;
  uVar1 = *(uint32_t *)(p0 + 0x13c);
  local_48 = *(int64_t *)(p0 + 0x128);
  uVar5 = 0;
  while( true ) {
    lVar3 = local_48;
    if (uVar1 <= (uint32_t)uVar5) break;
    local_40 = p3;
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(local_48 + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),&local_40,1,
                       *(uint32_t *)(p0 + 400),local_60);
    if (-1 < iVar4) {
      uVar2 = *(uint64_t *)(lVar3 + uVar5 * 8);
      __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_58);
      local_50 = 0;
      local_58 = uVar2;
      __ext_COleDispatchDriver_SetProperty
                ((COleDispatchDriver *)&local_58,local_60[0],3,(uint64_t)p2);
      local_58 = 0;
    }
    uVar5 = (uint64_t)((uint32_t)uVar5 + 1);
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_58);
  return 1;
}
// int __thiscall SetCurSel(CComboBox * this, int param_1)
// address 1800d9ac0
int param_1_1741(CComboBox * p0, int p1) {
  int64_t __ext_LVar1;
  
                    /* 0xd9ac0  6300   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d9acf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14e,(int64_t)p1,0);
  return (int)__ext_LVar1;
}
// int __thiscall SetItemData(CComboBox * this, int param_1, __uint64 param_2)
// address 1800d9af0
int param_2_2290(CComboBox * p0, int p1, uint64_t p2) {
  int64_t __ext_LVar1;
  
                    /* 0xd9af0  6388   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d9aff. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x151,(int64_t)p1,p2);
  return (int)__ext_LVar1;
}
// int __thiscall UpdateRegistry(CColorPropPageFactory * this, int param_1)
// address 1800d9b20
int param_1_1742(CColorPropPageFactory * p0, int p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
                    /* 0xd9b20  6781   */
  if (p1 == 0) {
    iVar1 = __ext_AfxOleUnregisterClass((uint8_t *)(p0 + 0x4c),(uint16_t *)0x0);
    return iVar1;
  }
  __ext_pAVar2 = AfxGetModuleState();
  iVar1 = __ext_AfxOleRegisterPropertyPageClass
                    (*(uint8_t **)(__ext_pAVar2 + 0x10),(uint8_t *)(p0 + 0x4c),0xfe28,0);
  return iVar1;
}
// void __cdecl _AfxDraw3DButtonFrame(CDC * param_1, CRect param_2, int param_3)
// address 1800d9b64
void param_3_559(CDC * p0, RECT * p1, int p2) {
  uint32_t __ext_DVar1;
  CPen *self;
  HGDIOBJ h;
  HGDIOBJ __ext_h_00;
  CPen *local_58;
  uint8_t **local_50;
  void * local_48;
  uint8_t **local_40;
  void * local_38;
  uint64_t local_30;
  
  local_30 = 0xfffffffffffffffe;
  __ext_DVar1 = __ext_GetSysColor(0xf);
  __ext_CBrush_CBrush((CBrush *)&local_50,__ext_DVar1);
  __ext_DVar1 = __ext_GetSysColor(6);
  __ext_CBrush_CBrush((CBrush *)&local_40,__ext_DVar1);
  self = __ext_operator_new(0x10);
  local_58 = self;
  if (self == (CPen *)0x0) {
    h = (HGDIOBJ)0x0;
  }
  else {
    __ext_DVar1 = __ext_GetSysColor(6);
    h = (HGDIOBJ)__ext_CPen_CPen(self,0,1,__ext_DVar1);
  }
  __ext_h_00 = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p0,h);
  __ext_FrameRect(*(void * *)(p0 + 8),p1,local_48);
  __ext_InflateRect(p1,-1,-1);
  if (p2 == 0) {
    __ext_FrameRect(*(void * *)(p0 + 8),p1,local_48);
  }
  else {
    __ext_FrameRect(*(void * *)(p0 + 8),p1,local_38);
    __ext_InflateRect(p1,1,1);
  }
  __ext_CDC_MoveTo(p0,(int)&local_58,p1->left + 1);
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,p1->right + -1,p1->top);
  __ext_CDC_MoveTo(p0,(int)&local_58,p1->left + 1);
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,p1->right + -1,p1->bottom + -1);
  __ext_CDC_MoveTo(p0,(int)&local_58,p1->left);
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,p1->left,p1->bottom + -1);
  __ext_CDC_MoveTo(p0,(int)&local_58,p1->right + -1);
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,p1->right + -1,p1->bottom + -1);
  __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p0,__ext_h_00);
  if (h != (HGDIOBJ)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(h,1);
  }
  local_40 = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_40);
  local_50 = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_50);
  return;
}
// void __cdecl _AfxDraw3DFrame(CDC * param_1, CRect param_2, ulong param_3, ulong param_4)
// address 1800d9dc0
void param_4_555(CDC * p0, int * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  int __ext_x;
  CPen *self;
  HGDIOBJ h;
  HGDIOBJ __ext_h_00;
  HGDIOBJ __ext_h_01;
  int __ext_x_00;
  CPen *local_30;
  
  self = __ext_operator_new(0x10);
  if (self == (CPen *)0x0) {
    h = (HGDIOBJ)0x0;
  }
  else {
    h = (HGDIOBJ)__ext_CPen_CPen(self,0,1,p2);
  }
  __ext_h_00 = __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p0,h);
  __ext_x_00 = p1[2] + -1;
  __ext_CDC_MoveTo(p0,(int)&local_30,__ext_x_00);
  iVar1 = p1[3];
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,__ext_x_00,iVar1 + -1);
  __ext_x = *p1;
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,__ext_x + -1,iVar1 + -1);
  local_30 = __ext_operator_new(0x10);
  if (local_30 == (CPen *)0x0) {
    __ext_h_01 = (HGDIOBJ)0x0;
  }
  else {
    __ext_h_01 = (HGDIOBJ)__ext_CPen_CPen(local_30,0,1,p3);
  }
  __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p0,__ext_h_01);
  if (h != (HGDIOBJ)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(h,1);
  }
  __ext_CDC_MoveTo(p0,(int)&local_30,__ext_x);
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,__ext_x,p1[1]);
  __ext__LineTo_CDC__QEAAHHH_Z((void *)p0,__ext_x_00,p1[1]);
  __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z((void *)p0,__ext_h_00);
  if (__ext_h_01 != (HGDIOBJ)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_h_01,1);
  }
  return;
}
// STUBBED: HPALETTE__ * __cdecl _AfxInitPalette(void)
// address 1800d9f54
uint8_t * AfxInitPalette(...) { return {}; }
// ulong __thiscall colGetFaceColor(CColorButton * this)
// address 1800da030
uint32_t self_1952(CColorButton * p0) {
                    /* 0xda030  2008   */
  return *(uint32_t *)(p0 + 0x84);
}
// undefined __thiscall CFontComboBox(CFontComboBox * this)
// address 1800da040
CFontComboBox * self_1953(CFontComboBox * p0) {
  CBitmap *__ext_this_00;
  
                    /* 0xda040  379   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = (CBitmap *)(p0 + 0x80);
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint8_t ***)__ext_this_00 = __ext_CBitmap_vftable;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint8_t ***)(p0 + 0x90) = __ext_CBitmap_vftable;
  __ext_CBitmap_LoadBitmapW(__ext_this_00,0x7e80);
  __ext__AfxInitMaskFromBitmap(__ext_this_00,(CBitmap *)(p0 + 0x90));
  return p0;
}
// undefined __thiscall CFontPropPage(CFontPropPage * this)
// address 1800da100
CFontPropPage * self_1954(CFontPropPage * p0) {
                    /* 0xda100  383   */
  __ext_CStockPropPage_CStockPropPage((CStockPropPage *)p0,0x7e02,0xfe2b);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x1a8));
  *(uint8_t ***)(p0 + 0x1a8) = __ext_CComboBox_vftable;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x228));
  *(uint8_t ***)(p0 + 0x228) = __ext_CStatic_vftable;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x2a8));
  *(uint8_t ***)(p0 + 0x2a8) = __ext_CComboBox_vftable;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x328));
  *(uint8_t ***)(p0 + 0x328) = __ext_CSizeComboBox_vftable;
  __ext_CFontComboBox_CFontComboBox((CFontComboBox *)(p0 + 0x3a8));
  *(uint64_t *)(p0 + 0x458) = 0;
  *(uint8_t ***)(p0 + 0x450) = __ext_CFont_vftable;
  *(uint8_t **)(p0 + 0x478) = __ext__afxPchNil;
  return p0;
}
// undefined __thiscall CSizeComboBox(CSizeComboBox * this)
// address 1800da250
CSizeComboBox * self_1955(CSizeComboBox * p0) {
                    /* 0xda250  605   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CStatic(CStatic * this)
// address 1800da280
CStatic * self_1956(CStatic * p0) {
                    /* 0xda280  612   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall tagFONTOBJECT(tagFONTOBJECT * this, tagFONTOBJECT * param_1)
// address 1800da2b0
tagFONTOBJECT * param_1_1743(tagFONTOBJECT * p0, tagFONTOBJECT * p1) {
                    /* 0xda2b0  730   */
  __ext_CString_CString((CString *)p0,(CString *)p1);
  *(uint64_t *)(p0 + 8) = *(uint64_t *)(p1 + 8);
  *(uint32_t *)(p0 + 0x10) = *(uint32_t *)(p1 + 0x10);
  *(uint32_t *)(p0 + 0x14) = *(uint32_t *)(p1 + 0x14);
  *(uint32_t *)(p0 + 0x18) = *(uint32_t *)(p1 + 0x18);
  *(uint32_t *)(p0 + 0x1c) = *(uint32_t *)(p1 + 0x1c);
  *(uint16_t *)(p0 + 0x20) = *(uint16_t *)(p1 + 0x20);
  return p0;
}
// void __thiscall ~CFontComboBox(CFontComboBox * this)
// address 1800da310
void self_1957(CFontComboBox * p0) {
                    /* 0xda310  884   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x90) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x90));
  *(uint8_t ***)(p0 + 0x80) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x80));
  __ext_CComboBox_CComboBox((CComboBox *)p0);
  return;
}
// void __thiscall ~CFontPropPage(CFontPropPage * this)
// address 1800da370
void self_1958(CFontPropPage * p0) {
                    /* 0xda370  887   */
  __ext_CString_CString((CString *)(p0 + 0x478));
  *(uint8_t ***)(p0 + 0x450) = __ext_CFont_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x450));
  __ext_CFontComboBox_CFontComboBox((CFontComboBox *)(p0 + 0x3a8));
  __ext_CComboBox_CComboBox((CComboBox *)(p0 + 0x328));
  __ext_CComboBox_CComboBox((CComboBox *)(p0 + 0x2a8));
  __ext_CStatic_CStatic((CStatic *)(p0 + 0x228));
  __ext_CComboBox_CComboBox((CComboBox *)(p0 + 0x1a8));
  __ext_CString_CString((CString *)(p0 + 0x198));
  __ext_COlePropertyPage_COlePropertyPage((COlePropertyPage *)p0);
  return;
}
// void __thiscall ~CSizeComboBox(CSizeComboBox * this)
// address 1800da400
void self_1959(CSizeComboBox * p0) {
  *(uint8_t ***)p0 = __ext_CComboBox_vftable;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
                    /* 0xda400  1028   */
}
// void * __thiscall `scalar_deleting_destructor'(CFontComboBox * this, uint param_1)
// address 1800da410
void * param_1_1744(CFontComboBox * p0, uint32_t p1) {
  ~CFontComboBox(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CFontPropPage * this, uint param_1)
// address 1800da450
void * param_1_1745(CFontPropPage * p0, uint32_t p1) {
  ~CFontPropPage(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CSizeComboBox * this, uint param_1)
// address 1800da490
void * param_1_1746(CSizeComboBox * p0, uint32_t p1) {
  __ext_CComboBox_CComboBox((CComboBox *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall AddFont(CFontComboBox * this, tagLOGFONTW * param_1, ulong param_2)
// address 1800da4d0
int param_2_2304(CFontComboBox * p0, tagLOGFONTW * p1, uint32_t p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint64_t uVar4;
  int32_t __ext_LVar5;
  int32_t __ext_LVar6;
  int32_t __ext_LVar7;
  int __ext_extraout_EAX;
  int iVar8;
  int64_t __ext_LVar9;
  uint32_t *__ext__Memory;
  
                    /* 0xda4d0  1341   */
  __ext_LVar9 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14c,0xffffffffffffffff,(int64_t)p1->lfFaceName);
  if ((int)__ext_LVar9 == -1) {
    __ext__Memory = __ext_operator_new(0x60);
    __ext_LVar5 = p1->lfWidth;
    __ext_LVar6 = p1->lfEscapement;
    __ext_LVar7 = p1->lfOrientation;
    __ext__Memory[1] = p1->lfHeight;
    __ext__Memory[2] = __ext_LVar5;
    __ext__Memory[3] = __ext_LVar6;
    __ext__Memory[4] = __ext_LVar7;
    uVar4 = *(uint64_t *)&p1->lfOutPrecision;
    *(uint64_t *)(__ext__Memory + 5) = *(uint64_t *)&p1->lfWeight;
    *(uint64_t *)(__ext__Memory + 7) = uVar4;
    uVar4 = *(uint64_t *)(p1->lfFaceName + 6);
    *(uint64_t *)(__ext__Memory + 9) = *(uint64_t *)(p1->lfFaceName + 2);
    *(uint64_t *)(__ext__Memory + 0xb) = uVar4;
    uVar4 = *(uint64_t *)(p1->lfFaceName + 0xe);
    *(uint64_t *)(__ext__Memory + 0xd) = *(uint64_t *)(p1->lfFaceName + 10);
    *(uint64_t *)(__ext__Memory + 0xf) = uVar4;
    uVar1 = *(uint32_t *)(p1->lfFaceName + 0x14);
    uVar2 = *(uint32_t *)(p1->lfFaceName + 0x16);
    uVar3 = *(uint32_t *)(p1->lfFaceName + 0x18);
    __ext__Memory[0x11] = *(uint32_t *)(p1->lfFaceName + 0x12);
    __ext__Memory[0x12] = uVar1;
    __ext__Memory[0x13] = uVar2;
    __ext__Memory[0x14] = uVar3;
    *(uint64_t *)(__ext__Memory + 0x15) = *(uint64_t *)(p1->lfFaceName + 0x1a);
    __ext__Memory[0x17] = *(uint32_t *)(p1->lfFaceName + 0x1e);
    *__ext__Memory = p2;
    __ext_LVar9 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x143,0,(int64_t)(__ext__Memory + 8));
    __ext_extraout_EAX = (int)__ext_LVar9;
    iVar8 = __ext_extraout_EAX;
    if (__ext_extraout_EAX == -1) {
      __ext_free(__ext__Memory);
    }
    else {
      __ext_SendMessageW(*(void * *)(p0 + 0x40),0x151,(int64_t)__ext_extraout_EAX,(int64_t)__ext__Memory);
    }
  }
  else {
    iVar8 = -1;
  }
  return iVar8;
}
// int __thiscall AddSize(CSizeComboBox * this, int param_1, long param_2)
// address 1800da5f0
int param_2_2305(CSizeComboBox * p0, int p1, long p2) {
  uint32_t uVar1;
  int iVar2;
  uint16_t *__ext__Dst;
  int64_t __ext_LVar3;
  int iVar4;
  int iVar5;
  uint8_t *local_res8;
  
  if (p2 == 0) {
    p2 = __ext_MulDiv(-__ext_DAT_18014931c,p1,0x48);
  }
  local_res8 = __ext__afxPchNil;
  __ext__Dst = (uint16_t *)__ext_CString_GetBuffer((CString *)&local_res8,0x10);
  __ext_swprintf_s(__ext__Dst,0x11,L"%d");
  iVar2 = -1;
  __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x146,0,0);
  iVar4 = 0;
  iVar5 = (int)__ext_LVar3;
  if (p2 < 1) {
    if (0 < iVar5) {
      do {
        uVar1 = __ext_GetHeight(p0,iVar4);
        if (p2 == uVar1) goto LAB_1800da728;
      } while (((int)(p2 - uVar1) < 1) && (iVar4 = iVar4 + 1, iVar4 < iVar5));
    }
  }
  else if (0 < iVar5) {
    do {
      uVar1 = __ext_GetHeight(p0,iVar4);
      if (p2 == uVar1) goto LAB_1800da728;
    } while ((-1 < (int)(p2 - uVar1)) && (iVar4 = iVar4 + 1, iVar4 < iVar5));
  }
  if (iVar4 == iVar5) {
    iVar4 = -1;
  }
  __ext_LVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x14a,(int64_t)iVar4,(int64_t)local_res8);
  iVar2 = (int)__ext_LVar3;
  if (iVar2 != -1) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x151,(int64_t)iVar2,(uint64_t)(uint32_t)p2);
  }
LAB_1800da728:
  __ext_CString_CString((CString *)&local_res8);
  return iVar2;
}
// int __thiscall CreateBitmap(CBitmap * this, int param_1, int param_2, uint param_3, uint param_4, void * param_5)
// address 1800da760
int param_5_107(CBitmap * p0, int p1, int p2, uint32_t p3, uint32_t p4, void * p5) {
  int iVar1;
  void * __ext_pHVar2;
  
                    /* 0xda760  2144   */
  __ext_pHVar2 = ::CreateBitmap(p1,p2,p3,p4,p5);
  iVar1 = __ext_CGdiObject_Attach((CGdiObject *)p0,__ext_pHVar2);
  return iVar1;
}
// CObject * __cdecl CreateObject(void)
// address 1800da7c0
CObject * CFontPropPage_CreateObject(void) {
  CFontPropPage *self;
  CObject *__ext_pCVar1;
  
                    /* 0xda7c0  2220   */
  self = __ext_operator_new(0x480);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CFontPropPage *)0x0) {
    __ext_pCVar1 = (CObject *)CFontPropPage(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DeleteItem(CFontComboBox * this, tagDELETEITEMSTRUCT * param_1)
// address 1800da810
void param_1_1747(CFontComboBox * p0, tagDELETEITEMSTRUCT * p1) {
  FONTITEM_PPG *__ext__Memory;
  
                    /* 0xda810  2424   */
  if (*(int *)(p1 + 8) != -1) {
    __ext__Memory = __ext_GetFontItem(p0,*(int *)(p1 + 8));
    __ext_free(__ext__Memory);
  }
  return;
}
// void __thiscall DoDataExchange(CFontPropPage * this, CDataExchange * param_1)
// address 1800da840
void param_1_1748(CFontPropPage * p0, CDataExchange * p1) {
  int iVar1;
  uint32_t uVar2;
  CString *__ext_pCVar3;
  uint64_t uVar4;
  uint8_t bVar5;
  CString local_res8 [8];
  uint8_t *local_70;
  uint64_t __ext_uStack_68;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint16_t local_50;
  uint8_t *local_48;
  tagCY local_40 [8];
  int local_38;
  int local_34;
  uint32_t local_30;
  uint32_t local_2c;
  
                    /* 0xda840  2504   */
  __ext_DDX_Control(p1,1000,(CWnd *)(p0 + 0x1a8));
  __ext_DDX_Control(p1,0x3ee,(CWnd *)(p0 + 0x228));
  __ext_DDX_Control(p1,0x3ea,(CWnd *)(p0 + 0x2a8));
  __ext_DDX_Control(p1,0x3eb,(CWnd *)(p0 + 0x328));
  __ext_DDX_Control(p1,0x3e9,(CWnd *)(p0 + 0x3a8));
  if (*(int *)p1 != 0) {
    local_70 = __ext__afxPchNil;
    __ext_pCVar3 = (CString *)__ext_CFontComboBox_GetCurrentName((CFontComboBox *)(p0 + 0x3a8));
    __ext_CString_operator=((CString *)&local_70,__ext_pCVar3);
    __ext_CString_CString(local_res8);
    if (*(int *)(local_70 + -8) != 0) {
      __ext_CSizeComboBox_GetPointSize((CSizeComboBox *)(p0 + 0x328),(tagCY *)__mk_addr_of(__ext_uStack_68));
      local_5c = *(uint32_t *)(p0 + 0x460);
      if ((local_5c & 0x40) != 0) {
        local_50 = 400;
      }
      bVar5 = (local_5c & 0x20) != 0;
      if (bVar5) {
        local_50 = 700;
      }
      local_60 = (uint32_t)bVar5;
      local_5c = local_5c & 1;
      local_58 = *(uint32_t *)(p0 + 0x470);
      local_54 = *(uint32_t *)(p0 + 0x46c);
      uVar4 = __ext_tagFONTOBJECT_tagFONTOBJECT((tagFONTOBJECT *)&local_48,(tagFONTOBJECT *)&local_70);
      __ext_SetFontProps(p0,p1,uVar4,*(uint64_t *)(p0 + 0x198));
    }
    __ext_pCVar3 = (CString *)&local_70;
    goto LAB_1800daa6a;
  }
  local_48 = __ext__afxPchNil;
  if ((*(int *)(*(uint16_t **)(p0 + 0x198) + -4) != 0) &&
     (iVar1 = __ext_GetFontProps(p0,p1,(tagFONTOBJECT *)&local_48,*(uint16_t **)(p0 + 0x198),
                           (tagMERGEOBJECT *)&local_70), iVar1 != 0)) {
    if (local_38 == 0) {
LAB_1800da9f8:
      if (local_34 == 0) {
        uVar2 = 0x40;
        goto LAB_1800daa0b;
      }
      *(uint32_t *)(p0 + 0x460) = 1;
      uVar2 = 1;
    }
    else {
      if (local_34 == 0) {
        if (local_38 == 0) goto LAB_1800da9f8;
        uVar2 = 0x20;
      }
      else {
        uVar2 = 0x21;
      }
LAB_1800daa0b:
      *(uint32_t *)(p0 + 0x460) = uVar2;
    }
    *(uint32_t *)(p0 + 0x464) = uVar2;
    *(uint32_t *)(p0 + 0x470) = local_30;
    *(uint32_t *)(p0 + 0x46c) = local_2c;
    local_70 = __ext____xmm_00000001000000010000000100000001;
    __ext_uStack_68 = __ext__UNK_18011ee98;
    local_60 = 1;
    __ext__AfxStringFromCy((CString *)(p0 + 0x478),local_40);
    uVar4 = __ext_CString_CString(local_res8,(CString *)&local_48);
    __ext_SelectFontFromList(p0,uVar4,&local_70);
  }
  __ext_pCVar3 = (CString *)&local_48;
LAB_1800daa6a:
  __ext_CString_CString(__ext_pCVar3);
  return;
}
// void __thiscall DrawItem(CFontComboBox * this, tagDRAWITEMSTRUCT * param_1)
// address 1800daac0
void param_1_1749(CFontComboBox * p0, tagDRAWITEMSTRUCT * p1) {
  uint8_t *__ext_pbVar1;
  uint32_t __ext_DVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  CDC *__ext_pCVar6;
  int iVar7;
  int64_t lVar8;
  uint8_t __ext_auStackY_d8 [32];
  int iVar9;
  uint8_t *__ext_pbVar10;
  tagTEXTMETRICW local_88;
  uint64_t local_48;
  
                    /* 0xdaac0  2590   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_d8;
  if (*(int *)(p1 + 8) != -1) {
    __ext_pCVar6 = __ext_CDC_FromHandle(*(uint8_t **)(p1 + 0x20));
    __ext_pbVar1 = *(uint8_t **)(p1 + 0x38);
    __ext_DVar2 = __ext_GetSysColor((*(uint32_t *)(p1 + 0x10) & 1) * 8 + 5);
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,__ext_DVar2);
    __ext_DVar2 = __ext_GetSysColor((-(uint32_t)((*(uint32_t *)(p1 + 0x10) & 1) != 0) & 6) + 8);
    uVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,__ext_DVar2);
    __ext_GetTextMetricsW(*(void * *)(__ext_pCVar6 + 0x10),&local_88);
    uVar5 = __ext_GetDialogBaseUnits();
    __ext_pbVar10 = __ext_pbVar1 + 0x20;
    uVar5 = uVar5 >> 2 & 0x3fff;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(__ext_pbVar10 + lVar8 * 2) != 0);
    iVar7 = (int)lVar8;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pCVar6,((RECT *)(p1 + 0x28))->left + 0x14 + uVar5 * 2,
               (int64_t)((*(int *)(p1 + 0x2c) - local_88.tmHeight) + *(int *)(p1 + 0x34))
               / 2 & 0xffffffff,6);
    iVar9 = (int)__ext_pbVar10;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,uVar4);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,uVar3);
    if ((*__ext_pbVar1 & 4) != 0) {
      __ext__AfxDrawMaskedBitmap
                (__ext_pCVar6,(CBitmap *)(p0 + 0x80),(CBitmap *)(p0 + 0x90),uVar5,
                 ((*(int *)(p1 + 0x34) - *(int *)(p1 + 0x2c)) + -0xc) / 2 +
                 *(int *)(p1 + 0x2c),iVar9,iVar7);
    }
    if (((uint8_t)p1[0x10] & 0x10) != 0) {
      __ext_DrawFocusRect(*(void * *)(__ext_pCVar6 + 8),(RECT *)(p1 + 0x28));
    }
  }
  return;
}
// int __cdecl EnumFontFamiliesCallBack2(tagENUMLOGFONTW * param_1, tagNEWTEXTMETRICW * param_2, int param_3, __int64 param_4)
// address 1800daca0
int param_4_556(tagENUMLOGFONTW * p0, tagNEWTEXTMETRICW * p1, int p2, int64_t p3) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  
                    /* 0xdaca0  2692   */
  if ((p2 & 4U) != 0) {
    uVar4 = *(uint32_t *)(p1 + 0x3c);
    if ((uVar4 & 0x21) == 0) {
      *(uint32_t *)(p3 + 0x468) = *(uint32_t *)(p3 + 0x468) | 0x40;
      uVar4 = *(uint32_t *)(p1 + 0x3c);
    }
    if ((uVar4 & 1) != 0) {
      *(uint32_t *)(p3 + 0x468) = *(uint32_t *)(p3 + 0x468) | 1;
      uVar4 = *(uint32_t *)(p1 + 0x3c);
    }
    if ((uVar4 & 0x20) == 0) {
      return 1;
    }
    *(uint32_t *)(p3 + 0x468) = *(uint32_t *)(p3 + 0x468) | 0x20;
    return 1;
  }
  if ((p2 & 1U) != 0) {
    iVar1 = *(int *)p1;
    iVar2 = *(int *)(p1 + 0xc);
    iVar3 = __ext_MulDiv(iVar1 - iVar2,0x48,__ext_DAT_18014931c);
    __ext_CSizeComboBox_AddSize((CSizeComboBox *)(p3 + 0x328),iVar3,iVar1 - iVar2);
  }
  if (699 < *(int *)(p0 + 0x10)) {
    if (p0[0x14] != (tagENUMLOGFONTW)0x0) {
      *(uint32_t *)(p3 + 0x468) = *(uint32_t *)(p3 + 0x468) | 0x21;
      return 1;
    }
    if (699 < *(int *)(p0 + 0x10)) {
      *(uint32_t *)(p3 + 0x468) = *(uint32_t *)(p3 + 0x468) | 0x20;
      return 1;
    }
  }
  if (p0[0x14] == (tagENUMLOGFONTW)0x0) {
    uVar4 = *(uint32_t *)(p3 + 0x468) | 0x40;
  }
  else {
    uVar4 = *(uint32_t *)(p3 + 0x468) | 1;
  }
  *(uint32_t *)(p3 + 0x468) = uVar4;
  return 1;
}