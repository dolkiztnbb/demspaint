#include "recovered.h"
// original compilation unit: _misc11.cpp
// void * __thiscall `vector_deleting_destructor'(CDrawStrokeOperation * this, uint param_1)
// address 14008f470
void * param_1_640(CDrawStrokeOperation * p0, uint32_t p1) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_PGS_PGSFactory_DeleteBrush(*(PGSBrush **)(p0 + 0x38));
  if (*(int *)(p0 + 0x58) != 0) {
    __ext_PGS_PGSFactory_DeleteGraphics(*(PGSGraphics **)(p0 + 0x48));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x50),*(uint64_t *)(p0 + 0x40),p0 + 0x24,__ext_in_R9,uVar1);
  }
  if (*(void **)(p0 + 0x88) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x88));
  }
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0x98) = 0;
  if (*(void **)(p0 + 0x68) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x68));
  }
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint8_t ***)p0 = __ext_COperation_vftable;
  __ext_CEventPublisher_CEventPublisher((CEventPublisher *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: bool __thiscall Update(CDrawStrokeOperation * this, CAddPointModifier * param_1)
// address 14008f560
uint8_t param_1_641(...) { return {}; }
// bool __thiscall Update(CDrawStrokeOperation * this, CDiscardOperationModifier * param_1)
// address 14008f740
uint8_t param_1_642(CDrawStrokeOperation * p0, CDiscardOperationModifier * p1) {
  uint32_t local_18 [2];
  CDrawStrokeOperation *local_10;
  
  p0[0x20] = (CDrawStrokeOperation)0x1;
  if (p1 != (CDiscardOperationModifier *)0x0) {
    local_18[0] = 0x15;
    local_10 = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  }
  return p1 != (CDiscardOperationModifier *)0x0;
}
// bool __thiscall Update(CDrawStrokeOperation * this, CAntiAliasModifier * param_1)
// address 14008f780
uint8_t param_1_643(CDrawStrokeOperation * p0, CAntiAliasModifier * p1) {
  uint32_t local_18 [2];
  CDrawStrokeOperation *local_10;
  
  p0[0xa0] = *(CDrawStrokeOperation *)p1;
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawStrokeOperation * this, CAddTrailOperationModifier * param_1)
// address 14008f7c0
uint8_t param_1_644(CDrawStrokeOperation * p0, CAddTrailOperationModifier * p1) {
  uint32_t local_18 [2];
  CDrawStrokeOperation *local_10;
  
  if (p1 != (CAddTrailOperationModifier *)0x0) {
    p0[0xa1] = (CDrawStrokeOperation)0x1;
    local_18[0] = 0x14;
    local_10 = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  }
  return p1 != (CAddTrailOperationModifier *)0x0;
}
// bool __thiscall Update(CDrawStrokeOperation * this, CResetLastDrawnIndexModifier * param_1)
// address 14008f810
uint8_t param_1_645(CDrawStrokeOperation * p0, CResetLastDrawnIndexModifier * p1) {
  *(uint32_t *)(p0 + 0xa8) = 0;
  return true;
}
// IOperationContext * __thiscall CreateOperationContext(CDrawStrokeOperation * this)
// address 14008f830
IOperationContext * self_639(CDrawStrokeOperation * p0) {
  IOperationContext *__ext_pIVar1;
  
  __ext_pIVar1 = __ext_operator_new(4);
  if (__ext_pIVar1 != (IOperationContext *)0x0) {
    *(uint32_t *)__ext_pIVar1 = 0;
  }
  return __ext_pIVar1;
}
// void __thiscall DeleteOperationContext(CDrawStrokeOperation * this, IOperationContext * param_1)
// address 14008f860
void param_1_646(CDrawStrokeOperation * p0, IOperationContext * p1) {
  if (p1 != (IOperationContext *)0x0) {
    __ext_operator_delete(p1);
  }
  return;
}
// bool __thiscall GetOptimizedDrawRect(CDrawStrokeOperation * this, PGSRect * param_1, int param_2)
// address 14008f884
uint8_t param_2_327(CDrawStrokeOperation * p0, PGSRect * p1, int p2) {
  int64_t lVar1;
  uint64_t uVar2;
  int iVar3;
  int __ext_dx;
  uint8_t bVar4;
  int32_t __ext_LVar5;
  int32_t __ext_LVar6;
  int32_t __ext_LVar7;
  int32_t __ext_LVar8;
  uint64_t uVar9;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_48;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  bVar4 = false;
  uVar9 = (uint64_t)p2;
  if ((*(int64_t *)(p0 + 0x68) == 0) ||
     (iVar3 = (int)(*(int64_t *)(p0 + 0x70) - *(int64_t *)(p0 + 0x68) >> 3), iVar3 < 1)) {
    *(uint64_t *)p1 = 0;
    *(uint64_t *)(p1 + 8) = 0;
  }
  else {
    local_48.right = 0;
    local_48.bottom = 0;
    local_48.left = 0;
    local_48.top = 0;
    SetRect(&local_48,0x7fffffff,0x7fffffff,-0x80000000,-0x80000000);
    if ((int64_t)uVar9 < (int64_t)iVar3) {
      lVar1 = *(int64_t *)(p0 + 0x68);
      __ext_LVar5 = local_48.bottom;
      __ext_LVar6 = local_48.right;
      __ext_LVar7 = local_48.top;
      __ext_LVar8 = local_48.left;
      do {
        if ((lVar1 == 0) || ((uint64_t)(*(int64_t *)(p0 + 0x70) - lVar1 >> 3) <= uVar9)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          std_vector_Xran();
        }
        if (*(int *)(lVar1 + uVar9 * 8) < __ext_LVar8) {
          __ext_LVar8 = *(int *)(lVar1 + uVar9 * 8);
        }
        if (*(int *)(lVar1 + 4 + uVar9 * 8) < __ext_LVar7) {
          __ext_LVar7 = *(int *)(lVar1 + 4 + uVar9 * 8);
        }
        local_48.top = __ext_LVar7;
        local_48.left = __ext_LVar8;
        if (__ext_LVar6 < *(int *)(lVar1 + uVar9 * 8)) {
          __ext_LVar6 = *(int *)(lVar1 + uVar9 * 8);
        }
        if (__ext_LVar5 < *(int *)(lVar1 + 4 + uVar9 * 8)) {
          __ext_LVar5 = *(int *)(lVar1 + 4 + uVar9 * 8);
        }
        uVar9 = uVar9 + 1;
        local_48.bottom = __ext_LVar5;
        local_48.right = __ext_LVar6;
      } while ((int64_t)uVar9 < (int64_t)iVar3);
    }
    uVar2 = *(uint64_t *)(p0 + 0x38);
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_dx = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2);
    InflateRect(&local_48,__ext_dx,iVar3);
    bVar4 = true;
    *(uint64_t *)p1 = local_48._0_8_;
    *(uint64_t *)(p1 + 8) = local_48._8_8_;
  }
  return bVar4;
}
// bool __thiscall GetOptimizedDrawRect(CDrawStrokeOperation * this, PGSRect * param_1, IOperationContext * param_2)
// address 14008fa00
uint8_t param_2_328(CDrawStrokeOperation * p0, PGSRect * p1, IOperationContext * p2) {
  uint8_t bVar1;
  int iVar2;
  
  bVar1 = __ext_GetOptimizedDrawRect(p0,p1,*(int *)p2);
  iVar2 = 0;
  if (bVar1) {
    if (*(int64_t *)(p0 + 0x68) != 0) {
      iVar2 = (int)(*(int64_t *)(p0 + 0x70) - *(int64_t *)(p0 + 0x68) >> 3);
    }
    *(int *)p2 = iVar2 + -1;
  }
  return bVar1;
}
// bool __thiscall Render(CDrawStrokeOperation * this, PGSBitmap * param_1, PGSBitmap * param_2)
// address 14008fa50
uint8_t param_2_329(CDrawStrokeOperation * p0, PGSBitmap * p1, PGSBitmap * p2) {
  uint8_t uVar1;
  uint8_t __ext_auStack_58 [48];
  uint64_t local_28;
  uint64_t local_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_20 = 0;
  local_28 = 0;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (uint8_t)uVar1;
}
// bool __thiscall Render(CDrawStrokeOperation * this, PGSBitmap * param_1, PGSBitmap * param_2, PGSRect * param_3)
// address 14008faa0
uint8_t param_3_163(CDrawStrokeOperation * p0, PGSBitmap * p1, PGSBitmap * p2, PGSRect * p3) {
  int iVar1;
  uint8_t bVar2;
  uint8_t uVar3;
  int iVar4;
  PGSGraphics *__ext_this_00;
  
  if (p0[0x20] != (CDrawStrokeOperation)0x0) {
    return true;
  }
  __ext_this_00 = __ext_PGS_PGSFactory_CreateGraphics(p1);
  iVar1 = *(int *)(p3 + 0xc);
  iVar4 = *(int *)(p3 + 4) - iVar1;
  if (*(int *)(p3 + 4) <= iVar1) {
    iVar4 = iVar1 - *(int *)(p3 + 4);
  }
  if (iVar4 != 0) {
    iVar1 = *(int *)(p3 + 8);
    iVar4 = *(int *)p3 - iVar1;
    if (*(int *)p3 <= iVar1) {
      iVar4 = iVar1 - *(int *)p3;
    }
    if (iVar4 != 0) {
      bVar2 = __ext_PGS_PGSGraphics_SetClipRect(__ext_this_00,p3);
      uVar3 = 0;
      if (!bVar2) goto LAB_14008fb30;
    }
  }
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_this_00,p2);
LAB_14008fb30:
  __ext_PGS_PGSFactory_DeleteGraphics(__ext_this_00);
  return (uint8_t)uVar3;
}
// STUBBED: bool __thiscall Render(CDrawStrokeOperation * this, PGSGraphics * param_1, PGSBitmap * param_2)
// address 14008fb60
uint8_t param_2_330(...) { return {}; }
// void __thiscall _Insert_n(vector<PGS::PGSPoint2,std::allocator<PGS::PGSPoint2>> * this, _Vector_iterator<PGS::PGSPoint2,std::allocator<PGS::PGSPoint2>> param_1, __uint64 param_2, PGSPoint2 * param_3)
// address 140090050
void param_4_93(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  void *__ext_pvVar1;
  int64_t lVar2;
  int64_t lVar3;
  void *__ext_pvVar4;
  PointF *__ext_pPVar5;
  uint64_t uVar6;
  int64_t lVar7;
  uint64_t uVar8;
  uint64_t *__ext_puVar9;
  uint64_t local_res18;
  bad_alloc local_40 [24];
  
  local_res18 = *p3;
  lVar3 = *(int64_t *)(p0 + 8);
  lVar7 = 0;
  if (lVar3 == 0) {
    uVar6 = 0;
    lVar2 = 0;
  }
  else {
    uVar6 = *(int64_t *)(p0 + 0x18) - lVar3 >> 3;
    lVar2 = *(int64_t *)(p0 + 0x10) - lVar3 >> 3;
  }
  if (lVar2 == 0x1fffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar3 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(int64_t *)(p0 + 0x10) - lVar3 >> 3;
  }
  if (uVar6 < lVar2 + 1U) {
    uVar8 = 0;
    if (uVar6 <= 0x1fffffffffffffff - (uVar6 >> 1)) {
      uVar8 = (uVar6 >> 1) + uVar6;
    }
    if (lVar3 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(int64_t *)(p0 + 0x10) - lVar3 >> 3;
    }
    if (uVar8 < lVar2 + 1U) {
      if (lVar3 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = *(int64_t *)(p0 + 0x10) - lVar3 >> 3;
      }
      uVar8 = lVar3 + 1;
    }
    if (uVar8 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar8;
      if (0xffffffffffffffff / uVar8 < 8) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar4 = __ext_operator_new(uVar6 << 3);
    __ext_pPVar5 = __ext__Uninit_copy
                       (*(uint64_t *)(p0 + 8),p1,__ext_pvVar4);
    __ext__Uninit_fill_n
              (__ext_pPVar5,1,&local_res18);
    __ext__Uninit_copy
              (p1,*(uint64_t *)(p0 + 0x10),__ext_pPVar5 + 8);
    __ext_pvVar1 = *(void **)(p0 + 8);
    if (__ext_pvVar1 != (void *)0x0) {
      lVar7 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar1 >> 3;
      __ext_operator_delete(__ext_pvVar1);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar4 + uVar8 * 8);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext_pvVar4 + (lVar7 + 1) * 8);
    *(void **)(p0 + 8) = __ext_pvVar4;
  }
  else {
    lVar3 = *(int64_t *)(p0 + 0x10);
    if (lVar3 - (int64_t)p1 >> 3 == 0) {
      __ext__Uninit_copy
                (p1,lVar3,p1 + 1);
      __ext__Uninit_fill_n
                (*(int64_t *)(p0 + 0x10),
                 1 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 3),&local_res18);
      __ext_puVar9 = *(uint64_t **)(p0 + 0x10);
      *(uint64_t **)(p0 + 0x10) = __ext_puVar9 + 1;
      uVar6 = (uint64_t)((int64_t)__ext_puVar9 + (7 - (int64_t)p1)) >> 3;
      if (__ext_puVar9 < p1) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        return;
      }
    }
    else {
      __ext_puVar9 = (uint64_t *)(lVar3 + -8);
      __ext_pPVar5 = __ext__Uninit_copy
                         (__ext_puVar9,lVar3,lVar3);
      *(PointF **)(p0 + 0x10) = __ext_pPVar5;
      if (__ext_puVar9 != p1) {
        lVar3 = lVar3 - (int64_t)__ext_puVar9;
        do {
          __ext_puVar9 = __ext_puVar9 + -1;
          *(uint64_t *)(lVar3 + (int64_t)__ext_puVar9) = *__ext_puVar9;
        } while (__ext_puVar9 != p1);
      }
      uVar6 = (uint64_t)(p1 <= p1 + 1);
      if (p1 + 1 < p1) {
        return;
      }
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *p1 = local_res18;
      p1 = p1 + 1;
    }
  }
  return;
}
// void __thiscall ~COperationStockImpl(COperationStockImpl * this)
// address 1400902ec
void self_640(COperationStockImpl * p0) {
  *(uint8_t ***)p0 = __ext_COperation_vftable;
  __ext_CEventPublisher_CEventPublisher((CEventPublisher *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(COperation * this, uint param_1)
// address 140090310
void * param_1_647(COperation * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CEventPublisher_CEventPublisher((CEventPublisher *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall CDrawShapeOperation(CDrawShapeOperation * this)
// address 140090358
CDrawShapeOperation * self_641(CDrawShapeOperation * p0) {
  uint8_t *__ext_p_Var1;
  
  *(uint8_t ***)p0 = __ext_CEventPublisher_vftable;
  __ext_p_Var1 = __ext_std_list_Buynode
                     ((uint8_t *)p0
                     );
  *(uint8_t **)(p0 + 0x10) = __ext_p_Var1;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 0x24) = 0;
  p0[0x20] = (CDrawShapeOperation)0x0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x38) = 1;
  *(uint32_t *)(p0 + 0x3c) = 1;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint16_t *)(p0 + 0x70) = 1;
  p0[0x72] = (CDrawShapeOperation)0x0;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0x3ff0000000000000;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint64_t *)(p0 + 0xb0) = 0x3ff0000000000000;
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 200) = 1;
  *(uint32_t *)(p0 + 0xd0) = 0x3f800000;
  *(uint64_t *)(p0 + 0xd4) = 0x3f800000;
  *(uint32_t *)(p0 + 0xdc) = 0;
  p0[0xe0] = (CDrawShapeOperation)0x0;
  __ext_RefreshBrushes(p0);
  return p0;
}
// void __thiscall ~CDrawShapeOperation(CDrawShapeOperation * this)
// address 140090450
void self_642(CDrawShapeOperation * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(PGSBrush **)(p0 + 0x50) != (PGSBrush *)0x0) {
    __ext_PGS_PGSFactory_DeleteBrush(*(PGSBrush **)(p0 + 0x50));
  }
  if (*(PGSBrush **)(p0 + 0x58) != (PGSBrush *)0x0) {
    __ext_PGS_PGSFactory_DeleteBrush(*(PGSBrush **)(p0 + 0x58));
  }
  *(uint8_t ***)p0 = __ext_COperation_vftable;
  __ext_CEventPublisher_CEventPublisher((CEventPublisher *)p0);
  return;
}
// undefined __thiscall CDrawShapeOperation(CDrawShapeOperation * this, CDrawShapeOperation * param_1)
// address 14009049c
CDrawShapeOperation * param_1_648(CDrawShapeOperation * p0, CDrawShapeOperation * p1) {
  uint8_t *__ext_p_Var1;
  
  *(uint8_t ***)p0 = __ext_CEventPublisher_vftable;
  __ext_p_Var1 = __ext_std_list_Buynode
                     ((uint8_t *)p0
                     );
  *(uint8_t **)(p0 + 0x10) = __ext_p_Var1;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext_COperation_vftable;
  p0[0x20] = p1[0x20];
  *(uint32_t *)(p0 + 0x24) = *(uint32_t *)(p1 + 0x24);
  *(uint32_t *)(p0 + 0x28) = *(uint32_t *)(p1 + 0x28);
  *(uint32_t *)(p0 + 0x2c) = *(uint32_t *)(p1 + 0x2c);
  *(uint32_t *)(p0 + 0x30) = *(uint32_t *)(p1 + 0x30);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x38) = *(uint32_t *)(p1 + 0x38);
  *(uint32_t *)(p0 + 0x3c) = *(uint32_t *)(p1 + 0x3c);
  *(uint64_t *)(p0 + 0x40) = *(uint64_t *)(p1 + 0x40);
  *(uint64_t *)(p0 + 0x48) = *(uint64_t *)(p1 + 0x48);
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x60) = *(uint32_t *)(p1 + 0x60);
  *(uint32_t *)(p0 + 100) = *(uint32_t *)(p1 + 100);
  *(uint32_t *)(p0 + 0x68) = *(uint32_t *)(p1 + 0x68);
  *(uint32_t *)(p0 + 0x6c) = *(uint32_t *)(p1 + 0x6c);
  p0[0x70] = p1[0x70];
  p0[0x71] = p1[0x71];
  p0[0x72] = p1[0x72];
  *(uint64_t *)(p0 + 0x78) = *(uint64_t *)(p1 + 0x78);
  *(uint64_t *)(p0 + 0x80) = *(uint64_t *)(p1 + 0x80);
  *(uint64_t *)(p0 + 0x88) = *(uint64_t *)(p1 + 0x88);
  *(uint64_t *)(p0 + 0x90) = *(uint64_t *)(p1 + 0x90);
  *(uint64_t *)(p0 + 0x98) = *(uint64_t *)(p1 + 0x98);
  *(uint64_t *)(p0 + 0xa0) = *(uint64_t *)(p1 + 0xa0);
  *(uint64_t *)(p0 + 0xa8) = *(uint64_t *)(p1 + 0xa8);
  *(uint64_t *)(p0 + 0xb0) = *(uint64_t *)(p1 + 0xb0);
  *(uint32_t *)(p0 + 0xb8) = *(uint32_t *)(p1 + 0xb8);
  *(uint32_t *)(p0 + 0xbc) = *(uint32_t *)(p1 + 0xbc);
  *(uint32_t *)(p0 + 0xc0) = *(uint32_t *)(p1 + 0xc0);
  *(uint32_t *)(p0 + 0xc4) = *(uint32_t *)(p1 + 0xc4);
  *(uint32_t *)(p0 + 200) = *(uint32_t *)(p1 + 200);
  *(uint32_t *)(p0 + 0xcc) = *(uint32_t *)(p1 + 0xcc);
  *(uint32_t *)(p0 + 0xd0) = *(uint32_t *)(p1 + 0xd0);
  *(uint32_t *)(p0 + 0xd4) = *(uint32_t *)(p1 + 0xd4);
  *(uint32_t *)(p0 + 0xd8) = *(uint32_t *)(p1 + 0xd8);
  *(uint32_t *)(p0 + 0xdc) = *(uint32_t *)(p1 + 0xdc);
  p0[0xe0] = p1[0xe0];
  __ext_RefreshBrushes(p0);
  return p0;
}
// COperation * __thiscall Clone(CDrawShapeOperation * this)
// address 140090660
COperation * self_643(CDrawShapeOperation * p0) {
  CDrawShapeOperation *__ext_this_00;
  COperation *__ext_pCVar1;
  
  __ext_this_00 = __ext_operator_new(0xe8);
  __ext_pCVar1 = (COperation *)0x0;
  if (__ext_this_00 != (CDrawShapeOperation *)0x0) {
    __ext_pCVar1 = (COperation *)__ext_undef_call_any(__ext_this_00,p0);
  }
  return __ext_pCVar1;
}
// bool __thiscall Update(CDrawShapeOperation * this, CRefreshModifier * param_1)
// address 1400906b0
uint8_t param_1_649(CDrawShapeOperation * p0, CRefreshModifier * p1) {
  uint32_t local_18 [2];
  CDrawShapeOperation *local_10;
  
  if (p1 != (CRefreshModifier *)0x0) {
    local_18[0] = 0x14;
    local_10 = p0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  }
  return p1 != (CRefreshModifier *)0x0;
}
// bool __thiscall Update(CDrawShapeOperation * this, CUpdateColorModifier * param_1)
// address 1400906f0
uint8_t param_1_650(CDrawShapeOperation * p0, CUpdateColorModifier * p1) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  uint32_t local_18 [2];
  CDrawShapeOperation *local_10;
  
  __ext_puVar1 = *(uint64_t **)p1;
  __ext_puVar2 = *(uint64_t **)(p1 + 8);
  *(uint64_t *)(p0 + 0x78) = *__ext_puVar1;
  *(uint64_t *)(p0 + 0x80) = __ext_puVar1[1];
  *(uint64_t *)(p0 + 0x88) = __ext_puVar1[2];
  *(uint64_t *)(p0 + 0x90) = __ext_puVar1[3];
  *(uint64_t *)(p0 + 0x98) = *__ext_puVar2;
  *(uint64_t *)(p0 + 0xa0) = __ext_puVar2[1];
  *(uint64_t *)(p0 + 0xa8) = __ext_puVar2[2];
  *(uint64_t *)(p0 + 0xb0) = __ext_puVar2[3];
  __ext_RefreshBrushes(p0);
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawShapeOperation * this, CCreateRectModifier * param_1)
// address 140090790
uint8_t param_1_651(CDrawShapeOperation * p0, CCreateRectModifier * p1) {
  int iVar1;
  int iVar2;
  uint64_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  PGSMatrix *__ext_pPVar8;
  uint64_t *__ext_puVar9;
  uint8_t __ext_auStack_58 [32];
  uint32_t local_38 [2];
  CDrawShapeOperation *local_30;
  uint8_t local_28 [16];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  iVar7 = *(int *)(p0 + 0xc0);
  iVar6 = *(int *)(p0 + 0xb8);
  iVar1 = *(int *)(p0 + 0xc4);
  iVar2 = *(int *)(p0 + 0xbc);
  iVar5 = *(int *)(p1 + 8);
  iVar4 = *(int *)p1 - iVar5;
  if (*(int *)p1 <= iVar5) {
    iVar4 = iVar5 - *(int *)p1;
  }
  iVar5 = iVar6 - iVar7;
  if (iVar6 <= iVar7) {
    iVar5 = iVar7 - iVar6;
  }
  *(float *)(p0 + 0xd0) = (float)iVar4 / (float)iVar5;
  iVar7 = *(int *)(p1 + 0xc);
  iVar6 = *(int *)(p1 + 4) - iVar7;
  if (*(int *)(p1 + 4) <= iVar7) {
    iVar6 = iVar7 - *(int *)(p1 + 4);
  }
  iVar7 = iVar2 - iVar1;
  if (iVar2 <= iVar1) {
    iVar7 = iVar1 - iVar2;
  }
  *(float *)(p0 + 0xd4) = (float)iVar6 / (float)iVar7;
  iVar7 = *(int *)p1;
  iVar6 = iVar7 - *(int *)(p1 + 8);
  if (iVar7 <= *(int *)(p1 + 8)) {
    iVar6 = *(int *)(p1 + 8) - iVar7;
  }
  *(float *)(p0 + 0xd8) = (float)((double)iVar6 * __ext___real_3fe0000000000000 + (double)iVar7);
  iVar7 = *(int *)(p1 + 4);
  iVar6 = iVar7 - *(int *)(p1 + 0xc);
  if (iVar7 <= *(int *)(p1 + 0xc)) {
    iVar6 = *(int *)(p1 + 0xc) - iVar7;
  }
  *(float *)(p0 + 0xdc) = (float)((double)iVar6 * __ext___real_3fe0000000000000 + (double)iVar7);
  __ext_pPVar8 = __ext_CreateWorldTransformMatrix(p0);
  __ext_puVar9 = (uint64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_28,__ext_pPVar8);
  uVar3 = __ext_puVar9[1];
  *(uint64_t *)(p0 + 0x60) = *__ext_puVar9;
  *(uint64_t *)(p0 + 0x68) = uVar3;
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_pPVar8);
  __ext_UpdateBoundingRect(p0);
  local_38[0] = 0x14;
  local_30 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38,0);
  return true;
}
// STUBBED: bool __thiscall Update(CDrawShapeOperation * this, CUpdateRectModifier * param_1)
// address 140090950
uint8_t param_1_652(...) { return {}; }
// bool __thiscall Update(CDrawShapeOperation * this, CUpdateStrokeWidthModifier * param_1)
// address 140090c00
uint8_t param_1_653(CDrawShapeOperation * p0, CUpdateStrokeWidthModifier * p1) {
  uint32_t local_18 [2];
  CDrawShapeOperation *local_10;
  
  *(uint32_t *)(p0 + 200) = *(uint32_t *)p1;
  __ext_RefreshBrushes(p0);
  __ext_UpdateBoundingRect(p0);
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawShapeOperation * this, CRotateModifier * param_1)
// address 140090c60
uint8_t param_1_654(CDrawShapeOperation * p0, CRotateModifier * p1) {
  uint64_t uVar1;
  float fVar2;
  PGSMatrix *__ext_pPVar3;
  uint64_t *__ext_puVar4;
  float fVar5;
  uint8_t __ext_auStack_58 [32];
  uint32_t local_38 [2];
  CDrawShapeOperation *local_30;
  uint8_t local_28 [16];
  uint64_t local_18;
  
  fVar2 = __ext___real_43b40000;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  fVar5 = (float)*(int *)p1 + *(float *)(p0 + 0xcc);
  *(float *)(p0 + 0xcc) = fVar5;
  if (fVar2 < fVar5) {
    fVar5 = fVar5 - fVar2;
    *(float *)(p0 + 0xcc) = fVar5;
  }
  if (fVar5 < 0.0) {
    *(float *)(p0 + 0xcc) = fVar5 + fVar2;
  }
  __ext_pPVar3 = __ext_CreateWorldTransformMatrix(p0);
  __ext_puVar4 = (uint64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_28,__ext_pPVar3);
  uVar1 = __ext_puVar4[1];
  *(uint64_t *)(p0 + 0x60) = *__ext_puVar4;
  *(uint64_t *)(p0 + 0x68) = uVar1;
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_pPVar3);
  __ext_UpdateBoundingRect(p0);
  local_38[0] = 0x14;
  local_30 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38,0);
  return true;
}
// bool __thiscall Update(CDrawShapeOperation * this, CFlipModifier * param_1)
// address 140090d50
uint8_t param_1_655(CDrawShapeOperation * p0, CFlipModifier * p1) {
  uint32_t local_18 [2];
  CDrawShapeOperation *local_10;
  
  if (*p1 == (CFlipModifier)0x0) {
    p0[0x72] = (CDrawShapeOperation)(p0[0x72] == (CDrawShapeOperation)0x0);
  }
  else {
    p0[0x71] = (CDrawShapeOperation)(p0[0x71] == (CDrawShapeOperation)0x0);
  }
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawShapeOperation * this, CDiscardOperationModifier * param_1)
// address 140090da0
uint8_t param_1_656(CDrawShapeOperation * p0, CDiscardOperationModifier * p1) {
  uint32_t local_18 [2];
  CDrawShapeOperation *local_10;
  
  p0[0x20] = (CDrawShapeOperation)0x1;
  local_18[0] = 0x15;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawShapeOperation * this, CAntiAliasModifier * param_1)
// address 140090de0
uint8_t param_1_657(CDrawShapeOperation * p0, CAntiAliasModifier * p1) {
  uint32_t local_18 [2];
  CDrawShapeOperation *local_10;
  
  p0[0x70] = *(CDrawShapeOperation *)p1;
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawShapeOperation * this, CUpdateToolMediaModifier * param_1)
// address 140090e20
uint8_t param_1_658(CDrawShapeOperation * p0, CUpdateToolMediaModifier * p1) {
  uint32_t local_18 [2];
  CDrawShapeOperation *local_10;
  
  *(uint32_t *)(p0 + 0x38) = *(uint32_t *)p1;
  *(uint64_t *)(p0 + 0x40) = *(uint64_t *)(p1 + 8);
  *(uint32_t *)(p0 + 0x3c) = *(uint32_t *)(p1 + 4);
  *(uint64_t *)(p0 + 0x48) = *(uint64_t *)(p1 + 0x10);
  __ext_RefreshBrushes(p0);
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// void __thiscall RefreshLocation(CDrawShapeOperation * this)
// address 140090e80
void self_644(CDrawShapeOperation * p0) {
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(p0 + 0x60);
  iVar2 = iVar1 - *(int *)(p0 + 0x68);
  if (iVar1 <= *(int *)(p0 + 0x68)) {
    iVar2 = *(int *)(p0 + 0x68) - iVar1;
  }
  *(float *)(p0 + 0xd8) = (float)((double)iVar2 * __ext___real_3fe0000000000000 + (double)iVar1);
  iVar1 = *(int *)(p0 + 100);
  iVar2 = iVar1 - *(int *)(p0 + 0x6c);
  if (iVar1 <= *(int *)(p0 + 0x6c)) {
    iVar2 = *(int *)(p0 + 0x6c) - iVar1;
  }
  *(float *)(p0 + 0xdc) = (float)((double)iVar2 * __ext___real_3fe0000000000000 + (double)iVar1);
  return;
}
// PGSSolidBrush * __thiscall CreateSolidBrush(CDrawShapeOperation * this)
// address 140090f10
PGSSolidBrush * self_645(CDrawShapeOperation * p0) {
  PGSSolidBrush *__ext_pPVar1;
  
  __ext_pPVar1 = __ext_PGS_PGSFactory_CreateSolidBrush(*(int *)(p0 + 200),(PGSColor *)(p0 + 0x98));
  return __ext_pPVar1;
}
// void __thiscall RefreshBrushes(CDrawShapeOperation * this)
// address 140090f28
void self_646(CDrawShapeOperation * p0) {
  int iVar1;
  int64_t lVar2;
  uint8_t bVar3;
  PGSSkeletalStrokeBitmap *__ext_pPVar4;
  PGSBitmap *__ext_pPVar5;
  PGSTextureSkeletalStrokeBrush *__ext_pPVar6;
  uint64_t uVar7;
  PGSBitmap *__ext_pPVar8;
  PGSSolidBrush *__ext_pPVar9;
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint8_t local_64;
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint8_t local_38;
  uint64_t local_34;
  uint64_t __ext_uStack_2c;
  uint32_t local_24;
  uint32_t local_20;
  
  if (*(PGSBrush **)(p0 + 0x50) != (PGSBrush *)0x0) {
    __ext_PGS_PGSFactory_DeleteBrush(*(PGSBrush **)(p0 + 0x50));
    *(uint64_t *)(p0 + 0x50) = 0;
  }
  iVar1 = *(int *)(p0 + 0x38);
  bVar3 = false;
  if ((iVar1 == 3) || (iVar1 - 5U < 3)) {
    bVar3 = true;
  }
  if (((iVar1 == 1) || (iVar1 == 8)) || ((bVar3 && (*(uint32_t *)(p0 + 200) < 4)))) {
    uVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint64_t *)(p0 + 0x50) = uVar7;
  }
  else if ((iVar1 == 3) || (iVar1 - 5U < 3)) {
    lVar2 = *(int64_t *)(p0 + 0x40);
    local_74 = 0;
    local_78 = *(uint32_t *)(lVar2 + 0x20);
    local_70 = *(uint32_t *)(lVar2 + 0x28);
    local_6c = *(uint32_t *)(lVar2 + 0x2c);
    local_68 = *(uint32_t *)(lVar2 + 0x30);
    local_64 = *(uint8_t *)(lVar2 + 0x34);
    __ext_pPVar4 = __ext_PGS_PGSFactory_CreateSkeletalStrokeBitmap
                       (*(uint8_t **)(lVar2 + 0x10),(PGS_SKELETALSTROKE_BMPPARAM *)&local_78);
    __ext_pPVar5 = __ext_PGS_PGSFactory_CreateBitmap(*(uint8_t **)(*(int64_t *)(p0 + 0x40) + 0x18));
    lVar2 = *(int64_t *)(p0 + 0x40);
    local_34 = *(uint64_t *)(lVar2 + 0x5c);
    __ext_uStack_2c = *(uint64_t *)(lVar2 + 100);
    local_38 = *(uint8_t *)(lVar2 + 0x58);
    local_20 = *(uint32_t *)(lVar2 + 0x70);
    local_24 = *(uint32_t *)(lVar2 + 0x6c);
    local_58 = *(uint64_t *)(p0 + 0x98);
    __ext_uStack_50 = *(uint64_t *)(p0 + 0xa0);
    local_48 = *(uint64_t *)(p0 + 0xa8);
    __ext_uStack_40 = *(uint64_t *)(p0 + 0xb0);
    __ext_pPVar6 = __ext_PGS_PGSFactory_CreateTextureSkeletalStrokeBrush
                       (*(int *)(p0 + 200),__ext_pPVar4,__ext_pPVar5,
                        (PGS_SKELETALSTROKEBRUSH_PARAM *)&local_58);
    *(PGSTextureSkeletalStrokeBrush **)(p0 + 0x50) = __ext_pPVar6;
    __ext_PGS_PGSFactory_DeleteBitmap((PGSBitmap *)__ext_pPVar4);
    __ext_PGS_PGSFactory_DeleteBitmap(__ext_pPVar5);
  }
  if (*(PGSBrush **)(p0 + 0x58) != (PGSBrush *)0x0) {
    __ext_PGS_PGSFactory_DeleteBrush(*(PGSBrush **)(p0 + 0x58));
    *(uint64_t *)(p0 + 0x58) = 0;
  }
  iVar1 = *(int *)(p0 + 0x3c);
  if ((iVar1 == 1) || (iVar1 == 8)) {
    __ext_pPVar9 = __ext_PGS_PGSFactory_CreateSolidBrush(*(int *)(p0 + 200),(PGSColor *)(p0 + 0x78));
    *(PGSSolidBrush **)(p0 + 0x58) = __ext_pPVar9;
  }
  else if ((iVar1 == 3) || (iVar1 - 5U < 3)) {
    __ext_pPVar4 = __ext_PGS_PGSFactory_CreateSkeletalStrokeBitmap
                       (*(uint8_t **)(*(int64_t *)(p0 + 0x48) + 0x10),
                        (PGS_SKELETALSTROKE_BMPPARAM *)(*(int64_t *)(p0 + 0x48) + 0x20));
    __ext_pPVar5 = __ext_PGS_PGSFactory_CreateBitmap(*(uint8_t **)(*(int64_t *)(p0 + 0x48) + 0x18));
    __ext_pPVar8 = __ext_PGS_PGSBitmap_GetColorizedSkeletalStrokeFillBitmap(__ext_pPVar5,(PGSColor *)(p0 + 0x78));
    __ext_PGS_PGSFactory_DeleteBitmap(__ext_pPVar5);
    lVar2 = *(int64_t *)(p0 + 0x48);
    local_34 = *(uint64_t *)(lVar2 + 0x5c);
    __ext_uStack_2c = *(uint64_t *)(lVar2 + 100);
    local_38 = *(uint8_t *)(lVar2 + 0x58);
    local_20 = *(uint32_t *)(lVar2 + 0x70);
    local_24 = *(uint32_t *)(lVar2 + 0x6c);
    local_58 = *(uint64_t *)(p0 + 0x78);
    __ext_uStack_50 = *(uint64_t *)(p0 + 0x80);
    local_48 = *(uint64_t *)(p0 + 0x88);
    __ext_uStack_40 = *(uint64_t *)(p0 + 0x90);
    __ext_pPVar6 = __ext_PGS_PGSFactory_CreateTextureSkeletalStrokeBrush
                       (*(int *)(p0 + 200),__ext_pPVar4,__ext_pPVar8,
                        (PGS_SKELETALSTROKEBRUSH_PARAM *)&local_58);
    *(PGSTextureSkeletalStrokeBrush **)(p0 + 0x58) = __ext_pPVar6;
    __ext_PGS_PGSFactory_DeleteBitmap((PGSBitmap *)__ext_pPVar4);
    __ext_PGS_PGSFactory_DeleteBitmap(__ext_pPVar8);
  }
  return;
}
// void __thiscall UpdateBoundingRect(CDrawShapeOperation * this)
// address 140091184
void self_647(CDrawShapeOperation * p0) {
  int iVar1;
  int iVar2;
  
  *(uint32_t *)(p0 + 0x24) = *(uint32_t *)(p0 + 0x60);
  *(uint32_t *)(p0 + 0x28) = *(uint32_t *)(p0 + 100);
  *(uint32_t *)(p0 + 0x2c) = *(uint32_t *)(p0 + 0x68);
  *(uint32_t *)(p0 + 0x30) = *(uint32_t *)(p0 + 0x6c);
  iVar1 = *(int *)(p0 + 0x6c);
  iVar2 = *(int *)(p0 + 100) - iVar1;
  if (*(int *)(p0 + 100) <= iVar1) {
    iVar2 = iVar1 - *(int *)(p0 + 100);
  }
  if (iVar2 == 0) {
    iVar1 = *(int *)(p0 + 0x68);
    iVar2 = *(int *)(p0 + 0x60) - iVar1;
    if (*(int *)(p0 + 0x60) <= iVar1) {
      iVar2 = iVar1 - *(int *)(p0 + 0x60);
    }
    if (iVar2 == 0) {
      return;
    }
  }
  InflateRect((LPRECT)(p0 + 0x24),*(int *)(p0 + 200),*(int *)(p0 + 200));
  return;
}
// PGSMatrix * __thiscall CreateWorldTransformMatrix(CDrawShapeOperation * this)
// address 1400911ec
PGSMatrix * self_648(CDrawShapeOperation * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  float fVar3;
  int iVar4;
  PGSMatrix *__ext_this_00;
  PGSMatrix *__ext_this_01;
  PGSMatrix *__ext_this_02;
  PGSMatrix *__ext_pPVar5;
  PGSMatrix *__ext_this_03;
  PGSMatrix *__ext_this_04;
  PGSMatrix *__ext_pPVar6;
  float fVar7;
  float fVar8;
  
  __ext_this_00 = PGS_PGSFactory_CreateMatrix();
  __ext_PGS_PGSMatrix_MakeScale(__ext_this_00,*(float *)(p0 + 0xd0),*(float *)(p0 + 0xd4));
  __ext_this_01 = PGS_PGSFactory_CreateMatrix();
  __ext_PGS_PGSMatrix_MakeRotate(__ext_this_01,*(float *)(p0 + 0xcc));
  __ext_this_02 = PGS_PGSFactory_CreateMatrix();
  fVar3 = __ext___real_3f800000;
  if (p0[0x71] == (CDrawShapeOperation)0x0) {
    fVar7 = __ext___real_3f800000;
  }
  else {
    fVar7 = __ext___real_bf800000;
  }
  fVar8 = __ext___real_bf800000;
  if (p0[0x72] == (CDrawShapeOperation)0x0) {
    fVar8 = __ext___real_3f800000;
  }
  __ext_PGS_PGSMatrix_MakeScale(__ext_this_02,fVar7,fVar8);
  __ext_pPVar5 = PGS_PGSFactory_CreateMatrix();
  uVar1 = *(uint32_t *)(p0 + 0xdc);
  uVar2 = *(uint32_t *)(p0 + 0xd8);
  iVar4 = GdipSetMatrixElements(*(uint64_t *)__ext_pPVar5,fVar3,0,0,fVar3,0,0);
  if (iVar4 != 0) {
    *(int *)(__ext_pPVar5 + 8) = iVar4;
  }
  iVar4 = GdipTranslateMatrix(*(uint64_t *)__ext_pPVar5,uVar2,uVar1,0);
  if (iVar4 != 0) {
    *(int *)(__ext_pPVar5 + 8) = iVar4;
  }
  __ext_this_03 = __ext_PGS_PGSMatrix_Multiply(__ext_this_00,__ext_this_01);
  __ext_this_04 = __ext_PGS_PGSMatrix_Multiply(__ext_this_03,__ext_this_02);
  __ext_pPVar6 = __ext_PGS_PGSMatrix_Multiply(__ext_this_04,__ext_pPVar5);
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_this_00);
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_this_01);
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_this_02);
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_this_03);
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_this_04);
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_pPVar5);
  return __ext_pPVar6;
}
// bool __thiscall Render(CDrawShapeOperation * this, PGSBitmap * param_1, PGSBitmap * param_2, PGSRect * param_3)
// address 140091390
uint8_t param_3_164(CDrawShapeOperation * p0, PGSBitmap * p1, PGSBitmap * p2, PGSRect * p3) {
  int iVar1;
  uint8_t bVar2;
  uint8_t uVar3;
  int iVar4;
  PGSGraphics *__ext_this_00;
  
  if (p0[0x20] != (CDrawShapeOperation)0x0) {
    return true;
  }
  if ((*(float *)(p0 + 0xd0) == 0.0) && (*(float *)(p0 + 0xd4) == 0.0)) {
    return true;
  }
  __ext_this_00 = __ext_PGS_PGSFactory_CreateGraphics(p1);
  iVar1 = *(int *)(p3 + 0xc);
  iVar4 = *(int *)(p3 + 4) - iVar1;
  if (*(int *)(p3 + 4) <= iVar1) {
    iVar4 = iVar1 - *(int *)(p3 + 4);
  }
  if (iVar4 != 0) {
    iVar1 = *(int *)(p3 + 8);
    iVar4 = *(int *)p3 - iVar1;
    if (*(int *)p3 <= iVar1) {
      iVar4 = iVar1 - *(int *)p3;
    }
    if (iVar4 != 0) {
      bVar2 = __ext_PGS_PGSGraphics_SetClipRect(__ext_this_00,p3);
      uVar3 = 0;
      if (!bVar2) goto LAB_140091441;
    }
  }
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_this_00,p2);
LAB_140091441:
  __ext_PGS_PGSFactory_DeleteGraphics(__ext_this_00);
  return (uint8_t)uVar3;
}
// STUBBED: bool __thiscall Render(CDrawShapeOperation * this, PGSGraphics * param_1, PGSBitmap * param_2)
// address 140091470
uint8_t param_2_331(...) { return {}; }
// void __thiscall DrawAntiAliasedOutline(CDrawShapeOperation * this, PGSGraphics * param_1, PGSPath * param_2)
// address 1400916d4
void param_2_332(CDrawShapeOperation * p0, PGSGraphics * p1, PGSPath * p2) {
  PGSBitmap *__ext_this_00;
  PGSBitmap *__ext_pPVar1;
  PGSBrush *__ext_pPVar2;
  PGSTextureBrush *local_res8;
  
  if ((*(int *)(p0 + 0x3c) == 1) || (*(int *)(p0 + 0x3c) == 8)) {
    __ext_pPVar2 = (PGSBrush *)__ext_PGS_PGSFactory_CreateSolidBrush(1,(PGSColor *)(p0 + 0x78));
  }
  else {
    __ext_this_00 = __ext_PGS_PGSFactory_CreateBitmap(*(uint8_t **)(*(int64_t *)(p0 + 0x48) + 0x18));
    __ext_pPVar1 = __ext_PGS_PGSBitmap_GetColorizedSkeletalStrokeFillBitmap(__ext_this_00,(PGSColor *)(p0 + 0x78))
    ;
    local_res8 = __ext_operator_new(0x38);
    if (local_res8 == (PGSTextureBrush *)0x0) {
      __ext_pPVar2 = (PGSBrush *)0x0;
    }
    else {
      __ext_pPVar2 = (PGSBrush *)__ext_PGS_PGSTextureBrush_PGSTextureBrush(local_res8,1,__ext_pPVar1);
    }
    __ext_PGS_PGSFactory_DeleteBitmap(__ext_this_00);
    __ext_PGS_PGSFactory_DeleteBitmap(__ext_pPVar1);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPVar2,p1,p2,p0[0xe0],0,&local_res8);
  __ext_PGS_PGSFactory_DeleteBrush(__ext_pPVar2);
  return;
}
// undefined __thiscall bad_alloc(bad_alloc * this)
// address 1400925ec
bad_alloc * self_649(bad_alloc * p0) {
  __ext_exception_exception((exception *)p0,__mk_addr_of(__ext__bad_alloc_Message),1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __cdecl operator_new[](__uint64 param_1)
// address 140092620
void * param_1_659(uint64_t p0) {
  int iVar1;
  void *__ext_pvVar2;
  bad_alloc local_28 [32];
  
  do {
    __ext_pvVar2 = __ext_malloc(p0);
    if (__ext_pvVar2 != (void *)0x0) {
      return __ext_pvVar2;
    }
    iVar1 = _callnewh(p0);
  } while (iVar1 != 0);
  __ext_std_bad_alloc_bad_alloc(local_28);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_28,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
}
// void __cdecl operator_delete[](void * param_1)
// address 140092670
void param_1_660(void * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140092670. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_free(p0);
  return;
}
// STUBBED: void __cdecl _Xlen(void)
// address 140092680
void std_String_base_Xlen(...) { }
// STUBBED: void __cdecl _Xran(void)
// address 1400926dc
void std_String_base_Xran(...) { }
// void __cdecl _Ios_base_dtor(ios_base * param_1)
// address 14009273c
void param_1_661(ios_base * p0) {
  int64_t lVar1;
  locale *self;
  
  lVar1 = *(int64_t *)(p0 + 8);
  if ((lVar1 == 0) ||
     ((__mk_addr_of(__ext_DAT_1400dcd88))[lVar1] = (__mk_addr_of(__ext_DAT_1400dcd88))[lVar1] + -1, (char)(__mk_addr_of(__ext_DAT_1400dcd88))[lVar1] < '\x01'
     )) {
    __ext__Tidy(p0);
    self = *(locale **)(p0 + 0x40);
    if (self != (locale *)0x0) {
      __ext_locale_locale(self);
      __ext_operator_delete(self);
    }
  }
  return;
}
// void __thiscall _Tidy(ios_base * this)
// address 14009278c
void self_650(ios_base * p0) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  
  for (__ext_puVar2 = *(uint64_t **)(p0 + 0x38); __ext_puVar2 != (uint64_t *)0x0;
      __ext_puVar2 = (uint64_t *)*__ext_puVar2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(0,p0,*(uint32_t *)(__ext_puVar2 + 1));
  }
  __ext_puVar2 = *(uint64_t **)(p0 + 0x30);
  while (__ext_puVar2 != (uint64_t *)0x0) {
    __ext_puVar1 = (uint64_t *)*__ext_puVar2;
    __ext_operator_delete(__ext_puVar2);
    __ext_puVar2 = __ext_puVar1;
  }
  *(uint64_t *)(p0 + 0x30) = 0;
  __ext_puVar2 = *(uint64_t **)(p0 + 0x38);
  while (__ext_puVar2 != (uint64_t *)0x0) {
    __ext_puVar1 = (uint64_t *)*__ext_puVar2;
    __ext_operator_delete(__ext_puVar2);
    __ext_puVar2 = __ext_puVar1;
  }
  *(uint64_t *)(p0 + 0x38) = 0;
  return;
}
// undefined __thiscall _Init_locks(_Init_locks * this)
// address 140092808
uint8_t * self_651(uint8_t * p0) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  int64_t lVar1;
  
  __ext_LOCK();
  __ext_DAT_1400dc460 = __ext_DAT_1400dc460 + 1;
  __ext_UNLOCK();
  if (__ext_DAT_1400dc460 == 0) {
    __ext_lpCriticalSection = (LPCRITICAL_SECTION)(uintptr_t)__mk_addr_of(__ext_DAT_1400dcdb0);
    lVar1 = 4;
    do {
      __ext__Mtxinit(__ext_lpCriticalSection);
      __ext_lpCriticalSection = __ext_lpCriticalSection + 1;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  return p0;
}
// undefined __thiscall _Lockit(_Lockit * this, int param_1)
// address 14009285c
uint8_t * param_1_662(uint8_t * p0, int p1) {
  *(uint32_t *)p0 = p1 & 3U;
  __ext__Mtxlock((LPCRITICAL_SECTION)(uintptr_t)(__mk_addr_of(__ext_DAT_1400dcdb0) + (uint64_t)(p1 & 3U) * 0x28));
  return p0;
}
// void __thiscall ~_Init_locks(_Init_locks * this)
// address 140092890
void self_652(uint8_t * p0) {
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  int64_t lVar3;
  
  __ext_LOCK();
  iVar2 = __ext_DAT_1400dc460 + -1;
  __ext_UNLOCK();
  iVar1 = __ext_DAT_1400dc460 + -1;
  __ext_DAT_1400dc460 = iVar2;
  if (iVar1 < 0) {
    __ext_lpCriticalSection = (LPCRITICAL_SECTION)(uintptr_t)__mk_addr_of(__ext_DAT_1400dcdb0);
    lVar3 = 4;
    do {
      __ext__Mtxdst(__ext_lpCriticalSection);
      __ext_lpCriticalSection = __ext_lpCriticalSection + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}
// void __thiscall ~_Lockit(_Lockit * this)
// address 1400928dc
void self_653(uint8_t * p0) {
  __ext__Mtxunlock((LPCRITICAL_SECTION)(uintptr_t)(__mk_addr_of(__ext_DAT_1400dcdb0) + (int64_t)*(int *)p0 * 0x28));
  return;
}
// undefined __thiscall _Mutex(_Mutex * this)
// address 1400928fc
uint8_t * self_654(uint8_t * p0) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  
  __ext_lpCriticalSection = __ext_operator_new(0x28);
  *(LPCRITICAL_SECTION *)p0 = __ext_lpCriticalSection;
  __ext__Mtxinit(__ext_lpCriticalSection);
  return p0;
}
// void __thiscall ~_Mutex(_Mutex * this)
// address 14009292c
void self_655(uint8_t * p0) {
  __ext__Mtxdst(*(LPCRITICAL_SECTION *)p0);
  __ext_operator_delete(*(void **)p0);
  return;
}
// void __thiscall _Lock(_Mutex * this)
// address 140092950
void self_656(uint8_t * p0) {
  __ext__Mtxlock(*(LPCRITICAL_SECTION *)p0);
  return;
}
// void __thiscall _Unlock(_Mutex * this)
// address 140092960
void self_657(uint8_t * p0) {
  __ext__Mtxunlock(*(LPCRITICAL_SECTION *)p0);
  return;
}
// void __thiscall ~_Fac_node(_Fac_node * this)
// address 140092970
void self_658(uint8_t * p0) {
  int64_t lVar1;
  int64_t lVar2;
  int64_t lVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t local_res8 [8];
  uint64_t uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *(int64_t *)(p0 + 8);
  __ext_Lockit_Lockit(local_res8,0);
  lVar3 = *(int64_t *)(lVar1 + 8);
  if ((lVar3 != 0) && (lVar3 != -1)) {
    lVar3 = lVar3 + -1;
    *(int64_t *)(lVar1 + 8) = lVar3;
  }
  __ext_Lockit_Lockit(local_res8);
  lVar2 = 0;
  if (lVar3 == 0) {
    lVar2 = lVar1;
  }
  if (lVar2 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1,__ext_in_R8,__ext_in_R9,uVar4);
  }
  return;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(_Locimp * this, uint param_1)
// address 1400929f0
void * param_1_663(...) { return {}; }
// _Locimp * __cdecl _Getgloballocale(void)
// address 140092a68
uint8_t * std_locale_Getgloballocale(void) {
  return __ext_DAT_1400dce68;
}
// STUBBED: _Locimp * __cdecl _Init(void)
// address 140092a78
uint8_t * std_locale_Init(...) { return {}; }
// void __cdecl _Locimp_dtor(_Locimp * param_1)
// address 140092b98
void param_1_664(uint8_t * p0) {
  int64_t lVar1;
  int64_t lVar2;
  int64_t lVar3;
  int64_t lVar4;
  uint8_t local_res8 [8];
  uint8_t local_res10 [8];
  
  __ext_Lockit_Lockit(local_res10,0);
  lVar3 = *(int64_t *)(p0 + 0x18);
  while (lVar3 != 0) {
    lVar3 = lVar3 + -1;
    lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0x10) + lVar3 * 8);
    if (lVar1 != 0) {
      __ext_Lockit_Lockit(local_res8,0);
      lVar2 = *(int64_t *)(lVar1 + 8);
      if ((lVar2 != 0) && (lVar2 != -1)) {
        lVar2 = lVar2 + -1;
        *(int64_t *)(lVar1 + 8) = lVar2;
      }
      lVar4 = 0;
      if (lVar2 == 0) {
        lVar4 = lVar1;
      }
      __ext_Lockit_Lockit(local_res8);
      if (lVar4 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4);
      }
    }
  }
  __ext_free(*(void **)(p0 + 0x10));
  __ext_Lockit_Lockit(local_res10);
  return;
}
// void __cdecl _Locinfo_ctor(_Locinfo * param_1, char * param_2)
// address 140092c58
void param_2_333(uint8_t * p0, char * p1) {
  char *__ext_pcVar1;
  uint64_t __ext__Var2;
  uint64_t __ext__Var3;
  
  __ext_pcVar1 = setlocale(0,(char *)0x0);
  if (__ext_pcVar1 == (char *)0x0) {
    __ext_pcVar1 = "";
  }
  __ext__Var2 = 0xffffffffffffffff;
  __ext__Var3 = 0xffffffffffffffff;
  do {
    __ext__Var3 = __ext__Var3 + 1;
  } while (__ext_pcVar1[__ext__Var3] != '\0');
  __ext_basic_string_assign
            ((uint8_t *)
             (p0 + 0x58),__ext_pcVar1,__ext__Var3);
  __ext_pcVar1 = (char *)0x0;
  if (p1 != (char *)0x0) {
    __ext_pcVar1 = setlocale(0,p1);
  }
  if (__ext_pcVar1 == (char *)0x0) {
    __ext_pcVar1 = "*";
  }
  do {
    __ext__Var2 = __ext__Var2 + 1;
  } while (__ext_pcVar1[__ext__Var2] != '\0');
  __ext_basic_string_assign
            ((uint8_t *)
             (p0 + 0x80),__ext_pcVar1,__ext__Var2);
  return;
}
// void __cdecl _Locinfo_dtor(_Locinfo * param_1)
// address 140092cf4
void param_1_665(uint8_t * p0) {
  uint8_t *__ext__Locale;
  
  if (*(int64_t *)(p0 + 0x70) != 0) {
    __ext__Locale = p0 + 0x60;
    if (0xf < *(uint64_t *)(p0 + 0x78)) {
      __ext__Locale = *(uint8_t **)__ext__Locale;
    }
    setlocale(0,(char *)__ext__Locale);
  }
  return;
}
// void __cdecl _Setgloballocale(void * param_1)
// address 140092d20
void param_1_666(void * p0) {
  if (__ext_DAT_1400dcea0 == '\0') {
    __ext_DAT_1400dcea0 = '\x01';
    __ext__Atexit(tidy_global);
  }
  __ext_DAT_1400dce68 = p0;
  return;
}
// void __cdecl facet_Register(facet * param_1)
// address 140092d58
void param_1_667(facet * p0) {
  int64_t *__ext_plVar1;
  
  if (__ext_DAT_1400dce60 == (int64_t *)0x0) {
    __ext__Atexit(__ext__Fac_tidy);
  }
  __ext_plVar1 = __ext_operator_new(0x10);
  if (__ext_plVar1 != (int64_t *)0x0) {
    *__ext_plVar1 = (int64_t)__ext_DAT_1400dce60;
    __ext_plVar1[1] = (int64_t)p0;
  }
  __ext_DAT_1400dce60 = __ext_plVar1;
  return;
}
// undefined __fastcall _Deletegloballocale(longlong * param_1)
// address 140092dac
void param_1_668(int64_t * p0) {
  int64_t lVar1;
  int64_t lVar2;
  int64_t lVar3;
  uint8_t local_res8 [8];
  
  lVar1 = *p0;
  if (lVar1 != 0) {
    __ext_std_Lockit_Lockit(local_res8,0);
    lVar3 = *(int64_t *)(lVar1 + 8);
    if ((lVar3 != 0) && (lVar3 != -1)) {
      lVar3 = lVar3 + -1;
      *(int64_t *)(lVar1 + 8) = lVar3;
    }
    __ext_std_Lockit_Lockit(local_res8);
    lVar2 = 0;
    if (lVar3 == 0) {
      lVar2 = lVar1;
    }
    if (lVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1);
    }
  }
  return;
}
// undefined __fastcall _Fac_tidy(void)
// address 140092e20
void Fac_tidy(void) {
  uint8_t *self;
  uint8_t local_res8 [32];
  
  __ext_std_Lockit_Lockit(local_res8,0);
  while (self = __ext_DAT_1400dce60, __ext_DAT_1400dce60 != (uint8_t *)0x0) {
    __ext_DAT_1400dce60 = *(uint8_t **)__ext_DAT_1400dce60;
    __ext_std_Fac_node_Fac_node(self);
    __ext_operator_delete(self);
  }
  __ext_std_Lockit_Lockit(local_res8);
  return;
}
// STUBBED: int __cdecl _Wcrtomb(char * param_1, ushort param_2, int * param_3, _Cvtvec * param_4)
// address 140092ea4
int param_4_94(...) { return {}; }
// STUBBED: int __cdecl _Wcrtomb(char * param_1, wchar_t param_2, int * param_3, _Cvtvec * param_4)
// address 140092eb0
int param_4_95(...) { return {}; }
// _Cvtvec __cdecl _Getcvt(_Cvtvec * __return_storage_ptr__)
// address 140092f6c
uint8_t * return_storage_ptr(uint8_t * p0) {
  uint32_t uVar1;
  uint32_t __ext_UVar2;
  int64_t lVar3;
  
  lVar3 = ___lc_handle_func();
  uVar1 = *(uint32_t *)(lVar3 + 8);
  __ext_UVar2 = ___lc_codepage_func();
  return (uint8_t *)CONCAT44(__ext_UVar2,uVar1);
}
// STUBBED: _Ctypevec __cdecl _Getctype(_Ctypevec * __return_storage_ptr__)
// address 140092f98
uint8_t * return_storage_ptr_2(...) { return {}; }
// STUBBED: int __cdecl _Mbrtowc(ushort * param_1, char * param_2, __uint64 param_3, int * param_4, _Cvtvec * param_5)
// address 14009304c
int param_5_31(...) { return {}; }
// STUBBED: int __cdecl _Mbrtowc(wchar_t * param_1, char * param_2, __uint64 param_3, int * param_4, _Cvtvec * param_5)
// address 140093058
int param_5_32(...) { return {}; }
// STUBBED: ushort __cdecl _Towupper(ushort param_1, _Ctypevec * param_2)
// address 140093208
uint16_t param_2_334(...) { return {}; }
// STUBBED: wchar_t __cdecl _Towupper(wchar_t param_1, _Ctypevec * param_2)
// address 140093214
uint16_t param_2_335(...) { return {}; }
// STUBBED: ushort __cdecl _Towlower(ushort param_1, _Ctypevec * param_2)
// address 14009329c
uint16_t param_2_336(...) { return {}; }
// STUBBED: wchar_t __cdecl _Towlower(wchar_t param_1, _Ctypevec * param_2)
// address 1400932a8
uint16_t param_2_337(...) { return {}; }
// STUBBED: short __cdecl _Getwctype(ushort param_1, _Ctypevec * param_2)
// address 140093328
short param_2_338(...) { return {}; }
// STUBBED: short __cdecl _Getwctype(wchar_t param_1, _Ctypevec * param_2)
// address 140093334
short param_2_339(...) { return {}; }
// ushort * __cdecl _Getwctypes(ushort * param_1, ushort * param_2, short * param_3, _Ctypevec * param_4)
// address 140093380
uint16_t * param_4_96(uint16_t * p0, uint16_t * p1, short * p2, uint8_t * p3) {
  uint16_t *__ext_pwVar1;
  
  __ext_pwVar1 = __ext__Getwctypes((uint16_t *)p0,(uint16_t *)p1,p2,p3);
  return (uint16_t *)__ext_pwVar1;
}
// STUBBED: wchar_t * __cdecl _Getwctypes(wchar_t * param_1, wchar_t * param_2, short * param_3, _Ctypevec * param_4)
// address 14009338c
uint16_t * param_4_97(...) { return {}; }
// bool __cdecl uncaught_exception(void)
// address 1400933d4
uint8_t std_uncaught_exception(void) {
  uint8_t bVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400933d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  bVar1 = (uint8_t)__uncaught_exception();
  return bVar1;
}
// uint __fastcall _Stoulx(byte * param_1, undefined8 * param_2, uint param_3, undefined4 * param_4)
// address 1400933e4
uint32_t param_4_98(uint8_t * p0, uint64_t * p1, uint32_t p2, uint32_t * p3) {
  char cVar1;
  int iVar2;
  uint32_t uVar3;
  void *__ext_pvVar4;
  int *__ext_piVar5;
  uint8_t bVar6;
  uint8_t *__ext_pbVar7;
  uint8_t *__ext_pbVar8;
  uint8_t *__ext_pbVar9;
  uint32_t uVar10;
  uint8_t bVar11;
  uint32_t local_res18;
  
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  bVar11 = *p0;
  __ext_pbVar7 = p0;
  while (iVar2 = isspace((uint32_t)bVar11), iVar2 != 0) {
    __ext_pbVar7 = __ext_pbVar7 + 1;
    bVar11 = *__ext_pbVar7;
  }
  bVar11 = *__ext_pbVar7;
  if ((bVar11 - 0x2b & 0xfd) == 0) {
    __ext_pbVar7 = __ext_pbVar7 + 1;
  }
  else {
    bVar11 = 0x2b;
  }
  if (p2 == 0) {
LAB_140093468:
    if (*__ext_pbVar7 == 0x30) {
      if ((__ext_pbVar7[1] + 0xa8 & 0xdf) == 0) {
        p2 = 0x10;
LAB_140093489:
        __ext_pbVar7 = __ext_pbVar7 + 2;
      }
      else {
        p2 = 8;
      }
    }
    else {
      p2 = 10;
    }
  }
  else {
    if (0x22 < p2 - 2) goto LAB_140093537;
    if ((int)p2 < 1) goto LAB_140093468;
    if (((p2 == 0x10) && (*__ext_pbVar7 == 0x30)) && ((__ext_pbVar7[1] + 0xa8 & 0xdf) == 0))
    goto LAB_140093489;
  }
  bVar6 = *__ext_pbVar7;
  __ext_pbVar8 = __ext_pbVar7;
  while (bVar6 == 0x30) {
    __ext_pbVar8 = __ext_pbVar8 + 1;
    bVar6 = *__ext_pbVar8;
  }
  uVar10 = 0;
  iVar2 = tolower((int)(char)bVar6);
  __ext_pvVar4 = __ext_memchr("0123456789abcdefghijklmnopqrstuvwxyz",iVar2,(int64_t)(int)p2);
  __ext_pbVar9 = __ext_pbVar8;
  if (__ext_pvVar4 == (void *)0x0) {
    cVar1 = (char)local_res18;
  }
  else {
    do {
      local_res18 = uVar10;
      cVar1 = (char)(uintptr_t)__ext_pvVar4 + '0';
      __ext_pbVar9 = __ext_pbVar9 + 1;
      uVar10 = local_res18 * p2 + (int)cVar1;
      iVar2 = tolower((int)(char)*__ext_pbVar9);
      __ext_pvVar4 = __ext_memchr("0123456789abcdefghijklmnopqrstuvwxyz",iVar2,(int64_t)(int)p2);
    } while (__ext_pvVar4 != (void *)0x0);
  }
  if (__ext_pbVar7 != __ext_pbVar9) {
    if ((-1 < (int64_t)
              (__ext_pbVar9 + (-(int64_t)__ext_pbVar8 - (int64_t)(char)(__mk_addr_of(__ext_DAT_1400accf8))[(int)p2]))) &&
       (((0 < (int64_t)
              (__ext_pbVar9 + (-(int64_t)__ext_pbVar8 - (int64_t)(char)(__mk_addr_of(__ext_DAT_1400accf8))[(int)p2])) ||
         (uVar10 < uVar10 - (int)cVar1)) || ((uVar10 - (int)cVar1) / p2 != local_res18)))) {
      __ext_piVar5 = _errno();
      *__ext_piVar5 = 0x22;
      if (p3 != (uint32_t *)0x0) {
        *p3 = 1;
      }
      uVar10 = 0xffffffff;
      bVar11 = 0x2b;
    }
    uVar3 = -uVar10;
    if (bVar11 != 0x2d) {
      uVar3 = uVar10;
    }
    if (p1 == (uint64_t *)0x0) {
      return uVar3;
    }
    *p1 = (uint64_t)(uintptr_t)(__ext_pbVar9);
    return uVar3;
  }
LAB_140093537:
  if (p1 != (uint64_t *)0x0) {
    *p1 = (uint64_t)(uintptr_t)(p0);
  }
  return 0;
}
// undefined __fastcall _Stoldx(char * param_1, char * * param_2, uint param_3, uint * param_4)
// address 1400935c4
void param_4_99(char * p0, char ** p1, uint32_t p2, uint32_t * p3) {
  uint32_t uVar1;
  int iVar2;
  int *__ext_piVar3;
  int64_t lVar4;
  uint8_t __ext_auStackY_98 [32];
  double local_68;
  char *local_60;
  int local_58;
  int local_54;
  int local_50 [2];
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  local_60 = p0;
  uVar1 = __ext__Stopfx(&local_60,p1);
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  if ((uVar1 & 0xfffffff7) == 1) {
    iVar2 = __ext__Stoflt(p0,local_60,p1,&local_58,2);
    if ((iVar2 == 0) || (2 < iVar2)) {
      local_68 = 0.0;
    }
    else {
      local_68 = (double)local_54;
      if (1 < (int64_t)iVar2) {
        __ext_piVar3 = local_50;
        lVar4 = (int64_t)iVar2 + -1;
        do {
          iVar2 = *__ext_piVar3;
          __ext_piVar3 = __ext_piVar3 + 1;
          local_68 = local_68 * __ext____real_41cdcd6500000000 + (double)iVar2;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    p2 = local_58 + p2;
  }
  else {
    if ((uVar1 & 0xfffffff7) != 2) {
      return;
    }
    iVar2 = __ext__Stoxflt(p0,local_60,p1,&local_58,2);
    if ((iVar2 == 0) || (2 < iVar2)) {
      local_68 = 0.0;
    }
    else {
      local_68 = (double)local_54;
      if (1 < (int64_t)iVar2) {
        __ext_piVar3 = local_50;
        lVar4 = (int64_t)iVar2 + -1;
        do {
          iVar2 = *__ext_piVar3;
          __ext_piVar3 = __ext_piVar3 + 1;
          local_68 = local_68 * __ext____real_41b0000000000000 + (double)iVar2;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    __ext__LDscale(&local_68,local_58);
  }
  __ext__LDtentox(local_68,p2,p3);
  return;
}
// undefined __fastcall _Stodx(char * param_1, char * * param_2, uint param_3, uint * param_4)
// address 140093768
void param_4_100(char * p0, char ** p1, uint32_t p2, uint32_t * p3) {
  uint32_t uVar1;
  int iVar2;
  int *__ext_piVar3;
  int64_t lVar4;
  uint8_t __ext_auStackY_98 [32];
  double local_68;
  char *local_60;
  int local_58;
  int local_54;
  int local_50 [2];
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  local_60 = p0;
  uVar1 = __ext__Stopfx(&local_60,p1);
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  if ((uVar1 & 0xfffffff7) == 1) {
    iVar2 = __ext__Stoflt(p0,local_60,p1,&local_58,2);
    if ((iVar2 == 0) || (2 < iVar2)) {
      local_68 = 0.0;
    }
    else {
      local_68 = (double)local_54;
      if (1 < (int64_t)iVar2) {
        __ext_piVar3 = local_50;
        lVar4 = (int64_t)iVar2 + -1;
        do {
          iVar2 = *__ext_piVar3;
          __ext_piVar3 = __ext_piVar3 + 1;
          local_68 = local_68 * __ext____real_41cdcd6500000000 + (double)iVar2;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    p2 = local_58 + p2;
  }
  else {
    if ((uVar1 & 0xfffffff7) != 2) {
      return;
    }
    iVar2 = __ext__Stoxflt(p0,local_60,p1,&local_58,2);
    if ((iVar2 == 0) || (2 < iVar2)) {
      local_68 = 0.0;
    }
    else {
      local_68 = (double)local_54;
      if (1 < (int64_t)iVar2) {
        __ext_piVar3 = local_50;
        lVar4 = (int64_t)iVar2 + -1;
        do {
          iVar2 = *__ext_piVar3;
          __ext_piVar3 = __ext_piVar3 + 1;
          local_68 = local_68 * __ext____real_41b0000000000000 + (double)iVar2;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    __ext__Dscale(&local_68,local_58);
  }
  __ext__Dtentox(local_68,p2,p3);
  return;
}
// undefined __fastcall _Stofx(char * param_1, char * * param_2, uint param_3, uint * param_4)
// address 14009390c
void param_4_101(char * p0, char ** p1, uint32_t p2, uint32_t * p3) {
  uint32_t uVar1;
  int iVar2;
  int *__ext_piVar3;
  int64_t lVar4;
  char *local_res8;
  float local_res20 [2];
  int local_38;
  int local_34;
  int local_30 [2];
  
  local_res8 = p0;
  uVar1 = __ext__Stopfx(&local_res8,p1);
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  if ((uVar1 & 0xfffffff7) == 1) {
    iVar2 = __ext__Stoflt(p0,local_res8,p1,&local_38,1);
    if ((iVar2 < 0) || (iVar2 == 1)) {
      local_res20[0] = (float)local_34;
      if (1 < (int64_t)iVar2) {
        __ext_piVar3 = local_30;
        lVar4 = (int64_t)iVar2 + -1;
        do {
          iVar2 = *__ext_piVar3;
          __ext_piVar3 = __ext_piVar3 + 1;
          local_res20[0] = local_res20[0] * __ext____real_4e6e6b28 + (float)iVar2;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    else {
      local_res20[0] = 0.0;
    }
    p2 = local_38 + p2;
  }
  else {
    if ((uVar1 & 0xfffffff7) != 2) {
      return;
    }
    iVar2 = __ext__Stoxflt(p0,local_res8,p1,&local_38,1);
    if ((iVar2 < 0) || (iVar2 == 1)) {
      local_res20[0] = (float)local_34;
      if (1 < (int64_t)iVar2) {
        __ext_piVar3 = local_30;
        lVar4 = (int64_t)iVar2 + -1;
        do {
          iVar2 = *__ext_piVar3;
          __ext_piVar3 = __ext_piVar3 + 1;
          local_res20[0] = local_res20[0] * __ext____real_4d800000 + (float)iVar2;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    else {
      local_res20[0] = 0.0;
    }
    __ext__FDscale(local_res20,local_38);
  }
  __ext__FDtentox(local_res20[0],p2,p3);
  return;
}
// uint __fastcall _Stolx(byte * param_1, undefined8 * param_2, uint param_3, undefined4 * param_4)
// address 140093a98
uint32_t param_4_102(uint8_t * p0, uint64_t * p1, uint32_t p2, uint32_t * p3) {
  int iVar1;
  uint32_t uVar2;
  uint8_t *__ext_pbVar3;
  int *__ext_piVar4;
  uint8_t bVar5;
  uint8_t *__ext_pbVar6;
  int64_t *__ext_plVar7;
  int64_t local_res8;
  
  bVar5 = *p0;
  __ext_pbVar6 = p0;
  __ext_plVar7 = &local_res8;
  if (p1 != (uint64_t *)0x0) {
    __ext_plVar7 = (int64_t*)(p1);
  }
  while (iVar1 = isspace((uint32_t)bVar5), iVar1 != 0) {
    bVar5 = __ext_pbVar6[1];
    __ext_pbVar6 = __ext_pbVar6 + 1;
  }
  bVar5 = *__ext_pbVar6;
  if ((bVar5 - 0x2b & 0xfd) == 0) {
    __ext_pbVar6 = __ext_pbVar6 + 1;
  }
  else {
    bVar5 = 0x2b;
  }
  uVar2 = __ext__Stoulx(__ext_pbVar6,__ext_plVar7,p2,p3);
  __ext_pbVar3 = (uint8_t *)*__ext_plVar7;
  if (__ext_pbVar6 == (uint8_t *)*__ext_plVar7) {
    *__ext_plVar7 = (int64_t)p0;
    __ext_pbVar3 = p0;
  }
  if ((((p0 == __ext_pbVar3) && (uVar2 != 0)) || ((bVar5 == 0x2b && (0x7fffffff < uVar2)))) ||
     ((bVar5 == 0x2d && (0x80000000 < uVar2)))) {
    __ext_piVar4 = _errno();
    *__ext_piVar4 = 0x22;
    if (p3 != (uint32_t *)0x0) {
      *p3 = 1;
    }
    uVar2 = 0x7fffffff;
    if (bVar5 == 0x2d) {
      uVar2 = 0x80000000;
    }
  }
  else if (bVar5 == 0x2d) {
    uVar2 = -uVar2;
  }
  return uVar2;
}
// void __cdecl _Atexit(_func_void * param_1)
// address 140093bc8
void param_1_669(uint8_t * p0) {
  if (__ext_DAT_1400dcf10 == 10) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_abort();
  }
  *(uint8_t **)(__mk_addr_of(__ext_DAT_1400dcec0) + __ext_DAT_1400dcf10 * 8) = p0;
  __ext_DAT_1400dcf10 = __ext_DAT_1400dcf10 + 1;
  return;
}
// int __cdecl _Stopfx(char * * param_1, char * * param_2)
// address 140093c00
int param_2_340(char ** p0, char ** p1) {
  int iVar1;
  uint8_t bVar2;
  uint8_t *__ext_pbVar3;
  uint8_t *__ext_pbVar4;
  uint32_t uVar5;
  
  __ext_pbVar3 = (uint8_t *)*p0;
  uVar5 = 0;
  while( true ) {
    iVar1 = isspace((uint32_t)*__ext_pbVar3);
    if (iVar1 == 0) break;
    __ext_pbVar3 = __ext_pbVar3 + 1;
  }
  bVar2 = *__ext_pbVar3;
  if (bVar2 == 0x2d) {
    uVar5 = 8;
LAB_140093c47:
    __ext_pbVar3 = __ext_pbVar3 + 1;
    bVar2 = *__ext_pbVar3;
  }
  else if (bVar2 == 0x2b) goto LAB_140093c47;
  if ((bVar2 + 0xb2 & 0xdf) == 0) {
    if (((__ext_pbVar3[1] + 0xbf & 0xdf) == 0) && ((__ext_pbVar3[2] + 0xb2 & 0xdf) == 0)) {
      __ext_pbVar4 = __ext_pbVar3 + 3;
      uVar5 = 4;
      bVar2 = *__ext_pbVar4;
      __ext_pbVar3 = __ext_pbVar4;
      if (bVar2 == 0x28) {
        do {
          do {
            __ext_pbVar3 = __ext_pbVar3 + 1;
            iVar1 = isalnum((uint32_t)*__ext_pbVar3);
          } while (iVar1 != 0);
          bVar2 = *__ext_pbVar3;
        } while (bVar2 == 0x5f);
      }
      if (bVar2 == 0x29) {
        __ext_pbVar4 = __ext_pbVar3 + 1;
      }
    }
    else {
LAB_140093d08:
      __ext_pbVar4 = (uint8_t *)*p0;
      uVar5 = 0;
    }
  }
  else {
    if ((bVar2 + 0xb7 & 0xdf) != 0) {
      uVar5 = uVar5 | 1;
      __ext_pbVar4 = __ext_pbVar3;
      goto LAB_140093d15;
    }
    if (((__ext_pbVar3[1] + 0xb2 & 0xdf) != 0) || ((__ext_pbVar3[2] + 0xba & 0xdf) != 0)) goto LAB_140093d08;
    __ext_pbVar4 = __ext_pbVar3 + 3;
    uVar5 = uVar5 | 3;
    if (((((*__ext_pbVar4 + 0xb7 & 0xdf) == 0) && ((__ext_pbVar3[4] + 0xb2 & 0xdf) == 0)) &&
        ((__ext_pbVar3[5] + 0xb7 & 0xdf) == 0)) &&
       (((__ext_pbVar3[6] + 0xac & 0xdf) == 0 && ((__ext_pbVar3[7] + 0xa7 & 0xdf) == 0)))) {
      __ext_pbVar4 = __ext_pbVar3 + 8;
    }
  }
  if (p1 != (char **)0x0) {
    *p1 = (char *)__ext_pbVar4;
  }
LAB_140093d15:
  *p0 = (char *)__ext_pbVar4;
  return uVar5;
}
// int __cdecl _Stoflt(char * param_1, char * param_2, char * * param_3, long * param_4, int param_5)
// address 140093d3c
int param_5_33(char * p0, char * p1, char ** p2, long * p3, int p4) {
  uint8_t bVar1;
  uint8_t *__ext_pbVar2;
  uint8_t bVar3;
  int iVar4;
  lconv *__ext_plVar5;
  uint8_t bVar6;
  uint8_t *__ext_pbVar7;
  int iVar8;
  uint64_t uVar9;
  int iVar10;
  uint32_t uVar11;
  uint64_t uVar12;
  uint8_t bVar13;
  int64_t lVar14;
  int64_t lVar15;
  uint8_t bVar16;
  uint8_t __ext_auStack_a8 [32];
  char **local_88;
  uint64_t local_80;
  char local_78 [48];
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  uVar11 = 0;
  iVar10 = p4 * 9;
  if (0x2d < iVar10) {
    iVar10 = 0x2d;
  }
  *p3 = 0;
  p3[1] = 0;
  bVar1 = false;
  bVar3 = *p1;
  if (bVar3 == 0x30) {
    bVar1 = true;
    do {
      p1 = p1 + 1;
      bVar3 = *p1;
    } while (bVar3 == 0x30);
  }
  iVar8 = 0;
  lVar15 = (int64_t)iVar10;
  local_88 = p2;
  local_80 = (uint64_t)(uintptr_t)((uint8_t *)p0);
  iVar4 = isdigit((uint32_t)bVar3);
  if (iVar4 != 0) {
    lVar14 = 0;
    bVar1 = true;
    do {
      if (lVar15 < lVar14) {
        *p3 = *p3 + 1;
      }
      else {
        iVar8 = iVar8 + 1;
        local_78[lVar14] = *p1 - 0x30;
        lVar14 = lVar14 + 1;
      }
      p1 = p1 + 1;
      iVar4 = isdigit((uint32_t)(uint8_t)*p1);
    } while (iVar4 != 0);
  }
  __ext_plVar5 = localeconv();
  __ext_pbVar7 = (uint8_t *)(p1 + 1);
  if (*p1 != *__ext_plVar5->decimal_point) {
    __ext_pbVar7 = (uint8_t *)p1;
  }
  if ((iVar8 == 0) && (*__ext_pbVar7 == 0x30)) {
    bVar1 = true;
    do {
      *p3 = *p3 + -1;
      __ext_pbVar7 = __ext_pbVar7 + 1;
    } while (*__ext_pbVar7 == 0x30);
  }
  iVar4 = isdigit((uint32_t)*__ext_pbVar7);
  if (iVar4 != 0) {
    lVar14 = (int64_t)iVar8;
    bVar1 = true;
    do {
      if (lVar14 <= lVar15) {
        iVar8 = iVar8 + 1;
        local_78[lVar14] = *__ext_pbVar7 - 0x30;
        lVar14 = lVar14 + 1;
        *p3 = *p3 + -1;
      }
      __ext_pbVar7 = __ext_pbVar7 + 1;
      iVar4 = isdigit((uint32_t)*__ext_pbVar7);
    } while (iVar4 != 0);
  }
  if (iVar10 < iVar8) {
    if ('\x04' < local_78[lVar15]) {
      local_78[lVar15 + -1] = local_78[lVar15 + -1] + '\x01';
    }
    *p3 = *p3 + 1;
    iVar8 = iVar10;
  }
  lVar15 = (int64_t)iVar8;
  if (0 < iVar8) {
    do {
      if (local_78[lVar15 + -1] != '\0') break;
      *p3 = *p3 + 1;
      iVar8 = iVar8 + -1;
      lVar15 = lVar15 + -1;
    } while (0 < lVar15);
  }
  if (iVar8 == 0) {
    iVar8 = 1;
    local_78[0] = '\0';
  }
  if (bVar1) {
    iVar10 = (iVar8 / 9 + 1) * 9 - iVar8;
    bVar16 = iVar10 != (iVar10 / 9) * 9;
    uVar9 = (uint64_t)bVar16;
    uVar11 = (uint32_t)bVar16;
    if (0 < (int64_t)iVar8) {
      lVar15 = 0;
      uVar12 = uVar9;
      do {
        if (iVar10 == (iVar10 / 9) * 9) {
          uVar12 = (uint64_t)((int)uVar12 + 1);
          uVar9 = uVar9 + 1;
          p3[uVar9] = (int)local_78[lVar15];
        }
        else {
          p3[uVar9] = (int)local_78[lVar15] + p3[uVar9] * 10;
        }
        uVar11 = (uint32_t)uVar12;
        iVar10 = iVar10 + 1;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar8);
    }
    if ((*__ext_pbVar7 + 0xbb & 0xdf) == 0) {
      bVar3 = __ext_pbVar7[1];
      __ext_pbVar2 = __ext_pbVar7 + 1;
      bVar6 = bVar3;
      bVar13 = 0x2b;
      if ((bVar3 - 0x2b & 0xfd) == 0) {
        bVar6 = __ext_pbVar7[2];
        __ext_pbVar2 = __ext_pbVar7 + 2;
        bVar13 = bVar3;
      }
      __ext_pbVar7 = __ext_pbVar2;
      iVar10 = 0;
      bVar1 = false;
      iVar8 = isdigit((uint32_t)bVar6);
      if (iVar8 != 0) {
        bVar1 = true;
        do {
          if (iVar10 < 100000000) {
            iVar10 = (uint32_t)*__ext_pbVar7 + (iVar10 * 5 + -0x18) * 2;
          }
          __ext_pbVar7 = __ext_pbVar7 + 1;
          iVar8 = isdigit((uint32_t)*__ext_pbVar7);
        } while (iVar8 != 0);
      }
      iVar8 = -iVar10;
      if (bVar13 != 0x2d) {
        iVar8 = iVar10;
      }
      *p3 = *p3 + iVar8;
    }
  }
  if (local_88 != (char **)0x0) {
    if (bVar1) {
      local_80 = (uint64_t)(uintptr_t)(__ext_pbVar7);
    }
    *local_88 = (char *)local_80;
  }
  return -(uint32_t)bVar1 & uVar11;
}
// STUBBED: int __cdecl _Stoxflt(char * param_1, char * param_2, char * * param_3, long * param_4, int param_5)
// address 140093fcc
int param_5_34(...) { return {}; }
// double __fastcall _LDtentox(double param_1, uint param_2, uint * param_3)
// address 14009431c
double param_3_165(double p0, uint32_t p1, uint32_t * p2) {
  uint64_t uVar1;
  int *__ext_piVar2;
  uint32_t uVar3;
  double dVar4;
  double local_res8;
  uint16_t local_res10;
  
  local_res8 = p0;
  if ((p1 != 0) && (p0 != __ext____real_0000000000000000)) {
    if ((int)p1 < 0) {
      uVar3 = -p1;
      dVar4 = __ext___real_3ff0000000000000;
      if (uVar3 != 0) {
        uVar1 = 0;
        do {
          if (0x3f < uVar1) break;
          if ((uVar3 & 1) != 0) {
            dVar4 = dVar4 * *(double *)((int64_t)__mk_addr_of(__ext_DAT_1400acda0) + uVar1);
          }
          uVar1 = uVar1 + 8;
          uVar3 = uVar3 >> 1;
        } while (uVar3 != 0);
      }
      local_res10 = __ext_dmul(&local_res8,__ext___real_3ff0000000000000 / dVar4);
      if ((short)local_res10 < 0) {
        while ((uVar3 != 0 &&
               (local_res10 = __ext_dmul(&local_res8,__ext___real_0ac8062864ac6f43), (short)local_res10 < 0))) {
          uVar3 = uVar3 - 1;
        }
      }
    }
    else if (0 < (int)p1) {
      uVar1 = 0;
      dVar4 = __ext___real_3ff0000000000000;
      do {
        if (0x3f < uVar1) break;
        if ((p1 & 1) != 0) {
          dVar4 = dVar4 * *(double *)((int64_t)__mk_addr_of(__ext_DAT_1400acda0) + uVar1);
        }
        p1 = (int)p1 >> 1;
        uVar1 = uVar1 + 8;
      } while (0 < (int)p1);
      local_res10 = __ext_dmul(&local_res8,dVar4);
      if ((short)local_res10 < 0) {
        while ((0 < (int)p1 &&
               (local_res10 = __ext_dmul(&local_res8,__ext___real_75154fdd7f73bf3c), (short)local_res10 < 0))) {
          p1 = p1 - 1;
        }
      }
    }
    if (local_res10 < 2) {
      __ext_piVar2 = _errno();
      *__ext_piVar2 = 0x22;
      if (p2 != (uint32_t *)0x0) {
        *p2 = *p2 | 1;
      }
    }
  }
  return local_res8;
}
// STUBBED: short __cdecl _Dscale(double * param_1, long param_2)
// address 14009444c
short param_2_342(...) { return {}; }
// double __fastcall _Dtentox(double param_1, uint param_2, uint * param_3)
// address 140094714
double param_3_166(double p0, uint32_t p1, uint32_t * p2) {
  uint64_t uVar1;
  int *__ext_piVar2;
  uint32_t uVar3;
  double dVar4;
  double local_res8;
  uint16_t local_res10;
  
  local_res8 = p0;
  if ((p1 != 0) && (p0 != __ext____real_0000000000000000)) {
    if ((int)p1 < 0) {
      uVar3 = -p1;
      dVar4 = __ext___real_3ff0000000000000;
      if (uVar3 != 0) {
        uVar1 = 0;
        do {
          if (0x3f < uVar1) break;
          if ((uVar3 & 1) != 0) {
            dVar4 = dVar4 * *(double *)((int64_t)__mk_addr_of(__ext_DAT_1400ace00) + uVar1);
          }
          uVar1 = uVar1 + 8;
          uVar3 = uVar3 >> 1;
        } while (uVar3 != 0);
      }
      local_res10 = __ext_dmul(&local_res8,__ext___real_3ff0000000000000 / dVar4);
      if ((short)local_res10 < 0) {
        while ((uVar3 != 0 &&
               (local_res10 = __ext_dmul(&local_res8,__ext___real_0ac8062864ac6f43), (short)local_res10 < 0))) {
          uVar3 = uVar3 - 1;
        }
      }
    }
    else if (0 < (int)p1) {
      uVar1 = 0;
      dVar4 = __ext___real_3ff0000000000000;
      do {
        if (0x3f < uVar1) break;
        if ((p1 & 1) != 0) {
          dVar4 = dVar4 * *(double *)((int64_t)__mk_addr_of(__ext_DAT_1400ace00) + uVar1);
        }
        p1 = (int)p1 >> 1;
        uVar1 = uVar1 + 8;
      } while (0 < (int)p1);
      local_res10 = __ext_dmul(&local_res8,dVar4);
      if ((short)local_res10 < 0) {
        while ((0 < (int)p1 &&
               (local_res10 = __ext_dmul(&local_res8,__ext___real_75154fdd7f73bf3c), (short)local_res10 < 0))) {
          p1 = p1 - 1;
        }
      }
    }
    if (local_res10 < 2) {
      __ext_piVar2 = _errno();
      *__ext_piVar2 = 0x22;
      if (p2 != (uint32_t *)0x0) {
        *p2 = *p2 | 1;
      }
    }
  }
  return local_res8;
}
// short __cdecl _FDscale(float * param_1, long param_2)
// address 140094844
short param_2_344(float * p0, long p1) {
  uint8_t bVar1;
  uint16_t uVar2;
  int iVar3;
  uint16_t uVar4;
  uint16_t uVar5;
  uint32_t uVar6;
  float fVar7;
  
  uVar2 = *(uint16_t *)((int64_t)p0 + 2) >> 7 & 0xff;
  if (uVar2 == 0xff) {
    if ((((uint32_t)*p0 & 0x7f0000) == 0) && (*(short *)p0 == 0)) {
      return 1;
    }
    return 2;
  }
  if ((uVar2 == 0) && (uVar2 = __ext__FDnorm((uint8_t *)p0), 0 < (short)uVar2)) {
    return 0;
  }
  iVar3 = (int)(short)uVar2;
  if ((0 < p1) && (0xff - iVar3 <= p1)) {
    fVar7 = __ext__FInf;
    if (*(short *)((int64_t)p0 + 2) < 0) {
      fVar7 = (float)((uint32_t)__ext__FInf ^ __ext____xmm_80000000800000008000000080000000);
    }
    *p0 = fVar7;
    return 1;
  }
  uVar4 = *(uint16_t *)((int64_t)p0 + 2);
  if (-iVar3 < p1) {
    *(uint16_t *)((int64_t)p0 + 2) = ((short)p1 + uVar2) * 0x80 | uVar4 & 0x807f;
  }
  else {
    uVar2 = uVar4 & 0x7f | 0x80;
    uVar4 = uVar4 & 0x8000;
    uVar6 = p1 + -1 + iVar3;
    if (((int)uVar6 < -0x18) || (-1 < (int)uVar6)) {
      *(uint16_t *)((int64_t)p0 + 2) = uVar4;
      *(uint16_t *)p0 = 0;
      return 0;
    }
    uVar5 = 0;
    if ((short)uVar6 < -0xf) {
      uVar5 = *(uint16_t *)p0;
      uVar6 = (uint32_t)(uint16_t)((short)uVar6 + 0x10);
      *(uint16_t *)p0 = uVar2;
      uVar2 = 0;
    }
    if ((short)-(short)uVar6 != 0) {
      bVar1 = (uint8_t)-(short)uVar6;
      uVar5 = *(uint16_t *)p0 << (0x10 - bVar1 & 0x1f) | (uint16_t)(uVar5 != 0);
      *(uint16_t *)p0 = uVar2 << (0x10 - bVar1 & 0x1f) | *(uint16_t *)p0 >> (bVar1 & 0x1f);
      uVar2 = uVar2 >> (bVar1 & 0x1f);
    }
    uVar2 = uVar2 | uVar4;
    *(uint16_t *)((int64_t)p0 + 2) = uVar2;
    if (((uVar5 < 0x8001) && ((uVar5 != 0x8000 || (((uint32_t)*p0 & 1) == 0)))) ||
       (*(short *)p0 = *(short *)p0 + 1, *(short *)p0 != 0)) {
      if ((uVar2 == uVar4) && (*(short *)p0 == 0)) {
        return 0;
      }
    }
    else {
      *(uint16_t *)((int64_t)p0 + 2) = uVar2 + 1;
    }
  }
  return -1;
}
// float __fastcall _FDtentox(float param_1, uint param_2, uint * param_3)
// address 140094a58
float param_3_167(float p0, uint32_t p1, uint32_t * p2) {
  uint64_t uVar1;
  int *__ext_piVar2;
  uint32_t uVar3;
  float fVar4;
  float local_res8 [2];
  uint16_t local_res10;
  
  local_res8[0] = p0;
  if ((p1 != 0) && (p0 != __ext____real_00000000)) {
    if ((int)p1 < 0) {
      uVar3 = -p1;
      fVar4 = __ext___real_3f800000;
      if (uVar3 != 0) {
        uVar1 = 0;
        do {
          if (0x13 < uVar1) break;
          if ((uVar3 & 1) != 0) {
            fVar4 = fVar4 * *(float *)((int64_t)__mk_addr_of(__ext_DAT_1400ace48) + uVar1);
          }
          uVar1 = uVar1 + 4;
          uVar3 = uVar3 >> 1;
        } while (uVar3 != 0);
      }
      local_res10 = __ext_dmul(local_res8,__ext___real_3f800000 / fVar4);
      if ((short)local_res10 < 0) {
        while ((uVar3 != 0 &&
               (local_res10 = __ext_dmul(local_res8,__ext___real_0a4fb11e), (short)local_res10 < 0))) {
          uVar3 = uVar3 - 1;
        }
      }
    }
    else if (0 < (int)p1) {
      uVar1 = 0;
      fVar4 = __ext___real_3f800000;
      do {
        if (0x13 < uVar1) break;
        if ((p1 & 1) != 0) {
          fVar4 = fVar4 * *(float *)((int64_t)__mk_addr_of(__ext_DAT_1400ace48) + uVar1);
        }
        p1 = (int)p1 >> 1;
        uVar1 = uVar1 + 4;
      } while (0 < (int)p1);
      local_res10 = __ext_dmul(local_res8,fVar4);
      if ((short)local_res10 < 0) {
        while ((0 < (int)p1 &&
               (local_res10 = __ext_dmul(local_res8,__ext___real_749dc5ae), (short)local_res10 < 0))) {
          p1 = p1 - 1;
        }
      }
    }
    if (local_res10 < 2) {
      __ext_piVar2 = _errno();
      *__ext_piVar2 = 0x22;
      if (p2 != (uint32_t *)0x0) {
        *p2 = *p2 | 1;
      }
    }
  }
  return local_res8[0];
}
// STUBBED: short __cdecl _Dnorm(_Dval * param_1)
// address 140094b94
short param_1_670(...) { return {}; }
// short __cdecl _Dunscale(short * param_1, double * param_2)
// address 140094d18
short param_2_346(short * p0, double * p1) {
  uint16_t uVar1;
  short sVar2;
  
  uVar1 = *(uint16_t *)((int64_t)p1 + 6) >> 4 & 0x7ff;
  if (uVar1 == 0x7ff) {
    *p0 = 0;
    if ((((((uint64_t)*p1 & 0xf000000000000) != 0) || (*(short *)((int64_t)p1 + 4) != 0)
         ) || (*(short *)((int64_t)p1 + 2) != 0)) || (sVar2 = 1, *(short *)p1 != 0)) {
      sVar2 = 2;
    }
  }
  else {
    if ((uVar1 == 0) && (uVar1 = __ext__Dnorm((uint8_t *)p1), 0 < (short)uVar1)) {
      *p0 = 0;
      return 0;
    }
    *(uint16_t *)((int64_t)p1 + 6) = *(uint16_t *)((int64_t)p1 + 6) & 0xbfef;
    *(uint16_t *)((int64_t)p1 + 6) = *(uint16_t *)((int64_t)p1 + 6) | 0x3fe0;
    *p0 = uVar1 - 0x3fe;
    sVar2 = -1;
  }
  return sVar2;
}
// STUBBED: short __cdecl _FDnorm(_Fval * param_1)
// address 140094db8
short param_1_671(...) { return {}; }
// short __cdecl _FDunscale(short * param_1, float * param_2)
// address 140094e8c
short param_2_347(short * p0, float * p1) {
  uint16_t uVar1;
  short sVar2;
  
  uVar1 = *(uint16_t *)((int64_t)p1 + 2) >> 7 & 0xff;
  if (uVar1 == 0xff) {
    *p0 = 0;
    if ((((uint32_t)*p1 & 0x7f0000) != 0) || (sVar2 = 1, *(short *)p1 != 0)) {
      sVar2 = 2;
    }
  }
  else {
    if ((uVar1 == 0) && (uVar1 = __ext__FDnorm((uint8_t *)p1), 0 < (short)uVar1)) {
      *p0 = 0;
      return 0;
    }
    *(uint16_t *)((int64_t)p1 + 2) = *(uint16_t *)((int64_t)p1 + 2) & 0xbf7f;
    *(uint16_t *)((int64_t)p1 + 2) = *(uint16_t *)((int64_t)p1 + 2) | 0x3f00;
    *p0 = uVar1 - 0x7e;
    sVar2 = -1;
  }
  return sVar2;
}
// undefined __fastcall entry(void)
// address 1400952c0
void entry(void) {
  __ext___security_init_cookie();
  __ext___wmainCRTStartup();
  return;
}
// void __cdecl __security_check_cookie(uintptr_t _StackCookie)
// address 1400952f0
void StackCookie(uintptr_t p0) {
  if ((p0 != __ext___security_cookie) || ((short)(p0 >> 0x30) != 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext___report_gsfailure(p0);
  }
  return;
}
// undefined __fastcall __raise_securityfailure(_EXCEPTION_POINTERS * param_1)
// address 140095314
void param_1_672(uint8_t * p0) {
  void * __ext_pvVar1;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(p0);
  __ext_pvVar1 = GetCurrentProcess();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140095341. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  TerminateProcess(__ext_pvVar1,0xc0000409);
  return;
}
// STUBBED: noreturn void __cdecl __report_gsfailure(uintptr_t _StackCookie)
// address 140095350
void StackCookie_2(...) { }
// void __cdecl `eh_vector_destructor_iterator'(void * param_1, __uint64 param_2, __uint64 param_3, _func_void_void_ptr * param_4)
// address 1400954c8
void param_4_103(void * p0, uint64_t p1, uint64_t p2, uint8_t * p3) {
  __ext__eh_vector_destructor_iterator_(p0,p1,(int)p2,p3);
  return;
}
// void __cdecl `eh_vector_destructor_iterator'(void * param_1, __uint64 param_2, int param_3, _func_void_void_ptr * param_4)
// address 1400954d4
void param_4_104(void * p0, uint64_t p1, int p2, uint8_t * p3) {
  uint32_t uVar1;
  uint64_t uVar2;
  void *__ext_pvVar3;
  
  uVar2 = (uint64_t)p2;
  __ext_pvVar3 = (void *)(uVar2 * p1 + (int64_t)p0);
  while( true ) {
    uVar1 = (int)uVar2 - 1;
    uVar2 = (uint64_t)uVar1;
    if ((int)uVar1 < 0) break;
    __ext_pvVar3 = (void *)((int64_t)__ext_pvVar3 - p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3);
  }
  return;
}
// void __cdecl __ArrayUnwind(void * param_1, __uint64 param_2, int param_3, _func_void_void_ptr * param_4)
// address 140095544
void param_4_105(void * p0, uint64_t p1, int p2, uint8_t * p3) {
  while( true ) {
    p2 = p2 + -1;
    if (p2 < 0) break;
    p0 = (void *)((int64_t)p0 - p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return;
}
// _onexit_t __cdecl _onexit(_onexit_t _Func)
// address 14009559c
uint8_t Func(uint8_t p0) {
  uint8_t __ext_p_Var1;
  int64_t local_res10;
  uint64_t local_res18 [2];
  
  local_res10 = __ext___onexitbegin;
  if (__ext___onexitbegin == -1) {
    __ext_p_Var1 = (uint8_t)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    _lock(8);
    local_res10 = __ext___onexitbegin;
    local_res18[0] = __ext___onexitend;
    __ext_p_Var1 = (uint8_t)__dllonexit(p0,&local_res10,local_res18);
    __ext___onexitbegin = local_res10;
    __ext___onexitend = local_res18[0];
    _unlock(8);
  }
  return __ext_p_Var1;
}
// int __cdecl atexit(_func_5014 * param_1)
// address 140095630
int param_1_673(uint8_t * p0) {
  uint8_t __ext_p_Var1;
  
  __ext_p_Var1 = _onexit((uint8_t)(uintptr_t)p0);
  return (__ext_p_Var1 != (uint8_t)0x0) - 1;
}
// undefined __fastcall __std_terminate(void)
// address 14009565c
void std_terminate(void) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  terminate();
}
// void * __thiscall `vector_deleting_destructor'(type_info * this, uint param_1)
// address 140095670
void * param_1_674(type_info * p0, uint32_t p1) {
  __ext_type_info_type_info(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// noreturn void __cdecl _invoke_watson(wchar_t * param_1, wchar_t * param_2, wchar_t * param_3, uint param_4, uintptr_t param_5)
// address 1400956c8
void param_5_35(uint16_t * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, uintptr_t p4) {
  PRUNTIME_FUNCTION __ext_FunctionEntry;
  uint32_t __ext_in_register_0000008c;
  DWORD64 local_508;
  uint64_t local_500;
  PVOID local_4f8 [2];
  uint8_t local_4e8 [152];
  DWORD64 local_3f0;
  
  RtlCaptureContext(local_4e8,p1,p2,CONCAT44(__ext_in_register_0000008c,p3));
  __ext_FunctionEntry = RtlLookupFunctionEntry(local_3f0,&local_508,(PUNWIND_HISTORY_TABLE)0x0);
  if (__ext_FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_508,local_3f0,__ext_FunctionEntry,(PCONTEXT)(uintptr_t)local_4e8,local_4f8,&local_500,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  OutputDebugStringA("Invalid parameter passed to C runtime function.\n");
  return;
}
// undefined __fastcall _Init_thread_abort(undefined4 * param_1)
// address 1400957ac
void param_1_675(uint32_t * p0) {
  AcquireSRWLockExclusive((PSRWLOCK)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b0));
  *p0 = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400957de. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  WakeAllConditionVariable(__mk_addr_of(__ext_DAT_1400dd4b8));
  return;
}
// undefined __fastcall _Init_thread_footer(int * param_1)
// address 1400957ec
void param_1_676(int * p0) {
  uint64_t uVar1;
  
  AcquireSRWLockExclusive((PSRWLOCK)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b0));
  uVar1 = (uint64_t)__ext__tls_index;
  __ext__Init_global_epoch = __ext__Init_global_epoch + 1;
  *p0 = __ext__Init_global_epoch;
  *(int *)(*(int64_t *)((int64_t)__ext_ThreadLocalStoragePointer + uVar1 * 8) + 4) = __ext__Init_global_epoch;
  ReleaseSRWLockExclusive((PSRWLOCK)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009584e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  WakeAllConditionVariable(__mk_addr_of(__ext_DAT_1400dd4b8));
  return;
}
// undefined __fastcall _Init_thread_header(int * param_1)
// address 14009585c
void param_1_677(int * p0) {
  AcquireSRWLockExclusive((PSRWLOCK)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b0));
  do {
    if (*p0 == 0) {
      *p0 = -1;
LAB_1400958c1:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400958cd. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      ReleaseSRWLockExclusive((PSRWLOCK)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b0));
      return;
    }
    if (*p0 != -1) {
      *(uint32_t *)
       (*(int64_t *)((int64_t)__ext_ThreadLocalStoragePointer + (uint64_t)__ext__tls_index * 8) + 4) =
           __ext__Init_global_epoch;
      goto LAB_1400958c1;
    }
    SleepConditionVariableSRW
              ((PCONDITION_VARIABLE)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b8),(PSRWLOCK)(uintptr_t)__mk_addr_of(__ext_DAT_1400dd4b0),0xffffffff,0);
  } while( true );
}
// void * __cdecl operator_new(__uint64 param_1, nothrow_t * param_2)
// address 1400958dc
void * param_2_348(uint64_t p0, nothrow_t * p1) {
  void *__ext_pvVar1;
  
  __ext_pvVar1 = __ext_operator_new(p0);
  return __ext_pvVar1;
}
// undefined8 __fastcall __GSHandlerCheck(undefined8 param_1, undefined8 param_2, undefined8 param_3, longlong param_4)
// address 140095934
uint64_t param_4_106(uint64_t p0, uint64_t p1, uint64_t p2, int64_t p3) {
  __ext___GSHandlerCheckCommon(p1,p3);
  return 1;
}
// ulonglong __fastcall __GSHandlerCheckCommon(undefined8 param_1, longlong param_2)
// address 140095958
uint64_t param_2_349(uint64_t p0, int64_t p1) {
  uint64_t uVar1;
  uint64_t uVar2;
  
  uVar2 = (uint64_t)*(uint32_t *)(*(int64_t *)(p1 + 0x10) + 8);
  uVar1 = *(uint64_t *)(p1 + 8);
  if ((*(uint8_t *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (uint64_t)(*(uint8_t *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}
// undefined __fastcall __GSHandlerCheck_EH(longlong param_1, undefined8 param_2, undefined8 param_3, longlong param_4)
// address 1400959bc
void param_4_107(int64_t p0, uint64_t p1, uint64_t p2, int64_t p3) {
  int64_t lVar1;
  
  lVar1 = *(int64_t *)(p3 + 0x38);
  __ext___GSHandlerCheckCommon(p1,p3);
  if ((*(uint32_t *)(lVar1 + 4) & ((*(uint32_t *)(p0 + 4) & 0x66) != 0) + 1) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __CxxFrameHandler3(p0,p1,p2,p3);
  }
  return;
}
// undefined __fastcall _guard_check_icall(void)
// address 140095a50
void guard_check_icall(void) {
  return;
}
// STUBBED: long __cdecl __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS * param_1)
// address 140095a80
long param_1_678(...) { return {}; }
// undefined8 __fastcall __CxxSetUnhandledExceptionFilter(void)
// address 140095ac0
uint64_t CxxSetUnhandledExceptionFilter(void) {
  SetUnhandledExceptionFilter(__ext___CxxUnhandledExceptionFilter);
  return 0;
}
// int * __fastcall RtlpImageNtHeader(short * param_1)
// address 140095aec
int * param_1_679(short * p0) {
  int *__ext_piVar1;
  
  __ext_piVar1 = (int *)0x0;
  if (((((int64_t)p0 - 1U < 0xfffffffffffffffe) && (*p0 == 0x5a4d)) &&
      (-1 < *(int *)(p0 + 0x1e))) &&
     ((*(uint32_t *)(p0 + 0x1e) < 0x10000000 &&
      (__ext_piVar1 = (int *)((int64_t)*(int *)(p0 + 0x1e) + (int64_t)p0), *__ext_piVar1 != 0x4550))
     )) {
    __ext_piVar1 = (int *)0x0;
  }
  return __ext_piVar1;
}
// undefined4 __fastcall _get_image_app_type(undefined4 param_1)
// address 140095b48
uint32_t param_1_680(uint32_t p0) {
  void * __ext_pHVar1;
  int *__ext_piVar2;
  
  __ext_pHVar1 = GetModuleHandleW((uint16_t *)0x0);
  if ((__ext_pHVar1 != (void *)0x0) &&
     (__ext_piVar2 = __ext_RtlpImageNtHeader((short *)__ext_pHVar1), __ext_piVar2 != (int *)0x0)) {
    if ((short)__ext_piVar2[0x17] == 2) {
      return 2;
    }
    if ((short)__ext_piVar2[0x17] == 3) {
      return 1;
    }
  }
  return p0;
}
// int __cdecl _wsetargv(_exception * _Except)
// address 140095ba0
int Except(uint8_t * p0) {
  return 0;
}
// STUBBED: PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase, DWORD_PTR rva)
// address 140095bb0
PIMAGE_SECTION_HEADER rva(...) { return {}; }
// STUBBED: BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)
// address 140095c00
uint8_t pTarget(...) { return {}; }
// BOOL __cdecl _ValidateImageBase(PBYTE pImageBase)
// address 140095c60
uint8_t pImageBase(PBYTE p0) {
  if (((*(short *)p0 == 0x5a4d) &&
      (*(int *)(p0 + *(int *)(p0 + 0x3c)) == 0x4550)) &&
     ((short)*(int *)((int64_t)(p0 + *(int *)(p0 + 0x3c)) + 0x18) == 0x20b)) {
    return 1;
  }
  return 0;
}
// STUBBED: void __cdecl __security_init_cookie(void)
// address 140095c94
void security_init_cookie(...) { }
// undefined __fastcall DelayLoad_GdipCreateBitmapFromScan0(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095da6
void param_4_108(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// STUBBED: undefined __fastcall __tailMerge_gdiplus_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095db2
void param_4_109(...) { }
// undefined __fastcall DelayLoad_GdipFree(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095e31
void param_4_110(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipAlloc(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095e43
void param_4_111(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCloneImage(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095e55
void param_4_112(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDisposeImage(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095e67
void param_4_113(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateTexture(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095e79
void param_4_114(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDeleteBrush(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095e8b
void param_4_115(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCloneBrush(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095e9d
void param_4_116(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateBitmapFromGdiDib(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095eaf
void param_4_117(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateHBITMAPFromBitmap(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095ec1
void param_4_118(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateFromHDC(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095ed3
void param_4_119(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDeleteGraphics(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095ee5
void param_4_120(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateMatrix(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095ef7
void param_4_121(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDeleteMatrix(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f09
void param_4_122(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetTextureTransform(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f1b
void param_4_123(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipTranslateTextureTransform(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f2d
void param_4_124(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipFillRectangleI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f3f
void param_4_125(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImagePixelFormat(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f51
void param_4_126(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageGraphicsContext(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f63
void param_4_127(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetCompositingMode(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f75
void param_4_128(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetSmoothingMode(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f87
void param_4_129(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageWidth(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095f99
void param_4_130(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageHeight(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095fab
void param_4_131(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDrawImagePointsI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095fbd
void param_4_132(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateImageAttributes(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095fcf
void param_4_133(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDisposeImageAttributes(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095fe1
void param_4_134(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetImageAttributesColorMatrix(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140095ff3
void param_4_135(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDrawImageRectRectI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096005
void param_4_136(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdiplusShutdown(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096017
void param_4_137(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdiplusStartup(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096029
void param_4_138(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageDecodersSize(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009603b
void param_4_139(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageDecoders(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009604d
void param_4_140(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageEncodersSize(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009605f
void param_4_141(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageEncoders(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096071
void param_4_142(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateBitmapFromFile(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096083
void param_4_143(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetPropertySize(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096095
void param_4_144(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetAllPropertyItems(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400960a7
void param_4_145(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetImageRawFormat(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400960b9
void param_4_146(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetPropertyItemSize(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400960cb
void param_4_147(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetPropertyItem(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400960dd
void param_4_148(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipImageRotateFlip(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400960ef
void param_4_149(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateSolidFill(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096101
void param_4_150(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSaveImageToStream(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096113
void param_4_151(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGraphicsClear(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096125
void param_4_152(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreatePen1(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096137
void param_4_153(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDeletePen(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096149
void param_4_154(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDrawRectangleI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009615b
void param_4_155(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateBitmapFromHBITMAP(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009616d
void param_4_156(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipBitmapSetResolution(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009617f
void param_4_157(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetPropertyItem(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096191
void param_4_158(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSaveImageToFile(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400961a3
void param_4_159(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDeletePath(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400961b5
void param_4_160(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreatePath(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400961c7
void param_4_161(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDeleteRegion(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400961d9
void param_4_162(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetSmoothingMode(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400961eb
void param_4_163(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetCompositingMode(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400961fd
void param_4_164(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetClipRectI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009620f
void param_4_165(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateRegion(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096221
void param_4_166(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetClipRegion(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096233
void param_4_167(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetClipBoundsI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096245
void param_4_168(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipSetWorldTransform(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096257
void param_4_169(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipGetWorldTransform(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 140096269
void param_4_170(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateRegionPath(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009627b
void param_4_171(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipCreateRegionRectI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009628d
void param_4_172(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipBitmapLockBits(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009629f
void param_4_173(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipBitmapUnlockBits(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400962b1
void param_4_174(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDrawImagePointRectI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400962c3
void param_4_175(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipDrawImageI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400962d5
void param_4_176(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipBitmapSetPixel(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400962e7
void param_4_177(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipAddPathLineI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1400962f9
void param_4_178(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipAddPathLine2I(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009630b
void param_4_179(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipAddPathArcI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009631d
void param_4_180(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GdipAddPathBezierI(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 14009632f
void param_4_181(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_gdiplus_dll(p0,p1,p2,p3);
  return;
}