#include "recovered.h"
// original compilation unit: _misc10.cpp
// bool __thiscall Query(CToolStateStockImpl * this, TOOLACTION param_1)
// address 14007f260
uint8_t param_1_569(CToolStateStockImpl * p0, TOOLACTION p1) {
  uint8_t bVar1;
  
  bVar1 = false;
  if (((-1 < (int)p1) && (10 < (int)p1)) && (p1 == 0xb)) {
    bVar1 = true;
  }
  return bVar1;
}
// STUBBED: void __thiscall CommitOperation(CToolStateStockImpl * this, COperation * param_1)
// address 14007f290
void param_1_570(...) { }
// undefined __thiscall CShapeTool(CShapeTool * this, int param_1)
// address 14007f454
CShapeTool * param_1_571(CShapeTool * p0, int p1) {
  uint8_t *__ext_pvVar1;
  uint32_t *__ext_puVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  uint32_t *__ext_puVar5;
  uint64_t uVar6;
  uint64_t __ext_in_R8;
  uint32_t local_res10 [2];
  uint64_t uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uVar6 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x30) = 0;
  *(int *)(p0 + 0x34) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint32_t *)(p0 + 200) = 7;
  *(uint8_t ***)(p0 + 0xc0) = __ext_CAttributeValue_vftable;
  *(uint32_t *)(p0 + 0xd0) = 0;
  *(uint32_t *)(p0 + 0xe0) = 7;
  *(uint8_t ***)(p0 + 0xd8) = __ext_CAttributeValue_vftable;
  *(uint32_t *)(p0 + 0xe8) = 0;
  __ext_pvVar1 = (uint8_t *)(p0 + 0xf0);
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint64_t *)(p0 + 0x100) = 0;
  *(uint64_t *)(p0 + 0x108) = 0;
  local_res10[0] = 1;
  __ext_std_vector_Insert_n
            (__ext_pvVar1,0,__ext_in_R8,local_res10,0xfffffffffffffffe);
  __ext_puVar5 = *(uint32_t **)(p0 + 0x100);
  local_res10[0] = 3;
  if (*(int64_t *)(p0 + 0xf8) == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = (int64_t)__ext_puVar5 - *(int64_t *)(p0 + 0xf8) >> 2;
    uVar4 = *(int64_t *)(p0 + 0x108) - *(int64_t *)(p0 + 0xf8) >> 2;
  }
  if (uVar3 < uVar4) {
    __ext_puVar2 = __ext_puVar5 + 1;
    *__ext_puVar5 = 3;
    *(uint32_t **)(p0 + 0x100) = __ext_puVar2;
  }
  else {
    __ext_std_vector_Insert_n
              (__ext_pvVar1,__ext_puVar5,3,local_res10,uVar7);
    __ext_puVar2 = *(uint32_t **)(p0 + 0x100);
  }
  local_res10[0] = 5;
  if (*(int64_t *)(p0 + 0xf8) == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = (int64_t)__ext_puVar2 - *(int64_t *)(p0 + 0xf8) >> 2;
    uVar4 = *(int64_t *)(p0 + 0x108) - *(int64_t *)(p0 + 0xf8) >> 2;
  }
  if (uVar3 < uVar4) {
    __ext_puVar5 = __ext_puVar2 + 1;
    *__ext_puVar2 = 5;
    *(uint32_t **)(p0 + 0x100) = __ext_puVar5;
  }
  else {
    __ext_std_vector_Insert_n
              (__ext_pvVar1,__ext_puVar2,5,local_res10,uVar7);
    __ext_puVar5 = *(uint32_t **)(p0 + 0x100);
  }
  local_res10[0] = 8;
  if (*(int64_t *)(p0 + 0xf8) == 0) {
    uVar3 = 0;
  }
  else {
    uVar6 = (int64_t)__ext_puVar5 - *(int64_t *)(p0 + 0xf8) >> 2;
    uVar3 = *(int64_t *)(p0 + 0x108) - *(int64_t *)(p0 + 0xf8) >> 2;
  }
  if (uVar6 < uVar3) {
    *__ext_puVar5 = 8;
    *(uint32_t **)(p0 + 0x100) = __ext_puVar5 + 1;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CShapeTool * this, uint param_1)
// address 14007f610
void * param_1_572(CShapeTool * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CShapeTool(CShapeTool * this)
// address 14007f650
void self_604(CShapeTool * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void **)(p0 + 0xf8) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0xf8));
  }
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint64_t *)(p0 + 0x100) = 0;
  *(uint64_t *)(p0 + 0x108) = 0;
  *(uint8_t ***)(p0 + 0xd8) = __ext_Value_vftable;
  *(uint8_t ***)(p0 + 0xc0) = __ext_Value_vftable;
  *(uint8_t ***)p0 = __ext_CPaintTool_vftable;
  return;
}
// void __thiscall RegisterPaintAppServices(CShapeTool * this, IPaintAppServices * param_1)
// address 14007f6c0
void param_1_573(CShapeTool * p0, IPaintAppServices * p1) {
  int iVar1;
  uint64_t uVar2;
  
  __ext_CPaintTool_RegisterPaintAppServices((CPaintTool *)p0,p1);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(double *)(p0 + 0xb8) = (double)iVar1 / __ext____real_4058000000000000;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  *(uint64_t *)(p0 + 0x48) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x1f);
  *(uint64_t *)(p0 + 0x50) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  if (p0 != (CShapeTool *)0xffffffffffffff40) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x20);
  *(uint64_t *)(p0 + 0x58) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  if (p0 != (CShapeTool *)0xffffffffffffff28) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x21);
  *(uint64_t *)(p0 + 0x60) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x22);
  *(uint64_t *)(p0 + 0x68) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x33);
  *(uint64_t *)(p0 + 0x70) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x34);
  *(uint64_t *)(p0 + 0x78) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x2b);
  *(uint64_t *)(p0 + 0x80) = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,p0);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x65);
  *(uint64_t *)(p0 + 0x88) = uVar2;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x66);
  *(uint64_t *)(p0 + 0x90) = uVar2;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x67);
  *(uint64_t *)(p0 + 0x98) = uVar2;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x68);
  *(uint64_t *)(p0 + 0xa0) = uVar2;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x69);
  *(uint64_t *)(p0 + 0xa8) = uVar2;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x6a);
  *(uint64_t *)(p0 + 0xb0) = uVar2;
  return;
}
// bool __thiscall Query(CShapeTool * this, TOOLACTION param_1)
// address 14007f970
uint8_t param_1_574(CShapeTool * p0, TOOLACTION p1) {
  uint8_t bVar1;
  
  if ((p1 < 0xf) && ((0x7101U >> (p1 & 0x1f) & 1) != 0)) {
    return true;
  }
  bVar1 = __ext_CPaintTool_Query((CPaintTool *)p0,p1);
  return bVar1;
}
// int __thiscall GetContextMenuId(CShapeTool * this)
// address 14007f990
int self_605(CShapeTool * p0) {
  return 0x7d14;
}
// bool __thiscall GetContextMenuDefaultPosition(CShapeTool * this, CPoint * param_1)
// address 14007f9a0
uint8_t param_1_575(CShapeTool * p0, CPoint * p1) {
  uint8_t __ext_auStack_48 [32];
  uint32_t local_28;
  uint32_t local_24;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x38),&local_28);
  *(uint32_t *)p1 = local_28;
  *(uint32_t *)(p1 + 4) = local_24;
  return true;
}
// void __thiscall InvertColor(CShapeTool * this)
// address 14007f9fc
void self_606(CShapeTool * p0) {
  uint32_t uVar1;
  uint8_t **local_78;
  uint32_t local_70;
  uint32_t local_68;
  uint8_t **local_60;
  uint32_t local_58;
  uint32_t local_50;
  uint8_t **local_48;
  uint32_t local_40;
  uint32_t local_38;
  uint8_t **local_30;
  uint32_t local_28;
  uint32_t local_20;
  uint64_t local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_70 = 7;
  local_78 = __ext_CAttributeValue_vftable;
  local_68 = 0;
  local_58 = 7;
  local_60 = __ext_CAttributeValue_vftable;
  local_50 = 0xffffff;
  local_40 = 3;
  local_48 = __ext_CAttributeValue_vftable;
  local_38 = 1;
  local_28 = 3;
  local_30 = __ext_CAttributeValue_vftable;
  local_20 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x70) + 0x20),&local_48);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x78) + 0x20),&local_30);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x60) + 0x20),&local_78);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x68) + 0x20),&local_60);
  uVar1 = local_38;
  if (8 < local_38) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    local_68 = ~local_68 & 0xffffff;
    local_70 = 7;
  }
  uVar1 = local_20;
  if (8 < local_20) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    local_50 = ~local_50 & 0xffffff;
    local_58 = 7;
  }
  __ext_CAttribute_SetValue(*(CAttribute **)(p0 + 0x60),(Value *)&local_78);
  __ext_CAttribute_SetValue(*(CAttribute **)(p0 + 0x68),(Value *)&local_60);
  return;
}
// void __thiscall DiscardOperation(CShapeTool * this)
// address 14007fb4c
void self_607(CShapeTool * p0) {
  uint8_t local_res8 [32];
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x38),local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x28),*(uint64_t *)(p0 + 0x38));
  if (*(int64_t *)(p0 + 0x38) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x38),1);
  }
  *(uint64_t *)(p0 + 0x38) = 0;
  return;
}
// STUBBED: void __thiscall OnAttributeChanged(CShapeTool * this, Event * param_1)
// address 14007fbb0
void param_1_576(...) { }
// void __thiscall SendUpdateColor(CShapeTool * this, PREVIEW_TYPE param_1)
// address 140080230
void param_1_577(CShapeTool * p0, PREVIEW_TYPE p1) {
  double dVar1;
  int64_t lVar2;
  uint64_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint8_t **local_f8;
  uint32_t local_f0;
  double local_e8;
  uint8_t **local_e0;
  uint32_t local_d8;
  uint32_t local_d0;
  uint8_t **local_c8;
  uint32_t local_c0;
  uint32_t local_b8;
  uint8_t **local_b0;
  uint32_t local_a8;
  int local_a0;
  uint8_t **local_98;
  uint32_t local_90;
  int local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double *local_40;
  double *local_38;
  uint64_t local_30;
  
  local_30 = 0xfffffffffffffffe;
  local_d8 = 7;
  local_e0 = __ext_CAttributeValue_vftable;
  local_d0 = 0;
  local_c0 = 7;
  local_c8 = __ext_CAttributeValue_vftable;
  local_b8 = 0;
  if (p1 == 2) {
    uVar3 = *(uint64_t *)(*(int64_t *)(p0 + 0x90) + 0x20);
  }
  else {
    uVar3 = *(uint64_t *)(*(int64_t *)(p0 + 0x60) + 0x20);
    if (p1 == 3) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar3,&local_e0);
      lVar2 = *(int64_t *)(p0 + 0x98);
      goto LAB_1400802ae;
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar3,&local_e0);
  lVar2 = *(int64_t *)(p0 + 0x68);
LAB_1400802ae:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0x20),&local_c8);
  dVar1 = __ext___real_3ff0000000000000;
  local_60 = (double)(local_d0 & 0xff) / __ext___real_406fe00000000000;
  local_58 = (double)(local_d0 >> 8 & 0xff) / __ext___real_406fe00000000000;
  local_50 = (double)(local_d0 >> 0x10 & 0xff) / __ext___real_406fe00000000000;
  uVar4 = SUB84(__ext___real_3ff0000000000000,0);
  uVar5 = (uint32_t)((uint64_t)__ext___real_3ff0000000000000 >> 0x20);
  local_48 = __ext___real_3ff0000000000000;
  local_80 = (double)(local_b8 & 0xff) / __ext___real_406fe00000000000;
  local_78 = (double)(local_b8 >> 8 & 0xff) / __ext___real_406fe00000000000;
  local_70 = (double)(local_b8 >> 0x10 & 0xff) / __ext___real_406fe00000000000;
  local_68 = __ext___real_3ff0000000000000;
  local_a8 = 3;
  local_b0 = __ext_CAttributeValue_vftable;
  local_a0 = 1;
  local_90 = 3;
  local_98 = __ext_CAttributeValue_vftable;
  local_88 = 0;
  if ((p1 == 4) || (p1 != 5)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_70,&local_b0);
    lVar2 = *(int64_t *)(p0 + 0x78);
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x70) + 0x20),&local_b0);
    lVar2 = *(int64_t *)(p0 + 0xa8);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0x20),&local_98);
  if (local_a0 == 8) {
    local_f0 = 5;
    local_f8 = __ext_CAttributeValue_vftable;
    local_e8 = 0.0;
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x28),0x47);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0x20),&local_f8);
    if (0.0 <= local_e8) {
      local_48 = dVar1;
      if (local_e8 <= dVar1) {
        local_48 = local_e8;
      }
    }
    else {
      local_48 = 0.0;
    }
  }
  if (local_88 == 8) {
    local_f0 = 5;
    local_f8 = __ext_CAttributeValue_vftable;
    local_e8 = 0.0;
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x28),0x47);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0x20),&local_f8);
    if (0.0 <= local_e8) {
      if (local_e8 <= dVar1) {
        uVar4 = SUB84(local_e8,0);
        uVar5 = (uint32_t)((uint64_t)local_e8 >> 0x20);
      }
      local_68 = (double)CONCAT44(uVar5,uVar4);
    }
    else {
      local_68 = 0.0;
    }
  }
  local_40 = &local_80;
  local_38 = &local_60;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x38),&local_40);
  return;
}
// void __thiscall OnStylusDown(CShapeToolInitState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140080570
void param_2_297(CShapeToolInitState * p0, tagPOINT * p1, PacketInfo * p2) {
  uint8_t __ext_auStack_78 [32];
  uint64_t local_58;
  uint8_t **local_50;
  uint32_t local_48;
  uint64_t local_40;
  tagPOINT local_38;
  uint32_t local_30;
  uint64_t local_2c;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint64_t local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  if (*(int64_t *)(p0 + 0x10) != 0) {
    __ext_TraceShapeStart(*(uint32_t *)(*(int64_t *)(p0 + 0x10) + 0x34));
  }
  local_38 = *p1;
  local_30 = *(uint32_t *)(p2 + 0x10);
  local_48 = 1;
  local_40 = 0;
  local_50 = __ext_CPointStateChangeArg_vftable;
  local_2c = *(uint64_t *)(p2 + 0x14);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x10),&local_50);
  return;
}
// void __thiscall OnEnterState(CShapeToolInitState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 140080640
void param_2_298(CShapeToolInitState * p0, IToolState * p1, CStateChangeArgs * p2) {
  int64_t lVar1;
  uint32_t uVar2;
  
  lVar1 = *(int64_t *)(p0 + 0x10);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(lVar1 + 0x28),*(uint32_t *)(lVar1 + 0x34),0,1);
  *(uint32_t *)(lVar1 + 0x30) = uVar2;
  return;
}
// void __thiscall OnStylusDown(CShapeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140080680
void param_2_299(CShapeToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint8_t **__ext_ppuStack_20;
  uint32_t __ext_uStack_18;
  uint64_t __ext_uStack_10;
  
  uVar1 = 0xfffffffffffffffe;
  __ext_CShapeTool_DiscardOperation(*(CShapeTool **)(p0 + 0x20));
  __ext_uStack_18 = 0;
  __ext_uStack_10 = 0;
  __ext_ppuStack_20 = __ext_CEmptyStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),__mk_addr_of(__ext_ppuStack_20),__ext_in_R9
             ,uVar1);
  return;
}
// void __thiscall OnStylusUp(CShapeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140080690
void param_2_300(CShapeToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  uint8_t __ext_BVar1;
  uint8_t __ext_auStack_78 [32];
  tagPOINT local_58;
  uint64_t local_50;
  RECT local_48;
  uint8_t **local_38;
  uint32_t local_30;
  uint64_t local_28;
  int32_t local_20;
  int32_t local_1c;
  int32_t local_18;
  int32_t local_14;
  uint64_t local_10;
  
  local_50 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  local_58 = *p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),p0 + 0x10,&local_58);
  __ext_UpdateAxisRect(p0,(CPoint *)&local_58);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x38),&local_48);
  __ext_BVar1 = IsRectEmpty(&local_48);
  if (__ext_BVar1 == 0) {
    local_30 = 2;
    local_28 = 0;
    local_38 = __ext_CRectStateChangeArg_vftable;
    local_20 = local_48.left;
    local_1c = local_48.top;
    local_18 = local_48.right;
    local_14 = local_48.bottom;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_38);
  }
  else {
    __ext_DiscardOperationAndTransition(p0);
  }
  return;
}
// void __thiscall OnStylusMove(CShapeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140080790
void param_2_301(CShapeToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res8 [4];
  
  local_res8[0] = *p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),p0 + 0x10,local_res8);
  __ext_UpdateAxisRect(p0,(CPoint *)local_res8);
  return;
}
// void __thiscall DiscardOperationAndTransition(CShapeToolCreatingState * this)
// address 1400807d8
void self_608(CShapeToolCreatingState * p0) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  uVar1 = 0xfffffffffffffffe;
  __ext_CShapeTool_DiscardOperation(*(CShapeTool **)(p0 + 0x20));
  local_18 = 0;
  local_10 = 0;
  local_20 = __ext_CEmptyStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),&local_20,__ext_in_R9,
             uVar1);
  return;
}
// void __thiscall UpdateAxisRect(CShapeToolCreatingState * this, CPoint * param_1)
// address 140080838
void param_1_578(CShapeToolCreatingState * p0, CPoint * p1) {
  int iVar1;
  uint8_t __ext_auStack_48 [32];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_20 = *(int *)(p0 + 0x10);
  local_1c = *(int *)(p0 + 0x14);
  iVar1 = *(int *)(p1 + 4);
  local_28 = *(int *)p1;
  if (local_20 <= *(int *)p1) {
    local_28 = local_20;
  }
  local_24 = iVar1;
  if (local_1c <= iVar1) {
    local_24 = local_1c;
  }
  if (local_20 <= *(int *)p1) {
    local_20 = *(int *)p1;
  }
  if (local_1c <= iVar1) {
    local_1c = iVar1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x38),&local_28);
  return;
}
// void __thiscall OnNotify(CShapeToolCreatingState * this, Event * param_1)
// address 1400808c0
void param_1_579(CShapeToolCreatingState * p0, Event * p1) {
  if (*(int *)p1 == 10) {
    __ext_CShapeTool_OnAttributeChanged(*(CShapeTool **)(p0 + 0x20),p1);
  }
  return;
}
// void __thiscall OnEnterState(CShapeToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 1400808e0
void param_2_302(CShapeToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  int64_t lVar4;
  uint32_t local_res20 [2];
  uint8_t **local_d8;
  uint32_t local_d0;
  uint32_t local_c8;
  uint8_t **local_c0;
  uint32_t local_b8;
  uint32_t local_b0;
  uint8_t **local_a8;
  uint32_t local_a0;
  uint32_t local_98;
  uint8_t **local_90;
  uint32_t local_88;
  uint32_t local_80;
  uint8_t **local_78;
  uint32_t local_70;
  uint32_t local_68;
  uint8_t **local_60;
  uint32_t local_58;
  uint32_t local_50;
  uint32_t local_48;
  uint32_t local_44;
  uint64_t local_40;
  uint64_t local_38;
  uint64_t local_30;
  
  local_30 = 0xfffffffffffffffe;
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar3,0xe891);
  lVar4 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CPointStateChangeArg__RTTI_Type_Descriptor_),0);
  local_a0 = 3;
  local_a8 = __ext_CAttributeValue_vftable;
  local_98 = 5;
  local_d0 = 7;
  local_d8 = __ext_CAttributeValue_vftable;
  local_c8 = 0;
  local_b8 = 7;
  local_c0 = __ext_CAttributeValue_vftable;
  local_b0 = 0;
  local_58 = 2;
  local_60 = __ext_CAttributeValue_vftable;
  local_50 = 0;
  local_70 = 3;
  local_78 = __ext_CAttributeValue_vftable;
  local_68 = 1;
  local_88 = 3;
  local_90 = __ext_CAttributeValue_vftable;
  local_80 = 0;
  *(uint32_t *)(p0 + 0x18) = *(uint32_t *)(lVar4 + 0x20);
  *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(lVar4 + 0x18);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x48) + 0x20),&local_a8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x70) + 0x20),&local_78);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x78) + 0x20),&local_90);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x80) + 0x20),&local_60);
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x28),0x1f);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar4 + 0x20),&local_d8);
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x28),0x20);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar4 + 0x20),&local_c0);
  uVar2 = local_c8;
  uVar1 = local_d0;
  if (((uint8_t)p0[0x18] & 8) != 0) {
    local_d0 = local_b8;
    local_c8 = local_b0;
    local_b8 = uVar1;
    local_b0 = uVar2;
  }
  __ext_CAttribute_SetValue(*(CAttribute **)(*(int64_t *)(p0 + 0x20) + 0x60),(Value *)&local_d8);
  __ext_CAttribute_SetValue(*(CAttribute **)(*(int64_t *)(p0 + 0x20) + 0x68),(Value *)&local_c0);
  lVar4 = *(int64_t *)(p0 + 0x20);
  *(uint32_t *)(lVar4 + 200) = local_d0;
  *(uint32_t *)(lVar4 + 0xd0) = local_c8;
  lVar4 = *(int64_t *)(p0 + 0x20);
  *(uint32_t *)(lVar4 + 0xe0) = local_b8;
  *(uint32_t *)(lVar4 + 0xe8) = local_b0;
  local_res20[0] = local_98;
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x28),local_68);
  local_38 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                       (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x28),local_80,local_98);
  local_44 = local_80;
  if (8 < local_80) {
    local_44 = 1;
  }
  local_48 = local_68;
  if (8 < local_68) {
    local_48 = 1;
  }
  local_40 = uVar3;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x38),local_res20);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x38),&local_48);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CShapeTool_SendUpdateColor(*(CShapeTool **)(p0 + 0x20),0);
  if (*(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x40) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 0x40),1);
    *(uint64_t *)(*(int64_t *)(p0 + 0x20) + 0x40) = 0;
  }
  return;
}
// void __thiscall OnExitState(CShapeToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 140080c20
void param_2_303(CShapeToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  int64_t *__ext_plVar1;
  
  __ext_plVar1 = (int64_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*__ext_plVar1 + 0x30))(__ext_plVar1,0xe892);
  return;
}
// void __thiscall OnEnterState(CShapeToolModifyingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 140080c60
void param_2_304(CShapeToolModifyingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  int iVar1;
  uint32_t uVar2;
  int64_t lVar3;
  uint64_t uVar4;
  uint32_t *__ext_puVar5;
  uint8_t __ext_auStack_58 [32];
  uint32_t local_38;
  uint8_t local_28 [4];
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x1c) = 0;
  lVar3 = *(int64_t *)(p0 + 0x28);
  p0[0x18] = (CShapeToolModifyingState)0x0;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(lVar3 + 0x28),*(uint32_t *)(lVar3 + 0x34),0,1);
  *(uint32_t *)(lVar3 + 0x30) = uVar2;
  iVar1 = *(int *)(p2 + 8);
  if (iVar1 == 2) {
    local_38 = 0;
    lVar3 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRectStateChangeArg__RTTI_Type_Descriptor_));
    local_1c = *(uint32_t *)(lVar3 + 0x1c);
    local_18 = *(uint32_t *)(lVar3 + 0x20);
    local_14 = *(uint32_t *)(lVar3 + 0x24);
    local_20 = *(uint32_t *)(lVar3 + 0x18);
    __ext_puVar5 = &local_20;
    uVar4 = *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38);
  }
  else if (iVar1 == 3) {
    local_38 = 0;
    lVar3 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CFlipStateChangeArg__RTTI_Type_Descriptor_));
    __ext_puVar5 = (uint32_t *)local_28;
    local_28[0] = *(uint8_t *)(lVar3 + 0x18);
    uVar4 = *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38);
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 == 5) {
        __ext_CShapeTool_InvertColor(*(CShapeTool **)(p0 + 0x28));
        return;
      }
      return;
    }
    local_38 = 0;
    lVar3 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                            __mk_addr_of(__ext_class_CRotateStateChangeArg__RTTI_Type_Descriptor_));
    __ext_puVar5 = &local_24;
    local_24 = *(uint32_t *)(lVar3 + 0x18);
    uVar4 = *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar4,__ext_puVar5);
  return;
}
// int __thiscall Deactivate(CShapeToolModifyingState * this)
// address 140080dd0
int self_609(CShapeToolModifyingState * p0) {
  int64_t lVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),__ext_in_R8,__ext_in_R9,0xfffffffffffffffe)
  ;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38));
  lVar1 = *(int64_t *)(p0 + 0x28);
  if (*(int64_t *)(lVar1 + 0x38) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar1 + 0x38),1);
    lVar1 = *(int64_t *)(p0 + 0x28);
  }
  *(uint64_t *)(lVar1 + 0x38) = 0;
  local_18 = 0;
  local_10 = 0;
  local_20 = __ext_CEmptyStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),&local_20);
  return 1;
}
// void __thiscall OnStylusDown(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140080e90
void param_2_305(CShapeToolModifyingState * p0, tagPOINT * p1, PacketInfo * p2) {
  char cVar1;
  int iVar2;
  uint8_t __ext_auStack_a8 [32];
  int32_t local_88;
  int32_t local_84;
  uint8_t **local_80;
  uint32_t local_78;
  uint64_t local_70;
  uint64_t local_68;
  uint8_t **local_60;
  uint32_t local_58;
  uint64_t local_50;
  tagPOINT local_48;
  uint32_t local_40;
  uint64_t local_3c;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_2c;
  uint64_t local_28;
  
  local_68 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  *(uint32_t *)(p0 + 0x24) = 0;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*p1);
  *(int *)(p0 + 0x1c) = iVar2;
  if (iVar2 == 0) {
    __ext_CommitAndClean(p0);
    local_88 = p1->x;
    local_84 = p1->y;
    cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x28),&local_88);
    if (cVar1 == '\0') {
      local_78 = 0;
      local_70 = 0;
      local_80 = __ext_CEmptyStateChangeArg_vftable;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),&local_80);
    }
    else {
      local_40 = *(uint32_t *)(p2 + 0x10);
      local_58 = 1;
      local_50 = 0;
      local_60 = __ext_CPointStateChangeArg_vftable;
      local_48 = *p1;
      local_3c = *(uint64_t *)(p2 + 0x14);
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x10),&local_60);
    }
  }
  *(tagPOINT *)(p0 + 0x10) = *p1;
  p0[0x18] = (CShapeToolModifyingState)((uint8_t)(*(uint32_t *)(p2 + 0x10) >> 3) & 1);
  return;
}
// void __thiscall OnSystemEvent(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4)
// address 140080fe0
void param_4_77(CShapeToolModifyingState * p0, tagPOINT * p1, PacketInfo * p2, uint16_t * p3, tagSYSTEM_EVENT_DATA * p4) {
  if (*p3 == 0x15) {
    p0[0x18] = (CShapeToolModifyingState)0x1;
  }
  return;
}
// void __thiscall OnStylusUp(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140081000
void param_2_306(CShapeToolModifyingState * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res8 [4];
  
  if (p0[0x18] == (CShapeToolModifyingState)0x0) {
    local_res8[0] = *p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
  }
  *(uint32_t *)(p0 + 0x1c) = 0;
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  return;
}
// void __thiscall OnStylusMove(CShapeToolModifyingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140081050
void param_2_307(CShapeToolModifyingState * p0, tagPOINT * p1, PacketInfo * p2) {
  int64_t lVar1;
  uint32_t uVar2;
  tagPOINT local_res18;
  
  if (*(int *)(p2 + 0x10) == 0) {
    lVar1 = *(int64_t *)(p0 + 0x28);
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*p1);
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(lVar1 + 0x28),*(uint32_t *)(lVar1 + 0x34),uVar2,1);
    *(uint32_t *)(*(int64_t *)(p0 + 0x28) + 0x30) = uVar2;
  }
  else if (p0[0x18] == (CShapeToolModifyingState)0x0) {
    local_res18 = *p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res18);
    *(tagPOINT *)(p0 + 0x10) = *p1;
  }
  return;
}
// bool __thiscall Query(CShapeToolModifyingState * this, TOOLACTION param_1)
// address 140081100
uint8_t param_1_580(CShapeToolModifyingState * p0, TOOLACTION p1) {
  uint8_t bVar1;
  
  if (((p1 < 0xc) && ((0xafeU >> (p1 & 0x1f) & 1) != 0)) ||
     ((bVar1 = false, -1 < (int)p1 && ((10 < (int)p1 && (p1 == 0xb)))))) {
    bVar1 = true;
  }
  return bVar1;
}
// void __thiscall OnInvertColor(CShapeToolModifyingState * this)
// address 140081130
void self_610(CShapeToolModifyingState * p0) {
  __ext_CShapeTool_InvertColor(*(CShapeTool **)(p0 + 0x28));
  return;
}
// void __thiscall OnFlipHorizontal(CShapeToolModifyingState * this)
// address 140081140
void self_611(CShapeToolModifyingState * p0) {
  uint8_t local_res8 [32];
  
  local_res8[0] = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_res8);
  return;
}
// void __thiscall OnFlipVertical(CShapeToolModifyingState * this)
// address 140081180
void self_612(CShapeToolModifyingState * p0) {
  uint8_t local_res8 [32];
  
  local_res8[0] = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_res8);
  return;
}
// void __thiscall OnRotate(CShapeToolModifyingState * this, int param_1)
// address 1400811c0
void param_1_581(CShapeToolModifyingState * p0, int p1) {
  int local_res10 [6];
  
  local_res10[0] = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_res10);
  return;
}
// void __thiscall OnClearSelection(CShapeToolModifyingState * this)
// address 1400811f0
void self_613(CShapeToolModifyingState * p0) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  uVar1 = 0xfffffffffffffffe;
  __ext_CShapeTool_DiscardOperation(*(CShapeTool **)(p0 + 0x28));
  local_18 = 0;
  local_10 = 0;
  local_20 = __ext_CEmptyStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),&local_20,__ext_in_R9,
             uVar1);
  return;
}
// void __thiscall OnNotify(CShapeToolModifyingState * this, Event * param_1)
// address 140081250
void param_1_582(CShapeToolModifyingState * p0, Event * p1) {
  if (*(int *)p1 == 10) {
    __ext_CShapeTool_OnAttributeChanged(*(CShapeTool **)(p0 + 0x28),p1);
  }
  return;
}
// PAINT_HOTSPOT __thiscall HitTest(CShapeToolModifyingState * this, CPoint param_1)
// address 140081270
PAINT_HOTSPOT param_2_308(CShapeToolModifyingState * p0, uint64_t p1) {
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t __ext_BVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PAINT_HOTSPOT __ext_PVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  POINT local_res10;
  uint8_t __ext_auStackY_a8 [32];
  tagRECT local_70;
  RECT local_60;
  uint64_t local_50;
  
  local_50 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  dVar13 = (double)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  dVar1 = *(double *)(*(int64_t *)(p0 + 0x28) + 0xb8);
  dVar14 = dVar1 * __ext____real_402a000000000000;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_60);
  iVar12 = local_60.top * 10000;
  iVar11 = local_60.left * 10000;
  iVar6 = local_60.bottom * 10000;
  iVar7 = local_60.right * 10000;
  iVar2 = iVar12 + local_60.bottom * -10000;
  if (iVar12 <= iVar6) {
    iVar2 = iVar6 + local_60.top * -10000;
  }
  iVar2 = iVar2 / 2;
  iVar3 = iVar11 + local_60.right * -10000;
  if (iVar11 <= iVar7) {
    iVar3 = iVar7 + local_60.left * -10000;
  }
  local_res10.x = (int32_t)p1;
  iVar3 = iVar3 / 2;
  local_res10.y = (int32_t)((uint64_t)p1 >> 0x20);
  local_res10.y = local_res10.y * 10000;
  local_res10.x = local_res10.x * 10000;
  iVar9 = (int)((double)((int)(dVar1 + dVar1) * 10000) / dVar13);
  iVar8 = (int)((double)((int)dVar1 * 10000) / dVar13);
  iVar4 = (int)((double)((int)dVar14 * 10000) / dVar13);
  local_60.left = iVar11;
  local_60.top = iVar12;
  local_60.right = iVar7;
  local_60.bottom = iVar6;
  SetRect(&local_70,(iVar11 - iVar4) - iVar9,(iVar12 - iVar4) - iVar9,iVar4 + iVar11 + iVar8 + iVar9
          ,iVar4 + iVar12 + iVar8 + iVar9);
  __ext_BVar5 = PtInRect(&local_70,local_res10);
  if (__ext_BVar5 == 0) {
    OffsetRect(&local_70,iVar3,0);
    __ext_BVar5 = PtInRect(&local_70,local_res10);
    if (__ext_BVar5 == 0) {
      OffsetRect(&local_70,iVar3,0);
      __ext_BVar5 = PtInRect(&local_70,local_res10);
      if (__ext_BVar5 == 0) {
        OffsetRect(&local_70,0,iVar2);
        __ext_BVar5 = PtInRect(&local_70,local_res10);
        if (__ext_BVar5 == 0) {
          OffsetRect(&local_70,0,iVar2);
          __ext_BVar5 = PtInRect(&local_70,local_res10);
          if (__ext_BVar5 == 0) {
            OffsetRect(&local_70,-iVar3,0);
            __ext_BVar5 = PtInRect(&local_70,local_res10);
            if (__ext_BVar5 == 0) {
              OffsetRect(&local_70,-iVar3,0);
              __ext_BVar5 = PtInRect(&local_70,local_res10);
              if (__ext_BVar5 == 0) {
                OffsetRect(&local_70,0,-iVar2);
                __ext_BVar5 = PtInRect(&local_70,local_res10);
                if (__ext_BVar5 == 0) {
                  __ext_BVar5 = PtInRect(&local_60,local_res10);
                  __ext_PVar10 = 0;
                  if (__ext_BVar5 != 0) {
                    __ext_PVar10 = 1;
                  }
                }
                else {
                  __ext_PVar10 = 4;
                }
              }
              else {
                __ext_PVar10 = 9;
              }
            }
            else {
              __ext_PVar10 = 6;
            }
          }
          else {
            __ext_PVar10 = 10;
          }
        }
        else {
          __ext_PVar10 = 5;
        }
      }
      else {
        __ext_PVar10 = 8;
      }
    }
    else {
      __ext_PVar10 = 3;
    }
  }
  else {
    __ext_PVar10 = 7;
  }
  return __ext_PVar10;
}
// void __thiscall UpdateOperation(CShapeToolModifyingState * this, CPoint * param_1)
// address 1400815f0
void param_1_583(CShapeToolModifyingState * p0, CPoint * p1) {
  int iVar1;
  uint64_t uVar2;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  uint32_t local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_38);
  iVar1 = *(int *)(p0 + 0x1c);
  if (iVar1 == 1) {
    OffsetRect(&local_38,*(int *)p1 - *(int *)(p0 + 0x10),
               *(int *)(p1 + 4) - *(int *)(p0 + 0x14));
    goto LAB_140081753;
  }
  if (iVar1 == 3) {
    iVar1 = (int)((uint64_t)*(uint64_t *)p1 >> 0x20);
    local_38.top = local_38.bottom + -8;
    if (iVar1 <= local_38.bottom + -8) {
      local_38.top = iVar1;
    }
    goto LAB_140081753;
  }
  if (iVar1 == 4) {
    uVar2 = *(uint64_t *)p1;
    goto LAB_14008170f;
  }
  if (iVar1 == 5) {
    uVar2 = *(uint64_t *)p1;
    goto LAB_1400816fc;
  }
  if (iVar1 == 6) {
    iVar1 = (int)((uint64_t)*(uint64_t *)p1 >> 0x20);
    local_38.bottom = local_38.top + 8;
    if (local_38.top + 8 <= iVar1) {
      local_38.bottom = iVar1;
    }
    goto LAB_140081753;
  }
  if (iVar1 == 7) {
    uVar2 = *(uint64_t *)p1;
    iVar1 = (int)((uint64_t)uVar2 >> 0x20);
    local_38.top = local_38.bottom + -8;
    if (iVar1 <= local_38.bottom + -8) {
      local_38.top = iVar1;
    }
LAB_14008170f:
    local_38.left = (int)uVar2;
    if (local_38.right + -8 < (int)uVar2) {
      local_38.left = local_38.right + -8;
    }
  }
  else {
    if (iVar1 == 8) {
      uVar2 = *(uint64_t *)p1;
      iVar1 = (int)((uint64_t)uVar2 >> 0x20);
      local_38.top = local_38.bottom + -8;
      if (iVar1 <= local_38.bottom + -8) {
        local_38.top = iVar1;
      }
    }
    else {
      if (iVar1 == 9) {
        uVar2 = *(uint64_t *)p1;
        iVar1 = (int)((uint64_t)uVar2 >> 0x20);
        local_38.bottom = local_38.top + 8;
        if (local_38.top + 8 <= iVar1) {
          local_38.bottom = iVar1;
        }
        goto LAB_14008170f;
      }
      if (iVar1 != 10) goto LAB_140081753;
      uVar2 = *(uint64_t *)p1;
      iVar1 = (int)((uint64_t)uVar2 >> 0x20);
      local_38.bottom = local_38.top + 8;
      if (local_38.top + 8 <= iVar1) {
        local_38.bottom = iVar1;
      }
    }
LAB_1400816fc:
    local_38.right = (int)uVar2;
    if ((int)uVar2 < local_38.left + 8) {
      local_38.right = local_38.left + 8;
    }
  }
LAB_140081753:
  local_28 = *(uint32_t *)(p0 + 0x1c);
  local_24 = local_38.left;
  local_20 = local_38.top;
  local_1c = local_38.right;
  local_18 = local_38.bottom;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_28);
  return;
}
// CPoint __thiscall CycleShapeControlPoints(CShapeToolModifyingState * this, bool param_1)
// address 1400817b0
int * param_1_584(CShapeToolModifyingState * p0, uint8_t p1) {
  int iVar1;
  int iVar2;
  RECT *__ext_lprcSrc;
  int iVar3;
  uint64_t uVar4;
  uint64_t __ext_in_register_00000011;
  int *__ext_piVar5;
  char __ext_in_R8B;
  uint8_t __ext_auStack_88 [32];
  tagRECT local_68;
  uint8_t local_58 [16];
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint32_t local_28;
  uint64_t local_20;
  
  __ext_piVar5 = (int *)CONCAT71(__ext_in_register_00000011,p1);
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  local_28 = 4;
  local_48 = __ext____xmm_00000008000000030000000700000001;
  __ext_uStack_40 = __ext__UNK_1400b0688;
  local_38 = __ext____xmm_00000009000000060000000a00000005;
  __ext_uStack_30 = __ext__UNK_1400b06a8;
  if (__ext_in_R8B == '\0') {
    iVar3 = (*(int *)(p0 + 0x24) + 1) % 9;
  }
  else {
    iVar3 = *(int *)(p0 + 0x24) + -1;
    if (iVar3 < 0) {
      iVar3 = 8;
    }
  }
  *(int *)(p0 + 0x24) = iVar3;
  *(uint32_t *)(p0 + 0x1c) = *(uint32_t *)(local_58 + (int64_t)iVar3 * 4 + 0x10);
  __ext_lprcSrc = (RECT *)(*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_58);
  CopyRect(&local_68,__ext_lprcSrc);
  uVar4 = CONCAT44(local_68.top,local_68.left);
  iVar1 = (local_68.right + local_68.left) / 2;
  iVar3 = *(int *)(p0 + 0x1c);
  iVar2 = (local_68.bottom + local_68.top) / 2;
  if (iVar3 == 1) {
    uVar4 = CONCAT44(iVar2,iVar1);
LAB_1400818ec:
    *(uint64_t *)__ext_piVar5 = uVar4;
  }
  else {
    if (iVar3 == 3) {
      *__ext_piVar5 = iVar1;
      __ext_piVar5[1] = local_68.top;
      return __ext_piVar5;
    }
    if (iVar3 == 4) {
      *__ext_piVar5 = local_68.left;
    }
    else {
      if (iVar3 != 5) {
        if (iVar3 == 6) {
          *__ext_piVar5 = iVar1;
          __ext_piVar5[1] = local_68.bottom;
          return __ext_piVar5;
        }
        if (iVar3 != 7) {
          if (iVar3 == 8) {
            __ext_piVar5[1] = local_68.top;
            *__ext_piVar5 = local_68.right;
            return __ext_piVar5;
          }
          if (iVar3 == 9) {
            __ext_piVar5[1] = local_68.bottom;
            *__ext_piVar5 = local_68.left;
            return __ext_piVar5;
          }
          if (iVar3 == 10) {
            *(uint64_t *)__ext_piVar5 = CONCAT44(local_68.bottom,local_68.right);
            return __ext_piVar5;
          }
          return __ext_piVar5;
        }
        goto LAB_1400818ec;
      }
      *__ext_piVar5 = local_68.right;
    }
    __ext_piVar5[1] = iVar2;
  }
  return __ext_piVar5;
}
// PGSRect __thiscall GetTrackerRect(CShapeToolModifyingState * this)
// address 140081920
void self_614(CShapeToolModifyingState * p0) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// bool __thiscall OnKeyDown(CShapeToolModifyingState * this, uint param_1, uint param_2, uint param_3)
// address 140081960
uint8_t param_3_150(CShapeToolModifyingState * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  int16_t __ext_SVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint8_t local_38 [8];
  uint64_t local_30;
  uint8_t **local_28;
  uint32_t local_20;
  uint64_t local_18;
  
  local_30 = 0xfffffffffffffffe;
  __ext_SVar1 = GetKeyState(0x11);
  if ((__ext_SVar1 < 0) && (p1 == 0x20)) {
    __ext_CommitAndClean(p0);
    local_20 = 0;
    local_18 = 0;
    local_28 = __ext_CEmptyStateChangeArg_vftable;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),&local_28);
  }
  else {
    if (p1 != 9) {
      return false;
    }
    __ext_SVar1 = GetAsyncKeyState(0xa0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_38,__ext_SVar1 != 0);
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar3,local_38);
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x28),
                       *(uint32_t *)(*(int64_t *)(p0 + 0x28) + 0x34),
                       *(uint32_t *)(p0 + 0x1c),1);
    *(uint32_t *)(*(int64_t *)(p0 + 0x28) + 0x30) = uVar2;
  }
  return true;
}
// STUBBED: bool __thiscall OnDeltaMovement(CShapeToolModifyingState * this, CPoint param_1)
// address 140081aa0
uint8_t param_2_309(...) { return {}; }
// void __thiscall MoveSelectionOnKeyPress(CShapeToolModifyingState * this, int param_1, int param_2)
// address 140081b7c
void param_2_310(CShapeToolModifyingState * p0, int p1, int p2) {
  int iVar1;
  RECT *__ext_lprcSrc;
  uint8_t __ext_auStack_68 [32];
  int local_48;
  int __ext_iStack_44;
  tagRECT local_40;
  uint8_t local_30 [16];
  uint64_t local_20;
  
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  *(uint32_t *)(p0 + 0x1c) = 1;
  __ext_lprcSrc = (RECT *)(*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_30);
  CopyRect(&local_40,__ext_lprcSrc);
  local_48 = (local_40.right + local_40.left) / 2;
  iVar1 = (local_40.top + local_40.bottom) / 2;
  __ext_iStack_44 = iVar1 + p2;
  *(uint64_t *)(p0 + 0x10) = CONCAT44(iVar1,local_48);
  local_48 = local_48 + p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_48);
  *(uint32_t *)(p0 + 0x1c) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return;
}
// void __thiscall CommitAndClean(CShapeToolModifyingState * this)
// address 140081c50
void self_615(CShapeToolModifyingState * p0) {
  uint64_t uVar1;
  int64_t lVar2;
  
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,0xe890);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38));
  lVar2 = *(int64_t *)(p0 + 0x28);
  if (*(int64_t *)(lVar2 + 0x38) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar2 + 0x38),1);
    lVar2 = *(int64_t *)(p0 + 0x28);
  }
  *(uint64_t *)(lVar2 + 0x38) = 0;
  return;
}
// void __thiscall StartPreview(CShapeToolModifyingState * this, PREVIEW_TYPE param_1)
// address 140081cf0
void param_1_585(CShapeToolModifyingState * p0, PREVIEW_TYPE p1) {
  uint64_t uVar1;
  
  p0[0x20] = (CShapeToolModifyingState)0x1;
  if (*(int64_t *)(*(int64_t *)(p0 + 0x28) + 0x40) == 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x40) = uVar1;
    if (p1 == 1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else if (p1 == 2) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else if (p1 == 3) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else if (p1 == 4) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      if (p1 != 5) {
        return;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall EndPreview(CShapeToolModifyingState * this, PREVIEW_TYPE param_1)
// address 140081e20
void param_1_586(CShapeToolModifyingState * p0, PREVIEW_TYPE p1) {
  int64_t lVar1;
  uint8_t local_res8 [8];
  
  lVar1 = *(int64_t *)(p0 + 0x28);
  if (*(int64_t *)(lVar1 + 0x40) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(lVar1 + 0x28),*(uint64_t *)(lVar1 + 0x38));
    lVar1 = *(int64_t *)(p0 + 0x28);
    if (*(int64_t *)(lVar1 + 0x38) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar1 + 0x38),1);
      lVar1 = *(int64_t *)(p0 + 0x28);
    }
    *(uint64_t *)(lVar1 + 0x38) = *(uint64_t *)(lVar1 + 0x40);
    *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x40) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x28),
               *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_res8);
    *(uint32_t *)(p0 + 0x1c) = 0;
    if (p1 == 1) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else if (p1 == 2) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else if (p1 == 3) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else if (p1 == 4) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      if (p1 != 5) goto LAB_140081f98;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
LAB_140081f98:
  p0[0x20] = (CShapeToolModifyingState)0x0;
  return;
}
// undefined __thiscall PGSColor(PGSColor * this, float param_1, float param_2, float param_3, float param_4)
// address 140081fb0
PGSColor * param_4_78(PGSColor * p0, float p1, float p2, float p3, float p4) {
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = __ext___real_3f800000;
  fVar3 = 0.0;
  if (0.0 <= p1) {
    fVar2 = __ext___real_3f800000;
    if (p1 <= __ext___real_3f800000) {
      fVar2 = p1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *(double *)p0 = (double)fVar2;
  if (0.0 <= p2) {
    fVar2 = fVar1;
    if (p2 <= fVar1) {
      fVar2 = p2;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *(double *)(p0 + 8) = (double)fVar2;
  if (0.0 <= p3) {
    fVar2 = fVar1;
    if (p3 <= fVar1) {
      fVar2 = p3;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *(double *)(p0 + 0x10) = (double)fVar2;
  if ((0.0 <= p4) && (fVar3 = fVar1, p4 <= fVar1)) {
    fVar3 = p4;
  }
  *(double *)(p0 + 0x18) = (double)fVar3;
  return p0;
}
// PGSMatrix * __cdecl CreateMatrix(void)
// address 140082028
PGSMatrix * PGS_PGSFactory_CreateMatrix(void) {
  uint32_t uVar1;
  PGSMatrix *__ext_pPVar2;
  uint64_t local_res8 [4];
  
  __ext_pPVar2 = __ext_operator_new(0x10);
  if (__ext_pPVar2 == (PGSMatrix *)0x0) {
    __ext_pPVar2 = (PGSMatrix *)0x0;
  }
  else {
    local_res8[0] = 0;
    uVar1 = GdipCreateMatrix(local_res8);
    *(uint32_t *)(__ext_pPVar2 + 8) = uVar1;
    *(uint64_t *)__ext_pPVar2 = local_res8[0];
  }
  return __ext_pPVar2;
}
// PGSSolidBrush * __cdecl CreateSolidBrush(int param_1, PGSColor * param_2)
// address 140082084
PGSSolidBrush * param_2_311(int p0, PGSColor * p1) {
  PGSSolidBrush *self;
  PGSSolidBrush *__ext_pPVar1;
  
  self = __ext_operator_new(0x58);
  __ext_pPVar1 = (PGSSolidBrush *)0x0;
  if (self != (PGSSolidBrush *)0x0) {
    __ext_pPVar1 = (PGSSolidBrush *)__ext_PGSSolidBrush_PGSSolidBrush(self,p0,p1);
  }
  return __ext_pPVar1;
}
// PGSSolidBrush * __cdecl CreateSolidBrush(int param_1, PGSColor * param_2, PGS_BRUSHCROSSSECTION param_3)
// address 1400820d0
PGSSolidBrush * param_3_151(int p0, PGSColor * p1, PGS_BRUSHCROSSSECTION p2) {
  PGSSolidBrush *self;
  PGSSolidBrush *__ext_pPVar1;
  
  self = __ext_operator_new(0x58);
  __ext_pPVar1 = (PGSSolidBrush *)0x0;
  if (self != (PGSSolidBrush *)0x0) {
    __ext_pPVar1 = (PGSSolidBrush *)__ext_PGSSolidBrush_PGSSolidBrush(self,p0,p1,p2);
  }
  return __ext_pPVar1;
}
// PGSTextureSkeletalStrokeBrush * __cdecl CreateTextureSkeletalStrokeBrush(int param_1, PGSSkeletalStrokeBitmap * param_2, PGSBitmap * param_3, PGS_SKELETALSTROKEBRUSH_PARAM * param_4)
// address 14008212c
PGSTextureSkeletalStrokeBrush * param_4_79(int p0, PGSSkeletalStrokeBitmap * p1, PGSBitmap * p2, PGS_SKELETALSTROKEBRUSH_PARAM * p3) {
  PGSTextureBrush *self;
  
  self = __ext_operator_new(0xe0);
  if (self == (PGSTextureBrush *)0x0) {
    self = (PGSTextureBrush *)0x0;
  }
  else {
    __ext_PGSTextureBrush_PGSTextureBrush(self,p0,p2);
    *(uint8_t ***)self = __ext_PGSTextureSkeletalStrokeBrush_vftable;
    *(uint64_t *)(self + 0x38) = *(uint64_t *)p3;
    *(uint64_t *)(self + 0x40) = *(uint64_t *)(p3 + 8);
    *(uint64_t *)(self + 0x48) = *(uint64_t *)(p3 + 0x10);
    *(uint64_t *)(self + 0x50) = *(uint64_t *)(p3 + 0x18);
    self[0x58] = *(PGSTextureBrush *)(p3 + 0x20);
    *(uint32_t *)(self + 0x5c) = *(uint32_t *)(p3 + 0x24);
    *(uint32_t *)(self + 0x60) = *(uint32_t *)(p3 + 0x28);
    *(uint32_t *)(self + 100) = *(uint32_t *)(p3 + 0x2c);
    *(uint32_t *)(self + 0x68) = *(uint32_t *)(p3 + 0x30);
    *(uint32_t *)(self + 0x6c) = *(uint32_t *)(p3 + 0x34);
    *(uint32_t *)(self + 0x70) = *(uint32_t *)(p3 + 0x38);
    __ext_PGSSkeletalStrokeBitmap_PGSSkeletalStrokeBitmap
              ((PGSSkeletalStrokeBitmap *)(self + 0x78),p1);
    *(uint64_t *)(self + 0xd8) = 0;
    __ext_PGSTextureSkeletalStrokeBrush_ComputeResizedStrokeBitmap((PGSTextureSkeletalStrokeBrush *)self)
    ;
  }
  return (PGSTextureSkeletalStrokeBrush *)self;
}
// PGSBitmap * __cdecl CreateBitmap(int param_1, int param_2, PGS_PIXELFORMAT param_3)
// address 140082224
PGSBitmap * param_3_152(int p0, int p1, PGS_PIXELFORMAT p2) {
  int iVar1;
  PGSBitmap *self;
  PGSBitmap *__ext_pPVar2;
  
  iVar1 = __ext_PGSBitmap_GetGdiplusPixelFormat(p2);
  __ext_pPVar2 = (PGSBitmap *)0x0;
  if (iVar1 != 0) {
    self = __ext_operator_new(0x48);
    if (self != (PGSBitmap *)0x0) {
      __ext_pPVar2 = (PGSBitmap *)__ext_PGSBitmap_PGSBitmap(self,p0,p1,iVar1);
    }
  }
  return __ext_pPVar2;
}
// PGSBitmap * __cdecl CreateBitmap(HBITMAP__ * param_1)
// address 140082298
PGSBitmap * param_1_587(uint8_t * p0) {
  PGSBitmap *self;
  PGSBitmap *__ext_pPVar1;
  
  self = __ext_operator_new(0x48);
  __ext_pPVar1 = (PGSBitmap *)0x0;
  if (self != (PGSBitmap *)0x0) {
    __ext_pPVar1 = (PGSBitmap *)__ext_PGSBitmap_PGSBitmap(self,p0);
  }
  return __ext_pPVar1;
}
// PGSBitmap * __cdecl CreateBitmap(HDC__ * param_1, int param_2, int param_3, int param_4)
// address 1400822d8
PGSBitmap * param_4_80(uint8_t * p0, int p1, int p2, int p3) {
  PGSBitmap *self;
  PGSBitmap *__ext_pPVar1;
  
  self = __ext_operator_new(0x48);
  __ext_pPVar1 = (PGSBitmap *)0x0;
  if (self != (PGSBitmap *)0x0) {
    __ext_pPVar1 = (PGSBitmap *)__ext_PGSBitmap_PGSBitmap(self,p0,p1,p2,p3);
  }
  return __ext_pPVar1;
}
// PGSSkeletalStrokeBitmap * __cdecl CreateSkeletalStrokeBitmap(HBITMAP__ * param_1, PGS_SKELETALSTROKE_BMPPARAM * param_2)
// address 140082348
PGSSkeletalStrokeBitmap * param_2_312(uint8_t * p0, PGS_SKELETALSTROKE_BMPPARAM * p1) {
  PGSBitmap *self;
  
  self = __ext_operator_new(0x60);
  if (self == (PGSBitmap *)0x0) {
    self = (PGSBitmap *)0x0;
  }
  else {
    __ext_PGSBitmap_PGSBitmap(self,p0);
    *(uint8_t ***)self = __ext_PGSSkeletalStrokeBitmap_vftable;
    *(uint32_t *)(self + 0x48) = *(uint32_t *)p1;
    *(uint32_t *)(self + 0x4c) = *(uint32_t *)(p1 + 4);
    *(uint32_t *)(self + 0x50) = *(uint32_t *)(p1 + 8);
    *(uint32_t *)(self + 0x54) = *(uint32_t *)(p1 + 0xc);
    *(uint32_t *)(self + 0x58) = *(uint32_t *)(p1 + 0x10);
    self[0x5c] = *(PGSBitmap *)(p1 + 0x14);
  }
  return (PGSSkeletalStrokeBitmap *)self;
}
// PGSPath * __cdecl CreatePath(void)
// address 1400823d4
PGSPath * PGS_PGSFactory_CreatePath(void) {
  uint32_t uVar1;
  PGSPath *__ext_pPVar2;
  
  __ext_pPVar2 = __ext_operator_new(0x10);
  if (__ext_pPVar2 == (PGSPath *)0x0) {
    __ext_pPVar2 = (PGSPath *)0x0;
  }
  else {
    *(uint64_t *)__ext_pPVar2 = 0;
    uVar1 = GdipCreatePath(0,__ext_pPVar2);
    *(uint32_t *)(__ext_pPVar2 + 8) = uVar1;
  }
  return __ext_pPVar2;
}
// STUBBED: PGSGraphics * __cdecl CreateGraphics(PGSBitmap * param_1)
// address 140082424
PGSGraphics * param_1_588(...) { return {}; }
// void __cdecl DeleteMatrix(PGSMatrix * param_1)
// address 1400825b4
void param_1_589(PGSMatrix * p0) {
  if (p0 != (PGSMatrix *)0x0) {
    GdipDeleteMatrix(*(uint64_t *)p0);
    __ext_operator_delete(p0);
  }
  return;
}
// STUBBED: void __cdecl DeleteBitmap(PGSBitmap * param_1)
// address 1400825ec
void param_1_590(...) { }
// void __cdecl DeleteBrush(PGSBrush * param_1)
// address 14008269c
void param_1_591(PGSBrush * p0) {
  if (p0 != (PGSBrush *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// STUBBED: void __cdecl DeleteGraphics(PGSGraphics * param_1)
// address 1400826c4
void param_1_592(...) { }
// void __thiscall ~Region(Region * this)
// address 140083148
void self_616(Region * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014008314b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  GdipDeleteRegion(*(uint64_t *)p0);
  return;
}
// undefined __thiscall PGSGraphics(PGSGraphics * this, HDC__ * param_1)
// address 140083160
PGSGraphics * param_1_593(PGSGraphics * p0, uint8_t * p1) {
  uint32_t uVar1;
  uint64_t local_res8;
  
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  local_res8 = 0;
  uVar1 = GdipCreateFromHDC(p1,&local_res8);
  *(uint32_t *)(p0 + 0x30) = uVar1;
  *(uint64_t *)(p0 + 0x28) = local_res8;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint8_t **)(p0 + 0x40) = p1;
  return p0;
}
// void __thiscall SetAntialiasingMode(PGSGraphics * this, PGS_ANTIALIASINGMODE param_1)
// address 1400831c8
void param_1_594(PGSGraphics * p0, PGS_ANTIALIASINGMODE p1) {
  int iVar1;
  uint64_t uVar2;
  
  uVar2 = 3;
  if (p1 == 1) {
    uVar2 = 1;
  }
  else if (p1 == 2) {
    uVar2 = 2;
  }
  iVar1 = GdipSetSmoothingMode(*(uint64_t *)(p0 + 0x28),uVar2);
  if (iVar1 != 0) {
    *(int *)(p0 + 0x30) = iVar1;
  }
  return;
}
// bool __thiscall SetClipRect(PGSGraphics * this, PGSRect * param_1)
// address 140083214
uint8_t param_1_595(PGSGraphics * p0, PGSRect * p1) {
  int iVar1;
  int iVar2;
  uint64_t uVar3;
  int iVar4;
  int iVar5;
  uint64_t local_res10 [3];
  
  if (p1 == (PGSRect *)0x0) {
    local_res10[0] = 0;
    GdipCreateRegion(local_res10);
    uVar3 = local_res10[0];
    iVar4 = GdipSetClipRegion(*(uint64_t *)(p0 + 0x28),local_res10[0],0);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      *(int *)(p0 + 0x30) = iVar4;
    }
    GdipDeleteRegion(uVar3);
  }
  else {
    iVar4 = *(int *)(p1 + 4);
    iVar1 = *(int *)p1;
    iVar2 = iVar1 - *(int *)(p1 + 8);
    if (iVar1 <= *(int *)(p1 + 8)) {
      iVar2 = *(int *)(p1 + 8) - iVar1;
    }
    iVar5 = iVar4 - *(int *)(p1 + 0xc);
    if (iVar4 <= *(int *)(p1 + 0xc)) {
      iVar5 = *(int *)(p1 + 0xc) - iVar4;
    }
    iVar4 = GdipSetClipRectI(*(uint64_t *)(p0 + 0x28),iVar1,iVar4,iVar2,iVar5,0);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      *(int *)(p0 + 0x30) = iVar4;
    }
  }
  return iVar4 == 0;
}
// bool __thiscall GetClipRect(PGSGraphics * this, PGSRect * param_1)
// address 1400832ec
uint8_t param_1_596(PGSGraphics * p0, PGSRect * p1) {
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  iVar1 = GdipGetClipBoundsI(*(uint64_t *)(p0 + 0x28),&local_18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(int *)(p0 + 0x30) = iVar1;
  }
  *(int *)p1 = local_18;
  *(int *)(p1 + 8) = local_18 + local_10;
  *(int *)(p1 + 4) = local_14;
  *(int *)(p1 + 0xc) = local_c + local_14;
  return iVar1 == 0;
}
// bool __thiscall FillRectangle(PGSGraphics * this, PGSBrush * param_1, PGSRect * param_2)
// address 140083368
uint8_t param_2_313(PGSGraphics * p0, PGSBrush * p1, PGSRect * p2) {
  int iVar1;
  int iVar2;
  uint8_t uVar3;
  uint64_t local_res10;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint64_t local_20;
  uint32_t local_18;
  
  iVar1 = *(int *)(p2 + 0xc);
  local_2c = *(int *)(p2 + 4);
  iVar2 = *(int *)(p2 + 8);
  local_30 = *(int *)p2;
  local_28 = local_30 - iVar2;
  if (local_30 <= iVar2) {
    local_28 = iVar2 - local_30;
  }
  local_24 = local_2c - iVar1;
  if (local_2c <= iVar1) {
    local_24 = iVar1 - local_2c;
  }
  local_res10 = 0;
  local_18 = GdipCreateRegionRectI
                       (&local_30,&local_res10,iVar2 - local_30,local_30,0xfffffffffffffffe);
  local_20 = local_res10;
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0,&local_20);
  GdipDeleteRegion(local_20);
  return (uint8_t)uVar3;
}
// void __thiscall BitBlt(PGSGraphics * this, PGSBitmap * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
// address 14008343c
void param_7_11(PGSGraphics * p0, PGSBitmap * p1, int p2, int p3, int p4, int p5, int p6, int p7) {
  uint8_t bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint8_t *__ext_puVar8;
  uint32_t uVar9;
  uint64_t uVar10;
  uint8_t *__ext_puVar11;
  int64_t lVar12;
  uint8_t *__ext_puVar13;
  int64_t lVar14;
  uint8_t *__ext_puVar15;
  uint32_t uVar16;
  int iVar17;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint8_t local_80 [8];
  int local_78;
  int64_t local_70;
  uint8_t local_60 [8];
  int local_58;
  int64_t local_50;
  
  lVar12 = *(int64_t *)(p0 + 0x38);
  if ((lVar12 == 0) || (*(int64_t *)(p1 + 0x20) != 0)) {
    if (p1 == (PGSBitmap *)0xfffffffffffffff8) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint64_t *)(p1 + 0x10);
    }
    iVar6 = GdipDrawImagePointRectI
                      (*(uint64_t *)(p0 + 0x28),uVar10,p6,p7,p2,p3,p4,
                       p5,2);
    if (iVar6 == 0) {
      return;
    }
    *(int *)(p0 + 0x30) = iVar6;
    return;
  }
  iVar6 = 0;
  if (-1 < p2) {
    iVar6 = p2;
  }
  iVar7 = p2 + p4;
  if (-1 < p2) {
    iVar7 = p4;
  }
  iVar3 = p6 - p2;
  if (-1 < p2) {
    iVar3 = p6;
  }
  iVar4 = 0;
  if (-1 < p3) {
    iVar4 = p3;
  }
  iVar5 = p3 + p5;
  if (-1 < p3) {
    iVar5 = p5;
  }
  iVar17 = p7 - p3;
  if (-1 < p3) {
    iVar17 = p7;
  }
  local_90 = iVar6 - iVar3;
  iVar2 = iVar3 + iVar7;
  if (-1 < iVar3) {
    local_90 = iVar6;
    iVar2 = iVar7;
  }
  local_a0 = 0;
  if (-1 < iVar3) {
    local_a0 = iVar3;
  }
  local_8c = iVar4 - iVar17;
  if (-1 < iVar17) {
    local_8c = iVar4;
  }
  iVar6 = iVar17 + iVar5;
  if (-1 < iVar17) {
    iVar6 = iVar5;
  }
  local_9c = 0;
  if (-1 < iVar17) {
    local_9c = iVar17;
  }
  iVar7 = *(int *)(p1 + 0x28) - local_90;
  if (iVar2 + local_90 <= *(int *)(p1 + 0x28)) {
    iVar7 = iVar2;
  }
  iVar3 = *(int *)(p1 + 0x2c) - local_8c;
  if (iVar6 + local_8c <= *(int *)(p1 + 0x2c)) {
    iVar3 = iVar6;
  }
  iVar6 = *(int *)(lVar12 + 0x28) - local_a0;
  if (iVar7 + local_a0 <= *(int *)(lVar12 + 0x28)) {
    iVar6 = iVar7;
  }
  iVar7 = *(int *)(lVar12 + 0x2c) - local_9c;
  if (iVar3 + local_9c <= *(int *)(lVar12 + 0x2c)) {
    iVar7 = iVar3;
  }
  local_98 = iVar6;
  local_94 = iVar7;
  local_88 = iVar6;
  local_84 = iVar7;
  iVar3 = GdipBitmapLockBits(*(uint64_t *)(lVar12 + 0x10),&local_a0,2,0x26200a,local_60);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(int *)(lVar12 + 0x18) = iVar3;
  }
  iVar4 = GdipBitmapLockBits(*(uint64_t *)(p1 + 0x10),&local_90,1,0x26200a,local_80);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    *(int *)(p1 + 0x18) = iVar4;
  }
  if (iVar3 == 0) {
    if (iVar4 != 0) goto LAB_1400837eb;
    iVar5 = GdipGetCompositingMode(*(uint64_t *)(p0 + 0x28));
    if (iVar5 != 0) {
      *(int *)(p0 + 0x30) = iVar5;
    }
    if (local_a4 == 0) {
      iVar4 = 0;
      if (0 < iVar7) {
        do {
          local_a8 = 0;
          if (0 < iVar6) {
            lVar14 = (int64_t)(local_78 * iVar4);
            lVar12 = (int64_t)(local_58 * iVar4);
            do {
              bVar1 = *(uint8_t *)(local_70 + 3 + lVar14);
              if (bVar1 != 0) {
                if ((bVar1 == 0xff) || (*(char *)(lVar12 + 3 + local_50) == '\0')) {
                  *(uint8_t *)(lVar12 + local_50) = *(uint8_t *)(lVar14 + local_70);
                  *(uint8_t *)(lVar12 + 1 + local_50) = *(uint8_t *)(local_70 + 1 + lVar14);
                  *(uint8_t *)(lVar12 + 2 + local_50) = *(uint8_t *)(local_70 + 2 + lVar14);
                  *(uint8_t *)(lVar12 + 3 + local_50) = bVar1;
                }
                else {
                  uVar16 = (uint32_t)bVar1;
                  uVar9 = (uint32_t)(uint8_t)~bVar1;
                  *(char *)(lVar12 + local_50) =
                       (char)((uint64_t)
                              (*(uint8_t *)(lVar14 + local_70) * uVar16 +
                              *(uint8_t *)(lVar12 + local_50) * uVar9) / 0xff);
                  *(char *)(lVar12 + 1 + local_50) =
                       (char)((uint64_t)
                              (*(uint8_t *)(local_70 + 1 + lVar14) * uVar16 +
                              *(uint8_t *)(lVar12 + 1 + local_50) * uVar9) / 0xff);
                  *(char *)(lVar12 + 2 + local_50) =
                       (char)((uint64_t)
                              (*(uint8_t *)(local_70 + 2 + lVar14) * uVar16 +
                              *(uint8_t *)(lVar12 + 2 + local_50) * uVar9) / 0xff);
                  if (*(char *)(lVar12 + 3 + local_50) != -1) {
                    *(uint8_t *)(lVar12 + 3 + local_50) =
                         (char)((uint64_t)(*(uint8_t *)(lVar12 + 3 + local_50) * uVar9) / 0xff) +
                         bVar1;
                  }
                }
              }
              local_a8 = local_a8 + 1;
              lVar12 = lVar12 + 4;
              lVar14 = lVar14 + 4;
            } while (local_a8 < iVar6);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
    }
    else {
      iVar5 = 0;
      if (0 < iVar7) {
        do {
          iVar17 = 0;
          if (0 < iVar6) {
            __ext_puVar13 = (uint8_t *)(iVar5 * local_58 + local_50);
            __ext_puVar15 = (uint8_t *)(iVar5 * local_78 + local_70);
            __ext_puVar8 = __ext_puVar15 + 2;
            __ext_puVar11 = __ext_puVar13 + 2;
            do {
              iVar17 = iVar17 + 1;
              *__ext_puVar13 = *__ext_puVar15;
              __ext_puVar13 = __ext_puVar13 + 4;
              __ext_puVar15 = __ext_puVar15 + 4;
              __ext_puVar11[-1] = __ext_puVar8[-1];
              *__ext_puVar11 = *__ext_puVar8;
              __ext_puVar11[1] = __ext_puVar8[1];
              __ext_puVar8 = __ext_puVar8 + 4;
              __ext_puVar11 = __ext_puVar11 + 4;
            } while (iVar17 < iVar6);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
        goto LAB_1400837c6;
      }
    }
LAB_1400837cb:
    iVar6 = GdipBitmapUnlockBits(*(uint64_t *)(p1 + 0x10),local_80);
    if (iVar6 != 0) {
      *(int *)(p1 + 0x18) = iVar6;
    }
  }
  else {
LAB_1400837c6:
    if (iVar4 == 0) goto LAB_1400837cb;
  }
  if (iVar3 != 0) {
    return;
  }
LAB_1400837eb:
  lVar12 = *(int64_t *)(p0 + 0x38);
  iVar6 = GdipBitmapUnlockBits(*(uint64_t *)(lVar12 + 0x10),local_60);
  if (iVar6 != 0) {
    *(int *)(lVar12 + 0x18) = iVar6;
  }
  return;
}
// STUBBED: bool __thiscall Stroke(PGSGraphics * this, PGSBrush * param_1, PGSPoint * param_2, PGSPointAttribute * param_3, int param_4, bool param_5, bool param_6, STROKECONTEXT * param_7)
// address 14008387c
uint8_t param_7_12(...) { return {}; }
// undefined __thiscall PGSBitmap(PGSBitmap * this, int param_1, int param_2, int param_3)
// address 140083984
PGSBitmap * param_3_153(PGSBitmap * p0, int p1, int p2, int p3) {
  uint32_t uVar1;
  PGS_PIXELFORMAT __ext_PVar2;
  int iVar3;
  uint64_t local_res8;
  
  local_res8 = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 8) = __ext_Gdiplus_Bitmap_vftable;
  uVar1 = GdipCreateBitmapFromScan0(p1,p2,0,p3,0,&local_res8);
  *(uint32_t *)(p0 + 0x18) = uVar1;
  *(uint64_t *)(p0 + 0x10) = local_res8;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(int *)(p0 + 0x28) = p1;
  *(int *)(p0 + 0x2c) = p2;
  __ext_PVar2 = __ext_GetPGSPixelFormat(p3);
  *(PGS_PIXELFORMAT *)(p0 + 0x34) = __ext_PVar2;
  iVar3 = __ext_GetBitsPerPixel(p3);
  *(int *)(p0 + 0x30) = iVar3;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(PGSBitmap * this, uint param_1)
// address 140083a40
void * param_1_597(PGSBitmap * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall PGSBitmap(PGSBitmap * this, HBITMAP__ * param_1)
// address 140083a80
PGSBitmap * param_1_598(PGSBitmap * p0, uint8_t * p1) {
  uint64_t uVar1;
  uint32_t uVar2;
  int iVar3;
  PGS_PIXELFORMAT __ext_PVar4;
  uint64_t local_res8 [4];
  
  local_res8[0] = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 8) = __ext_Gdiplus_Bitmap_vftable;
  uVar2 = GdipCreateBitmapFromHBITMAP(p1,0,local_res8);
  uVar1 = local_res8[0];
  *(uint32_t *)(p0 + 0x18) = uVar2;
  local_res8[0] = local_res8[0] & 0xffffffff00000000;
  *(uint64_t *)(p0 + 0x10) = uVar1;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  iVar3 = GdipGetImageWidth(uVar1,local_res8);
  if (iVar3 != 0) {
    *(int *)(p0 + 0x18) = iVar3;
  }
  uVar2 = (int)local_res8[0];
  local_res8[0] = local_res8[0] & 0xffffffff00000000;
  *(uint32_t *)(p0 + 0x28) = uVar2;
  iVar3 = GdipGetImageHeight(*(uint64_t *)(p0 + 0x10),local_res8);
  if (iVar3 != 0) {
    *(int *)(p0 + 0x18) = iVar3;
  }
  *(int *)(p0 + 0x2c) = (int)local_res8[0];
  iVar3 = GdipGetImagePixelFormat(*(uint64_t *)(p0 + 0x10),local_res8);
  if (iVar3 != 0) {
    *(int *)(p0 + 0x18) = iVar3;
  }
  __ext_PVar4 = __ext_GetPGSPixelFormat((int)local_res8[0]);
  *(PGS_PIXELFORMAT *)(p0 + 0x34) = __ext_PVar4;
  iVar3 = __ext_GetBitsPerPixel((int)local_res8[0]);
  *(int *)(p0 + 0x30) = iVar3;
  return p0;
}
// undefined __thiscall PGSBitmap(PGSBitmap * this, HDC__ * param_1, int param_2, int param_3, int param_4)
// address 140083b6c
PGSBitmap * param_4_81(PGSBitmap * p0, uint8_t * p1, int p2, int p3, int p4) {
  uint32_t uVar1;
  void * __ext_pvVar2;
  uint64_t local_res8;
  
  local_res8 = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 8) = __ext_Gdiplus_Bitmap_vftable;
  uVar1 = GdipCreateBitmapFromScan0(1,1,0,0x26200a,0,&local_res8);
  *(uint32_t *)(p0 + 0x18) = uVar1;
  *(uint64_t *)(p0 + 0x10) = local_res8;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(int *)(p0 + 0x30) = p4;
  *(uint8_t **)(p0 + 0x20) = p1;
  *(int *)(p0 + 0x28) = p2;
  *(int *)(p0 + 0x2c) = p3;
  *(uint32_t *)(p0 + 0x34) = 6;
  __ext_pvVar2 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,(uint16_t *)0x0);
  *(void * *)(p0 + 0x38) = __ext_pvVar2;
  return p0;
}
// void __thiscall ~PGSBitmap(PGSBitmap * this)
// address 140083c3c
void self_617(PGSBitmap * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void * *)(p0 + 0x38) != (void *)0x0) {
    __ext_CloseHandle(*(void * *)(p0 + 0x38));
  }
  *(uint8_t ***)(p0 + 8) = __ext_Gdiplus_Image_vftable;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140083c78. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  GdipDisposeImage(*(uint64_t *)(p0 + 0x10));
  return;
}
// int __cdecl GetBitsPerPixel(int param_1)
// address 140083c8c
int param_1_599(int p0) {
  int iVar1;
  
  iVar1 = 0;
  if (0x21004 < p0) {
    if (p0 < 0x21007) {
      iVar1 = 0x10;
    }
    else {
      if (p0 == 0x21808) {
        return 0x18;
      }
      if ((p0 == 0x22009) || (p0 == 0x26200a)) {
        return 0x20;
      }
    }
  }
  return iVar1;
}
// PGS_PIXELFORMAT __cdecl GetPGSPixelFormat(int param_1)
// address 140083cd4
PGS_PIXELFORMAT param_1_600(int p0) {
  PGS_PIXELFORMAT __ext_PVar1;
  
  __ext_PVar1 = 0;
  if (p0 == 0x21005) {
    __ext_PVar1 = 1;
  }
  else if (p0 == 0x21006) {
    __ext_PVar1 = 2;
  }
  else if (p0 == 0x21808) {
    __ext_PVar1 = 3;
  }
  else if (p0 == 0x22009) {
    __ext_PVar1 = 5;
  }
  else if (p0 == 0x26200a) {
    __ext_PVar1 = 4;
  }
  return __ext_PVar1;
}
// int __cdecl GetGdiplusPixelFormat(PGS_PIXELFORMAT param_1)
// address 140083d28
int param_1_601(PGS_PIXELFORMAT p0) {
  int iVar1;
  
  iVar1 = 0;
  if (p0 == 1) {
    iVar1 = 0x21005;
  }
  else if (p0 == 2) {
    iVar1 = 0x21006;
  }
  else if (p0 == 3) {
    iVar1 = 0x21808;
  }
  else if (p0 == 4) {
    iVar1 = 0x26200a;
  }
  else if (p0 - 5 < 2) {
    iVar1 = 0x22009;
  }
  return iVar1;
}
// PGSBitmap * __thiscall GetColorizedSkeletalStrokeFillBitmap(PGSBitmap * this, PGSColor * param_1)
// address 140083d74
PGSBitmap * param_1_602(PGSBitmap * p0, PGSColor * p1) {
  int iVar1;
  PGSBitmap *__ext_pPVar2;
  uint8_t __ext_auStackY_128 [32];
  int iVar3;
  Unit __ext_in_stack_ffffffffffffff10;
  uint8_t *__ext_in_stack_ffffffffffffff20;
  void *__ext_in_stack_ffffffffffffff28;
  PGSBitmap *local_c8;
  int local_c0;
  int local_bc;
  uint64_t local_b8;
  int local_b0;
  PGSBitmap *local_a8;
  int local_a0;
  uint64_t local_98;
  uint64_t __ext_uStack_90;
  uint64_t local_88;
  uint64_t __ext_uStack_80;
  uint32_t local_78;
  uint64_t local_74;
  uint64_t __ext_uStack_6c;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  float local_48;
  float local_44;
  float local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_128;
  local_c8 = __ext_operator_new(0x48);
  if (local_c8 == (PGSBitmap *)0x0) {
    __ext_pPVar2 = (PGSBitmap *)0x0;
  }
  else {
    __ext_pPVar2 = (PGSBitmap *)__ext_undef_call_any(local_c8,*(int *)(p0 + 0x28),*(int *)(p0 + 0x2c),0x26200a);
  }
  local_60 = 0;
  local_5c = 0;
  local_3c = 0;
  local_b8 = 0;
  local_98 = __ext____xmm_3e99999a000000000000000000000000;
  __ext_uStack_90 = __ext__UNK_1400b07f8;
  local_78 = __ext___real_3f170a3d;
  local_64 = __ext___real_3de147ae;
  local_48 = (float)*(double *)p1;
  local_88 = 0;
  __ext_uStack_80 = 0;
  local_74 = 0;
  __ext_uStack_6c = 0;
  local_58 = 0;
  __ext_uStack_50 = 0;
  local_44 = (float)*(double *)(p1 + 8);
  local_40 = (float)*(double *)(p1 + 0x10);
  local_38 = __ext___real_3f800000;
  local_b0 = GdipCreateImageAttributes(&local_b8);
  iVar3 = 0;
  iVar1 = GdipSetImageAttributesColorMatrix(local_b8,0,1);
  if (iVar1 != 0) {
    local_b0 = iVar1;
  }
  local_c8 = (PGSBitmap *)0x0;
  if (__ext_pPVar2 == (PGSBitmap *)0xfffffffffffffff8) {
  }
  else {
    local_a0 = GdipGetImageGraphicsContext(*(uint64_t *)(__ext_pPVar2 + 0x10),&local_c8);
  }
  local_a8 = local_c8;
  iVar1 = GdipSetCompositingMode(local_c8,1);
  local_c0 = *(int *)(p0 + 0x28);
  if (iVar1 != 0) {
    local_a0 = iVar1;
  }
  local_bc = *(int *)(p0 + 0x2c);
  local_c8 = (PGSBitmap *)0x0;
  __ext_Gdiplus_Graphics_DrawImage
            ((Graphics *)&local_a8,(Image *)(p0 + 8),(Rect *)&local_c8,0,iVar3,local_c0,local_bc,
             __ext_in_stack_ffffffffffffff10,(ImageAttributes *)&local_b8,__ext_in_stack_ffffffffffffff20,
             __ext_in_stack_ffffffffffffff28);
  GdipDeleteGraphics(local_a8);
  GdipDisposeImageAttributes(local_b8);
  return __ext_pPVar2;
}
// bool __thiscall AddLine(PGSPath * this, PGSPoint * param_1, PGSPoint * param_2)
// address 140083f70
uint8_t param_2_314(PGSPath * p0, PGSPoint * p1, PGSPoint * p2) {
  int iVar1;
  
  iVar1 = GdipAddPathLineI(*(uint64_t *)p0,*(uint32_t *)p1,*(uint32_t *)(p1 + 4),
                           *(uint32_t *)p2,*(uint32_t *)(p2 + 4));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(int *)(p0 + 8) = iVar1;
  }
  return iVar1 == 0;
}
// bool __thiscall AddArc(PGSPath * this, PGSRect * param_1, float param_2, float param_3)
// address 140083fb8
uint8_t param_3_154(PGSPath * p0, PGSRect * p1, float p2, float p3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)p1;
  iVar1 = *(int *)(p1 + 4);
  iVar2 = iVar3 - *(int *)(p1 + 8);
  if (iVar3 <= *(int *)(p1 + 8)) {
    iVar2 = *(int *)(p1 + 8) - iVar3;
  }
  iVar4 = iVar1 - *(int *)(p1 + 0xc);
  if (iVar1 <= *(int *)(p1 + 0xc)) {
    iVar4 = *(int *)(p1 + 0xc) - iVar1;
  }
  iVar3 = GdipAddPathArcI(*(uint64_t *)p0,iVar3,iVar1,iVar2,iVar4,p2,p3);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(int *)(p0 + 8) = iVar3;
  }
  return iVar3 == 0;
}
// bool __thiscall AddBezier(PGSPath * this, PGSPoint * param_1, PGSPoint * param_2, PGSPoint * param_3, PGSPoint * param_4)
// address 140084030
uint8_t param_4_82(PGSPath * p0, PGSPoint * p1, PGSPoint * p2, PGSPoint * p3, PGSPoint * p4) {
  int iVar1;
  
  iVar1 = GdipAddPathBezierI(*(uint64_t *)p0,*(uint32_t *)p1,*(uint32_t *)(p1 + 4)
                             ,*(uint32_t *)p2,*(uint32_t *)(p2 + 4),
                             *(uint32_t *)p3,*(uint32_t *)(p3 + 4),
                             *(uint32_t *)p4,*(uint32_t *)(p4 + 4));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(int *)(p0 + 8) = iVar1;
  }
  return iVar1 == 0;
}
// bool __thiscall AddEllipse(PGSPath * this, PGSRect * param_1)
// address 1400840b0
uint8_t param_1_603(PGSPath * p0, PGSRect * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)p1;
  iVar1 = *(int *)(p1 + 4);
  iVar2 = iVar3 - *(int *)(p1 + 8);
  if (iVar3 <= *(int *)(p1 + 8)) {
    iVar2 = *(int *)(p1 + 8) - iVar3;
  }
  iVar4 = iVar1 - *(int *)(p1 + 0xc);
  if (iVar1 <= *(int *)(p1 + 0xc)) {
    iVar4 = *(int *)(p1 + 0xc) - iVar1;
  }
  iVar3 = GdipAddPathEllipseI(*(uint64_t *)p0,iVar3,iVar1,iVar2,iVar4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(int *)(p0 + 8) = iVar3;
  }
  return iVar3 == 0;
}
// void * __thiscall `vector_deleting_destructor'(PGSTextureSkeletalStrokeBrush * this, uint param_1)
// address 140084120
void * param_1_604(PGSTextureSkeletalStrokeBrush * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0xd8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xd8),1);
  }
  *(uint8_t ***)(p0 + 0x78) = __ext_PGSSkeletalStrokeBitmap_vftable;
  __ext_PGSBitmap_PGSBitmap((PGSBitmap *)(p0 + 0x78));
  *(uint8_t ***)p0 = __ext_PGSTextureBrush_vftable;
  *(uint8_t ***)(p0 + 0x20) = __ext_Gdiplus_Brush_vftable;
  GdipDeleteBrush(*(uint64_t *)(p0 + 0x28));
  GdipDeletePen(*(uint64_t *)(p0 + 0x10));
  *(uint8_t ***)p0 = __ext_PGSBrush_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall PGSTextureSkeletalStrokeBrush(PGSTextureSkeletalStrokeBrush * this, int param_1, PGSSkeletalStrokeBitmap * param_2, Image * param_3, PGS_WRAPMODE param_4, PGS_SKELETALSTROKEBRUSH_PARAM * param_5)
// address 1400841d4
PGSTextureSkeletalStrokeBrush * param_5_24(PGSTextureSkeletalStrokeBrush * p0, int p1, PGSSkeletalStrokeBitmap * p2, Image * p3, PGS_WRAPMODE p4, PGS_SKELETALSTROKEBRUSH_PARAM * p5) {
  __ext_PGSTextureBrush_PGSTextureBrush((PGSTextureBrush *)p0,p1,p3,0,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x38) = *(uint64_t *)p5;
  *(uint64_t *)(p0 + 0x40) = *(uint64_t *)(p5 + 8);
  *(uint64_t *)(p0 + 0x48) = *(uint64_t *)(p5 + 0x10);
  *(uint64_t *)(p0 + 0x50) = *(uint64_t *)(p5 + 0x18);
  p0[0x58] = *(PGSTextureSkeletalStrokeBrush *)(p5 + 0x20);
  *(uint32_t *)(p0 + 0x5c) = *(uint32_t *)(p5 + 0x24);
  *(uint32_t *)(p0 + 0x60) = *(uint32_t *)(p5 + 0x28);
  *(uint32_t *)(p0 + 100) = *(uint32_t *)(p5 + 0x2c);
  *(uint32_t *)(p0 + 0x68) = *(uint32_t *)(p5 + 0x30);
  *(uint32_t *)(p0 + 0x6c) = *(uint32_t *)(p5 + 0x34);
  *(uint32_t *)(p0 + 0x70) = *(uint32_t *)(p5 + 0x38);
  __ext_PGSSkeletalStrokeBitmap_PGSSkeletalStrokeBitmap((PGSSkeletalStrokeBitmap *)(p0 + 0x78),p2)
  ;
  *(uint64_t *)(p0 + 0xd8) = 0;
  __ext_ComputeResizedStrokeBitmap(p0);
  return p0;
}
// PGSBrush * __thiscall Clone(PGSTextureSkeletalStrokeBrush * this)
// address 1400842a0
PGSBrush * self_618(PGSTextureSkeletalStrokeBrush * p0) {
  uint32_t uVar1;
  int iVar2;
  PGS_WRAPMODE __ext_PVar3;
  Image *__ext_pIVar4;
  PGSTextureSkeletalStrokeBrush *__ext_this_00;
  PGSBrush *__ext_pPVar5;
  uint64_t local_res8;
  PGSTextureSkeletalStrokeBrush *local_res10;
  
  iVar2 = GdipGetTextureImage(*(uint64_t *)(p0 + 0x28),&local_res8);
  if (iVar2 != 0) {
    *(int *)(p0 + 0x30) = iVar2;
  }
  __ext_pIVar4 = (Image *)GdipAlloc(0x18);
  if (__ext_pIVar4 == (Image *)0x0) {
    __ext_pIVar4 = (Image *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x30);
    *(uint8_t ***)__ext_pIVar4 = __ext_Gdiplus_Image_vftable;
    *(uint64_t *)(__ext_pIVar4 + 8) = local_res8;
    *(uint32_t *)(__ext_pIVar4 + 0x10) = uVar1;
  }
  if (__ext_pIVar4 == (Image *)0x0) {
    GdipDisposeImage(local_res8);
  }
  __ext_this_00 = __ext_operator_new(0xe0);
  local_res10 = __ext_this_00;
  if (__ext_this_00 == (PGSTextureSkeletalStrokeBrush *)0x0) {
    __ext_pPVar5 = (PGSBrush *)0x0;
  }
  else {
    __ext_PVar3 = __ext_PGSTextureBrush_GetWrapMode((PGSTextureBrush *)p0);
    __ext_pPVar5 = (PGSBrush *)
             __ext_undef_call_any
                       (__ext_this_00,*(int *)(p0 + 8),(PGSSkeletalStrokeBitmap *)(p0 + 0x78),__ext_pIVar4,
                        __ext_PVar3,(PGS_SKELETALSTROKEBRUSH_PARAM *)(p0 + 0x38));
  }
  if (__ext_pIVar4 != (Image *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,1);
  }
  return __ext_pPVar5;
}
// STUBBED: int __thiscall GetMaxWidth(PGSTextureSkeletalStrokeBrush * this)
// address 1400843a0
int self_619(...) { return {}; }
// STUBBED: void __thiscall ComputeResizedStrokeBitmap(PGSTextureSkeletalStrokeBrush * this)
// address 1400843f8
void self_620(...) { }
// STUBBED: bool __thiscall Stroke(PGSTextureSkeletalStrokeBrush * this, PGSGraphics * param_1, GraphicsPath * param_2, bool param_3, bool param_4, STROKECONTEXT * param_5)
// address 1400846f0
uint8_t param_5_25(...) { return {}; }
// bool __thiscall Stroke(PGSTextureSkeletalStrokeBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, bool param_5, bool param_6, STROKECONTEXT * param_7)
// address 1400848b0
uint8_t param_7_13(PGSTextureSkeletalStrokeBrush * p0, PGSGraphics * p1, Point * p2, PGSPointAttribute * p3, int p4, uint8_t p5, uint8_t p6, STROKECONTEXT * p7) {
  uint8_t bVar1;
  
  bVar1 = __ext_PGSSkeletalStrokeHelper_Stroke
                    (p1,p0,p2,p3,p4,p5,p6,p7);
  return bVar1;
}
// bool __thiscall StrokeAndFill(PGSTextureSkeletalStrokeBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, Region * param_5, bool param_6)
// address 1400848d0
uint8_t param_6_8(PGSTextureSkeletalStrokeBrush * p0, PGSGraphics * p1, Point * p2, PGSPointAttribute * p3, int p4, Region * p5, uint8_t p6) {
  STROKECONTEXT local_res8 [8];
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p5);
  __ext_PGSSkeletalStrokeHelper_Stroke(p1,p0,p2,p3,p4,p6,false,local_res8);
  return true;
}
// void * __thiscall `scalar_deleting_destructor'(PGSSkeletalStrokeBitmap * this, uint param_1)
// address 140084960
void * param_1_605(PGSSkeletalStrokeBitmap * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_PGSBitmap_PGSBitmap((PGSBitmap *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~PGSSkeletalStrokeBitmap(PGSSkeletalStrokeBitmap * this)
// address 1400849a8
void self_621(PGSSkeletalStrokeBitmap * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_PGSBitmap_PGSBitmap((PGSBitmap *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(PGSTextureBrush * this, uint param_1)
// address 1400849c0
void * param_1_606(PGSTextureBrush * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x20) = __ext_Gdiplus_Brush_vftable;
  GdipDeleteBrush(*(uint64_t *)(p0 + 0x28));
  GdipDeletePen(*(uint64_t *)(p0 + 0x10));
  *(uint8_t ***)p0 = __ext_PGSBrush_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall SetWidth(PGSBrush * this, int param_1)
// address 140084a40
void param_1_607(PGSBrush * p0, int p1) {
  *(int *)(p0 + 8) = p1;
  return;
}
// int __thiscall GetMaxWidth(PGSBrush * this)
// address 140084a50
int self_622(PGSBrush * p0) {
  return *(int *)(p0 + 8);
}
// void __thiscall SetCrossSection(PGSBrush * this, PGS_BRUSHCROSSSECTION param_1)
// address 140084a60
void param_1_608(PGSBrush * p0, PGS_BRUSHCROSSSECTION p1) {
  *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc) = p1;
  return;
}
// void * __thiscall `vector_deleting_destructor'(PGSBrush * this, uint param_1)
// address 140084a70
void * param_1_609(PGSBrush * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~PGSTextureBrush(PGSTextureBrush * this)
// address 140084aa4
void self_623(PGSTextureBrush * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x20) = __ext_Gdiplus_Brush_vftable;
  GdipDeleteBrush(*(uint64_t *)(p0 + 0x28));
  GdipDeletePen(*(uint64_t *)(p0 + 0x10));
  *(uint8_t ***)p0 = __ext_PGSBrush_vftable;
  return;
}
// STUBBED: undefined __thiscall PGSSkeletalStrokeBitmap(PGSSkeletalStrokeBitmap * this, PGSSkeletalStrokeBitmap * param_1)
// address 140084afc
PGSSkeletalStrokeBitmap * param_1_610(...) { return {}; }
// undefined __thiscall PGSSkeletalStrokeBitmap(PGSSkeletalStrokeBitmap * this, int param_1, int param_2, int param_3, PGS_SKELETALSTROKE_BMPPARAM * param_4)
// address 140084c28
PGSSkeletalStrokeBitmap * param_4_83(PGSSkeletalStrokeBitmap * p0, int p1, int p2, int p3, PGS_SKELETALSTROKE_BMPPARAM * p4) {
  __ext_PGSBitmap_PGSBitmap((PGSBitmap *)p0,p1,p2,0x26200a);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x48) = *(uint32_t *)p4;
  *(uint32_t *)(p0 + 0x4c) = *(uint32_t *)(p4 + 4);
  *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p4 + 8);
  *(uint32_t *)(p0 + 0x54) = *(uint32_t *)(p4 + 0xc);
  *(uint32_t *)(p0 + 0x58) = *(uint32_t *)(p4 + 0x10);
  p0[0x5c] = *(PGSSkeletalStrokeBitmap *)(p4 + 0x14);
  return p0;
}
// void __thiscall MakeRotate(PGSMatrix * this, float param_1)
// address 140084c80
void param_1_611(PGSMatrix * p0, float p1) {
  int iVar1;
  
  iVar1 = GdipSetMatrixElements(*(uint64_t *)p0,__ext___real_3f800000,0,0,__ext___real_3f800000,0,0);
  if (iVar1 != 0) {
    *(int *)(p0 + 8) = iVar1;
  }
  iVar1 = GdipRotateMatrix(*(uint64_t *)p0,p1,0);
  if (iVar1 != 0) {
    *(int *)(p0 + 8) = iVar1;
  }
  return;
}
// void __thiscall MakeScale(PGSMatrix * this, float param_1, float param_2)
// address 140084cf4
void param_2_315(PGSMatrix * p0, float p1, float p2) {
  int iVar1;
  
  iVar1 = GdipSetMatrixElements(*(uint64_t *)p0,__ext___real_3f800000,0,0,__ext___real_3f800000,0,0);
  if (iVar1 != 0) {
    *(int *)(p0 + 8) = iVar1;
  }
  iVar1 = GdipScaleMatrix(*(uint64_t *)p0,p1,p2,0);
  if (iVar1 != 0) {
    *(int *)(p0 + 8) = iVar1;
  }
  return;
}
// STUBBED: PGSMatrix * __thiscall Multiply(PGSMatrix * this, PGSMatrix * param_1)
// address 140084d78
PGSMatrix * param_1_612(...) { return {}; }
// STUBBED: void __thiscall TransformPoints(PGSMatrix * this, PGSPoint * param_1, int param_2)
// address 140084ed0
void param_2_316(...) { }
// undefined __thiscall PGSMatrix(PGSMatrix * this, float param_1, float param_2, float param_3, float param_4, float param_5, float param_6)
// address 140084fc0
PGSMatrix * param_6_9(PGSMatrix * p0, float p1, float p2, float p3, float p4, float p5, float p6) {
  uint32_t uVar1;
  uint64_t local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateMatrix2(p1,p2,p3,p4,p5,p6,local_res8);
  *(uint32_t *)(p0 + 8) = uVar1;
  *(uint64_t *)p0 = local_res8[0];
  return p0;
}
// void __cdecl Uninitialize(void)
// address 14008504c
void PGS_PGSSkeletalStrokeHelper_Uninitialize(void) {
  Graphics *__ext_pGVar1;
  int64_t lVar2;
  
  lVar2 = 0;
  do {
    if (*(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfcc8) + lVar2) !=
        *(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfcd0) + lVar2)) {
      *(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfcd0) + lVar2) =
           *(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfcc8) + lVar2);
    }
    if (*(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfd28) + lVar2) !=
        *(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfd30) + lVar2)) {
      *(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfd30) + lVar2) =
           *(int64_t *)((int64_t)__mk_addr_of(__ext_DAT_1400dfd28) + lVar2);
    }
    __ext_pGVar1 = __ext_m_pBmpCacheGraphics;
    lVar2 = lVar2 + 0x20;
  } while (lVar2 < 0x60);
  if (__ext_DAT_1400dfd88 != __ext_DAT_1400dfd90) {
    __ext_DAT_1400dfd90 = __ext_DAT_1400dfd88;
  }
  if (__ext_m_pBmpCacheGraphics != (Graphics *)0x0) {
    GdipDeleteGraphics(*(uint64_t *)__ext_m_pBmpCacheGraphics);
    GdipFree(__ext_pGVar1);
    __ext_m_pBmpCacheGraphics = (Graphics *)0x0;
  }
  if (__ext_m_pBmpCache != (Bitmap *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_m_pBmpCache,1);
    __ext_m_pBmpCache = (Bitmap *)0x0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140085119. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  DeleteCriticalSection(__mk_addr_of(__ext_m_criticalSection));
  return;
}
// STUBBED: bool __cdecl ComputeIntersectionPoint(PointF * param_1, PointF * param_2, PointF * param_3, PointF * param_4, PointF * param_5, float * param_6, float * param_7)
// address 14008512c
uint8_t param_7_14(...) { return {}; }
// bool __cdecl AssignTextureCoordinatesToPolygons(PGSTextureSkeletalStrokeBrush * param_1, POLYGON2D * param_2, int param_3, float param_4, TEXTUREMAPPINGINFO * param_5)
// address 140085330
uint8_t param_5_26(PGSTextureSkeletalStrokeBrush * p0, POLYGON2D * p1, int p2, float p3, TEXTUREMAPPINGINFO * p4) {
  POLYGON2D *__ext_pPVar1;
  int64_t lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar6 = 0.0;
  fVar10 = 0.0;
  fVar9 = __ext___real_3f800000 / p3;
  fVar7 = (float)(*(int *)(p4 + 4) + -1);
  if (*(int *)(p0 + 0xc0) == 0) {
    if (p0[0xd4] == (PGSTextureSkeletalStrokeBrush)0x0) {
      fVar8 = (float)(*(int *)p4 + -1);
    }
    else {
      fVar8 = (float)(*(int *)(p4 + 0x1c) * *(int *)(p4 + 0x14) + *(int *)(p4 + 0x18)
                     + *(int *)(p4 + 0x10)) - __ext___real_3f800000;
      fVar9 = __ext___real_3f800000 / (fVar8 + __ext___real_3f800000);
    }
  }
  else {
    fVar8 = (float)(*(int *)(p4 + 0x1c) * *(int *)(p4 + 0x14) + *(int *)(p4 + 0x18) +
                   *(int *)(p4 + 0x10)) - __ext___real_3f800000;
  }
  lVar2 = (int64_t)p2;
  if (0 < p2) {
    __ext_pPVar1 = p1 + 0x14;
    do {
      fVar10 = fVar10 + *(float *)(__ext_pPVar1 + -0xc);
      *(uint32_t *)(__ext_pPVar1 + 4) = 0;
      *(uint32_t *)(__ext_pPVar1 + 0x18) = 0;
      *(float *)__ext_pPVar1 = fVar6;
      *(float *)(__ext_pPVar1 + 0x2c) = fVar7;
      *(float *)(__ext_pPVar1 + 0x3c) = fVar6;
      *(float *)(__ext_pPVar1 + 0x40) = fVar7;
      fVar6 = fVar8 * fVar10 * fVar9;
      *(float *)(__ext_pPVar1 + 0x14) = fVar6;
      *(float *)(__ext_pPVar1 + 0x28) = fVar6;
      if (*(int *)(__ext_pPVar1 + -0x10) != 0) {
        fVar3 = __ext_sqrtf((*(float *)(__ext_pPVar1 + 0x38) - *(float *)(__ext_pPVar1 + -4)) *
                      (*(float *)(__ext_pPVar1 + 0x38) - *(float *)(__ext_pPVar1 + -4)) +
                      (*(float *)(__ext_pPVar1 + 0x34) - *(float *)(__ext_pPVar1 + -8)) *
                      (*(float *)(__ext_pPVar1 + 0x34) - *(float *)(__ext_pPVar1 + -8)));
        fVar4 = __ext_sqrtf((*(float *)(__ext_pPVar1 + 0x24) - *(float *)(__ext_pPVar1 + 0x10)) *
                      (*(float *)(__ext_pPVar1 + 0x24) - *(float *)(__ext_pPVar1 + 0x10)) +
                      (*(float *)(__ext_pPVar1 + 0x20) - *(float *)(__ext_pPVar1 + 0xc)) *
                      (*(float *)(__ext_pPVar1 + 0x20) - *(float *)(__ext_pPVar1 + 0xc)));
        if (*(int *)(__ext_pPVar1 + -0x10) == 1) {
          fVar3 = fVar7 - (fVar3 * fVar7) / *(float *)(__ext_pPVar1 + 0x48);
          if (0.0 <= fVar3) {
            fVar5 = fVar7;
            if (fVar3 <= fVar7) {
              fVar5 = fVar3;
            }
          }
          else {
            fVar5 = 0.0;
          }
          *(float *)(__ext_pPVar1 + 4) = fVar5;
          fVar3 = fVar7 - (fVar4 * fVar7) / *(float *)(__ext_pPVar1 + 0x4c);
          if (0.0 <= fVar3) {
            fVar4 = fVar7;
            if (fVar3 <= fVar7) {
              fVar4 = fVar3;
            }
          }
          else {
            fVar4 = 0.0;
          }
          *(float *)(__ext_pPVar1 + 0x18) = fVar4;
        }
        else if (*(int *)(__ext_pPVar1 + -0x10) == 2) {
          fVar4 = (fVar4 * fVar7) / *(float *)(__ext_pPVar1 + 0x4c);
          if (0.0 <= fVar4) {
            fVar5 = fVar7;
            if (fVar4 <= fVar7) {
              fVar5 = fVar4;
            }
          }
          else {
            fVar5 = 0.0;
          }
          *(float *)(__ext_pPVar1 + 0x2c) = fVar5;
          fVar3 = (fVar3 * fVar7) / *(float *)(__ext_pPVar1 + 0x48);
          if (0.0 <= fVar3) {
            fVar4 = fVar7;
            if (fVar3 <= fVar7) {
              fVar4 = fVar3;
            }
          }
          else {
            fVar4 = 0.0;
          }
          *(float *)(__ext_pPVar1 + 0x40) = fVar4;
        }
      }
      __ext_pPVar1 = __ext_pPVar1 + 100;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return true;
}
// void __cdecl ComputeRoundJoinPoints(PointF * param_1, PointF * param_2, PointF * param_3, PointF * param_4, PointF * param_5, PointF * param_6, float param_7, PointF * param_8, PointF * param_9)
// address 140085598
void param_9_3(PointF * p0, PointF * p1, PointF * p2, PointF * p3, PointF * p4, PointF * p5, float p6, PointF * p7, PointF * p8) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)p1;
  fVar7 = *(float *)(p1 + 4);
  fVar9 = *(float *)p0;
  fVar6 = fVar1 - fVar9;
  fVar2 = *(float *)(p0 + 4);
  fVar3 = fVar7 - fVar2;
  fVar6 = __ext_sqrtf(fVar3 * fVar3 + fVar6 * fVar6);
  fVar4 = __ext_sqrtf((*(float *)(p3 + 4) - *(float *)(p2 + 4)) *
                (*(float *)(p3 + 4) - *(float *)(p2 + 4)) +
                (*(float *)p3 - *(float *)p2) * (*(float *)p3 - *(float *)p2));
  fVar3 = fVar6 * __ext___real_3f000000;
  if (fVar4 * __ext___real_3f000000 <= fVar6 * __ext___real_3f000000) {
    fVar3 = fVar4 * __ext___real_3f000000;
  }
  if (*(float *)p7 * *(float *)p8 + *(float *)(p7 + 4) * *(float *)(p8 + 4) <
      __ext___real_bf4ccccd) {
    p6 = p6 * __ext____real_3fc00000;
  }
  if (p6 <= fVar3) {
    fVar3 = p6;
  }
  fVar6 = fVar3 / fVar6;
  fVar5 = __ext___real_3f800000 - fVar6;
  fVar4 = fVar3 / fVar4;
  fVar8 = __ext___real_3f800000 - fVar4;
  *(float *)p4 = fVar1 * fVar5 + fVar9 * fVar6;
  *(float *)(p4 + 4) = fVar7 * fVar5 + fVar2 * fVar6;
  fVar1 = __ext___real_358637bd;
  fVar7 = fVar4 * *(float *)p3 + fVar8 * *(float *)p2;
  fVar9 = fVar8 * *(float *)(p2 + 4) + fVar4 * *(float *)(p3 + 4);
  *(float *)p5 = fVar7;
  *(float *)(p5 + 4) = fVar9;
  fVar9 = fVar9 - *(float *)(p4 + 4);
  fVar7 = fVar7 - *(float *)p4;
  if (fVar9 * fVar9 + fVar7 * fVar7 < fVar1) {
    fVar3 = fVar3 * __ext____real_3dcccccd;
    fVar1 = *(float *)(p7 + 4);
    *(float *)p4 = fVar3 * *(float *)p7 + *(float *)p4;
    *(float *)(p4 + 4) = fVar3 * fVar1 + *(float *)(p4 + 4);
    fVar1 = *(float *)(p8 + 4);
    *(float *)p5 = fVar3 * *(float *)p8 + *(float *)p5;
    *(float *)(p5 + 4) = fVar3 * fVar1 + *(float *)(p5 + 4);
  }
  return;
}
// bool __cdecl RemoveCoincidentPointsAndClipPathToArcLength(PointF * param_1, PGSPointAttribute * param_2, uint param_3, float param_4, PointF * param_5, PGSPointAttribute * param_6, int * param_7, int param_8, bool param_9, float * param_10)
// address 1400857a4
uint8_t param_10_6(PointF * p0, PGSPointAttribute * p1, uint32_t p2, float p3, PointF * p4, PGSPointAttribute * p5, int * p6, int p7, uint8_t p8, float * p9) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  PointF *__ext_pPVar5;
  PointF *__ext_pPVar6;
  PGSPointAttribute *__ext_pPVar7;
  int64_t lVar8;
  int iVar9;
  PGSPointAttribute *__ext_pPVar10;
  PointF *__ext_pPVar11;
  uint64_t uVar12;
  PointF *__ext_pPVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  __ext_pPVar11 = p4;
  iVar9 = 0;
  lVar8 = 0;
  *(uint64_t *)p4 = *(uint64_t *)p0;
  if ((p8) && (0 < p7)) {
    fVar16 = 0.0;
    __ext__param_9 = 1;
    fVar17 = (float)p7;
    if (1 < p2) {
      p4 = (PointF *)p5;
      __ext_pPVar6 = __ext_pPVar11;
      __ext_pPVar7 = p1;
      __ext_pPVar5 = p0;
      do {
        __ext_pPVar13 = __ext_pPVar5 + 8;
        fVar14 = (*(float *)(__ext_pPVar5 + 0xc) - *(float *)(__ext_pPVar6 + 4)) *
                 (*(float *)(__ext_pPVar5 + 0xc) - *(float *)(__ext_pPVar6 + 4)) +
                 (*(float *)__ext_pPVar13 - *(float *)__ext_pPVar6) * (*(float *)__ext_pPVar13 - *(float *)__ext_pPVar6);
        __ext_pPVar5 = p4;
        if (p3 < fVar14) {
          fVar14 = __ext_sqrtf(fVar14);
          fVar16 = fVar16 + fVar14;
          if (fVar17 < fVar16) {
            uVar12 = (uint64_t)__ext__param_9;
            lVar8 = (int64_t)iVar9;
            fVar1 = *(float *)(p0 + uVar12 * 8);
            fVar2 = *(float *)(__ext_pPVar11 + lVar8 * 8);
            fVar3 = *(float *)(__ext_pPVar11 + lVar8 * 8 + 4);
            fVar14 = (fVar14 - (fVar16 - fVar17)) / fVar14;
            fVar4 = *(float *)(__ext_pPVar11 + lVar8 * 8);
            fVar15 = (*(float *)(p0 + uVar12 * 8 + 4) - fVar3) * fVar14;
            if (fVar16 - fVar17 <= p3) {
              *(float *)(__ext_pPVar11 + lVar8 * 8 + 4) = fVar15 + fVar3;
            }
            else {
              iVar9 = iVar9 + 1;
              lVar8 = (int64_t)iVar9;
              *(float *)(__ext_pPVar11 + lVar8 * 8 + 4) = fVar3 + fVar15;
            }
            *(float *)(__ext_pPVar11 + lVar8 * 8) = (fVar1 - fVar2) * fVar14 + fVar4;
            if (p1 != (PGSPointAttribute *)0x0) {
              *(uint64_t *)(p5 + lVar8 * 0xc) = *(uint64_t *)(p1 + uVar12 * 0xc);
              *(uint32_t *)(p5 + lVar8 * 0xc + 8) =
                   *(uint32_t *)(p1 + uVar12 * 0xc + 8);
            }
            fVar16 = fVar17;
            break;
          }
          lVar8 = lVar8 + 1;
          __ext_pPVar5 = p4 + 0xc;
          iVar9 = iVar9 + 1;
          __ext_pPVar6 = __ext_pPVar11 + lVar8 * 8;
          *(uint64_t *)__ext_pPVar6 = *(uint64_t *)__ext_pPVar13;
          if (p1 != (PGSPointAttribute *)0x0) {
            *(uint64_t *)__ext_pPVar5 = *(uint64_t *)(__ext_pPVar7 + 0xc);
            *(uint32_t *)(p4 + 0x14) = *(uint32_t *)(__ext_pPVar7 + 0x14);
          }
        }
        p4 = __ext_pPVar5;
        __ext__param_9 = __ext__param_9 + 1;
        __ext_pPVar7 = __ext_pPVar7 + 0xc;
        __ext_pPVar5 = __ext_pPVar13;
      } while (__ext__param_9 < p2);
    }
    *p9 = fVar16;
  }
  else {
    fVar16 = 0.0;
    if (1 < p2) {
      uVar12 = (uint64_t)(p2 - 1);
      __ext_pPVar7 = p1;
      do {
        __ext_pPVar6 = p0 + 8;
        fVar17 = (*(float *)(p0 + 0xc) - *(float *)(__ext_pPVar11 + 4)) *
                 (*(float *)(p0 + 0xc) - *(float *)(__ext_pPVar11 + 4)) +
                 (*(float *)__ext_pPVar6 - *(float *)__ext_pPVar11) * (*(float *)__ext_pPVar6 - *(float *)__ext_pPVar11);
        __ext_pPVar10 = p5;
        if (p3 < fVar17) {
          lVar8 = lVar8 + 1;
          iVar9 = iVar9 + 1;
          __ext_pPVar10 = p5 + 0xc;
          __ext_pPVar11 = p4 + lVar8 * 8;
          *(uint64_t *)__ext_pPVar11 = *(uint64_t *)__ext_pPVar6;
          if (p1 != (PGSPointAttribute *)0x0) {
            *(uint64_t *)__ext_pPVar10 = *(uint64_t *)(__ext_pPVar7 + 0xc);
            *(uint32_t *)(p5 + 0x14) = *(uint32_t *)(__ext_pPVar7 + 0x14);
          }
          fVar16 = fVar16 + fVar17;
        }
        uVar12 = uVar12 - 1;
        p5 = __ext_pPVar10;
        p0 = __ext_pPVar6;
        __ext_pPVar7 = __ext_pPVar7 + 0xc;
      } while (uVar12 != 0);
    }
    fVar16 = __ext_sqrtf(fVar16);
    *p9 = fVar16;
  }
  *p6 = iVar9 + 1;
  return true;
}
// bool __cdecl RoundPathJoins(PointF * param_1, PGSPointAttribute * param_2, uint param_3, float param_4, float param_5, bool param_6, PointF * * param_7, PGSPointAttribute * * param_8, int * param_9)
// address 140085a58
uint8_t param_9_4(PointF * p0, PGSPointAttribute * p1, uint32_t p2, float p3, float p4, uint8_t p5, PointF ** p6, PGSPointAttribute ** p7, int * p8) {
  int64_t lVar1;
  PointF *__ext_pPVar2;
  uint64_t uVar3;
  PGSPointAttribute *__ext_pPVar4;
  uint32_t uVar5;
  int64_t lVar6;
  PointF *__ext_pPVar7;
  PGSPointAttribute *__ext_pPVar8;
  int iVar9;
  int64_t lVar10;
  int iVar11;
  int64_t lVar12;
  PointF *__ext_pPVar13;
  uint32_t uVar14;
  PGSPointAttribute *__ext_pPVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  char local_res18 [8];
  float local_128;
  float local_124;
  float local_120;
  float __ext_fStack_11c;
  float local_118;
  float __ext_fStack_114;
  float local_110;
  float local_10c;
  uint32_t local_108;
  float local_104;
  PointF *local_100;
  int local_f8;
  PointF *local_f0;
  PointF *local_e0;
  PGSPointAttribute *local_d8;
  PointF *local_d0;
  
  __ext_pPVar13 = __ext_DAT_1400dfd08;
  if (p2 < 2) {
    uVar3 = *(uint64_t *)p0;
    *p8 = p2;
    *(uint64_t *)*p6 = uVar3;
    if (p1 == (PGSPointAttribute *)0x0) {
      *p7 = (PGSPointAttribute *)0x0;
      return true;
    }
    __ext_pPVar8 = *p7;
    *(uint64_t *)__ext_pPVar8 = *(uint64_t *)p1;
    *(uint32_t *)(__ext_pPVar8 + 8) = *(uint32_t *)(p1 + 8);
    return true;
  }
  __ext_pPVar8 = (PGSPointAttribute *)0x0;
  if (p1 != (PGSPointAttribute *)0x0) {
    __ext_pPVar8 = __ext_DAT_1400dfd68;
  }
  local_d0 = __ext_DAT_1400dfd08;
  local_108 = p2;
  local_d8 = __ext_pPVar8;
  __ext_RemoveCoincidentPointsAndClipPathToArcLength
            (p0,p1,p2,p4,__ext_DAT_1400dfd08,__ext_pPVar8,(int *)&local_108,0,false,
             (float *)local_res18);
  uVar14 = local_108;
  *p8 = 0;
  if (((p5) || ((int)local_108 < 2)) && ((int)local_108 < 3)) {
    return true;
  }
  if (p2 < local_108) {
    return true;
  }
  fVar18 = *(float *)(__ext_pPVar13 + 4);
  __ext_pPVar7 = __ext_pPVar13 + 8;
  fVar21 = fVar18 - *(float *)(__ext_pPVar13 + 0xc);
  fVar23 = *(float *)__ext_pPVar13;
  fVar22 = 0.0;
  local_10c = 0.0;
  fVar20 = *(float *)__ext_pPVar7 - fVar23;
  local_110 = 0.0;
  __ext_fStack_11c = 0.0;
  fVar25 = 0.0;
  local_120 = 0.0;
  fVar24 = p3 * __ext___real_3f000000;
  local_res18[0] = '\0';
  __ext_fStack_114 = 0.0;
  local_118 = 0.0;
  local_104 = 0.0;
  local_e0 = __ext_pPVar7;
  fVar16 = __ext_sqrtf(fVar20 * fVar20 + fVar21 * fVar21);
  fVar21 = fVar21 / fVar16;
  iVar9 = 0;
  fVar20 = fVar20 / fVar16;
  fVar16 = 0.0;
  local_128 = fVar21;
  local_124 = fVar20;
  if (p5) {
    local_100 = __ext_pPVar13 + (int64_t)(int)(uVar14 - 1) * 8;
    fVar19 = fVar23 - *(float *)local_100;
    fVar17 = *(float *)(local_100 + 4) - fVar18;
    local_124 = __ext_sqrtf(fVar19 * fVar19 + fVar17 * fVar17);
    local_128 = fVar17 / local_124;
    local_124 = fVar19 / local_124;
    local_110 = fVar21;
    local_10c = fVar20;
    if (__ext____real_3d800000 <
        (fVar20 - local_124) * (fVar20 - local_124) + (fVar21 - local_128) * (fVar21 - local_128)) {
      local_res18[0] = '\x01';
      __ext_ComputeRoundJoinPoints
                (local_100,__ext_pPVar13,__ext_pPVar13,__ext_pPVar7,(PointF *)&local_120,(PointF *)&local_118,fVar24,
                 (PointF *)&local_128,(PointF *)&local_110);
      fVar22 = __ext_fStack_114;
      fVar23 = local_118;
      fVar25 = __ext_fStack_11c;
      fVar16 = local_118 - local_120;
      local_104 = local_120;
      fVar18 = __ext_fStack_11c - __ext_fStack_114;
      local_124 = __ext_sqrtf(fVar18 * fVar18 + fVar16 * fVar16);
      iVar9 = *p8;
      local_128 = fVar18 / local_124;
      local_124 = fVar16 / local_124;
      fVar18 = fVar22;
      fVar16 = fVar23;
    }
  }
  lVar6 = (int64_t)iVar9;
  __ext_pPVar7 = *p6;
  *(float *)(__ext_pPVar7 + lVar6 * 8) = fVar23;
  *(float *)(__ext_pPVar7 + lVar6 * 8 + 4) = fVar18;
  if (p1 != (PGSPointAttribute *)0x0) {
    __ext_pPVar15 = *p7;
    *(uint64_t *)(__ext_pPVar15 + lVar6 * 0xc) = *(uint64_t *)__ext_pPVar8;
    *(uint32_t *)(__ext_pPVar15 + lVar6 * 0xc + 8) = *(uint32_t *)(__ext_pPVar8 + 8);
  }
  local_f8 = uVar14 - 1;
  if (1 < local_f8) {
    local_f0 = __ext_pPVar13 + 0x10;
    local_100 = (PointF *)(uint64_t)(uVar14 - 2);
    __ext_pPVar13 = local_e0;
    do {
      fVar23 = local_124;
      fVar18 = local_128;
      __ext_pPVar15 = __ext_pPVar8 + 0xc;
      fVar21 = *(float *)(local_f0 + -4) - *(float *)(local_f0 + 4);
      fVar17 = *(float *)local_f0 - *(float *)(local_f0 + -8);
      fVar20 = __ext_sqrtf(fVar17 * fVar17 + fVar21 * fVar21);
      fVar21 = fVar21 / fVar20;
      fVar17 = fVar17 / fVar20;
      local_110 = fVar21;
      local_10c = fVar17;
      if ((fVar17 - fVar23) * (fVar17 - fVar23) + (fVar21 - fVar18) * (fVar21 - fVar18) <=
          __ext____real_3d800000) {
        iVar9 = iVar9 + 1;
        lVar6 = (int64_t)iVar9;
        *p8 = iVar9;
        *(uint64_t *)(__ext_pPVar7 + lVar6 * 8) = *(uint64_t *)(local_f0 + -8);
        if (p1 != (PGSPointAttribute *)0x0) {
          __ext_pPVar4 = *p7;
          *(uint64_t *)(__ext_pPVar4 + lVar6 * 0xc) = *(uint64_t *)__ext_pPVar15;
          *(uint32_t *)(__ext_pPVar4 + lVar6 * 0xc + 8) = *(uint32_t *)(__ext_pPVar8 + 0x14);
        }
      }
      else {
        __ext_ComputeRoundJoinPoints
                  (__ext_pPVar13 + -8,__ext_pPVar13,__ext_pPVar13,__ext_pPVar13 + 8,(PointF *)&local_120,
                   (PointF *)&local_118,fVar24,(PointF *)&local_128,(PointF *)&local_110);
        lVar6 = (int64_t)*p8 + 1;
        iVar9 = *p8 + 2;
        __ext_pPVar7 = *p6;
        *(uint64_t *)(__ext_pPVar7 + lVar6 * 8) = CONCAT44(__ext_fStack_11c,local_120);
        if (p1 != (PGSPointAttribute *)0x0) {
          __ext_pPVar4 = *p7;
          *(uint64_t *)(__ext_pPVar4 + lVar6 * 0xc) = *(uint64_t *)__ext_pPVar15;
          *(uint32_t *)(__ext_pPVar4 + lVar6 * 0xc + 8) = *(uint32_t *)(__ext_pPVar8 + 0x14);
        }
        lVar6 = (int64_t)iVar9;
        *p8 = iVar9;
        *(uint64_t *)(__ext_pPVar7 + lVar6 * 8) = CONCAT44(__ext_fStack_114,local_118);
        if (p1 != (PGSPointAttribute *)0x0) {
          __ext_pPVar4 = *p7;
          *(uint64_t *)(__ext_pPVar4 + lVar6 * 0xc) = *(uint64_t *)__ext_pPVar15;
          *(uint32_t *)(__ext_pPVar4 + lVar6 * 0xc + 8) = *(uint32_t *)(__ext_pPVar8 + 0x14);
        }
        fVar22 = __ext_fStack_114;
        fVar16 = local_118;
      }
      local_f0 = local_f0 + 8;
      __ext_pPVar13 = __ext_pPVar13 + 8;
      local_100 = (PointF *)((int64_t)local_100 - 1);
      __ext_pPVar8 = __ext_pPVar15;
      local_128 = fVar21;
      local_124 = fVar17;
      local_120 = fVar16;
      __ext_fStack_11c = fVar22;
    } while (local_100 != (PointF *)0x0);
    local_100 = (PointF *)0x0;
    __ext_pPVar8 = local_d8;
    __ext_pPVar13 = local_d0;
    uVar14 = local_108;
  }
  lVar6 = (int64_t)local_f8;
  __ext_pPVar2 = __ext_pPVar13 + lVar6 * 8;
  if (local_res18[0] == '\0') {
    iVar11 = iVar9 + 1;
    lVar12 = (int64_t)iVar9 + 1;
    *(uint64_t *)(__ext_pPVar7 + lVar12 * 8) = *(uint64_t *)__ext_pPVar2;
    if (p1 == (PGSPointAttribute *)0x0) goto LAB_1400860bc;
    __ext_pPVar15 = *p7;
    *(uint64_t *)(__ext_pPVar15 + lVar12 * 0xc) = *(uint64_t *)(__ext_pPVar8 + lVar6 * 0xc);
    uVar5 = *(uint32_t *)(__ext_pPVar8 + lVar6 * 0xc + 8);
  }
  else {
    lVar10 = (int64_t)(int)(uVar14 - 2);
    __ext_ComputeRoundJoinPoints
              (__ext_pPVar13 + lVar10 * 8,__ext_pPVar2,__ext_pPVar2,__ext_pPVar13,(PointF *)&local_120,(PointF *)&local_118,
               fVar24,(PointF *)&local_128,(PointF *)&local_110);
    iVar11 = *p8;
    lVar12 = (int64_t)iVar11;
    __ext_pPVar13 = *p6;
    lVar1 = lVar12 + 1;
    *(uint64_t *)(__ext_pPVar13 + lVar1 * 8) = CONCAT44(__ext_fStack_11c,local_120);
    iVar11 = iVar11 + 3;
    if (p1 != (PGSPointAttribute *)0x0) {
      __ext_pPVar15 = *p7;
      *(uint64_t *)(__ext_pPVar15 + lVar1 * 0xc) = *(uint64_t *)(__ext_pPVar8 + lVar10 * 0xc);
      *(uint32_t *)(__ext_pPVar15 + lVar1 * 0xc + 8) = *(uint32_t *)(__ext_pPVar8 + lVar10 * 0xc + 8);
    }
    lVar1 = lVar12 + 2;
    *(uint64_t *)(__ext_pPVar13 + lVar1 * 8) = CONCAT44(__ext_fStack_114,local_118);
    if (p1 != (PGSPointAttribute *)0x0) {
      __ext_pPVar15 = *p7;
      *(uint64_t *)(__ext_pPVar15 + lVar1 * 0xc) = *(uint64_t *)(__ext_pPVar8 + lVar6 * 0xc);
      *(uint32_t *)(__ext_pPVar15 + lVar1 * 0xc + 8) = *(uint32_t *)(__ext_pPVar8 + lVar6 * 0xc + 8);
    }
    lVar12 = lVar12 + 3;
    *(float *)(__ext_pPVar13 + lVar12 * 8) = local_104;
    *(float *)(__ext_pPVar13 + lVar12 * 8 + 4) = fVar25;
    if (p1 == (PGSPointAttribute *)0x0) goto LAB_1400860bc;
    __ext_pPVar15 = *p7;
    *(uint64_t *)(__ext_pPVar15 + lVar12 * 0xc) = *(uint64_t *)__ext_pPVar8;
    uVar5 = *(uint32_t *)(__ext_pPVar8 + 8);
  }
  *(uint32_t *)(__ext_pPVar15 + lVar12 * 0xc + 8) = uVar5;
LAB_1400860bc:
  *p8 = iVar11 + 1;
  return true;
}
// STUBBED: bool __cdecl PolygonalizePath(PGSTextureSkeletalStrokeBrush * param_1, PointF * param_2, PGSPointAttribute * param_3, uint param_4, bool param_5, bool param_6, POLYGON2D * * param_7, int * param_8, float * param_9, PGSRect * param_10, bool param_11)
// address 140086170
uint8_t param_11(...) { return {}; }
// bool __cdecl AddPointsForExitTrail(PGSTextureSkeletalStrokeBrush * param_1, PointF * param_2, int * param_3, PGSRect * param_4, uint param_5, int param_6, float param_7)
// address 14008732c
uint8_t param_7_15(PGSTextureSkeletalStrokeBrush * p0, PointF * p1, int * p2, PGSRect * p3, uint32_t p4, int p5, float p6) {
  uint64_t uVar1;
  uint32_t uVar2;
  uint8_t bVar3;
  int64_t lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  bVar3 = false;
  fVar8 = ((float)*(int *)(p0 + 8) * __ext___real_3f000000 + __ext___real_3f800000) * __ext___real_3f000000;
  if ((*(int *)(p0 + 0xc4) == 0) || (fVar8 + fVar8 + p6 < (float)*(int *)(p0 + 0xc4))
     ) {
    lVar4 = (int64_t)p5;
    bVar3 = true;
    fVar9 = *(float *)(p1 + lVar4 * 8 + -8) - *(float *)(p1 + lVar4 * 8 + -0x10);
    fVar10 = *(float *)(p1 + lVar4 * 8 + -4) - *(float *)(p1 + lVar4 * 8 + -0xc);
    fVar5 = __ext_sqrtf(fVar10 * fVar10 + fVar9 * fVar9);
    uVar2 = 1;
    do {
      uVar1 = (uint64_t)(p5 + -1 + uVar2);
      fVar7 = (fVar9 / fVar5) * (float)uVar2 * fVar8 + *(float *)(p1 + lVar4 * 8 + -8);
      fVar6 = (fVar10 / fVar5) * (float)uVar2 * fVar8 + *(float *)(p1 + lVar4 * 8 + -4);
      *(float *)(p1 + uVar1 * 8) = fVar7;
      *(float *)(p1 + uVar1 * 8 + 4) = fVar6;
      if ((float)*(int *)p3 <= fVar7) {
        if ((float)*(int *)(p3 + 8) < fVar7) {
          *(int *)(p3 + 8) = (int)fVar7;
        }
      }
      else {
        *(int *)p3 = (int)fVar7;
      }
      if ((float)*(int *)(p3 + 4) <= fVar6) {
        if ((float)*(int *)(p3 + 0xc) < fVar6) {
          *(int *)(p3 + 0xc) = (int)fVar6;
        }
      }
      else {
        *(int *)(p3 + 4) = (int)fVar6;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
    *p2 = *p2 + 2;
  }
  return bVar3;
}
// void __cdecl UpdatePolygonForExitTrail(PGSTextureSkeletalStrokeBrush * param_1, POLYGON2D * param_2, int param_3, uint param_4)
// address 1400874c8
void param_4_84(PGSTextureSkeletalStrokeBrush * p0, POLYGON2D * p1, int p2, uint32_t p3) {
  uint32_t uVar1;
  int64_t lVar2;
  uint32_t uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar3 = 1;
  fVar11 = (float)*(int *)(p0 + 8);
  fVar10 = (fVar11 * __ext___real_3f000000 + __ext___real_3f800000) * __ext___real_3f000000;
  do {
    fVar4 = __ext_tanf((float)uVar3 * __ext____real_3dd67750);
    uVar1 = p2 + -3 + uVar3;
    lVar2 = (uint64_t)uVar1 * 100;
    fVar6 = fVar4 * (float)uVar3 * fVar10;
    fVar5 = fVar11 - fVar6;
    fVar4 = *(float *)(p1 + lVar2 + 0x20);
    fVar8 = *(float *)(p1 + lVar2 + 0x24);
    fVar9 = (*(float *)(p1 + lVar2 + 0x34) * fVar6 + fVar4 * fVar5) / fVar11;
    *(float *)(p1 + lVar2 + 0x20) = fVar9;
    fVar7 = (fVar4 * fVar6 + *(float *)(p1 + lVar2 + 0x34) * fVar5) / fVar11;
    fVar12 = (*(float *)(p1 + lVar2 + 0x38) * fVar6 + fVar8 * fVar5) / fVar11;
    *(float *)(p1 + lVar2 + 0x34) = fVar7;
    *(float *)(p1 + lVar2 + 0x24) = fVar12;
    fVar8 = (fVar8 * fVar6 + *(float *)(p1 + lVar2 + 0x38) * fVar5) / fVar11;
    *(float *)(p1 + lVar2 + 0x38) = fVar8;
    fVar4 = (float)(2 - uVar3) * __ext___real_3f000000;
    *(float *)(p1 + lVar2 + 0x30) = fVar4;
    *(float *)(p1 + lVar2 + 0x44) = fVar4;
    if (uVar3 != 2) {
      lVar2 = (uint64_t)(uVar1 + 1) * 100;
      *(float *)(p1 + lVar2 + 0xc) = fVar9;
      *(float *)(p1 + lVar2 + 0x48) = fVar7;
      *(float *)(p1 + lVar2 + 0x10) = fVar12;
      *(float *)(p1 + lVar2 + 0x4c) = fVar8;
      *(float *)(p1 + lVar2 + 0x1c) = fVar4;
      *(float *)(p1 + lVar2 + 0x58) = fVar4;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  return;
}
// void __cdecl Incrementalize_y(POLYGON2D_VERTEX * param_1, POLYGON2D_VERTEX * param_2, POLYGON2D_VERTEX * param_3, POLYGON2D_VERTEX * param_4, int param_5, bool param_6)
// address 140087664
void param_6_10(POLYGON2D_VERTEX * p0, POLYGON2D_VERTEX * p1, POLYGON2D_VERTEX * p2, POLYGON2D_VERTEX * p3, int p4, uint8_t p5) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = 0.0;
  if (*(float *)(p1 + 4) - *(float *)(p0 + 4) == 0.0) {
    fVar6 = *(float *)(p0 + 0x10);
    *(uint32_t *)p3 = 0;
    *(uint64_t *)(p3 + 8) = 0;
    *(uint32_t *)p2 = *(uint32_t *)p0;
    *(uint32_t *)(p2 + 8) = *(uint32_t *)(p0 + 8);
    *(uint32_t *)(p2 + 0xc) = *(uint32_t *)(p0 + 0xc);
  }
  else {
    fVar8 = (float)p4 - *(float *)(p0 + 4);
    fVar3 = __ext___real_3f800000 /
            ((*(float *)(p1 + 4) - *(float *)(p0 + 4)) + __ext___real_38d1b717);
    fVar4 = (*(float *)(p1 + 0xc) - *(float *)(p0 + 0xc)) * fVar3;
    fVar7 = (*(float *)p1 - *(float *)p0) * fVar3;
    fVar5 = (*(float *)(p1 + 8) - *(float *)(p0 + 8)) * fVar3;
    *(float *)(p3 + 0xc) = fVar4;
    *(float *)(p3 + 8) = fVar5;
    fVar6 = *(float *)(p0 + 0xc);
    *(float *)p3 = fVar7;
    fVar1 = *(float *)(p0 + 8);
    *(float *)(p2 + 0xc) = fVar4 * fVar8 + fVar6;
    fVar6 = *(float *)(p1 + 0x10);
    fVar4 = *(float *)(p0 + 0x10);
    fVar2 = *(float *)p0;
    *(float *)(p2 + 8) = fVar5 * fVar8 + fVar1;
    fVar3 = (fVar6 - fVar4) * fVar3;
    *(float *)p2 = fVar7 * fVar8 + fVar2;
    fVar6 = fVar3 * fVar8 + *(float *)(p0 + 0x10);
  }
  *(float *)(p3 + 0x10) = fVar3;
  *(float *)(p2 + 0x10) = fVar6;
  return;
}
// void __cdecl Incrementalize_x(POLYGON2D_VERTEX * param_1, POLYGON2D_VERTEX * param_2, POLYGON2D_VERTEX * param_3, POLYGON2D_VERTEX * param_4, int param_5, bool param_6)
// address 140087754
void param_6_11(POLYGON2D_VERTEX * p0, POLYGON2D_VERTEX * p1, POLYGON2D_VERTEX * p2, POLYGON2D_VERTEX * p3, int p4, uint8_t p5) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = 0.0;
  fVar1 = *(float *)(p0 + 8);
  fVar4 = *(float *)(p0 + 0x10);
  fVar2 = *(float *)(p0 + 0xc);
  if (*(float *)p1 - *(float *)p0 == 0.0) {
    *(uint32_t *)(p3 + 8) = 0;
    *(uint32_t *)(p3 + 0xc) = 0;
    *(float *)(p2 + 8) = fVar1;
    *(float *)(p2 + 0xc) = fVar2;
  }
  else {
    fVar5 = __ext___real_3f800000 / ((*(float *)p1 - *(float *)p0) + __ext___real_38d1b717);
    fVar7 = (float)p4 - *(float *)p0;
    fVar3 = *(float *)(p1 + 0xc);
    fVar6 = (*(float *)(p1 + 8) - fVar1) * fVar5;
    *(float *)(p3 + 8) = fVar6;
    fVar3 = (fVar3 - fVar2) * fVar5;
    *(float *)(p3 + 0xc) = fVar3;
    *(float *)(p2 + 8) = fVar6 * fVar7 + fVar1;
    fVar1 = *(float *)(p1 + 0x10);
    *(float *)(p2 + 0xc) = fVar3 * fVar7 + fVar2;
    fVar5 = (fVar1 - fVar4) * fVar5;
    fVar4 = fVar5 * fVar7 + fVar4;
  }
  *(float *)(p3 + 0x10) = fVar5;
  *(float *)(p2 + 0x10) = fVar4;
  return;
}
// float __cdecl RemapU(float param_1, TEXTUREMAPPINGINFO * param_2)
// address 140087830
float param_2_317(float p0, TEXTUREMAPPINGINFO * p1) {
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (1 < *(int *)(p1 + 0x1c)) {
    iVar1 = *(int *)(p1 + 0x10);
    if ((float)iVar1 <= p0) {
      iVar2 = *(int *)(p1 + 0x14);
      fVar3 = (float)(iVar2 * *(int *)(p1 + 0x1c) + iVar1);
      if (p0 < fVar3) {
        p0 = (float)(((int)p0 - iVar1) % iVar2 + iVar1) + (p0 - (float)(int)p0);
      }
      else {
        p0 = (p0 - fVar3) + (float)iVar1 + (float)iVar2;
      }
    }
  }
  return p0;
}
// STUBBED: void __cdecl GetBilinearFilteredSample(uchar * param_1, float * param_2, float * param_3, BitmapData * param_4)
// address 1400878b0
void param_4_85(...) { }
// STUBBED: void __cdecl Scanline(Graphics * param_1, PGSTextureSkeletalStrokeBrush * param_2, int param_3, POLYGON2D_VERTEX * param_4, POLYGON2D_VERTEX * param_5, bool param_6, TEXTUREMAPPINGINFO * param_7, BitmapData * param_8, BitmapData * param_9, CompositingMode param_10)
// address 140087ae0
void param_10_7(...) { }
// STUBBED: bool __cdecl TextureMapPolygon(Graphics * param_1, PGSTextureSkeletalStrokeBrush * param_2, POLYGON2D * param_3, bool param_4, TEXTUREMAPPINGINFO * param_5)
// address 14008825c
uint8_t param_5_27(...) { return {}; }
// STUBBED: void __cdecl PrepareBrushImage(PGSTextureSkeletalStrokeBrush * param_1, TEXTUREMAPPINGINFO * param_2, bool param_3)
// address 140088794
void param_3_155(...) { }
// STUBBED: bool __cdecl Stroke(PGSGraphics * param_1, PGSTextureSkeletalStrokeBrush * param_2, Point * param_3, PGSPointAttribute * param_4, uint param_5, bool param_6, bool param_7, STROKECONTEXT * param_8)
// address 140088f38
uint8_t param_8_9(...) { return {}; }
// STUBBED: void __thiscall resize(vector<PGS::POLYGON2D,std::allocator<PGS::POLYGON2D>> * this, __uint64 param_1)
// address 140089c40
void param_1_613(...) { }
// void __thiscall resize(vector<PGS::PGSPointAttribute,std::allocator<PGS::PGSPointAttribute>> * this, __uint64 param_1)
// address 140089d6c
void param_1_614(uint8_t * p0, uint64_t p1) {
  int64_t lVar1;
  uint64_t uVar2;
  int64_t lVar3;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  
  local_18 = 0;
  lVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  lVar1 = *(int64_t *)(p0 + 8);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int64_t *)(p0 + 0x10) - lVar1) / 0xc;
  }
  if (uVar2 < p1) {
    if (lVar1 != 0) {
      lVar1 = *(int64_t *)(p0 + 0x10) - lVar1;
      lVar1 = lVar1 / 6 + (lVar1 >> 0x3f);
      lVar3 = (lVar1 >> 1) - (lVar1 >> 0x3f);
    }
    __ext__Insert_n(p0,*(int64_t *)(p0 + 0x10),p1 - lVar3,&local_18);
  }
  else if (lVar1 != 0) {
    if ((p1 < (uint64_t)((*(int64_t *)(p0 + 0x10) - lVar1) / 0xc)) &&
       (lVar1 = lVar1 + p1 * 0xc, lVar1 != *(int64_t *)(p0 + 0x10))) {
      *(int64_t *)(p0 + 0x10) = lVar1;
    }
  }
  return;
}
// void __thiscall resize(vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>> * this, __uint64 param_1)
// address 140089e6c
void param_1_615(uint8_t * p0, uint64_t p1) {
  int64_t lVar1;
  int64_t lVar2;
  uint64_t uVar3;
  uint32_t local_res8;
  uint32_t local_resc;
  
  local_resc = 0;
  lVar2 = 0;
  local_res8 = 0;
  lVar1 = *(int64_t *)(p0 + 8);
  if (lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int64_t *)(p0 + 0x10) - lVar1 >> 3;
  }
  if (uVar3 < p1) {
    if (lVar1 != 0) {
      lVar2 = *(int64_t *)(p0 + 0x10) - lVar1 >> 3;
    }
    __ext__Insert_n(p0,*(int64_t *)(p0 + 0x10),p1 - lVar2,&local_res8);
  }
  else if (((lVar1 != 0) && (p1 < (uint64_t)(*(int64_t *)(p0 + 0x10) - lVar1 >> 3))) &&
          (lVar1 = lVar1 + p1 * 8, lVar1 != *(int64_t *)(p0 + 0x10))) {
    *(int64_t *)(p0 + 0x10) = lVar1;
  }
  return;
}
// void __thiscall _Insert_n(vector<PGS::POLYGON2D,std::allocator<PGS::POLYGON2D>> * this, _Vector_iterator<PGS::POLYGON2D,std::allocator<PGS::POLYGON2D>> param_1, __uint64 param_2, POLYGON2D * param_3)
// address 140089efc
void param_4_86(uint64_t p0, POLYGON2D * p1, uint64_t p2, uint64_t * p3) {
  uint64_t *__ext_puVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  uint64_t uVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  uint64_t uVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  uint64_t uVar13;
  uint64_t uVar14;
  uint64_t uVar15;
  uint64_t uVar16;
  void *__ext_pvVar17;
  POLYGON2D *__ext_pPVar18;
  int64_t lVar19;
  POLYGON2D *__ext_pPVar20;
  uint64_t uVar21;
  uint64_t uVar22;
  int64_t lVar23;
  uint64_t local_a8;
  uint64_t __ext_uStack_a0;
  uint64_t local_98;
  uint64_t __ext_uStack_90;
  uint64_t local_88;
  uint64_t __ext_uStack_80;
  uint64_t local_78;
  uint64_t __ext_uStack_70;
  uint64_t local_68;
  uint64_t __ext_uStack_60;
  uint32_t local_58;
  uint32_t __ext_uStack_54;
  uint32_t __ext_uStack_50;
  uint32_t __ext_uStack_4c;
  uint32_t local_48;
  bad_alloc local_38 [32];
  
  __ext_pPVar18 = __ext_DAT_1400dfd90;
  uVar3 = *p3;
  uVar4 = p3[1];
  uVar5 = p3[2];
  uVar6 = p3[3];
  uVar7 = p3[4];
  uVar8 = p3[5];
  uVar9 = p3[6];
  uVar10 = p3[7];
  uVar11 = p3[8];
  uVar12 = p3[9];
  __ext_puVar1 = p3 + 10;
  local_58 = *(uint32_t *)__ext_puVar1;
  __ext_uStack_54 = *(uint32_t *)((int64_t)p3 + 0x54);
  uVar15 = *__ext_puVar1;
  uVar13 = *__ext_puVar1;
  __ext_puVar1 = p3 + 0xb;
  __ext_uStack_50 = *(uint32_t *)__ext_puVar1;
  __ext_uStack_4c = *(uint32_t *)((int64_t)p3 + 0x5c);
  uVar16 = *__ext_puVar1;
  uVar14 = *__ext_puVar1;
  uVar2 = *(uint32_t *)(p3 + 0xc);
  if (__ext_DAT_1400dfd88 == (void *)0x0) {
    uVar21 = 0;
  }
  else {
    lVar19 = ((int64_t)__ext_DAT_1400dfd98 - (int64_t)__ext_DAT_1400dfd88) +
             SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                    __ext_SEXT816((int64_t)__ext_DAT_1400dfd98 - (int64_t)__ext_DAT_1400dfd88),8);
    uVar21 = (lVar19 >> 6) - (lVar19 >> 0x3f);
  }
  if (p2 != 0) {
    if (__ext_DAT_1400dfd88 == (void *)0x0) {
      lVar19 = 0;
    }
    else {
      lVar19 = SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                      __ext_SEXT816((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88),8) +
               ((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88);
      lVar19 = (lVar19 >> 6) - (lVar19 >> 0x3f);
    }
    local_a8 = uVar3;
    __ext_uStack_a0 = uVar4;
    local_98 = uVar5;
    __ext_uStack_90 = uVar6;
    local_88 = uVar7;
    __ext_uStack_80 = uVar8;
    local_78 = uVar9;
    __ext_uStack_70 = uVar10;
    local_68 = uVar11;
    __ext_uStack_60 = uVar12;
    local_48 = uVar2;
    if (0x28f5c28f5c28f5cU - lVar19 < p2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_vector_Xlen();
    }
    if (__ext_DAT_1400dfd88 == (void *)0x0) {
      lVar19 = 0;
    }
    else {
      lVar19 = SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                      __ext_SEXT816((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88),8) +
               ((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88);
      lVar19 = (lVar19 >> 6) - (lVar19 >> 0x3f);
    }
    if (uVar21 < lVar19 + p2) {
      uVar22 = 0;
      if (uVar21 <= 0x28f5c28f5c28f5c - (uVar21 >> 1)) {
        uVar22 = (uVar21 >> 1) + uVar21;
      }
      if (__ext_DAT_1400dfd88 == (void *)0x0) {
        lVar19 = 0;
      }
      else {
        lVar19 = SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                        __ext_SEXT816((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88),8) +
                 ((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88);
        lVar19 = (lVar19 >> 6) - (lVar19 >> 0x3f);
      }
      if (uVar22 < lVar19 + p2) {
        if (__ext_DAT_1400dfd88 == (void *)0x0) {
          lVar19 = 0;
        }
        else {
          lVar19 = SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                          __ext_SEXT816((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88),8) +
                   ((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88);
          lVar19 = (lVar19 >> 6) - (lVar19 >> 0x3f);
        }
        uVar22 = lVar19 + p2;
      }
      if ((uVar22 != 0) && (0xffffffffffffffff / uVar22 < 100)) {
        __ext_bad_alloc_bad_alloc(local_38,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_38,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
      __ext_pvVar17 = __ext_operator_new(uVar22 * 100);
      __ext_pPVar18 = __ext__Uninit_copy
                          (__ext_DAT_1400dfd88,p1,__ext_pvVar17);
      __ext__Uninit_fill_n
                (__ext_pPVar18,p2,&local_a8);
      __ext__Uninit_copy
                (p1,__ext_DAT_1400dfd90,__ext_pPVar18 + p2 * 100);
      if (__ext_DAT_1400dfd88 == (void *)0x0) {
        lVar19 = 0;
      }
      else {
        lVar19 = SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                        __ext_SEXT816((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88),8) +
                 ((int64_t)__ext_DAT_1400dfd90 - (int64_t)__ext_DAT_1400dfd88);
        lVar19 = (lVar19 >> 6) - (lVar19 >> 0x3f);
      }
      if (__ext_DAT_1400dfd88 != (void *)0x0) {
        __ext_operator_delete(__ext_DAT_1400dfd88);
      }
      __ext_DAT_1400dfd98 = (void *)(uVar22 * 100 + (int64_t)__ext_pvVar17);
      __ext_DAT_1400dfd90 = (POLYGON2D *)((p2 + lVar19) * 100 + (int64_t)__ext_pvVar17);
      __ext_DAT_1400dfd88 = __ext_pvVar17;
    }
    else {
      lVar23 = p2 * 100;
      lVar19 = SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                      __ext_SEXT816((int64_t)__ext_DAT_1400dfd90 - (int64_t)p1),8) +
               ((int64_t)__ext_DAT_1400dfd90 - (int64_t)p1);
      if ((uint64_t)((lVar19 >> 6) - (lVar19 >> 0x3f)) < p2) {
        __ext__Uninit_copy
                  (p1,__ext_DAT_1400dfd90,p1 + lVar23);
        lVar19 = SUB168(__ext_SEXT816(-0x5c28f5c28f5c28f5) *
                        __ext_SEXT816((int64_t)__ext_DAT_1400dfd90 - (int64_t)p1),8) +
                 ((int64_t)__ext_DAT_1400dfd90 - (int64_t)p1);
        __ext__Uninit_fill_n
                  (__ext_DAT_1400dfd90,p2 - ((lVar19 >> 6) - (lVar19 >> 0x3f)),&local_a8);
        __ext_pPVar18 = __ext_DAT_1400dfd90;
        __ext_DAT_1400dfd90 = __ext_DAT_1400dfd90 + lVar23;
        for (; p1 != __ext_pPVar18; p1 = p1 + 100) {
          *(uint64_t *)p1 = uVar3;
          *(uint64_t *)(p1 + 8) = uVar4;
          *(uint64_t *)(p1 + 0x10) = uVar5;
          *(uint64_t *)(p1 + 0x18) = uVar6;
          *(uint64_t *)(p1 + 0x20) = uVar7;
          *(uint64_t *)(p1 + 0x28) = uVar8;
          *(uint64_t *)(p1 + 0x30) = uVar9;
          *(uint64_t *)(p1 + 0x38) = uVar10;
          *(uint64_t *)(p1 + 0x40) = uVar11;
          *(uint64_t *)(p1 + 0x48) = uVar12;
          *(uint64_t *)(p1 + 0x50) = uVar13;
          *(uint64_t *)(p1 + 0x58) = uVar14;
          *(uint32_t *)(p1 + 0x60) = uVar2;
        }
      }
      else {
        __ext_pPVar20 = __ext_DAT_1400dfd90 + p2 * -100;
        __ext_DAT_1400dfd90 =
             __ext__Uninit_copy
                       (__ext_pPVar20,__ext_DAT_1400dfd90,__ext_DAT_1400dfd90);
        while (__ext_pPVar20 != p1) {
          uVar13 = *(uint64_t *)(__ext_pPVar20 + -0x5c);
          *(uint64_t *)(__ext_pPVar18 + -100) = *(uint64_t *)(__ext_pPVar20 + -100);
          *(uint64_t *)(__ext_pPVar18 + -0x5c) = uVar13;
          uVar13 = *(uint64_t *)(__ext_pPVar20 + -0x4c);
          *(uint64_t *)(__ext_pPVar18 + -0x54) = *(uint64_t *)(__ext_pPVar20 + -0x54);
          *(uint64_t *)(__ext_pPVar18 + -0x4c) = uVar13;
          uVar13 = *(uint64_t *)(__ext_pPVar20 + -0x3c);
          *(uint64_t *)(__ext_pPVar18 + -0x44) = *(uint64_t *)(__ext_pPVar20 + -0x44);
          *(uint64_t *)(__ext_pPVar18 + -0x3c) = uVar13;
          uVar13 = *(uint64_t *)(__ext_pPVar20 + -0x2c);
          *(uint64_t *)(__ext_pPVar18 + -0x34) = *(uint64_t *)(__ext_pPVar20 + -0x34);
          *(uint64_t *)(__ext_pPVar18 + -0x2c) = uVar13;
          uVar13 = *(uint64_t *)(__ext_pPVar20 + -0x1c);
          *(uint64_t *)(__ext_pPVar18 + -0x24) = *(uint64_t *)(__ext_pPVar20 + -0x24);
          *(uint64_t *)(__ext_pPVar18 + -0x1c) = uVar13;
          uVar13 = *(uint64_t *)(__ext_pPVar20 + -0xc);
          *(uint64_t *)(__ext_pPVar18 + -0x14) = *(uint64_t *)(__ext_pPVar20 + -0x14);
          *(uint64_t *)(__ext_pPVar18 + -0xc) = uVar13;
          *(uint32_t *)(__ext_pPVar18 + -4) = *(uint32_t *)(__ext_pPVar20 + -4);
          __ext_pPVar20 = __ext_pPVar20 + -100;
          __ext_pPVar18 = __ext_pPVar18 + -100;
        }
        __ext_pPVar18 = p1 + lVar23;
        for (; p1 != __ext_pPVar18; p1 = p1 + 100) {
          *(uint64_t *)p1 = uVar3;
          *(uint64_t *)(p1 + 8) = uVar4;
          *(uint64_t *)(p1 + 0x10) = uVar5;
          *(uint64_t *)(p1 + 0x18) = uVar6;
          *(uint64_t *)(p1 + 0x20) = uVar7;
          *(uint64_t *)(p1 + 0x28) = uVar8;
          *(uint64_t *)(p1 + 0x30) = uVar9;
          *(uint64_t *)(p1 + 0x38) = uVar10;
          *(uint64_t *)(p1 + 0x40) = uVar11;
          *(uint64_t *)(p1 + 0x48) = uVar12;
          *(uint64_t *)(p1 + 0x50) = uVar15;
          *(uint64_t *)(p1 + 0x58) = uVar16;
          *(uint32_t *)(p1 + 0x60) = uVar2;
        }
      }
    }
  }
  return;
}
// void __thiscall _Insert_n(vector<PGS::PGSPointAttribute,std::allocator<PGS::PGSPointAttribute>> * this, _Vector_iterator<PGS::PGSPointAttribute,std::allocator<PGS::PGSPointAttribute>> param_1, __uint64 param_2, PGSPointAttribute * param_3)
// address 14008a374
void param_4_87(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  uint64_t uVar1;
  uint32_t uVar2;
  void *__ext_pvVar3;
  void *__ext_pvVar4;
  GALLERYITEMINFO *__ext_pGVar5;
  int64_t lVar6;
  uint64_t *__ext_puVar7;
  uint64_t uVar8;
  uint64_t uVar9;
  uint64_t *__ext_puVar10;
  int64_t lVar11;
  uint64_t local_50;
  uint32_t local_48;
  bad_alloc local_40 [24];
  
  uVar1 = *p3;
  uVar2 = *(uint32_t *)(p3 + 1);
  lVar11 = *(int64_t *)(p0 + 8);
  if (lVar11 == 0) {
    uVar8 = 0;
  }
  else {
    lVar6 = (*(int64_t *)(p0 + 0x18) - lVar11) / 6 +
            (*(int64_t *)(p0 + 0x18) - lVar11 >> 0x3f);
    uVar8 = (lVar6 >> 1) - (lVar6 >> 0x3f);
  }
  if (p2 != 0) {
    if (lVar11 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = (*(int64_t *)(p0 + 0x10) - lVar11) / 0xc;
    }
    local_50 = uVar1;
    local_48 = uVar2;
    if (0x1555555555555555U - lVar6 < p2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_vector_Xlen();
    }
    if (lVar11 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = (*(int64_t *)(p0 + 0x10) - lVar11) / 0xc;
    }
    if (uVar8 < lVar6 + p2) {
      uVar9 = 0;
      if (uVar8 <= 0x1555555555555555 - (uVar8 >> 1)) {
        uVar9 = (uVar8 >> 1) + uVar8;
      }
      if (lVar11 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = (*(int64_t *)(p0 + 0x10) - lVar11) / 0xc;
      }
      if (uVar9 < lVar6 + p2) {
        if (lVar11 == 0) {
          lVar11 = 0;
        }
        else {
          lVar11 = (*(int64_t *)(p0 + 0x10) - lVar11) / 0xc;
        }
        uVar9 = lVar11 + p2;
      }
      if ((uVar9 != 0) && (0xffffffffffffffff / uVar9 < 0xc)) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
      __ext_pvVar4 = __ext_operator_new(uVar9 * 0xc);
      __ext_pGVar5 = __ext__Uninit_copy
                         (*(uint64_t *)(p0 + 8),p1,__ext_pvVar4);
      __ext__Uninit_fill_n
                (__ext_pGVar5,p2,&local_50);
      __ext__Uninit_copy
                (p1,*(uint64_t *)(p0 + 0x10),__ext_pGVar5 + p2 * 0xc);
      __ext_pvVar3 = *(void **)(p0 + 8);
      if (__ext_pvVar3 == (void *)0x0) {
        lVar11 = 0;
      }
      else {
        lVar11 = (*(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar3) / 0xc;
      }
      if (__ext_pvVar3 != (void *)0x0) {
        __ext_operator_delete(__ext_pvVar3);
      }
      *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar4 + uVar9 * 0xc);
      *(void **)(p0 + 0x10) = (void *)((int64_t)__ext_pvVar4 + (p2 + lVar11) * 0xc);
      *(void **)(p0 + 8) = __ext_pvVar4;
    }
    else {
      __ext_puVar10 = *(uint64_t **)(p0 + 0x10);
      lVar11 = p2 * 0xc;
      if ((uint64_t)(((int64_t)__ext_puVar10 - (int64_t)p1) / 0xc) < p2) {
        __ext__Uninit_copy
                  (p1,__ext_puVar10,lVar11 + (int64_t)p1);
        __ext__Uninit_fill_n
                  (*(int64_t *)(p0 + 0x10),
                   p2 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1) / 0xc,&local_50);
        __ext_puVar10 = *(uint64_t **)(p0 + 0x10);
        *(int64_t *)(p0 + 0x10) = lVar11 + (int64_t)__ext_puVar10;
        for (; p1 != __ext_puVar10; p1 = (uint64_t *)((int64_t)p1 + 0xc)) {
          *p1 = uVar1;
          *(uint32_t *)(p1 + 1) = uVar2;
        }
      }
      else {
        __ext_puVar7 = (uint64_t *)((int64_t)__ext_puVar10 + p2 * -0xc);
        __ext_pGVar5 = __ext__Uninit_copy
                           (__ext_puVar7,__ext_puVar10,__ext_puVar10);
        *(GALLERYITEMINFO **)(p0 + 0x10) = __ext_pGVar5;
        while (__ext_puVar7 != p1) {
          *(uint64_t *)((int64_t)__ext_puVar10 + -0xc) = *(uint64_t *)((int64_t)__ext_puVar7 + -0xc);
          *(uint32_t *)((int64_t)__ext_puVar10 + -4) = *(uint32_t *)((int64_t)__ext_puVar7 + -4);
          __ext_puVar7 = (uint64_t *)((int64_t)__ext_puVar7 + -0xc);
          __ext_puVar10 = (uint64_t *)((int64_t)__ext_puVar10 + -0xc);
        }
        __ext_puVar10 = (uint64_t *)(lVar11 + (int64_t)p1);
        for (; p1 != __ext_puVar10; p1 = (uint64_t *)((int64_t)p1 + 0xc)) {
          *p1 = uVar1;
          *(uint32_t *)(p1 + 1) = uVar2;
        }
      }
    }
  }
  return;
}
// void __thiscall _Insert_n(vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>> * this, _Vector_iterator<Gdiplus::PointF,std::allocator<Gdiplus::PointF>> param_1, __uint64 param_2, PointF * param_3)
// address 14008a6cc
void param_4_88(uint8_t * p0, uint64_t * p1, uint64_t p2, uint32_t * p3) {
  void *__ext_pvVar1;
  int64_t lVar2;
  void *__ext_pvVar3;
  PointF *__ext_pPVar4;
  uint64_t uVar5;
  uint64_t uVar6;
  int64_t lVar7;
  uint64_t *__ext_puVar8;
  uint64_t *__ext_puVar9;
  uint32_t local_res8;
  uint32_t __ext_uStackX_c;
  bad_alloc local_40 [24];
  
  local_res8 = *p3;
  __ext_uStackX_c = p3[1];
  lVar2 = *(int64_t *)(p0 + 8);
  uVar6 = 0;
  if (lVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int64_t *)(p0 + 0x18) - lVar2 >> 3;
  }
  if (p2 != 0) {
    if (lVar2 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
    }
    if (0x1fffffffffffffffU - lVar7 < p2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_vector_Xlen();
    }
    if (lVar2 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
    }
    if (uVar5 < lVar7 + p2) {
      uVar6 = 0;
      if (uVar5 <= 0x1fffffffffffffff - (uVar5 >> 1)) {
        uVar6 = (uVar5 >> 1) + uVar5;
      }
      if (lVar2 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
      }
      if (uVar6 < lVar7 + p2) {
        if (lVar2 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = *(int64_t *)(p0 + 0x10) - lVar2 >> 3;
        }
        uVar6 = lVar2 + p2;
      }
      if (uVar6 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar6;
        if (0xffffffffffffffff / uVar6 < 8) {
          __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
        }
      }
      __ext_pvVar3 = __ext_operator_new(uVar5 << 3);
      __ext_pPVar4 = __ext__Uninit_copy
                         (*(uint64_t *)(p0 + 8),p1,__ext_pvVar3);
      __ext__Uninit_fill_n
                (__ext_pPVar4,p2,&local_res8);
      __ext__Uninit_copy
                (p1,*(uint64_t *)(p0 + 0x10),__ext_pPVar4 + p2 * 8);
      __ext_pvVar1 = *(void **)(p0 + 8);
      if (__ext_pvVar1 == (void *)0x0) {
        lVar2 = 0;
      }
      else {
        lVar2 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar1 >> 3;
      }
      if (__ext_pvVar1 != (void *)0x0) {
        __ext_operator_delete(__ext_pvVar1);
      }
      *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar3 + uVar6 * 8);
      *(void **)(p0 + 0x10) = (void *)((int64_t)__ext_pvVar3 + (p2 + lVar2) * 8);
      *(void **)(p0 + 8) = __ext_pvVar3;
    }
    else {
      __ext_puVar9 = *(uint64_t **)(p0 + 0x10);
      if ((uint64_t)((int64_t)__ext_puVar9 - (int64_t)p1 >> 3) < p2) {
        __ext__Uninit_copy
                  (p1,__ext_puVar9,p1 + p2);
        __ext__Uninit_fill_n
                  (*(int64_t *)(p0 + 0x10),
                   p2 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 3),&local_res8);
        __ext_puVar9 = *(uint64_t **)(p0 + 0x10);
        *(uint64_t **)(p0 + 0x10) = __ext_puVar9 + p2;
        uVar5 = (uint64_t)((int64_t)__ext_puVar9 + (7 - (int64_t)p1)) >> 3;
        if (__ext_puVar9 < p1) {
          uVar5 = 0;
        }
        if (uVar5 != 0) {
          do {
            *p1 = CONCAT44(__ext_uStackX_c,local_res8);
            p1 = p1 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 != uVar5);
        }
      }
      else {
        __ext_puVar8 = __ext_puVar9 + -p2;
        __ext_pPVar4 = __ext__Uninit_copy
                           (__ext_puVar8,__ext_puVar9,__ext_puVar9);
        *(PointF **)(p0 + 0x10) = __ext_pPVar4;
        while (__ext_puVar8 != p1) {
          __ext_puVar8 = __ext_puVar8 + -1;
          __ext_puVar9 = __ext_puVar9 + -1;
          *__ext_puVar9 = *__ext_puVar8;
        }
        uVar5 = p2 * 8 + 7 >> 3;
        if (p1 + p2 < p1) {
          uVar5 = 0;
        }
        if (uVar5 != 0) {
          do {
            *p1 = CONCAT44(__ext_uStackX_c,local_res8);
            p1 = p1 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 != uVar5);
        }
      }
    }
  }
  return;
}
// POLYGON2D * __cdecl _Uninit_copy<PGS::POLYGON2D**,PGS::POLYGON2D**,std::allocator<PGS::POLYGON2D>>(POLYGON2D * param_1, POLYGON2D * param_2, POLYGON2D * param_3, allocator<PGS::POLYGON2D> * param_4, _Nonscalar_ptr_iterator_tag param_5, _Range_checked_iterator_tag param_6)
// address 14008aa4c
POLYGON2D * param_3_156(uint64_t * p0, uint64_t * p1, POLYGON2D * p2) {
  uint64_t uVar1;
  
  for (; p0 != p1; p0 = (uint64_t *)((int64_t)p0 + 100)) {
    uVar1 = p0[1];
    *(uint64_t *)p2 = *p0;
    *(uint64_t *)(p2 + 8) = uVar1;
    uVar1 = p0[3];
    *(uint64_t *)(p2 + 0x10) = p0[2];
    *(uint64_t *)(p2 + 0x18) = uVar1;
    uVar1 = p0[5];
    *(uint64_t *)(p2 + 0x20) = p0[4];
    *(uint64_t *)(p2 + 0x28) = uVar1;
    uVar1 = p0[7];
    *(uint64_t *)(p2 + 0x30) = p0[6];
    *(uint64_t *)(p2 + 0x38) = uVar1;
    uVar1 = p0[9];
    *(uint64_t *)(p2 + 0x40) = p0[8];
    *(uint64_t *)(p2 + 0x48) = uVar1;
    uVar1 = p0[0xb];
    *(uint64_t *)(p2 + 0x50) = p0[10];
    *(uint64_t *)(p2 + 0x58) = uVar1;
    *(uint32_t *)(p2 + 0x60) = *(uint32_t *)(p0 + 0xc);
    p2 = p2 + 100;
  }
  return p2;
}
// bool __cdecl PointF_AverageNormals(PointF * param_1, PointF * param_2, PointF * param_3)
// address 14008aaec
uint8_t param_3_157(PointF * p0, PointF * p1, PointF * p2) {
  uint8_t bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = (*(float *)p0 + *(float *)p1) * __ext___real_3f000000;
  *(float *)p2 = fVar3;
  fVar4 = (*(float *)(p0 + 4) + *(float *)(p1 + 4)) * __ext___real_3f000000;
  *(float *)(p2 + 4) = fVar4;
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3;
  bVar1 = __ext___real_38d1b717 <= fVar2;
  if (bVar1) {
    fVar2 = __ext_sqrtf(fVar2);
    *(float *)p2 = fVar3 / fVar2;
    *(float *)(p2 + 4) = fVar4 / fVar2;
  }
  return bVar1;
}
// void __cdecl FillCustomAntiAliasedCircleBitmap(Graphics * param_1, Brush * param_2, Bitmap * param_3, int param_4)
// address 14008ab8c
void param_4_89(Graphics * p0, Brush * p1, Bitmap * p2, int p3) {
  float fVar1;
  uint64_t uVar2;
  int iVar3;
  int iVar4;
  int64_t lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint64_t local_res8;
  uint64_t __ext_in_stack_ffffffffffffff58;
  uint32_t uVar11;
  uint32_t local_98;
  uint32_t local_94;
  int local_90;
  int local_8c;
  uint8_t local_88 [16];
  int64_t local_78;
  
  fVar1 = __ext___real_3f000000;
  uVar11 = (uint32_t)((uint64_t)__ext_in_stack_ffffffffffffff58 >> 0x20);
  fVar8 = (float)p3;
  if ((p3 & 1U) == 0) {
    fVar9 = (float)(p3 + -1) * __ext___real_3f000000;
  }
  else {
    fVar8 = fVar8 - __ext___real_3f000000;
    fVar9 = (float)(p3 / 2);
  }
  fVar9 = fVar9 + __ext___real_3f400000;
  local_res8 = 0;
  fVar8 = fVar8 * __ext___real_3f000000 - __ext___real_3f000000;
  if (p2 != (Bitmap *)0x0) {
    GdipGetImageGraphicsContext(*(uint64_t *)(p2 + 8),&local_res8);
  }
  uVar2 = local_res8;
  GdipSetCompositingMode(local_res8,1);
  GdipFillRectangleI(uVar2,*(uint64_t *)(p1 + 8),0,0,CONCAT44(uVar11,p3),p3);
  local_98 = 0;
  local_94 = 0;
  local_90 = p3;
  local_8c = p3;
  iVar3 = GdipBitmapLockBits(*(uint64_t *)(p2 + 8),&local_98,2,0x26200a,local_88);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(int *)(p2 + 0x10) = iVar3;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
    lVar5 = local_78;
    if (0 < p3) {
      do {
        iVar4 = 0;
        fVar10 = (float)iVar3 - fVar9;
        do {
          fVar6 = (float)iVar4 - fVar9;
          fVar6 = __ext_sqrtf(fVar6 * fVar6 + fVar10 * fVar10);
          if (fVar8 < fVar6) {
            fVar6 = __ext___real_3f800000 - (fVar6 - fVar8);
            if (0.0 <= fVar6) {
              fVar7 = __ext___real_3f800000;
              if (fVar6 <= __ext___real_3f800000) {
                fVar7 = fVar6;
              }
            }
            else {
              fVar7 = 0.0;
            }
            *(char *)(lVar5 + 3) = (char)(int)(fVar7 * fVar1 * (float)*(uint8_t *)(lVar5 + 3));
          }
          lVar5 = lVar5 + 4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < p3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < p3);
    }
    iVar3 = GdipBitmapUnlockBits(*(uint64_t *)(p2 + 8),local_88);
    if (iVar3 != 0) {
      *(int *)(p2 + 0x10) = iVar3;
    }
  }
  GdipDeleteGraphics(uVar2);
  return;
}
// void __cdecl FillCustomCircleBitmap(Graphics * param_1, Brush * param_2, Bitmap * param_3, int param_4)
// address 14008add8
void param_4_90(Graphics * p0, Brush * p1, Bitmap * p2, int p3) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint64_t local_res8;
  
  fVar6 = (float)p3;
  if ((p3 & 1U) == 0) {
    fVar7 = (float)(p3 + -1) * __ext___real_3f000000;
  }
  else {
    fVar6 = fVar6 - __ext___real_3f000000;
    fVar7 = (float)(p3 / 2);
  }
  fVar6 = fVar6 * __ext___real_3f000000;
  local_res8 = 0;
  if (p2 != (Bitmap *)0x0) {
    GdipGetImageGraphicsContext(*(uint64_t *)(p2 + 8),&local_res8);
  }
  uVar1 = local_res8;
  GdipSetCompositingMode(local_res8,1);
  GdipFillRectangleI(uVar1,*(uint64_t *)(p1 + 8),0,0,p3,p3);
  iVar4 = 0;
  if (0 < p3) {
    do {
      iVar3 = 0;
      do {
        fVar5 = __ext_sqrtf(((float)iVar3 - fVar7) * ((float)iVar3 - fVar7) +
                      ((float)iVar4 - fVar7) * ((float)iVar4 - fVar7));
        if (fVar6 < fVar5) {
          iVar2 = GdipBitmapSetPixel(*(uint64_t *)(p2 + 8),iVar3,iVar4,0xffffff);
          if (iVar2 != 0) {
            *(int *)(p2 + 0x10) = iVar2;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < p3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < p3);
  }
  GdipDeleteGraphics(uVar1);
  return;
}
// STUBBED: void __cdecl DrawCustomCircle(Graphics * param_1, Brush * param_2, int param_3, int param_4, int param_5, int param_6)
// address 14008af4c
void param_6_12(...) { }
// STUBBED: int __cdecl GetTanPt(Size param_1, Point param_2, Rect * param_3)
// address 14008b124
int param_3_158(...) { return {}; }
// void __cdecl PolyTo(Graphics * param_1, Brush * param_2, Point * param_3, Point * param_4, Size param_5)
// address 14008b598
void param_5_28(uint64_t * p0, int64_t p1, int * p2, int * p3, int * p4) {
  int iVar1;
  int iVar2;
  int *__ext_piVar3;
  int64_t lVar4;
  uint8_t __ext_auStack_88 [32];
  uint32_t local_68;
  int local_58 [5];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  __ext_piVar3 = local_58;
  lVar4 = 6;
  do {
    __ext_piVar3[1] = 0;
    *__ext_piVar3 = 0;
    __ext_piVar3 = __ext_piVar3 + 2;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  local_38 = *p3;
  local_30 = *p2;
  iVar2 = local_30 + *p4;
  iVar1 = local_38 + *p4;
  if (local_30 < local_38) {
    local_58[2] = local_30;
    local_58[4] = local_38;
    local_38 = iVar1;
    local_30 = iVar2;
  }
  else {
    local_58[2] = iVar2;
    local_58[4] = iVar1;
  }
  iVar2 = p3[1];
  iVar1 = p2[1];
  local_2c = iVar1 + p4[1];
  local_34 = iVar2 + p4[1];
  if (iVar1 < iVar2) {
    local_58[3] = local_2c;
    local_3c = local_34;
    local_34 = iVar2;
    local_2c = iVar1;
  }
  else {
    local_58[3] = iVar1;
    local_3c = iVar2;
  }
  local_68 = 0;
  local_58[0] = local_58[2];
  local_58[1] = local_2c;
  local_44 = local_3c;
  local_40 = local_38;
  iVar2 = GdipFillPolygonI(*p0,*(uint64_t *)(p1 + 8),local_58,6);
  if (iVar2 != 0) {
    *(int *)(p0 + 1) = iVar2;
  }
  return;
}
// void __cdecl BrushLine(Graphics * param_1, Brush * param_2, Point * param_3, Point * param_4, int param_5, int param_6, PGS_BRUSHCROSSSECTION param_7)
// address 14008b6b0
void param_7_16(Graphics * p0, Brush * p1, Point * p2, Point * p3, int p4, int p5, PGS_BRUSHCROSSSECTION p6) {
  int iVar1;
  int *__ext_piVar2;
  uint8_t bVar3;
  uint32_t uVar4;
  int64_t lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint8_t __ext_auStackY_c8 [32];
  int __ext_in_stack_ffffffffffffff60;
  int local_98 [5];
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int __ext_iStack_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  iVar10 = *(int *)p2 - p5;
  iVar8 = *(int *)(p2 + 4) - p5;
  iVar7 = *(int *)p3 - p5;
  iVar6 = *(int *)(p3 + 4) - p5;
  bVar3 = 0;
  if (p6 - 2 < 2) {
    uVar4 = iVar7 - iVar10 >> 0x1f;
    iVar9 = (iVar7 - iVar10 ^ uVar4) - uVar4;
    uVar4 = iVar6 - iVar8 >> 0x1f;
    iVar1 = (iVar6 - iVar8 ^ uVar4) - uVar4;
    if (iVar10 < iVar7) {
      if (iVar6 < iVar8) {
        bVar3 = iVar9 <= iVar1;
      }
      else {
        bVar3 = (iVar1 < iVar9) + 6;
      }
    }
    else if (iVar6 < iVar8) {
      bVar3 = (iVar1 < iVar9) + 2;
    }
    else {
      bVar3 = (iVar9 <= iVar1) + 4;
    }
  }
  local_98[4] = iVar7;
  local_84 = iVar6;
  local_80 = iVar10;
  local_7c = iVar8;
  if (p6 == 0) {
    if ((iVar7 != iVar10) || (iVar6 != iVar8)) {
      local_98[2] = 0;
      local_98[3] = 0;
      __ext_piVar2 = &local_78;
      local_98[0] = 0;
      local_98[1] = 0;
      lVar5 = 4;
      do {
        __ext_piVar2[0] = 0;
        __ext_piVar2[1] = 0;
        __ext_piVar2 = __ext_piVar2 + 2;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      local_98[4] = p4;
      local_80 = iVar7 - iVar10;
      local_84 = p4;
      local_7c = iVar6 - iVar8;
      iVar1 = __ext_GetTanPt(local_98 + 4,&local_80,local_98);
      if (iVar1 == 0) {
        return;
      }
      local_78 = local_98[0] + iVar10;
      local_70 = local_98[2] + local_98[0] + iVar10;
      local_68 = local_98[2] + local_98[0] + iVar7;
      local_60 = local_98[0] + iVar7;
      __ext_iStack_74 = local_98[1] + iVar8;
      local_6c = local_98[3] + local_98[1] + iVar8;
      local_64 = local_98[3] + local_98[1] + iVar6;
      local_5c = local_98[1] + iVar6;
      iVar1 = GdipFillPolygonI(*(uint64_t *)p0,*(uint64_t *)(p1 + 8),&local_78,4);
      if (iVar1 != 0) {
        *(int *)(p0 + 8) = iVar1;
      }
      __ext_DrawCustomCircle(p0,p1,iVar10,iVar8,p4,__ext_in_stack_ffffffffffffff60);
    }
    __ext_DrawCustomCircle(p0,p1,iVar7,iVar6,p4,__ext_in_stack_ffffffffffffff60);
    return;
  }
  if (p6 == 1) {
    local_98[1] = p4;
    local_98[0] = p4;
    __ext_PolyTo(p0,p1,&local_80,local_98 + 4);
    return;
  }
  local_50 = iVar10;
  local_78 = iVar10;
  local_70 = iVar10;
  local_6c = iVar8;
  local_58 = iVar7;
  if (p6 == 2) {
    __ext_piVar2 = &local_78;
    lVar5 = 6;
    do {
      __ext_piVar2[0] = 0;
      __ext_piVar2[1] = 0;
      __ext_piVar2 = __ext_piVar2 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    local_68 = iVar10 + -1;
    local_60 = iVar7 + -1;
    if (bVar3 != 0) {
      if (bVar3 == 1) {
        local_58 = local_60 + p4;
        local_78 = local_68;
        local_68 = p4 + 1 + local_68;
        iVar7 = local_58 + 1;
        local_50 = local_60;
        goto LAB_14008b8e7;
      }
      if (bVar3 < 2) {
LAB_14008ba22:
        local_78 = local_68 + p4;
        local_70 = local_78 + 1;
        iVar10 = p4 + 1 + local_60;
        local_58 = local_60;
        local_50 = local_68;
LAB_14008b83c:
        local_60 = iVar7;
        local_68 = iVar10;
      }
      else {
        if (bVar3 < 4) {
          local_58 = local_60 + p4 + 1;
          local_50 = p4 + 1 + local_68;
          local_70 = local_68;
          local_68 = local_60;
          local_60 = local_60 + p4;
          goto LAB_14008b92b;
        }
        if (bVar3 != 4) {
          if (bVar3 == 5) {
            local_70 = local_68 + p4;
            local_78 = local_70 + 1;
            local_50 = p4 + 1 + local_60;
            goto LAB_14008b7fa;
          }
          goto LAB_14008ba22;
        }
        local_70 = local_68 + p4;
        local_78 = local_70 + 1;
        local_68 = local_60 + p4;
      }
LAB_14008b848:
      local_5c = iVar6 + p4;
      local_4c = iVar8 + p4;
      local_64 = iVar6;
      local_54 = local_5c;
      goto LAB_14008b937;
    }
    local_58 = local_60 + p4;
    local_60 = local_58 + 1;
    local_50 = local_68 + p4;
    local_78 = local_68;
    local_68 = iVar7;
LAB_14008b92b:
    local_64 = iVar6 + p4;
    local_4c = iVar8;
  }
  else {
    if (p6 != 3) {
      return;
    }
    __ext_piVar2 = &local_78;
    lVar5 = 6;
    do {
      __ext_piVar2[0] = 0;
      __ext_piVar2[1] = 0;
      __ext_piVar2 = __ext_piVar2 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    if (bVar3 < 2) {
      local_78 = iVar10 + p4;
      local_70 = iVar10 + p4 + 1;
      local_68 = p4 + 1 + iVar7;
      local_60 = iVar7 + 1;
      goto LAB_14008b92b;
    }
    if (bVar3 != 2) {
      if (bVar3 != 3) {
        if (3 < bVar3) {
          if (bVar3 < 6) {
            local_78 = iVar10 + 1;
            local_58 = iVar7 + p4 + 1;
            local_50 = p4 + 1 + iVar10;
            iVar10 = iVar7;
            iVar7 = iVar7 + p4;
            goto LAB_14008b83c;
          }
          if (bVar3 == 6) {
            local_70 = iVar10 + 1;
            local_68 = p4 + 1 + iVar10;
            local_60 = iVar7 + p4 + 1;
            local_58 = iVar7 + p4;
            local_50 = iVar7;
LAB_14008b7fa:
            local_64 = iVar8 + p4;
            local_54 = iVar6 + p4;
            local_4c = iVar6;
            goto LAB_14008b937;
          }
        }
        local_70 = iVar10 + 1;
        local_68 = iVar7 + 1;
        local_60 = iVar7 + p4 + 1;
        local_50 = iVar10 + p4;
        local_58 = iVar7 + p4;
        goto LAB_14008b848;
      }
      local_58 = iVar7 + 1;
      local_50 = iVar10 + 1;
      local_78 = iVar10 + p4 + 1;
      local_70 = iVar10 + p4;
      local_68 = iVar7 + p4;
      local_60 = iVar7;
      goto LAB_14008b92b;
    }
    local_58 = iVar7 + 1;
    local_50 = p4 + 1 + iVar7;
    local_78 = iVar10 + p4 + 1;
    local_70 = iVar10 + p4;
    local_68 = iVar10;
LAB_14008b8e7:
    local_60 = iVar7;
    local_4c = iVar6 + p4;
    local_64 = iVar8;
  }
  local_6c = iVar8 + p4;
  local_54 = iVar6;
LAB_14008b937:
  __ext_iStack_74 = local_6c;
  local_5c = local_54;
  iVar7 = GdipFillPolygonI(*(uint64_t *)p0,*(uint64_t *)(p1 + 8),&local_78,6);
  if (iVar7 != 0) {
    *(int *)(p0 + 8) = iVar7;
  }
  return;
}
// STUBBED: bool __cdecl Stroke(PGSGraphics * param_1, Brush * param_2, int param_3, PGS_BRUSHCROSSSECTION param_4, GraphicsPath * param_5, bool param_6)
// address 14008bbf0
uint8_t param_6_13(...) { return {}; }
// STUBBED: bool __cdecl Stroke(PGSGraphics * param_1, Brush * param_2, int param_3, PGS_BRUSHCROSSSECTION param_4, Point * param_5, PGSPointAttribute * param_6, int param_7, bool param_8)
// address 14008bec0
uint8_t param_8_10(...) { return {}; }
// bool __cdecl StrokeAndFill(PGSGraphics * param_1, Brush * param_2, int param_3, PGS_BRUSHCROSSSECTION param_4, Point * param_5, PGSPointAttribute * param_6, int param_7, Region * param_8, bool param_9)
// address 14008c378
uint8_t param_9_5(PGSGraphics * p0, Brush * p1, int p2, PGS_BRUSHCROSSSECTION p3, Point * p4, PGSPointAttribute * p5, int p6, Region * p7, uint8_t p8) {
  int iVar1;
  PGSPointAttribute *__ext_in_stack_ffffffffffffffe0;
  
  iVar1 = GdipFillRegion(*(uint64_t *)(p0 + 0x28),*(uint64_t *)(p1 + 8),
                         *(uint64_t *)p7);
  if (iVar1 != 0) {
    *(int *)(p0 + 0x30) = iVar1;
  }
  __ext_Stroke(p0,p1,p2,p3,p4,__ext_in_stack_ffffffffffffffe0,p6,p8);
  return true;
}
// undefined __thiscall PGSSolidBrush(PGSSolidBrush * this, int param_1, PGSColor * param_2, PGS_BRUSHCROSSSECTION param_3)
// address 14008c410
PGSSolidBrush * param_3_159(PGSSolidBrush * p0, int p1, PGSColor * p2, PGS_BRUSHCROSSSECTION p3) {
  PGSSolidBrush *__ext_pPVar1;
  double dVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t __ext_in_register_00000014;
  uint64_t local_res8;
  
  __ext_pPVar1 = p0 + 0x30;
  *(int *)(p0 + 8) = p1;
  *(uint64_t *)__ext_pPVar1 = 0;
  *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc) = p3;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x10) = *(uint64_t *)p2;
  *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p2 + 8);
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p2 + 0x10);
  *(uint64_t *)(p0 + 0x28) = *(uint64_t *)(p2 + 0x18);
  uVar3 = GdipCreatePen1(0xff000000,CONCAT44(__ext_in_register_00000014,p1),0,__ext_pPVar1);
  local_res8 = 0;
  *(uint32_t *)(p0 + 0x38) = uVar3;
  *(uint32_t *)(p0 + 0x50) = 6;
  *(uint8_t ***)(p0 + 0x40) = __ext_Gdiplus_SolidBrush_vftable;
  uVar3 = GdipCreateSolidFill(0xff000000,&local_res8);
  dVar2 = __ext___real_406fe00000000000;
  *(uint32_t *)(p0 + 0x50) = uVar3;
  *(uint64_t *)(p0 + 0x48) = local_res8;
  iVar4 = GdipSetSolidFillColor
                    (*(uint64_t *)(p0 + 0x48),
                     ((((int)(*(double *)(p0 + 0x28) * dVar2) & 0xffU) << 8 |
                      (int)(*(double *)(p0 + 0x10) * dVar2) & 0xffU) << 8 |
                     (int)(*(double *)(p0 + 0x18) * dVar2) & 0xffU) << 8 |
                     (int)(*(double *)(p0 + 0x20) * dVar2) & 0xffU);
  if (iVar4 != 0) {
    *(int *)(p0 + 0x50) = iVar4;
  }
  iVar4 = GdipSetPenWidth(*(uint64_t *)__ext_pPVar1);
  if (iVar4 != 0) {
    *(int *)(p0 + 0x38) = iVar4;
  }
  iVar4 = GdipSetPenBrushFill(*(uint64_t *)__ext_pPVar1,*(uint64_t *)(p0 + 0x48));
  if (iVar4 != 0) {
    *(int *)(p0 + 0x38) = iVar4;
  }
  return p0;
}
// undefined __thiscall PGSSolidBrush(PGSSolidBrush * this, int param_1, PGSColor * param_2)
// address 14008c56c
PGSSolidBrush * param_2_318(PGSSolidBrush * p0, int p1, PGSColor * p2) {
  PGSSolidBrush *__ext_pPVar1;
  double dVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t __ext_in_register_00000014;
  uint64_t local_res8;
  
  *(uint32_t *)(p0 + 0xc) = 0;
  __ext_pPVar1 = p0 + 0x30;
  *(int *)(p0 + 8) = p1;
  *(uint64_t *)__ext_pPVar1 = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x10) = *(uint64_t *)p2;
  *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p2 + 8);
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p2 + 0x10);
  *(uint64_t *)(p0 + 0x28) = *(uint64_t *)(p2 + 0x18);
  uVar3 = GdipCreatePen1(0xff000000,CONCAT44(__ext_in_register_00000014,p1),0,__ext_pPVar1);
  local_res8 = 0;
  *(uint32_t *)(p0 + 0x38) = uVar3;
  *(uint32_t *)(p0 + 0x50) = 6;
  *(uint8_t ***)(p0 + 0x40) = __ext_Gdiplus_SolidBrush_vftable;
  uVar3 = GdipCreateSolidFill(0xff000000,&local_res8);
  dVar2 = __ext___real_406fe00000000000;
  *(uint32_t *)(p0 + 0x50) = uVar3;
  *(uint64_t *)(p0 + 0x48) = local_res8;
  iVar4 = GdipSetSolidFillColor
                    (*(uint64_t *)(p0 + 0x48),
                     ((((int)(*(double *)(p0 + 0x28) * dVar2) & 0xffU) << 8 |
                      (int)(*(double *)(p0 + 0x10) * dVar2) & 0xffU) << 8 |
                     (int)(*(double *)(p0 + 0x18) * dVar2) & 0xffU) << 8 |
                     (int)(*(double *)(p0 + 0x20) * dVar2) & 0xffU);
  if (iVar4 != 0) {
    *(int *)(p0 + 0x50) = iVar4;
  }
  iVar4 = GdipSetPenWidth(*(uint64_t *)__ext_pPVar1);
  if (iVar4 != 0) {
    *(int *)(p0 + 0x38) = iVar4;
  }
  iVar4 = GdipSetPenBrushFill(*(uint64_t *)__ext_pPVar1,*(uint64_t *)(p0 + 0x48));
  if (iVar4 != 0) {
    *(int *)(p0 + 0x38) = iVar4;
  }
  return p0;
}
// undefined __thiscall PGSSolidBrush(PGSSolidBrush * this, PGSSolidBrush * param_1)
// address 14008c6c8
PGSSolidBrush * param_1_616(PGSSolidBrush * p0, PGSSolidBrush * p1) {
  PGSSolidBrush *__ext_pPVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint32_t uVar6;
  int iVar7;
  uint64_t local_res8;
  
  uVar6 = *(uint32_t *)(p1 + 0xc);
  __ext_pPVar1 = p0 + 0x30;
  *(uint32_t *)(p0 + 8) = *(uint32_t *)(p1 + 8);
  *(uint64_t *)__ext_pPVar1 = 0;
  *(uint32_t *)(p0 + 0xc) = uVar6;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(p1 + 0x10);
  *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p1 + 0x18);
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p1 + 0x20);
  *(uint64_t *)(p0 + 0x28) = *(uint64_t *)(p1 + 0x28);
  uVar6 = GdipCreatePen1(0xff000000,p1,0,__ext_pPVar1);
  dVar5 = __ext___real_406fe00000000000;
  local_res8 = 0;
  *(uint32_t *)(p0 + 0x38) = uVar6;
  dVar2 = *(double *)(p1 + 0x18);
  dVar3 = *(double *)(p1 + 0x20);
  dVar4 = *(double *)(p1 + 0x10);
  *(uint32_t *)(p0 + 0x50) = 6;
  *(uint8_t ***)(p0 + 0x40) = __ext_Gdiplus_SolidBrush_vftable;
  uVar6 = GdipCreateSolidFill(((int)(dVar2 * dVar5) & 0xffU) << 8 |
                              ((int)(dVar3 * dVar5) & 0xffU) << 0x10 | (int)(dVar4 * dVar5) & 0xffU,
                              &local_res8);
  *(uint32_t *)(p0 + 0x50) = uVar6;
  *(uint64_t *)(p0 + 0x48) = local_res8;
  iVar7 = GdipSetSolidFillColor
                    (*(uint64_t *)(p0 + 0x48),
                     ((((int)(*(double *)(p0 + 0x28) * dVar5) & 0xffU) << 8 |
                      (int)(*(double *)(p0 + 0x10) * dVar5) & 0xffU) << 8 |
                     (int)(*(double *)(p0 + 0x18) * dVar5) & 0xffU) << 8 |
                     (int)(*(double *)(p0 + 0x20) * dVar5) & 0xffU);
  if (iVar7 != 0) {
    *(int *)(p0 + 0x50) = iVar7;
  }
  iVar7 = GdipSetPenWidth(*(uint64_t *)__ext_pPVar1);
  if (iVar7 != 0) {
    *(int *)(p0 + 0x38) = iVar7;
  }
  iVar7 = GdipSetPenBrushFill(*(uint64_t *)__ext_pPVar1,*(uint64_t *)(p0 + 0x48));
  if (iVar7 != 0) {
    *(int *)(p0 + 0x38) = iVar7;
  }
  return p0;
}
// PGSBrush * __thiscall Clone(PGSSolidBrush * this)
// address 14008c880
PGSBrush * self_624(PGSSolidBrush * p0) {
  PGSSolidBrush *__ext_this_00;
  PGSBrush *__ext_pPVar1;
  
  __ext_this_00 = __ext_operator_new(0x58);
  __ext_pPVar1 = (PGSBrush *)0x0;
  if (__ext_this_00 != (PGSSolidBrush *)0x0) {
    __ext_pPVar1 = (PGSBrush *)__ext_undef_call_any(__ext_this_00,p0);
  }
  return __ext_pPVar1;
}
// void __thiscall SetWidth(PGSSolidBrush * this, int param_1)
// address 14008c8c0
void param_1_617(PGSSolidBrush * p0, int p1) {
  int iVar1;
  
  *(int *)(p0 + 8) = p1;
  iVar1 = GdipSetPenWidth(*(uint64_t *)(p0 + 0x30));
  if (iVar1 != 0) {
    *(int *)(p0 + 0x38) = iVar1;
  }
  return;
}
// bool __thiscall Stroke(PGSSolidBrush * this, PGSGraphics * param_1, GraphicsPath * param_2, bool param_3, bool param_4, STROKECONTEXT * param_5)
// address 14008c900
uint8_t param_5_29(PGSSolidBrush * p0, PGSGraphics * p1, GraphicsPath * p2, uint8_t p3, uint8_t p4, STROKECONTEXT * p5) {
  uint8_t bVar1;
  
  bVar1 = __ext_PGSHelper_Stroke(p1,(Brush *)(p0 + 0x40),*(int *)(p0 + 8),
                            *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc),p2,p3);
  return bVar1;
}
// bool __thiscall Stroke(PGSSolidBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, bool param_5, bool param_6, STROKECONTEXT * param_7)
// address 14008c930
uint8_t param_7_17(PGSSolidBrush * p0, PGSGraphics * p1, Point * p2, PGSPointAttribute * p3, int p4, uint8_t p5, uint8_t p6, STROKECONTEXT * p7) {
  PGSPointAttribute *__ext_in_stack_ffffffffffffffe0;
  
  __ext_PGSHelper_Stroke(p1,(Brush *)(p0 + 0x40),*(int *)(p0 + 8),
                    *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc),p2,__ext_in_stack_ffffffffffffffe0,p4
                    ,p5);
  return true;
}
// bool __thiscall Fill(PGSSolidBrush * this, PGSGraphics * param_1, Region * param_2)
// address 14008c970
uint8_t param_2_319(PGSSolidBrush * p0, PGSGraphics * p1, Region * p2) {
  int iVar1;
  
  iVar1 = GdipFillRegion(*(uint64_t *)(p1 + 0x28),*(uint64_t *)(p0 + 0x48),
                         *(uint64_t *)p2);
  if (iVar1 != 0) {
    *(int *)(p1 + 0x30) = iVar1;
  }
  return true;
}
// bool __thiscall StrokeAndFill(PGSSolidBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, Region * param_5, bool param_6)
// address 14008c9b0
uint8_t param_6_14(PGSSolidBrush * p0, PGSGraphics * p1, Point * p2, PGSPointAttribute * p3, int p4, Region * p5, uint8_t p6) {
  PGSPointAttribute *__ext_in_stack_ffffffffffffffd0;
  
  __ext_PGSHelper_StrokeAndFill
            (p1,(Brush *)(p0 + 0x40),*(int *)(p0 + 8),
             *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc),p2,__ext_in_stack_ffffffffffffffd0,p4,
             p5,p6);
  return true;
}
// void * __thiscall `vector_deleting_destructor'(PGSSolidBrush * this, uint param_1)
// address 14008ca10
void * param_1_618(PGSSolidBrush * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x40) = __ext_Gdiplus_Brush_vftable;
  GdipDeleteBrush(*(uint64_t *)(p0 + 0x48));
  GdipDeletePen(*(uint64_t *)(p0 + 0x30));
  *(uint8_t ***)p0 = __ext_PGSBrush_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall PGSTextureBrush(PGSTextureBrush * this, int param_1, PGSBitmap * param_2)
// address 14008ca88
PGSTextureBrush * param_2_320(PGSTextureBrush * p0, int p1, PGSBitmap * p2) {
  PGSTextureBrush *__ext_pPVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t __ext_in_register_00000014;
  uint64_t local_res8;
  
  *(uint32_t *)(p0 + 0xc) = 0;
  __ext_pPVar1 = p0 + 0x10;
  *(uint64_t *)__ext_pPVar1 = 0;
  *(int *)(p0 + 8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar2 = GdipCreatePen1(0xff000000,CONCAT44(__ext_in_register_00000014,p1),0,__ext_pPVar1);
  local_res8 = 0;
  *(uint32_t *)(p0 + 0x18) = uVar2;
  *(uint32_t *)(p0 + 0x30) = 6;
  *(uint8_t ***)(p0 + 0x20) = __ext_Gdiplus_TextureBrush_vftable;
  uVar2 = GdipCreateTexture(*(uint64_t *)(p2 + 0x10),0,&local_res8);
  *(uint32_t *)(p0 + 0x30) = uVar2;
  *(uint64_t *)(p0 + 0x28) = local_res8;
  iVar3 = GdipSetPenBrushFill(*(uint64_t *)__ext_pPVar1,local_res8);
  if (iVar3 != 0) {
    *(int *)(p0 + 0x18) = iVar3;
  }
  return p0;
}
// undefined __thiscall PGSTextureBrush(PGSTextureBrush * this, int param_1, Image * param_2, PGS_BRUSHCROSSSECTION param_3, PGS_WRAPMODE param_4)
// address 14008cb48
PGSTextureBrush * param_4_91(PGSTextureBrush * p0, int p1, Image * p2, PGS_BRUSHCROSSSECTION p3, PGS_WRAPMODE p4) {
  PGSTextureBrush *__ext_pPVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t __ext_in_register_00000014;
  uint64_t local_res8;
  
  __ext_pPVar1 = p0 + 0x10;
  *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc) = p3;
  *(uint64_t *)__ext_pPVar1 = 0;
  *(int *)(p0 + 8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar2 = GdipCreatePen1(0xff000000,CONCAT44(__ext_in_register_00000014,p1),0,__ext_pPVar1);
  local_res8 = 0;
  *(uint32_t *)(p0 + 0x18) = uVar2;
  *(uint32_t *)(p0 + 0x30) = 6;
  *(uint8_t ***)(p0 + 0x20) = __ext_Gdiplus_TextureBrush_vftable;
  uVar2 = GdipCreateTexture(*(uint64_t *)(p2 + 8),0,&local_res8);
  *(uint32_t *)(p0 + 0x30) = uVar2;
  *(uint64_t *)(p0 + 0x28) = local_res8;
  iVar3 = GdipSetPenBrushFill(*(uint64_t *)__ext_pPVar1,local_res8);
  if (iVar3 != 0) {
    *(int *)(p0 + 0x18) = iVar3;
  }
  __ext_SetWrapMode(p0,p4);
  return p0;
}
// PGSBrush * __thiscall Clone(PGSTextureBrush * this)
// address 14008cc20
PGSBrush * self_625(PGSTextureBrush * p0) {
  uint32_t uVar1;
  int iVar2;
  PGS_WRAPMODE __ext_PVar3;
  Image *__ext_pIVar4;
  PGSTextureBrush *__ext_this_00;
  PGSBrush *__ext_pPVar5;
  uint64_t local_res8;
  PGSTextureBrush *local_res10;
  
  iVar2 = GdipGetTextureImage(*(uint64_t *)(p0 + 0x28),&local_res8);
  if (iVar2 != 0) {
    *(int *)(p0 + 0x30) = iVar2;
  }
  __ext_pIVar4 = (Image *)GdipAlloc(0x18);
  if (__ext_pIVar4 == (Image *)0x0) {
    __ext_pIVar4 = (Image *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x30);
    *(uint8_t ***)__ext_pIVar4 = __ext_Gdiplus_Image_vftable;
    *(uint64_t *)(__ext_pIVar4 + 8) = local_res8;
    *(uint32_t *)(__ext_pIVar4 + 0x10) = uVar1;
  }
  if (__ext_pIVar4 == (Image *)0x0) {
    GdipDisposeImage(local_res8);
  }
  __ext_this_00 = __ext_operator_new(0x38);
  local_res10 = __ext_this_00;
  if (__ext_this_00 == (PGSTextureBrush *)0x0) {
    __ext_pPVar5 = (PGSBrush *)0x0;
  }
  else {
    __ext_PVar3 = __ext_GetWrapMode(p0);
    __ext_pPVar5 = (PGSBrush *)
             __ext_undef_call_any(__ext_this_00,*(int *)(p0 + 8),__ext_pIVar4,
                             *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc),__ext_PVar3);
  }
  if (__ext_pIVar4 != (Image *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,1);
  }
  return __ext_pPVar5;
}
// void __thiscall SetWidth(PGSTextureBrush * this, int param_1)
// address 14008cd10
void param_1_619(PGSTextureBrush * p0, int p1) {
  int iVar1;
  
  *(int *)(p0 + 8) = p1;
  iVar1 = GdipSetPenWidth(*(uint64_t *)(p0 + 0x10));
  if (iVar1 != 0) {
    *(int *)(p0 + 0x18) = iVar1;
  }
  return;
}
// bool __thiscall Stroke(PGSTextureBrush * this, PGSGraphics * param_1, GraphicsPath * param_2, bool param_3, bool param_4, STROKECONTEXT * param_5)
// address 14008cd50
uint8_t param_5_30(PGSTextureBrush * p0, PGSGraphics * p1, GraphicsPath * p2, uint8_t p3, uint8_t p4, STROKECONTEXT * p5) {
  uint8_t bVar1;
  
  bVar1 = __ext_PGSHelper_Stroke(p1,(Brush *)(p0 + 0x20),*(int *)(p0 + 8),
                            *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc),p2,p3);
  return bVar1;
}
// bool __thiscall Stroke(PGSTextureBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, bool param_5, bool param_6, STROKECONTEXT * param_7)
// address 14008cd80
uint8_t param_7_18(PGSTextureBrush * p0, PGSGraphics * p1, Point * p2, PGSPointAttribute * p3, int p4, uint8_t p5, uint8_t p6, STROKECONTEXT * p7) {
  PGSPointAttribute *__ext_in_stack_ffffffffffffffe0;
  
  __ext_PGSHelper_Stroke(p1,(Brush *)(p0 + 0x20),*(int *)(p0 + 8),
                    *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc),p2,__ext_in_stack_ffffffffffffffe0,p4
                    ,p5);
  return true;
}
// bool __thiscall Fill(PGSTextureBrush * this, PGSGraphics * param_1, Region * param_2)
// address 14008cdc0
uint8_t param_2_321(PGSTextureBrush * p0, PGSGraphics * p1, Region * p2) {
  int iVar1;
  
  iVar1 = GdipFillRegion(*(uint64_t *)(p1 + 0x28),*(uint64_t *)(p0 + 0x28),
                         *(uint64_t *)p2);
  if (iVar1 != 0) {
    *(int *)(p1 + 0x30) = iVar1;
  }
  return true;
}
// bool __thiscall StrokeAndFill(PGSTextureBrush * this, PGSGraphics * param_1, Point * param_2, PGSPointAttribute * param_3, int param_4, Region * param_5, bool param_6)
// address 14008ce00
uint8_t param_6_15(PGSTextureBrush * p0, PGSGraphics * p1, Point * p2, PGSPointAttribute * p3, int p4, Region * p5, uint8_t p6) {
  PGSPointAttribute *__ext_in_stack_ffffffffffffffd0;
  
  __ext_PGSHelper_StrokeAndFill
            (p1,(Brush *)(p0 + 0x20),*(int *)(p0 + 8),
             *(PGS_BRUSHCROSSSECTION *)(p0 + 0xc),p2,__ext_in_stack_ffffffffffffffd0,p4,
             p5,p6);
  return true;
}
// PGS_WRAPMODE __thiscall GetWrapMode(PGSTextureBrush * this)
// address 14008ce54
PGS_WRAPMODE self_626(PGSTextureBrush * p0) {
  int iVar1;
  PGS_WRAPMODE __ext_PVar2;
  int local_res8 [2];
  
  __ext_PVar2 = 0;
  iVar1 = GdipGetTextureWrapMode(*(uint64_t *)(p0 + 0x28),local_res8);
  if (iVar1 != 0) {
    *(int *)(p0 + 0x30) = iVar1;
  }
  if (local_res8[0] != 0) {
    if (local_res8[0] == 1) {
      __ext_PVar2 = 1;
    }
    else if (local_res8[0] == 2) {
      __ext_PVar2 = 2;
    }
    else if (local_res8[0] == 3) {
      __ext_PVar2 = 3;
    }
    else if (local_res8[0] == 4) {
      __ext_PVar2 = 4;
    }
  }
  return __ext_PVar2;
}
// void __thiscall SetWrapMode(PGSTextureBrush * this, PGS_WRAPMODE param_1)
// address 14008cec8
void param_1_620(PGSTextureBrush * p0, PGS_WRAPMODE p1) {
  int iVar1;
  uint64_t uVar2;
  
  uVar2 = 0;
  if (p1 != 0) {
    if (p1 == 1) {
      uVar2 = 1;
    }
    else if (p1 == 2) {
      uVar2 = 2;
    }
    else if (p1 == 3) {
      uVar2 = 3;
    }
    else if (p1 == 4) {
      uVar2 = 4;
    }
  }
  iVar1 = GdipSetTextureWrapMode(*(uint64_t *)(p0 + 0x28),uVar2);
  if (iVar1 != 0) {
    *(int *)(p0 + 0x30) = iVar1;
  }
  return;
}
// undefined __fastcall DloadMakePermanentImageCommit(LPCVOID param_1, ulonglong param_2)
// address 14008cf30
void param_2_322(void * p0, uint64_t p1) {
  code_t *__ext_pcVar1;
  uint64_t __ext_SVar2;
  uint64_t uVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint8_t *__ext_puVar6;
  uint32_t *__ext_puVar7;
  uint64_t uVar8;
  uint8_t __ext_auStack_88 [8];
  uint8_t __ext_auStack_80 [24];
  uint8_t local_68 [2];
  
  __ext_SVar2 = VirtualQuery(p0,local_68,0x30);
  __ext_puVar6 = __ext_auStack_88;
  if (__ext_SVar2 == 0) {
    __ext_pcVar1 = (code_t *)__ext_swi(0x29);
    (*__ext_pcVar1)(0x19);
    __ext_puVar6 = __ext_auStack_80;
  }
  if ((__ext_puVar6[0x44] & 0x44) != 0) {
    *(uint64_t *)(__ext_puVar6 + -8) = 0x14008cf77;
    GetSystemInfo((LPSYSTEM_INFO)(uintptr_t)(__ext_puVar6 + 0x50));
    uVar8 = (uint64_t)*(uint32_t *)(__ext_puVar6 + 0x54);
    __ext_puVar7 = (uint32_t *)(-uVar8 & (uint64_t)p0);
    uVar4 = *(uint32_t *)(__ext_puVar6 + 0x54) - 1;
    uVar5 = (((uint64_t)((uVar4 & (uint32_t)p1) + (uVar4 & (uint32_t)(uintptr_t)p0)) - 1) + uVar8) / uVar8 +
            p1 / uVar8;
    uVar3 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
      do {
        __ext_LOCK();
        *__ext_puVar7 = *__ext_puVar7;
        __ext_UNLOCK();
        __ext_puVar7 = (uint32_t *)((int64_t)__ext_puVar7 + uVar8);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return;
}
// STUBBED: undefined __fastcall DloadProtectSection(DWORD param_1, PDWORD param_2)
// address 14008cfdc
void param_2_323(...) { }
// STUBBED: FARPROC __fastcall __delayLoadHelper2(uint * param_1, longlong * param_2)
// address 14008d0f0
FARPROC param_2_324(...) { return {}; }
// int __thiscall GetCurrentPointIndex(CDrawLineOperation * this)
// address 14008d620
int self_627(CDrawLineOperation * p0) {
  return *(int *)(p0 + 0x108) + -1;
}
// void * __thiscall `vector_deleting_destructor'(CDrawAutoShapeOperation * this, uint param_1)
// address 14008d630
void * param_1_621(CDrawAutoShapeOperation * p0, uint32_t p1) {
  __ext_CDrawShapeOperation_CDrawShapeOperation((CDrawShapeOperation *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// COperation * __thiscall Clone(CDrawLineOperation * this)
// address 14008d670
COperation * self_628(CDrawLineOperation * p0) {
  CDrawShapeOperation *__ext_this_00;
  CDrawShapeOperation *__ext_pCVar1;
  int64_t lVar2;
  CDrawShapeOperation *__ext_pCVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  CDrawShapeOperation *__ext_pCVar6;
  
  __ext_this_00 = __ext_operator_new(0x110);
  uVar5 = 0;
  if (__ext_this_00 == (CDrawShapeOperation *)0x0) {
    __ext_this_00 = (CDrawShapeOperation *)0x0;
  }
  else {
    __ext_CDrawShapeOperation_CDrawShapeOperation(__ext_this_00,(CDrawShapeOperation *)p0);
    *(uint8_t ***)__ext_this_00 = __ext__vftable_;
    __ext_pCVar6 = __ext_this_00 + 0xe8;
    lVar2 = 2;
    __ext_pCVar1 = __ext_pCVar6;
    do {
      *(uint64_t *)__ext_pCVar1 = 0;
      __ext_pCVar1 = __ext_pCVar1 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    __ext_pCVar3 = __ext_this_00 + 0xf8;
    lVar2 = 2;
    __ext_pCVar1 = __ext_pCVar3;
    do {
      *(uint64_t *)__ext_pCVar1 = 0;
      __ext_pCVar1 = __ext_pCVar1 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    *(uint32_t *)(__ext_this_00 + 0x108) = *(uint32_t *)(p0 + 0x108);
    uVar4 = 0;
    do {
      *(uint64_t *)__ext_pCVar6 = *(uint64_t *)(__ext_pCVar6 + ((int64_t)p0 - (int64_t)__ext_this_00));
      uVar4 = uVar4 + 1;
      __ext_pCVar6 = __ext_pCVar6 + 8;
    } while (uVar4 < 2);
    do {
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(__ext_pCVar3 + ((int64_t)p0 - (int64_t)__ext_this_00));
      uVar5 = uVar5 + 1;
      __ext_pCVar3 = __ext_pCVar3 + 8;
    } while (uVar5 < 2);
  }
  return (COperation *)__ext_this_00;
}
// void __thiscall UpdatePointInPrototype(CDrawLineOperation * this, PGSPoint param_1, int param_2)
// address 14008d754
void param_3_160(CDrawLineOperation * p0, uint64_t p1, int p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  CDrawLineOperation *__ext_pCVar6;
  uint64_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar8 = 0;
  *(uint64_t *)(p0 + (int64_t)p2 * 8 + 0xf8) = p1;
  iVar9 = *(int *)(p0 + 0xf8);
  iVar10 = *(int *)(p0 + 0xfc);
  *(uint32_t *)(p0 + 0xcc) = 0;
  iVar5 = iVar9;
  iVar4 = iVar10;
  if (1 < *(int *)(p0 + 0x108)) {
    __ext_pCVar6 = p0 + 0x104;
    uVar7 = (uint64_t)(*(int *)(p0 + 0x108) - 1);
    iVar2 = iVar9;
    do {
      iVar5 = *(int *)(__ext_pCVar6 + -4);
      iVar1 = iVar5;
      if (iVar9 <= iVar5) {
        iVar1 = iVar9;
      }
      iVar9 = iVar1;
      iVar1 = *(int *)__ext_pCVar6;
      __ext_pCVar6 = __ext_pCVar6 + 8;
      iVar3 = iVar1;
      if (iVar4 <= iVar1) {
        iVar3 = iVar4;
      }
      iVar4 = iVar3;
      if (iVar5 <= iVar2) {
        iVar5 = iVar2;
      }
      if (iVar1 <= iVar10) {
        iVar1 = iVar10;
      }
      iVar10 = iVar1;
      uVar7 = uVar7 - 1;
      iVar2 = iVar5;
    } while (uVar7 != 0);
  }
  SetRect((LPRECT)(p0 + 0x60),iVar9,iVar4,iVar5,iVar10);
  iVar9 = *(int *)(p0 + 0x60);
  iVar10 = iVar9 - *(int *)(p0 + 0x68);
  if (iVar9 <= *(int *)(p0 + 0x68)) {
    iVar10 = *(int *)(p0 + 0x68) - iVar9;
  }
  *(float *)(p0 + 0xd8) = (float)(iVar10 / 2 + iVar9);
  iVar10 = *(int *)(p0 + 100);
  iVar5 = iVar10 - *(int *)(p0 + 0x6c);
  if (iVar10 <= *(int *)(p0 + 0x6c)) {
    iVar5 = *(int *)(p0 + 0x6c) - iVar10;
  }
  iVar4 = *(int *)(p0 + 0x108);
  iVar2 = *(int *)(p0 + 0x68);
  iVar1 = *(int *)(p0 + 0x6c);
  *(float *)(p0 + 0xdc) = (float)(iVar5 / 2 + iVar10);
  if (0 < iVar4) {
    __ext_pCVar6 = p0 + 0xe8;
    do {
      iVar8 = iVar8 + 1;
      *(int *)__ext_pCVar6 = *(int *)(__ext_pCVar6 + 0x10) - (iVar2 + iVar9) / 2;
      *(int *)(__ext_pCVar6 + 4) = *(int *)(__ext_pCVar6 + 0x14) - (iVar1 + iVar10) / 2;
      __ext_pCVar6 = __ext_pCVar6 + 8;
      iVar4 = *(int *)(p0 + 0x108);
    } while (iVar8 < iVar4);
  }
  iVar9 = *(int *)(p0 + 0xe8);
  iVar10 = *(int *)(p0 + 0xec);
  iVar5 = iVar9;
  iVar8 = iVar10;
  if (1 < iVar4) {
    __ext_pCVar6 = p0 + 0xf4;
    uVar7 = (uint64_t)(iVar4 - 1);
    iVar4 = iVar9;
    do {
      iVar5 = *(int *)(__ext_pCVar6 + -4);
      iVar2 = iVar5;
      if (iVar9 <= iVar5) {
        iVar2 = iVar9;
      }
      iVar9 = iVar2;
      iVar2 = *(int *)__ext_pCVar6;
      __ext_pCVar6 = __ext_pCVar6 + 8;
      iVar1 = iVar2;
      if (iVar8 <= iVar2) {
        iVar1 = iVar8;
      }
      iVar8 = iVar1;
      if (iVar5 <= iVar4) {
        iVar5 = iVar4;
      }
      if (iVar2 <= iVar10) {
        iVar2 = iVar10;
      }
      iVar10 = iVar2;
      uVar7 = uVar7 - 1;
      iVar4 = iVar5;
    } while (uVar7 != 0);
  }
  SetRect((LPRECT)(p0 + 0xb8),iVar9,iVar8,iVar5,iVar10);
  __ext_CDrawShapeOperation_UpdateBoundingRect((CDrawShapeOperation *)p0);
  return;
}
// bool __thiscall Update(CDrawLineOperation * this, CUpdatePointModifier * param_1)
// address 14008d950
uint8_t param_1_622(CDrawLineOperation * p0, CUpdatePointModifier * p1) {
  uint32_t local_18 [2];
  CDrawLineOperation *local_10;
  
  __ext_UpdatePointInPrototype(p0,*(uint64_t *)p1,*(uint32_t *)(p1 + 8));
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawLineOperation * this, CAddPointModifier * param_1)
// address 14008d9a0
uint8_t param_1_623(CDrawLineOperation * p0, CAddPointModifier * p1) {
  uint32_t local_18 [2];
  CDrawLineOperation *local_10;
  
  __ext_UpdatePointInPrototype(p0,*(uint64_t *)p1,*(uint32_t *)(p0 + 0x108));
  *(int *)(p0 + 0x108) = *(int *)(p0 + 0x108) + 1;
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawBezierOperation * this, CUpdateColorModifier * param_1)
// address 14008da00
uint8_t param_1_624(CDrawBezierOperation * p0, CUpdateColorModifier * p1) {
  uint64_t *__ext_puVar1;
  uint32_t local_18 [2];
  CDrawBezierOperation *local_10;
  
  __ext_puVar1 = *(uint64_t **)(p1 + 8);
  *(uint64_t *)(p0 + 0x98) = *__ext_puVar1;
  *(uint64_t *)(p0 + 0xa0) = __ext_puVar1[1];
  *(uint64_t *)(p0 + 0xa8) = __ext_puVar1[2];
  *(uint64_t *)(p0 + 0xb0) = __ext_puVar1[3];
  __ext_CDrawShapeOperation_RefreshBrushes((CDrawShapeOperation *)p0);
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawLineOperation * this, CUpdateToolMediaModifier * param_1)
// address 14008da80
uint8_t param_1_625(CDrawLineOperation * p0, CUpdateToolMediaModifier * p1) {
  uint64_t uVar1;
  uint32_t local_18 [2];
  CDrawLineOperation *local_10;
  
  *(uint32_t *)(p0 + 0x38) = *(uint32_t *)p1;
  uVar1 = *(uint64_t *)(p1 + 8);
  *(uint32_t *)(p0 + 0x3c) = 0;
  *(uint64_t *)(p0 + 0x40) = uVar1;
  __ext_CDrawShapeOperation_RefreshBrushes((CDrawShapeOperation *)p0);
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawLineOperation * this, CRotateModifier * param_1)
// address 14008dae0
uint8_t param_1_626(CDrawLineOperation * p0, CRotateModifier * p1) {
  float fVar1;
  PGSMatrix *__ext_this_00;
  int iVar2;
  CDrawLineOperation *__ext_pCVar3;
  float fVar4;
  uint32_t local_18 [2];
  CDrawLineOperation *local_10;
  
  fVar1 = __ext___real_43b40000;
  fVar4 = (float)*(int *)p1 + *(float *)(p0 + 0xcc);
  *(float *)(p0 + 0xcc) = fVar4;
  if (fVar1 < fVar4) {
    fVar4 = fVar4 - fVar1;
    *(float *)(p0 + 0xcc) = fVar4;
  }
  if (fVar4 < 0.0) {
    *(float *)(p0 + 0xcc) = fVar4 + fVar1;
  }
  iVar2 = 0;
  if (0 < *(int *)(p0 + 0x108)) {
    __ext_pCVar3 = p0 + 0xf8;
    do {
      iVar2 = iVar2 + 1;
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(__ext_pCVar3 + -0x10);
      __ext_pCVar3 = __ext_pCVar3 + 8;
    } while (iVar2 < *(int *)(p0 + 0x108));
  }
  __ext_this_00 = __ext_CDrawShapeOperation_CreateWorldTransformMatrix((CDrawShapeOperation *)p0);
  __ext_PGS_PGSMatrix_TransformPoints(__ext_this_00,(PGSPoint *)(p0 + 0xf8),2);
  *(uint64_t *)(p0 + 0x60) = *(uint64_t *)(p0 + 0xf8);
  *(uint64_t *)(p0 + 0x68) = *(uint64_t *)(p0 + 0x100);
  iVar2 = *(int *)(p0 + 0x68);
  if (iVar2 < *(int *)(p0 + 0x60)) {
    *(int *)(p0 + 0x68) = *(int *)(p0 + 0x60);
    *(int *)(p0 + 0x60) = iVar2;
  }
  iVar2 = *(int *)(p0 + 0x6c);
  if (iVar2 < *(int *)(p0 + 100)) {
    *(int *)(p0 + 0x6c) = *(int *)(p0 + 100);
    *(int *)(p0 + 100) = iVar2;
  }
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_this_00);
  __ext_CDrawShapeOperation_UpdateBoundingRect((CDrawShapeOperation *)p0);
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// int __thiscall GetPoints(CDrawLineOperation * this, PGSPoint * param_1, int param_2)
// address 14008dc20
int param_2_325(CDrawLineOperation * p0, PGSPoint * p1, int p2) {
  PGSPoint *__ext_pPVar1;
  int64_t lVar2;
  
  if ((p1 != (PGSPoint *)0x0) && (lVar2 = (int64_t)p2, 0 < lVar2)) {
    __ext_pPVar1 = p1;
    do {
      *(uint64_t *)__ext_pPVar1 =
           *(uint64_t *)(__ext_pPVar1 + (int64_t)(p0 + (0xf8 - (int64_t)p1)));
      __ext_pPVar1 = __ext_pPVar1 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return *(int *)(p0 + 0x108);
}
// void __thiscall GetRenderPath(CDrawLineOperation * this, PGSPath * param_1)
// address 14008dc60
void param_1_627(CDrawLineOperation * p0, PGSPath * p1) {
  __ext_PGS_PGSPath_AddLine(p1,(PGSPoint *)(p0 + 0xf8),(PGSPoint *)(p0 + 0x100));
  return;
}
// PGSRect __thiscall GetAxisRect(CDrawShapeOperation * this)
// address 14008dc80
void self_629(CDrawShapeOperation * p0) {
  uint32_t *__ext_in_RDX;
  
  *__ext_in_RDX = *(uint32_t *)(p0 + 0x60);
  __ext_in_RDX[1] = *(uint32_t *)(p0 + 100);
  __ext_in_RDX[2] = *(uint32_t *)(p0 + 0x68);
  __ext_in_RDX[3] = *(uint32_t *)(p0 + 0x6c);
  return;
}
// bool __thiscall GetOptimizedDrawRect(COperationStockImpl * this, PGSRect * param_1, IOperationContext * param_2)
// address 14008dcb0
uint8_t param_2_326(COperationStockImpl * p0, PGSRect * p1, IOperationContext * p2) {
  *(uint64_t *)p1 = 0;
  *(uint64_t *)(p1 + 8) = 0;
  return false;
}
// int __thiscall GetCurrentPointIndex(CDrawBezierOperation * this)
// address 14008dcd0
int self_630(CDrawBezierOperation * p0) {
  return *(int *)(p0 + 0x128) + -1;
}
// COperation * __thiscall Clone(CDrawBezierOperation * this)
// address 14008dce0
COperation * self_631(CDrawBezierOperation * p0) {
  CDrawShapeOperation *__ext_this_00;
  CDrawShapeOperation *__ext_pCVar1;
  int64_t lVar2;
  CDrawShapeOperation *__ext_pCVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  CDrawShapeOperation *__ext_pCVar6;
  
  __ext_this_00 = __ext_operator_new(0x130);
  uVar5 = 0;
  if (__ext_this_00 == (CDrawShapeOperation *)0x0) {
    __ext_this_00 = (CDrawShapeOperation *)0x0;
  }
  else {
    __ext_CDrawShapeOperation_CDrawShapeOperation(__ext_this_00,(CDrawShapeOperation *)p0);
    *(uint8_t ***)__ext_this_00 = __ext__vftable_;
    __ext_pCVar6 = __ext_this_00 + 0xe8;
    lVar2 = 4;
    __ext_pCVar1 = __ext_pCVar6;
    do {
      *(uint64_t *)__ext_pCVar1 = 0;
      __ext_pCVar1 = __ext_pCVar1 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    __ext_pCVar3 = __ext_this_00 + 0x108;
    lVar2 = 4;
    __ext_pCVar1 = __ext_pCVar3;
    do {
      *(uint64_t *)__ext_pCVar1 = 0;
      __ext_pCVar1 = __ext_pCVar1 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    *(uint32_t *)(__ext_this_00 + 0x128) = *(uint32_t *)(p0 + 0x128);
    uVar4 = 0;
    do {
      *(uint64_t *)__ext_pCVar6 = *(uint64_t *)(__ext_pCVar6 + ((int64_t)p0 - (int64_t)__ext_this_00));
      uVar4 = uVar4 + 1;
      __ext_pCVar6 = __ext_pCVar6 + 8;
    } while (uVar4 < 4);
    do {
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(__ext_pCVar3 + ((int64_t)p0 - (int64_t)__ext_this_00));
      uVar5 = uVar5 + 1;
      __ext_pCVar3 = __ext_pCVar3 + 8;
    } while (uVar5 < 4);
  }
  return (COperation *)__ext_this_00;
}
// void __thiscall UpdatePointInPrototype(CDrawBezierOperation * this, PGSPoint param_1, int param_2)
// address 14008ddc4
void param_3_161(CDrawBezierOperation * p0, uint64_t p1, int p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint64_t uVar4;
  int iVar5;
  CDrawBezierOperation *__ext_pCVar6;
  int64_t lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint64_t uVar11;
  
  lVar7 = (int64_t)p2;
  *(uint64_t *)(p0 + lVar7 * 8 + 0x108) = p1;
  *(uint64_t *)(p0 + lVar7 * 8 + 0xe8) = p1;
  iVar9 = *(int *)(p0 + 0x108);
  iVar10 = *(int *)(p0 + 0x10c);
  iVar5 = iVar9;
  iVar8 = iVar10;
  if (1 < *(int *)(p0 + 0x128)) {
    __ext_pCVar6 = p0 + 0x114;
    uVar11 = (uint64_t)(*(int *)(p0 + 0x128) - 1);
    iVar2 = iVar9;
    do {
      iVar5 = *(int *)(__ext_pCVar6 + -4);
      iVar1 = iVar5;
      if (iVar9 <= iVar5) {
        iVar1 = iVar9;
      }
      iVar9 = iVar1;
      iVar1 = *(int *)__ext_pCVar6;
      __ext_pCVar6 = __ext_pCVar6 + 8;
      iVar3 = iVar1;
      if (iVar8 <= iVar1) {
        iVar3 = iVar8;
      }
      iVar8 = iVar3;
      if (iVar5 <= iVar2) {
        iVar5 = iVar2;
      }
      if (iVar1 <= iVar10) {
        iVar1 = iVar10;
      }
      iVar10 = iVar1;
      uVar11 = uVar11 - 1;
      iVar2 = iVar5;
    } while (uVar11 != 0);
  }
  SetRect((LPRECT)(p0 + 0x60),iVar9,iVar8,iVar5,iVar10);
  iVar9 = *(int *)(p0 + 0x68);
  iVar10 = *(int *)(p0 + 0x60);
  iVar5 = *(int *)(p0 + 0x6c);
  iVar8 = *(int *)(p0 + 100);
  if (-1 < p2) {
    lVar7 = lVar7 + 1;
    __ext_pCVar6 = p0 + 0xe8;
    do {
      *(int *)__ext_pCVar6 = *(int *)(__ext_pCVar6 + 0x20) - (iVar10 + iVar9 + 1) / 2;
      *(int *)(__ext_pCVar6 + 4) = *(int *)(__ext_pCVar6 + 0x24) - (iVar8 + iVar5 + 1) / 2;
      lVar7 = lVar7 + -1;
      __ext_pCVar6 = __ext_pCVar6 + 8;
    } while (lVar7 != 0);
  }
  iVar9 = *(int *)(p0 + 0xe8);
  iVar10 = *(int *)(p0 + 0xec);
  iVar5 = iVar9;
  iVar8 = iVar10;
  if (1 < *(int *)(p0 + 0x128)) {
    __ext_pCVar6 = p0 + 0xf4;
    uVar11 = (uint64_t)(*(int *)(p0 + 0x128) - 1);
    iVar2 = iVar9;
    do {
      iVar5 = *(int *)(__ext_pCVar6 + -4);
      iVar1 = iVar5;
      if (iVar9 <= iVar5) {
        iVar1 = iVar9;
      }
      iVar9 = iVar1;
      iVar1 = *(int *)__ext_pCVar6;
      __ext_pCVar6 = __ext_pCVar6 + 8;
      iVar3 = iVar1;
      if (iVar8 <= iVar1) {
        iVar3 = iVar8;
      }
      iVar8 = iVar3;
      if (iVar5 <= iVar2) {
        iVar5 = iVar2;
      }
      if (iVar1 <= iVar10) {
        iVar1 = iVar10;
      }
      iVar10 = iVar1;
      uVar11 = uVar11 - 1;
      iVar2 = iVar5;
    } while (uVar11 != 0);
  }
  SetRect((LPRECT)(p0 + 0xb8),iVar9,iVar8,iVar5,iVar10);
  __ext_CDrawShapeOperation_RefreshLocation((CDrawShapeOperation *)p0);
  if (p2 == 0) {
    uVar4 = *(uint64_t *)(p0 + 0xe8);
    *(uint64_t *)(p0 + 0x100) = uVar4;
    *(uint64_t *)(p0 + 0xf8) = uVar4;
    *(uint64_t *)(p0 + 0xf0) = uVar4;
  }
  if (p2 == 1) {
    uVar4 = *(uint64_t *)(p0 + 0xf0);
    *(uint64_t *)(p0 + 0xf8) = uVar4;
  }
  else {
    if (p2 != 2) goto LAB_14008df8b;
    uVar4 = *(uint64_t *)(p0 + 0xf8);
  }
  *(uint64_t *)(p0 + 0x100) = uVar4;
LAB_14008df8b:
  __ext_CDrawShapeOperation_UpdateBoundingRect((CDrawShapeOperation *)p0);
  return;
}
// bool __thiscall Update(CDrawBezierOperation * this, CUpdatePointModifier * param_1)
// address 14008dfc0
uint8_t param_1_628(CDrawBezierOperation * p0, CUpdatePointModifier * p1) {
  uint32_t local_18 [2];
  CDrawBezierOperation *local_10;
  
  __ext_UpdatePointInPrototype(p0,*(uint64_t *)p1,*(uint32_t *)(p1 + 8));
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// bool __thiscall Update(CDrawBezierOperation * this, CAddPointModifier * param_1)
// address 14008e010
uint8_t param_1_629(CDrawBezierOperation * p0, CAddPointModifier * p1) {
  uint32_t local_18 [2];
  CDrawBezierOperation *local_10;
  
  __ext_UpdatePointInPrototype(p0,*(uint64_t *)p1,*(uint32_t *)(p0 + 0x128));
  *(int *)(p0 + 0x128) = *(int *)(p0 + 0x128) + 1;
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// PGSRect __thiscall GetTransformedRect(CDrawBezierOperation * this, PGSMatrix * param_1)
// address 14008e070
PGSMatrix * param_1_630(CDrawBezierOperation * p0, PGSMatrix * p1) {
  uint8_t **local_20;
  uint64_t local_18;
  uint64_t local_10;
  
  local_10 = *(uint64_t *)(p0 + 0xc0);
  local_18 = *(uint64_t *)(p0 + 0xb8);
  local_20 = __ext_CPrimitiveLine_vftable;
  __ext_CPrimitiveLine_GetAxisAlignedAxisRect((CPrimitiveLine *)&local_20,p1);
  return p1;
}
// void __thiscall GetRenderPath(CDrawBezierOperation * this, PGSPath * param_1)
// address 14008e0f0
void param_1_631(CDrawBezierOperation * p0, PGSPath * p1) {
  uint64_t *__ext_puVar1;
  PGSMatrix *__ext_this_00;
  int64_t lVar2;
  uint8_t __ext_auStackY_68 [32];
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  uint64_t __ext_uStack_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  __ext_puVar1 = &local_38;
  lVar2 = 4;
  do {
    *(uint32_t *)__ext_puVar1 = 0;
    *(uint32_t *)((int64_t)__ext_puVar1 + 4) = 0;
    __ext_puVar1 = __ext_puVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  local_38 = *(uint64_t *)(p0 + 0xe8);
  __ext_uStack_30 = *(uint64_t *)(p0 + 0xf0);
  local_28 = *(uint64_t *)(p0 + 0xf8);
  __ext_uStack_20 = *(uint64_t *)(p0 + 0x100);
  __ext_this_00 = __ext_CDrawShapeOperation_CreateWorldTransformMatrix((CDrawShapeOperation *)p0);
  __ext_PGS_PGSMatrix_TransformPoints(__ext_this_00,(PGSPoint *)&local_38,4);
  __ext_PGS_PGSFactory_DeleteMatrix(__ext_this_00);
  __ext_PGS_PGSPath_AddBezier
            (p1,(PGSPoint *)&local_38,(PGSPoint *)&local_28,(PGSPoint *)__mk_addr_of(__ext_uStack_20),
             (PGSPoint *)__mk_addr_of(__ext_uStack_30));
  return;
}
// int __thiscall GetCurrentPointIndex(CDrawPolygonOperation * this)
// address 14008e1b0
int self_632(CDrawPolygonOperation * p0) {
  int iVar1;
  
  iVar1 = 0;
  if (*(int64_t *)(p0 + 0x110) != 0) {
    iVar1 = (int)(*(int64_t *)(p0 + 0x118) - *(int64_t *)(p0 + 0x110) >> 3);
  }
  return iVar1 + -1;
}
// void * __thiscall `scalar_deleting_destructor'(CDrawPolygonOperation * this, uint param_1)
// address 14008e1e0
void * param_1_632(CDrawPolygonOperation * p0, uint32_t p1) {
  if (*(void **)(p0 + 0x110) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x110));
  }
  *(uint64_t *)(p0 + 0x110) = 0;
  *(uint64_t *)(p0 + 0x118) = 0;
  *(uint64_t *)(p0 + 0x120) = 0;
  if (*(void **)(p0 + 0xf0) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0xf0));
  }
  *(uint64_t *)(p0 + 0xf0) = 0;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint64_t *)(p0 + 0x100) = 0;
  __ext_CDrawShapeOperation_CDrawShapeOperation((CDrawShapeOperation *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: undefined __thiscall CDrawPolygonOperation(CDrawPolygonOperation * this, CDrawPolygonOperation * param_1)
// address 14008e284
CDrawPolygonOperation * param_1_633(...) { return {}; }
// COperation * __thiscall Clone(CDrawPolygonOperation * this)
// address 14008e340
COperation * self_633(CDrawPolygonOperation * p0) {
  CDrawPolygonOperation *__ext_this_00;
  COperation *__ext_pCVar1;
  
  __ext_this_00 = __ext_operator_new(0x128);
  __ext_pCVar1 = (COperation *)0x0;
  if (__ext_this_00 != (CDrawPolygonOperation *)0x0) {
    __ext_pCVar1 = (COperation *)__ext_undef_call_any(__ext_this_00,p0);
  }
  return __ext_pCVar1;
}
// void __thiscall UpdatePointInPrototype(CDrawPolygonOperation * this)
// address 14008e388
void self_634(CDrawPolygonOperation * p0) {
  int iVar1;
  int iVar2;
  int iVar3;
  int *__ext_piVar4;
  int *__ext_piVar5;
  uint64_t *__ext_puVar6;
  int iVar7;
  int *__ext_piVar8;
  int iVar9;
  uint64_t uVar10;
  int iVar11;
  uint64_t uVar12;
  int iVar13;
  
  __ext_piVar4 = *(int **)(p0 + 0x110);
  iVar11 = *__ext_piVar4;
  iVar13 = __ext_piVar4[1];
  iVar7 = iVar13;
  iVar1 = iVar11;
  while (__ext_piVar8 = __ext_piVar4 + 2, __ext_piVar8 != *(int **)(p0 + 0x118)) {
    iVar9 = *__ext_piVar8;
    iVar2 = __ext_piVar4[3];
    iVar3 = iVar9;
    if (iVar11 <= iVar9) {
      iVar3 = iVar11;
    }
    iVar11 = iVar3;
    iVar3 = iVar2;
    if (iVar7 <= iVar2) {
      iVar3 = iVar7;
    }
    iVar7 = iVar3;
    if (iVar9 <= iVar1) {
      iVar9 = iVar1;
    }
    if (iVar2 <= iVar13) {
      iVar2 = iVar13;
    }
    iVar13 = iVar2;
    __ext_piVar4 = __ext_piVar8;
    iVar1 = iVar9;
  }
  SetRect((LPRECT)(p0 + 0x60),iVar11,iVar7,iVar1,iVar13);
  iVar11 = *(int *)(p0 + 0x68);
  uVar10 = 0;
  iVar13 = *(int *)(p0 + 0x60);
  __ext_piVar4 = *(int **)(p0 + 0xf0);
  iVar1 = *(int *)(p0 + 0x6c);
  iVar7 = *(int *)(p0 + 100);
  __ext_puVar6 = *(uint64_t **)(p0 + 0x110);
  uVar12 = (uint64_t)((int64_t)*(uint64_t **)(p0 + 0x118) + (7 - (int64_t)__ext_puVar6)) >> 3;
  if (*(uint64_t **)(p0 + 0x118) < __ext_puVar6) {
    uVar12 = 0;
  }
  if (uVar12 != 0) {
    do {
      uVar10 = uVar10 + 1;
      *(uint64_t *)__ext_piVar4 = *__ext_puVar6;
      __ext_piVar4 = __ext_piVar4 + 2;
      __ext_puVar6 = __ext_puVar6 + 1;
    } while (uVar10 != uVar12);
    __ext_piVar4 = *(int **)(p0 + 0xf0);
  }
  __ext_piVar8 = *(int **)(p0 + 0xf8);
  if (__ext_piVar4 != __ext_piVar8) {
    do {
      *__ext_piVar4 = *__ext_piVar4 - (iVar13 + iVar11 + 1) / 2;
      __ext_piVar4[1] = __ext_piVar4[1] - (iVar7 + iVar1 + 1) / 2;
      __ext_piVar4 = __ext_piVar4 + 2;
      __ext_piVar8 = *(int **)(p0 + 0xf8);
    } while (__ext_piVar4 != __ext_piVar8);
    __ext_piVar4 = *(int **)(p0 + 0xf0);
  }
  iVar11 = *__ext_piVar4;
  iVar13 = __ext_piVar4[1];
  iVar7 = iVar13;
  iVar1 = iVar11;
  while (__ext_piVar5 = __ext_piVar4 + 2, __ext_piVar5 != __ext_piVar8) {
    iVar9 = *__ext_piVar5;
    iVar2 = __ext_piVar4[3];
    iVar3 = iVar9;
    if (iVar11 <= iVar9) {
      iVar3 = iVar11;
    }
    iVar11 = iVar3;
    iVar3 = iVar2;
    if (iVar7 <= iVar2) {
      iVar3 = iVar7;
    }
    iVar7 = iVar3;
    if (iVar9 <= iVar1) {
      iVar9 = iVar1;
    }
    if (iVar2 <= iVar13) {
      iVar2 = iVar13;
    }
    iVar13 = iVar2;
    __ext_piVar4 = __ext_piVar5;
    iVar1 = iVar9;
  }
  SetRect((LPRECT)(p0 + 0xb8),iVar11,iVar7,iVar1,iVar13);
  __ext_CDrawShapeOperation_RefreshLocation((CDrawShapeOperation *)p0);
  __ext_CDrawShapeOperation_UpdateBoundingRect((CDrawShapeOperation *)p0);
  return;
}
// bool __thiscall Update(CDrawPolygonOperation * this, CUpdatePointModifier * param_1)
// address 14008e540
uint8_t param_1_634(CDrawPolygonOperation * p0, CUpdatePointModifier * p1) {
  int *__ext_piVar1;
  uint64_t uVar2;
  uint32_t local_18 [2];
  CDrawPolygonOperation *local_10;
  
  __ext_piVar1 = *(int **)(p0 + 0x110);
  uVar2 = *(uint64_t *)p1;
  if ((((__ext_piVar1 != (int *)0x0) &&
       (2 < (uint64_t)(*(int64_t *)(p0 + 0x118) - (int64_t)__ext_piVar1 >> 3))) &&
      (*__ext_piVar1 == (int)uVar2)) && (__ext_piVar1[1] == (int)((uint64_t)uVar2 >> 0x20))) {
    p0[0xe0] = (CDrawPolygonOperation)0x1;
    uVar2 = *(uint64_t *)p1;
  }
  *(uint64_t *)(__ext_piVar1 + (int64_t)*(int *)(p1 + 8) * 2) = uVar2;
  __ext_UpdatePointInPrototype(p0);
  local_18[0] = 0x14;
  local_10 = p0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_18,0);
  return true;
}
// STUBBED: bool __thiscall Update(CDrawPolygonOperation * this, CAddPointModifier * param_1)
// address 14008e5e0
uint8_t param_1_635(...) { return {}; }
// STUBBED: void __thiscall GetRenderPath(CDrawPolygonOperation * this, PGSPath * param_1)
// address 14008e710
void param_1_636(...) { }
// void __thiscall _Insert_n(vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>> * this, _Vector_iterator<PGS::PGSPoint,std::allocator<PGS::PGSPoint>> param_1, __uint64 param_2, PGSPoint * param_3)
// address 14008e938
void param_4_92(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  uint64_t uVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext_pvVar5;
  PGSPoint *__ext_pPVar6;
  uint64_t uVar7;
  uint64_t uVar8;
  int64_t lVar9;
  uint64_t *__ext_puVar10;
  uint64_t local_res18;
  bad_alloc local_40 [24];
  
  uVar1 = *p3;
  lVar4 = *(int64_t *)(p0 + 8);
  lVar9 = 0;
  if (lVar4 == 0) {
    uVar7 = 0;
    lVar3 = 0;
  }
  else {
    uVar7 = *(int64_t *)(p0 + 0x18) - lVar4 >> 3;
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
  }
  local_res18 = uVar1;
  if (lVar3 == 0x1fffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
  }
  if (uVar7 < lVar3 + 1U) {
    uVar8 = 0;
    if (uVar7 <= 0x1fffffffffffffff - (uVar7 >> 1)) {
      uVar8 = (uVar7 >> 1) + uVar7;
    }
    if (lVar4 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
    }
    if (uVar8 < lVar3 + 1U) {
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
      }
      uVar8 = lVar4 + 1;
    }
    if (uVar8 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar8;
      if (0xffffffffffffffff / uVar8 < 8) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar5 = __ext_operator_new(uVar7 << 3);
    __ext_pPVar6 = __ext__Uninit_copy
                       (*(uint64_t *)(p0 + 8),p1,__ext_pvVar5);
    __ext__Uninit_fill_n
              (__ext_pPVar6,1,&local_res18);
    __ext__Uninit_copy
              (p1,*(uint64_t *)(p0 + 0x10),__ext_pPVar6 + 8);
    __ext_pvVar2 = *(void **)(p0 + 8);
    if (__ext_pvVar2 != (void *)0x0) {
      lVar9 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar2 >> 3;
      __ext_operator_delete(__ext_pvVar2);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar5 + uVar8 * 8);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext_pvVar5 + (lVar9 + 1) * 8);
    *(void **)(p0 + 8) = __ext_pvVar5;
  }
  else {
    lVar4 = *(int64_t *)(p0 + 0x10);
    if (lVar4 - (int64_t)p1 >> 3 == 0) {
      __ext__Uninit_copy
                (p1,lVar4,p1 + 1);
      __ext__Uninit_fill_n
                (*(int64_t *)(p0 + 0x10),
                 1 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 3),&local_res18);
      __ext_puVar10 = *(uint64_t **)(p0 + 0x10);
      *(uint64_t **)(p0 + 0x10) = __ext_puVar10 + 1;
      uVar7 = (uint64_t)((int64_t)__ext_puVar10 + (7 - (int64_t)p1)) >> 3;
      if (__ext_puVar10 < p1) {
        uVar7 = 0;
      }
      if (uVar7 == 0) {
        return;
      }
    }
    else {
      __ext_puVar10 = (uint64_t *)(lVar4 + -8);
      __ext_pPVar6 = __ext__Uninit_copy
                         (__ext_puVar10,lVar4,lVar4);
      *(PGSPoint **)(p0 + 0x10) = __ext_pPVar6;
      if (__ext_puVar10 != p1) {
        lVar4 = lVar4 - (int64_t)__ext_puVar10;
        do {
          __ext_puVar10 = __ext_puVar10 + -1;
          *(uint64_t *)(lVar4 + (int64_t)__ext_puVar10) = *__ext_puVar10;
        } while (__ext_puVar10 != p1);
      }
      uVar7 = (uint64_t)(p1 <= p1 + 1);
      if (p1 + 1 < p1) {
        return;
      }
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *p1 = uVar1;
      p1 = p1 + 1;
    }
  }
  return;
}
// PGSPoint * __cdecl _Uninit_copy<PGS::PGSPoint**,PGS::PGSPoint**,std::allocator<PGS::PGSPoint>>(PGSPoint * param_1, PGSPoint * param_2, PGSPoint * param_3, allocator<PGS::PGSPoint> * param_4, _Nonscalar_ptr_iterator_tag param_5, _Range_checked_iterator_tag param_6)
// address 14008ebf8
PGSPoint * param_3_162(uint64_t p0, uint64_t p1, PGSPoint * p2) {
  int64_t lVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  
  uVar3 = 0;
  uVar2 = (p1 - p0) + 7 >> 3;
  if (p1 < p0) {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    lVar1 = p0 - (int64_t)p2;
    do {
      *(uint64_t *)p2 = *(uint64_t *)(p2 + lVar1);
      p2 = p2 + 8;
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar2);
  }
  return p2;
}
// void __thiscall ~CDrawAutoShapeOperation(CDrawAutoShapeOperation * this)
// address 14008ef14
void self_635(CDrawAutoShapeOperation * p0) {
  __ext_CDrawShapeOperation_CDrawShapeOperation((CDrawShapeOperation *)p0);
  return;
}
// PGSSolidBrush * __thiscall CreateSolidBrush(CDrawRectAutoShapeOperation * this)
// address 14008ef20
PGSSolidBrush * self_636(CDrawRectAutoShapeOperation * p0) {
  PGSSolidBrush *__ext_pPVar1;
  
  __ext_pPVar1 = __ext_PGS_PGSFactory_CreateSolidBrush(*(int *)(p0 + 200),(PGSColor *)(p0 + 0x98),1);
  return __ext_pPVar1;
}
// COperation * __thiscall Clone(CDrawRectAutoShapeOperation * this)
// address 14008ef40
COperation * self_637(CDrawRectAutoShapeOperation * p0) {
  CDrawShapeOperation *__ext_this_00;
  
  __ext_this_00 = __ext_operator_new(0xf0);
  if (__ext_this_00 == (CDrawShapeOperation *)0x0) {
    __ext_this_00 = (CDrawShapeOperation *)0x0;
  }
  else {
    __ext_CDrawShapeOperation_CDrawShapeOperation(__ext_this_00,(CDrawShapeOperation *)p0);
    *(uint8_t ***)__ext_this_00 = __ext_CDrawAutoShapeOperation_vftable;
    *(uint64_t *)(__ext_this_00 + 0xe8) = *(uint64_t *)(p0 + 0xe8);
    *(uint8_t ***)__ext_this_00 = __ext__vftable_;
    __ext_CDrawShapeOperation_RefreshBrushes(__ext_this_00);
  }
  return (COperation *)__ext_this_00;
}
// undefined __thiscall CDrawAutoShapeOperation(CDrawAutoShapeOperation * this, CPaintShape * param_1)
// address 14008efc4
CDrawAutoShapeOperation * param_1_637(CDrawAutoShapeOperation * p0, CPaintShape * p1) {
  __ext_CDrawShapeOperation_CDrawShapeOperation((CDrawShapeOperation *)p0);
  *(CPaintShape **)(p0 + 0xe8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  SetRect((LPRECT)(p0 + 0x60),-0x32,-0x32,0x32,0x32);
  p0[0xe0] = (CDrawAutoShapeOperation)0x1;
  *(uint64_t *)(p0 + 0xb8) = *(uint64_t *)(p0 + 0x60);
  *(uint64_t *)(p0 + 0xc0) = *(uint64_t *)(p0 + 0x68);
  return p0;
}
// COperation * __thiscall Clone(CDrawAutoShapeOperation * this)
// address 14008f040
COperation * self_638(CDrawAutoShapeOperation * p0) {
  CDrawShapeOperation *__ext_this_00;
  
  __ext_this_00 = __ext_operator_new(0xf0);
  if (__ext_this_00 == (CDrawShapeOperation *)0x0) {
    __ext_this_00 = (CDrawShapeOperation *)0x0;
  }
  else {
    __ext_CDrawShapeOperation_CDrawShapeOperation(__ext_this_00,(CDrawShapeOperation *)p0);
    *(uint8_t ***)__ext_this_00 = __ext__vftable_;
    *(uint64_t *)(__ext_this_00 + 0xe8) = *(uint64_t *)(p0 + 0xe8);
  }
  return (COperation *)__ext_this_00;
}
// PGSRect __thiscall GetTransformedRect(CDrawAutoShapeOperation * this, PGSMatrix * param_1)
// address 14008f0c0
PGSMatrix * param_1_638(CDrawAutoShapeOperation * p0, PGSMatrix * p1) {
  int64_t lVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint32_t *__ext_puVar7;
  int64_t *__ext_plVar8;
  uint8_t __ext_auStack_58 [32];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  lVar1 = *(int64_t *)(p0 + 0xe8);
  *(uint64_t *)(p1 + 8) = 0;
  *(uint64_t *)p1 = 0;
  __ext_plVar8 = (int64_t *)**(int64_t **)(lVar1 + 0x10);
  if (__ext_plVar8 != *(int64_t **)(lVar1 + 0x10)) {
    __ext_puVar7 = (uint32_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_plVar8[2],&local_38);
    uVar2 = __ext_puVar7[1];
    uVar3 = __ext_puVar7[2];
    uVar4 = __ext_puVar7[3];
    *(uint32_t *)p1 = *__ext_puVar7;
    *(uint32_t *)(p1 + 4) = uVar2;
    *(uint32_t *)(p1 + 8) = uVar3;
    *(uint32_t *)(p1 + 0xc) = uVar4;
    __ext_plVar8 = (int64_t *)*__ext_plVar8;
    if (__ext_plVar8 != *(int64_t **)(lVar1 + 0x10)) {
      do {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_plVar8[2],&local_38);
        iVar6 = local_2c;
        iVar5 = local_30;
        if (local_30 < local_38) {
          local_30 = local_38;
          local_38 = iVar5;
        }
        if (local_2c < local_34) {
          local_2c = local_34;
          local_34 = iVar6;
        }
        if (local_38 < *(int *)p1) {
          *(int *)p1 = local_38;
        }
        if (*(int *)(p1 + 8) < local_30) {
          *(int *)(p1 + 8) = local_30;
        }
        if (local_34 < *(int *)(p1 + 4)) {
          *(int *)(p1 + 4) = local_34;
        }
        if (*(int *)(p1 + 0xc) < local_2c) {
          *(int *)(p1 + 0xc) = local_2c;
        }
        __ext_plVar8 = (int64_t *)*__ext_plVar8;
      } while (__ext_plVar8 != (int64_t *)*(int64_t *)(lVar1 + 0x10));
    }
  }
  return p1;
}
// STUBBED: void __thiscall GetRenderPath(CDrawAutoShapeOperation * this, PGSPath * param_1)
// address 14008f1d0
void param_1_639(...) { }
// undefined __thiscall CDrawStrokeOperation(CDrawStrokeOperation * this, PGSBrush * param_1, ulong param_2, int param_3, int param_4, IBitmapResourceManager * param_5, int param_6)
// address 14008f318
CDrawStrokeOperation * param_6_16(CDrawStrokeOperation * p0, PGSBrush * p1, uint32_t p2, int p3, int p4, IBitmapResourceManager * p5, int p6) {
  int64_t lVar1;
  int iVar2;
  uint8_t *__ext_p_Var3;
  PGSBitmap *__ext_pPVar4;
  PGSGraphics *__ext_pPVar5;
  uint64_t uVar6;
  
  *(uint8_t ***)p0 = __ext_CEventPublisher_vftable;
  __ext_p_Var3 = __ext_std_list_Buynode
                     ((uint8_t *)p0
                     );
  *(uint8_t **)(p0 + 0x10) = __ext_p_Var3;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 0x24) = 0;
  p0[0x20] = (CDrawStrokeOperation)0x0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(int *)(p0 + 0x58) = p6;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint16_t *)(p0 + 0xa0) = 0;
  *(uint32_t *)(p0 + 0xa4) = p2;
  *(uint32_t *)(p0 + 0xa8) = 0;
  *(IBitmapResourceManager **)(p0 + 0x50) = p5;
  if (*(int *)(p0 + 0x58) == 0) {
    *(uint64_t *)(p0 + 0x40) = 0;
    *(uint64_t *)(p0 + 0x48) = 0;
  }
  else {
    __ext_pPVar4 = (PGSBitmap *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p5,p3,p4,4);
    *(PGSBitmap **)(p0 + 0x40) = __ext_pPVar4;
    __ext_pPVar5 = __ext_PGS_PGSFactory_CreateGraphics(__ext_pPVar4);
    *(PGSGraphics **)(p0 + 0x48) = __ext_pPVar5;
    iVar2 = GdipSetSmoothingMode(*(uint64_t *)(__ext_pPVar5 + 0x28),2);
    if (iVar2 != 0) {
      *(int *)(__ext_pPVar5 + 0x30) = iVar2;
    }
    lVar1 = *(int64_t *)(p0 + 0x48);
    iVar2 = GdipSetCompositingMode(*(uint64_t *)(lVar1 + 0x28),1);
    if (iVar2 != 0) {
      *(int *)(lVar1 + 0x30) = iVar2;
    }
  }
  uVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  *(uint64_t *)(p0 + 0x38) = uVar6;
  return p0;
}