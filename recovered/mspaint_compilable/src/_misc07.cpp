#include "recovered.h"
// original compilation unit: _misc07.cpp
// STUBBED: void __thiscall CreateHeart(CShapeStore * this)
// address 14005705c
void self_436(...) { }
// STUBBED: void __thiscall CreateLightning(CShapeStore * this)
// address 140057244
void self_437(...) { }
// void __thiscall ~CPrimitiveArc(CPrimitiveArc * this)
// address 1400576e4
void self_438(CPrimitiveArc * p0) {
  *(uint8_t ***)p0 = __ext_CPaintPrimitive_vftable;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CPrimitiveEllipse * this, uint param_1)
// address 140057700
void * param_1_381(CPrimitiveEllipse * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext_CPaintPrimitive_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// CPaintPrimitive * __thiscall Clone(CPrimitiveBezier * this)
// address 140057740
CPaintPrimitive * self_439(CPrimitiveBezier * p0) {
  CPaintPrimitive *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_operator_new(0x28);
  if (__ext_pCVar1 == (CPaintPrimitive *)0x0) {
    __ext_pCVar1 = (CPaintPrimitive *)0x0;
  }
  else {
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 8) = *(uint64_t *)(p0 + 8);
    *(uint64_t *)(__ext_pCVar1 + 0x10) = *(uint64_t *)(p0 + 0x10);
    *(uint64_t *)(__ext_pCVar1 + 0x18) = *(uint64_t *)(p0 + 0x18);
    *(uint64_t *)(__ext_pCVar1 + 0x20) = *(uint64_t *)(p0 + 0x20);
  }
  return __ext_pCVar1;
}
// PAINT_PRIMITIVE_TYPE __thiscall GetType(CPrimitiveBezier * this)
// address 1400577b0
PAINT_PRIMITIVE_TYPE self_440(CPrimitiveBezier * p0) {
  return 2;
}
// void __thiscall AddToPGSPath(CPrimitiveBezier * this, PGSPath * param_1)
// address 1400577c0
void param_1_382(CPrimitiveBezier * p0, PGSPath * p1) {
  __ext_PGS_PGSPath_AddBezier
            (p1,(PGSPoint *)(p0 + 8),(PGSPoint *)(p0 + 0x10),(PGSPoint *)(p0 + 0x18),
             (PGSPoint *)(p0 + 0x20));
  return;
}
// CPaintPrimitive * __thiscall Clone(CPrimitiveArc * this)
// address 1400577f0
CPaintPrimitive * self_441(CPrimitiveArc * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  CPaintPrimitive *__ext_pCVar3;
  
  __ext_pCVar3 = __ext_operator_new(0x20);
  if (__ext_pCVar3 == (CPaintPrimitive *)0x0) {
    __ext_pCVar3 = (CPaintPrimitive *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x1c);
    uVar2 = *(uint32_t *)(p0 + 0x18);
    *(uint8_t ***)__ext_pCVar3 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar3 + 8) = *(uint32_t *)(p0 + 8);
    *(uint32_t *)(__ext_pCVar3 + 0xc) = *(uint32_t *)(p0 + 0xc);
    *(uint32_t *)(__ext_pCVar3 + 0x10) = *(uint32_t *)(p0 + 0x10);
    *(uint32_t *)(__ext_pCVar3 + 0x14) = *(uint32_t *)(p0 + 0x14);
    *(uint32_t *)(__ext_pCVar3 + 0x18) = uVar2;
    *(uint32_t *)(__ext_pCVar3 + 0x1c) = uVar1;
  }
  return __ext_pCVar3;
}
// void __thiscall AddToPGSPath(CPrimitiveArc * this, PGSPath * param_1)
// address 140057870
void param_1_383(CPrimitiveArc * p0, PGSPath * p1) {
  __ext_PGS_PGSPath_AddArc
            (p1,(PGSRect *)(p0 + 8),*(float *)(p0 + 0x18),*(float *)(p0 + 0x1c));
  return;
}
// CPaintPrimitive * __thiscall Clone(CPrimitiveRoundedRect * this)
// address 140057890
CPaintPrimitive * self_442(CPrimitiveRoundedRect * p0) {
  CPaintPrimitive *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_operator_new(0x18);
  if (__ext_pCVar1 == (CPaintPrimitive *)0x0) {
    __ext_pCVar1 = (CPaintPrimitive *)0x0;
  }
  else {
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar1 + 8) = *(uint32_t *)(p0 + 8);
    *(uint32_t *)(__ext_pCVar1 + 0xc) = *(uint32_t *)(p0 + 0xc);
    *(uint32_t *)(__ext_pCVar1 + 0x10) = *(uint32_t *)(p0 + 0x10);
    *(uint32_t *)(__ext_pCVar1 + 0x14) = *(uint32_t *)(p0 + 0x14);
  }
  return __ext_pCVar1;
}
// PAINT_PRIMITIVE_TYPE __thiscall GetType(CPrimitiveRoundedRect * this)
// address 1400578f0
PAINT_PRIMITIVE_TYPE self_443(CPrimitiveRoundedRect * p0) {
  return 6;
}
// CPaintPrimitive * __thiscall Clone(CPrimitiveEllipse * this)
// address 140057900
CPaintPrimitive * self_444(CPrimitiveEllipse * p0) {
  CPaintPrimitive *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_operator_new(0x18);
  if (__ext_pCVar1 == (CPaintPrimitive *)0x0) {
    __ext_pCVar1 = (CPaintPrimitive *)0x0;
  }
  else {
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar1 + 8) = *(uint32_t *)(p0 + 8);
    *(uint32_t *)(__ext_pCVar1 + 0xc) = *(uint32_t *)(p0 + 0xc);
    *(uint32_t *)(__ext_pCVar1 + 0x10) = *(uint32_t *)(p0 + 0x10);
    *(uint32_t *)(__ext_pCVar1 + 0x14) = *(uint32_t *)(p0 + 0x14);
  }
  return __ext_pCVar1;
}
// PAINT_PRIMITIVE_TYPE __thiscall GetType(CPrimitiveEllipse * this)
// address 140057960
PAINT_PRIMITIVE_TYPE self_445(CPrimitiveEllipse * p0) {
  return 3;
}
// void __thiscall AddToPGSPath(CPrimitiveEllipse * this, PGSPath * param_1)
// address 140057970
void param_1_384(CPrimitiveEllipse * p0, PGSPath * p1) {
  __ext_PGS_PGSPath_AddEllipse(p1,(PGSRect *)(p0 + 8));
  return;
}
// CPaintPrimitive * __thiscall Clone(CPrimitiveLine * this)
// address 140057990
CPaintPrimitive * self_446(CPrimitiveLine * p0) {
  CPaintPrimitive *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_operator_new(0x18);
  if (__ext_pCVar1 == (CPaintPrimitive *)0x0) {
    __ext_pCVar1 = (CPaintPrimitive *)0x0;
  }
  else {
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 8) = *(uint64_t *)(p0 + 8);
    *(uint64_t *)(__ext_pCVar1 + 0x10) = *(uint64_t *)(p0 + 0x10);
  }
  return __ext_pCVar1;
}
// void __thiscall AddToPGSPath(CPrimitiveLine * this, PGSPath * param_1)
// address 1400579f0
void param_1_385(CPrimitiveLine * p0, PGSPath * p1) {
  __ext_PGS_PGSPath_AddLine(p1,(PGSPoint *)(p0 + 8),(PGSPoint *)(p0 + 0x10));
  return;
}
// void __thiscall ~CToolSizeGallerySite(CToolSizeGallerySite * this)
// address 140057a0c
void self_447(CToolSizeGallerySite * p0) {
  *(uint8_t ***)p0 = __ext__vftable__for__IAppGalleryService__;
  *(uint8_t ***)(p0 + 8) = __ext__vftable__for__IPaintListener__;
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// long __thiscall Execute(CToolSizeGallerySite * this, uint param_1, UI_EXECUTIONVERB param_2, _tagpropertykey * param_3, tagPROPVARIANT * param_4, IUISimplePropertySet * param_5)
// address 140057a60
long param_5_15(CToolSizeGallerySite * p0, uint32_t p1, UI_EXECUTIONVERB p2, uint8_t * p3, tagPROPVARIANT * p4, IUISimplePropertySet * p5) {
  uint8_t bVar1;
  uint32_t uVar2;
  int iVar3;
  int64_t lVar4;
  CAttribute *__ext_pCVar5;
  uint64_t uVar6;
  CImgTool *__ext_pCVar7;
  double local_38;
  double local_30 [2];
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  local_30[1] = -__ext_NAN;
  if (p2 == 0) {
    if (p1 != 0x5461) {
      return 0;
    }
    if (p4 == (tagPROPVARIANT *)0x0) {
      return 0;
    }
    if (__ext_DAT_1400de9c0 != (CImgTool *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,1);
    }
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar4 == 0) {
      return 0;
    }
    uVar2 = PropVariantToUInt32WithDefault(p4,0);
    iVar3 = *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44);
    if ((iVar3 != 0x28e) && (iVar3 != 0x25f)) {
      if (__ext_DAT_1400de9c0 == (CImgTool *)0x0) {
        return 0;
      }
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (__ext_DAT_1400de9c0,
                         CONCAT71((uint8_t)((uint64_t)*(uint64_t *)__ext_DAT_1400de9c0 >> 8),1));
      if (iVar3 == 0) {
        return 0;
      }
      __ext_pCVar5 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),iVar3);
      bVar1 = __ext_CPBApp_GetAttributeRange(__mk_addr_of(__ext_theApp),iVar3,local_30,&local_38);
      if (!bVar1) {
        return 0;
      }
      local_10 = 0;
      if (__ext_DAT_1400de9c0 != (CImgTool *)0x0) {
        local_10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,uVar2);
      }
      if (local_10 == 0) {
        return 0;
      }
      uVar6 = (uint64_t)local_10;
      if (local_38 < (double)uVar6) {
        local_10 = (uint32_t)(int64_t)local_38;
      }
      if ((double)uVar6 < local_30[0]) {
        local_10 = (uint32_t)(int64_t)local_30[0];
      }
      local_18 = 3;
      local_20 = __ext_CAttributeValue_vftable;
      __ext_CAttribute_SetValue(__ext_pCVar5,(Value *)&local_20);
      return 0;
    }
    __ext_pCVar7 = __ext_CImgTool_c_pHeadImgTool;
    if (__ext_CImgTool_c_pHeadImgTool == (CImgTool *)0x0) {
      return 0;
    }
    do {
      if (*(int *)(__ext_pCVar7 + 0x44) == iVar3) break;
      __ext_pCVar7 = *(CImgTool **)(__ext_pCVar7 + 0x48);
    } while (__ext_pCVar7 != (CImgTool *)0x0);
    if (__ext_pCVar7 == (CImgTool *)0x0) {
      return 0;
    }
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar7,uVar2);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    if (p2 == 1) {
      if (p1 != 0x5461) {
        return 0;
      }
      if (p4 == (tagPROPVARIANT *)0x0) {
        return 0;
      }
      lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      if (lVar4 == 0) {
        return 0;
      }
      uVar2 = PropVariantToUInt32WithDefault(p4,0);
      if (__ext_DAT_1400de9c0 == (CImgTool *)0x0) {
        return 0;
      }
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,0);
      if (iVar3 == 0) {
        return 0;
      }
      if (__ext_DAT_1400de9c0 != (CImgTool *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,1);
      }
      __ext_pCVar5 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),iVar3);
      bVar1 = __ext_CPBApp_GetAttributeRange(__mk_addr_of(__ext_theApp),iVar3,local_30,&local_38);
      if (bVar1) {
        local_10 = 0;
        if (__ext_DAT_1400de9c0 != (CImgTool *)0x0) {
          local_10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,uVar2);
        }
        if (local_10 == 0) {
          return 0;
        }
        uVar6 = (uint64_t)local_10;
        if (local_38 < (double)uVar6) {
          local_10 = (uint32_t)(int64_t)local_38;
        }
        if ((double)uVar6 < local_30[0]) {
          local_10 = (uint32_t)(int64_t)local_30[0];
        }
        local_18 = 3;
        local_20 = __ext_CAttributeValue_vftable;
        __ext_CAttribute_SetValue(__ext_pCVar5,(Value *)&local_20);
        return 0;
      }
      return 0;
    }
    if (p2 != 2) {
      return 0;
    }
    if (p1 != 0x5461) {
      return 0;
    }
    if (__ext_DAT_1400de9c0 == (CImgTool *)0x0) {
      return 0;
    }
    iVar3 = 1;
    __ext_pCVar7 = __ext_DAT_1400de9c0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar7,iVar3);
  return 0;
}
// long __thiscall GetSelectedItemIndex(CToolSizeGallerySite * this, uint param_1, uint * param_2)
// address 140057dd0
long param_2_174(CToolSizeGallerySite * p0, uint32_t p1, uint32_t * p2) {
  int iVar1;
  int iVar2;
  int64_t lVar3;
  CAttribute *__ext_pCVar4;
  int *__ext_piVar5;
  uint32_t uVar6;
  long lVar7;
  uint32_t uVar8;
  CImgTool *__ext_pCVar9;
  int local_res10 [2];
  uint8_t **local_30;
  uint32_t local_28;
  int *local_20;
  
  lVar7 = -0x7fffbffb;
  uVar8 = 0xffffffff;
  *p2 = 0xffffffff;
  if (p1 == 0x5461) {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    uVar6 = 0;
    if (lVar3 != 0) {
      lVar7 = 0;
      local_res10[0] = 0;
      iVar1 = *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44);
      if ((iVar1 == 0x28e) || (iVar1 == 0x25f)) {
        __ext_pCVar9 = __ext_CImgTool_c_pHeadImgTool;
        if (__ext_CImgTool_c_pHeadImgTool != (CImgTool *)0x0) {
          do {
            if (*(int *)(__ext_pCVar9 + 0x44) == iVar1) break;
            __ext_pCVar9 = *(CImgTool **)(__ext_pCVar9 + 0x48);
          } while (__ext_pCVar9 != (CImgTool *)0x0);
          if (__ext_pCVar9 != (CImgTool *)0x0) {
            iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar9);
            local_res10[0] = iVar1;
            lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar9);
            if (((lVar3 != 0) && (__ext_piVar5 = *(int **)(lVar3 + 8), __ext_piVar5 != (int *)0x0)) &&
               (iVar2 = (int)(*(int64_t *)(lVar3 + 0x10) - (int64_t)__ext_piVar5 >> 2), 0 < iVar2)) {
              lVar3 = 0;
              do {
                if (iVar1 == *__ext_piVar5) {
                  uVar8 = uVar6;
                  break;
                }
                uVar6 = uVar6 + 1;
                lVar3 = lVar3 + 1;
                __ext_piVar5 = __ext_piVar5 + 1;
              } while (lVar3 < iVar2);
            }
            *p2 = uVar8;
          }
        }
      }
      else if ((__ext_DAT_1400de9c0 != 0) &&
              (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,1), iVar1 != 0)) {
        __ext_pCVar4 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),iVar1);
        local_28 = 3;
        local_30 = __ext_CRefAttributeValue_vftable;
        local_20 = local_res10;
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar4 + 0x20),&local_30);
        lVar3 = 0;
        if (__ext_DAT_1400de9c0 != 0) {
          lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        if (((lVar3 != 0) && (__ext_piVar5 = *(int **)(lVar3 + 8), __ext_piVar5 != (int *)0x0)) &&
           (iVar1 = (int)(*(int64_t *)(lVar3 + 0x10) - (int64_t)__ext_piVar5 >> 2), 0 < iVar1)) {
          lVar3 = 0;
          do {
            if (local_res10[0] == *__ext_piVar5) {
              uVar8 = uVar6;
              break;
            }
            uVar6 = uVar6 + 1;
            lVar3 = lVar3 + 1;
            __ext_piVar5 = __ext_piVar5 + 1;
          } while (lVar3 < iVar1);
        }
        *p2 = uVar8;
      }
    }
  }
  return lVar7;
}
// void __thiscall GetImageAndLabelId(CToolSizeGallerySite * this, uint param_1, ushort * param_2, ushort * param_3)
// address 140057fcc
void param_3_105(CToolSizeGallerySite * p0, uint32_t p1, uint16_t * p2, uint16_t * p3) {
  uint16_t uVar1;
  
  *p2 = 0;
  *p3 = 0;
  if (p1 < 9) {
    if (p1 == 8) {
      *p2 = 0x9d10;
      uVar1 = 0x9ea0;
    }
    else if (p1 == 1) {
      *p2 = 0x9d09;
      uVar1 = 0x9e99;
    }
    else if (p1 == 2) {
      *p2 = 0x9d0a;
      uVar1 = 0x9e9a;
    }
    else if (p1 == 3) {
      *p2 = 0x9d0b;
      uVar1 = 0x9e9b;
    }
    else if (p1 == 4) {
      *p2 = 0x9d0c;
      uVar1 = 0x9e9c;
    }
    else if (p1 == 5) {
      *p2 = 0x9d0d;
      uVar1 = 0x9e9d;
    }
    else {
      if (p1 != 6) {
        return;
      }
      *p2 = 0x9d0e;
      uVar1 = 0x9e9e;
    }
  }
  else if (p1 == 10) {
    *p2 = 0x9d12;
    uVar1 = 0x9ea2;
  }
  else if (p1 == 0x10) {
    *p2 = 0x9d18;
    uVar1 = 0x9ea8;
  }
  else if (p1 == 0x18) {
    *p2 = 0x9d20;
    uVar1 = 0x9eb0;
  }
  else if (p1 == 0x1e) {
    *p2 = 0x9d26;
    uVar1 = 0x9eb6;
  }
  else {
    if (p1 != 0x28) {
      return;
    }
    *p2 = 0x9d30;
    uVar1 = 0x9ec0;
  }
  *p3 = uVar1;
  return;
}
// long __thiscall GetDynamicItemInfo(CToolSizeGallerySite * this, uint param_1, vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>> * param_2)
// address 140058100
long param_2_175(CToolSizeGallerySite * p0, uint32_t p1, uint8_t * p2) {
  int iVar1;
  CToolSizeGallerySite *__ext_this_00;
  int64_t lVar2;
  uint64_t uVar3;
  CImgTool *__ext_pCVar4;
  uint64_t uVar5;
  uint16_t local_res10 [8];
  uint16_t local_res20 [4];
  uint16_t local_28;
  uint16_t local_26;
  uint32_t local_24;
  
  if (p1 != 0x5461) {
    return -0x7fffbffb;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar2 == 0) {
    return -0x7fffbffb;
  }
  iVar1 = *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44);
  if ((iVar1 == 0x28e) || (iVar1 == 0x25f)) {
    __ext_pCVar4 = __ext_CImgTool_c_pHeadImgTool;
    if (__ext_CImgTool_c_pHeadImgTool == (CImgTool *)0x0) {
      return -0x7fffbffb;
    }
    do {
      if (*(int *)(__ext_pCVar4 + 0x44) == iVar1) break;
      __ext_pCVar4 = *(CImgTool **)(__ext_pCVar4 + 0x48);
    } while (__ext_pCVar4 != (CImgTool *)0x0);
    if (__ext_pCVar4 == (CImgTool *)0x0) {
      return -0x7fffbffb;
    }
  }
  else {
    lVar2 = 0;
    if (__ext_DAT_1400de9c0 == 0) goto LAB_1400581a8;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
LAB_1400581a8:
  if (lVar2 == 0) {
    return -0x7fffbffb;
  }
  uVar5 = 0;
  while( true ) {
    __ext_this_00 = *(CToolSizeGallerySite **)(lVar2 + 8);
    if (__ext_this_00 == (CToolSizeGallerySite *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int64_t *)(lVar2 + 0x10) - (int64_t)__ext_this_00 >> 2;
    }
    if (uVar3 <= uVar5) break;
    __ext_GetImageAndLabelId(__ext_this_00,*(uint32_t *)(__ext_this_00 + uVar5 * 4),local_res20,local_res10);
    local_24 = 0;
    local_28 = local_res10[0];
    local_26 = local_res20[0];
    __ext_std_vector_push_back
              (p2,(GALLERYITEMINFO *)&local_28);
    uVar5 = (uint64_t)((int)uVar5 + 1);
  }
  __ext_ResetGallerySelectedItemIndex(__ext_this_00);
  return 0;
}
// void __thiscall ResetGalleryItemInfo(CToolSizeGallerySite * this, uint param_1)
// address 140058228
void param_1_386(CToolSizeGallerySite * p0, uint32_t p1) {
  int iVar1;
  CAttribute *__ext_pCVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint32_t __ext_in_register_00000014;
  
  if (__ext_DAT_1400de9c0 != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (__ext_DAT_1400de9c0,CONCAT71((uint8_t)(CONCAT44(__ext_in_register_00000014,p1) >> 8),1)
                      );
    if (iVar1 != 0) {
      if (iVar1 != *(int *)(p0 + 0x20)) {
        *(int *)(p0 + 0x20) = iVar1;
        if (*(int64_t *)(p0 + 0x18) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x18),p0 + 8);
        }
        __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),iVar1);
        *(CAttribute **)(p0 + 0x18) = __ext_pCVar2;
        if (__ext_pCVar2 != (CAttribute *)0x0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,p0 + 8);
        }
      }
      goto LAB_1400582ce;
    }
  }
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x18),p0 + 8);
    *(uint64_t *)(p0 + 0x18) = 0;
  }
LAB_1400582ce:
  __ext_pAVar3 = AfxGetModuleState();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(__ext_pAVar3 + 8) + 0x170),0x5461,4,__mk_addr_of(__ext_UI_PKEY_ItemsSource));
  return;
}
// void __thiscall ResetGallerySelectedItemIndex(CToolSizeGallerySite * this)
// address 14005831c
void self_448(CToolSizeGallerySite * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_pAVar1 = AfxGetModuleState();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x170),0x5461,4,__mk_addr_of(__ext_UI_PKEY_SelectedItem));
  return;
}
// void __thiscall OnNotify(CToolSizeGallerySite * this, Event * param_1)
// address 140058370
void param_1_387(CToolSizeGallerySite * p0, Event * p1) {
  if (*(int *)p1 == 10) {
    __ext_ResetGallerySelectedItemIndex(p0);
  }
  return;
}
// STUBBED: void __thiscall CmdSkewBrush(CImgWnd * this, int param_1, int param_2)
// address 14005838c
void param_2_176(...) { }
// undefined __thiscall CDragger(CDragger * this, CWnd * param_1, CRect * param_2)
// address 140058ec0
CDragger * param_2_177(CDragger * p0, CWnd * p1, CRect * p2) {
  uint64_t uVar1;
  
  *(uint32_t *)(p0 + 0x18) = 0;
  *(CWnd **)(p0 + 0x20) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  SetRect((LPRECT)(p0 + 8),0,0,0,0);
  if (p2 != (CRect *)0x0) {
    uVar1 = *(uint64_t *)(p2 + 8);
    *(uint64_t *)(p0 + 8) = *(uint64_t *)p2;
    *(uint64_t *)(p0 + 0x10) = uVar1;
  }
  return p0;
}
// void __thiscall Draw(CDragger * this)
// address 140058f2c
void self_449(CDragger * p0) {
  void * __ext_pHVar1;
  CDC *__ext_this_00;
  CBrush *__ext_pCVar2;
  int iVar3;
  int __ext_h;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_48;
  tagRECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  local_48._0_8_ = *(uint64_t *)(p0 + 8);
  local_48._8_8_ = *(uint64_t *)(p0 + 0x10);
  GetWindowRect(*(void * *)(*(int64_t *)(p0 + 0x20) + 0x40),&local_38);
  __ext_CWnd_ClientToScreen(*(CWnd **)(p0 + 0x20),&local_48);
  OffsetRect(&local_48,-local_38.left,-local_38.top);
  __ext_h = (local_48.bottom - local_48.top) + -1;
  iVar3 = local_48.right - local_48.left;
  __ext_pHVar1 = GetWindowDC(*(void * *)(*(int64_t *)(p0 + 0x20) + 0x40));
  __ext_this_00 = __ext_CDC_FromHandle(__ext_pHVar1);
  __ext_pCVar2 = __ext_GetHalftoneBrush();
  __ext_pCVar2 = __ext_CDC_SelectObject(__ext_this_00,__ext_pCVar2);
  PatBlt(*(void * *)(__ext_this_00 + 8),local_48.left,local_48.top,iVar3 + -1,1,0x5a0049);
  PatBlt(*(void * *)(__ext_this_00 + 8),local_48.left,local_48.bottom + -1,iVar3 + -1,1,0x5a0049);
  PatBlt(*(void * *)(__ext_this_00 + 8),local_48.left,local_48.top,1,__ext_h,0x5a0049);
  PatBlt(*(void * *)(__ext_this_00 + 8),local_48.right + -1,local_48.top,1,__ext_h,0x5a0049);
  __ext_CDC_SelectObject(__ext_this_00,__ext_pCVar2);
  ReleaseDC(*(void * *)(*(int64_t *)(p0 + 0x20) + 0x40),*(void * *)(__ext_this_00 + 8));
  return;
}
// void __thiscall Move(CDragger * this, CRect * param_1, int param_2)
// address 140059100
void param_2_178(CDragger * p0, CRect * p1, int p2) {
  uint64_t uVar1;
  CDragger *__ext_this_00;
  int iVar2;
  
  __ext_this_00 = __ext_CImgWnd_c_pResizeDragger;
  EqualRect((RECT *)(__ext_CImgWnd_c_pResizeDragger + 8),(RECT *)p1);
  iVar2 = *(int *)(__ext_this_00 + 0x18);
  if (iVar2 == 1) {
    *(uint32_t *)(__ext_this_00 + 0x18) = 0;
    __ext_Draw(__ext_this_00);
    iVar2 = *(int *)(__ext_this_00 + 0x18);
  }
  uVar1 = *(uint64_t *)(p1 + 8);
  *(uint64_t *)(__ext_this_00 + 8) = *(uint64_t *)p1;
  *(uint64_t *)(__ext_this_00 + 0x10) = uVar1;
  if (iVar2 == 0) {
    *(uint32_t *)(__ext_this_00 + 0x18) = 1;
    __ext_Draw(__ext_this_00);
  }
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CDragger * this, uint param_1)
// address 140059180
void * param_1_388(CDragger * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((*(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x40) != 0) && (*(int *)(p0 + 0x18) == 1)) {
    *(uint32_t *)(p0 + 0x18) = 0;
    __ext_Draw(p0);
  }
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 140059200
CRuntimeClass * CPBSrvrItem_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCOleServerItem_exref;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPBSrvrItem * this)
// address 140059210
CRuntimeClass * self_450(CPBSrvrItem * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPBSrvrItem);
}
// undefined __thiscall CPBSrvrItem(CPBSrvrItem * this, CPBDoc * param_1, CBitmapObj * param_2)
// address 140059220
CPBSrvrItem * param_2_179(CPBSrvrItem * p0, CPBDoc * p1, CBitmapObj * p2) {
  COleDataSource *__ext_this_00;
  CBitmapObj *__ext_pCVar1;
  
  __ext_COleServerItem_COleServerItem((COleServerItem *)p0,(COleServerDoc *)p1,1);
  *(uint8_t ***)p0 = __ext__vftable_;
  if (p2 == (CBitmapObj *)0x0) {
    __ext_pCVar1 = *(CBitmapObj **)(p1 + 0x1b0);
    p2 = (CBitmapObj *)0x0;
  }
  else {
    __ext_pCVar1 = p2;
  }
  *(CBitmapObj **)(p0 + 0xe0) = p2;
  if ((__ext_pCVar1 != (CBitmapObj *)0x0) && (*(int64_t *)(__ext_pCVar1 + 8) != 0)) {
    __ext_this_00 = (COleDataSource *)(p0 + 0x70);
    __ext_COleDataSource_DelayRenderFileData(__ext_this_00,8,(tagFORMATETC *)0x0);
    __ext_COleDataSource_DelayRenderData(__ext_this_00,2,(tagFORMATETC *)0x0);
    if (*(int64_t *)(*(int64_t *)(__ext_pCVar1 + 8) + 0x48) != 0) {
      __ext_COleDataSource_DelayRenderData(__ext_this_00,9,(tagFORMATETC *)0x0);
    }
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPBSrvrItem * this, uint param_1)
// address 140059300
void * param_1_389(CPBSrvrItem * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0xe0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xe0),1);
  }
  __ext_COleServerItem_COleServerItem((COleServerItem *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall Serialize(CPBSrvrItem * this, CArchive * param_1)
// address 140059370
void param_1_390(CPBSrvrItem * p0, CArchive * p1) {
  CPBDoc *__ext_this_00;
  CBitmapObj *__ext_pCVar1;
  CBitmapObj *__ext_pCVar2;
  
  __ext_pCVar1 = *(CBitmapObj **)(p0 + 0xe0);
  __ext_this_00 = *(CPBDoc **)(p0 + 0x40);
  __ext_pCVar2 = __ext_pCVar1;
  if (__ext_pCVar1 == (CBitmapObj *)0x0) {
    __ext_pCVar1 = *(CBitmapObj **)(__ext_this_00 + 0x1b0);
    __ext_pCVar2 = *(CBitmapObj **)(__ext_this_00 + 0x1b8);
  }
  __ext_CPBDoc_SerializeBitmap(__ext_this_00,p1,__ext_pCVar1,__ext_pCVar2,1);
  return;
}
// int __thiscall OnGetExtent(CPBSrvrItem * this, tagDVASPECT param_1, CSize * param_2)
// address 1400593c0
int param_2_180(CPBSrvrItem * p0, tagDVASPECT p1, CSize * p2) {
  int iVar1;
  CDC *__ext_this_00;
  int64_t lVar2;
  
  if (p1 != 1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400593d3. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar1 = __ext_COleServerItem_OnGetExtent((COleServerItem *)p0,p1,p2);
    return iVar1;
  }
  lVar2 = *(int64_t *)(p0 + 0xe0);
  if (((lVar2 == 0) && (lVar2 = *(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x1b0), lVar2 == 0)) ||
     (*(int64_t *)(lVar2 + 8) == 0)) {
    *(uint64_t *)p2 = 0xbb800000bb8;
  }
  else {
    *(uint32_t *)p2 = *(uint32_t *)(*(int64_t *)(lVar2 + 8) + 0x58);
    *(uint32_t *)(p2 + 4) = *(uint32_t *)(*(int64_t *)(lVar2 + 8) + 0x5c);
    __ext_this_00 = __ext_CDC_FromHandle(*(uint8_t **)(*(int64_t *)(lVar2 + 8) + 0x18));
    if (__ext_this_00 == (CDC *)0x0) {
      *(int *)p2 = (*(int *)p2 * 10000) / __ext_DAT_1400decbc;
      *(int *)(p2 + 4) = (*(int *)(p2 + 4) * 10000) / __ext_DAT_1400decc0;
    }
    else {
      __ext_CDC_DPtoHIMETRIC(__ext_this_00,(tagSIZE *)p2);
    }
  }
  return 1;
}
// int __thiscall OnSetExtent(CPBSrvrItem * this, tagDVASPECT param_1, CSize * param_2)
// address 140059490
int param_2_181(CPBSrvrItem * p0, tagDVASPECT p1, CSize * p2) {
  int iVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140059490. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_COleServerItem_OnSetExtent((COleServerItem *)p0,p1,p2);
  return iVar1;
}
// void __thiscall OnOpen(CPBSrvrItem * this)
// address 1400594b0
void self_451(CPBSrvrItem * p0) {
  uint64_t uVar1;
  CPBView *__ext_this_00;
  uint64_t local_res8;
  
  uVar1 = *(uint64_t *)(p0 + 0x40);
  if (__ext_DAT_1400deb80 != 0) {
    __ext__DAT_1400deb84 = 0;
    if (__ext_g_pDragBrushWnd != (CImgWnd *)0x0) {
      HideBrush();
    }
    __ext_g_pDragBrushWnd = (CImgWnd *)0x0;
    __ext_g_pMouseImgWnd = (CImgWnd *)0x0;
    __ext_fDraggingBrush = 0;
    local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
    __ext_this_00 = (CPBView *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,&local_res8);
    if (__ext_this_00 != (CPBView *)0x0) {
      __ext_CPBView_SetTools(__ext_this_00);
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140059541. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleServerItem_OnOpen((COleServerItem *)p0);
  return;
}
// void __thiscall OnShow(CPBSrvrItem * this)
// address 140059560
void self_452(CPBSrvrItem * p0) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall OnHide(CPBSrvrItem * this)
// address 140059580
void self_453(CPBSrvrItem * p0) {
  __ext_g_pMouseImgWnd = (CImgWnd *)0x0;
  __ext__DAT_1400deb84 = 1;
  if (__ext_g_pDragBrushWnd != (CImgWnd *)0x0) {
    HideBrush();
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400595b2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleServerItem_OnHide((COleServerItem *)p0);
  return;
}
// int __thiscall OnDraw(CPBSrvrItem * this, CDC * param_1, CSize * param_2)
// address 1400595d0
int param_2_182(CPBSrvrItem * p0, CDC * p1, CSize * p2) {
  int __ext_wDest;
  CPalette *__ext_pCVar1;
  CDC *__ext_pCVar2;
  CPalette *__ext_pCVar3;
  int64_t lVar4;
  int __ext_hDest;
  uint8_t local_res8 [8];
  
  lVar4 = *(int64_t *)(p0 + 0xe0);
  if ((lVar4 != 0) || (lVar4 = *(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x1b0), lVar4 != 0)) {
    __ext_pCVar2 = __ext_CDC_FromHandle(*(uint8_t **)(*(int64_t *)(lVar4 + 8) + 0x18));
    if (__ext_pCVar2 != (CDC *)0x0) {
      __ext_wDest = *(int *)(*(int64_t *)(lVar4 + 8) + 0x58);
      __ext_hDest = -*(int *)(*(int64_t *)(lVar4 + 8) + 0x5c);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,8);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res8,__ext_wDest,__ext_hDest);
      __ext_CDC_SetWindowOrg(p1,(int)(uintptr_t)local_res8,0);
      __ext_pCVar3 = (CPalette *)0x0;
      __ext_pCVar1 = *(CPalette **)(*(int64_t *)(lVar4 + 8) + 0x48);
      if (__ext_pCVar1 != (CPalette *)0x0) {
        __ext_pCVar3 = __ext_CDC_SelectPalette(p1,__ext_pCVar1,0);
        RealizePalette(*(void * *)(p1 + 8));
      }
      __ext_CDC_SetStretchBltMode(p1,4);
      StretchBlt(*(void * *)(p1 + 8),0,0,__ext_wDest,__ext_hDest,*(void * *)(__ext_pCVar2 + 8),0,0,
                 *(int *)(*(int64_t *)(lVar4 + 8) + 0x58),*(int *)(*(int64_t *)(lVar4 + 8) + 0x5c)
                 ,0xcc0020);
      if (*(int64_t *)(*(int64_t *)(lVar4 + 8) + 0x48) != 0) {
        __ext_CDC_SelectPalette(p1,__ext_pCVar3,0);
      }
    }
  }
  return 1;
}
// COleDataSource * __thiscall OnGetClipboardData(CPBSrvrItem * this, int param_1, CPoint * param_2, CSize * param_3)
// address 140059770
COleDataSource * param_3_106(CPBSrvrItem * p0, int p1, CPoint * p2, CSize * p3) {
  COleDataSource *__ext_this_00;
  COleDataSource *__ext_pCVar1;
  AFX_EXCEPTION_LINK local_20 [24];
  
  __ext_this_00 = __ext_operator_new(0x60);
  __ext_pCVar1 = (COleDataSource *)0x0;
  if (__ext_this_00 != (COleDataSource *)0x0) {
    __ext_pCVar1 = (COleDataSource *)__ext_COleDataSource_COleDataSource(__ext_this_00);
  }
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_20);
  __ext_COleServerItem_GetClipboardData
            ((COleServerItem *)p0,__ext_pCVar1,p1,(tagPOINT *)p2,(tagSIZE *)p3);
  AfxTryCleanup();
  return __ext_pCVar1;
}
// int __thiscall OnRenderGlobalData(CPBSrvrItem * this, tagFORMATETC * param_1, void * * param_2)
// address 140059840
int param_2_183(CPBSrvrItem * p0, tagFORMATETC * p1, void ** p2) {
  int iVar1;
  int64_t lVar2;
  
  lVar2 = *(int64_t *)(p0 + 0xe0);
  iVar1 = 0;
  if (lVar2 == 0) {
    lVar2 = *(int64_t *)(*(int64_t *)(p0 + 0x40) + 0x1b0);
  }
  if (((*(uint16_t *)p1->cfFormat != 2) && (*(uint16_t *)p1->cfFormat != 9)) || (lVar2 == 0)) {
    iVar1 = __ext_COleServerItem_OnRenderGlobalData((COleServerItem *)p0,p1,p2);
  }
  return iVar1;
}
// int __thiscall OnRenderFileData(CPBSrvrItem * this, tagFORMATETC * param_1, CFile * param_2)
// address 140059890
int param_2_184(CPBSrvrItem * p0, tagFORMATETC * p1, CFile * p2) {
  int iVar1;
  CBitmapObj *__ext_this_00;
  AFX_EXCEPTION_LINK local_18 [16];
  
  __ext_this_00 = *(CBitmapObj **)(p0 + 0xe0);
  if (__ext_this_00 == (CBitmapObj *)0x0) {
    __ext_this_00 = *(CBitmapObj **)(*(int64_t *)(p0 + 0x40) + 0x1b0);
  }
  if ((*(uint16_t *)p1->cfFormat == 8) && (__ext_this_00 != (CBitmapObj *)0x0)) {
    __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
    __ext_CBitmapObj_SaveResource(__ext_this_00,0);
    iVar1 = 1;
    __ext_CBitmapObj_WriteResource(__ext_this_00,p2,1);
    AfxTryCleanup();
  }
  else {
    iVar1 = __ext_COleServerItem_OnRenderFileData((COleServerItem *)p0,p1,p2);
  }
  return iVar1;
}
// void __cdecl RealizeMediaBitmap(SKELETAL_STROKE_MEDIA_PARAM * param_1)
// address 140059948
void param_1_391(SKELETAL_STROKE_MEDIA_PARAM * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  if (*(int64_t *)(p0 + 0x10) == 0) {
    __ext_pAVar1 = AfxGetModuleState();
    __ext_LoadImageResource(*(uint8_t **)(__ext_pAVar1 + 0x18),*(uint32_t *)(p0 + 8),
                      (uint8_t **)(p0 + 0x10));
  }
  if (*(int64_t *)(p0 + 0x18) == 0) {
    __ext_pAVar1 = AfxGetModuleState();
    __ext_LoadImageResource(*(uint8_t **)(__ext_pAVar1 + 0x18),*(uint32_t *)(p0 + 0xc),
                      (uint8_t **)(p0 + 0x18));
  }
  return;
}
// STUBBED: void __thiscall AddMedia(CSSMediaStore * this, int param_1, SKELETAL_STROKE_MEDIA_PARAM * param_2)
// address 1400599b0
void param_2_185(...) { }
// void __thiscall IntializeMedia(CSSMediaStore * this)
// address 140059b48
void self_454(CSSMediaStore * p0) {
  uint64_t uVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  SKELETAL_STROKE_MEDIA_PARAM *__ext_pSVar5;
  uint64_t *__ext_puVar6;
  PGSColor local_58 [48];
  
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 1;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0xf;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3b6;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,2,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 1;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0xf;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3e7;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,3,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 1;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0xf;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3e0;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3e2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,4,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 1;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0xf;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3e8;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3e2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,5,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 1;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0xf;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3b7;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b3;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x28) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0x1de;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41200000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,6,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 1;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0xf;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3b8;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b4;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x28) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0x32;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint64_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 100) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x6c) = 0;
  }
  __ext_AddMedia(p0,7,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 0x10;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0x32;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3af;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,2,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 0x10;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0x32;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3af;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,3,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 0x10;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0x32;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3e1;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3e2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,4,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 0x10;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0x32;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3e1;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3e2;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x24) = 0x4b0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41a00000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,5,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 0x10;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0x32;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3b0;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b3;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x28) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0x241;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint32_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 0x60) = 0x41200000;
    *(uint64_t *)(__ext_pSVar5 + 0x68) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x70) = 0;
  }
  __ext_AddMedia(p0,6,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 0x10;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0x32;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3b1;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b4;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x28) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0xc9;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint64_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 100) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x6c) = 0;
  }
  __ext_AddMedia(p0,7,__ext_pSVar5);
  __ext_pSVar5 = __ext_operator_new(0x78);
  if (__ext_pSVar5 == (SKELETAL_STROKE_MEDIA_PARAM *)0x0) {
    __ext_pSVar5 = (SKELETAL_STROKE_MEDIA_PARAM *)0x0;
  }
  else {
    __ext_puVar6 = (uint64_t *)__ext_PGS_PGSColor_PGSColor(local_58,0.0,0.0,0.0,0.0);
    uVar1 = *__ext_puVar6;
    uVar2 = __ext_puVar6[1];
    uVar3 = __ext_puVar6[2];
    uVar4 = __ext_puVar6[3];
    *(uint32_t *)__ext_pSVar5 = 1;
    *(uint32_t *)(__ext_pSVar5 + 4) = 0x32;
    *(uint32_t *)(__ext_pSVar5 + 8) = 0xc3ba;
    *(uint32_t *)(__ext_pSVar5 + 0xc) = 0xc3b9;
    *(uint64_t *)(__ext_pSVar5 + 0x10) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x18) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x20) = 0;
    *(uint32_t *)(__ext_pSVar5 + 0x28) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x2c) = 0xc9;
    __ext_pSVar5[0x34] = (SKELETAL_STROKE_MEDIA_PARAM)0x1;
    *(uint64_t *)(__ext_pSVar5 + 0x38) = uVar1;
    *(uint64_t *)(__ext_pSVar5 + 0x40) = uVar2;
    __ext_pSVar5[0x58] = (SKELETAL_STROKE_MEDIA_PARAM)0x0;
    *(uint64_t *)(__ext_pSVar5 + 0x48) = uVar3;
    *(uint64_t *)(__ext_pSVar5 + 0x50) = uVar4;
    *(uint64_t *)(__ext_pSVar5 + 0x5c) = 0x3f000000;
    *(uint64_t *)(__ext_pSVar5 + 100) = 0;
    *(uint64_t *)(__ext_pSVar5 + 0x6c) = 0;
  }
  __ext_AddMedia(p0,8,__ext_pSVar5);
  return;
}
// _Node * __thiscall _Buynode(list<CPaintPrimitive**,std::allocator<CPaintPrimitive**>> * this, _Node * param_1, _Node * param_2, CPaintPrimitive * * param_3)
// address 14005a9a4
uint8_t * param_3_107(uint8_t * p0, uint8_t * p1, uint8_t * p2, CPaintPrimitive ** p3) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_operator_new(0x18);
  *(uint8_t **)__ext_p_Var1 = p1;
  *(uint8_t **)(__ext_p_Var1 + 8) = p2;
  *(CPaintPrimitive **)(__ext_p_Var1 + 0x10) = *p3;
  return __ext_p_Var1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFreehandSelectTool * this)
// address 14005ab00
CRuntimeClass * self_455(CFreehandSelectTool * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFreehandSelectTool);
}
// void * __thiscall `vector_deleting_destructor'(CFreehandSelectTool * this, uint param_1)
// address 14005ab10
void * param_1_392(CFreehandSelectTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CObArray_CObArray((CObArray *)(p0 + 0x70));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: int __thiscall CreatePolyRegion(CFreehandSelectTool * this, double param_1)
// address 14005ab6c
int param_1_393(...) { return {}; }
// int __thiscall CreatePolyRegion(CFreehandSelectTool * this, double param_1, tagPOINT * param_2, int param_3)
// address 14005ad34
int param_3_108(CFreehandSelectTool * p0, double p1, tagPOINT * p2, int p3) {
  tagPOINT *__ext_ptVar1;
  int iVar2;
  AFX_EXCEPTION_LINK local_38 [32];
  
  if ((p2 != (tagPOINT *)0x0) && (2 < p3)) {
    __ext_DeleteArrayContents(p0);
    __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_38);
    for (iVar2 = 0; iVar2 < p3; iVar2 = iVar2 + 1) {
      __ext_ptVar1 = __ext_operator_new(8);
      if (__ext_ptVar1 != (tagPOINT *)0x0) {
        *__ext_ptVar1 = p2[iVar2];
      }
      __ext_CObArray_SetAtGrow((CObArray *)(p0 + 0x70),*(int64_t *)(p0 + 0x80),(CObject *)__ext_ptVar1);
    }
    AfxTryCleanup();
    *(int *)(p0 + 0xd8) = p3;
    __ext_AdjustBoundingRect(p0);
    *(uint64_t *)(p0 + 0xb8) = *(uint64_t *)(p0 + 0xa8);
    *(uint64_t *)(p0 + 0xc0) = *(uint64_t *)(p0 + 0xb0);
    *(uint32_t *)(p0 + 0x24) = 0;
    __ext_DAT_1400dd940 = 0;
    __ext_DAT_1400dd944 = 0;
    __ext_DAT_1400dd948 = 0;
    iVar2 = __ext_CreatePolyRegion(p0,p1);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}
// int __thiscall ExpandPolyRegion(CFreehandSelectTool * this, int param_1, int param_2)
// address 14005ae60
int param_2_186(CFreehandSelectTool * p0, int p1, int p2) {
  int iVar1;
  int iVar2;
  tagPOINT *__ext_ptVar3;
  int iVar4;
  int local_res20 [2];
  tagPOINT *local_18 [2];
  
  iVar1 = __ext_CopyPointsToMemArray(p0,(CPoint **)local_18,local_res20,true);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (*(int *)(p0 + 0xb0) - *(int *)(p0 + 0xa8)) + 1;
    iVar1 = (*(int *)(p0 + 0xb4) - *(int *)(p0 + 0xac)) + 1;
    if (local_res20[0] != 0) {
      __ext_ptVar3 = local_18[0];
      iVar4 = local_res20[0];
      do {
        __ext_ptVar3->x = (__ext_ptVar3->x * (((p1 - iVar2) * 10) / iVar2 + 10) + 5) / 10;
        __ext_ptVar3->y = ((((p2 - iVar1) * 10) / iVar1 + 10) * __ext_ptVar3->y + 5) / 10;
        iVar4 = iVar4 + -1;
        __ext_ptVar3 = __ext_ptVar3 + 1;
      } while (iVar4 != 0);
    }
    iVar2 = __ext_CreatePolyRegion(p0,*(double *)(__ext_CImgWnd_c_pImgWndCur + 0xa8),local_18[0],
                             local_res20[0]);
    __ext_operator_delete__(local_18[0]);
  }
  return iVar2;
}
// int __thiscall SetupPenBrush(CFreehandSelectTool * this, HDC__ * param_1, int param_2, int param_3, int param_4)
// address 14005af70
int param_4_59(CFreehandSelectTool * p0, uint8_t * p1, int p2, int p3, int p4) {
  int iVar1;
  
  *(uint32_t *)(p0 + 0x38) = 1;
  iVar1 = __ext_CImgTool_SetupPenBrush((CImgTool *)p0,p1,p2,p3,p4);
  if (p3 == 0) {
    if (__ext_DAT_1400dfe90 != 0) {
      __ext_DAT_1400dfe90 = 0;
      SetROP2(p1,__ext_DAT_1400e0040);
      return iVar1;
    }
  }
  else if (__ext_DAT_1400dfe90 == 0) {
    __ext_DAT_1400dfe90 = 1;
    __ext_DAT_1400e0040 = SetROP2(p1,6);
    return iVar1;
  }
  return 0;
}
// void __thiscall AdjustPointsForConstraint(CFreehandSelectTool * this, _mti * param_1)
// address 14005b010
void param_1_394(CFreehandSelectTool * p0, uint8_t * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  
  if (p1 != (uint8_t *)0x0) {
    iVar1 = *(int *)p1;
    uVar4 = iVar1 - *(int *)(p1 + 0x10) >> 0x1f;
    iVar6 = *(int *)(p1 + 4);
    uVar7 = iVar6 - *(int *)(p1 + 0x14);
    iVar5 = (iVar1 - *(int *)(p1 + 0x10) ^ uVar4) - uVar4;
    uVar4 = (int)uVar7 >> 0x1f;
    if (iVar5 == 0) {
      iVar2 = 0x96e;
    }
    else {
      iVar2 = (int)(((uVar7 ^ uVar4) - uVar4) * 1000) / iVar5;
    }
    if (iVar2 < 0x96e) {
      iVar3 = 0;
      if (0x19d < iVar2) {
        iVar3 = 0x2d;
      }
    }
    else {
      iVar3 = 0x5a;
    }
    iVar5 = (int)(((uVar7 ^ uVar4) - uVar4) + iVar5) / 2;
    if (iVar3 == 0x2d) {
      iVar2 = -iVar5;
      if (iVar1 <= *(int *)(p1 + 0x10)) {
        iVar2 = iVar5;
      }
      *(int *)(p1 + 0x10) = iVar1 + iVar2;
      if (iVar6 <= *(int *)(p1 + 0x14)) {
        *(int *)(p1 + 0x14) = iVar6 + iVar5;
        return;
      }
      iVar6 = iVar6 - iVar5;
    }
    else if (iVar3 == 0x5a) {
      *(int *)(p1 + 0x10) = iVar1;
      return;
    }
    *(int *)(p1 + 0x14) = iVar6;
  }
  return;
}
// void __thiscall PreProcessPoints(CFreehandSelectTool * this, _mti * param_1)
// address 14005b020
void param_1_395(CFreehandSelectTool * p0, uint8_t * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint16_t uVar4;
  uint32_t uVar5;
  
  if (p1 == (uint8_t *)0x0) {
    return;
  }
  uVar4 = GetKeyState(0x10);
  if ((uVar4 & 0x8000) == 0) {
    *(uint32_t *)(p0 + 8) = 0;
    return;
  }
  uVar5 = 5;
  if (*(int *)(p0 + 8) - 1U < 6) goto LAB_14002291e;
  iVar1 = *(int *)(p1 + 8);
  iVar2 = *(int *)(p1 + 0x10);
  iVar3 = iVar2 - iVar1;
  if (iVar1 < iVar2) {
    if (*(int *)(p1 + 0xc) < *(int *)(p1 + 0x14)) {
      uVar5 = 4;
    }
    else if (*(int *)(p1 + 0xc) <= *(int *)(p1 + 0x14)) {
      iVar2 = *(int *)(p1 + 0x10);
      iVar3 = iVar2 - iVar1;
      goto LAB_1400228de;
    }
  }
  else {
LAB_1400228de:
    if (__ext_SBORROW4(iVar2,iVar1) == iVar3 < 0) {
LAB_1400228f8:
      if (iVar1 == *(int *)(p1 + 0x10)) {
        if (*(int *)(p1 + 0xc) == *(int *)(p1 + 0x14)) {
          uVar5 = 0;
        }
        else {
          uVar5 = 2;
          *(int *)(p1 + 0x10) = iVar1;
        }
      }
      else {
        uVar5 = 1;
        *(int *)(p1 + 0x14) = *(int *)(p1 + 0xc);
      }
    }
    else if (*(int *)(p1 + 0xc) < *(int *)(p1 + 0x14)) {
      uVar5 = 6;
    }
    else {
      if (*(int *)(p1 + 0xc) <= *(int *)(p1 + 0x14)) goto LAB_1400228f8;
      uVar5 = 3;
    }
  }
  *(uint32_t *)(p0 + 8) = uVar5;
LAB_14002291e:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  return;
}
// void __thiscall OnStartDrag(CFreehandSelectTool * this, CImgWnd * param_1, _mti * param_2)
// address 14005b030
void param_2_187(CFreehandSelectTool * p0, CImgWnd * p1, uint8_t * p2) {
  HideBrush();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  __ext_CImgWnd_EraseTracker(p1);
  __ext_DAT_1400dd940 = 1;
  *(uint32_t *)(p0 + 0x24) = 1;
  __ext_DeleteArrayContents(p0);
  TraceSelectStart();
  __ext_CImgTool_c_bDragging = 1;
  __ext_SetupRubber(*(IMG **)(p1 + 0x90));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x78))(p0,p1,p2);
  return;
}
// void __thiscall OnEndDrag(CFreehandSelectTool * this, CImgWnd * param_1, _mti * param_2)
// address 14005b0d0
void param_2_188(CFreehandSelectTool * p0, CImgWnd * p1, uint8_t * p2) {
  double dVar1;
  int iVar2;
  CDC *__ext_pCVar3;
  tagRECT local_38;
  int32_t local_28;
  int32_t __ext_LStack_24;
  int32_t __ext_LStack_20;
  int32_t __ext_LStack_1c;
  
  dVar1 = *(double *)(p1 + 0xa8);
  __ext_DAT_1400dd940 = 0;
  __ext_DAT_1400dd948 = 0;
  __ext_DAT_1400dd944 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  CopyRect(&local_38,(RECT *)(p0 + 0xa8));
  local_28 = local_38.left;
  __ext_LStack_24 = local_38.top;
  __ext_LStack_20 = local_38.right;
  __ext_LStack_1c = local_38.bottom;
  __ext_pCVar3 = __ext_CDC_FromHandle(*(uint8_t **)(*(int64_t *)(p1 + 0x90) + 0x18));
  __ext_Render(p0,__ext_pCVar3,&local_28,*(uint32_t *)(p2 + 0x18));
  *(int *)(p0 + 0xd8) = *(int *)(p0 + 0x80);
  if (*(int *)(p0 + 0x80) < 3) {
    __ext_DAT_1400dd970 = 0;
    __ext_g_bCustomBrush = 0;
    __ext_wCombineMode = 0;
    __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
  }
  else {
    iVar2 = __ext_CreatePolyRegion(p0,dVar1);
    if (iVar2 == 0) {
      return;
    }
    *(uint64_t *)p2 = *(uint64_t *)(p0 + 0xa8);
    *(uint64_t *)(p2 + 0x10) = *(uint64_t *)(p0 + 0xb0);
    __ext_CSelectTool_OnEndDrag(__mk_addr_of(__ext_g_selectTool),p1,p2);
  }
  __ext_InvalImgRect(*(IMG **)(p1 + 0x90),(CRect *)0x0);
  SetRectEmpty((LPRECT)(p0 + 200));
  return;
}
// STUBBED: void __thiscall OnDrag(CFreehandSelectTool * this, CImgWnd * param_1, _mti * param_2)
// address 14005b220
void param_2_189(...) { }
// STUBBED: void __thiscall OnCancel(CFreehandSelectTool * this, CImgWnd * param_1)
// address 14005b4e0
void param_1_396(...) { }
// void __thiscall OnActivate(CFreehandSelectTool * this, int param_1)
// address 14005b5f0
void param_1_397(CFreehandSelectTool * p0, int p1) {
  __ext_DeleteArrayContents(p0);
  __ext_CSelectTool_OnActivate(__mk_addr_of(__ext_g_selectTool),p1);
  return;
}
// int __thiscall CanEndMultiptOperation(CFreehandSelectTool * this, _mti * param_1)
// address 14005b620
int param_1_398(CFreehandSelectTool * p0, uint8_t * p1) {
  *(uint32_t *)(p0 + 0x24) = 0;
  return 1;
}
// STUBBED: int __thiscall CopyPointsToMemArray(CFreehandSelectTool * this, CPoint * * param_1, int * param_2, bool param_3)
// address 14005b634
int param_3_109(...) { return {}; }
// void __thiscall DeleteArrayContents(CFreehandSelectTool * this)
// address 14005b75c
void self_456(CFreehandSelectTool * p0) {
  int iVar1;
  code_t *__ext_pcVar2;
  int64_t lVar3;
  
  iVar1 = *(int *)(p0 + 0x80);
  if (0 < (int64_t)iVar1) {
    lVar3 = 0;
    do {
      if ((lVar3 < 0) || (*(int64_t *)(p0 + 0x80) <= lVar3)) {
        AfxThrowInvalidArgException();
        __ext_pcVar2 = (code_t *)__ext_swi(3);
        (*__ext_pcVar2)();
        return;
      }
      __ext_operator_delete(*(void **)(*(int64_t *)(p0 + 0x78) + lVar3 * 8));
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005b7bf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CObArray_SetSize((CObArray *)(p0 + 0x70),0,-1);
  return;
}
// STUBBED: void __thiscall AdjustBoundingRect(CFreehandSelectTool * this)
// address 14005b7e0
void self_457(...) { }
// void __thiscall Render(CFreehandSelectTool * this, CDC * param_1, CRect param_2, int param_3, int param_4, int param_5)
// address 14005b924
void param_6_2(CFreehandSelectTool * p0, int64_t p1, uint64_t p2, uint32_t p3, int p4, uint32_t p5) {
  uint32_t uVar1;
  int iVar2;
  POINT *local_res8;
  
  uVar1 = p5;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p1 + 8),p3,1,p5);
  local_res8 = (POINT *)0x0;
  if (*(int *)(p0 + 0x24) == 0) {
    iVar2 = __ext_CopyPointsToMemArray(p0,(CPoint **)&local_res8,&p4,false);
    if ((iVar2 == 0) || (local_res8 == (POINT *)0x0)) goto LAB_14005b9eb;
    if (2 < p4) {
      Polygon(*(void * *)(p1 + 8),local_res8,p4);
    }
  }
  else {
    iVar2 = __ext_CopyPointsToMemArray(p0,(CPoint **)&local_res8,&p4,false);
    if ((iVar2 == 0) || (local_res8 == (POINT *)0x0)) goto LAB_14005b9eb;
    Polyline(*(void * *)(p1 + 8),local_res8,p4);
  }
  __ext_operator_delete__(local_res8);
LAB_14005b9eb:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p1 + 8),p3,0,uVar1);
  return;
}
// void __thiscall AddPoint(CFreehandSelectTool * this, tagPOINT param_1)
// address 14005ba28
void param_1_399(CFreehandSelectTool * p0, tagPOINT p1) {
  code_t *__ext_pcVar1;
  tagPOINT *__ext_ptVar2;
  AFX_EXCEPTION_LINK local_18 [16];
  
  __ext_ptVar2 = __ext_operator_new(8);
  if (__ext_ptVar2 == (tagPOINT *)0x0) {
    __ext_ptVar2 = (tagPOINT *)0x0;
  }
  else {
    *__ext_ptVar2 = p1;
  }
  if (__ext_ptVar2 == (tagPOINT *)0x0) {
    AfxThrowMemoryException();
    __ext_pcVar1 = (code_t *)__ext_swi(3);
    (*__ext_pcVar1)();
    return;
  }
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_CObArray_SetAtGrow((CObArray *)(p0 + 0x70),*(int64_t *)(p0 + 0x80),(CObject *)__ext_ptVar2);
  AfxTryCleanup();
  __ext_AdjustBoundingRect(p0);
  return;
}
// void __thiscall Select(CFreehandSelectTool * this)
// address 14005bae0
void self_458(CFreehandSelectTool * p0) {
  CWinThread *__ext_pCVar1;
  CObject *__ext_pCVar2;
  
  __ext_pCVar1 = AfxGetThread();
  __ext_pCVar2 = (CObject *)0x0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    __ext_pCVar2 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_pCVar2 = AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPBFrame_classCPBFrame),__ext_pCVar2);
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) != 0x25a) {
    __ext_CPBFrame_SetLastSelectTool((CPBFrame *)__ext_pCVar2,0x25a);
  }
  __ext_CImgTool_Select((CImgTool *)p0);
  return;
}
// bool __thiscall SelectionIsActive(CTextTool * this)
// address 14005bb60
uint8_t self_459(CTextTool * p0) {
  return *(int64_t *)(p0 + 0x60) != 0;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTextTool * this)
// address 14005bb70
CRuntimeClass * self_460(CTextTool * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTextTool);
}
// bool __thiscall OnKeyDown(CTextTool * this, uint param_1)
// address 14005bb80
uint8_t param_1_400(CTextTool * p0, uint32_t p1) {
  uint8_t bVar1;
  int64_t lVar2;
  
  lVar2 = *(int64_t *)(p0 + 0x60);
  if ((lVar2 == 0) || (p1 != 9)) {
    bVar1 = false;
  }
  else {
    if (*(int *)(p0 + 0x50) == 0) {
      *(uint8_t *)(lVar2 + 500) = *(char *)(lVar2 + 500) == '\0';
      lVar2 = *(int64_t *)(p0 + 0x60);
    }
    if (*(char *)(lVar2 + 500) == '\0') {
      bVar1 = __ext_CAbstractSelectionTool_OnKeyDown((CAbstractSelectionTool *)p0,9);
      return bVar1;
    }
    bVar1 = true;
  }
  return bVar1;
}
// STUBBED: bool __thiscall OnDeltaMovement(CTextTool * this, CPoint param_1)
// address 14005bbd0
uint8_t param_2_190(...) { return {}; }
// STUBBED: void __thiscall CreateTextEditObject(CTextTool * this, CImgWnd * param_1, _mti * param_2)
// address 14005bf28
void param_2_191(...) { }
// void __thiscall PlaceTextOnBitmap(CTextTool * this, CImgWnd * param_1)
// address 14005c1dc
void param_1_401(CTextTool * p0, CImgWnd * p1) {
  int64_t __ext_LVar1;
  CDC *__ext_pCVar2;
  void * __ext_hWnd;
  CImgWnd *__ext_this_00;
  IMG *__ext_pIVar3;
  uint64_t uVar4;
  CRect *__ext_pCVar5;
  uint8_t __ext_auStackY_88 [32];
  uint32_t local_58 [2];
  uint8_t local_50 [16];
  uint8_t local_40;
  uint32_t *local_30;
  uint32_t local_28;
  uint32_t local_24;
  uint64_t local_20;
  
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  uVar4 = 0;
  __ext_hWnd = *(void * *)(*(int64_t *)(p0 + 0x60) + 0xc0);
  __ext_LVar1 = SendMessageW(__ext_hWnd,0xe,0,0);
  if (0 < (int)__ext_LVar1) {
    if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
      local_58[0] = *(uint32_t *)(p0 + 0x44);
      local_24 = 0;
      local_30 = local_58;
      local_28 = 4;
      __ext_McGenEventWrite_EventWriteTransfer
                (__ext_hWnd,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_CommitToolStart),uVar4,2,&local_40);
    }
    __ext_pCVar2 = __ext_CDC_FromHandle(*(uint8_t **)(*(int64_t *)(p1 + 0x90) + 0x18));
    GetClientRect(*(void * *)(*(int64_t *)(p0 + 0x60) + 0x40),(LPRECT)local_50);
    __ext_CWnd_ClientToScreen(*(CWnd **)(p0 + 0x60),(tagRECT *)local_50);
    __ext_CWnd_ScreenToClient((CWnd *)p1,(tagRECT *)local_50);
    __ext_this_00 = p1;
    __ext_CImgWnd_ClientToImage(p1,(CPoint *)local_50);
    __ext_CImgWnd_ClientToImage(__ext_this_00,(CPoint *)(local_50 + 8));
    __ext_pCVar5 = (CRect *)local_50;
    __ext_CTedit_GetBitmap(*(CTedit **)(p0 + 0x60),__ext_pCVar2,__ext_pCVar5);
    __ext_InvalImgRect(*(IMG **)(p1 + 0x90),(CRect *)local_50);
    if (__ext_hRubberDC != (uint8_t *)0x0) {
      __ext_CommitImgRect(*(IMG **)(p1 + 0x90),(CRect *)local_50);
    }
    __ext_CImgWnd_FinishUndo(p1,(CRect *)local_50);
    __ext_pIVar3 = *(IMG **)(p1 + 0x90);
    __ext_DirtyImg(__ext_pIVar3);
    if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
      __ext_McGenEventWrite_EventWriteTransfer
                (__ext_pIVar3,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_CommitToolStop),__ext_pCVar5,1,&local_40);
    }
  }
  __ext_CloseTextWindow(p0);
  EnableScrollBar(*(void * *)(p1 + 0x40),3,0);
  return;
}
// STUBBED: CRect __thiscall GetSelectionArea(CTextTool * this)
// address 14005c390
void self_461(...) { }
// void __thiscall OnUpdateColors(CTextTool * this, CImgWnd * param_1)
// address 14005c430
void param_1_402(CTextTool * p0, CImgWnd * p1) {
  if (*(CTedit **)(p0 + 0x60) != (CTedit *)0x0) {
    __ext_CTedit_SetTextColor(*(CTedit **)(p0 + 0x60),(uint32_t)(uintptr_t)p1);
    __ext_CTedit_SetBackColor(*(CTedit **)(p0 + 0x60),__ext_crRight);
  }
  return;
}
// void __thiscall OnUpdateForegroundColor(CTextTool * this)
// address 14005c470
void self_462(CTextTool * p0) {
  uint32_t __ext_in_EDX;
  
  if (*(CTedit **)(p0 + 0x60) != (CTedit *)0x0) {
    __ext_CTedit_SetTextColor(*(CTedit **)(p0 + 0x60),__ext_in_EDX);
  }
  return;
}
// void __thiscall OnUpdateBackgroundColor(CTextTool * this)
// address 14005c490
void self_463(CTextTool * p0) {
  if (*(CTedit **)(p0 + 0x60) != (CTedit *)0x0) {
    __ext_CTedit_SetBackColor(*(CTedit **)(p0 + 0x60),__ext_crRight);
  }
  return;
}
// void __thiscall EndColorPreview(CTextTool * this, PREVIEW_TYPE param_1, ulong param_2)
// address 14005c4c0
void param_2_192(CTextTool * p0, PREVIEW_TYPE p1, uint32_t p2) {
  if ((*(CTedit **)(p0 + 0x60) != (CTedit *)0x0) && (p1 == 3)) {
    __ext_CTedit_SetBackColor(*(CTedit **)(p0 + 0x60),p2);
  }
  return;
}
// void __thiscall OnActivate(CTextTool * this, int param_1)
// address 14005c4f0
void param_1_403(CTextTool * p0, int p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  void * __ext_pHVar3;
  CWnd *__ext_pCVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  PAINT_RIBBON_CONTEXT __ext_PVar6;
  CImgWnd *__ext_pCVar7;
  
  if (p1 != 0) goto LAB_14005c630;
  __ext_pHVar3 = GetCapture();
  __ext_pCVar4 = __ext_CWnd_FromHandle(__ext_pHVar3);
  if ((__ext_pCVar4 != (CWnd *)__ext_CImgWnd_c_pImgWndCur) && (*(int64_t *)(p0 + 0x60) != 0)) {
    __ext_BVar1 = IsWindow(*(void * *)(*(int64_t *)(p0 + 0x60) + 0x40));
    if (__ext_BVar1 != 0) {
      __ext_pCVar4 = (CWnd *)(*(int64_t *)(p0 + 0x60) + 0x80);
      if (__ext_pCVar4 == (CWnd *)0x0) {
LAB_14005c59e:
        __ext_CloseTextWindow(p0);
        __ext_InvalImgRect(*(IMG **)(__ext_CImgWnd_c_pImgWndCur + 0x90),(CRect *)0x0);
        __ext_PVar6 = 3;
        EnableScrollBar(*(void * *)(__ext_CImgWnd_c_pImgWndCur + 0x40),3,0);
      }
      else {
        __ext_BVar1 = IsWindow(*(void * *)(*(int64_t *)(p0 + 0x60) + 0xc0));
        if (__ext_BVar1 == 0) goto LAB_14005c59e;
        iVar2 = __ext_CWnd_GetWindowTextLengthW(__ext_pCVar4);
        if (iVar2 < 1) goto LAB_14005c59e;
        __ext_pCVar7 = __ext_CImgWnd_c_pImgWndCur;
        __ext_PlaceTextOnBitmap(p0,__ext_CImgWnd_c_pImgWndCur);
        __ext_PVar6 = (PAINT_RIBBON_CONTEXT)(uintptr_t)__ext_pCVar7;
      }
      __ext_pAVar5 = AfxGetModuleState();
      __ext_CPBApp_RemoveRibbonContext(*(CPBApp **)(__ext_pAVar5 + 8),__ext_PVar6);
      __ext_pAVar5 = AfxGetModuleState();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x5a3d,4,__mk_addr_of(__ext_UI_PKEY_Enabled));
    }
  }
  __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
LAB_14005c630:
  __ext_CImgTool_OnActivate((CImgTool *)p0,p1);
  return;
}
// void __thiscall OnCancel(CTextTool * this, CImgWnd * param_1)
// address 14005c650
void param_1_404(CTextTool * p0, CImgWnd * p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  PAINT_RIBBON_CONTEXT __ext_PVar2;
  CImgWnd *__ext_pCVar3;
  
  if (*(int64_t *)(p0 + 0x60) != 0) {
    __ext_pCVar3 = p1;
    __ext_CloseTextWindow(p0);
    __ext_PVar2 = (PAINT_RIBBON_CONTEXT)(uintptr_t)__ext_pCVar3;
    __ext_pAVar1 = AfxGetModuleState();
    __ext_CPBApp_RemoveRibbonContext(*(CPBApp **)(__ext_pAVar1 + 8),__ext_PVar2);
    __ext_pAVar1 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x170),0x5a3d,4,__mk_addr_of(__ext_UI_PKEY_Enabled));
  }
  __ext_InvalImgRect(*(IMG **)(p1 + 0x90),(CRect *)0x0);
  EnableScrollBar(*(void * *)(p1 + 0x40),3,0);
  __ext_CImgTool_c_bDragging = 0;
  return;
}
// void __thiscall OnStartDrag(CTextTool * this, CImgWnd * param_1, _mti * param_2)
// address 14005c6f0
void param_2_193(CTextTool * p0, CImgWnd * p1, uint8_t * p2) {
  __ext_CImgTool_c_bDragging = 1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x78))();
  return;
}
// void __thiscall OnEndDrag(CTextTool * this, CImgWnd * param_1, _mti * param_2)
// address 14005c710
void param_2_194(CTextTool * p0, CImgWnd * p1, uint8_t * p2) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  int iVar3;
  uint32_t uVar4;
  PAINT_RIBBON_CONTEXT __ext_PVar5;
  uint32_t uVar6;
  PAINT_RIBBON_CONTEXT __ext_PVar7;
  
  iVar3 = *(int *)p2;
  if (iVar3 < *(int *)(p2 + 0x10)) {
    *(int *)(p2 + 0x10) = *(int *)(p2 + 0x10) + 1;
  }
  else {
    iVar3 = iVar3 + 1;
    *(int *)p2 = iVar3;
  }
  iVar1 = *(int *)(p2 + 4);
  if (iVar1 < *(int *)(p2 + 0x14)) {
    *(int *)(p2 + 0x14) = *(int *)(p2 + 0x14) + 1;
  }
  else {
    iVar1 = iVar1 + 1;
    *(int *)(p2 + 4) = iVar1;
  }
  __ext_PVar7 = iVar3 - (int)*(uint64_t *)(p2 + 0x10);
  uVar6 = iVar1 - (int)((uint64_t)*(uint64_t *)(p2 + 0x10) >> 0x20);
  if (*(int64_t *)(p0 + 0x60) != 0) {
    __ext_PlaceTextOnBitmap(p0,p1);
    uVar4 = (int)uVar6 >> 0x1f;
    iVar3 = (uVar6 ^ uVar4) - uVar4;
    __ext_PVar5 = (int)__ext_PVar7 >> 0x1f;
    iVar1 = (__ext_PVar7 ^ __ext_PVar5) - __ext_PVar5;
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    if (iVar3 < 0xb) {
      __ext_CStatBar_ClearSize(__ext_g_pStatBarWnd);
      __ext_CImgTool_c_bDragging = 0;
      if (*(int *)(p0 + 0x10) != 0) {
        __ext_DirtyImg(*(IMG **)(p1 + 0x90));
      }
      __ext_pAVar2 = AfxGetModuleState();
      __ext_CPBApp_RemoveRibbonContext(*(CPBApp **)(__ext_pAVar2 + 8),__ext_PVar5);
      __ext_pAVar2 = AfxGetModuleState();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0x170),0x5a3d,4,__mk_addr_of(__ext_UI_PKEY_Enabled));
      goto LAB_14005c81a;
    }
  }
  __ext_CreateTextEditObject(p0,p1,p2);
LAB_14005c81a:
  __ext_CImgTool_c_bDragging = 0;
  if (*(int *)(p0 + 0x10) != 0) {
    __ext_DirtyImg(*(IMG **)(p1 + 0x90));
  }
  return;
}
// STUBBED: void __thiscall OnDrag(CTextTool * this, CImgWnd * param_1, _mti * param_2)
// address 14005c860
void param_2_195(...) { }
// void __thiscall CloseTextWindow(CTextTool * this)
// address 14005c938
void self_464(CTextTool * p0) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (*(int64_t *)(p0 + 0x60) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x60),1);
  }
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint32_t *)(p0 + 0x50) = 0;
  return;
}
// void __thiscall ~CMSFTRichEditCtrl(CMSFTRichEditCtrl * this)
// address 14005c988
void self_465(CMSFTRichEditCtrl * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005c988. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// CObject * __cdecl CreateObject(void)
// address 14005c9a0
CObject * CAttrEdit_CreateObject(void) {
  CAttrEdit *self;
  CObject *__ext_pCVar1;
  
  self = __ext_operator_new(0xb8);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CAttrEdit *)0x0) {
    __ext_pCVar1 = (CObject *)CAttrEdit((uintptr_t)self);
  }
  return __ext_pCVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CAttrEdit * this)
// address 14005c9e0
CRuntimeClass * self_466(CAttrEdit * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCAttrEdit);
}
// CObject * __cdecl CreateObject(void)
// address 14005c9f0
CObject * CTedit_CreateObject(void) {
  CTedit *self;
  CObject *__ext_pCVar1;
  
  self = __ext_operator_new(0x1f8);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CTedit *)0x0) {
    __ext_pCVar1 = (CObject *)CTedit((uintptr_t)self);
  }
  return __ext_pCVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CTedit * this)
// address 14005ca30
CRuntimeClass * self_467(CTedit * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCTedit);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CAttrEdit * this)
// address 14005ca40
AFX_MSGMAP * self_468(CAttrEdit * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// __int64 __thiscall OnImeComposition(CAttrEdit * this, __uint64 param_1, __int64 param_2)
// address 14005ca50
int64_t param_2_196(CAttrEdit * p0, uint64_t p1, int64_t p2) {
  int64_t __ext__Var1;
  
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  if (((uint64_t)p2 >> 0xb & 1) != 0) {
    *(uint32_t *)(p0 + 0xb0) = 1;
    p0[0xb4] = (CAttrEdit)0x1;
    __ext_CTedit_OnEnMaxText(*(CTedit **)(p0 + 0x98));
    *(uint32_t *)(p0 + 0xb0) = 0;
    p0[0xb4] = (CAttrEdit)0x0;
  }
  return __ext__Var1;
}
// undefined __thiscall CAttrEdit(CAttrEdit * this)
// address 14005cac0
CAttrEdit * self_469(CAttrEdit * p0) {
  CFontTableReader *__ext_pCVar1;
  IStream *__ext_pIVar2;
  long lVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  IStream *local_res10;
  
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x80) = 1;
  *(uint64_t *)(p0 + 0x98) = 0;
  SetRectEmpty((LPRECT)(p0 + 0x84));
  SetRectEmpty((LPRECT)(p0 + 0xa0));
  *(uint32_t *)(p0 + 0xb0) = 0;
  p0[0xb4] = (CAttrEdit)0x0;
  if ((__ext_DAT_1400df0c0 == (CFontTableReader *)0x0) &&
     (__ext_DAT_1400df0c0 = __ext_operator_new(0x20), __ext_DAT_1400df0c0 != (CFontTableReader *)0x0)) {
    *(uint64_t *)__ext_DAT_1400df0c0 = 0;
    *(uint64_t *)(__ext_DAT_1400df0c0 + 8) = 0;
    *(uint64_t *)(__ext_DAT_1400df0c0 + 0x10) = 0;
    *(uint64_t *)(__ext_DAT_1400df0c0 + 0x18) = 0;
    *(uint64_t *)__ext_DAT_1400df0c0 = 0;
    *(uint64_t *)(__ext_DAT_1400df0c0 + 8) = 0;
    *(uint64_t *)(__ext_DAT_1400df0c0 + 0x10) = 0;
    *(uint32_t *)(__ext_DAT_1400df0c0 + 0x18) = 0xffffffff;
    *(uint32_t *)(__ext_DAT_1400df0c0 + 0x1c) = 0;
    local_res10 = (IStream *)0x0;
    __ext_pAVar4 = AfxGetModuleState();
    lVar3 = __ext__CreateStreamOnModuleResource
                      (*(uint8_t **)(__ext_pAVar4 + 0x10),(uint16_t *)0xc4ea,(uint16_t *)0x17,&local_res10
                      );
    __ext_pIVar2 = local_res10;
    if (local_res10 != (IStream *)0x0) {
      lVar3 = __ext_CFontTableReader_Init(__ext_DAT_1400df0c0,local_res10);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    }
    __ext_pCVar1 = __ext_DAT_1400df0c0;
    if (lVar3 != 0) {
      if (__ext_DAT_1400df0c0 != (CFontTableReader *)0x0) {
        __ext_CFontTableReader_Cleanup(__ext_DAT_1400df0c0);
        __ext_operator_delete(__ext_pCVar1);
      }
      __ext_DAT_1400df0c0 = (CFontTableReader *)0x0;
    }
  }
  return p0;
}
// void __thiscall OnPaint(CAttrEdit * this)
// address 14005cc40
void self_470(CAttrEdit * p0) {
  __ext_CWnd_ModifyStyleEx((CWnd *)p0,0,0x20,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005cc66. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// int __thiscall OnEraseBkgnd(CAttrEdit * this, CDC * param_1)
// address 14005cc80
int param_1_405(CAttrEdit * p0, CDC * p1) {
  RECT *__ext_lprc;
  int64_t lVar1;
  uint8_t __ext_BVar2;
  int64_t __ext__Var3;
  CPalette *__ext_pCVar4;
  int iVar5;
  int __ext_in_R8D;
  void * __ext_hbr;
  uint8_t __ext_auStackY_68 [32];
  RECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  if (*(int64_t *)(p0 + 0x98) == 0) {
    __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
    iVar5 = (int)__ext__Var3;
  }
  else {
    __ext_lprc = (RECT *)(p0 + 0x84);
    __ext_BVar2 = IsRectEmpty(__ext_lprc);
    if (__ext_BVar2 != 0) {
      __ext_in_R8D = 0;
      __ext_BVar2 = GetUpdateRect(*(void * *)(p0 + 0x40),__ext_lprc,0);
      if (__ext_BVar2 == 0) {
        GetClientRect(*(void * *)(p0 + 0x40),__ext_lprc);
      }
      ValidateRect(*(void * *)(p0 + 0x40),__ext_lprc);
    }
    local_38.left = __ext_lprc->left;
    local_38.top = __ext_lprc->top;
    local_38._8_8_ = *(uint64_t *)(p0 + 0x8c);
    __ext_CWnd_ClientToScreen((CWnd *)p0,__ext_lprc);
    __ext_CWnd_ScreenToClient(*(CWnd **)(*(int64_t *)(p0 + 0x98) + 0x1d8),__ext_lprc);
    __ext_pCVar4 = __ext_PBSelectPalette(p1,__ext_DAT_1400debe0,__ext_in_R8D);
    lVar1 = *(int64_t *)(p0 + 0x98);
    if (*(int *)(p0 + 0x80) == 0) {
      if (lVar1 == -0x1e0) {
        __ext_hbr = (void *)0x0;
      }
      else {
        __ext_hbr = *(void * *)(lVar1 + 0x1e8);
      }
      FillRect(*(void * *)(p1 + 8),&local_38,__ext_hbr);
    }
    else {
      iVar5 = (int)(*(double *)(*(int64_t *)(lVar1 + 0x1d8) + 0xa8) + __ext___real_3ff0000000000000);
      local_38.top = local_38.top - iVar5;
      local_38.left = local_38.left - iVar5;
      local_38.bottom = local_38.bottom + iVar5;
      local_38.right = local_38.right + iVar5;
      __ext_CImgWnd_DrawImage(*(CImgWnd **)(lVar1 + 0x1d8),p1,(CRect *)__ext_lprc,(CRect *)&local_38,1);
    }
    if (__ext_pCVar4 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette(p1,__ext_pCVar4,0);
    }
    SetRectEmpty(__ext_lprc);
    iVar5 = 1;
  }
  return iVar5;
}
// void __thiscall OnContextMenu(CAttrEdit * this, CWnd * param_1, CPoint param_2)
// address 14005ce40
void self_471(CAttrEdit * p0) {
  tagMSG *__ext_ptVar1;
  
  __ext_ptVar1 = __ext_CWnd_GetCurrentMessage();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005ce70. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SendMessageW(*(void * *)(*(int64_t *)(p0 + 0x98) + 0x40),__ext_ptVar1->message,__ext_ptVar1->wParam,
               __ext_ptVar1->lParam);
  return;
}
// void __thiscall OnChar(CAttrEdit * this, uint param_1, uint param_2, uint param_3)
// address 14005ce90
void param_3_110(CAttrEdit * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  __ext_CWnd_Default((CWnd *)p0);
  *(uint32_t *)(p0 + 0xb0) = 1;
  __ext_CTedit_OnEnMaxText(*(CTedit **)(p0 + 0x98));
  *(uint32_t *)(p0 + 0xb0) = 0;
  return;
}
// void __thiscall OnKeyDown(CAttrEdit * this, uint param_1, uint param_2, uint param_3)
// address 14005ced0
void param_3_111(CAttrEdit * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int16_t __ext_SVar1;
  
  __ext_SVar1 = GetKeyState(0x11);
  if ((__ext_SVar1 < 0) && (p1 == 0x20)) {
    __ext_CImgWnd_CommitCurrentTool(__ext_CImgWnd_c_pImgWndCur);
  }
  else {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// void __thiscall OnSize(CAttrEdit * this, uint param_1, int param_2, int param_3)
// address 14005cf30
void param_3_112(CAttrEdit * p0, uint32_t p1, int p2, int p3) {
  __ext_CWnd_Default((CWnd *)p0);
  *(uint32_t *)(p0 + 0xa4) = 0;
  *(uint32_t *)(p0 + 0xa0) = 0;
  *(int *)(p0 + 0xa8) = p2;
  *(int *)(p0 + 0xac) = p3;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005cf8d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SendMessageW(*(void * *)(p0 + 0x40),0xb3,0,(int64_t)(p0 + 0xa0));
  return;
}
// void __thiscall OnSetFocus(CAttrEdit * this, CWnd * param_1)
// address 14005cfa0
void param_1_406(CAttrEdit * p0, CWnd * p1) {
  int64_t lVar1;
  uint64_t __ext__Var2;
  
  lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0x98) + 0x1d8);
  if (*(int64_t *)(lVar1 + 0x118) == 0) {
    __ext__Var2 = __ext_InputProcessor_StartTimer((InputProcessor *)(lVar1 + 0x100));
    *(uint64_t *)(lVar1 + 0x118) = __ext__Var2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005cfe5. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnKillFocus(CAttrEdit * this, CWnd * param_1)
// address 14005d000
void param_1_407(CAttrEdit * p0, CWnd * p1) {
  int64_t lVar1;
  uint64_t __ext__Var2;
  
  lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0x98) + 0x1d8);
  *(uint8_t *)(lVar1 + 0x124) = 0;
  if (*(uint64_t *)(lVar1 + 0x118) != 0) {
    __ext__Var2 = __ext_InputProcessor_StopTimer(*(uint64_t *)(lVar1 + 0x118));
    *(uint64_t *)(lVar1 + 0x118) = __ext__Var2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005d047. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CTedit * this)
// address 14005d060
AFX_MSGMAP * self_472(CTedit * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// undefined __thiscall CTedit(CTedit * this)
// address 14005d070
CTedit * self_473(CTedit * p0) {
  uint32_t __ext_DVar1;
  
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CAttrEdit_CAttrEdit((CAttrEdit *)(p0 + 0x80));
  *(uint64_t *)(p0 + 0x1e8) = 0;
  *(uint8_t ***)(p0 + 0x1e0) = __ext_CBrush_vftable;
  p0[0x198] = (CTedit)0x0;
  *(uint32_t *)(p0 + 0x138) = 3;
  *(uint32_t *)(p0 + 0x140) = 0;
  *(uint32_t *)(p0 + 0x144) = 1;
  *(uint32_t *)(p0 + 0x148) = 0;
  *(uint32_t *)(p0 + 0x14c) = 0;
  *(uint32_t *)(p0 + 0x150) = 0;
  *(uint32_t *)(p0 + 0x154) = 0;
  __ext_DVar1 = GetSysColor(8);
  *(uint32_t *)(p0 + 0x158) = __ext_DVar1;
  __ext_DVar1 = GetSysColor(5);
  *(uint32_t *)(p0 + 0x15c) = __ext_DVar1;
  *(uint32_t *)(p0 + 0x188) = 1;
  *(uint32_t *)(p0 + 0x18c) = 1;
  *(uint32_t *)(p0 + 0x180) = 0;
  *(uint32_t *)(p0 + 0x184) = 0;
  *(uint32_t *)(p0 + 400) = 0;
  *(uint32_t *)(p0 + 0x194) = 0;
  *(uint32_t *)(p0 + 0x13c) = 1;
  p0[500] = (CTedit)0x1;
  SetRectEmpty((LPRECT)(p0 + 0x160));
  SetRectEmpty((LPRECT)(p0 + 0x170));
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CTedit * this, uint param_1)
// address 14005d1b0
void * param_1_408(CTedit * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CTedit(CTedit * this)
// address 14005d1f0
void self_474(CTedit * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int *)(p0 + 0x140) != 0) {
    __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x1e0));
    *(uint32_t *)(p0 + 0x140) = 0;
  }
  *(uint8_t ***)(p0 + 0x1e0) = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x1e0));
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x80));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005d263. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// STUBBED: int __thiscall Create(CTedit * this, CImgWnd * param_1, ulong param_2, ulong param_3, CRect * param_4, int param_5)
// address 14005d278
int param_5_16(...) { return {}; }
// int __thiscall PreCreateWindow(CTedit * this, tagCREATESTRUCTW * param_1)
// address 14005d7d0
int param_1_409(CTedit * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
  *(uint32_t *)(p1 + 0x48) = *(uint32_t *)(p1 + 0x48) | 0x20;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005d7d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_CWnd_PreCreateWindow((CWnd *)p0,p1);
  return iVar1;
}
// void __thiscall SetTextColor(CTedit * this, ulong param_1)
// address 14005d7e8
void param_1_410(CTedit * p0, uint32_t p1) {
  *(uint32_t *)(p0 + 0x158) = __ext_crLeft;
  __ext_SetColour(p0,__ext_crLeft);
  if (*(int *)(p0 + 0x144) == 0) {
    RedrawWindow(*(void * *)(p0 + 0xc0),(RECT *)0x0,(HRGN)0x0,1);
  }
  return;
}
// void __thiscall SetBackColor(CTedit * this, ulong param_1)
// address 14005d83c
void param_1_411(CTedit * p0, uint32_t p1) {
  *(uint32_t *)(p0 + 0x15c) = p1;
  SendMessageW(*(void * *)(p0 + 0xc0),0x443,0,(uint64_t)p1);
  if (*(int *)(p0 + 0x13c) == 0) {
    *(uint32_t *)(p0 + 0x13c) = 1;
    __ext_SetTransparentMode(p0,0);
  }
  return;
}
// void __thiscall SetTransparentMode(CTedit * this, int param_1)
// address 14005d894
void param_1_412(CTedit * p0, int p1) {
  uint8_t bVar1;
  void * __ext_pHVar2;
  
  if (*(int *)(p0 + 0x13c) == 0) {
    if (p1 != 0) {
LAB_14005d991:
      bVar1 = true;
      goto LAB_14005d8bd;
    }
  }
  else if (p1 == 0) goto LAB_14005d991;
  bVar1 = false;
LAB_14005d8bd:
  *(int *)(p0 + 0x100) = p1;
  *(int *)(p0 + 0x13c) = p1;
  if (*(int *)(p0 + 0x140) != 0) {
    __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x1e0));
    *(uint32_t *)(p0 + 0x140) = 0;
    p1 = *(int *)(p0 + 0x13c);
  }
  if (p1 == 0) {
    __ext_pHVar2 = CreateSolidBrush(*(uint32_t *)(p0 + 0x15c));
    __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0x1e0),__ext_pHVar2);
    *(uint32_t *)(p0 + 0x140) = 1;
  }
  if (bVar1) {
    InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,1);
    UpdateWindow(*(void * *)(p0 + 0x40));
    if (*(int *)(p0 + 0x144) == 0) {
      RedrawWindow(*(void * *)(p0 + 0xc0),(RECT *)0x0,(HRGN)0x0,5);
    }
  }
  return;
}
// void __thiscall PrintTheContents(CTedit * this, CDC * param_1)
// address 14005d9a4
void param_1_413(CTedit * p0, CDC * p1) {
  double dVar1;
  int iVar2;
  int iVar3;
  uint64_t uVar4;
  int iVar5;
  uint8_t __ext_auStack_a8 [32];
  uint8_t local_88 [4];
  int local_84;
  uint64_t local_80;
  uint64_t local_78;
  uint32_t local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint64_t local_60;
  int local_58;
  int local_54;
  uint32_t local_50;
  uint32_t local_4c;
  tagRECT local_48;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  GetWindowRect(*(void * *)(p0 + 0xc0),&local_48);
  dVar1 = *(double *)(*(int64_t *)(p0 + 0x1d8) + 0xa8);
  iVar2 = GetDeviceCaps(*(void * *)(p1 + 0x10),0x58);
  iVar2 = MulDiv(local_48.right - local_48.left,0x5a0,iVar2);
  iVar3 = GetDeviceCaps(*(void * *)(p1 + 0x10),0x5a);
  iVar5 = (int)((double)iVar2 / dVar1);
  iVar2 = MulDiv(local_48.bottom - local_48.top,0x5a0,iVar3);
  local_4c = 0xffffffff;
  local_80 = *(uint64_t *)(p1 + 8);
  local_50 = 0;
  local_60 = 0;
  local_70 = 0;
  local_78 = local_80;
  local_68 = iVar5;
  local_58 = iVar5;
  uVar4 = GetWindowLongPtrW(*(void * *)(p0 + 0x40),-0x14);
  if ((uVar4 >> 0x16 & 1) != 0) {
    iVar3 = GetDeviceCaps(*(void * *)(p1 + 0x10),0x58);
    local_68 = MulDiv(1,0x5a0,iVar3);
    local_68 = iVar5 - local_68;
    local_58 = local_68;
  }
  SendMessageW(*(void * *)(p0 + 0xc0),0x4dd,0,(int64_t)local_88);
  iVar3 = GetDeviceCaps(*(void * *)(p1 + 0x10),0x5a);
  local_6c = MulDiv(local_84,0x5a0,iVar3);
  local_6c = -local_6c;
  local_64 = (int)((double)iVar2 / dVar1) + 2000;
  local_54 = local_64;
  __ext_CWnd_ModifyStyleEx((CWnd *)(p0 + 0x80),0,0x20,0);
  SendMessageW(*(void * *)(p0 + 0xc0),0x439,1,(int64_t)&local_80);
  return;
}
// void __thiscall GetBitmap(CTedit * this, CDC * param_1, CRect * param_2)
// address 14005dbbc
void param_2_197(CTedit * p0, CDC * p1, CRect * p2) {
  HRGN __ext_pHVar1;
  void * __ext_hbr;
  uint32_t local_res8;
  uint32_t __ext_uStackX_c;
  uint8_t local_res10 [8];
  uint8_t **local_30;
  uint64_t local_28;
  
  __ext_hbr = (void *)0x0;
  local_28 = 0;
  local_30 = __ext_CRgn_vftable;
  __ext_pHVar1 = CreateRectRgnIndirect((RECT *)p2);
  __ext_CGdiObject_Attach((CGdiObject *)&local_30,__ext_pHVar1);
  __ext_CDC_SelectClipRgn(p1,(CRgn *)&local_30);
  if (*(int *)(p0 + 0x13c) == 0) {
    if (p0 != (CTedit *)0xfffffffffffffe20) {
      __ext_hbr = *(void * *)(p0 + 0x1e8);
    }
    FillRect(*(void * *)(p1 + 8),(RECT *)p2,__ext_hbr);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p1,&local_res8,*(uint32_t *)p2,*(uint32_t *)(p2 + 4));
  __ext_PrintTheContents(p0,p1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10,local_res8,__ext_uStackX_c);
  __ext_CDC_SelectClipRgn(p1,(CRgn *)0x0);
  __ext_CGdiObject_DeleteObject((CGdiObject *)&local_30);
  local_30 = __ext_CRgn_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_30);
  return;
}
// STUBBED: CSize __thiscall GetDefaultMinSize(CTedit * this)
// address 14005dcf4
void self_475(...) { }
// STUBBED: void __thiscall AddDynamicAnnotation(CTedit * this)
// address 14005dee0
void self_476(...) { }
// void __thiscall RemoveDynamicAnnotation(CTedit * this)
// address 14005e0dc
void self_477(CTedit * p0) {
  int32_t __ext_HVar1;
  uint64_t uVar2;
  uint8_t __ext_auStackY_88 [32];
  void * local_48;
  uint64_t local_40;
  uint64_t __ext_uStack_38;
  uint32_t local_30;
  uint32_t __ext_uStack_2c;
  uint32_t __ext_uStack_28;
  uint32_t __ext_uStack_24;
  uint32_t local_20;
  uint32_t __ext_uStack_1c;
  uint32_t __ext_uStack_18;
  uint32_t __ext_uStack_14;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  local_40 = __ext__PROPID_ACC_NAME;
  __ext_uStack_38 = __ext__UNK_1400ad5e0;
  local_20 = __ext__HelpText_Property_GUID;
  __ext_uStack_1c = __ext__UNK_1400ad954;
  __ext_uStack_18 = __ext__UNK_1400ad958;
  __ext_uStack_14 = __ext__UNK_1400ad95c;
  local_30 = __ext__LocalizedControlType_Property_GUID;
  __ext_uStack_2c = __ext__UNK_1400ad974;
  __ext_uStack_28 = __ext__UNK_1400ad978;
  __ext_uStack_24 = __ext__UNK_1400ad97c;
  __ext_HVar1 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_AccPropServices),(LPUNKNOWN)0x0,3,
                           (IID *)__mk_addr_of(__ext__GUID_6e26e776_04f0_495d_80e4_3330352e3169),&local_48);
  uVar2 = 0;
  if (-1 < __ext_HVar1) {
    if (p0 != (CTedit *)0xffffffffffffff80) {
      uVar2 = *(uint64_t *)(p0 + 0xc0);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_48,uVar2,0xfffffffc,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnAttrEditEnChange(CTedit * this)
// address 14005e1c0
void self_478(CTedit * p0) {
  *(uint32_t *)(p0 + 0x138) = 0;
  if (*(int *)(p0 + 0x1f0) != 0) {
    UpdateWindow(*(void * *)(p0 + 0xc0));
  }
  return;
}
// void __thiscall OnEnMaxText(CTedit * this)
// address 14005e200
void self_479(CTedit * p0) {
  double dVar1;
  uint8_t bVar2;
  int64_t __ext_LVar3;
  uint64_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint64_t __ext_wParam;
  int64_t __ext_lParam;
  uint8_t __ext_auStackY_88 [32];
  tagRECT local_58;
  uint32_t local_48;
  int __ext_iStack_44;
  int local_3c;
  tagRECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  if (*(int *)(p0 + 0x148) != 0) {
    if (*(int *)(p0 + 0x130) == 0) {
      AfxMessageBox(1000,0x30,0xffffffff);
      return;
    }
    return;
  }
  GetWindowRect(*(void * *)(p0 + 0x40),&local_58);
  GetWindowRect(*(void * *)(p0 + 0xc0),&local_38);
  __ext_LVar3 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
  local_48 = 0;
  __ext_iStack_44 = 0;
  SendMessageW(*(void * *)(p0 + 0xc0),0xd6,(uint64_t)&local_48,(int64_t)((int)__ext_LVar3 + -1));
  iVar6 = local_38.top - local_58.top;
  iVar7 = local_38.bottom - local_38.top;
  dVar1 = *(double *)(*(int64_t *)(p0 + 0x1d8) + 0xa8);
  if (p0[0x134] == (CTedit)0x0) {
    iVar5 = __ext_GetFontSize(p0);
    iVar5 = (int)((double)iVar5 * dVar1);
    if (__ext_iStack_44 + iVar5 + iVar6 < iVar7) {
      return;
    }
    bVar2 = true;
    local_58.bottom = __ext_iStack_44 + (iVar5 + iVar6) * 2 + local_58.top;
  }
  else {
    iVar6 = ((int)((double)*(int *)(p0 + 0x19c) * dVar1) + iVar6) * 2;
    iVar5 = __ext_iStack_44 + iVar6;
    if (iVar7 <= iVar5) {
      local_58.bottom = local_58.bottom + iVar6;
    }
    bVar2 = iVar7 <= iVar5;
  }
  if (!bVar2) {
    return;
  }
  __ext_CWnd_ScreenToClient(*(CWnd **)(p0 + 0x1d8),&local_58);
  __ext_CImgWnd_GetDrawingRect(*(CImgWnd **)(p0 + 0x1d8));
  uVar4 = SendMessageW(*(void * *)(p0 + 0xc0),0x44e,0,0);
  __ext_lParam = 0x40;
  if (local_3c < local_58.bottom) {
    local_58.bottom = local_3c;
    if ((uVar4 & 0x40) != 0) goto LAB_14005e3f3;
    __ext_wParam = 2;
  }
  else {
    if ((uVar4 & 0x40) == 0) goto LAB_14005e3f3;
    __ext_lParam = 0xffffffbf;
    __ext_wParam = 3;
  }
  SendMessageW(*(void * *)(p0 + 0xc0),0x44d,__ext_wParam,__ext_lParam);
LAB_14005e3f3:
  __ext_CWnd_MoveWindow((CWnd *)p0,local_58.left,local_58.top,local_58.right - local_58.left,
                   local_58.bottom - local_58.top,1);
  __ext_CWnd_ShowWindow((CWnd *)(p0 + 0x80),5);
  UpdateWindow(*(void * *)(p0 + 0xc0));
  return;
}
// void __thiscall OnNcMouseMove(CTedit * this, uint param_1, CPoint param_2)
// address 14005e480
void param_3_113(CTedit * p0, uint64_t p1, tagPOINT p2) {
  uint8_t __ext_BVar1;
  STATE __ext_SVar2;
  tagPOINT local_res18 [2];
  uint8_t __ext_auStack_48 [32];
  tagPOINT local_28;
  tagRECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_res18[0] = p2;
  local_28 = p2;
  ScreenToClient(*(void * *)(*(int64_t *)(p0 + 0x1d8) + 0x40),&local_28);
  __ext_CImgWnd_ClientToImage(*(CImgWnd **)(p0 + 0x1d8),(CPoint *)&local_28);
  __ext_BVar1 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  if (__ext_BVar1 != 0) {
    __ext_SetStatusBarPosition((CPoint *)&local_28);
  }
  __ext_CWnd_Default((CWnd *)p0);
  GetClientRect(*(void * *)(p0 + 0x40),&local_20);
  ScreenToClient(*(void * *)(p0 + 0x40),local_res18);
  __ext_SVar2 = __ext_CTracker_HitTest(&local_20,local_res18[0],2);
  if (__ext_SVar2 == 2) {
    SetCursor(*(HCURSOR *)__ext_PTR_DAT_1400a8af0);
  }
  return;
}
// void __thiscall OnNcLButtonDown(CTedit * this, uint param_1, CPoint param_2)
// address 14005e580
void param_3_114(CTedit * p0, uint64_t p1, tagPOINT p2) {
  STATE __ext_SVar1;
  uint8_t __ext_auStack_48 [32];
  tagPOINT local_28;
  tagRECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_28 = p2;
  GetClientRect(*(void * *)(p0 + 0x40),&local_20);
  ScreenToClient(*(void * *)(p0 + 0x40),&local_28);
  __ext_SVar1 = __ext_CTracker_HitTest(&local_20,local_28,2);
  if (__ext_SVar1 == 2) {
    SetCursor(*(HCURSOR *)__ext_PTR_DAT_1400a8af0);
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// STUBBED: void __thiscall OnSize(CTedit * this, uint param_1, int param_2, int param_3)
// address 14005e620
void param_3_115(...) { }
// void __thiscall OnSizing(CTedit * this, uint param_1, tagRECT * param_2)
// address 14005e850
void param_2_198(CTedit * p0, uint32_t p1, tagRECT * p2) {
  uint8_t __ext_BVar1;
  uint8_t __ext_auStack_58 [32];
  tagPOINT local_38;
  int local_30;
  int local_2c;
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  CopyRect(&local_28,p2);
  local_30 = local_28.right - local_28.left;
  local_2c = local_28.bottom - local_28.top;
  __ext_SetStatusBarSize((CSize *)&local_30);
  ScreenToClient(*(void * *)(*(int64_t *)(p0 + 0x1d8) + 0x40),&local_38);
  __ext_CImgWnd_ClientToImage(*(CImgWnd **)(p0 + 0x1d8),(CPoint *)&local_38);
  __ext_BVar1 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  if (__ext_BVar1 != 0) {
    __ext_SetStatusBarPosition((CPoint *)&local_38);
  }
  return;
}
// STUBBED: void __thiscall OnMove(CTedit * this, int param_1, int param_2)
// address 14005e920
void param_2_199(...) { }
// __int64 __thiscall OnMoving(CTedit * this, __uint64 param_1, __int64 param_2)
// address 14005eab0
int64_t param_2_200(CTedit * p0, uint64_t p1, int64_t p2) {
  uint8_t __ext_BVar1;
  int __ext_dx;
  int64_t __ext__Var2;
  int __ext_dy;
  uint8_t __ext_auStack_78 [32];
  tagPOINT local_58;
  int local_50;
  int local_4c;
  tagRECT local_48;
  tagRECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext__Var2 = 0;
  CopyRect(&local_48,(RECT *)p2);
  __ext_CImgWnd_GetDrawingRect(*(CImgWnd **)(p0 + 0x1d8));
  __ext_CWnd_ClientToScreen(*(CWnd **)(p0 + 0x1d8),&local_38);
  __ext_dx = 0;
  __ext_dy = 0;
  if (local_48.left < local_38.left) {
    __ext_dx = local_38.left - local_48.left;
  }
  else if (local_38.right < local_48.right) {
    __ext_dx = local_38.right - local_48.right;
  }
  if (local_48.top < local_38.top) {
    __ext_dy = local_38.top - local_48.top;
  }
  else if (local_38.bottom < local_48.bottom) {
    __ext_dy = local_38.bottom - local_48.bottom;
  }
  if ((__ext_dx != 0) || (__ext_dy != 0)) {
    OffsetRect(&local_48,__ext_dx,__ext_dy);
    __ext__Var2 = 1;
    *(uint64_t *)p2 = CONCAT44(local_48.top,local_48.left);
    *(uint64_t *)(p2 + 8) = CONCAT44(local_48.bottom,local_48.right);
  }
  local_4c = local_48.bottom - local_48.top;
  local_50 = local_48.right - local_48.left;
  __ext_SetStatusBarSize((CSize *)&local_50);
  ScreenToClient(*(void * *)(*(int64_t *)(p0 + 0x1d8) + 0x40),&local_58);
  __ext_CImgWnd_ClientToImage(*(CImgWnd **)(p0 + 0x1d8),(CPoint *)&local_58);
  __ext_BVar1 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  if (__ext_BVar1 != 0) {
    __ext_SetStatusBarPosition((CPoint *)&local_58);
  }
  return __ext__Var2;
}
// void __thiscall OnGetMinMaxInfo(CTedit * this, tagMINMAXINFO * param_1)
// address 14005ec20
void param_1_414(CTedit * p0, tagMINMAXINFO * p1) {
  uint32_t uVar1;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_CImgWnd_GetImageRect(*(CImgWnd **)(p0 + 0x1d8),(CRect *)&local_38);
  InflateRect(&local_38,5,5);
  *(uint32_t *)(p1 + 0x18) = 0;
  *(uint32_t *)(p1 + 0x1c) = 0;
  *(int32_t *)(p1 + 8) = local_38.right - local_38.left;
  *(int32_t *)(p1 + 0xc) = local_38.bottom - local_38.top;
  *(uint64_t *)(p1 + 0x10) = CONCAT44(local_38.top,local_38.left);
  GetWindowRect(*(void * *)(p0 + 0x40),&local_28);
  __ext_CWnd_ScreenToClient(*(CWnd **)(p0 + 0x1d8),&local_28);
  uVar1 = *(uint32_t *)(p0 + 0x154);
  if ((uVar1 == 0xb) || (uVar1 == 0xe)) {
LAB_14005ecd6:
    *(int *)(p1 + 8) = *(int *)(p1 + 8) + (local_38.left - local_28.left);
    if (*(int *)(p0 + 0x154) != 0x11) goto LAB_14005ecf1;
  }
  else {
    if (uVar1 < 0xf) goto LAB_14005ecf1;
    if (0x10 < uVar1) {
      if (uVar1 != 0x11) goto LAB_14005ecf1;
      goto LAB_14005ecd6;
    }
  }
  *(int *)(p1 + 0xc) = *(int *)(p1 + 0xc) + (local_38.top - local_28.top);
LAB_14005ecf1:
  *(uint64_t *)(p1 + 0x20) = *(uint64_t *)(p1 + 8);
  return;
}
// HBRUSH__ * __thiscall OnCtlColor(CTedit * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 14005ed20
uint8_t * param_3_116(CTedit * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  uint8_t *__ext_pHVar1;
  
  if (p2 == (CWnd *)(p0 + 0x80)) {
    __ext_PBSelectPalette(p1,__ext_DAT_1400debe0,(int)(uintptr_t)p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint32_t *)(p0 + 0x158));
    __ext_CDC_SetBkMode(p1,1);
    __ext_pHVar1 = GetStockObject(5);
    if (__ext_pHVar1 != (uint8_t *)0x0) {
      return __ext_pHVar1;
    }
  }
  __ext_pHVar1 = (uint8_t *)__ext_CWnd_Default((CWnd *)p0);
  return __ext_pHVar1;
}
// void __thiscall OnNcCalcSize(CTedit * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
// address 14005edb0
void param_2_201(CTedit * p0, int p1, tagNCCALCSIZE_PARAMS * p2) {
  *(int *)p2 = *(int *)p2 + 5;
  *(int *)(p2 + 4) = *(int *)(p2 + 4) + 5;
  *(int *)(p2 + 8) = *(int *)(p2 + 8) + -5;
  *(int *)(p2 + 0xc) = *(int *)(p2 + 0xc) + -5;
  return;
}
// void __thiscall UpdateTextWindow(CTedit * this)
// address 14005edcc
void self_480(CTedit * p0) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_auStackY_58 [32];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  __ext_CImgWnd_GetImageRect(*(CImgWnd **)(p0 + 0x1d8),(CRect *)&local_28);
  iVar2 = (local_20 - (local_28 + *(int *)(p0 + 400))) + 5;
  iVar1 = (int)((double)*(int *)(p0 + 0x180) * *(double *)(*(int64_t *)(p0 + 0x1d8) + 0xa8));
  iVar3 = (int)((double)*(int *)(p0 + 0x184) * *(double *)(*(int64_t *)(p0 + 0x1d8) + 0xa8));
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  iVar1 = (local_1c - (local_24 + *(int *)(p0 + 0x194))) + 5;
  if (iVar3 < iVar1) {
    iVar1 = iVar3;
  }
  __ext_CWnd_MoveWindow((CWnd *)p0,local_28 + *(int *)(p0 + 400),local_24 + *(int *)(p0 + 0x194),
                   iVar2,iVar1,1);
  return;
}
// STUBBED: void __thiscall OnNcPaint(CTedit * this)
// address 14005eea0
void self_481(...) { }
// uint __thiscall OnNcHitTest(CTedit * this, CPoint param_1)
// address 14005f2a0
uint32_t param_2_202(CTedit * p0, POINT p1) {
  STATE __ext_SVar1;
  uint8_t __ext_BVar2;
  uint64_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  POINT local_res10;
  uint8_t __ext_auStack_48 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_res10 = p1;
  ScreenToClient(*(void * *)(p0 + 0x40),&local_res10);
  GetClientRect(*(void * *)(p0 + 0x40),&local_28);
  __ext_SVar1 = __ext_CTracker_HitTest(&local_28,local_res10,0);
  uVar3 = GetWindowLongPtrW(*(void * *)(p0 + 0x40),-0x14);
  if ((uVar3 >> 0x16 & 1) != 0) {
    if (__ext_SVar1 == 4) {
      __ext_SVar1 = 5;
    }
    else if (__ext_SVar1 == 5) {
      __ext_SVar1 = 4;
    }
    else if (__ext_SVar1 == 7) {
      __ext_SVar1 = 8;
    }
    else if (__ext_SVar1 == 8) {
      __ext_SVar1 = 7;
    }
    else if (__ext_SVar1 == 9) {
      __ext_SVar1 = 10;
    }
    else if (__ext_SVar1 == 10) {
      __ext_SVar1 = 9;
    }
  }
  __ext_BVar2 = PtInRect(&local_28,local_res10);
  uVar5 = 2;
  if (__ext_BVar2 != 0) {
    uVar5 = 1;
  }
  *(uint32_t *)(p0 + 0x154) = 0;
  uVar4 = 0;
  if (__ext_SVar1 == 3) {
    uVar4 = 0xc;
  }
  else {
    if (__ext_SVar1 == 4) {
      *(uint32_t *)(p0 + 0x154) = 10;
      uVar4 = 10;
      goto LAB_14005f3fc;
    }
    if (__ext_SVar1 == 5) {
      uVar4 = 0xb;
    }
    else if (__ext_SVar1 == 6) {
      uVar4 = 0xf;
    }
    else if (__ext_SVar1 == 7) {
      uVar4 = 0xd;
    }
    else if (__ext_SVar1 == 8) {
      uVar4 = 0xe;
    }
    else if (__ext_SVar1 == 9) {
      uVar4 = 0x10;
    }
    else {
      if (__ext_SVar1 != 10) goto LAB_14005f3fc;
      uVar4 = 0x11;
    }
  }
  *(uint32_t *)(p0 + 0x154) = uVar4;
LAB_14005f3fc:
  if (uVar4 == 0) {
    uVar4 = uVar5;
  }
  return uVar4;
}
// void __thiscall OnContextMenu(CTedit * this, CWnd * param_1, CPoint param_2)
// address 14005f430
void param_3_117(CTedit * p0, uint64_t p1, tagPOINT p2) {
  int iVar1;
  uint8_t *__ext_hInstance;
  void * __ext_pHVar2;
  CMenu *__ext_this_00;
  CFrameWnd *__ext_pCVar3;
  uint8_t __ext_auStackY_78 [32];
  tagPOINT local_48;
  uint8_t **local_40;
  void * local_38;
  tagPOINT local_30;
  uint64_t local_28;
  tagRECT local_20;
  uint64_t local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  local_40 = __ext_CMenu_vftable;
  local_38 = (void *)0x0;
  local_48 = p2;
  __ext_hInstance = AfxFindResourceHandle((uint16_t *)0x71,(uint16_t *)0x4);
  __ext_pHVar2 = LoadMenuW(__ext_hInstance,(uint16_t *)0x71);
  iVar1 = __ext_CMenu_Attach((CMenu *)&local_40,__ext_pHVar2);
  if (iVar1 != 0) {
    GetClientRect(*(void * *)(p0 + 0x40),&local_20);
    __ext_pHVar2 = GetSubMenu(local_38,0);
    __ext_this_00 = __ext_CMenu_FromHandle(__ext_pHVar2);
    if (__ext_this_00 != (CMenu *)0x0) {
      if ((local_48.x == -1) && (local_48.y == -1)) {
        GetCaretPos(&local_30);
        local_48 = local_30;
        ClientToScreen(*(void * *)(p0 + 0x40),&local_48);
      }
      __ext_CWnd_ClientToScreen((CWnd *)p0,&local_20);
      __ext_pCVar3 = __ext_CWnd_GetParentFrame((CWnd *)p0);
      if (__ext_pCVar3 == (CFrameWnd *)0x0) {
        __ext_pCVar3 = (CFrameWnd *)p0;
      }
      __ext_CMenu_TrackPopupMenu(__ext_this_00,2,local_48.x,local_48.y,(CWnd *)__ext_pCVar3,&local_20);
    }
  }
  local_40 = __ext_CMenu_vftable;
  __ext_CMenu_DestroyMenu((CMenu *)&local_40);
  return;
}
// void __thiscall OnEditCut(CTedit * this)
// address 14005f5d0
void self_482(CTedit * p0) {
  SendMessageW(*(void * *)(p0 + 0xc0),0x300,0,0);
  if (*(int *)(p0 + 0x144) == 0) {
    RedrawWindow(*(void * *)(p0 + 0xc0),(RECT *)0x0,(HRGN)0x0,5);
  }
  return;
}
// void __thiscall OnEditCopy(CTedit * this)
// address 14005f630
void self_483(CTedit * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005f642. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SendMessageW(*(void * *)(p0 + 0xc0),0x301,0,0);
  return;
}
// void __thiscall OnEditPaste(CTedit * this)
// address 14005f660
void self_484(CTedit * p0) {
  *(uint32_t *)(p0 + 0x148) = 1;
  SendMessageW(*(void * *)(p0 + 0xc0),0x302,0,0);
  *(uint32_t *)(p0 + 0x148) = 0;
  __ext_OnEnMaxText(p0);
  return;
}
// void __thiscall OnTextDelete(CTedit * this)
// address 14005f6b0
void self_485(CTedit * p0) {
  int64_t __ext_LVar1;
  
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0x442,0,0);
  if ((short)__ext_LVar1 == 0) {
    SendMessageW(*(void * *)(p0 + 0xc0),0x100,0x2e,1);
    SendMessageW(*(void * *)(p0 + 0xc0),0x101,0x2e,1);
  }
  else {
    SendMessageW(*(void * *)(p0 + 0xc0),0x303,0,0);
    UpdateWindow(*(void * *)(p0 + 0x40));
    if (*(int *)(p0 + 0x144) == 0) {
      RedrawWindow(*(void * *)(p0 + 0xc0),(RECT *)0x0,(HRGN)0x0,5);
    }
  }
  return;
}
// void __thiscall OnTextSelectall(CTedit * this)
// address 14005f790
void self_486(CTedit * p0) {
  uint32_t local_res8;
  uint32_t local_resc;
  
  local_res8 = 0;
  local_resc = 0xffffffff;
  SendMessageW(*(void * *)(p0 + 0xc0),0x437,0,(int64_t)&local_res8);
  if (*(int *)(p0 + 0x144) == 0) {
    RedrawWindow(*(void * *)(p0 + 0xc0),(RECT *)0x0,(HRGN)0x0,5);
  }
  return;
}
// void __thiscall OnTextUndo(CTedit * this)
// address 14005f800
void self_487(CTedit * p0) {
  SendMessageW(*(void * *)(p0 + 0xc0),199,0,0);
  if (*(int *)(p0 + 0x144) == 0) {
    RedrawWindow(*(void * *)(p0 + 0xc0),(RECT *)0x0,(HRGN)0x0,5);
  }
  return;
}
// void __thiscall OnTextRedo(CTedit * this)
// address 14005f860
void self_488(CTedit * p0) {
  SendMessageW(*(void * *)(p0 + 0xc0),0x454,0,0);
  if (*(int *)(p0 + 0x144) == 0) {
    RedrawWindow(*(void * *)(p0 + 0xc0),(RECT *)0x0,(HRGN)0x0,5);
  }
  return;
}
// void __thiscall OnTextPlace(CTedit * this)
// address 14005f8c0
void self_489(CTedit * p0) {
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  
  __ext_pHVar1 = GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  PostMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x201,1,0x60006);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014005f923. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  PostMessageW(*(void * *)(__ext_pCVar2 + 0x40),0x202,1,0x60006);
  return;
}
// __int64 __thiscall OnExitSizeMove(CTedit * this, __uint64 param_1, __int64 param_2)
// address 14005f940
int64_t param_2_203(CTedit * p0, uint64_t p1, int64_t p2) {
  uint8_t __ext_BVar1;
  tagPOINT local_res8 [4];
  
  __ext_GetCursorPos(local_res8);
  ScreenToClient(*(void * *)(*(int64_t *)(p0 + 0x1d8) + 0x40),local_res8);
  __ext_CImgWnd_ClientToImage(*(CImgWnd **)(p0 + 0x1d8),(CPoint *)local_res8);
  __ext_BVar1 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  if (__ext_BVar1 != 0) {
    __ext_SetStatusBarPosition((CPoint *)local_res8);
  }
  return 0;
}
// void __thiscall OnDestroy(CTedit * this)
// address 14005f9c0
void self_490(CTedit * p0) {
  int iVar1;
  uint64_t uVar2;
  uint32_t uVar3;
  uint8_t __ext_auStack_b8 [32];
  short *local_98;
  uint64_t local_90;
  uint32_t local_88;
  uint32_t local_84;
  uint8_t local_80;
  uint64_t local_28;
  
  local_90 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  if ((p0 != (CTedit *)0xffffffffffffff80) && (*(int64_t *)(p0 + 0xc0) != 0)) {
    iVar1 = __ext_GetFontSize(p0);
    __ext_GetFontName(p0);
    local_84 = 1;
    local_88 = 0x5c;
    uVar2 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_88);
    uVar3 = 0xffffffff;
    __ext_DAT_1400dec78 = 0xffffffff;
    if ((uVar2 & 1) != 0) {
      __ext_DAT_1400dec78 = local_80 & 1;
    }
    local_84 = 2;
    local_88 = 0x5c;
    uVar2 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_88);
    __ext_DAT_1400dec80 = 0xffffffff;
    if ((uVar2 & 2) != 0) {
      __ext_DAT_1400dec80 = local_80 >> 1 & 1;
    }
    local_84 = 4;
    local_88 = 0x5c;
    uVar2 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_88);
    __ext_DAT_1400dec7c = 0xffffffff;
    if ((uVar2 & 4) != 0) {
      __ext_DAT_1400dec7c = local_80 >> 2 & 1;
    }
    local_84 = 8;
    local_88 = 0x5c;
    uVar2 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_88);
    if ((uVar2 & 8) != 0) {
      uVar3 = local_80 >> 3 & 1;
    }
    if (iVar1 != 0) {
      __ext_DAT_1400dec6c = iVar1;
    }
    __ext_DAT_1400dec84 = uVar3;
    if (*local_98 != 0) {
      __ext_CString_operator=((CString *)__mk_addr_of(__ext_DAT_1400dec90),(CString *)&local_98);
    }
    __ext_RemoveDynamicAnnotation(p0);
    __ext_CString_CString((CString *)&local_98);
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall SetBold(CTedit * this)
// address 14005fbc0
void self_491(CTedit * p0) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_78 = 0x5c;
  local_74 = 1;
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_78);
  if (((uint32_t)__ext_LVar1 & local_74 & 1) == 0) {
    local_70 = local_70 | 1;
  }
  else {
    local_70 = local_70 ^ 1;
  }
  local_74 = 1;
  local_78 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x444,1,(int64_t)&local_78);
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
  if ((int)__ext_LVar1 == 0) {
    local_78 = 0x5c;
    SendMessageW(*(void * *)(p0 + 0xc0),0x444,0,(int64_t)&local_78);
  }
  return;
}
// void __thiscall SetItalic(CTedit * this)
// address 14005fcc0
void self_492(CTedit * p0) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_74 = 2;
  local_78 = 0x5c;
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_78);
  if (((uint32_t)__ext_LVar1 & local_74 & 2) == 0) {
    local_70 = local_70 | 2;
  }
  else {
    local_70 = local_70 ^ 2;
  }
  local_74 = 2;
  local_78 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x444,1,(int64_t)&local_78);
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
  if ((int)__ext_LVar1 == 0) {
    local_78 = 0x5c;
    SendMessageW(*(void * *)(p0 + 0xc0),0x444,0,(int64_t)&local_78);
  }
  return;
}
// void __thiscall SetUnderlined(CTedit * this)
// address 14005fdc0
void self_493(CTedit * p0) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_74 = 4;
  local_78 = 0x5c;
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_78);
  if (((uint32_t)__ext_LVar1 & local_74 & 4) == 0) {
    local_70 = local_70 | 4;
  }
  else {
    local_70 = local_70 ^ 4;
  }
  local_74 = 4;
  local_78 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x444,1,(int64_t)&local_78);
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
  if ((int)__ext_LVar1 == 0) {
    local_78 = 0x5c;
    SendMessageW(*(void * *)(p0 + 0xc0),0x444,0,(int64_t)&local_78);
  }
  return;
}
// void __thiscall SetInitialStyle(CTedit * this, int param_1, int param_2, int param_3, int param_4)
// address 14005fec0
void param_4_60(CTedit * p0, int p1, int p2, int p3, int p4) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_a8 [32];
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  local_84 = 0xf;
  local_88 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_88);
  if (p1 == 0) {
    local_80 = local_80 & 0xfffffffe;
  }
  else {
    local_80 = local_80 | 1;
  }
  if (p2 == 0) {
    local_80 = local_80 & 0xfffffffd;
  }
  else {
    local_80 = local_80 | 2;
  }
  if (p3 == 0) {
    local_80 = local_80 & 0xfffffffb;
  }
  else {
    local_80 = local_80 | 4;
  }
  if (p4 == 0) {
    local_80 = local_80 & 0xfffffff7;
  }
  else {
    local_80 = local_80 | 8;
  }
  local_84 = 0xf;
  local_88 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x444,1,(int64_t)&local_88);
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
  if ((int)__ext_LVar1 == 0) {
    local_88 = 0x5c;
    SendMessageW(*(void * *)(p0 + 0xc0),0x444,0,(int64_t)&local_88);
  }
  return;
}
// int __thiscall GetFontSize(CTedit * this)
// address 140060000
int self_494(CTedit * p0) {
  int64_t __ext_LVar1;
  int iVar2;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint32_t local_74;
  int local_6c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  iVar2 = 0;
  local_74 = 0x80000000;
  local_78 = 0x5c;
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_78);
  if ((int)(local_74 & (uint32_t)__ext_LVar1) < 0) {
    iVar2 = local_6c / 0x14;
  }
  return iVar2;
}
// void __thiscall SetFontSize(CTedit * this, int param_1)
// address 14006008c
void param_1_415(CTedit * p0, int p1) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint32_t local_74;
  int local_6c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_74 = 0x80000000;
  local_78 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_78);
  local_6c = p1 * 0x14;
  local_74 = 0x80000000;
  local_78 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x444,1,(int64_t)&local_78);
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
  if ((int)__ext_LVar1 == 0) {
    local_78 = 0x5c;
    SendMessageW(*(void * *)(p0 + 0xc0),0x444,0,(int64_t)&local_78);
  }
  return;
}
// CString __thiscall GetFontName(CTedit * this)
// address 140060190
void self_495(CTedit * p0) {
  int64_t __ext_LVar1;
  CString *__ext_in_RDX;
  uint8_t __ext_auStack_b8 [32];
  uint32_t local_98;
  uint64_t local_90;
  uint32_t local_78;
  uint32_t local_74;
  uint16_t local_5e [35];
  uint64_t local_18;
  
  local_90 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  local_98 = 0;
  local_74 = 0x20000000;
  local_78 = 0x5c;
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_78);
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)L"");
  local_98 = 1;
  if ((((uint32_t)__ext_LVar1 & local_74) >> 0x1d & 1) != 0) {
    __ext_CString_operator=(__ext_in_RDX,local_5e);
  }
  return;
}
// void __thiscall SetFontName(CTedit * this, CString param_1)
// address 140060264
void param_2_204(CTedit * p0, CString * p1) {
  long lVar1;
  int64_t __ext_LVar2;
  uint16_t *__ext_puVar3;
  void * __ext_hdc;
  uint8_t __ext_auStackY_138 [32];
  CString local_108 [8];
  uint64_t local_100;
  CString *local_f8;
  uint32_t local_e8;
  uint32_t local_e4;
  uint8_t local_d0;
  uint16_t local_ce [35];
  tagLOGFONTW local_88;
  uint64_t local_28;
  
  local_100 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_138;
  local_e4 = 0x20000000;
  local_e8 = 0x5c;
  local_f8 = p1;
  SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_e8);
  __ext_CString_Left(p1,(int)(uintptr_t)local_108);
  lVar1 = __ext_StringCchCopyW(local_ce,0x20,*(uint16_t **)p1);
  if (-1 < lVar1) {
    local_e4 = 0x20000000;
    local_e8 = 0x5c;
    SendMessageW(*(void * *)(p0 + 0xc0),0x444,1,(int64_t)&local_e8);
    __ext_LVar2 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
    if ((int)__ext_LVar2 == 0) {
      __ext_memset(&local_88,0,0x5c);
      __ext_puVar3 = __ext_CString_GetBuffer(local_108,0);
      __ext_StringCchCopyW((uint16_t *)local_88.lfFaceName,0x20,__ext_puVar3);
      local_88.lfCharSet = '\x01';
      __ext_hdc = GetDC((void *)0x0);
      if (__ext_hdc != (void *)0x0) {
        EnumFontFamiliesExW(__ext_hdc,&local_88,__ext_GetFontFacePrimaryCharSetProc,(int64_t)&local_88.lfCharSet,
                            0);
        ReleaseDC((void *)0x0,__ext_hdc);
      }
      if (local_88.lfCharSet != '\x01') {
        local_d0 = local_88.lfCharSet;
        local_e4 = local_e4 | 0x8000000;
      }
      local_e8 = 0x5c;
      SendMessageW(*(void * *)(p0 + 0xc0),0x444,0,(int64_t)&local_e8);
    }
  }
  __ext_CString_CString(local_108);
  __ext_CString_CString(p1);
  return;
}
// void __thiscall SetColour(CTedit * this, ulong param_1)
// address 14006045c
void param_1_416(CTedit * p0, uint32_t p1) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint32_t local_64;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_74 = 0x40000000;
  local_78 = 0x5c;
  SendMessageW(*(void * *)(p0 + 0xc0),0x43a,1,(int64_t)&local_78);
  local_70 = 0;
  local_74 = 0x40000000;
  local_78 = 0x5c;
  local_64 = p1;
  SendMessageW(*(void * *)(p0 + 0xc0),0x444,1,(int64_t)&local_78);
  __ext_LVar1 = SendMessageW(*(void * *)(p0 + 0xc0),0xe,0,0);
  if ((int)__ext_LVar1 == 0) {
    local_78 = 0x5c;
    SendMessageW(*(void * *)(p0 + 0xc0),0x444,0,(int64_t)&local_78);
  }
  return;
}
// int __thiscall PreTranslateMessage(CTedit * this, tagMSG * param_1)
// address 140060560
int param_1_417(CTedit * p0, tagMSG * p1) {
  int iVar1;
  uint64_t __ext__Var2;
  CImgWnd *__ext_this_00;
  uint32_t uVar3;
  
  if (p1->message == 0x100) {
    if (p1->wParam == 9) {
      uVar3 = (uint32_t)p1->wParam;
      __ext_this_00 = *(CImgWnd **)(p0 + 0x1d8);
    }
    else {
      if (p1->wParam == 0x1b) {
        __ext_CImgWnd_CmdCancel(*(CImgWnd **)(p0 + 0x1d8));
        return 1;
      }
      __ext_this_00 = *(CImgWnd **)(p0 + 0x1d8);
      if (p0[500] != (CTedit)0x0) {
        __ext_this_00[0x124] = (CImgWnd)0x0;
        if (*(uint64_t *)(__ext_this_00 + 0x118) != 0) {
          __ext__Var2 = __ext_InputProcessor_StopTimer(*(uint64_t *)(__ext_this_00 + 0x118));
          *(uint64_t *)(__ext_this_00 + 0x118) = __ext__Var2;
        }
        goto LAB_14006061a;
      }
      if (*(int64_t *)(__ext_this_00 + 0x118) == 0) {
        __ext__Var2 = __ext_InputProcessor_StartTimer((InputProcessor *)(__ext_this_00 + 0x100));
        *(uint64_t *)(__ext_this_00 + 0x118) = __ext__Var2;
        __ext_this_00 = *(CImgWnd **)(p0 + 0x1d8);
      }
      uVar3 = (uint32_t)p1->wParam;
    }
    __ext_CImgWnd_OnKeyDown(__ext_this_00,uVar3,0,0);
  }
  else {
LAB_14006061a:
    if ((p0[500] != (CTedit)0x0) || (p1->message != 0x101)) {
      iVar1 = __ext_CWnd_PreTranslateMessage((CWnd *)p0,p1);
      return iVar1;
    }
  }
  return 1;
}
// void __thiscall ~CMenu(CMenu * this)
// address 140060660
void self_496(CMenu * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CMenu_DestroyMenu(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CMenu * this, uint param_1)
// address 1400606a0
void * param_1_418(CMenu * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CMenu_DestroyMenu(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// ushort __thiscall GetHelpOffset(CFloatThumbNailView * this)
// address 140060710
uint16_t self_497(CFloatThumbNailView * p0) {
  return 50000;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CThumbNailView * this)
// address 140060720
CRuntimeClass * self_498(CThumbNailView * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCThumbNailView);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFloatThumbNailView * this)
// address 140060730
CRuntimeClass * self_499(CFloatThumbNailView * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFloatThumbNailView);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFullScreenThumbNailView * this)
// address 140060740
CRuntimeClass * self_500(CFullScreenThumbNailView * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFullScreenThumbNailView);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CThumbNailView * this)
// address 140060750
AFX_MSGMAP * self_501(CThumbNailView * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// undefined __thiscall CThumbNailView(CThumbNailView * this, CImgWnd * param_1, bool param_2)
// address 140060760
CThumbNailView * param_2_205(CThumbNailView * p0, CImgWnd * p1, uint8_t p2) {
  __ext_CWnd_CWnd((CWnd *)p0);
  *(CImgWnd **)(p0 + 0x80) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  p0[0x88] = (CThumbNailView)p2;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CThumbNailView * this, uint param_1)
// address 1400607c0
void * param_1_419(CThumbNailView * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall OnClose(CThumbNailView * this)
// address 140060810
void self_502(CThumbNailView * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140060812. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_ShowWindow((CWnd *)p0,0);
  return;
}
// void __thiscall OnPaint(CThumbNailView * this)
// address 140060830
void self_503(CThumbNailView * p0) {
  uint64_t uVar1;
  uint8_t __ext_auStack_b8 [32];
  uint64_t local_98;
  CPaintDC local_88 [8];
  uint64_t local_80;
  uint64_t local_18;
  
  local_98 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  __ext_CPaintDC_CPaintDC(local_88,(CWnd *)p0);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80);
  if ((uVar1 & 1) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_80,0);
  }
  __ext_DrawImage(p0,(CDC *)local_88);
  __ext_CPaintDC_CPaintDC(local_88);
  return;
}
// void __thiscall DrawImage(CThumbNailView * this, CDC * param_1)
// address 1400608d8
void param_1_420(CThumbNailView * p0, CDC * p1) {
  uint8_t bVar1;
  int __ext_cy;
  CGdiObject *__ext_pCVar2;
  CPalette *__ext_pCVar3;
  CPalette *__ext_pCVar4;
  void * __ext_pHVar5;
  CImgBrush *__ext_this_00;
  void *__ext_pvVar6;
  void *__ext_pvVar7;
  int __ext_cx;
  uint8_t __ext_auStackY_f8 [32];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  CDC local_80 [8];
  CImgBrush *local_78;
  uint64_t local_60;
  tagRECT local_58;
  uint64_t local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_f8;
  __ext_pvVar7 = (void *)0x0;
  if ((((p0[0x88] != (CThumbNailView)0x0) || (__ext_DAT_1400deb6c != 0)) &&
      (*(int64_t *)(p0 + 0x80) != 0)) && (*(int64_t *)(*(int64_t *)(p0 + 0x80) + 0x90) != 0))
  {
    GetClientRect(*(void * *)(p0 + 0x40),&local_58);
    bVar1 = __ext_AdjustRect(p0,(CRect *)&local_58,(CRect *)&local_90);
    __ext_cx = local_88 - local_90;
    __ext_cy = local_84 - local_8c;
    __ext_CDC_CDC(local_80);
    __ext_pHVar5 = (void *)0x0;
    if (p1 != (CDC *)0x0) {
      __ext_pHVar5 = *(void * *)(p1 + 8);
    }
    __ext_pHVar5 = CreateCompatibleDC(__ext_pHVar5);
    __ext_CDC_Attach(local_80,__ext_pHVar5);
    __ext_pvVar6 = (void *)0x0;
    if (*(int64_t *)(*(int64_t *)(p0 + 0x80) + 0x98) != 0) {
      __ext_pvVar6 = *(void **)(*(int64_t *)(*(int64_t *)(p0 + 0x80) + 0x98) + 8);
    }
    __ext_this_00 = local_78;
    __ext_pCVar2 = __ext_CDC_SelectGdiObject((uint8_t *)local_78,__ext_pvVar6);
    __ext_pCVar3 = __ext_CImgBrush_SetBrushPalette(__ext_this_00,local_80,0);
    __ext_pCVar4 = __ext_CImgBrush_SetBrushPalette(__ext_this_00,p1,0);
    if (bVar1) {
      __ext_CDC_SetStretchBltMode(p1,4);
      StretchBlt(*(void * *)(p1 + 8),local_90,local_8c,__ext_cx,__ext_cy,(void *)local_78,0,0,
                 *(int *)(*(int64_t *)(*(int64_t *)(p0 + 0x80) + 0x90) + 0x58),
                 *(int *)(*(int64_t *)(*(int64_t *)(p0 + 0x80) + 0x90) + 0x5c),0xcc0020);
    }
    else {
      BitBlt(*(void * *)(p1 + 8),0,0,__ext_cx,__ext_cy,(void *)local_78,local_90,local_8c,0xcc0020);
    }
    bVar1 = IsHighContrastOn();
    if ((bVar1) && (p0[0x88] == (CThumbNailView)0x0)) {
      __ext_DrawHighContrastCanvasBorder(p1,(CRect *)&local_90);
    }
    if (__ext_pCVar4 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette(p1,__ext_pCVar4,0);
    }
    if (__ext_pCVar3 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette(local_80,__ext_pCVar3,0);
    }
    if (__ext_pCVar2 != (CGdiObject *)0x0) {
      __ext_pvVar7 = *(void **)(__ext_pCVar2 + 8);
    }
    __ext_CDC_SelectGdiObject((uint8_t *)local_78,__ext_pvVar7);
    __ext_CDC_DeleteDC(local_80);
    __ext_DrawTracker(p0,p1);
    __ext_CDC_CDC(local_80);
  }
  return;
}
// bool __thiscall AdjustRect(CThumbNailView * this, CRect * param_1, CRect * param_2)
// address 140060b7c
uint8_t param_2_206(CThumbNailView * p0, CRect * p1, CRect * p2) {
  int64_t lVar1;
  int64_t lVar2;
  uint8_t bVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  
  lVar1 = *(int64_t *)(p0 + 0x80);
  uVar5 = (int)*(uint32_t *)(lVar1 + 0xb0) >> 0x1f;
  uVar6 = (int)*(uint32_t *)(lVar1 + 0xb4) >> 0x1f;
  iVar10 = ((*(uint32_t *)(lVar1 + 0xb0) ^ uVar5) - uVar5) + -5;
  iVar11 = ((*(uint32_t *)(lVar1 + 0xb4) ^ uVar6) - uVar6) + -5;
  if (p0[0x88] != (CThumbNailView)0x0) {
    lVar2 = *(int64_t *)(lVar1 + 0x90);
    iVar7 = *(int *)(p1 + 8) - *(int *)p1;
    iVar4 = *(int *)(p1 + 0xc) - *(int *)(p1 + 4);
    fVar15 = __ext___real_3f800000;
    if (iVar7 < *(int *)(lVar2 + 0x58)) {
      fVar15 = (float)iVar7 / (float)*(int *)(lVar2 + 0x58);
    }
    fVar14 = fVar15;
    if ((iVar4 < *(int *)(lVar2 + 0x5c)) &&
       (fVar14 = (float)iVar4 / (float)*(int *)(lVar2 + 0x5c), fVar15 <= fVar14)) {
      fVar14 = fVar15;
    }
    if (fVar14 < __ext___real_3f800000) {
      iVar12 = (int)((float)*(int *)(lVar2 + 0x58) * fVar14);
      iVar9 = (int)((float)*(int *)(lVar2 + 0x5c) * fVar14);
      iVar10 = (iVar7 - iVar12) / 2;
      iVar11 = (iVar4 - iVar9) / 2;
      bVar3 = true;
      goto LAB_140060cd3;
    }
  }
  iVar13 = *(int *)(p1 + 8) - *(int *)p1;
  iVar4 = *(int *)(*(int64_t *)(lVar1 + 0x90) + 0x58);
  iVar7 = *(int *)(*(int64_t *)(lVar1 + 0x90) + 0x5c);
  iVar12 = iVar13;
  if (iVar4 <= iVar13) {
    iVar12 = iVar4;
  }
  iVar8 = *(int *)(p1 + 0xc) - *(int *)(p1 + 4);
  iVar9 = iVar8;
  if (iVar7 <= iVar8) {
    iVar9 = iVar7;
  }
  if (iVar13 < iVar4) {
    if (iVar4 < iVar13 + iVar10) {
      iVar10 = (iVar4 - *(int *)(p1 + 8)) + *(int *)p1;
    }
  }
  else {
    iVar10 = 0;
  }
  if (iVar8 < iVar7) {
    if (iVar7 < iVar8 + iVar11) {
      iVar11 = (iVar7 - *(int *)(p1 + 0xc)) + *(int *)(p1 + 4);
    }
  }
  else {
    iVar11 = 0;
  }
  bVar3 = false;
LAB_140060cd3:
  iVar4 = 0;
  if (-1 < iVar11) {
    iVar4 = iVar11;
  }
  iVar11 = 0;
  if (-1 < iVar10) {
    iVar11 = iVar10;
  }
  *(int *)p2 = iVar11;
  *(int *)(p2 + 4) = iVar4;
  *(int *)(p2 + 8) = iVar11 + iVar12;
  *(int *)(p2 + 0xc) = iVar4 + iVar9;
  return bVar3;
}
// STUBBED: void __thiscall DrawTracker(CThumbNailView * this, CDC * param_1)
// address 140060d18
void param_1_421(...) { }
// void __thiscall RefreshImage(CThumbNailView * this)
// address 140060f1c
void self_504(CThumbNailView * p0) {
  AFX_EXCEPTION_LINK local_48 [16];
  CClientDC local_38 [48];
  
  if ((__ext_DAT_1400deb6c != 0) || (p0[0x88] != (CThumbNailView)0x0)) {
    __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_48);
    __ext_CClientDC_CClientDC(local_38,(CWnd *)p0);
    __ext_DrawImage(p0,(CDC *)local_38);
    __ext_CClientDC_CClientDC(local_38);
    AfxTryCleanup();
  }
  return;
}
// void __thiscall OnLButtonUp(CThumbNailView * this, uint param_1, CPoint param_2)
// address 140060fb0
void self_505(CThumbNailView * p0) {
  tagMSG *__ext_ptVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  
  __ext_ptVar1 = __ext_CWnd_GetCurrentMessage();
  __ext_pHVar2 = GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140061004. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SendMessageW(*(void * *)(__ext_pCVar3 + 0x40),__ext_ptVar1->message,__ext_ptVar1->wParam,__ext_ptVar1->lParam);
  return;
}
// void __thiscall OnThumbnailThumbnail(CThumbNailView * this)
// address 140061020
void self_506(CThumbNailView * p0) {
  int iVar1;
  CWinThread *__ext_pCVar2;
  CFrameWnd *__ext_this_00;
  CView *__ext_this_01;
  
  __ext_pCVar2 = AfxGetThread();
  __ext_this_00 = (CFrameWnd *)0x0;
  if (__ext_pCVar2 != (CWinThread *)0x0) {
    __ext_this_00 = (CFrameWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
  }
  __ext_this_01 = __ext_CFrameWnd_GetActiveView(__ext_this_00);
  if (__ext_this_01 != (CView *)0x0) {
    iVar1 = __ext_CObject_IsKindOf((CObject *)__ext_this_01,(CRuntimeClass *)__mk_addr_of(__ext_CPBView_classCPBView));
    if (iVar1 != 0) {
      __ext_CPBView_HideThumbNailView((CPBView *)__ext_this_01);
    }
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CFloatThumbNailView * this)
// address 1400610a0
AFX_MSGMAP * self_507(CFloatThumbNailView * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// void * __thiscall `scalar_deleting_destructor'(CFloatThumbNailView * this, uint param_1)
// address 1400610b0
void * param_1_422(CFloatThumbNailView * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// int __thiscall Create(CFloatThumbNailView * this, CWnd * param_1)
// address 140061100
int param_1_423(CFloatThumbNailView * p0, CWnd * p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_auStackY_98 [32];
  uint16_t *local_48;
  uint64_t local_40;
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  GetWindowRect(*(void * *)(p1 + 0x40),&local_28);
  local_28.bottom = local_28.top;
  local_28.bottom = local_28.bottom + 0x78;
  local_28.right = local_28.left + 0x78;
  OffsetRect(&local_28,0xf,0xf);
  __ext_BVar1 = IsRectEmpty((RECT *)__mk_addr_of(__ext_DAT_1400debfc));
  if (__ext_BVar1 == 0) {
    local_28.left = __ext_DAT_1400debfc;
    local_28.top = __ext_DAT_1400dec00;
    local_28.right = __ext__DAT_1400dec04;
    local_28.bottom = __ext__DAT_1400dec08;
  }
  __ext_CString_CString((CString *)&local_48);
  __ext_CString_LoadStringW((CString *)&local_48,0xc379);
  iVar2 = __ext_CFrameWnd_Create((CFrameWnd *)p0,__ext_DAT_1400ddbe8,local_48,0x80cc0000,&local_28,p1,
                            (uint16_t *)0x0,0x180,(CCreateContext *)0x0);
  if (iVar2 != 0) {
    GetClientRect(*(void * *)(p0 + 0x40),&local_28);
    local_38.left = local_28.left;
    local_38.top = local_28.top;
    local_38.right = local_28.right;
    local_38.bottom = local_28.bottom;
    iVar3 = __ext_CWnd_Create(*(CWnd **)(p0 + 0x150),(uint16_t *)0x0,(uint16_t *)L"",0x50000000,&local_38,
                         (CWnd *)p0,0,(CCreateContext *)0x0);
    if (iVar3 == 0) {
      iVar2 = 0;
      __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
    }
  }
  GetWindowRect(*(void * *)(p0 + 0x40),(LPRECT)__mk_addr_of(__ext_DAT_1400debfc));
  __ext_CString_CString((CString *)&local_48);
  return iVar2;
}
// void __thiscall OnClose(CFloatThumbNailView * this)
// address 1400612c0
void self_508(CFloatThumbNailView * p0) {
  __ext_DAT_1400deb6c = 0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400612c9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_ShowWindow((CWnd *)p0,0);
  return;
}
// void __thiscall PostNcDestroy(CFloatThumbNailView * this)
// address 1400612e0
void self_509(CFloatThumbNailView * p0) {
  if (*(int64_t *)(p0 + 0x150) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x150),1);
    *(uint64_t *)(p0 + 0x150) = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140061317. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_PostNcDestroy((CWnd *)p0);
  return;
}
// void __thiscall OnSize(CFloatThumbNailView * this, uint param_1, int param_2, int param_3)
// address 140061330
void param_3_118(CFloatThumbNailView * p0, uint32_t p1, int p2, int p3) {
  CWnd *__ext_this_00;
  void * __ext_pHVar1;
  CDC *__ext_pCVar2;
  
  __ext_CFrameWnd_OnSize((CFrameWnd *)p0,p1,p2,p3);
  __ext_this_00 = *(CWnd **)(p0 + 0x150);
  if ((__ext_this_00 != (CWnd *)0x0) && (*(int64_t *)(__ext_this_00 + 0x40) != 0)) {
    __ext_CWnd_SetWindowPos(__ext_this_00,(CWnd *)__ext_wndTop_exref,0,0,p2,p3,0x10);
    __ext_pHVar1 = GetDC(*(void * *)(p0 + 0x40));
    __ext_pCVar2 = __ext_CDC_FromHandle(__ext_pHVar1);
    __ext_CImgWnd_UpdateCompositedBitmap
              (*(CImgWnd **)(*(int64_t *)(p0 + 0x150) + 0x80),__ext_pCVar2,(CRect *)0x0);
    InvalidateRect(*(void * *)(*(int64_t *)(p0 + 0x150) + 0x40),(RECT *)0x0,1);
    ReleaseDC(*(void * *)(p0 + 0x40),*(void * *)(__ext_pCVar2 + 8));
  }
  __ext__DAT_1400dec04 = __ext_DAT_1400debfc + p2;
  __ext__DAT_1400dec08 = __ext_DAT_1400dec00 + p3;
  return;
}
// void __thiscall OnGetMinMaxInfo(CFloatThumbNailView * this, tagMINMAXINFO * param_1)
// address 140061450
void param_1_424(CFloatThumbNailView * p0, tagMINMAXINFO * p1) {
  int iVar1;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(p1 + 0x18) = iVar1 * 2;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(p1 + 0x1c) = iVar1 * 2;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140061499. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CFullScreenThumbNailView * this)
// address 1400614b0
AFX_MSGMAP * self_510(CFullScreenThumbNailView * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// void * __thiscall `vector_deleting_destructor'(CFullScreenThumbNailView * this, uint param_1)
// address 1400614c0
void * param_1_425(CFullScreenThumbNailView * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x150) != 0) {
    SetClassLongPtrW(*(void * *)(p0 + 0x40),-0xe,*(int64_t *)(p0 + 0x150));
  }
  if (*(int64_t *)(p0 + 0x160) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x160),1);
    __ext_DAT_1400deb6c = *(uint32_t *)(p0 + 0x158);
  }
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// int __thiscall Create(CFullScreenThumbNailView * this, ushort * param_1)
// address 140061560
int param_1_426(CFullScreenThumbNailView * p0, uint16_t * p1) {
  int iVar1;
  CWinThread *__ext_pCVar2;
  int64_t lVar3;
  HMONITOR __ext_hMonitor;
  void * __ext_pHVar4;
  void * __ext_dwNewLong;
  uint64_t __ext_UVar5;
  CWnd *__ext_this_00;
  void * __ext_hWnd;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  uint8_t __ext_auStackY_2e8 [32];
  tagRECT local_298;
  tagRECT local_288;
  tagRECT local_278;
  tagMONITORINFO local_268;
  uint16_t local_238 [264];
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2e8;
  __ext_pCVar2 = AfxGetThread();
  if (__ext_pCVar2 == (CWinThread *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
  }
  GetWindowRect(*(void * *)(lVar3 + 0x40),&local_278);
  __ext_hMonitor = MonitorFromRect(&local_278,2);
  local_268.cbSize = 0x28;
  GetMonitorInfoW(__ext_hMonitor,&local_268);
  CopyRect(&local_288,&local_268.rcMonitor);
  if ((p1 == (uint16_t *)0x0) || (*p1 == 0)) {
    __ext_pHVar4 = GetModuleHandleW((uint16_t *)0x0);
    LoadStringW(__ext_pHVar4,0xf003,local_238,0x104);
  }
  else {
    GetFileTitleW((uint16_t *)p1,local_238,0x104);
  }
  iVar1 = __ext_CFrameWnd_Create((CFrameWnd *)p0,(uint16_t *)0x0,(uint16_t *)local_238,0x92000000,
                            &local_288,(CWnd *)0x0,(uint16_t *)0x0,0,(CCreateContext *)0x0);
  __ext_pHVar4 = GetModuleHandleW((uint16_t *)0x0);
  __ext_dwNewLong = LoadIconW(__ext_pHVar4,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
  __ext_hWnd = (void *)0x0;
  if (p0 != (CFullScreenThumbNailView *)0x0) {
    __ext_hWnd = *(void * *)(p0 + 0x40);
  }
  __ext_UVar5 = SetClassLongPtrW(__ext_hWnd,-0xe,(int64_t)__ext_dwNewLong);
  *(uint64_t *)(p0 + 0x150) = __ext_UVar5;
  if (iVar1 != 0) {
    __ext_pCVar2 = AfxGetThread();
    if (__ext_pCVar2 == (CWinThread *)0x0) {
      __ext_this_00 = (CWnd *)0x0;
    }
    else {
      __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
    }
    __ext_CWnd_EnableWindow(__ext_this_00,0);
    lVar3 = *(int64_t *)(*(CWnd **)(p0 + 0x160) + 0x80);
    if (lVar3 != 0) {
      lVar3 = *(int64_t *)(lVar3 + 0x90);
      local_288.right = local_288.right - local_288.left;
      local_288.bottom = local_288.bottom - local_288.top;
      iVar6 = *(int *)(lVar3 + 0x58);
      iVar7 = *(int *)(lVar3 + 0x5c);
      fVar9 = __ext___real_3f800000;
      if (local_288.right < iVar6) {
        fVar9 = (float)local_288.right / (float)iVar6;
      }
      fVar8 = fVar9;
      if ((local_288.bottom < iVar7) &&
         (fVar8 = (float)local_288.bottom / (float)iVar7, fVar9 <= fVar8)) {
        fVar8 = fVar9;
      }
      if (fVar8 < __ext___real_3f800000) {
        iVar7 = (int)((float)iVar7 * fVar8);
        iVar6 = (int)((float)iVar6 * fVar8);
      }
      local_288.left = (local_288.right - iVar6) / 2;
      local_288.right = local_288.left + iVar6;
      local_288.top = (local_288.bottom - iVar7) / 2;
      local_288.bottom = local_288.top + iVar7;
      local_298.top = local_288.top;
      local_298.left = local_288.left;
      local_298.bottom = local_288.bottom;
      local_298.right = local_288.right;
      __ext_CWnd_Create(*(CWnd **)(p0 + 0x160),(uint16_t *)0x0,(uint16_t *)L"",0x50000000,&local_298,
                   (CWnd *)p0,0,(CCreateContext *)0x0);
    }
  }
  return iVar1;
}
// int __thiscall OnEraseBkgnd(CFullScreenThumbNailView * this, CDC * param_1)
// address 140061860
int param_1_427(CFullScreenThumbNailView * p0, CDC * p1) {
  uint8_t bVar1;
  int iVar2;
  CBrush *__ext_pCVar3;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_pCVar3 = __ext_GetSysBrush(1);
  if (__ext_pCVar3 == (CBrush *)0x0) {
    iVar2 = __ext_CFrameWnd_OnEraseBkgnd((CFrameWnd *)p0,p1);
  }
  else {
    GetClientRect(*(void * *)(p0 + 0x40),&local_38);
    FillRect(*(void * *)(p1 + 8),&local_38,*(void * *)(__ext_pCVar3 + 8));
    bVar1 = IsHighContrastOn();
    if ((bVar1) && (*(void * *)(*(int64_t *)(p0 + 0x160) + 0x40) != (void *)0x0)) {
      GetWindowRect(*(void * *)(*(int64_t *)(p0 + 0x160) + 0x40),&local_28);
      __ext_DrawHighContrastCanvasBorder(p1,(CRect *)&local_28);
    }
    iVar2 = 1;
  }
  return iVar2;
}
// void __thiscall OnClose(CFullScreenThumbNailView * this)
// address 140061940
void self_511(CFullScreenThumbNailView * p0) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  __ext_pCVar1 = AfxGetThread();
  lVar2 = 0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140061983. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SendMessageW(*(void * *)(lVar2 + 0x40),0x111,0xc360,0);
  return;
}
// int __thiscall PreCreateWindow(CFullScreenThumbNailView * this, tagCREATESTRUCTW * param_1)
// address 1400619a0
int param_1_428(CFullScreenThumbNailView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  
  iVar1 = __ext_CFrameWnd_PreCreateWindow((CFrameWnd *)p0,p1);
  if (iVar1 != 0) {
    *(uint32_t *)(p1 + 0x48) = *(uint32_t *)(p1 + 0x48) & 0xfffffdff;
  }
  return (uint32_t)(iVar1 != 0);
}
// long __thiscall Execute(CPaintToolGallerySite * this, uint param_1, UI_EXECUTIONVERB param_2, _tagpropertykey * param_3, tagPROPVARIANT * param_4, IUISimplePropertySet * param_5)
// address 1400619d0
long param_5_17(CPaintToolGallerySite * p0, uint32_t p1, UI_EXECUTIONVERB p2, uint8_t * p3, tagPROPVARIANT * p4, IUISimplePropertySet * p5) {
  int iVar1;
  CObject *__ext_pCVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t bVar4;
  
  if (p2 != 0) {
    return 0;
  }
  if (p1 == 0x5399) {
    __ext_pCVar2 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_pCVar2 = AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPBFrame_classCPBFrame),__ext_pCVar2);
    if (__ext_pCVar2 == (CObject *)0x0) {
      return 0;
    }
    bVar4 = *(int *)(p0 + 0x10) != *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44);
    if (p4 != (tagPROPVARIANT *)0x0) {
      iVar1 = PropVariantToUInt32WithDefault(p4,0);
      if (*(int *)(p0 + 0x10) != iVar1 + 0x28b) {
        *(int *)(p0 + 0x10) = iVar1 + 0x28b;
        bVar4 = true;
        __ext_pAVar3 = AfxGetModuleState();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(*(int64_t *)(__ext_pAVar3 + 8) + 0x170),0x5399,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
        __ext_pAVar3 = AfxGetModuleState();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(*(int64_t *)(__ext_pAVar3 + 8) + 0x170),0x5399,4,
                   __mk_addr_of(__ext_UI_PKEY_LargeHighContrastImage));
        __ext_pAVar3 = AfxGetModuleState();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(*(int64_t *)(__ext_pAVar3 + 8) + 0x170),0x5399,4,__mk_addr_of(__ext_UI_PKEY_SmallImage));
        __ext_pAVar3 = AfxGetModuleState();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(*(int64_t *)(__ext_pAVar3 + 8) + 0x170),0x5399,4,
                   __mk_addr_of(__ext_UI_PKEY_SmallHighContrastImage));
      }
    }
    if (!bVar4) {
      return 0;
    }
    iVar1 = *(int *)(p0 + 0x10);
    if (iVar1 == 0x28a) {
      *(uint32_t *)(p0 + 0x10) = 0x28b;
      iVar1 = 0x28b;
    }
  }
  else {
    if (p1 != 0x53fd) {
      return 0;
    }
    if (p4 == (tagPROPVARIANT *)0x0) {
      return 0;
    }
    __ext_pCVar2 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (__ext_pCVar2 == (CObject *)0x0) {
      return 0;
    }
    iVar1 = PropVariantToUInt32WithDefault(p4,0);
    iVar1 = iVar1 + 0x2bd;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2,iVar1,0,0,0);
  return 0;
}
// long __thiscall GetSelectedItemIndex(CPaintToolGallerySite * this, uint param_1, uint * param_2)
// address 140061bf0
long param_2_207(CPaintToolGallerySite * p0, uint32_t p1, uint32_t * p2) {
  int64_t lVar1;
  uint32_t uVar2;
  uint8_t bVar3;
  uint8_t bVar4;
  
  *p2 = 0xffffffff;
  if (p1 == 0x5399) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar1 == 0) {
      return -0x7fffbffb;
    }
    uVar2 = *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x28b;
    bVar3 = uVar2 < 0x31;
    bVar4 = uVar2 == 0x31;
  }
  else {
    if (p1 != 0x53fd) {
      return -0x7fffbffb;
    }
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar1 == 0) {
      return -0x7fffbffb;
    }
    uVar2 = *(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x2bd;
    bVar3 = uVar2 < 99;
    bVar4 = uVar2 == 99;
  }
  if (bVar3 || bVar4) {
    *p2 = uVar2;
  }
  return 0;
}
// long __thiscall GetDynamicItemInfo(CPaintToolGallerySite * this, uint param_1, vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>> * param_2)
// address 140061c90
long param_2_208(CPaintToolGallerySite * p0, uint32_t p1, uint8_t * p2) {
  uint32_t *__ext_puVar1;
  long lVar2;
  uint32_t uVar3;
  int64_t lVar4;
  uint8_t __ext_auStack_1f8 [32];
  uint16_t local_1d8;
  uint16_t local_1d6;
  uint32_t local_1d4;
  uint16_t local_1c8;
  uint16_t local_1c6;
  uint16_t local_1c4;
  uint16_t local_1c2;
  uint32_t local_1b8;
  uint32_t local_1b4;
  uint32_t local_1b0;
  uint32_t local_1ac;
  uint32_t local_1a8;
  uint32_t local_1a4;
  uint32_t local_1a0;
  uint32_t local_19c;
  uint32_t local_198;
  uint32_t local_194;
  uint32_t local_190;
  uint32_t local_18c;
  uint32_t local_188;
  uint32_t local_184;
  uint32_t local_180;
  uint32_t local_17c;
  uint32_t local_178;
  uint32_t local_174;
  uint32_t local_170;
  uint32_t local_16c;
  uint32_t local_168;
  uint32_t local_164;
  uint32_t local_160;
  uint32_t local_15c;
  uint32_t local_158;
  uint32_t local_154;
  uint32_t local_150;
  uint32_t local_148;
  uint32_t local_144;
  uint32_t local_140;
  uint32_t local_13c;
  uint32_t local_138;
  uint32_t local_134;
  uint32_t local_130;
  uint32_t local_12c;
  uint32_t local_128;
  uint32_t local_124;
  uint32_t local_120;
  uint32_t local_11c;
  uint32_t local_118;
  uint32_t local_114;
  uint32_t local_110;
  uint32_t local_10c;
  uint32_t local_108;
  uint32_t local_104;
  uint32_t local_100;
  uint32_t local_fc;
  uint32_t local_f8;
  uint32_t local_f4;
  uint32_t local_f0;
  uint32_t local_ec;
  uint32_t local_e8;
  uint32_t local_e4;
  uint32_t local_e0;
  uint32_t local_dc;
  uint32_t local_d8;
  uint32_t local_d4;
  uint32_t local_d0;
  uint32_t local_cc;
  uint32_t local_c8;
  uint32_t local_c4;
  uint32_t local_c0;
  uint32_t local_bc;
  uint32_t local_b8;
  uint32_t local_b4;
  uint32_t local_b0;
  uint32_t local_ac;
  uint32_t local_a8;
  uint32_t local_a4;
  uint32_t local_a0;
  uint32_t local_9c;
  uint32_t local_98;
  uint32_t local_94;
  uint32_t local_90;
  uint32_t local_8c;
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint32_t local_50;
  uint32_t local_4c;
  uint32_t local_48;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint64_t local_28;
  
  uVar3 = (uint32_t)(uintptr_t)p2;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_1f8;
  lVar2 = -0x7fffbffb;
  if (p1 == 0x5399) {
    local_1b8 = 0x9d70028b;
    lVar2 = 0;
    local_1b4 = 0x9d729d71;
    local_1b0 = 0x9d73;
    __ext_puVar1 = &local_1b4;
    local_1ac = 0x9d7a028c;
    lVar4 = 9;
    local_1a8 = 0x9d7c9d7b;
    local_1a4 = 0x9d7d;
    local_1a0 = 0x9d84028d;
    local_19c = 0x9d869d85;
    local_198 = 0x9d87;
    local_194 = 0x9d8e028e;
    local_190 = 0x9d909d8f;
    local_18c = 0x9d91;
    local_188 = 0x9da2028f;
    local_184 = 0x9da49da3;
    local_180 = 0x9da5;
    local_17c = 0x9dac0290;
    local_178 = 0x9dae9dad;
    local_174 = 0x9daf;
    local_170 = 0x9db60291;
    local_16c = 0x9db89db7;
    local_168 = 0x9db9;
    local_164 = 0x9dc00292;
    local_160 = 0x9dc29dc1;
    local_15c = 0x9dc3;
    local_158 = 0x9d980293;
    local_154 = 0x9d9a9d99;
    local_150 = 0x9d9b;
    do {
      local_1c8 = *(uint16_t *)((int64_t)__ext_puVar1 + -2);
      local_1c6 = *(uint16_t *)__ext_puVar1;
      local_1c4 = *(uint16_t *)((int64_t)__ext_puVar1 + 2);
      local_1c2 = *(uint16_t *)(__ext_puVar1 + 1);
      local_1d8 = *(uint16_t *)(__ext_puVar1 + -1);
      local_1d6 = __ext_GetBestIconResource((uint32_t *)p0,&local_1c8,uVar3);
      local_1d4 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar1 + 6);
      p0 = (CPaintToolGallerySite *)p2;
      __ext_std_vector_push_back
                (p2,(GALLERYITEMINFO *)&local_1d8);
      __ext_puVar1 = __ext_puVar1 + 3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  else if (p1 == 0x53fd) {
    local_148 = 0x9efd02bd;
    lVar2 = 0;
    local_144 = 0x9eff9efe;
    local_140 = 0x9f00;
    __ext_puVar1 = &local_144;
    local_13c = 0x9f0702be;
    lVar4 = 0x17;
    local_138 = 0x9f099f08;
    local_134 = 0x9f0a;
    local_130 = 0x9f2f02bf;
    local_12c = 0x9f319f30;
    local_128 = 0x9f32;
    local_124 = 0x9f2502c0;
    local_120 = 0x9f279f26;
    local_11c = 0x9f28;
    local_118 = 0x9f1b02c1;
    local_114 = 0x9f1d9f1c;
    local_110 = 0x9f1e;
    local_10c = 0x9f1102c2;
    local_108 = 0x9f139f12;
    local_104 = 0x9f14;
    local_100 = 0x9f3902c3;
    local_fc = 0x9f3b9f3a;
    local_f8 = 0x9f3c;
    local_f4 = 0x9f4302c4;
    local_f0 = 0x9f459f44;
    local_ec = 0x9f46;
    local_e8 = 0x9f4d02c5;
    local_e4 = 0x9f4f9f4e;
    local_e0 = 0x9f50;
    local_dc = 0x9f5702c6;
    local_d8 = 0x9f599f58;
    local_d4 = 0x9f5a;
    local_d0 = 0x9f6102c7;
    local_cc = 0x9f639f62;
    local_c8 = 0x9f64;
    local_c4 = 0x9fc502c8;
    local_c0 = 0x9fc79fc6;
    local_bc = 0x9fc8;
    local_b8 = 0x9fbb02c9;
    local_b4 = 0x9fbd9fbc;
    local_b0 = 0x9fbe;
    local_ac = 0x9fcf02ca;
    local_a8 = 0x9fd19fd0;
    local_a4 = 0x9fd2;
    local_a0 = 0x9fd902cb;
    local_9c = 0x9fdb9fda;
    local_98 = 0x9fdc;
    local_94 = 0x9f8902cc;
    local_90 = 0x9f8b9f8a;
    local_8c = 0x9f8c;
    local_88 = 0x9f9302cd;
    local_84 = 0x9f959f94;
    local_80 = 0x9f96;
    local_7c = 0x9f9d02ce;
    local_78 = 0x9f9f9f9e;
    local_74 = 0x9fa0;
    local_70 = 0x9f7f02cf;
    local_6c = 0x9f819f80;
    local_68 = 0x9f82;
    local_64 = 0x9f6b02d0;
    local_60 = 0x9f6d9f6c;
    local_5c = 0x9f6e;
    local_58 = 0x9f7502d1;
    local_54 = 0x9f779f76;
    local_50 = 0x9f78;
    local_4c = 0x9fa702d2;
    local_48 = 0x9fa99fa8;
    local_44 = 0x9faa;
    local_40 = 0x9fb102d3;
    local_3c = 0x9fb39fb2;
    local_38 = 0x9fb4;
    do {
      local_1c8 = *(uint16_t *)((int64_t)__ext_puVar1 + -2);
      local_1c6 = *(uint16_t *)__ext_puVar1;
      local_1c4 = *(uint16_t *)((int64_t)__ext_puVar1 + 2);
      local_1c2 = *(uint16_t *)(__ext_puVar1 + 1);
      local_1d8 = *(uint16_t *)(__ext_puVar1 + -1);
      local_1d6 = __ext_GetBestIconResource((uint32_t *)p0,&local_1c8,uVar3);
      local_1d4 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar1 + 6);
      p0 = (CPaintToolGallerySite *)p2;
      __ext_std_vector_push_back
                (p2,(GALLERYITEMINFO *)&local_1d8);
      __ext_puVar1 = __ext_puVar1 + 3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return lVar2;
}
// int __cdecl InitTrackers(void)
// address 1400620c4
int InitTrackers(void) {
  uint16_t uVar1;
  int iVar2;
  uint32_t uVar3;
  void * __ext_pHVar4;
  void * __ext_pHVar5;
  uint8_t *__ext_pHVar6;
  uint32_t local_res8 [2];
  uint16_t local_res10 [4];
  
  __ext_pHVar4 = CreateBitmap(8,8,1,1,__mk_addr_of(__ext_DAT_1400dcb68));
  iVar2 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8180),__ext_pHVar4);
  if (iVar2 != 0) {
    __ext_pHVar4 = CreateBitmap(8,8,1,1,__mk_addr_of(__ext_DAT_1400dcb58));
    iVar2 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8190),__ext_pHVar4);
    if (iVar2 != 0) {
      __ext_pHVar5 = CreatePatternBrush(__ext_DAT_1400d8188);
      iVar2 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8160),__ext_pHVar5);
      if (iVar2 != 0) {
        __ext_pHVar5 = CreatePatternBrush(__ext_DAT_1400d8198);
        iVar2 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_PTR__vftable__1400d8170),__ext_pHVar5);
        if (iVar2 != 0) {
          __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)0x1f55,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
          __ext_pHVar4 = LoadBitmapW(__ext_pHVar6,(uint16_t *)0x1f55);
          iVar2 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_g_bmapDragHandle),__ext_pHVar4);
          if (iVar2 != 0) {
            __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)0x1f56,(uint16_t *)__mk_addr_of(__ext_DAT_00000002));
            __ext_pHVar4 = LoadBitmapW(__ext_pHVar6,(uint16_t *)0x1f56);
            iVar2 = __ext_CGdiObject_Attach((CGdiObject *)__mk_addr_of(__ext_g_bmapDragHandle2),__ext_pHVar4);
            if (iVar2 != 0) {
              uVar3 = 0x7f00;
              __ext__DAT_1400dfec0 = LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
              local_res8[0] = 0x60;
              local_res8[1] = 0x90;
              local_res10[0] = 0x242f;
              local_res10[1] = 0;
              local_res10[2] = 0x2430;
              local_res10[3] = 0;
              uVar3 = __ext_GetNearestDPIIndex(local_res8,uVar3);
              uVar1 = local_res10[(uint64_t)uVar3 * 2];
              __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
              uVar3 = (uint32_t)uVar1;
              __ext_DAT_1400dfeb8 = LoadCursorW(__ext_pHVar6,(uint16_t *)(uint64_t)uVar1);
              local_res10[0] = 0x243f;
              local_res10[1] = 0;
              local_res10[2] = 0x2440;
              local_res10[3] = 0;
              uVar3 = __ext_GetNearestDPIIndex(local_res8,uVar3);
              uVar1 = local_res10[(uint64_t)uVar3 * 2];
              __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
              uVar3 = (uint32_t)uVar1;
              __ext__DAT_1400dfeb0 = LoadCursorW(__ext_pHVar6,(uint16_t *)(uint64_t)uVar1);
              local_res10[0] = 0x2443;
              local_res10[1] = 0;
              local_res10[2] = 0x2444;
              local_res10[3] = 0;
              uVar3 = __ext_GetNearestDPIIndex(local_res8,uVar3);
              uVar1 = local_res10[(uint64_t)uVar3 * 2];
              __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
              uVar3 = (uint32_t)uVar1;
              __ext__DAT_1400dfea8 = LoadCursorW(__ext_pHVar6,(uint16_t *)(uint64_t)uVar1);
              local_res10[0] = 0x243d;
              local_res10[1] = 0;
              local_res10[2] = 0x243e;
              local_res10[3] = 0;
              uVar3 = __ext_GetNearestDPIIndex(local_res8,uVar3);
              uVar1 = local_res10[(uint64_t)uVar3 * 2];
              __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
              uVar3 = (uint32_t)uVar1;
              __ext__DAT_1400dfea0 = LoadCursorW(__ext_pHVar6,(uint16_t *)(uint64_t)uVar1);
              local_res10[0] = 0x2441;
              local_res10[1] = 0;
              local_res10[2] = 0x2442;
              local_res10[3] = 0;
              uVar3 = __ext_GetNearestDPIIndex(local_res8,uVar3);
              uVar1 = local_res10[(uint64_t)uVar3 * 2];
              __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
              uVar3 = (uint32_t)uVar1;
              __ext_DAT_1400dfe98 = LoadCursorW(__ext_pHVar6,(uint16_t *)(uint64_t)uVar1);
              local_res10[0] = 0x2447;
              local_res10[1] = 0;
              local_res10[2] = 0x2448;
              local_res10[3] = 0;
              uVar3 = __ext_GetNearestDPIIndex(local_res8,uVar3);
              uVar1 = local_res10[(uint64_t)uVar3 * 2];
              __ext_pHVar6 = AfxFindResourceHandle((uint16_t *)(uint64_t)uVar1,(uint16_t *)0xc);
              LoadCursorW(__ext_pHVar6,(uint16_t *)(uint64_t)uVar1);
              __ext_moduleInit = 1;
              return 1;
            }
          }
        }
      }
    }
  }
  __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 9;
  return 0;
}
// STATE __cdecl HitTest(CRect * param_1, CPoint param_2, STATE param_3)
// address 140062438
STATE param_3_119(RECT * p0, POINT p1, STATE p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t __ext_BVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int __ext_iStackX_14;
  uint8_t __ext_auStackY_78 [32];
  RECT local_48;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  iVar8 = (int)(((double)__ext_DAT_1400decc4 / __ext____real_4058000000000000) * __ext____real_403f000000000000);
  local_48.left = p0->left;
  local_48.top = p0->top;
  local_48.right = p0->right;
  local_48.bottom = p0->bottom;
  iVar5 = iVar8 / 2;
  __ext_CRect_DeflateRect((CRect *)&local_48,iVar5,iVar5,iVar5,iVar5);
  __ext_BVar6 = PtInRect(&local_48,p1);
  if (__ext_BVar6 == 0) {
    iVar1 = p0->left;
    iVar2 = p0->right;
    iVar3 = p0->bottom;
    iVar4 = p0->top;
    iVar10 = (iVar1 + iVar2) / 2 - iVar5;
    iVar9 = (iVar4 + iVar3) / 2 - iVar5;
    iVar7 = p1.x;
    __ext_iStackX_14 = p1.y;
    if ((iVar7 < iVar1 + iVar5) && (iVar1 - iVar5 < iVar7)) {
      if ((__ext_iStackX_14 <= iVar4 + iVar5) && (iVar4 - iVar5 < __ext_iStackX_14)) {
        return 7;
      }
      if ((iVar3 - iVar5 <= __ext_iStackX_14) && (__ext_iStackX_14 <= iVar3 + iVar5)) {
        return 9;
      }
      if ((iVar9 <= __ext_iStackX_14) && (__ext_iStackX_14 <= iVar9 + iVar8)) {
        return 4;
      }
    }
    else if ((iVar7 < iVar2 - iVar5) || (iVar2 + iVar5 < iVar7)) {
      if ((iVar10 <= iVar7) && (iVar7 <= iVar10 + iVar8)) {
        if ((__ext_iStackX_14 <= iVar4 + iVar5) && (iVar4 - iVar5 <= __ext_iStackX_14)) {
          return 3;
        }
        if ((iVar3 - iVar5 <= __ext_iStackX_14) && (__ext_iStackX_14 <= iVar3 + iVar8)) {
          return 6;
        }
      }
    }
    else {
      if ((__ext_iStackX_14 <= iVar4 + iVar5) && (iVar4 - iVar5 <= __ext_iStackX_14)) {
        return 8;
      }
      if ((iVar3 - iVar5 <= __ext_iStackX_14) && (__ext_iStackX_14 <= iVar3 + iVar5)) {
        return 10;
      }
      if ((iVar9 <= __ext_iStackX_14) && (__ext_iStackX_14 <= iVar9 + iVar8)) {
        return 5;
      }
    }
    __ext_BVar6 = PtInRect(p0,p1);
    if (__ext_BVar6 == 0) {
      return p2;
    }
  }
  return 2;
}
// void __cdecl DrawBorder(CDC * param_1, CRect * param_2, EDGES param_3)
// address 14006265c
void param_3_120(CDC * p0, CRect * p1, EDGES p2) {
  int iVar1;
  int iVar2;
  uint32_t __ext_DVar3;
  uint32_t __ext_DVar4;
  CBrush *__ext_pCVar5;
  int iVar6;
  int __ext_h;
  
  if (__ext_moduleInit == 0) {
    InitTrackers();
  }
  iVar1 = *(int *)(p1 + 0xc);
  iVar2 = *(int *)(p1 + 8);
  iVar6 = iVar2 - *(int *)p1;
  __ext_h = (iVar1 - *(int *)(p1 + 4)) + -10;
  __ext_DVar3 = GetSysColor(5);
  __ext_DVar4 = GetSysColor(0xd);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_DVar3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_DVar4);
  __ext_pCVar5 = __ext_CDC_SelectObject(p0,(CBrush *)__mk_addr_of(__ext_PTR__vftable__1400d8160));
  PatBlt(*(void * *)(p0 + 8),*(int *)p1 + 5,*(int *)(p1 + 4) + 2,iVar6 + -10,1,0xf00021)
  ;
  PatBlt(*(void * *)(p0 + 8),*(int *)p1 + 5,iVar1 + -3,iVar6 + -10,1,0xf00021);
  PatBlt(*(void * *)(p0 + 8),iVar2 + -3,*(int *)(p1 + 4) + 5,1,__ext_h,0xf00021);
  PatBlt(*(void * *)(p0 + 8),*(int *)p1 + 2,*(int *)(p1 + 4) + 5,1,__ext_h,0xf00021);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400627e6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDC_SelectObject(p0,__ext_pCVar5);
  return;
}
// void __cdecl DrawHandles(CDC * param_1, CRect * param_2, EDGES param_3)
// address 1400627f8
void param_3_121(CDC * p0, CRect * p1, EDGES p2) {
  int __ext_x;
  int __ext_y;
  uint8_t bVar1;
  uint8_t bVar2;
  uint8_t bVar3;
  uint8_t bVar4;
  uint8_t bVar5;
  int __ext_x_00;
  int __ext_y_00;
  int iVar6;
  uint32_t __ext_DVar7;
  CGdiObject *__ext_pCVar8;
  void * __ext_pHVar9;
  void *__ext_pvVar10;
  CDC local_68 [8];
  uint8_t *local_60;
  
  bVar1 = (uint8_t)p2;
  __ext_pvVar10 = (void *)0x0;
  if (__ext_moduleInit == 0) {
    InitTrackers();
  }
  __ext_x = *(int *)(p1 + 8) + -5;
  __ext_y = *(int *)(p1 + 0xc) + -5;
  __ext_x_00 = ((*(int *)(p1 + 8) - *(int *)p1) + 1) / 2 + -2 + *(int *)p1;
  __ext_y_00 = ((*(int *)(p1 + 0xc) - *(int *)(p1 + 4)) + 1) / 2 + -2 + *(int *)(p1 + 4);
  if (((bVar1 & 3) == 3) || (bVar4 = false, (p2 & 0x10) != 0)) {
    bVar4 = true;
  }
  if (((bVar1 & 6) == 6) || (bVar2 = false, (p2 & 0x20) != 0)) {
    bVar2 = true;
  }
  if (((bVar1 & 9) == 9) || (bVar5 = false, (p2 & 0x40) != 0)) {
    bVar5 = true;
  }
  if (((bVar1 & 0xc) == 0xc) || (bVar3 = false, (char)bVar1 < '\0')) {
    bVar3 = true;
  }
  __ext_CDC_CDC(local_68);
  __ext_pHVar9 = (void *)0x0;
  if (p0 != (CDC *)0x0) {
    __ext_pHVar9 = *(void * *)(p0 + 8);
  }
  __ext_pHVar9 = CreateCompatibleDC(__ext_pHVar9);
  iVar6 = __ext_CDC_Attach(local_68,__ext_pHVar9);
  if (iVar6 == 0) {
    __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x1a;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x555555);
    __ext_DVar7 = GetSysColor(5);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_DVar7);
    __ext_pCVar8 = __ext_CDC_SelectGdiObject(local_60,__ext_DAT_1400d8158);
    if (bVar4) {
      BitBlt(*(void * *)(p0 + 8),*(int *)p1,*(int *)(p1 + 4),5,5,local_60,0,0,0xcc0020);
    }
    if ((p2 & 2) != 0) {
      BitBlt(*(void * *)(p0 + 8),__ext_x_00,*(int *)(p1 + 4),5,5,local_60,0,0,0xcc0020);
    }
    if (bVar2) {
      BitBlt(*(void * *)(p0 + 8),__ext_x,*(int *)(p1 + 4),5,5,local_60,0,0,0xcc0020);
    }
    if ((p2 & 4) != 0) {
      BitBlt(*(void * *)(p0 + 8),__ext_x,__ext_y_00,5,5,local_60,0,0,0xcc0020);
    }
    if (bVar3) {
      BitBlt(*(void * *)(p0 + 8),__ext_x,__ext_y,5,5,local_60,0,0,0xcc0020);
    }
    if ((p2 & 8) != 0) {
      BitBlt(*(void * *)(p0 + 8),__ext_x_00,__ext_y,5,5,local_60,0,0,0xcc0020);
    }
    if (bVar5) {
      BitBlt(*(void * *)(p0 + 8),*(int *)p1,__ext_y,5,5,local_60,0,0,0xcc0020);
    }
    if ((p2 & 1) != 0) {
      BitBlt(*(void * *)(p0 + 8),*(int *)p1,__ext_y_00,5,5,local_60,0,0,0xcc0020);
    }
    if (__ext_pCVar8 != (CGdiObject *)0x0) {
      __ext_pvVar10 = *(void **)(__ext_pCVar8 + 8);
    }
    __ext_CDC_SelectGdiObject(local_60,__ext_pvVar10);
  }
  __ext_CDC_CDC(local_68);
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CUndoBmObj * this)
// address 140062bc0
CRuntimeClass * self_512(CUndoBmObj * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCUndoBmObj);
}
// void * __thiscall `scalar_deleting_destructor'(CBmObjSequence * this, uint param_1)
// address 140062bd0
void * param_1_429(CBmObjSequence * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CBmObjSequence(CBmObjSequence * this)
// address 140062c10
void self_513(CBmObjSequence * p0) {
  int iVar1;
  uint8_t __ext_auStack_68 [32];
  uchar local_48 [4];
  int local_44;
  int local_40 [2];
  CString local_38 [8];
  HGDIOBJ local_30;
  uint64_t local_28;
  uchar local_20 [16];
  uint64_t local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x30) = 0;
  if (0 < *(int64_t *)(p0 + 0x10)) {
    do {
      __ext_Retrieve(p0,local_48,1);
      __ext_Retrieve(p0,local_20,8);
      __ext_Retrieve(p0,(uchar *)&local_44,4);
      if (local_48[0] == '\x02') {
LAB_140062d2d:
        __ext_Retrieve(p0,(uchar *)local_40,4);
        iVar1 = *(int *)(p0 + 0x30);
        if (local_44 == 1000) {
          __ext_Retrieve(p0,local_20,0x10);
          __ext_Retrieve(p0,(uchar *)&local_30,8);
          if (local_30 != (HGDIOBJ)0x0) {
            DeleteObject(local_30);
          }
        }
        *(int *)(p0 + 0x30) = local_40[0] + iVar1;
      }
      else {
        if (((local_48[0] == '\x03') || (local_48[0] == '\x04')) || (local_48[0] == '\x05')) {
          iVar1 = 4;
        }
        else if (local_48[0] == '\x06') {
          iVar1 = 8;
        }
        else {
          if (local_48[0] == '\a') {
            __ext_CString_CString(local_38);
            __ext_RetrieveStr(p0,local_38);
            __ext_CString_CString(local_38);
            goto LAB_140062d8d;
          }
          if (local_48[0] != '\b') {
            if (local_48[0] == '\t') {
              iVar1 = 0x10;
              goto LAB_140062d22;
            }
            if (local_48[0] != '\n') goto LAB_140062d2d;
          }
          iVar1 = 8;
        }
LAB_140062d22:
        __ext_Retrieve(p0,local_20,iVar1);
      }
LAB_140062d8d:;
    } while ((int64_t)*(int *)(p0 + 0x30) < *(int64_t *)(p0 + 0x10));
  }
  __ext_CString_CString((CString *)(p0 + 0x38));
  __ext_CByteArray_CByteArray((CByteArray *)p0);
  return;
}
// void __thiscall Retrieve(CBmObjSequence * this, uchar * param_1, int param_2)
// address 140062de8
void param_2_209(CBmObjSequence * p0, uchar * p1, int p2) {
  code_t *__ext_pcVar1;
  int64_t lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < p2) {
    do {
      lVar2 = (int64_t)*(int *)(p0 + 0x30);
      *(int *)(p0 + 0x30) = *(int *)(p0 + 0x30) + 1;
      if ((lVar2 < 0) || (*(int64_t *)(p0 + 0x10) <= lVar2)) {
        AfxThrowInvalidArgException();
        __ext_pcVar1 = (code_t *)__ext_swi(3);
        (*__ext_pcVar1)();
        return;
      }
      iVar3 = iVar3 + 1;
      *p1 = *(uchar *)(lVar2 + *(int64_t *)(p0 + 8));
      p1 = p1 + 1;
    } while (iVar3 < p2);
  }
  return;
}
// void __thiscall RetrieveStr(CBmObjSequence * this, CString * param_1)
// address 140062e3c
void param_1_430(CBmObjSequence * p0, CString * p1) {
  code_t *__ext_pcVar1;
  uint16_t *__ext_puVar2;
  int64_t lVar3;
  int iVar4;
  int local_res18 [4];
  
  __ext_Retrieve(p0,(uchar *)local_res18,4);
  if (local_res18[0] == 0) {
    __ext_CString_Empty(p1);
  }
  else {
    __ext_puVar2 = __ext_CString_GetBufferSetLength(p1,local_res18[0]);
    iVar4 = 0;
    if (0 < local_res18[0]) {
      do {
        lVar3 = (int64_t)*(int *)(p0 + 0x30);
        *(int *)(p0 + 0x30) = *(int *)(p0 + 0x30) + 1;
        if ((lVar3 < 0) || (*(int64_t *)(p0 + 0x10) <= lVar3)) {
          AfxThrowInvalidArgException();
          __ext_pcVar1 = (code_t *)__ext_swi(3);
          (*__ext_pcVar1)();
          return;
        }
        *(uint8_t *)__ext_puVar2 = *(uint8_t *)(lVar3 + *(int64_t *)(p0 + 8));
        __ext_puVar2 = (uint16_t *)((int64_t)__ext_puVar2 + 1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_res18[0]);
    }
    __ext_CString_ReleaseBuffer(p1,local_res18[0]);
  }
  return;
}
// int __thiscall IsUseful(CBmObjSequence * this, CBitmapObj * * param_1, int * param_2)
// address 140062efc
int param_2_210(CBmObjSequence * p0, CBitmapObj ** p1, int * p2) {
  code_t *__ext_pcVar1;
  int64_t lVar2;
  int iVar3;
  int local_res8 [2];
  int local_res20;
  uint32_t __ext_uStackX_24;
  int local_28 [2];
  uchar local_20 [8];
  
  *(uint32_t *)(p0 + 0x30) = 0;
  lVar2 = *(int64_t *)(p0 + 0x10);
  iVar3 = 0;
  if (0 < lVar2) {
    do {
      if ((iVar3 < 0) || (lVar2 <= iVar3)) {
        AfxThrowInvalidArgException();
        __ext_pcVar1 = (code_t *)__ext_swi(3);
        iVar3 = (*__ext_pcVar1)();
        return iVar3;
      }
      if (*(char *)((int64_t)iVar3 + *(int64_t *)(p0 + 8)) != '\x02') break;
      __ext_Retrieve(p0,(uchar *)local_res8,1);
      __ext_Retrieve(p0,local_20,8);
      __ext_Retrieve(p0,(uchar *)&local_res20,4);
      __ext_Retrieve(p0,(uchar *)local_28,4);
      if (1 < local_res20 - 0x3e9U) {
        *(int *)(p0 + 0x30) = *(int *)(p0 + 0x30) + -0x11;
        iVar3 = *(int *)(p0 + 0x30);
        lVar2 = *(int64_t *)(p0 + 0x10);
        break;
      }
      iVar3 = local_28[0] + *(int *)(p0 + 0x30);
      *(int *)(p0 + 0x30) = iVar3;
      lVar2 = *(int64_t *)(p0 + 0x10);
    } while (iVar3 < lVar2);
  }
  if (iVar3 == lVar2) {
    iVar3 = 0;
  }
  else {
    __ext_Retrieve(p0,(uchar *)local_res8,1);
    if (((char)local_res8[0] - 7U & 0xfd) == 0) {
      __ext_Retrieve(p0,(uchar *)&local_res20,8);
      __ext_Retrieve(p0,(uchar *)local_res8,4);
      *p2 = local_res8[0];
      *p1 = (CBitmapObj *)CONCAT44(__ext_uStackX_24,local_res20);
    }
    *(uint32_t *)(p0 + 0x30) = 0;
    iVar3 = 1;
  }
  return iVar3;
}
// void __thiscall Apply(CBmObjSequence * this)
// address 140063048
void self_514(CBmObjSequence * p0) {
  uchar local_res8 [8];
  uint32_t local_res10 [2];
  int local_res18 [2];
  CBitmapObj *local_res20;
  
  *(uint32_t *)(p0 + 0x30) = 0;
  if (0 < *(int64_t *)(p0 + 0x10)) {
    do {
      __ext_Retrieve(p0,local_res8,1);
      __ext_Retrieve(p0,(uchar *)&local_res20,8);
      __ext_Retrieve(p0,(uchar *)local_res10,4);
      if ((local_res8[0] == '\x02') || ((local_res8[0] != '\x03' && (local_res8[0] != '\x05')))) {
        __ext_CBitmapObj_UndoAction(local_res20,p0,local_res10[0]);
      }
      else {
        __ext_Retrieve(p0,(uchar *)local_res18,4);
        __ext_CBitmapObj_SetIntProp(local_res20,local_res10[0],local_res18[0],false);
      }
    } while ((int64_t)*(int *)(p0 + 0x30) < *(int64_t *)(p0 + 0x10));
  }
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CUndoBmObj * this, uint param_1)
// address 140063110
void * param_1_431(CUndoBmObj * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Flush(p0);
  __ext_CObList_CObList((CObList *)(p0 + 0xa18));
  __ext_CBitmapObj_CBitmapObj((CBitmapObj *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall BeginUndo(CUndoBmObj * this, ushort * param_1, int param_2)
// address 140063180
void param_2_211(CUndoBmObj * p0, uint16_t * p1, int p2) {
  CByteArray *__ext_this_00;
  
  __ext_DAT_1400dfc48 = __ext_DAT_1400dfc48 + 1;
  if (__ext_DAT_1400dfc48 == 1) {
    if (p2 != 0) {
      for (; 0 < __ext_DAT_1400dfca0; __ext_DAT_1400dfca0 = __ext_DAT_1400dfca0 + -1) {
        if (*(int64_t *)(__ext_DAT_1400dfc70 + 0x10) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
        __ext_CObList_RemoveHead((CObList *)__mk_addr_of(__ext_DAT_1400dfc68));
      }
    }
    __ext_this_00 = __ext_operator_new(0x40);
    if (__ext_this_00 == (CByteArray *)0x0) {
      __ext_this_00 = (CByteArray *)0x0;
    }
    else {
      __ext_CByteArray_CByteArray(__ext_this_00);
      *(uint8_t ***)__ext_this_00 = __ext_CBmObjSequence_vftable;
      __ext_CString_CString((CString *)(__ext_this_00 + 0x38));
      __ext_CByteArray_SetSize(__ext_this_00,0,100);
      *(uint32_t *)(__ext_this_00 + 0x30) = 0;
      *(uint64_t *)(__ext_this_00 + 0x28) = 0xbff0000000000000;
    }
    __ext_DAT_1400dfca8 = (uint64_t *)__ext_this_00;
    __ext_CString_operator=((CString *)(__ext_this_00 + 0x38),p1);
    __ext_DAT_1400dfdb0 = 0;
  }
  return;
}
// void __thiscall EndUndo(CUndoBmObj * this)
// address 1400632b0
void self_515(CUndoBmObj * p0) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  CUndoBmObj *__ext_this_00;
  
  __ext_DAT_1400dfc48 = __ext_DAT_1400dfc48 + -1;
  if (__ext_DAT_1400dfc48 == 0) {
    iVar1 = __ext_CBmObjSequence_IsUseful
                      (__ext_DAT_1400dfca8,(CBitmapObj **)__mk_addr_of(__ext_DAT_1400dfc58),(int *)__mk_addr_of(__ext_DAT_1400dfc60));
    if (iVar1 == 0) {
      if (__ext_DAT_1400dfca8 != (CBmObjSequence *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dfca8,1);
      }
      __ext_DAT_1400dfca8 = (CBmObjSequence *)0x0;
      return;
    }
    __ext_this_00 = (CUndoBmObj *)__mk_addr_of(__ext_DAT_1400dfc68);
    if (__ext_DAT_1400dfca0 < 1) {
      __ext_CObList_AddHead((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),(CObject *)__ext_DAT_1400dfca8);
    }
    else {
      __ext_p_Var2 = __ext_CObList_FindIndex((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),(int64_t)(__ext_DAT_1400dfca0 + -1));
      __ext_this_00 = (CUndoBmObj *)__mk_addr_of(__ext_DAT_1400dfc68);
      __ext_CObList_InsertAfter((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),__ext_p_Var2,(CObject *)__ext_DAT_1400dfca8);
    }
    __ext_DAT_1400dfca8 = (CBmObjSequence *)0x0;
    __ext_Truncate(__ext_this_00);
    if (__ext_DAT_1400dfdb0 != 0) {
      __ext_Flush(__mk_addr_of(__ext_theUndo));
    }
  }
  return;
}
// void __thiscall Truncate(CUndoBmObj * this)
// address 140063390
void self_516(CUndoBmObj * p0) {
  CBmObjSequence *__ext_this_00;
  code_t *__ext_pcVar1;
  double dVar2;
  uint8_t bVar3;
  uint8_t *__ext_p_Var4;
  int iVar5;
  uint8_t *__ext_p_Var6;
  int iVar7;
  double dVar8;
  
  iVar7 = 0;
  dVar2 = 0.0;
  bVar3 = false;
  __ext_p_Var6 = __ext_CObList_FindIndex((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),(int64_t)__ext_DAT_1400dfca0);
__ext_joined_r0x0001400633d5:
  __ext_p_Var4 = __ext_p_Var6;
  if (__ext_p_Var4 == (uint8_t *)0x0) {
    return;
  }
  iVar7 = iVar7 + 1;
  iVar5 = __ext_AfxIsValidAddress(__ext_p_Var4,0x18,1);
  if (iVar5 == 0) {
    AfxThrowInvalidArgException();
    __ext_pcVar1 = (code_t *)__ext_swi(3);
    (*__ext_pcVar1)();
    return;
  }
  __ext_p_Var6 = *(uint8_t **)__ext_p_Var4;
  __ext_this_00 = *(CBmObjSequence **)(__ext_p_Var4 + 0x10);
  if (!bVar3) goto code_r0x00014006340f;
  goto LAB_140063435;
code_r0x00014006340f:
  dVar8 = __ext_CBmObjSequence_GetUndoSize(__ext_this_00);
  dVar2 = dVar2 + dVar8;
  if (((__ext____real_40f9000000000000 <= dVar2) && (5 < iVar7)) || (__ext_DAT_1400dfc64 < iVar7)) {
    bVar3 = true;
LAB_140063435:
    __ext_CObList_RemoveAt((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),__ext_p_Var4);
    if (__ext_this_00 != (CBmObjSequence *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
    }
  }
  goto __ext_joined_r0x0001400633d5;
}
// STUBBED: double __thiscall GetUndoSize(CBmObjSequence * this)
// address 1400634a4
double self_517(...) { return {}; }
// void __thiscall DoUndo(CUndoBmObj * this)
// address 1400636f0
void self_518(CUndoBmObj * p0) {
  code_t *__ext_pcVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t *__ext_p_Var4;
  CCmdTarget *__ext_this_00;
  CUndoBmObj *__ext_this_01;
  CBmObjSequence *__ext_this_02;
  
  __ext_pAVar3 = AfxGetModuleState();
  __ext_this_00 = *(CCmdTarget **)(__ext_pAVar3 + 8);
  __ext_CCmdTarget_BeginWaitCursor(__ext_this_00);
  if (__ext_DAT_1400dfca0 != __ext_DAT_1400dfc80) {
    __ext__DAT_1400dfcb0 = 1;
    __ext_p_Var4 = __ext_CObList_FindIndex((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),(int64_t)__ext_DAT_1400dfca0);
    iVar2 = __ext_AfxIsValidAddress(__ext_p_Var4,0x18,1);
    if (iVar2 == 0) {
      AfxThrowInvalidArgException();
      __ext_pcVar1 = (code_t *)__ext_swi(3);
      (*__ext_pcVar1)();
      return;
    }
    __ext_this_00 = *(CCmdTarget **)(__ext_p_Var4 + 0x10);
    __ext_this_01 = *(CUndoBmObj **)(__ext_this_00 + 0x38);
    __ext_TraceUndo((uint16_t *)__ext_this_01);
    __ext_BeginUndo(__ext_this_01,*(uint16_t **)(__ext_this_00 + 0x38),0);
    __ext_CObList_RemoveAt((CObList *)__mk_addr_of(__ext_DAT_1400dfc68),__ext_p_Var4);
    __ext_this_02 = (CBmObjSequence *)__ext_this_00;
    __ext_CBmObjSequence_Apply((CBmObjSequence *)__ext_this_00);
    __ext__DAT_1400dfc58 = 0;
    __ext__DAT_1400dfc60 = 0;
    __ext_EndUndo((CUndoBmObj *)__ext_this_02);
    __ext__DAT_1400dfc58 = 0;
    __ext__DAT_1400dfc60 = 0;
    __ext__DAT_1400dfcb0 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
    if (__ext_DAT_1400dfc80 != 0) {
      __ext_DAT_1400dfca0 = __ext_DAT_1400dfca0 + 1;
    }
  }
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)__ext_this_00);
  return;
}
// void __thiscall Flush(CUndoBmObj * this)
// address 14006381c
void self_519(CUndoBmObj * p0) {
  CObject *__ext_pCVar1;
  
  if ((CObList *)(p0 + 0xa18) != (CObList *)0x0) {
    while (*(int64_t *)(p0 + 0xa30) != 0) {
      __ext_pCVar1 = __ext_CObList_RemoveHead((CObList *)(p0 + 0xa18));
      if (__ext_pCVar1 != (CObject *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,1);
      }
    }
  }
  *(uint32_t *)(p0 + 0xa00) = 0;
  *(uint32_t *)(p0 + 0xa50) = 0;
  __ext_DAT_1400dfdb0 = 1;
  return;
}