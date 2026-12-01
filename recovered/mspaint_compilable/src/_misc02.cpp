#include "recovered.h"
// original compilation unit: _misc02.cpp
// long __thiscall GetDynamicItemInfo(CColorGallerySite * this, uint param_1, vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>> * param_2)
// address 14000ed40
long param_2_35(CColorGallerySite * p0, uint32_t p1, uint8_t * p2) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  uint64_t uVar3;
  uint64_t *__ext_puVar4;
  int64_t *__ext_plVar5;
  uint8_t __ext_auStack_168 [32];
  uint32_t local_148;
  uint32_t __ext_uStack_144;
  uint32_t local_140;
  uint32_t local_128;
  uint64_t local_124;
  uint32_t local_11c;
  uint64_t local_118;
  uint32_t local_110;
  uint64_t local_10c;
  uint32_t local_104;
  uint64_t local_100;
  uint32_t local_f8;
  uint64_t local_f4;
  uint32_t local_ec;
  uint64_t local_e8;
  uint32_t local_e0;
  uint64_t local_dc;
  uint32_t local_d4;
  uint64_t local_d0;
  uint32_t local_c8;
  uint64_t local_c4;
  uint32_t local_bc;
  uint64_t local_b8;
  uint32_t local_b0;
  uint64_t local_ac;
  uint32_t local_a4;
  uint64_t local_a0;
  uint32_t local_98;
  uint64_t local_94;
  uint32_t local_8c;
  uint64_t local_88;
  uint32_t local_80;
  uint64_t local_7c;
  uint32_t local_74;
  uint64_t local_70;
  uint32_t local_68;
  uint64_t local_64;
  uint32_t local_5c;
  uint64_t local_58;
  uint32_t local_50;
  uint64_t local_4c;
  uint32_t local_44;
  uint64_t local_40;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_168;
  local_124 = 2;
  local_128 = 0;
  local_11c = 0x7f7f7f;
  local_118 = 2;
  local_110 = 0x150088;
  local_10c = 2;
  local_104 = 0x241ced;
  local_100 = 2;
  local_f8 = 0x277fff;
  local_f4 = 2;
  local_ec = 0xf2ff;
  local_e8 = 2;
  local_e0 = 0x4cb122;
  local_dc = 2;
  local_d4 = 0xe8a200;
  local_d0 = 2;
  local_c8 = 0xcc483f;
  local_c4 = 2;
  local_bc = 0xa449a3;
  local_b8 = 2;
  local_b0 = 0xffffff;
  local_ac = 2;
  local_a4 = 0xc3c3c3;
  local_a0 = 2;
  local_98 = 0x577ab9;
  local_94 = 2;
  local_8c = 0xc9aeff;
  local_88 = 2;
  local_80 = 0xec9ff;
  local_7c = 2;
  local_74 = 0xb0e4ef;
  local_70 = 2;
  local_68 = 0x1de6b5;
  local_64 = 2;
  local_5c = 0xead999;
  local_58 = 2;
  local_50 = 0xbe9270;
  local_4c = 2;
  local_44 = 0xe7bfc8;
  local_40 = 2;
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 == (CWinThread *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  if (lVar2 != 0) {
    __ext_pCVar1 = AfxGetThread();
    if (__ext_pCVar1 == (CWinThread *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
    }
    uVar3 = GetWindowLongPtrW(*(void * *)(lVar2 + 0x40),-0x14);
    if ((uVar3 >> 0x16 & 1) != 0) {
      lVar2 = 9;
      __ext_puVar4 = &local_b8;
      do {
        local_148 = *(uint32_t *)((int64_t)__ext_puVar4 + -4);
        __ext_uStack_144 = *(uint32_t *)__ext_puVar4;
        local_140 = *(uint32_t *)((int64_t)__ext_puVar4 + 4);
        __ext_std_vector_push_back
                  (p2,(GALLERYITEMINFO *)&local_148);
        lVar2 = lVar2 + -1;
        __ext_puVar4 = (uint64_t *)((int64_t)__ext_puVar4 + -0xc);
      } while (-1 < lVar2);
      __ext_puVar4 = &local_40;
      lVar2 = 10;
      do {
        local_148 = *(uint32_t *)((int64_t)__ext_puVar4 + -4);
        __ext_uStack_144 = *(uint32_t *)__ext_puVar4;
        local_140 = *(uint32_t *)((int64_t)__ext_puVar4 + 4);
        __ext_std_vector_push_back
                  (p2,(GALLERYITEMINFO *)&local_148);
        __ext_puVar4 = (uint64_t *)((int64_t)__ext_puVar4 + -0xc);
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
      uVar3 = 0;
      if (*(int64_t *)(p0 + 0x18) != 10) {
        do {
          local_148 = 0;
          __ext_uStack_144 = 0;
          local_140 = 0;
          __ext_std_vector_push_back
                    (p2,(GALLERYITEMINFO *)&local_148);
          uVar3 = uVar3 + 1;
        } while (uVar3 < 10U - *(int64_t *)(p0 + 0x18));
      }
      __ext_plVar5 = *(int64_t **)(p0 + 0x10);
      if (__ext_plVar5 == (int64_t *)*__ext_plVar5) {
        return 0;
      }
      do {
        __ext_plVar5 = (int64_t *)__ext_plVar5[1];
        __ext_uStack_144 = 2;
        local_140 = 0;
        local_148 = (uint32_t)__ext_plVar5[2];
        __ext_std_vector_push_back
                  (p2,(GALLERYITEMINFO *)&local_148);
      } while (__ext_plVar5 != (int64_t *)**(uint64_t **)(p0 + 0x10));
      return 0;
    }
  }
  __ext_puVar4 = &local_124;
  lVar2 = 0x14;
  do {
    local_148 = *(uint32_t *)((int64_t)__ext_puVar4 + -4);
    __ext_uStack_144 = *(uint32_t *)__ext_puVar4;
    local_140 = *(uint32_t *)((int64_t)__ext_puVar4 + 4);
    __ext_std_vector_push_back
              (p2,(GALLERYITEMINFO *)&local_148);
    __ext_puVar4 = (uint64_t *)((int64_t)__ext_puVar4 + 0xc);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  __ext_plVar5 = (int64_t *)**(int64_t **)(p0 + 0x10);
  if (__ext_plVar5 != *(int64_t **)(p0 + 0x10)) {
    do {
      local_148 = (uint32_t)__ext_plVar5[2];
      __ext_uStack_144 = 2;
      local_140 = 0;
      __ext_std_vector_push_back
                (p2,(GALLERYITEMINFO *)&local_148);
      __ext_plVar5 = (int64_t *)*__ext_plVar5;
    } while (__ext_plVar5 != (int64_t *)*(int64_t *)(p0 + 0x10));
  }
  uVar3 = 0;
  if (*(int64_t *)(p0 + 0x18) != 10) {
    do {
      local_148 = 0;
      __ext_uStack_144 = 0;
      local_140 = 0;
      __ext_std_vector_push_back
                (p2,(GALLERYITEMINFO *)&local_148);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10U - *(int64_t *)(p0 + 0x18));
  }
  return 0;
}
// STUBBED: void __thiscall SetNewColor(CColorGallerySite * this, ulong param_1)
// address 14000f0d8
void param_1_67(...) { }
// void __thiscall EndPreview(CColorGallerySite * this)
// address 14000f2c0
void self_53(CColorGallerySite * p0) {
  uint8_t *__ext_puVar1;
  CAttribute *__ext_pCVar2;
  uint64_t __ext_in_R9;
  uint64_t uVar3;
  uint8_t **local_40;
  uint32_t local_38;
  uint32_t local_30;
  uint8_t **local_28;
  uint32_t local_20;
  uint32_t local_18;
  
  uVar3 = 0xfffffffffffffffe;
  if (*(int *)(p0 + 0x2c) != 0) {
    if (__ext_DAT_1400de9c0 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
    if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
      local_38 = 7;
      local_40 = __ext_CAttributeValue_vftable;
      local_30 = 0;
      __ext_pCVar2 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x20);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar2 + 0x20),&local_40);
      local_20 = local_38;
      local_28 = __ext_CAttributeValue_vftable;
      local_18 = local_30;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (__ext_puVar1,*(uint32_t *)(p0 + 0x2c),local_30,__ext_in_R9,uVar3);
    }
    *(uint32_t *)(p0 + 0x2c) = 0;
  }
  return;
}
// COLOR_SELECT __thiscall GetCurrentColorSelection(CColorGallerySite * this)
// address 14000f398
COLOR_SELECT self_54(CColorGallerySite * p0) {
  uint16_t uVar1;
  COLOR_SELECT __ext_CVar2;
  
  __ext_CVar2 = *(COLOR_SELECT *)(p0 + 0x28);
  uVar1 = GetKeyState(0x10);
  if ((uVar1 & 0x8000) != 0) {
    __ext_CVar2 = (COLOR_SELECT)(__ext_CVar2 == 0);
  }
  return __ext_CVar2;
}
// void __thiscall UpdatePreview(CColorGallerySite * this)
// address 14000f3d4
void self_55(CColorGallerySite * p0) {
  CAttribute *__ext_pCVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar2;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  uVar2 = 0xfffffffffffffffe;
  if (*(int *)(p0 + 0x2c) != 0) {
    local_18 = 7;
    local_20 = __ext_CAttributeValue_vftable;
    local_10 = 0;
    __ext_pCVar1 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),(*(int *)(p0 + 0x2c) != 2) + 0x66);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(__ext_pCVar1 + 0x20),&local_20,__ext_in_R8,__ext_in_R9,uVar2);
    __ext_StartPreview(p0,local_10);
  }
  return;
}
// void __thiscall StartPreview(CColorGallerySite * this, uint param_1)
// address 14000f44c
void param_1_68(CColorGallerySite * p0, uint32_t p1) {
  COLOR_SELECT __ext_CVar1;
  CAttribute *__ext_this_00;
  int iVar2;
  int iVar3;
  uint64_t __ext_in_R9;
  uint64_t uVar4;
  uint8_t **local_40;
  uint32_t local_38;
  uint32_t local_30;
  uint8_t **local_28;
  uint32_t local_20;
  uint32_t local_18;
  
  uVar4 = 0xfffffffffffffffe;
  __ext_CVar1 = __ext_GetCurrentColorSelection(p0);
  if (__ext_CVar1 == 0) {
    iVar2 = 2;
    iVar3 = 0x66;
  }
  else {
    iVar2 = 3;
    iVar3 = 0x67;
  }
  if (*(int *)(p0 + 0x2c) != iVar2) {
    __ext_EndPreview(p0);
    *(int *)(p0 + 0x2c) = iVar2;
    if (__ext_DAT_1400de9c0 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,iVar2);
    }
  }
  __ext_this_00 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),iVar3);
  local_38 = 7;
  local_40 = __ext_CAttributeValue_vftable;
  local_30 = p1;
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_40);
  local_40 = __ext_Value_vftable;
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    local_20 = 7;
    local_28 = __ext_CAttributeValue_vftable;
    local_18 = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_CImgTool_c_pCurrentImgTool,*(uint32_t *)(p0 + 0x2c),p1,__ext_in_R9,uVar4);
  }
  return;
}
// void __thiscall push_back(vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>> * this, GALLERYITEMINFO * param_1)
// address 14000f540
void param_1_69(uint8_t * p0, GALLERYITEMINFO * p1) {
  int64_t lVar1;
  int64_t lVar2;
  int64_t lVar3;
  
  lVar1 = *(int64_t *)(p0 + 8);
  lVar2 = *(int64_t *)(p0 + 0x10);
  if ((lVar1 == 0) ||
     (lVar3 = (lVar2 - lVar1) / 6 + (lVar2 - lVar1 >> 0x3f),
     (uint64_t)((*(int64_t *)(p0 + 0x18) - lVar1) / 0xc) <=
     (uint64_t)((lVar3 >> 1) - (lVar3 >> 0x3f)))) {
    __ext__Insert_n(p0,lVar2);
  }
  else {
    __ext__Uninit_fill_n
              (lVar2,1,p1);
    *(int64_t *)(p0 + 0x10) = lVar2 + 0xc;
  }
  return;
}
// STUBBED: void __thiscall FromString(CAttributeValue<unsigned_long,7> * this, basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 14000f5e0
void param_1_70(...) { }
// void __thiscall ToString(CAttributeValue<unsigned_long,7> * this, basic_ostringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1)
// address 14000f600
void param_1_71(uint8_t * p0, uint8_t
          * p1) {
  __ext_std_basic_ostream_operator<<
            ((uint8_t *)p1,
             *(uint32_t *)(p0 + 0x10));
  return;
}
// CAttributeValue<unsigned_long,7> * __thiscall Clone(CAttributeValue<unsigned_long,7> * this)
// address 14000f620
uint8_t * self_56(uint8_t * p0) {
  uint32_t uVar1;
  uint8_t *__ext_pCVar2;
  
  __ext_pCVar2 = __ext_operator_new(0x18);
  if (__ext_pCVar2 == (uint8_t *)0x0) {
    __ext_pCVar2 = (uint8_t *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pCVar2 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar2 + 8) = 7;
    *(uint32_t *)(__ext_pCVar2 + 0x10) = uVar1;
  }
  return __ext_pCVar2;
}
// void __thiscall ~CRefAttributeValue<unsigned_int,3>(CRefAttributeValue<unsigned_int,3> * this)
// address 14000f674
void self_57(uint8_t * p0) {
  *(uint8_t ***)p0 = __ext_Value_vftable;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CAttributeValue<double,5> * this, uint param_1)
// address 14000f690
void * param_1_72(uint8_t * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext_Value_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// _Node * __thiscall _Buynode(list<IPaintListener**,std::allocator<IPaintListener**>> * this)
// address 14000f6c4
uint8_t * self_58(uint8_t * p0) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_operator_new(0x18);
  *(uint8_t **)__ext_p_Var1 = __ext_p_Var1;
  *(uint8_t **)(__ext_p_Var1 + 8) = __ext_p_Var1;
  return __ext_p_Var1;
}
// basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator<<(basic_ostream<unsigned_short,std::char_traits<unsigned_short>> * this, uint param_1)
// address 14000f700
uint8_t * param_1_73(uint8_t * p0, uint32_t p1) {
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
  char local_28 [16];
  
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
// basic_istream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator>>(basic_istream<unsigned_short,std::char_traits<unsigned_short>> * this, ulong * param_1)
// address 14000f888
uint8_t * param_1_74(uint8_t * p0, uint32_t * p1) {
  uint8_t
  *__ext_pnVar1;
  int64_t lVar2;
  ios_base *__ext_this_00;
  uint32_t uVar3;
  uint32_t *__ext_puVar4;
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
  __ext_puVar4 = p1;
  local_68 = p0;
  local_38 = p0;
  if (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) != 0) {
    __ext_Mutex_Lock((uint8_t *)
                  (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) + 8));
  }
  local_30 = __ext__Ipfx(p0,SUB81(__ext_puVar4,0));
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
// _Node * __thiscall _Buynode(list<unsigned_long,std::allocator<unsigned_long>> * this, _Node * param_1, _Node * param_2, ulong * param_3)
// address 14000fa28
uint8_t * param_3_29(uint8_t * p0, uint8_t * p1, uint8_t * p2, uint32_t * p3) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_operator_new(0x18);
  *(uint8_t **)__ext_p_Var1 = p1;
  *(uint8_t **)(__ext_p_Var1 + 8) = p2;
  *(uint32_t *)(__ext_p_Var1 + 0x10) = *p3;
  return __ext_p_Var1;
}
// void __thiscall _Insert_n(vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>> * this, _Vector_iterator<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>> param_1, __uint64 param_2, GALLERYITEMINFO * param_3)
// address 14000fa88
void param_4_12(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  uint64_t uVar1;
  uint32_t uVar2;
  void *__ext_pvVar3;
  void *__ext_pvVar4;
  GALLERYITEMINFO *__ext_pGVar5;
  uint64_t *__ext_puVar6;
  int64_t lVar7;
  int64_t lVar8;
  int64_t lVar9;
  uint64_t *__ext_puVar11;
  uint64_t *__ext_puVar10;
  uint64_t uVar12;
  uint64_t uVar13;
  uint64_t local_50;
  uint32_t local_48;
  bad_alloc local_40 [24];
  
  uVar1 = *p3;
  uVar2 = *(uint32_t *)(p3 + 1);
  lVar8 = *(int64_t *)(p0 + 8);
  lVar9 = 0;
  if (lVar8 == 0) {
    uVar12 = 0;
    lVar7 = 0;
  }
  else {
    lVar7 = (*(int64_t *)(p0 + 0x18) - lVar8) / 6 + (*(int64_t *)(p0 + 0x18) - lVar8 >> 0x3f);
    uVar12 = (lVar7 >> 1) - (lVar7 >> 0x3f);
    lVar7 = (*(int64_t *)(p0 + 0x10) - lVar8) / 0xc;
  }
  local_50 = uVar1;
  local_48 = uVar2;
  if (lVar7 == 0x1555555555555555) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar8 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = (*(int64_t *)(p0 + 0x10) - lVar8) / 0xc;
  }
  if (uVar12 < lVar7 + 1U) {
    uVar13 = 0;
    if (uVar12 <= 0x1555555555555555 - (uVar12 >> 1)) {
      uVar13 = (uVar12 >> 1) + uVar12;
    }
    if (lVar8 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = (*(int64_t *)(p0 + 0x10) - lVar8) / 0xc;
    }
    if (uVar13 < lVar7 + 1U) {
      if (lVar8 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = (*(int64_t *)(p0 + 0x10) - lVar8) / 0xc;
      }
      uVar13 = lVar8 + 1;
    }
    if (uVar13 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar13;
      if (0xffffffffffffffff / uVar13 < 0xc) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext_pvVar4 = __ext_operator_new(uVar12 * 0xc);
    __ext_pGVar5 = __ext__Uninit_copy
                       (*(uint64_t *)(p0 + 8),p1,__ext_pvVar4);
    __ext__Uninit_fill_n
              (__ext_pGVar5,1,&local_50);
    __ext__Uninit_copy
              (p1,*(uint64_t *)(p0 + 0x10),__ext_pGVar5 + 0xc);
    __ext_pvVar3 = *(void **)(p0 + 8);
    if (__ext_pvVar3 != (void *)0x0) {
      lVar8 = (*(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar3) / 6 +
              (*(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar3 >> 0x3f);
      lVar9 = (lVar8 >> 1) - (lVar8 >> 0x3f);
      __ext_operator_delete(__ext_pvVar3);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar4 + uVar13 * 0xc);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext_pvVar4 + (lVar9 + 1) * 0xc);
    *(void **)(p0 + 8) = __ext_pvVar4;
  }
  else {
    __ext_puVar6 = *(uint64_t **)(p0 + 0x10);
    lVar8 = (int64_t)__ext_puVar6 - (int64_t)p1 >> 0x3f;
    if (((int64_t)__ext_puVar6 - (int64_t)p1) / 0xc + lVar8 == lVar8) {
      __ext__Uninit_copy
                (p1,__ext_puVar6,(int64_t)p1 + 0xc);
      __ext__Uninit_fill_n
                (*(int64_t *)(p0 + 0x10),
                 1 - (*(int64_t *)(p0 + 0x10) - (int64_t)p1) / 0xc,&local_50);
      __ext_puVar6 = *(uint64_t **)(p0 + 0x10);
      *(int64_t *)(p0 + 0x10) = (int64_t)__ext_puVar6 + 0xc;
      for (; p1 != __ext_puVar6; p1 = (uint64_t *)((int64_t)p1 + 0xc)) {
        *p1 = uVar1;
        *(uint32_t *)(p1 + 1) = uVar2;
      }
    }
    else {
      __ext_puVar11 = (uint64_t *)((int64_t)__ext_puVar6 + -0xc);
      __ext_pGVar5 = __ext__Uninit_copy
                         (__ext_puVar11,__ext_puVar6,__ext_puVar6);
      *(GALLERYITEMINFO **)(p0 + 0x10) = __ext_pGVar5;
      if (__ext_puVar11 != p1) {
        do {
          __ext_puVar10 = (uint64_t *)((int64_t)__ext_puVar11 + -0xc);
          *(uint64_t *)((int64_t)__ext_puVar6 + -0xc) = *__ext_puVar10;
          *(uint32_t *)((int64_t)__ext_puVar6 + -4) = *(uint32_t *)((int64_t)__ext_puVar11 + -4);
          __ext_puVar6 = (uint64_t *)((int64_t)__ext_puVar6 + -0xc);
          __ext_puVar11 = __ext_puVar10;
        } while (__ext_puVar10 != p1);
      }
      __ext_puVar6 = (uint64_t *)((int64_t)p1 + 0xc);
      for (; p1 != __ext_puVar6; p1 = (uint64_t *)((int64_t)p1 + 0xc)) {
        *p1 = uVar1;
        *(uint32_t *)(p1 + 1) = uVar2;
      }
    }
  }
  return;
}
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall do_truename(numpunct<unsigned_short> * this)
// address 140012cc0
void self_59(...) { }
// STUBBED: basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall do_falsename(numpunct<unsigned_short> * this)
// address 140012d10
void self_60(...) { }
// basic_string<char,std::char_traits<char>,std::allocator<char>> __thiscall do_grouping(numpunct<unsigned_short> * this)
// address 140012d60
void self_61(uint8_t * p0) {
  char *__ext_pcVar1;
  uint8_t *__ext_in_RDX;
  uint64_t __ext__Var2;
  
  __ext_pcVar1 = *(char **)(p0 + 0x10);
  __ext__Var2 = 0xffffffffffffffff;
  *(uint64_t *)(__ext_in_RDX + 0x20) = 0xf;
  *(uint64_t *)(__ext_in_RDX + 0x18) = 0;
  __ext_in_RDX[8] = (uint8_t)0x0;
  do {
    __ext__Var2 = __ext__Var2 + 1;
  } while (__ext_pcVar1[__ext__Var2] != '\0');
  __ext_basic_string_assign(__ext_in_RDX,__ext_pcVar1,__ext__Var2)
  ;
  return;
}
// ushort __thiscall do_thousands_sep(numpunct<unsigned_short> * this)
// address 140012db0
uint16_t self_62(uint8_t * p0) {
  return *(uint16_t *)(p0 + 0x1a);
}
// ushort __thiscall do_decimal_point(numpunct<unsigned_short> * this)
// address 140012dc0
uint16_t self_63(uint8_t * p0) {
  return *(uint16_t *)(p0 + 0x18);
}
// void * __thiscall `vector_deleting_destructor'(numpunct<unsigned_short> * this, uint param_1)
// address 140012dd0
void * param_1_75(uint8_t * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete__(*(void **)(p0 + 0x10));
  __ext_operator_delete__(*(void **)(p0 + 0x20));
  __ext_operator_delete__(*(void **)(p0 + 0x28));
  *(uint8_t ***)p0 = __ext_locale_facet_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// istreambuf_iterator<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall operator++(istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>> * this)
// address 140012e38
uint8_t * self_64(uint8_t * p0) {
  int64_t lVar1;
  short *__ext_psVar2;
  short sVar3;
  int iVar4;
  uint8_t iVar5;
  
  iVar5 = (uint8_t)0x0;
  lVar1 = *(int64_t *)p0;
  if (lVar1 != 0) {
    if (**(int64_t **)(lVar1 + 0x40) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = **(int **)(lVar1 + 0x58);
    }
    if (iVar4 < 1) {
      sVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      **(int **)(lVar1 + 0x58) = **(int **)(lVar1 + 0x58) + -1;
      __ext_psVar2 = (short *)**(int64_t **)(lVar1 + 0x40);
      **(int64_t **)(lVar1 + 0x40) = (int64_t)(__ext_psVar2 + 1);
      sVar3 = *__ext_psVar2;
    }
    if (sVar3 != -1) goto LAB_140012e9b;
  }
  *(uint64_t *)p0 = 0;
  iVar5 = (uint8_t)0x1;
LAB_140012e9b:
  p0[8] = iVar5;
  return (uint8_t *)p0;
}
// ushort __thiscall operator*(istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>> * this)
// address 140012eb4
uint16_t self_65(uint8_t * p0) {
  int64_t lVar1;
  short sVar2;
  int iVar3;
  
  if (p0[8] != (uint8_t)0x0)
  goto LAB_140012f10;
  lVar1 = *(int64_t *)p0;
  if (lVar1 == 0) {
LAB_140012f08:
    *(uint64_t *)p0 = 0;
  }
  else {
    if ((short *)**(uint64_t **)(lVar1 + 0x40) == (short *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)(lVar1 + 0x58);
    }
    if (iVar3 < 1) {
      sVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      sVar2 = *(short *)**(uint64_t **)(lVar1 + 0x40);
    }
    if (sVar2 == -1) goto LAB_140012f08;
    *(short *)(p0 + 10) = sVar2;
  }
  p0[8] = (uint8_t)0x1;
LAB_140012f10:
  return *(uint16_t *)(p0 + 10);
}
// void __thiscall _Tidy(numpunct<unsigned_short> * this)
// address 140013148
void self_66(uint8_t * p0) {
  __ext_operator_delete__(*(void **)(p0 + 0x10));
  __ext_operator_delete__(*(void **)(p0 + 0x20));
  __ext_operator_delete__(*(void **)(p0 + 0x28));
  return;
}
// basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * __thiscall insert(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, __uint64 param_1, __uint64 param_2, char param_3)
// address 140013248
uint8_t * param_3_30(uint8_t * p0, uint64_t p1, uint64_t p2, char p3) {
  uint8_t *__ext_pbVar1;
  uint8_t *__ext_pbVar2;
  uint8_t *__ext_pbVar3;
  uint64_t uVar4;
  
  uVar4 = *(uint64_t *)(p0 + 0x18);
  if (uVar4 < p1) {
    __ext_String_base_Xran();
    uVar4 = *(uint64_t *)(p0 + 0x18);
  }
  if (~uVar4 <= p2) {
    __ext_String_base_Xlen();
  }
  if (p2 == 0) {
    return (uint8_t
            *)p0;
  }
  uVar4 = *(int64_t *)(p0 + 0x18) + p2;
  if (uVar4 == 0xffffffffffffffff) {
    __ext_String_base_Xlen();
  }
  if (*(uint64_t *)(p0 + 0x20) < uVar4) {
    __ext__Copy(p0,uVar4,*(uint64_t *)(p0 + 0x18));
  }
  else {
    if (uVar4 != 0) goto LAB_1400132e1;
    *(uint64_t *)(p0 + 0x18) = 0;
    __ext_pbVar1 = p0 + 8;
    if (0xf < *(uint64_t *)(p0 + 0x20)) {
      __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
    }
    *__ext_pbVar1 = (uint8_t)0x0;
  }
  if (uVar4 == 0) {
    return (uint8_t
            *)p0;
  }
LAB_1400132e1:
  __ext_pbVar1 = p0 + 8;
  if (*(uint64_t *)(p0 + 0x20) < 0x10) {
    __ext_pbVar2 = __ext_pbVar1;
    __ext_pbVar3 = __ext_pbVar1;
  }
  else {
    __ext_pbVar2 = *(uint8_t **)__ext_pbVar1;
    __ext_pbVar3 = *(uint8_t **)__ext_pbVar1;
  }
  memmove_s(__ext_pbVar2 + p2 + p1,(*(uint64_t *)(p0 + 0x20) - p1) - p2,
            __ext_pbVar3 + p1,*(int64_t *)(p0 + 0x18) - p1);
  if (p2 == 1) {
    if (*(uint64_t *)(p0 + 0x20) < 0x10) {
      __ext_pbVar3 = __ext_pbVar1;
    }
    else {
      __ext_pbVar3 = *(uint8_t **)__ext_pbVar1;
    }
    __ext_pbVar3[p1] = (uint8_t)p3
    ;
  }
  else {
    if (*(uint64_t *)(p0 + 0x20) < 0x10) {
      __ext_pbVar3 = __ext_pbVar1;
    }
    else {
      __ext_pbVar3 = *(uint8_t **)__ext_pbVar1;
    }
    __ext_memset(__ext_pbVar3 + p1,(int)p3,p2);
  }
  *(uint64_t *)(p0 + 0x18) = uVar4;
  if (0xf < *(uint64_t *)(p0 + 0x20)) {
    __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
  }
  __ext_pbVar1[uVar4] = (uint8_t)0x0;
  return (uint8_t *
         )p0;
}
// basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * __thiscall append(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, __uint64 param_1, char param_2)
// address 140013394
uint8_t * param_2_36(uint8_t * p0, uint64_t p1, char p2) {
  uint8_t *__ext_pbVar1;
  uint8_t *__ext_pbVar2;
  uint64_t uVar3;
  
  if (~*(uint64_t *)(p0 + 0x18) <= p1) {
    __ext_String_base_Xlen();
  }
  if (p1 == 0) {
    return (uint8_t
            *)p0;
  }
  uVar3 = *(int64_t *)(p0 + 0x18) + p1;
  if (uVar3 == 0xffffffffffffffff) {
    __ext_String_base_Xlen();
  }
  if (*(uint64_t *)(p0 + 0x20) < uVar3) {
    __ext__Copy(p0,uVar3,*(uint64_t *)(p0 + 0x18));
  }
  else {
    if (uVar3 != 0) goto LAB_140013419;
    *(uint64_t *)(p0 + 0x18) = 0;
    __ext_pbVar1 = p0 + 8;
    if (0xf < *(uint64_t *)(p0 + 0x20)) {
      __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
    }
    *__ext_pbVar1 = (uint8_t)0x0;
  }
  if (uVar3 == 0) {
    return (uint8_t
            *)p0;
  }
LAB_140013419:
  __ext_pbVar1 = p0 + 8;
  if (p1 == 1) {
    if (*(uint64_t *)(p0 + 0x20) < 0x10) {
      __ext_pbVar2 = __ext_pbVar1;
    }
    else {
      __ext_pbVar2 = *(uint8_t **)__ext_pbVar1;
    }
    __ext_pbVar2[*(int64_t *)(p0 + 0x18)] =
         (uint8_t)p2;
  }
  else {
    if (*(uint64_t *)(p0 + 0x20) < 0x10) {
      __ext_pbVar2 = __ext_pbVar1;
    }
    else {
      __ext_pbVar2 = *(uint8_t **)__ext_pbVar1;
    }
    __ext_memset(__ext_pbVar2 + *(int64_t *)(p0 + 0x18),(int)p2,p1);
  }
  *(uint64_t *)(p0 + 0x18) = uVar3;
  if (0xf < *(uint64_t *)(p0 + 0x20)) {
    __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
  }
  __ext_pbVar1[uVar3] = (uint8_t)0x0;
  return (uint8_t *
         )p0;
}
// basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * __thiscall append(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, char * param_1, __uint64 param_2)
// address 140013490
uint8_t * param_2_37(uint8_t * p0, char * p1, uint64_t p2) {
  uint8_t *__ext_pbVar1;
  uint8_t *__ext_pbVar2;
  uint8_t *__ext_pbVar3;
  uint64_t uVar4;
  
  __ext_pbVar3 = p0 + 8;
  if (*(uint64_t *)(p0 + 0x20) < 0x10) {
    __ext_pbVar2 = __ext_pbVar3;
  }
  else {
    __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
  }
  if (__ext_pbVar2 <= (uint8_t *)p1) {
    if (*(uint64_t *)(p0 + 0x20) < 0x10) {
      __ext_pbVar2 = __ext_pbVar3;
    }
    else {
      __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
    }
    if ((uint8_t *)p1 < __ext_pbVar2 + *(int64_t *)(p0 + 0x18)) {
      if (0xf < *(uint64_t *)(p0 + 0x20)) {
        __ext_pbVar3 = *(uint8_t **)__ext_pbVar3;
      }
      __ext_pbVar1 = __ext_append(p0,(uint8_t
                            *)p0,(int64_t)p1 - (int64_t)__ext_pbVar3,p2);
      return __ext_pbVar1;
    }
  }
  if (~*(uint64_t *)(p0 + 0x18) <= p2) {
    __ext_String_base_Xlen();
  }
  if (p2 == 0) {
    return (uint8_t
            *)p0;
  }
  uVar4 = *(int64_t *)(p0 + 0x18) + p2;
  if (uVar4 == 0xffffffffffffffff) {
    __ext_String_base_Xlen();
  }
  if (*(uint64_t *)(p0 + 0x20) < uVar4) {
    __ext__Copy(p0,uVar4,*(uint64_t *)(p0 + 0x18));
  }
  else {
    if (uVar4 != 0) goto LAB_140013568;
    *(uint64_t *)(p0 + 0x18) = 0;
    if (*(uint64_t *)(p0 + 0x20) < 0x10) {
      __ext_pbVar2 = __ext_pbVar3;
    }
    else {
      __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
    }
    *__ext_pbVar2 = (uint8_t)0x0;
  }
  if (uVar4 == 0) {
    return (uint8_t
            *)p0;
  }
LAB_140013568:
  if (*(uint64_t *)(p0 + 0x20) < 0x10) {
    __ext_pbVar2 = __ext_pbVar3;
  }
  else {
    __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
  }
  memcpy_s(__ext_pbVar2 + *(int64_t *)(p0 + 0x18),
           *(uint64_t *)(p0 + 0x20) - *(int64_t *)(p0 + 0x18),p1,p2);
  *(uint64_t *)(p0 + 0x18) = uVar4;
  if (0xf < *(uint64_t *)(p0 + 0x20)) {
    __ext_pbVar3 = *(uint8_t **)__ext_pbVar3;
  }
  __ext_pbVar3[uVar4] = (uint8_t)0x0;
  return (uint8_t *
         )p0;
}
// basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * __thiscall append(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * param_1, __uint64 param_2, __uint64 param_3)
// address 1400137dc
uint8_t * param_3_31(uint8_t * p0, uint8_t
          * p1, uint64_t p2, uint64_t p3) {
  uint8_t *__ext_pbVar1;
  uint8_t *__ext_pbVar2;
  uint64_t uVar3;
  uint8_t *__ext_pbVar4;
  
  uVar3 = *(uint64_t *)(p1 + 0x18);
  if (uVar3 < p2) {
    __ext_String_base_Xran();
    uVar3 = *(uint64_t *)(p1 + 0x18);
  }
  if (uVar3 - p2 < p3) {
    p3 = uVar3 - p2;
  }
  if (~*(uint64_t *)(p0 + 0x18) <= p3) {
    __ext_String_base_Xlen();
  }
  if (p3 == 0) {
    return (uint8_t
            *)p0;
  }
  uVar3 = *(int64_t *)(p0 + 0x18) + p3;
  if (uVar3 == 0xffffffffffffffff) {
    __ext_String_base_Xlen();
  }
  if (*(uint64_t *)(p0 + 0x20) < uVar3) {
    __ext__Copy(p0,uVar3,*(uint64_t *)(p0 + 0x18));
  }
  else {
    if (uVar3 != 0) goto LAB_14001387f;
    *(uint64_t *)(p0 + 0x18) = 0;
    __ext_pbVar1 = p0 + 8;
    if (0xf < *(uint64_t *)(p0 + 0x20)) {
      __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
    }
    *__ext_pbVar1 = (uint8_t)0x0;
  }
  if (uVar3 == 0) {
    return (uint8_t
            *)p0;
  }
LAB_14001387f:
  __ext_pbVar2 = p1 + 8;
  if (0xf < *(uint64_t *)(p1 + 0x20)) {
    __ext_pbVar2 = *(uint8_t
               **)__ext_pbVar2;
  }
  __ext_pbVar1 = p0 + 8;
  if (*(uint64_t *)(p0 + 0x20) < 0x10) {
    __ext_pbVar4 = __ext_pbVar1;
  }
  else {
    __ext_pbVar4 = *(uint8_t **)__ext_pbVar1;
  }
  memcpy_s(__ext_pbVar4 + *(int64_t *)(p0 + 0x18),
           *(uint64_t *)(p0 + 0x20) - *(int64_t *)(p0 + 0x18),__ext_pbVar2 + p2,p3);
  *(uint64_t *)(p0 + 0x18) = uVar3;
  if (0xf < *(uint64_t *)(p0 + 0x20)) {
    __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
  }
  __ext_pbVar1[uVar3] = (uint8_t)0x0;
  return (uint8_t *
         )p0;
}
// bool __thiscall SetValue(CAttributeValue<unsigned_long,7> * this, Value * param_1)
// address 140013900
uint8_t param_1_76(uint8_t * p0, Value * p1) {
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
// bool __thiscall GetValue(CAttributeValue<unsigned_long,7> * this, Value * param_1)
// address 140013990
uint8_t param_1_77(uint8_t * p0, Value * p1) {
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
// bool __cdecl operator==<unsigned_short,std::char_traits<unsigned_short>>(istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>> * param_1, istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>> * param_2)
// address 140013d58
uint8_t param_2_38(uint8_t * p0, uint8_t * p1) {
  int64_t lVar1;
  short sVar2;
  int iVar3;
  
  if (p0[8] == (uint8_t)0x0) {
    lVar1 = *(int64_t *)p0;
    if (lVar1 == 0) {
LAB_140013dc3:
      *(uint64_t *)p0 = 0;
    }
    else {
      if ((short *)**(uint64_t **)(lVar1 + 0x40) == (short *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = **(int **)(lVar1 + 0x58);
      }
      if (iVar3 < 1) {
        sVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      else {
        sVar2 = *(short *)**(uint64_t **)(lVar1 + 0x40);
      }
      if (sVar2 == -1) goto LAB_140013dc3;
      *(short *)(p0 + 10) = sVar2;
    }
    p0[8] = (uint8_t)0x1;
  }
  if (p1[8] != (uint8_t)0x0)
  goto LAB_140013e1a;
  lVar1 = *(int64_t *)p1;
  if (lVar1 == 0) {
LAB_140013e12:
    *(uint64_t *)p1 = 0;
  }
  else {
    if ((short *)**(uint64_t **)(lVar1 + 0x40) == (short *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)(lVar1 + 0x58);
    }
    if (iVar3 < 1) {
      sVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      sVar2 = *(short *)**(uint64_t **)(lVar1 + 0x40);
    }
    if (sVar2 == -1) goto LAB_140013e12;
    *(short *)(p1 + 10) = sVar2;
  }
  p1[8] = (uint8_t)0x1;
LAB_140013e1a:
  if (*(int64_t *)p0 == 0) {
    if (*(int64_t *)p1 == 0) {
      return true;
    }
  }
  else if (*(int64_t *)p1 != 0) {
    return true;
  }
  return false;
}
// numpunct<unsigned_short> * __cdecl use_facet<std::numpunct<unsigned_short>>(locale * param_1)
// address 140013e54
uint8_t * param_1_78(locale * p0) {
  int64_t lVar1;
  facet *__ext_pfVar2;
  uint64_t uVar3;
  uint8_t *__ext_p_Var4;
  uint8_t *self;
  uint8_t *__ext_p_Var5;
  facet *__ext_pfVar6;
  uint8_t __ext_auStack_108 [32];
  uint8_t *local_e8;
  uint8_t local_e0 [8];
  uint64_t local_d8;
  uint8_t local_c8 [176];
  uint64_t local_18;
  
  local_d8 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_108;
  __ext_p_Var5 = (uint8_t *)0x0;
  __ext_Lockit_Lockit(local_e0,0);
  __ext_pfVar2 = __ext_Facetptr_Psave;
  if (__ext__id == 0) {
    __ext_p_Var5 = (uint8_t *)0x0;
    __ext_Lockit_Lockit((uint8_t *)&local_e8,0);
    if (__ext__id == 0) {
      __ext_locale_id_Id_cnt = __ext_locale_id_Id_cnt + 1;
      __ext__id = (uint64_t)__ext_locale_id_Id_cnt;
    }
    __ext_Lockit_Lockit((uint8_t *)&local_e8);
  }
  uVar3 = __ext__id;
  lVar1 = *(int64_t *)p0;
  if (__ext__id < *(uint64_t *)(lVar1 + 0x18)) {
    __ext_pfVar6 = *(facet **)(*(int64_t *)(lVar1 + 0x10) + __ext__id * 8);
  }
  else {
    __ext_pfVar6 = (facet *)0x0;
  }
  if (__ext_pfVar6 == (facet *)0x0) {
    if (*(char *)(lVar1 + 0x24) != '\0') {
      __ext_p_Var4 = __ext_locale_Getgloballocale();
      if (uVar3 < *(uint64_t *)(__ext_p_Var4 + 0x18)) {
        __ext_pfVar6 = *(facet **)(*(int64_t *)(__ext_p_Var4 + 0x10) + uVar3 * 8);
      }
      else {
        __ext_pfVar6 = (facet *)0x0;
      }
    }
    if (__ext_pfVar6 == (facet *)0x0) {
      if (__ext_pfVar2 == (facet *)0x0) {
        self = __ext_operator_new(0x30);
        local_e8 = self;
        if (self == (uint8_t *)0x0) {
          __ext_pfVar6 = (facet *)0x0;
        }
        else {
          *(uint64_t *)(self + 8) = 0;
          *(uint8_t ***)self = __ext_numpunct_vftable;
          __ext_Locinfo_Locinfo(local_c8,(char *)__ext_p_Var5);
          __ext_numpunct_Init(self,__ext_p_Var5);
          __ext_Locinfo_Locinfo(local_c8);
          __ext_pfVar6 = (facet *)self;
        }
        __ext_Facetptr_Psave = __ext_pfVar6;
        __ext_Lockit_Lockit((uint8_t *)&local_e8,0);
        if (*(int64_t *)(__ext_pfVar6 + 8) != -1) {
          *(int64_t *)(__ext_pfVar6 + 8) = *(int64_t *)(__ext_pfVar6 + 8) + 1;
        }
        __ext_Lockit_Lockit((uint8_t *)&local_e8);
        __ext_locale_facet_facet_Register(__ext_pfVar6);
      }
      else {
        __ext_pfVar6 = __ext_pfVar2;
      }
    }
  }
  __ext_Lockit_Lockit(local_e0);
  return (uint8_t *)__ext_pfVar6;
}
// STUBBED: void __thiscall _Init(numpunct<unsigned_short> * this, _Locinfo * param_1)
// address 1400141ac
void param_1_79(...) { }
// STUBBED: ushort * __cdecl _Maklocstr<unsigned_short>(char * param_1, ushort * param_2, _Cvtvec * param_3)
// address 1400143a0
uint16_t * param_3_32(...) { return {}; }
// void __thiscall ~sentry(sentry * this)
// address 140014494
void self_67(sentry * p0) {
  int64_t lVar1;
  
  lVar1 = *(int64_t *)
           ((int64_t)*(int *)(**(int64_t **)p0 + 4) + 0x48 + (int64_t)*(int64_t **)p0);
  if (lVar1 != 0) {
    __ext_Mutex_Unlock((uint8_t *)(lVar1 + 8));
  }
  return;
}
// void __thiscall ~_Sentry_base(_Sentry_base * this)
// address 1400144cc
void self_68(uint8_t * p0) {
  int64_t lVar1;
  
  lVar1 = *(int64_t *)
           ((int64_t)*(int *)(**(int64_t **)p0 + 4) + 0x48 + (int64_t)*(int64_t **)p0);
  if (lVar1 != 0) {
    __ext_Mutex_Unlock((uint8_t *)(lVar1 + 8));
  }
  return;
}
// ushort __thiscall snextc(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this)
// address 140014504
uint16_t self_69(uint8_t * p0) {
  short *__ext_psVar1;
  short sVar2;
  uint16_t uVar3;
  int iVar4;
  uint16_t *__ext_puVar5;
  
  if (**(int64_t **)(p0 + 0x40) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = **(int **)(p0 + 0x58);
  }
  if (1 < iVar4) {
    **(int **)(p0 + 0x58) = **(int **)(p0 + 0x58) + -1;
    __ext_puVar5 = (uint16_t *)(**(int64_t **)(p0 + 0x40) + 2);
    **(int64_t **)(p0 + 0x40) = (int64_t)__ext_puVar5;
    return *__ext_puVar5;
  }
  if (**(int64_t **)(p0 + 0x40) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = **(int **)(p0 + 0x58);
  }
  if (iVar4 < 1) {
    sVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  else {
    **(int **)(p0 + 0x58) = **(int **)(p0 + 0x58) + -1;
    __ext_psVar1 = (short *)**(int64_t **)(p0 + 0x40);
    **(int64_t **)(p0 + 0x40) = (int64_t)(__ext_psVar1 + 1);
    sVar2 = *__ext_psVar1;
  }
  uVar3 = 0xffff;
  if (sVar2 != -1) {
    if ((uint16_t *)**(uint64_t **)(p0 + 0x40) == (uint16_t *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = **(int **)(p0 + 0x58);
    }
    if (0 < iVar4) {
      return *(uint16_t *)**(uint64_t **)(p0 + 0x40);
    }
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return uVar3;
}
// bool __thiscall _Ipfx(basic_istream<unsigned_short,std::char_traits<unsigned_short>> * this, bool param_1)
// address 1400145d0
uint8_t param_1_80(uint8_t * p0, uint8_t p1) {
  uint16_t *__ext_puVar1;
  char cVar2;
  uint16_t uVar3;
  uint8_t *__ext_pcVar4;
  int64_t lVar5;
  ios_base *__ext_piVar6;
  int iVar7;
  uint32_t uVar8;
  uint8_t local_28 [8];
  int64_t local_20;
  uint8_t *local_18;
  uint64_t local_10;
  
  local_10 = 0xfffffffffffffffe;
  lVar5 = *(int64_t *)p0;
  local_18 = p0;
  if (*(int *)(p0 + (int64_t)*(int *)(lVar5 + 4) + 0x10) == 0) {
    if (*(uint8_t **)
         (p0 + (int64_t)*(int *)(lVar5 + 4) + 0x50) !=
        (uint8_t *)0x0) {
      __ext_basic_ostream_flush
                (*(uint8_t **)
                  (p0 + (int64_t)*(int *)(lVar5 + 4) + 0x50));
      lVar5 = *(int64_t *)p0;
    }
    if (((uint8_t)p0[(int64_t)*(int *)(lVar5 + 4) + 0x18] & 1) != 0) {
      lVar5 = **(int64_t **)(p0 + (int64_t)*(int *)(lVar5 + 4) + 0x40);
      local_20 = lVar5;
      __ext_Lockit_Lockit(local_28,0);
      if (*(int64_t *)(lVar5 + 8) != -1) {
        *(int64_t *)(lVar5 + 8) = *(int64_t *)(lVar5 + 8) + 1;
      }
      __ext_Lockit_Lockit(local_28);
      __ext_pcVar4 = __ext_use_facet((locale *)&local_20);
      __ext_locale_locale((locale *)&local_20);
      __ext_puVar1 = (uint16_t *)
               **(uint64_t **)
                 (*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) + 0x40);
      if (__ext_puVar1 == (uint16_t *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = **(int **)(*(int64_t *)(p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48) +
                          0x58);
      }
      if (iVar7 < 1) {
        uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      else {
        uVar3 = *__ext_puVar1;
      }
      while (uVar3 != 0xffff) {
        cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pcVar4,0x48);
        if (cVar2 == '\0') goto LAB_1400146f4;
        uVar3 = __ext_basic_streambuf_snextc
                          (*(uint8_t **)
                            (p0 + (int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x48));
      }
      __ext_piVar6 = (ios_base *)(p0 + *(int *)(*(int64_t *)p0 + 4));
      uVar8 = *(uint32_t *)(__ext_piVar6 + 0x10) | 1;
      if (*(int64_t *)(__ext_piVar6 + 0x48) == 0) {
        uVar8 = *(uint32_t *)(__ext_piVar6 + 0x10) | 5;
      }
      __ext_ios_base_clear(__ext_piVar6,uVar8,false);
    }
LAB_1400146f4:
    lVar5 = *(int64_t *)p0;
    if (*(int *)(p0 + (int64_t)*(int *)(lVar5 + 4) + 0x10) == 0) {
      return true;
    }
  }
  __ext_piVar6 = (ios_base *)(p0 + *(int *)(lVar5 + 4));
  uVar8 = *(uint32_t *)(__ext_piVar6 + 0x10) | 2;
  if (*(int64_t *)(__ext_piVar6 + 0x48) == 0) {
    uVar8 = *(uint32_t *)(__ext_piVar6 + 0x10) | 6;
  }
  __ext_ios_base_clear(__ext_piVar6,uVar8,false);
  return false;
}
// void __thiscall _Osfx(basic_ostream<unsigned_short,std::char_traits<unsigned_short>> * this)
// address 14001475c
void self_70(uint8_t * p0) {
  if (((uint8_t)p0[(int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x18] & 2) != 0) {
    __ext_flush(p0);
  }
  return;
}
// void __thiscall ~sentry(sentry * this)
// address 14001478c
void self_71(sentry * p0) {
  int64_t lVar1;
  uint8_t bVar2;
  
  bVar2 = __ext_uncaught_exception();
  if (!bVar2) {
    __ext__Osfx(*(uint8_t **)p0);
  }
  lVar1 = *(int64_t *)
           ((int64_t)*(int *)(**(int64_t **)p0 + 4) + 0x48 + (int64_t)*(int64_t **)p0);
  if (lVar1 != 0) {
    __ext_Mutex_Unlock((uint8_t *)(lVar1 + 8));
  }
  return;
}
// basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall flush(basic_ostream<unsigned_short,std::char_traits<unsigned_short>> * this)
// address 1400147dc
uint8_t * self_72(uint8_t * p0) {
  int iVar1;
  ios_base *__ext_this_00;
  uint32_t uVar2;
  uint32_t uVar3;
  
  uVar3 = 0;
  if (((uint8_t)p0[(int64_t)*(int *)(*(int64_t *)p0 + 4) + 0x10] & 6) == 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    uVar3 = 0;
    if (iVar1 == -1) {
      uVar3 = 4;
    }
  }
  __ext_this_00 = (ios_base *)(p0 + *(int *)(*(int64_t *)p0 + 4));
  if (uVar3 != 0) {
    uVar2 = *(uint32_t *)(__ext_this_00 + 0x10) | uVar3;
    if (*(int64_t *)(__ext_this_00 + 0x48) == 0) {
      uVar2 = *(uint32_t *)(__ext_this_00 + 0x10) | uVar3 | 4;
    }
    __ext_ios_base_clear(__ext_this_00,uVar2,false);
  }
  return (uint8_t *)p0;
}
// undefined __thiscall sentry(sentry * this, basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>> * param_1)
// address 14001485c
sentry * param_1_81(sentry * p0, uint8_t * p1) {
  int64_t lVar1;
  
  *(uint8_t **)p0 = p1;
  lVar1 = *(int64_t *)p1;
  if (*(int64_t *)(p1 + (int64_t)*(int *)(lVar1 + 4) + 0x48) != 0) {
    __ext_Mutex_Lock((uint8_t *)(*(int64_t *)(p1 + (int64_t)*(int *)(lVar1 + 4) + 0x48) + 8));
    lVar1 = *(int64_t *)p1;
  }
  if ((*(int *)(p1 + (int64_t)*(int *)(lVar1 + 4) + 0x10) == 0) &&
     (*(uint8_t **)
       (p1 + (int64_t)*(int *)(lVar1 + 4) + 0x50) !=
      (uint8_t *)0x0)) {
    __ext_flush(*(uint8_t **)
           (p1 + (int64_t)*(int *)(lVar1 + 4) + 0x50));
    lVar1 = *(int64_t *)p1;
  }
  p0[8] = (sentry)(*(int *)(p1 + (int64_t)*(int *)(lVar1 + 4) + 0x10) == 0);
  return p0;
}
// CObject * __cdecl CreateObject(void)
// address 1400148e0
CObject * CColors_CreateObject(void) {
  CColors *self;
  CObject *__ext_pCVar1;
  
  self = __ext_operator_new(0x20);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CColors *)0x0) {
    __ext_pCVar1 = (CObject *)CColors((uintptr_t)self);
  }
  return __ext_pCVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CColors * this)
// address 140014920
CRuntimeClass * self_73(CColors * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCColors);
}
// void __cdecl SetDrawColor(ulong param_1)
// address 140014930
void param_1_82(uint32_t p0) {
  uint8_t *__ext_puVar1;
  CWinThread *__ext_pCVar2;
  CObject *__ext_pCVar3;
  CView *__ext_pCVar4;
  uint32_t __ext_in_register_0000000c;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_68 [32];
  uint64_t local_38;
  uint8_t local_30;
  uint64_t *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    local_20 = &local_38;
    local_14 = 0;
    local_18 = 8;
    local_38 = (uint64_t)p0;
    __ext_McGenEventWrite_EventWriteTransfer
              (CONCAT44(__ext_in_register_0000000c,p0),(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_ChangeStrokeColor),__ext_in_R8,2
               ,&local_30);
  }
  __ext_crLeft = p0;
  if ((__ext_DAT_1400dd970 != 0) &&
     (((__ext_DAT_1400dd930 == 0 || (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25b)) &&
      (__ext_g_bCustomBrush == 0)))) {
    __ext_CImgWnd_MoveBrush(__ext_CImgWnd_c_pImgWndCur,(CRect *)__mk_addr_of(__ext_DAT_1400dd978));
  }
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    __ext_pCVar2 = AfxGetThread();
    __ext_pCVar3 = (CObject *)0x0;
    if (__ext_pCVar2 != (CWinThread *)0x0) {
      __ext_pCVar3 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
    }
    __ext_pCVar3 = AfxDynamicDownCast((CRuntimeClass *)__ext_classCFrameWnd_exref,__ext_pCVar3);
    if (__ext_pCVar3 != (CObject *)0x0) {
      __ext_pCVar4 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)__ext_pCVar3);
      __ext_pCVar3 = AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPBView_classCPBView),(CObject *)__ext_pCVar4);
      if (__ext_pCVar3 != (CObject *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1);
      }
    }
  }
  return;
}
// void __cdecl SetEraseColor(ulong param_1)
// address 140014a70
void param_1_83(uint32_t p0) {
  uint8_t *__ext_puVar1;
  CWinThread *__ext_pCVar2;
  CObject *__ext_pCVar3;
  CView *__ext_pCVar4;
  uint32_t __ext_in_register_0000000c;
  uint32_t __ext_in_EDX;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_68 [32];
  uint64_t local_38;
  uint8_t local_30;
  uint64_t *local_20;
  uint32_t local_18;
  uint32_t local_14;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    local_20 = &local_38;
    __ext_in_EDX = 0x400ad310;
    local_14 = 0;
    local_18 = 8;
    local_38 = (uint64_t)p0;
    __ext_McGenEventWrite_EventWriteTransfer
              (CONCAT44(__ext_in_register_0000000c,p0),(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_ChangeFillColor),__ext_in_R8,2,
               &local_30);
  }
  __ext_crRight = p0;
  if ((__ext_DAT_1400dd970 != 0) &&
     (((__ext_DAT_1400dd930 == 0 || (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25b)) &&
      (__ext_g_bCustomBrush == 0)))) {
    __ext_CImgBrush_RecalcMask(__mk_addr_of(__ext_theImgBrush),__ext_in_EDX);
    if (__ext_DAT_1400dd970 != 0) {
      __ext_CImgWnd_MoveBrush(__ext_CImgWnd_c_pImgWndCur,(CRect *)__mk_addr_of(__ext_DAT_1400dd978));
    }
  }
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    __ext_pCVar2 = AfxGetThread();
    __ext_pCVar3 = (CObject *)0x0;
    if (__ext_pCVar2 != (CWinThread *)0x0) {
      __ext_pCVar3 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
    }
    __ext_pCVar3 = AfxDynamicDownCast((CRuntimeClass *)__ext_classCFrameWnd_exref,__ext_pCVar3);
    if (__ext_pCVar3 != (CObject *)0x0) {
      __ext_pCVar4 = __ext_CFrameWnd_GetActiveView((CFrameWnd *)__ext_pCVar3);
      __ext_pCVar3 = AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPBView_classCPBView),(CObject *)__ext_pCVar4);
      if (__ext_pCVar3 != (CObject *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1);
      }
    }
  }
  return;
}
// int __cdecl AddNewColor(IMG * param_1, ulong param_2)
// address 140014bc8
int param_2_39(IMG * p0, uint32_t p1) {
  uint16_t uVar1;
  uint32_t __ext_UVar2;
  int iVar3;
  uint8_t __ext_BVar4;
  uint32_t __ext_UVar5;
  uint16_t *__ext_puVar6;
  uint64_t uVar7;
  HPALETTE __ext_hPal;
  uint32_t __ext_UVar8;
  PALETTEENTRY local_res8 [2];
  
  __ext_UVar8 = 0xffffffff;
  __ext_hPal = (HPALETTE)0x0;
  if (*(int64_t *)(p0 + 0x48) == 0) {
    return -1;
  }
  __ext_puVar6 = __ext_operator_new(0x404);
  if (__ext_puVar6 == (uint16_t *)0x0) {
    __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
    return -1;
  }
  *__ext_puVar6 = 0x300;
  __ext_UVar2 = GetPaletteEntries(*(HPALETTE *)(*(int64_t *)(p0 + 0x48) + 8),0,0x100,
                            (LPPALETTEENTRY)(uintptr_t)(__ext_puVar6 + 2));
  __ext_puVar6[1] = (short)__ext_UVar2;
  GetPaletteEntries(*(HPALETTE *)(*(int64_t *)(p0 + 0x48) + 8),0,__ext_UVar2 & 0xffff,
                    (LPPALETTEENTRY)(uintptr_t)(__ext_puVar6 + 2));
  local_res8[0].peGreen = (uint8_t)(p1 >> 8);
  local_res8[0].peBlue = (uint8_t)(p1 >> 0x10);
  local_res8[0].peRed = (uint8_t)p1;
  local_res8[0].peFlags = '\0';
  __ext_UVar2 = GetNearestPaletteIndex(*(HPALETTE *)(*(int64_t *)(p0 + 0x48) + 8),p1);
  uVar7 = (uint64_t)__ext_UVar2;
  if (((*(uint8_t *)(__ext_puVar6 + uVar7 * 2 + 2) == local_res8[0].peRed) &&
      (*(uint8_t *)((int64_t)__ext_puVar6 + uVar7 * 4 + 5) == local_res8[0].peGreen)) &&
     (*(uint8_t *)(__ext_puVar6 + uVar7 * 2 + 3) == local_res8[0].peBlue)) goto LAB_140014d77;
  uVar1 = __ext_puVar6[1];
  __ext_UVar2 = (uint32_t)uVar1;
  SelectPalette(*(void * *)(p0 + 0x18),*(HPALETTE *)(p0 + 0x50),0);
  if (uVar1 < 0x100) {
    __ext_BVar4 = ResizePalette(*(HPALETTE *)(*(int64_t *)(p0 + 0x48) + 8),uVar1 + 1);
    if (__ext_BVar4 != 0) goto LAB_140014d1e;
  }
  else {
    __ext_UVar2 = *(int *)(p0 + 0x74) + 0x100;
    iVar3 = *(int *)(p0 + 0x74) + -1;
    *(int *)(p0 + 0x74) = iVar3;
    if (iVar3 < -0xff) {
      *(uint32_t *)(p0 + 0x74) = 0xffffffff;
    }
LAB_140014d1e:
    __ext_UVar5 = SetPaletteEntries(*(HPALETTE *)(*(int64_t *)(p0 + 0x48) + 8),__ext_UVar2,1,local_res8);
    __ext_UVar8 = 0xffffffff;
    if (__ext_UVar5 != 0) {
      __ext_UVar8 = __ext_UVar2;
    }
  }
  if (*(int64_t *)(p0 + 0x48) != 0) {
    __ext_hPal = *(HPALETTE *)(*(int64_t *)(p0 + 0x48) + 8);
  }
  SelectPalette(*(void * *)(p0 + 0x18),__ext_hPal,0);
  RealizePalette(*(void * *)(p0 + 0x18));
LAB_140014d77:
  __ext_operator_delete(__ext_puVar6);
  return __ext_UVar8;
}
// undefined __thiscall CColors(CColors * this)
// address 140014da8
CColors * self_74(CColors * p0) {
  void *__ext_pvVar1;
  AFX_EXCEPTION_LINK local_18 [16];
  
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x18) = 0;
  *(uint32_t *)(p0 + 0x1c) = __ext_DAT_1400deb90;
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_pvVar1 = __ext_operator_new__(0x400);
  *(void **)(p0 + 8) = __ext_pvVar1;
  __ext_pvVar1 = __ext_operator_new__(0x400);
  *(void **)(p0 + 0x10) = __ext_pvVar1;
  AfxTryCleanup();
  if ((*(int64_t *)(p0 + 8) != 0) && (*(int64_t *)(p0 + 0x10) != 0)) {
    __ext_ResetColors(p0,4,true);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CColors * this, uint param_1)
// address 140014e40
void * param_1_84(CColors * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_operator_delete__(*(void **)(p0 + 8));
  }
  if (*(void **)(p0 + 0x10) != (void *)0x0) {
    __ext_operator_delete__(*(void **)(p0 + 0x10));
  }
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: void __thiscall EditColor(CColors * this, int param_1, int param_2)
// address 140014f88
void param_2_40(...) { }
// void __thiscall ~CColorDialog(CColorDialog * this)
// address 14001524c
void self_75(CColorDialog * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014001524c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// STUBBED: void __thiscall ResetColors(CColors * this, int param_1, bool param_2)
// address 140015260
void param_2_41(...) { }
// undefined __fastcall McGenEventWrite_EventWriteTransfer(undefined8 param_1, PCEVENT_DESCRIPTOR param_2, undefined8 param_3, ULONG param_4, PEVENT_DATA_DESCRIPTOR param_5)
// address 1400153f8
void param_5_2(uint64_t p0, PCEVENT_DESCRIPTOR p1, uint64_t p2, uint32_t p3,__Opaque * p4) {
  uint16_t *__ext_puVar1;
  uint32_t __ext_UVar2;
  uint32_t uVar3;
  
  __ext_puVar1 = __ext_DAT_1400d8028;
  __ext_UVar2 = 0;
  if (__ext_DAT_1400d8028 == (uint16_t *)0x0) {
    p4->Ptr = 0;
    uVar3 = 0;
  }
  else {
    p4->Ptr = (uint64_t)__ext_DAT_1400d8028;
    __ext_UVar2 = 2;
    uVar3 = (uint32_t)*__ext_puVar1;
  }
  p4->Size = uVar3;
  p4->Reserved = __ext_UVar2;
  EventWriteTransfer(__ext_Microsoft_Windows_MSPaint_Context,p1,(LPCGUID)0x0,(LPCGUID)0x0,p3,
                     p4);
  return;
}
// STUBBED: void __thiscall InitCursors(CCursorStore * this)
// address 14001545c
void self_76(...) { }
// long __thiscall Execute(CFontSite * this, uint param_1, UI_EXECUTIONVERB param_2, _tagpropertykey * param_3, tagPROPVARIANT * param_4, IUISimplePropertySet * param_5)
// address 1400161a0
long param_5_3(CFontSite * p0, uint32_t p1, UI_EXECUTIONVERB p2, uint8_t * p3, tagPROPVARIANT * p4, IUISimplePropertySet * p5) {
  IPropertyStore *__ext_pIVar1;
  int iVar2;
  CTedit *__ext_pCVar3;
  int64_t __ext_LVar4;
  long lVar5;
  uint8_t __ext_auStack_e8 [32];
  IPropertyStore *local_c8;
  uint64_t local_c0;
  int64_t __ext_lStack_b8;
  uint64_t local_b0;
  uint64_t local_a8;
  uint32_t local_98 [32];
  uint64_t local_18;
  
  local_a8 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_e8;
  lVar5 = -0x7fffbffb;
  if (p1 == 0x5a3d) {
    if (p2 == 0) {
      __ext_pCVar3 = __ext__GetTextEdit();
      if (__ext_pCVar3 != (CTedit *)0x0) {
        local_c0 = 0;
        __ext_lStack_b8 = 0;
        local_b0 = 0;
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p5,__mk_addr_of(__ext_UI_PKEY_FontProperties_ChangedProperties),&local_c0);
        if (-1 < iVar2) {
          local_c8 = (IPropertyStore *)0x0;
          if (__ext_lStack_b8 != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (__ext_lStack_b8,__mk_addr_of(__ext__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99),&local_c8);
          }
          __ext_pIVar1 = local_c8;
          iVar2 = 0x74;
          __ext_memset(local_98,0,0x74);
          __ext_CharFormat2FromIPropStore(__ext_pIVar1,(CHARFORMAT2W *)local_98,iVar2);
          __ext_LVar4 = SendMessageW(*(void * *)(__ext_pCVar3 + 0xc0),0xe,0,0);
          if ((int)__ext_LVar4 == 0) {
            local_98[0] = 0x74;
            SendMessageW(*(void * *)(__ext_pCVar3 + 0xc0),0x444,0,(int64_t)local_98);
          }
          local_98[0] = 0x74;
          SendMessageW(*(void * *)(__ext_pCVar3 + 0xc0),0x444,1,(int64_t)local_98);
          __ext_CWnd_SetFocus((CWnd *)(__ext_pCVar3 + 0x80));
          if (local_c8 != (IPropertyStore *)0x0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          }
        }
        PropVariantClear((PROPVARIANT *)&local_c0);
      }
    }
    else if ((p2 == 1) || (p2 == 2)) {
      lVar5 = 0;
    }
  }
  return lVar5;
}
// STUBBED: long __thiscall UpdateProperty(CFontSite * this, uint param_1, _tagpropertykey * param_2, tagPROPVARIANT * param_3, tagPROPVARIANT * param_4)
// address 140016360
long param_4_14(...) { return {}; }
// long __cdecl UIInitPropertyFromString<TUIPROPERTYKEY<31>>(TUIPROPERTYKEY<31> * param_1, ushort * param_2, tagPROPVARIANT * param_3)
// address 140016614
long param_3_33(uint8_t * p0, uint16_t * p1, tagPROPVARIANT * p2) {
  uint64_t __ext_cb;
  int64_t lVar1;
  void * __ext__Dst;
  uint32_t uVar2;
  
  uVar2 = ~-(uint32_t)(p1 != (uint16_t *)0x0) & 0x80070057;
  if (p1 != (uint16_t *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (p1[lVar1] != 0);
    __ext_cb = lVar1 * 2 + 2;
    __ext__Dst = CoTaskMemAlloc(__ext_cb);
    *(void * *)(p2 + 8) = __ext__Dst;
    uVar2 = ~-(uint32_t)(__ext__Dst != (void *)0x0) & 0x8007000e;
    if (__ext__Dst != (void *)0x0) {
      memcpy_s(__ext__Dst,__ext_cb,p1,__ext_cb);
      *(uint16_t *)p2 = 0x1f;
    }
  }
  if ((int)uVar2 < 0) {
    *(uint64_t *)p2 = 0;
    *(uint64_t *)(p2 + 8) = 0;
    *(uint64_t *)(p2 + 0x10) = 0;
  }
  return uVar2;
}
// STUBBED: void __cdecl ResetSysBrushes(void)
// address 14001682c
void ResetSysBrushes(...) { }
// CBrush * __cdecl GetSysBrush(uint param_1)
// address 14001687c
CBrush * param_1_85(uint32_t p0) {
  uint32_t __ext_color;
  int iVar1;
  CGdiObject *self;
  void * __ext_pHVar2;
  
  if ((__mk_addr_of(__ext_DAT_1400dece8))[p0] == 0) {
    if (p0 < 0x19) {
      __ext_color = GetSysColor(p0);
    }
    else {
      __ext_color = *(uint32_t *)(__mk_addr_of(__ext_DAT_1400adb00) + (uint64_t)(p0 - 0x19) * 4);
    }
    self = __ext_operator_new(0x10);
    if (self == (CGdiObject *)0x0) {
      self = (CGdiObject *)0x0;
    }
    else {
      *(uint64_t *)(self + 8) = 0;
      *(uint8_t ***)self = __ext_CBrush_vftable;
    }
    (__mk_addr_of(__ext_DAT_1400dece8))[p0] = (uint8_t)(uintptr_t)(self);
    if (self == (CGdiObject *)0x0) {
      __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
    }
    else {
      __ext_pHVar2 = CreateSolidBrush(__ext_color);
      iVar1 = __ext_CGdiObject_Attach(self,__ext_pHVar2);
      if (iVar1 == 0) {
        __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x1a;
        if ((__mk_addr_of(__ext_DAT_1400dece8))[p0] != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)((__mk_addr_of(__ext_DAT_1400dece8))[p0],1);
        }
        (__mk_addr_of(__ext_DAT_1400dece8))[p0] = 0;
      }
    }
  }
  return (CBrush *)(__mk_addr_of(__ext_DAT_1400dece8))[p0];
}
// CString __cdecl StripExtension(ushort * param_1)
// address 14001698c
uint16_t * param_1_86(uint16_t * p0) {
  uint16_t *__ext_in_RDX;
  uint8_t __ext_auStackY_888 [32];
  uint16_t local_828 [256];
  uint16_t local_628 [256];
  uint16_t local_428 [520];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_888;
  _wsplitpath_s(__ext_in_RDX,local_428,0x203,local_828,0x100,local_628,0x100,(uint16_t *)0x0,0);
  __ext_StringCchCatW((uint16_t *)local_428,0x203,(uint16_t *)local_828);
  __ext_StringCchCatW((uint16_t *)local_428,0x203,(uint16_t *)local_628);
  __ext_CString_CString((CString *)p0,(uint16_t *)local_428);
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CBrush * this, uint param_1)
// address 140016a70
void * param_1_87(CBrush * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~Bitmap(Bitmap * this)
// address 140016ab8
void self_77(Bitmap * p0) {
  *(uint8_t ***)p0 = __ext_Image_vftable;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140016ac6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  GdipDisposeImage(*(uint64_t *)(p0 + 8));
  return;
}
// void * __thiscall `scalar_deleting_destructor'(Brush * this, uint param_1)
// address 140016ae0
void * param_1_88(Brush * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  GdipDeleteBrush(*(uint64_t *)(p0 + 8));
  if ((p1 & 1) != 0) {
    GdipFree(p0);
  }
  return p0;
}
// Brush * __thiscall Clone(Brush * this)
// address 140016b40
Brush * self_78(Brush * p0) {
  uint32_t uVar1;
  int iVar2;
  Brush *__ext_pBVar3;
  uint64_t local_res8;
  
  local_res8 = 0;
  iVar2 = GdipCloneBrush(*(uint64_t *)(p0 + 8),&local_res8);
  if (iVar2 != 0) {
    *(int *)(p0 + 0x10) = iVar2;
  }
  __ext_pBVar3 = (Brush *)GdipAlloc(0x18);
  if (__ext_pBVar3 == (Brush *)0x0) {
    __ext_pBVar3 = (Brush *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pBVar3 = __ext__vftable_;
    *(uint64_t *)(__ext_pBVar3 + 8) = local_res8;
    *(uint32_t *)(__ext_pBVar3 + 0x10) = uVar1;
  }
  if (__ext_pBVar3 == (Brush *)0x0) {
    GdipDeleteBrush(local_res8);
  }
  return __ext_pBVar3;
}
// void * __thiscall `scalar_deleting_destructor'(Image * this, uint param_1)
// address 140016bd0
void * param_1_89(Image * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  GdipDisposeImage(*(uint64_t *)(p0 + 8));
  if ((p1 & 1) != 0) {
    GdipFree(p0);
  }
  return p0;
}
// Image * __thiscall Clone(Image * this)
// address 140016c30
Image * self_79(Image * p0) {
  uint32_t uVar1;
  int iVar2;
  Image *__ext_pIVar3;
  uint64_t local_res8 [4];
  
  local_res8[0] = 0;
  iVar2 = GdipCloneImage(*(uint64_t *)(p0 + 8),local_res8);
  if (iVar2 != 0) {
    *(int *)(p0 + 0x10) = iVar2;
  }
  __ext_pIVar3 = (Image *)GdipAlloc(0x18);
  if (__ext_pIVar3 == (Image *)0x0) {
    __ext_pIVar3 = (Image *)0x0;
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x10);
    *(uint8_t ***)__ext_pIVar3 = __ext__vftable_;
    *(uint64_t *)(__ext_pIVar3 + 8) = local_res8[0];
    *(uint32_t *)(__ext_pIVar3 + 0x10) = uVar1;
  }
  return __ext_pIVar3;
}
// void __thiscall ~CBrush(CBrush * this)
// address 140016ca4
void self_80(CBrush * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CImageAttr * this, uint param_1)
// address 140016cc0
void * param_1_90(CImageAttr * p0, uint32_t p1) {
  __ext_CString_CString((CString *)(p0 + 200));
  __ext_CString_CString((CString *)(p0 + 0xc0));
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CImageAttr(CImageAttr * this)
// address 140016d30
void self_81(CImageAttr * p0) {
  __ext_CString_CString((CString *)(p0 + 200));
  __ext_CString_CString((CString *)(p0 + 0xc0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140016d67. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall DoDataExchange(CImageAttr * this, CDataExchange * param_1)
// address 140016d80
void param_1_91(CImageAttr * p0, CDataExchange * p1) {
  CString *__ext_pCVar1;
  CString *__ext_pCVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  CImageAttr *__ext_this_00;
  CDataExchange *__ext_this_01;
  int __ext_nNumerator;
  uint32_t local_res8 [2];
  double local_res10;
  
  if (*(int *)p1 == 0) {
    __ext_this_00 = p0;
    __ext_FixedFloatPtToString(p0,(CString *)(p0 + 0xc0),*(uint32_t *)(p0 + 0xe8));
    __ext_FixedFloatPtToString(__ext_this_00,(CString *)(p0 + 200),*(uint32_t *)(p0 + 0xe4));
  }
  else {
    local_res8[0] = 0;
    iVar3 = *(int *)(p0 + 0xd4);
    local_res10 = 0.0;
    if (iVar3 == 0) {
      DDX_Text(p1,0x108,local_res8);
      DDV_MinMaxLong(p1,local_res8[0],1,99999);
      DDX_Text(p1,0x10a,local_res8);
      DDV_MinMaxLong(p1,local_res8[0],1,99999);
    }
    else {
      if (iVar3 == 1) {
        DDX_Text(p1,0x108,&local_res10);
        __ext_nNumerator = 10000;
        iVar3 = MulDiv(1,10000,*(int *)(p0 + 0xec) * 0xfe);
        iVar4 = MulDiv(99999,10000,*(int *)(p0 + 0xec) * 0xfe);
        DDV_MinMaxDouble(p1,&local_res10,(double)iVar3,(double)iVar4);
        DDX_Text(p1,0x10a,&local_res10);
        iVar4 = MulDiv(1,10000,*(int *)(p0 + 0xf0) * 0xfe);
        iVar3 = *(int *)(p0 + 0xf0) * 0xfe;
      }
      else {
        if (iVar3 != 2) goto LAB_140017021;
        DDX_Text(p1,0x108,&local_res10);
        __ext_nNumerator = 100;
        iVar3 = MulDiv(1,100,*(int *)(p0 + 0xec));
        iVar4 = MulDiv(99999,100,*(int *)(p0 + 0xec));
        DDV_MinMaxDouble(p1,&local_res10,(double)iVar3,(double)iVar4);
        DDX_Text(p1,0x10a,&local_res10);
        iVar4 = MulDiv(1,100,*(int *)(p0 + 0xf0));
        iVar3 = *(int *)(p0 + 0xf0);
      }
      iVar3 = MulDiv(99999,__ext_nNumerator,iVar3);
      DDV_MinMaxDouble(p1,&local_res10,(double)iVar4,(double)iVar3);
    }
  }
LAB_140017021:
  __ext_pCVar1 = (CString *)(p0 + 0xc0);
  DDX_Text(p1,0x108,__ext_pCVar1);
  DDV_MaxChars(p1,__ext_pCVar1,5);
  __ext_pCVar2 = (CString *)(p0 + 200);
  DDX_Text(p1,0x10a,__ext_pCVar2);
  __ext_this_01 = p1;
  DDV_MaxChars(p1,__ext_pCVar2,5);
  if (*(int *)p1 != 0) {
    uVar5 = __ext_StringToFixedFloatPt((CImageAttr *)__ext_this_01,__ext_pCVar1);
    *(uint32_t *)(p0 + 0xe8) = uVar5;
    uVar5 = __ext_StringToFixedFloatPt((CImageAttr *)__ext_this_01,__ext_pCVar2);
    *(uint32_t *)(p0 + 0xe4) = uVar5;
  }
  return;
}
// ulong __thiscall StringToFixedFloatPt(CImageAttr * this, CString * param_1)
// address 1400170cc
uint32_t param_1_92(CImageAttr * p0, CString * p1) {
  uint16_t * __ext_lpString;
  int iVar1;
  int iVar2;
  int iVar3;
  uint16_t *__ext__Str;
  uint64_t uVar4;
  uint32_t local_res8;
  uint32_t __ext_uStackX_c;
  
  iVar3 = 0;
  __ext__local_res8 = CONCAT44((int)((uint64_t)p0 >> 0x20),0x2e);
  iVar2 = 0;
  GetLocaleInfoW(0x400,0xe,(uint16_t *)&local_res8,2);
  if (*(int *)(*(int64_t *)p1 + -8) != 0) {
    iVar1 = __ext_CString_Find(p1,(uint16_t)local_res8);
    __ext__Str = (uint16_t *)__ext_CString_GetBuffer(p1,1);
    iVar2 = _wtoi(__ext__Str);
    iVar2 = iVar2 * 1000;
    if (-1 < iVar1) {
      __ext_lpString = __ext__Str + (iVar1 + 1);
      iVar3 = lstrlenW(__ext_lpString);
      if (2 < iVar3) {
        __ext_lpString[2] = L'\0';
      }
      iVar3 = _wtoi(__ext_lpString);
      iVar3 = iVar3 * 10;
      iVar1 = lstrlenW(__ext_lpString);
      if (iVar1 < 2) {
        uVar4 = (uint64_t)(2 - iVar1);
        do {
          iVar3 = iVar3 * 10;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
  }
  return iVar3 + iVar2;
}
// void __thiscall FixedFloatPtToString(CImageAttr * this, CString * param_1, ulong param_2)
// address 1400171d8
void param_2_42(CImageAttr * p0, CString * p1, uint32_t p2) {
  uint16_t *__ext_puVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint16_t local_res18 [8];
  
  local_res18[0] = L'.';
  local_res18[1] = L'\0';
  uVar2 = (p2 + 5) % 1000;
  GetLocaleInfoW(0x400,0xe,local_res18,2);
  __ext_puVar1 = __ext_CString_GetBufferSetLength(p1,0x18);
  uVar3 = (uint64_t)((p2 + 5) / 1000);
  if (uVar2 < 10) {
    __ext_StringCchPrintfW(__ext_puVar1,0x18,(uint16_t *)L"%u",uVar3);
  }
  else {
    __ext_StringCchPrintfW(__ext_puVar1,0x18,(uint16_t *)L"%u%s%02u",uVar3,local_res18,uVar2 / 10);
  }
  __ext_CString_ReleaseBuffer(p1,-1);
  return;
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 1400172b0
AFX_MSGMAP * CImageAttr_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CImageAttr * this)
// address 1400172c0
AFX_MSGMAP * self_82(CImageAttr * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// void __thiscall UpdateResolutionString(CImageAttr * this)
// address 1400172d0
void self_83(CImageAttr * p0) {
  CWnd *__ext_this_00;
  uint8_t __ext_auStackY_158 [32];
  uint16_t *local_118;
  uint16_t *local_110;
  uint64_t local_108;
  uint16_t local_f8 [56];
  uint16_t local_88 [56];
  uint64_t local_18;
  
  local_108 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_158;
  __ext_this_00 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x431);
  if ((*(int *)(p0 + 0xec) == 0) || (*(int *)(p0 + 0xf0) == 0)) {
    __ext_CString_CString((CString *)&local_118);
    __ext_CString_LoadStringW((CString *)&local_118,0xc36f);
    __ext_CWnd_SetWindowTextW(__ext_this_00,local_118);
  }
  else {
    __ext_memset(local_88,0,100);
    __ext_memset(local_f8,0,100);
    __ext_CString_CString((CString *)&local_118);
    local_110 = local_f8;
    MulDiv(*(int *)(p0 + 0xec),0xfe,10000);
    __ext_StringCchPrintfW(local_f8,0x32,(uint16_t *)L"%d");
    __ext_CString_LoadStringW((CString *)&local_118,0xc372);
    FormatMessageW(0x2400,local_118,0,0,local_88,0x32,(va_list *)&local_110);
    __ext_CWnd_SetWindowTextW(__ext_this_00,(uint16_t *)local_88);
  }
  __ext_CString_CString((CString *)&local_118);
  return;
}
// int __thiscall OnInitDialog(CImageAttr * this)
// address 140017480
int self_84(CImageAttr * p0) {
  uint8_t bVar1;
  uint32_t __ext_DVar2;
  int iVar3;
  CWnd *__ext_this_00;
  CWnd *__ext_this_01;
  AFX_MODULE_STATE *__ext_pAVar4;
  void * __ext_hFile;
  uint64_t *__ext_puVar5;
  uint16_t * __ext_pWVar6;
  uint8_t bVar7;
  uint8_t __ext_auStackY_198 [32];
  uint16_t *local_158;
  uint64_t local_150;
  void * local_148;
  uint16_t * local_140;
  CString local_138 [8];
  uint8_t local_130;
  uint8_t local_128;
  uint16_t *local_120;
  uint64_t local_118;
  uint64_t local_110;
  uint8_t local_108;
  uint16_t local_f8 [96];
  uint64_t local_38;
  
  local_110 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_198;
  __ext_CDialog_OnInitDialog((CDialog *)p0);
  __ext_this_00 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x42f);
  __ext_this_01 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x430);
  bVar1 = false;
  bVar7 = false;
  __ext_pAVar4 = AfxGetModuleState();
  if (*(int *)(*(int64_t *)(*(int64_t *)(__ext_pAVar4 + 8) + 0x630) + -8) != 0) {
    __ext_pAVar4 = AfxGetModuleState();
    __ext_CString_CString((CString *)&local_140,(CString *)(*(int64_t *)(__ext_pAVar4 + 8) + 0x630));
    __ext_hFile = CreateFileW(local_140,0x80000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(void *)0x0);
    if (__ext_hFile != (void *)0xffffffffffffffff) {
      __ext_CString_CString((CString *)&local_158);
      __ext_CString_CString((CString *)&local_150);
      __ext_DVar2 = GetFileSize(__ext_hFile,(LPDWORD)0x0);
      bVar7 = __ext_DVar2 != 0xffffffff;
      if (bVar7) {
        __ext_puVar5 = (uint64_t *)__ext_FormatFileSize((uint32_t)(uintptr_t)local_138,0xc371,__ext_DVar2);
        __ext_CWnd_SetWindowTextW(__ext_this_01,(uint16_t *)*__ext_puVar5);
        __ext_CString_CString(local_138);
      }
      bVar1 = true;
      GetFileTime(__ext_hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_130);
      FileTimeToLocalFileTime(&local_130,&local_128);
      FileTimeToSystemTime(&local_128,&local_108);
      iVar3 = GetDateFormatW(0x400,0x41,&local_108,(uint16_t *)0x0,(uint16_t *)0x0,0);
      __ext_pWVar6 = (uint16_t *)__ext_CString_GetBuffer((CString *)&local_158,iVar3);
      GetDateFormatW(0x400,0x41,&local_108,(uint16_t *)0x0,__ext_pWVar6,iVar3);
      iVar3 = GetTimeFormatW(0x400,2,&local_108,(uint16_t *)0x0,(uint16_t *)0x0,0);
      __ext_pWVar6 = (uint16_t *)__ext_CString_GetBuffer((CString *)&local_150,iVar3);
      GetTimeFormatW(0x400,2,&local_108,(uint16_t *)0x0,__ext_pWVar6,iVar3);
      __ext_CString_ReleaseBuffer((CString *)&local_158,-1);
      __ext_CString_ReleaseBuffer((CString *)&local_150,-1);
      __ext_CString_CString((CString *)&local_148);
      __ext_CString_LoadStringW((CString *)&local_148,0xc370);
      local_120 = local_158;
      local_118 = local_150;
      FormatMessageW(0x2400,local_148,0,0,local_f8,0x60,(va_list *)&local_120);
      __ext_CWnd_SetWindowTextW(__ext_this_00,(uint16_t *)local_f8);
      __ext_CloseHandle(__ext_hFile);
      __ext_CString_CString((CString *)&local_148);
      __ext_CString_CString((CString *)&local_150);
      __ext_CString_CString((CString *)&local_158);
    }
    __ext_CString_CString((CString *)&local_140);
    if ((bVar1) && (bVar7)) goto LAB_140017878;
  }
  __ext_CString_CString((CString *)&local_158);
  __ext_CString_LoadStringW((CString *)&local_158,0xc36f);
  if (!bVar1) {
    __ext_CWnd_SetWindowTextW(__ext_this_00,local_158);
  }
  if (!bVar7) {
    __ext_CWnd_SetWindowTextW(__ext_this_01,local_158);
  }
  __ext_CString_CString((CString *)&local_158);
LAB_140017878:
  __ext_UpdateResolutionString(p0);
  iVar3 = 0x406;
  if (*(int *)(p0 + 0xd4) != 0) {
    iVar3 = (*(int *)(p0 + 0xd4) != 1) + 0x404;
  }
  __ext_CWnd_CheckRadioButton((CWnd *)p0,0x404,0x406,iVar3);
  __ext_CWnd_CheckRadioButton((CWnd *)p0,0x437,0x438,0x438 - (uint32_t)(*(int *)(p0 + 0xd0) != 0));
  *(uint32_t *)(p0 + 0xf4) = __ext_crTrans;
  return 1;
}
// void __thiscall OnOK(CImageAttr * this)
// address 140017920
void self_85(CImageAttr * p0) {
  int iVar1;
  
  __ext_CDialog_OnOK((CDialog *)p0);
  __ext_ConvertWidthHeight(p0,true);
  iVar1 = __ext_CWnd_GetCheckedRadioButton((CWnd *)p0,0x437,0x438);
  *(uint32_t *)(p0 + 0xd0) = (uint32_t)(iVar1 == 0x437);
  return;
}
// void __thiscall OnDefault(CImageAttr * this)
// address 140017980
void self_86(CImageAttr * p0) {
  uint32_t local_res10 [2];
  uint32_t local_res18 [4];
  
  __ext_PBGetDefDims((int *)local_res18,(int *)local_res10);
  __ext_SetWidthHeight(p0,local_res18[0],local_res10[0],0,0);
  return;
}
// void __thiscall SetWidthHeight(CImageAttr * this, ulong param_1, ulong param_2, ulong param_3, ulong param_4)
// address 1400179c0
void param_4_15(CImageAttr * p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4) {
  uint8_t __ext_BVar1;
  
  *(uint32_t *)(p0 + 0xec) = p3;
  *(uint32_t *)(p0 + 0xf0) = p4;
  *(uint32_t *)(p0 + 0xe0) = p1 * 1000;
  *(uint32_t *)(p0 + 0xdc) = p2 * 1000;
  if (p3 == 0) {
    *(int *)(p0 + 0xec) = __ext_DAT_1400decbc * 10;
  }
  if (p4 == 0) {
    *(int *)(p0 + 0xf0) = __ext_DAT_1400decc0 * 10;
  }
  __ext_PelsToCurrentUnit(p0);
  if (*(void * *)(p0 + 0x40) != (void *)0x0) {
    __ext_BVar1 = IsWindow(*(void * *)(p0 + 0x40));
    if (__ext_BVar1 != 0) {
      __ext_CWnd_UpdateData((CWnd *)p0,0);
      __ext_UpdateResolutionString(p0);
    }
  }
  return;
}
// void __thiscall ConvertWidthHeight(CImageAttr * this, bool param_1)
// address 140017a68
void param_1_93(CImageAttr * p0, uint8_t p1) {
  int iVar1;
  int iVar2;
  int __ext_nDenominator;
  
  if (*(int *)(p0 + 0xd8) == 0) {
    return;
  }
  if (!p1) {
    __ext_CWnd_UpdateData((CWnd *)p0,1);
  }
  if (*(int *)(p0 + 0xd4) == 1) {
    iVar1 = MulDiv(*(int *)(p0 + 0xe8),*(int *)(p0 + 0xec) * 0xfe,10000);
    iVar2 = *(int *)(p0 + 0xf0) * 0xfe;
    __ext_nDenominator = 10000;
  }
  else {
    if (*(int *)(p0 + 0xd4) != 2) {
      *(uint32_t *)(p0 + 0xe0) = *(uint32_t *)(p0 + 0xe8);
      iVar2 = *(int *)(p0 + 0xe4);
      goto LAB_140017b2d;
    }
    iVar1 = MulDiv(*(int *)(p0 + 0xe8),*(int *)(p0 + 0xec),100);
    iVar2 = *(int *)(p0 + 0xf0);
    __ext_nDenominator = 100;
  }
  *(int *)(p0 + 0xe0) = iVar1;
  iVar2 = MulDiv(*(int *)(p0 + 0xe4),iVar2,__ext_nDenominator);
LAB_140017b2d:
  *(int *)(p0 + 0xdc) = iVar2;
  *(uint32_t *)(p0 + 0xd8) = 0;
  return;
}
// void __thiscall PelsToCurrentUnit(CImageAttr * this)
// address 140017b48
void self_87(CImageAttr * p0) {
  int iVar1;
  int iVar2;
  int __ext_nNumerator;
  
  if (*(int *)(p0 + 0xd4) == 1) {
    iVar2 = MulDiv(*(int *)(p0 + 0xe0),10000,*(int *)(p0 + 0xec) * 0xfe);
    iVar1 = *(int *)(p0 + 0xf0) * 0xfe;
    __ext_nNumerator = 10000;
  }
  else {
    if (*(int *)(p0 + 0xd4) != 2) {
      *(uint32_t *)(p0 + 0xe8) = (*(uint32_t *)(p0 + 0xe0) / 1000) * 1000;
      iVar1 = (*(uint32_t *)(p0 + 0xdc) / 1000) * 1000;
      goto LAB_140017c09;
    }
    iVar2 = MulDiv(*(int *)(p0 + 0xe0),100,*(int *)(p0 + 0xec));
    iVar1 = *(int *)(p0 + 0xf0);
    __ext_nNumerator = 100;
  }
  *(int *)(p0 + 0xe8) = iVar2;
  iVar1 = MulDiv(*(int *)(p0 + 0xdc),__ext_nNumerator,iVar1);
LAB_140017c09:
  *(int *)(p0 + 0xe4) = iVar1;
  return;
}
// void __thiscall OnInches(CImageAttr * this)
// address 140017c20
void self_88(CImageAttr * p0) {
  __ext_SetNewUnits(p0,1);
  return;
}
// void __thiscall OnCentimeters(CImageAttr * this)
// address 140017c30
void self_89(CImageAttr * p0) {
  __ext_SetNewUnits(p0,2);
  return;
}
// void __thiscall OnPixels(CImageAttr * this)
// address 140017c40
void self_90(CImageAttr * p0) {
  __ext_SetNewUnits(p0,0);
  return;
}
// void __thiscall SetNewUnits(CImageAttr * this, eUNITS param_1)
// address 140017c50
void param_1_94(CImageAttr * p0, eUNITS p1) {
  if (p1 != *(eUNITS *)(p0 + 0xd4)) {
    __ext_ConvertWidthHeight(p0,false);
    *(eUNITS *)(p0 + 0xd4) = p1;
    __ext_PelsToCurrentUnit(p0);
    __ext_CWnd_UpdateData((CWnd *)p0,0);
  }
  return;
}
// void __thiscall OnChangeWidth(CImageAttr * this)
// address 140017ca0
void self_91(CImageAttr * p0) {
  *(uint32_t *)(p0 + 0xd8) = 1;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CStretchSkewDlg * this, uint param_1)
// address 140017cc0
void * param_1_95(CStretchSkewDlg * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CStretchSkewDlg(CStretchSkewDlg * this)
// address 140017d00
void self_92(CStretchSkewDlg * p0) {
  CWnd *__ext_pCVar1;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fb);
  __ext_ClearAccessibleName(p0,__ext_pCVar1);
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fc);
  __ext_ClearAccessibleName(p0,__ext_pCVar1);
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fd);
  __ext_ClearAccessibleName(p0,__ext_pCVar1);
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fe);
  __ext_ClearAccessibleName(p0,__ext_pCVar1);
  if (*(int64_t *)(p0 + 0xc0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140017dbf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDialog_CDialog((CDialog *)p0);
  return;
}
// void __thiscall DoDataExchange(CStretchSkewDlg * this, CDataExchange * param_1)
// address 140017de0
void param_1_96(CStretchSkewDlg * p0, CDataExchange * p1) {
  CStretchSkewDlg *__ext_pCVar1;
  CStretchSkewDlg *__ext_pCVar2;
  uint32_t uVar3;
  int iVar4;
  
  __ext_pCVar1 = p0 + 0xd0;
  __ext_pCVar2 = p0 + 0xd4;
  if (p0[0xd8] == (CStretchSkewDlg)0x0) {
    if (p0[0xd9] == (CStretchSkewDlg)0x0) {
      DDX_Text(p1,0x3fc,(uint32_t *)__ext_pCVar1);
      __ext_DDV_MinMaxInt(p1,*(uint32_t *)__ext_pCVar1,1,99999);
      DDX_Text(p1,0x3fb,(uint32_t *)__ext_pCVar2);
      iVar4 = 99999;
      goto LAB_140017f72;
    }
    DDX_Text(p1,0x3fb,(uint32_t *)__ext_pCVar2);
    __ext_DDV_MinMaxInt(p1,*(uint32_t *)__ext_pCVar2,1,99999);
    DDX_Text(p1,0x3fc,(uint32_t *)__ext_pCVar1);
    iVar4 = 99999;
  }
  else {
    if (p0[0xd9] == (CStretchSkewDlg)0x0) {
      DDX_Text(p1,0x3fc,(uint32_t *)__ext_pCVar1);
      __ext_DDV_MinMaxInt(p1,*(uint32_t *)__ext_pCVar1,1,500);
      DDX_Text(p1,0x3fb,(uint32_t *)__ext_pCVar2);
      iVar4 = 500;
LAB_140017f72:
      uVar3 = *(uint32_t *)__ext_pCVar2;
      goto LAB_140017f75;
    }
    DDX_Text(p1,0x3fb,(uint32_t *)__ext_pCVar2);
    __ext_DDV_MinMaxInt(p1,*(uint32_t *)__ext_pCVar2,1,500);
    DDX_Text(p1,0x3fc,(uint32_t *)__ext_pCVar1);
    iVar4 = 500;
  }
  uVar3 = *(uint32_t *)__ext_pCVar1;
LAB_140017f75:
  __ext_DDV_MinMaxInt(p1,uVar3,1,iVar4);
  DDX_Text(p1,0x3fd,(int *)(p0 + 200));
  __ext_DDV_MinMaxInt(p1,*(int *)(p0 + 200),-0x59,0x59);
  DDX_Text(p1,0x3fe,(int *)(p0 + 0xcc));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140018009. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_DDV_MinMaxInt(p1,*(int *)(p0 + 0xcc),-0x59,0x59);
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CStretchSkewDlg * this)
// address 140018020
AFX_MSGMAP * self_93(CStretchSkewDlg * p0) {
  return __mk_addr_of(__ext_messageMap);
}
// void __thiscall OnChangeStretchHorz(CStretchSkewDlg * this)
// address 140018030
void self_94(CStretchSkewDlg * p0) {
  uint32_t uVar1;
  double dVar2;
  int local_res8 [8];
  
  p0[0xd9] = (CStretchSkewDlg)0x1;
  uVar1 = __ext_CWnd_IsDlgButtonChecked((CWnd *)p0,0x44c);
  if (uVar1 == 1) {
    uVar1 = __ext_CWnd_GetDlgItemInt((CWnd *)p0,0x3fb,local_res8,0);
    *(uint32_t *)(p0 + 0xd4) = uVar1;
    if (local_res8[0] != 0) {
      if (p0[0xd8] == (CStretchSkewDlg)0x0) {
        if ((*(uint32_t *)(p0 + 0xdc) != 0) &&
           (dVar2 = (double)*(uint32_t *)(p0 + 0xdc) / (double)*(uint32_t *)(p0 + 0xe0),
           dVar2 != __ext____real_0000000000000000)) {
          *(int *)(p0 + 0xd0) = (int)(int64_t)((double)uVar1 / dVar2);
        }
      }
      else {
        *(uint32_t *)(p0 + 0xd0) = uVar1;
      }
      __ext_CWnd_UpdateData((CWnd *)p0,0);
    }
  }
  return;
}
// void __thiscall OnChangeStretchVert(CStretchSkewDlg * this)
// address 140018100
void self_95(CStretchSkewDlg * p0) {
  uint32_t uVar1;
  double dVar2;
  int local_res8 [8];
  
  p0[0xd9] = (CStretchSkewDlg)0x0;
  uVar1 = __ext_CWnd_IsDlgButtonChecked((CWnd *)p0,0x44c);
  if (uVar1 == 1) {
    uVar1 = __ext_CWnd_GetDlgItemInt((CWnd *)p0,0x3fc,local_res8,0);
    *(uint32_t *)(p0 + 0xd0) = uVar1;
    if (local_res8[0] != 0) {
      if (p0[0xd8] == (CStretchSkewDlg)0x0) {
        if ((*(uint32_t *)(p0 + 0xdc) != 0) &&
           (dVar2 = (double)*(uint32_t *)(p0 + 0xdc) / (double)*(uint32_t *)(p0 + 0xe0),
           dVar2 != __ext____real_0000000000000000)) {
          *(int *)(p0 + 0xd4) = (int)(int64_t)((double)uVar1 * dVar2);
        }
      }
      else {
        *(uint32_t *)(p0 + 0xd4) = uVar1;
      }
      __ext_CWnd_UpdateData((CWnd *)p0,0);
    }
  }
  return;
}
// void __thiscall OnClickMaintainAspectRatio(CStretchSkewDlg * this)
// address 1400181d0
void self_96(CStretchSkewDlg * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  double dVar3;
  int local_res10 [6];
  
  uVar1 = __ext_CWnd_IsDlgButtonChecked((CWnd *)p0,0x44c);
  if (uVar1 != 1) {
    return;
  }
  if (p0[0xd8] == (CStretchSkewDlg)0x0) {
    if ((*(int *)(p0 + 0xd4) == *(int *)(p0 + 0xdc)) &&
       (*(int *)(p0 + 0xd0) == *(int *)(p0 + 0xe0))) {
      return;
    }
    uVar1 = __ext_CWnd_GetDlgItemInt((CWnd *)p0,0x3fc,local_res10,0);
    *(uint32_t *)(p0 + 0xd0) = uVar1;
    if (((local_res10[0] == 0) || (*(uint32_t *)(p0 + 0xdc) == 0)) ||
       (dVar3 = (double)*(uint32_t *)(p0 + 0xdc) / (double)*(uint32_t *)(p0 + 0xe0),
       dVar3 == __ext____real_0000000000000000)) goto LAB_1400182d2;
    if (p0[0xd9] == (CStretchSkewDlg)0x0) {
      uVar2 = (uint32_t)(int64_t)((double)uVar1 * dVar3);
      goto LAB_1400182cc;
    }
    uVar2 = (uint32_t)(int64_t)((double)*(uint32_t *)(p0 + 0xd4) / dVar3);
  }
  else {
    if (p0[0xd9] == (CStretchSkewDlg)0x0) {
      uVar2 = *(uint32_t *)(p0 + 0xd0);
LAB_1400182cc:
      *(uint32_t *)(p0 + 0xd4) = uVar2;
      goto LAB_1400182d2;
    }
    uVar2 = *(uint32_t *)(p0 + 0xd4);
  }
  *(uint32_t *)(p0 + 0xd0) = uVar2;
LAB_1400182d2:
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  return;
}
// void __thiscall OnPercentage(CStretchSkewDlg * this)
// address 1400182f0
void self_97(CStretchSkewDlg * p0) {
  p0[0xd8] = (CStretchSkewDlg)0x1;
  *(uint32_t *)(p0 + 0xd4) = 100;
  *(uint32_t *)(p0 + 0xd0) = 100;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014001830a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  return;
}
// void __thiscall OnImageUnits(CStretchSkewDlg * this)
// address 140018320
void self_98(CStretchSkewDlg * p0) {
  *(uint32_t *)(p0 + 0xd4) = *(uint32_t *)(p0 + 0xdc);
  *(uint32_t *)(p0 + 0xd0) = *(uint32_t *)(p0 + 0xe0);
  p0[0xd8] = (CStretchSkewDlg)0x0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140018341. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  return;
}
// int __thiscall OnInitDialog(CStretchSkewDlg * this)
// address 140018360
int self_99(CStretchSkewDlg * p0) {
  CWnd *__ext_pCVar1;
  
  CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_AccPropServices),(LPUNKNOWN)0x0,3,
                   (IID *)__mk_addr_of(__ext__GUID_6e26e776_04f0_495d_80e4_3330352e3169),(void * *)(p0 + 0xc0));
  __ext_CWnd_CheckRadioButton((CWnd *)p0,0x44d,0x44e,0x44d);
  __ext_CDialog_OnInitDialog((CDialog *)p0);
  __ext_CWnd_CheckRadioButton((CWnd *)p0,0x448,0x449,0x448);
  __ext_CWnd_CheckRadioButton((CWnd *)p0,0x44a,1099,0x44a);
  __ext_CWnd_CheckDlgButton((CWnd *)p0,0x44c,1);
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fb);
  __ext_SetAccessibleName(p0,__ext_pCVar1,0xe86f);
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fc);
  __ext_SetAccessibleName(p0,__ext_pCVar1,0xe870);
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fd);
  __ext_SetAccessibleName(p0,__ext_pCVar1,0xe871);
  __ext_pCVar1 = __ext_CWnd_GetDlgItem((CWnd *)p0,0x3fe);
  __ext_SetAccessibleName(p0,__ext_pCVar1,0xe872);
  return 1;
}
// void __thiscall OnOK(CStretchSkewDlg * this)
// address 1400184c0
void self_100(CStretchSkewDlg * p0) {
  int iVar1;
  
  iVar1 = __ext_CWnd_GetCheckedRadioButton((CWnd *)p0,0x448,0x449);
  if (iVar1 == 0x448) {
    *(uint32_t *)(p0 + 0xd0) = 0;
  }
  else {
    *(uint32_t *)(p0 + 0xd4) = 0;
  }
  iVar1 = __ext_CWnd_GetCheckedRadioButton((CWnd *)p0,0x44a,1099);
  if (iVar1 == 0x44a) {
    *(uint32_t *)(p0 + 0xcc) = 0;
  }
  else {
    *(uint32_t *)(p0 + 200) = 0;
  }
  iVar1 = __ext_CWnd_GetCheckedRadioButton((CWnd *)p0,0x44d,0x44e);
  p0[0xd8] = (CStretchSkewDlg)(iVar1 == 0x44d);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140018552. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CDialog_OnOK((CDialog *)p0);
  return;
}
// long __thiscall SetAccessibleName(CStretchSkewDlg * this, CWnd * param_1, uint param_2)
// address 140018564
long param_2_43(CStretchSkewDlg * p0, CWnd * p1, uint32_t p2) {
  int iVar1;
  long lVar2;
  uint64_t uVar3;
  uint64_t local_res20;
  uint32_t local_18;
  uint32_t __ext_uStack_14;
  uint32_t __ext_uStack_10;
  uint32_t __ext_uStack_c;
  
  lVar2 = -0x7fffbffb;
  __ext_CString_CString((CString *)&local_res20);
  iVar1 = __ext_CString_LoadStringW((CString *)&local_res20,p2);
  uVar3 = 0;
  if ((iVar1 != 0) && (*(int64_t *)(p0 + 0xc0) != 0)) {
    local_18 = __ext__Name_Property_GUID;
    __ext_uStack_14 = __ext__UNK_1400ad964;
    __ext_uStack_10 = __ext__UNK_1400ad968;
    __ext_uStack_c = __ext__UNK_1400ad96c;
    if (p1 != (CWnd *)0x0) {
      uVar3 = *(uint64_t *)(p1 + 0x40);
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 0xc0),uVar3,0xfffffffc,0,&local_18,local_res20);
  }
  __ext_CString_CString((CString *)&local_res20);
  return lVar2;
}
// long __thiscall ClearAccessibleName(CStretchSkewDlg * this, CWnd * param_1)
// address 140018644
long param_1_97(CStretchSkewDlg * p0, CWnd * p1) {
  long lVar1;
  uint64_t uVar2;
  uint8_t __ext_auStack_68 [32];
  uint32_t *local_48;
  uint32_t local_40;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  uVar2 = 0;
  lVar1 = -0x7fffbffb;
  if (*(int64_t *)(p0 + 0xc0) != 0) {
    local_28 = __ext__Name_Property_GUID;
    __ext_uStack_24 = __ext__UNK_1400ad964;
    __ext_uStack_20 = __ext__UNK_1400ad968;
    __ext_uStack_1c = __ext__UNK_1400ad96c;
    if (p1 != (CWnd *)0x0) {
      uVar2 = *(uint64_t *)(p1 + 0x40);
    }
    local_48 = &local_28;
    local_40 = 1;
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xc0),uVar2,0xfffffffc,0);
  }
  return lVar1;
}
// undefined __thiscall `vcall'{432,{flat}}'_}'(CStretchSkewDlg * this)
// address 1400186d0
void self_101(CStretchSkewDlg * p0) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// undefined __thiscall `vcall'{440,{flat}}'_}'(CImageAttr * this)
// address 1400186f0
void self_102(CImageAttr * p0) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// long __thiscall Marshal(CMarshaledInterface * this, _GUID * param_1, IUnknown * param_2, MARSHAL_KIND param_3)
// address 140018708
long param_3_34(CMarshaledInterface * p0, uint8_t * p1, IUnknown * p2, MARSHAL_KIND p3) {
  ModuleBase *__ext_pMVar1;
  long lVar2;
  CMarshalStream *__ext_this_00;
  
  if (*(int64_t *)p0 != 0) {
    *(uint64_t *)p0 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)p0 = 0;
  __ext_this_00 = __ext_operator_new(0x30,__mk_addr_of(__ext_std_nothrow));
  __ext_pMVar1 = __ext_Microsoft_WRL_Details_ModuleBase_module;
  if (__ext_this_00 == (CMarshalStream *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    *(uint32_t *)(__ext_this_00 + 0xc) = 1;
    *(uint8_t ***)__ext_this_00 =
         __ext_Microsoft_WRL_RuntimeClass_vftable;
    if (__ext_pMVar1 != (ModuleBase *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(uint32_t *)(__ext_this_00 + 0x28) = 0;
    *(uint8_t ***)__ext_this_00 = __ext_CMarshalStream_vftable;
    *(uint64_t *)(__ext_this_00 + 0x10) = 0;
    *(uint64_t *)(__ext_this_00 + 0x20) = 0;
    *(uint32_t *)(__ext_this_00 + 0x18) = 2;
    lVar2 = __ext_CMarshalStream_RuntimeClassInitialize(__ext_this_00,p1,p2,1);
    if (lVar2 < 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
      *(CMarshalStream **)p0 = __ext_this_00;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
      lVar2 = 0;
    }
  }
  return lVar2;
}
// long __thiscall RuntimeClassInitialize(CMarshalStream * this, _GUID * param_1, IUnknown * param_2, MARSHAL_KIND param_3)
// address 140018818
long param_3_35(CMarshalStream * p0, uint8_t * p1, IUnknown * p2, MARSHAL_KIND p3) {
  int64_t lVar1;
  uint32_t __ext_DVar2;
  int32_t __ext_HVar3;
  int64_t lVar4;
  int64_t local_res8;
  
  __ext_DVar2 = GetCurrentThreadId();
  *(MARSHAL_KIND *)(p0 + 0x18) = p3;
  *(uint32_t *)(p0 + 0x28) = __ext_DVar2;
  if (p3 == 2) {
    __ext_HVar3 = 0;
    local_res8 = 0;
    lVar4 = 0;
    if (p2 != (IUnknown *)0x0) {
      __ext_HVar3 = RoGetAgileReference(0,p1,p2,&local_res8);
      lVar4 = local_res8;
    }
    lVar1 = *(int64_t *)(p0 + 0x20);
    local_res8 = 0;
    *(int64_t *)(p0 + 0x20) = lVar4;
    lVar4 = 0;
    if (lVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      lVar4 = local_res8;
    }
    if (lVar4 != 0) {
      local_res8 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4);
    }
  }
  else {
    if (*(int64_t *)(p0 + 0x10) != 0) {
      *(uint64_t *)(p0 + 0x10) = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_HVar3 = CoMarshalInterThreadInterfaceInStream(p1,p2,(LPSTREAM *)(p0 + 0x10));
  }
  return __ext_HVar3;
}
// void * __thiscall `vector_deleting_destructor'(CMarshalStream * this, uint param_1)
// address 140018920
void * param_1_98(CMarshalStream * p0, uint32_t p1) {
  LPSTREAM __ext_pStm;
  uint32_t __ext_DVar1;
  void * local_res8;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x10) != 0) {
    __ext_DVar1 = GetCurrentThreadId();
    __ext_pStm = *(LPSTREAM *)(p0 + 0x10);
    if (*(uint32_t *)(p0 + 0x28) == __ext_DVar1) {
      CoReleaseMarshalData(__ext_pStm);
      if (*(int64_t *)(p0 + 0x10) == 0) goto LAB_1400189bf;
      *(uint64_t *)(p0 + 0x10) = 0;
    }
    else {
      local_res8 = (void *)0x0;
      *(uint64_t *)(p0 + 0x10) = 0;
      CoGetInterfaceAndReleaseStream
                (__ext_pStm,(IID *)__mk_addr_of(__ext__GUID_00000000_0000_0000_c000_000000000046),&local_res8);
      if (local_res8 == (void *)0x0) goto LAB_1400189bf;
      local_res8 = (void *)0x0;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
LAB_1400189bf:
  if (*(int64_t *)(p0 + 0x20) != 0) {
    *(uint64_t *)(p0 + 0x20) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x10) != 0) {
    *(uint64_t *)(p0 + 0x10) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint32_t *)(p0 + 0xc) = 0xc0000001;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// int __thiscall IsAvailable(CWIAMgr * this)
// address 140018a30
int self_103(CWIAMgr * p0) {
  return (int)(*(int64_t *)(p0 + 8) != 0);
}
// int __thiscall IsActive(CWIAMgr * this)
// address 140018a50
int self_104(CWIAMgr * p0) {
  return *(int *)(p0 + 0x28);
}
// void __thiscall ~CGetBandedDataThreadData(CGetBandedDataThreadData * this)
// address 140018a5c
void self_105(CGetBandedDataThreadData * p0) {
  if (*(int64_t *)(p0 + 0x30) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x28) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 8) != 0) {
    *(uint64_t *)(p0 + 8) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)p0 != 0) {
    *(uint64_t *)p0 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall ~CMarshalInterfaceOnce<IWiaDataTransfer>(CMarshalInterfaceOnce<IWiaDataTransfer> * this)
// address 140018b10
void self_106(uint8_t * p0) {
  if (*(int64_t *)p0 != 0) {
    *(uint64_t *)p0 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall ~CImagingMgr(CImagingMgr * this)
// address 140018b60
void self_107(CImagingMgr * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CImagingMgr * this, uint param_1)
// address 140018b80
void * param_1_100(CImagingMgr * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall CWIAMgr(CWIAMgr * this)
// address 140018bb4
CWIAMgr * self_108(CWIAMgr * p0) {
  CWIAMgr *__ext_pCVar1;
  long lVar2;
  CEventCallback *__ext_this_00;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_pCVar1 = p0 + 8;
  *(int64_t *)__ext_pCVar1 = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  __ext_this_00 = __ext_operator_new(0x10);
  if (__ext_this_00 == (CEventCallback *)0x0) {
    __ext_this_00 = (CEventCallback *)0x0;
  }
  else {
    *(uint8_t ***)__ext_this_00 = __ext_CEventCallback_vftable;
    *(uint32_t *)(__ext_this_00 + 8) = 0;
    *(uint32_t *)(__ext_this_00 + 0xc) = 0;
  }
  if (__ext_pCVar1 == (CWIAMgr *)0x0) {
    __ext_this_00 = __ext_pCRam0000000000000000;
  }
  else {
    if (__ext_this_00 != (CEventCallback *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    }
    if (*(int64_t *)__ext_pCVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(CEventCallback **)__ext_pCVar1 = __ext_this_00;
  }
  if (__ext_this_00 != (CEventCallback *)0x0) {
    lVar2 = __ext_CEventCallback_Register(__ext_this_00,(IUnknown **)(p0 + 0x10),(IUnknown **)(p0 + 0x18));
    if ((lVar2 != 0) && (*(int64_t *)__ext_pCVar1 != 0)) {
      *(int64_t *)__ext_pCVar1 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  *(uint32_t *)(p0 + 0x28) = 0;
  return p0;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(CWIAMgr * this, uint param_1)
// address 140018cc0
void * param_1_101(...) { return {}; }
// void __thiscall ~CWIAMgr(CWIAMgr * this)
// address 140018d00
void self_109(CWIAMgr * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 8) != 0) {
    *(uint64_t *)(p0 + 8) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x10) != 0) {
    *(uint64_t *)(p0 + 0x10) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x18) != 0) {
    *(uint64_t *)(p0 + 0x18) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_Ordinal_6(*(uint64_t *)(p0 + 0x20));
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 0x10) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (*(int64_t *)(p0 + 8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint8_t ***)p0 = __ext_CImagingMgr_vftable;
  return;
}
// long __thiscall SelectSource(CWIAMgr * this, HWND__ * param_1, long param_2)
// address 140018de0
long param_2_44(CWIAMgr * p0, uint8_t * p1, long p2) {
  CWIAMgr *__ext_pCVar1;
  int32_t __ext_HVar2;
  void * local_res20;
  
  local_res20 = (void *)0x0;
  __ext_HVar2 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WiaDevMgr),(LPUNKNOWN)0x0,0x4017,
                           (IID *)__mk_addr_of(__ext__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811),&local_res20);
  if (-1 < __ext_HVar2) {
    __ext_pCVar1 = p0 + 0x20;
    __ext_Ordinal_6(*(uint64_t *)__ext_pCVar1);
    *(uint64_t *)__ext_pCVar1 = 0;
    __ext_HVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,p1,0,p2,__ext_pCVar1);
    __ext_CCmdTarget_RestoreWaitCursor((CCmdTarget *)__mk_addr_of(__ext_theApp));
  }
  if (local_res20 != (void *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return __ext_HVar2;
}
// long __thiscall Select(CWIAMgr * this, ushort * param_1)
// address 140018ec0
long param_1_102(CWIAMgr * p0, uint16_t * p1) {
  uint64_t uVar1;
  
  __ext_Ordinal_6(*(uint64_t *)(p0 + 0x20));
  uVar1 = __ext_Ordinal_2(p1);
  *(uint64_t *)(p0 + 0x20) = uVar1;
  return 0;
}
// STUBBED: long __cdecl ReadPropertyLong(IWiaItem * param_1, ulong param_2, long * param_3)
// address 140018f08
long param_3_36(...) { return {}; }
// long __thiscall Acquire(CWIAMgr * this, HWND__ * param_1, void * * param_2)
// address 140019060
long param_2_45(CWIAMgr * p0, uint8_t * p1, void ** p2) {
  CWIAMgr *__ext_pCVar1;
  void *__ext_pvVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint64_t *__ext_puVar6;
  CWnd *__ext_this_00;
  uint64_t *__ext_puVar7;
  CWnd *__ext_pCVar8;
  uint64_t uVar9;
  uint32_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  CWnd *__ext_pCVar13;
  uint8_t __ext_auStackY_198 [32];
  uint64_t *local_158;
  int64_t local_150;
  int64_t *local_148;
  int local_140;
  CWIAMgr *local_138;
  IWiaItem *local_130;
  void * local_128;
  CWnd *local_120;
  int64_t local_118;
  int64_t local_110;
  uint64_t *local_108;
  CWIAMgr *local_100;
  CWnd *local_f8;
  int64_t local_f0;
  int64_t __ext_lStack_e8;
  uint64_t *local_e0;
  void **local_d8;
  uint32_t local_d0 [2];
  uint64_t local_c8;
  uint64_t __ext_uStack_c0;
  uint64_t local_b8;
  uint16_t local_b0;
  uint64_t local_ae;
  uint16_t __ext_uStack_a8;
  uint16_t __ext_uStack_a6;
  uint64_t __ext_uStack_a4;
  uint64_t local_9e;
  uint64_t __ext_uStack_96;
  uint16_t __ext_uStack_90;
  uint64_t __ext_uStack_8e;
  uint16_t __ext_uStack_88;
  uint32_t local_86;
  uint16_t local_82;
  uint64_t local_80;
  uint64_t local_78;
  int local_70;
  uint32_t local_6c;
  uint64_t local_68;
  uint32_t local_60;
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  uint64_t local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_198;
  local_128 = (void *)0x0;
  local_d8 = p2;
  iVar3 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WiaDevMgr),(LPUNKNOWN)0x0,0x4017,
                           (IID *)__mk_addr_of(__ext__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811),&local_128);
  if (iVar3 < 0) goto LAB_1400197b4;
  local_130 = (IWiaItem *)0x0;
  __ext_pCVar1 = p0 + 0x20;
  if ((*(int64_t *)__ext_pCVar1 == 0) ||
     (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_128,*(int64_t *)__ext_pCVar1,&local_130),
     iVar3 < 0)) {
    __ext_Ordinal_6(*(int64_t *)__ext_pCVar1);
    *(int64_t *)__ext_pCVar1 = 0;
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_128,p1,0,0);
    __ext_CCmdTarget_RestoreWaitCursor((CCmdTarget *)__mk_addr_of(__ext_theApp));
    if (iVar3 == 0) {
      __ext_Ordinal_6(*(int64_t *)__ext_pCVar1);
      *(int64_t *)__ext_pCVar1 = 0;
      goto LAB_140019173;
    }
  }
  else {
LAB_140019173:
    local_148 = (int64_t *)0x0;
    local_140 = 0;
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_130,p1,2);
    __ext_CCmdTarget_RestoreWaitCursor((CCmdTarget *)__mk_addr_of(__ext_theApp));
    if (iVar3 == 0) {
      if (local_140 == 0) {
        iVar3 = -0x7fffbffb;
      }
      else {
        local_58 = __ext__WiaImgFmt_MEMORYBMP;
        __ext_uStack_50 = __ext__UNK_1400acf88;
        local_ae = 0;
        __ext_uStack_a4 = 0;
        __ext_uStack_96 = 0;
        __ext_uStack_88 = 0;
        local_86 = 0;
        local_82 = 0;
        local_d0[0] = 1;
        local_c8 = 0x100c;
        local_b0 = 3;
        __ext_uStack_a8 = 0x80;
        __ext_uStack_a6 = 0;
        __ext_uStack_c0 = 1;
        local_b8 = 0x100a;
        local_9e = 0x48000000000000;
        __ext_uStack_90 = SUB82(&local_58,0);
        __ext_uStack_8e = (uint64_t)((uint64_t)&local_58 >> 0x10);
        local_150 = 0;
        if (*local_148 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*local_148,__mk_addr_of(__ext__GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6),&local_150);
        }
        if (local_150 == 0) {
          iVar3 = -0x7fffbffe;
        }
        else {
          iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_150,1,local_d0,&local_b0);
          if ((iVar3 == 0) &&
             (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                (local_150,1,__mk_addr_of(__ext_uStack_c0),(int64_t)&local_9e + 6), iVar3 == 0)) {
            lVar4 = __ext_ReadPropertyLong((IWiaItem *)*local_148,0x1016,(long *)&local_158);
            if (lVar4 == 0) {
              iVar3 = (uint32_t)(uintptr_t)local_158;
              if ((int)(uint32_t)(uintptr_t)local_158 < 0x10000) goto LAB_140019309;
            }
            else {
LAB_140019309:
              iVar3 = 0x10000;
            }
            __ext_puVar7 = (uint64_t *)0x0;
            local_e0 = (uint64_t *)0x0;
            __ext_puVar6 = __ext_operator_new(0x90);
            local_158 = __ext_puVar6;
            if (__ext_puVar6 != (uint64_t *)0x0) {
              *__ext_puVar6 = __ext_CProgressDialog_vftable;
              __ext_pCVar8 = (CWnd *)(__ext_puVar6 + 2);
              local_120 = __ext_pCVar8;
              __ext_CWnd_CWnd(__ext_pCVar8);
              *(uint8_t ***)__ext_pCVar8 = __ext_CProgressCtrl_vftable;
              *(uint32_t *)(__ext_puVar6 + 1) = 0;
              __ext_puVar7 = __ext_puVar6;
            }
            __ext_pCVar8 = (CWnd *)0x0;
            if (__ext_puVar7 != (uint64_t *)0x0) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7);
            }
            local_e0 = __ext_puVar7;
            lVar4 = __ext_ReadPropertyLong(local_130,5,(long *)&local_158);
            uVar10 = (uint32_t)(uintptr_t)local_158;
            if (lVar4 != 0) {
              uVar10 = 0;
            }
            uVar10 = uVar10 >> 0x10;
            if (uVar10 == 1) {
              uVar12 = 0x80000;
            }
            else if (uVar10 == 2) {
              uVar12 = 0x100000;
            }
            else if (uVar10 == 3) {
              uVar12 = 0x200000;
            }
            else {
              uVar12 = 4;
            }
            if (__ext_puVar7 != (uint64_t *)0x0) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7,p1,uVar12);
              __ext_CString_CString((CString *)&local_158);
              __ext_CString_LoadStringW((CString *)&local_158,0x991);
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7,local_158);
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7);
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7);
              __ext_CString_CString((CString *)&local_158);
            }
            local_120 = __ext_operator_new(0x50);
            if (local_120 != (CWnd *)0x0) {
              *(uint8_t **)local_120 = __mk_addr_of(__ext_CDataCallback_vbtable);
              *(uint8_t ***)(local_120 + 0x38) = __ext_CDataCallback_vftable_for_IWiaDataCallback;
              *(uint8_t ***)(local_120 + *(int *)(*(int64_t *)local_120 + 8)) =
                   __ext_CDataCallback_vftable_for_IUnknown;
              *(int *)(local_120 + (int64_t)*(int *)(*(int64_t *)local_120 + 4) + -4) =
                   *(int *)(*(int64_t *)local_120 + 4) + -0x38;
              *(int *)(local_120 + (int64_t)*(int *)(*(int64_t *)local_120 + 8) + -4) =
                   *(int *)(*(int64_t *)local_120 + 8) + -0x48;
              *(uint32_t *)(local_120 + 8) = 0;
              *(uint64_t *)(local_120 + 0x10) = 0;
              *(uint64_t *)(local_120 + 0x18) = 0;
              *(uint64_t **)(local_120 + 0x20) = __ext_puVar7;
              *(uint8_t **)(local_120 + 0x28) = p1;
              __ext_pCVar8 = local_120;
            }
            if (__ext_pCVar8 == (CWnd *)0x0) {
              __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
              iVar3 = -0x7ff8fff2;
            }
            else {
              __ext_pCVar13 = __ext_pCVar8 + *(int *)(*(int64_t *)__ext_pCVar8 + 4);
              local_120 = __ext_pCVar13;
              if (__ext_pCVar13 != (CWnd *)0x0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar13);
              }
              local_138 = (CWIAMgr *)0x0;
              if (*local_148 != 0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*local_148,__mk_addr_of(__ext__GUID_a6cef998_a5b0_11d2_a08f_00c04f72dc3c),&local_138);
              }
              if (local_138 == (CWIAMgr *)0x0) {
                iVar3 = -0x7fffbffe;
              }
              else {
                local_78 = 0x1c;
                local_68 = 0;
                local_60 = 0;
                local_70 = iVar3 * 2;
                local_6c = 1;
                EnableWindow(p1,0);
                *(uint32_t *)(p0 + 0x28) = 1;
                local_118 = 0;
                local_110 = 0;
                local_108 = &local_78;
                local_100 = local_138;
                __ext_this_00 = (CWnd *)local_138;
                if (local_138 != (CWIAMgr *)0x0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
                local_f8 = __ext_pCVar13;
                if (__ext_pCVar13 != (CWnd *)0x0) {
                  __ext_this_00 = __ext_pCVar13;
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
                local_f0 = 0;
                __ext_lStack_e8 = 0;
                iVar3 = __ext_GetBandedData((CWIAMgr *)__ext_this_00,(CGetBandedDataThreadData *)&local_118);
                *(uint32_t *)(p0 + 0x28) = 0;
                EnableWindow(p1,1);
                if (__ext_puVar7 != (uint64_t *)0x0) {
                  iVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7,&local_158);
                  if ((iVar5 == 0) && ((uint32_t)(uintptr_t)local_158 != 0)) {
                    iVar3 = 1;
                  }
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7);
                }
                if (iVar3 == 0) {
                  __ext_pvVar2 = *(void **)(__ext_pCVar8 + 0x10);
                  *(uint64_t *)(__ext_pCVar8 + 0x10) = 0;
                  *(uint64_t *)(__ext_pCVar8 + 0x18) = 0;
                  *local_d8 = __ext_pvVar2;
                  iVar3 = 0;
                }
                if (__ext_lStack_e8 != 0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
                if (local_f0 != 0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
                if (local_f8 != (CWnd *)0x0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
                if (local_100 != (CWIAMgr *)0x0) {
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
                if (local_110 != 0) {
                  local_110 = 0;
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
                if (local_118 != 0) {
                  local_118 = 0;
                  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                }
              }
              if (local_138 != (CWIAMgr *)0x0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)();
              }
              if (__ext_pCVar13 != (CWnd *)0x0) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar13);
              }
            }
            if (__ext_puVar7 != (uint64_t *)0x0) {
              (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar7);
            }
          }
        }
        if (local_150 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
      }
    }
    uVar9 = 0;
    if (local_148 != (int64_t *)0x0) {
      if (0 < local_140) {
        uVar11 = uVar9;
        do {
          if (*(int64_t *)((int64_t)local_148 + uVar9) != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          }
          uVar10 = (int)uVar11 + 1;
          uVar11 = (uint64_t)uVar10;
          uVar9 = uVar9 + 8;
        } while ((int)uVar10 < local_140);
      }
      CoTaskMemFree(local_148);
    }
  }
  if (local_130 != (IWiaItem *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
LAB_1400197b4:
  if (local_128 != (void *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar3;
}
// long __thiscall Unmarshal(CGetBandedDataThreadData * this)
// address 1400197fc
long self_110(CGetBandedDataThreadData * p0) {
  int64_t lVar1;
  LPSTREAM __ext_pIVar2;
  void * __ext_pvVar3;
  int32_t __ext_HVar4;
  int32_t __ext_HVar5;
  CGetBandedDataThreadData *__ext_pCVar6;
  void * local_res8;
  void * local_res10;
  
  lVar1 = *(int64_t *)p0;
  local_res8 = (void *)0x0;
  __ext_HVar5 = -0x7fffbffb;
  __ext_HVar4 = -0x7fffbffb;
  if (lVar1 != 0) {
    *(uint64_t *)p0 = 0;
    if (*(int *)(lVar1 + 0x18) == 2) {
      if (*(int64_t *)(lVar1 + 0x20) == 0) {
        __ext_HVar4 = -0x7ff8ffa9;
      }
      else if (*(int64_t *)(lVar1 + 0x20) == 0) {
        __ext_HVar4 = 0;
      }
      else {
        __ext_HVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(int64_t *)(lVar1 + 0x20),__mk_addr_of(__ext__GUID_a6cef998_a5b0_11d2_a08f_00c04f72dc3c),
                           &local_res8);
      }
    }
    else {
      __ext_pIVar2 = *(LPSTREAM *)(lVar1 + 0x10);
      *(uint64_t *)(lVar1 + 0x10) = 0;
      __ext_HVar4 = CoGetInterfaceAndReleaseStream
                        (__ext_pIVar2,(IID *)__mk_addr_of(__ext__GUID_a6cef998_a5b0_11d2_a08f_00c04f72dc3c),&local_res8);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
  }
  __ext_pvVar3 = local_res8;
  __ext_pCVar6 = p0 + 0x28;
  if (__ext_pCVar6 != (CGetBandedDataThreadData *)0x0) {
    if (local_res8 != (void *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8);
    }
    if (*(int64_t *)__ext_pCVar6 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(void * *)__ext_pCVar6 = __ext_pvVar3;
  }
  if (__ext_HVar4 != 0) {
    return __ext_HVar4;
  }
  lVar1 = *(int64_t *)(p0 + 8);
  local_res10 = (void *)0x0;
  if (lVar1 != 0) {
    *(uint64_t *)(p0 + 8) = 0;
    if (*(int *)(lVar1 + 0x18) == 2) {
      if (*(int64_t *)(lVar1 + 0x20) == 0) {
        __ext_HVar5 = -0x7ff8ffa9;
      }
      else if (*(int64_t *)(lVar1 + 0x20) == 0) {
        __ext_HVar5 = 0;
      }
      else {
        __ext_HVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(int64_t *)(lVar1 + 0x20),__mk_addr_of(__ext__GUID_a558a866_a5b0_11d2_a08f_00c04f72dc3c),
                           &local_res10);
      }
    }
    else {
      __ext_pIVar2 = *(LPSTREAM *)(lVar1 + 0x10);
      *(uint64_t *)(lVar1 + 0x10) = 0;
      __ext_HVar5 = CoGetInterfaceAndReleaseStream
                        (__ext_pIVar2,(IID *)__mk_addr_of(__ext__GUID_a558a866_a5b0_11d2_a08f_00c04f72dc3c),&local_res10);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
  }
  __ext_pvVar3 = local_res10;
  __ext_pCVar6 = p0 + 0x30;
  if (__ext_pCVar6 != (CGetBandedDataThreadData *)0x0) {
    if (local_res10 != (void *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10);
    }
    if (*(int64_t *)__ext_pCVar6 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(void * *)__ext_pCVar6 = __ext_pvVar3;
  }
  return __ext_HVar5;
}
// STUBBED: long __thiscall GetBandedData(CWIAMgr * this, CGetBandedDataThreadData * param_1)
// address 1400199b4
long param_1_103(...) { return {}; }
// uint __cdecl GetBandedDataThread(void * param_1)
// address 140019b80
uint32_t param_1_104(void * p0) {
  uint32_t uVar1;
  
  uVar1 = CoInitialize((void *)0x0);
  if (uVar1 == 0) {
    if (p0 != (void *)0x0) {
      uVar1 = __ext_CGetBandedDataThreadData_Unmarshal(p0);
      if (uVar1 == 0) {
        uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(uint64_t *)((int64_t)p0 + 0x28),
                           *(uint64_t *)((int64_t)p0 + 0x10),
                           *(uint64_t *)((int64_t)p0 + 0x30));
      }
    }
    *(uint64_t *)((int64_t)p0 + 0x30) = 0;
    *(uint64_t *)((int64_t)p0 + 0x28) = 0;
    CoUninitialize();
  }
  return uVar1;
}
// int __thiscall NumDevices(CWIAMgr * this, HWND__ * param_1)
// address 140019c00
int param_1_105(CWIAMgr * p0, uint8_t * p1) {
  int iVar1;
  
  iVar1 = 0;
  if (*(int64_t *)(p0 + 8) != 0) {
    iVar1 = *(int *)(*(int64_t *)(p0 + 8) + 0xc);
  }
  return iVar1;
}
// long __cdecl WiaGetNumDevices(IWiaDevMgr * param_1, ulong * param_2)
// address 140019c18
long param_2_46(IWiaDevMgr * p0, uint32_t * p1) {
  int32_t __ext_HVar1;
  uint32_t local_res10 [2];
  IWiaDevMgr *local_res18;
  int64_t local_res20;
  
  if (p1 == (uint32_t *)0x0) {
    __ext_HVar1 = -0x7fffbffd;
  }
  else {
    *p1 = 0;
    local_res18 = p0;
    if (p0 != (IWiaDevMgr *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if ((local_res18 != (IWiaDevMgr *)0x0) ||
       (__ext_HVar1 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WiaDevMgr),(LPUNKNOWN)0x0,0x4017,
                                 (IID *)__mk_addr_of(__ext__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811),&local_res18),
       -1 < __ext_HVar1)) {
      local_res20 = 0;
      __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18,0,&local_res20);
      if ((-1 < __ext_HVar1) &&
         (__ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,local_res10), -1 < __ext_HVar1)) {
        *p1 = local_res10[0];
        __ext_HVar1 = 0;
      }
      if (local_res20 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    if (local_res18 != (IWiaDevMgr *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  return __ext_HVar1;
}
// long __thiscall Register(CEventCallback * this, IUnknown * * param_1, IUnknown * * param_2)
// address 140019d24
long param_2_47(CEventCallback * p0, IUnknown ** p1, IUnknown ** p2) {
  int32_t __ext_HVar1;
  IWiaDevMgr *local_res20;
  
  local_res20 = (IWiaDevMgr *)0x0;
  __ext_HVar1 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WiaDevMgr),(LPUNKNOWN)0x0,0x4017,
                           (IID *)__mk_addr_of(__ext__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811),&local_res20);
  if (-1 < __ext_HVar1) {
    __ext_HVar1 = __ext_WiaGetNumDevices(local_res20,(uint32_t *)(p0 + 0xc));
    if (-1 < __ext_HVar1) {
      __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (local_res20,0,0,__mk_addr_of(__ext_WIA_EVENT_DEVICE_CONNECTED),p0,p1);
      if (-1 < __ext_HVar1) {
        __ext_HVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (local_res20,0,0,__mk_addr_of(__ext_WIA_EVENT_DEVICE_DISCONNECTED),p0,p2);
        if (-1 < __ext_HVar1) {
          __ext_HVar1 = 0;
        }
      }
    }
  }
  if (local_res20 != (IWiaDevMgr *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return __ext_HVar1;
}
// STUBBED: long __thiscall QueryInterface(CEventCallback * this, _GUID * param_1, void * * param_2)
// address 140019e30
long param_2_48(...) { return {}; }
// ulong __thiscall Release(CEventCallback * this)
// address 140019eb0
uint32_t self_111(CEventCallback * p0) {
  CEventCallback *__ext_pCVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pCVar1 = p0 + 8;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + -1;
  __ext_UNLOCK();
  if ((iVar2 - 1U == 0) && (p0 != (CEventCallback *)0x0)) {
    *(uint8_t ***)p0 = __ext__vftable_;
    __ext_operator_delete(p0);
  }
  return iVar2 - 1U;
}
// long __thiscall ImageEventCallback(CEventCallback * this, _GUID * param_1, ushort * param_2, ushort * param_3, ushort * param_4, ulong param_5, ushort * param_6, ulong * param_7, ulong param_8)
// address 140019ef0
long param_8_2(CEventCallback * p0, uint8_t * p1, uint16_t * p2, uint16_t * p3, uint16_t * p4, uint32_t p5, uint16_t * p6, uint32_t * p7, uint32_t p8) {
  long lVar1;
  
  lVar1 = __ext_WiaGetNumDevices((IWiaDevMgr *)0x0,(uint32_t *)(p0 + 0xc));
  return lVar1;
}
// STUBBED: long __thiscall QueryInterface(CDataCallback * this, _GUID * param_1, void * * param_2)
// address 140019f04
long param_2_49(...) { return {}; }
// ulong __thiscall AddRef(CDataCallback * this)
// address 140019ff0
uint32_t self_112(CDataCallback * p0) {
  CDataCallback *__ext_pCVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pCVar1 = p0 + -0x30;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall Release(CDataCallback * this)
// address 14001a004
uint32_t self_113(CDataCallback * p0) {
  CDataCallback *__ext_pCVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pCVar1 = p0 + -0x30;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + -1;
  __ext_UNLOCK();
  if ((iVar2 - 1U == 0) && (__ext_pCVar1 = p0 + -0x38, __ext_pCVar1 != (CDataCallback *)0x0)) {
    *(uint8_t ***)(__ext_pCVar1 + *(int *)(*(int64_t *)__ext_pCVar1 + 4)) = __ext__vftable__for__IWiaDataCallback__
    ;
    *(uint8_t ***)(__ext_pCVar1 + *(int *)(*(int64_t *)__ext_pCVar1 + 8)) = __ext__vftable__for__IUnknown__;
    *(int *)(__ext_pCVar1 + (int64_t)*(int *)(*(int64_t *)__ext_pCVar1 + 4) + -4) =
         *(int *)(*(int64_t *)__ext_pCVar1 + 4) + -0x38;
    *(int *)(__ext_pCVar1 + (int64_t)*(int *)(*(int64_t *)__ext_pCVar1 + 8) + -4) =
         *(int *)(*(int64_t *)__ext_pCVar1 + 8) + -0x48;
    if (*(HGLOBAL *)(p0 + -0x28) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)(p0 + -0x28));
    }
    __ext_operator_delete(__ext_pCVar1);
  }
  return iVar2 - 1U;
}
// long __thiscall BandedDataCallback(CDataCallback * this, long param_1, long param_2, long param_3, long param_4, long param_5, long param_6, long param_7, uchar * param_8)
// address 14001a0a0
long param_8_3(CDataCallback * p0, long p1, long p2, long p3, long p4, long p5, long p6, long p7, uchar * p8) {
  CDataCallback *__ext_this_00;
  int iVar1;
  uint32_t uVar2;
  long lVar3;
  void * __ext_pvVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int local_res8 [2];
  
  __ext_Trace((uint16_t *)L"DataCallback: Reason=%d Stat=%d %%=%d Offset=%d Length=%d Buf=%p\n");
  if (((*(int64_t *)(p0 + -0x18) != 0) &&
      (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x18),local_res8),
      iVar1 == 0)) && (local_res8[0] != 0)) {
    return 1;
  }
  if (p1 == 1) {
    if (p8 == (uchar *)0x0) {
      return 0;
    }
    if (*(uint32_t *)(p8 + 0x14) == 0) {
      return 0;
    }
    lVar3 = __ext_ReAllocBuffer(p0 + -0x38,*(uint32_t *)(p8 + 0x14));
    if (lVar3 == 0) {
      return 0;
    }
    return 1;
  }
  if (p1 == 2) {
    __ext_this_00 = p0 + -0x38;
    __ext_UpdateStatus(__ext_this_00,p2,p3);
    if (((*(int *)(p0 + -0x20) == 0) && (p4 == 0)) &&
       ((uVar2 = __ext_FindDibSize(p8), uVar2 != 0 &&
        (lVar3 = __ext_ReAllocBuffer(__ext_this_00,uVar2), lVar3 != 0)))) {
      return 1;
    }
    if (p5 < 0) {
      return 1;
    }
    if (p4 < 0) {
      return 1;
    }
    uVar6 = p4 + p5;
    if (uVar6 < (uint32_t)p4) {
      return 1;
    }
    if (*(uint32_t *)(p0 + -0x20) < uVar6) {
      if (0xffffffff < (uint64_t)(uint32_t)p5 * 2) {
        return 1;
      }
      uVar5 = (int)((uint64_t)(uint32_t)p5 * 2) + p4;
      if (uVar5 < (uint32_t)p4) {
        return 1;
      }
      lVar3 = __ext_ReAllocBuffer(__ext_this_00,uVar5);
      if (lVar3 != 0) {
        return 1;
      }
    }
    if (*(uint32_t *)(p0 + -0x1c) < uVar6) {
      *(uint32_t *)(p0 + -0x1c) = uVar6;
    }
    __ext_pvVar4 = GlobalLock(*(HGLOBAL *)(p0 + -0x28));
    if (__ext_pvVar4 == (void *)0x0) {
      return 0;
    }
    __ext_memcpy((void *)((int64_t)__ext_pvVar4 + (int64_t)p4),p8,(int64_t)p5);
  }
  else {
    if (p1 == 3) {
      __ext_UpdateStatus(p0 + -0x38,p2,p3);
      return 0;
    }
    if ((p1 != 4) && (p1 != 5)) {
      return 0;
    }
    __ext_pvVar4 = GlobalLock(*(HGLOBAL *)(p0 + -0x28));
    if (__ext_pvVar4 == (void *)0x0) {
      return 0;
    }
    __ext_FixDibHeader(__ext_pvVar4,*(uint32_t *)(p0 + -0x1c));
  }
  GlobalUnlock(*(HGLOBAL *)(p0 + -0x28));
  return 0;
}
// long __thiscall ReAllocBuffer(CDataCallback * this, ulong param_1)
// address 14001a288
long param_1_106(CDataCallback * p0, uint32_t p1) {
  HGLOBAL __ext_pvVar1;
  
  if (*(HGLOBAL *)(p0 + 0x10) == (HGLOBAL)0x0) {
    __ext_pvVar1 = GlobalAlloc(2,(uint64_t)p1);
  }
  else {
    __ext_pvVar1 = GlobalReAlloc(*(HGLOBAL *)(p0 + 0x10),(uint64_t)p1,0);
  }
  if (__ext_pvVar1 != (HGLOBAL)0x0) {
    *(HGLOBAL *)(p0 + 0x10) = __ext_pvVar1;
    *(uint32_t *)(p0 + 0x18) = p1;
  }
  else {
    __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
  }
  return (long)(__ext_pvVar1 == (HGLOBAL)0x0);
}
// ulong __cdecl FindDibSize(void * param_1)
// address 14001a2f4
uint32_t param_1_107(void * p0) {
  uint16_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  
  uVar5 = *(uint32_t *)p0;
  if ((((uVar5 != 0xc) && (uVar5 != 0x28)) && (uVar5 != 0x6c)) && (uVar5 != 0x7c)) {
    return 0;
  }
  if (uVar5 == 0xc) {
    uVar1 = *(uint16_t *)((int64_t)p0 + 10);
    iVar2 = 0xc;
    if (uVar1 < 9) {
      iVar2 = ((1 << ((uint8_t)uVar1 & 0x1f)) + 4) * 3;
    }
    return iVar2 + ((uint32_t)*(uint16_t *)((int64_t)p0 + 4) * (uint32_t)uVar1 + 0x1f >> 3 & 0x1ffffffc)
                   * (uint32_t)*(uint16_t *)((int64_t)p0 + 6);
  }
  iVar2 = *(int *)((int64_t)p0 + 0x20);
  if (iVar2 == 0) {
    uVar4 = uVar5;
    if (8 < *(uint16_t *)((int64_t)p0 + 0xe)) goto LAB_14001a377;
    iVar2 = 1 << ((uint8_t)*(uint16_t *)((int64_t)p0 + 0xe) & 0x1f);
  }
  uVar4 = uVar5 + iVar2 * 4;
LAB_14001a377:
  iVar2 = *(int *)((int64_t)p0 + 0x14);
  if (iVar2 == 0) {
    if ((*(int *)((int64_t)p0 + 0x10) != 0) && (*(int *)((int64_t)p0 + 0x10) != 3)) {
      return 0;
    }
    uVar3 = (int)*(uint32_t *)((int64_t)p0 + 8) >> 0x1f;
    iVar2 = ((*(uint32_t *)((int64_t)p0 + 8) ^ uVar3) - uVar3) *
            ((uint32_t)*(uint16_t *)((int64_t)p0 + 0xe) * *(int *)((int64_t)p0 + 4) + 0x1f >>
             3 & 0x1ffffffc);
  }
  uVar4 = iVar2 + uVar4;
  if (uVar5 == 0x28) {
    uVar3 = uVar4 + 0xc;
    if (*(int *)((int64_t)p0 + 0x10) != 3) {
      uVar3 = uVar4;
    }
  }
  else {
    uVar3 = uVar4;
    if (0x7b < uVar5) {
      uVar5 = *(uint32_t *)((int64_t)p0 + 0x70);
      if (*(uint32_t *)((int64_t)p0 + 0x70) <= uVar4) {
        uVar5 = uVar4;
      }
      uVar3 = uVar5 + *(int *)((int64_t)p0 + 0x74);
    }
  }
  return uVar3;
}
// void __cdecl FixDibHeader(void * param_1, ulong param_2)
// address 14001a3f0
void param_2_50(void * p0, uint32_t p1) {
  uint16_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  
  if (*(int *)p0 == 0xc) {
    if (*(short *)((int64_t)p0 + 6) == 0) {
      uVar1 = *(uint16_t *)((int64_t)p0 + 10);
      uVar3 = p1 - 0xc;
      if (uVar1 < 9) {
        uVar3 = uVar3 + (-1 << ((uint8_t)uVar1 & 0x1f)) * 3;
      }
      *(short *)((int64_t)p0 + 6) =
           (short)(uVar3 / ((uint32_t)*(uint16_t *)((int64_t)p0 + 4) * (uint32_t)uVar1 + 0x1f >> 3 &
                           0x1ffffffc));
    }
  }
  else if ((((*(int *)p0 == 0x28) || (*(int *)p0 == 0x6c)) || (*(int *)p0 == 0x7c))
          && (*(int *)((int64_t)p0 + 8) == 0)) {
    uVar3 = *(uint32_t *)((int64_t)p0 + 0x14);
    if (uVar3 == 0) {
      uVar3 = p1 - *(int *)p0;
      if (*(int *)((int64_t)p0 + 0x20) == 0) {
        if (*(uint16_t *)((int64_t)p0 + 0xe) < 9) {
          uVar3 = uVar3 + (-1 << ((uint8_t)*(uint16_t *)((int64_t)p0 + 0xe) & 0x1f)) * 4;
        }
      }
      else {
        uVar3 = uVar3 + *(int *)((int64_t)p0 + 0x20) * -4;
      }
      if (*(int *)p0 == 0x28) {
        uVar2 = uVar3 - 0xc;
        if (*(int *)((int64_t)p0 + 0x10) != 3) {
          uVar2 = uVar3;
        }
        uVar3 = uVar2;
      }
      else if (0x7b < *(uint32_t *)p0) {
        uVar3 = uVar3 - *(int *)((int64_t)p0 + 0x74);
      }
      *(uint32_t *)((int64_t)p0 + 0x14) = uVar3;
    }
    *(uint32_t *)((int64_t)p0 + 8) =
         -(uVar3 / ((uint32_t)*(uint16_t *)((int64_t)p0 + 0xe) * *(int *)((int64_t)p0 + 4) +
                    0x1f >> 3 & 0x1ffffffc));
    return;
  }
  return;
}
// void __thiscall UpdateStatus(CDataCallback * this, long param_1, long param_2)
// address 14001a4e4
void param_2_51(CDataCallback * p0, long p1, long p2) {
  uint32_t uVar1;
  uint32_t __ext_in_register_00000084;
  uint64_t __ext_in_R9;
  uint16_t *local_res8;
  uint64_t local_res20;
  
  if (*(int64_t *)(p0 + 0x20) == 0) {
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 0x20),p2,CONCAT44(__ext_in_register_00000084,p2),__ext_in_R9,
             0xfffffffffffffffe);
  __ext_CString_CString((CString *)&local_res8);
  if (p1 == 1) {
    uVar1 = 0x992;
  }
  else if (p1 == 2) {
    uVar1 = 0x993;
  }
  else {
    if (p1 != 4) goto LAB_14001a567;
    uVar1 = 0x994;
  }
  __ext_CString_LoadStringW((CString *)&local_res8,uVar1);
LAB_14001a567:
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_FormatMessageW((CString *)&local_res20,local_res8,p2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),local_res20);
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_CString((CString *)&local_res8);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CProgressDialog * this, uint param_1)
// address 14001a5f0
void * param_1_108(CProgressDialog * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CProgressDialog(CProgressDialog * this)
// address 14001a630
void self_114(CProgressDialog * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((__ext_g_pStatBarWnd != (CStatBar *)0x0) && (*(int64_t *)(__ext_g_pStatBarWnd + 0x40) != 0)) {
    __ext_CStatusBar_SetPaneText((CStatusBar *)__ext_g_pStatBarWnd,0,(uint16_t *)L"",1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014001a684. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CProgressCtrl_CProgressCtrl((CProgressCtrl *)(p0 + 0x10));
  return;
}
// STUBBED: long __thiscall QueryInterface(CProgressDialog * this, _GUID * param_1, void * * param_2)
// address 14001a6a0
long param_2_52(...) { return {}; }
// ulong __thiscall Release(CProgressDialog * this)
// address 14001a720
uint32_t self_115(CProgressDialog * p0) {
  CProgressDialog *__ext_pCVar1;
  int iVar2;
  uint32_t uVar3;
  
  __ext_LOCK();
  __ext_pCVar1 = p0 + 8;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + -1;
  __ext_UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (p0 != (CProgressDialog *)0x0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,iVar2);
  }
  return uVar3;
}
// long __thiscall Create(CProgressDialog * this, HWND__ * param_1, long param_2)
// address 14001a760
long param_2_53(CProgressDialog * p0, uint8_t * p1, long p2) {
  uint8_t __ext_auStackY_58 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  if ((__ext_g_pStatBarWnd != (CStatBar *)0x0) && (*(int64_t *)(__ext_g_pStatBarWnd + 0x40) != 0)) {
    __ext_CStatusBar_GetItemRect((CStatusBar *)__ext_g_pStatBarWnd,1,&local_28);
    __ext_CProgressCtrl_Create
              ((CProgressCtrl *)(p0 + 0x10),0x50000000,&local_28,(CWnd *)__ext_g_pStatBarWnd,1);
    SendMessageW(*(void * *)(p0 + 0x50),0x401,0,0x640000);
  }
  return 0;
}
// long __thiscall Show(CProgressDialog * this)
// address 14001a810
long self_116(CProgressDialog * p0) {
  UpdateWindow(*(void * *)(p0 + 0x50));
  return 0;
}
// long __thiscall Cancelled(CProgressDialog * this, int * param_1)
// address 14001a840
long param_1_109(CProgressDialog * p0, int * p1) {
  *p1 = 0;
  return 0;
}
// long __thiscall SetMessage(CProgressDialog * this, ushort * param_1)
// address 14001a850
long param_1_110(CProgressDialog * p0, uint16_t * p1) {
  if ((__ext_g_pStatBarWnd != (CStatBar *)0x0) && (*(int64_t *)(__ext_g_pStatBarWnd + 0x40) != 0)) {
    __ext_CStatusBar_SetPaneText((CStatusBar *)__ext_g_pStatBarWnd,0,p1,1);
  }
  return 0;
}
// long __thiscall SetPercentComplete(CProgressDialog * this, uint param_1)
// address 14001a890
long param_1_111(CProgressDialog * p0, uint32_t p1) {
  SendMessageW(*(void * *)(p0 + 0x50),0x402,(int64_t)(int)p1,0);
  return 0;
}
// void __thiscall ~CComPtrArray<IWiaItem>(CComPtrArray<IWiaItem> * this)
// address 14001a8c0
void self_117(uint8_t * p0) {
  void * __ext_pv;
  void * __ext_pvVar1;
  int64_t lVar2;
  int iVar3;
  
  __ext_pv = *(void * *)p0;
  if (__ext_pv != (void *)0x0) {
    iVar3 = 0;
    if (0 < *(int *)(p0 + 8)) {
      lVar2 = 0;
      __ext_pvVar1 = __ext_pv;
      do {
        if (*(int64_t *)(lVar2 + (int64_t)__ext_pvVar1) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar2 + (int64_t)__ext_pvVar1));
          __ext_pv = *(void * *)p0;
          __ext_pvVar1 = __ext_pv;
        }
        iVar3 = iVar3 + 1;
        lVar2 = lVar2 + 8;
      } while (iVar3 < *(int *)(p0 + 8));
    }
    CoTaskMemFree(__ext_pv);
  }
  return;
}
// ulong __thiscall AddRef`vtordisp{4294967292,16}'(CDataCallback * this)
// address 14001a950
uint32_t self_118(CDataCallback * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_AddRef(p0 + (-0x10 - (int64_t)*(int *)(p0 + -4)));
  return uVar1;
}
// long __thiscall QueryInterface`vtordisp{4294967292,16}'(CDataCallback * this, _GUID * param_1, void * * param_2)
// address 14001a970
long param_2_54(CDataCallback * p0, uint8_t * p1, void ** p2) {
  long lVar1;
  
  lVar1 = __ext_QueryInterface(p0 + (-0x10 - (int64_t)*(int *)(p0 + -4)),p1,p2);
  return lVar1;
}
// ulong __thiscall Release`vtordisp{4294967292,16}'(CDataCallback * this)
// address 14001a990
uint32_t self_119(CDataCallback * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_Release(p0 + (-0x10 - (int64_t)*(int *)(p0 + -4)));
  return uVar1;
}
// long __thiscall BandedDataCallback`vtordisp{4294967292,0}'(CDataCallback * this, long param_1, long param_2, long param_3, long param_4, long param_5, long param_6, long param_7, uchar * param_8)
// address 14001a9b0
long param_8_4(CDataCallback * p0, long p1, long p2, long p3, long p4, long p5, long p6, long p7, uchar * p8) {
  long lVar1;
  
  lVar1 = __ext_BandedDataCallback(p0 + -(int64_t)*(int *)(p0 + -4),p1,p2,p3,p4,
                             p5,p6,p7,p8);
  return lVar1;
}
// ulong __thiscall AddRef`vtordisp{4294967292,0}'(CDataCallback * this)
// address 14001a9d0
uint32_t self_120(CDataCallback * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_AddRef(p0 + -(int64_t)*(int *)(p0 + -4));
  return uVar1;
}
// long __thiscall QueryInterface`vtordisp{4294967292,0}'(CDataCallback * this, _GUID * param_1, void * * param_2)
// address 14001a9f0
long param_2_55(CDataCallback * p0, uint8_t * p1, void ** p2) {
  long lVar1;
  
  lVar1 = __ext_QueryInterface(p0 + -(int64_t)*(int *)(p0 + -4),p1,p2);
  return lVar1;
}
// ulong __thiscall Release`vtordisp{4294967292,0}'(CDataCallback * this)
// address 14001aa10
uint32_t self_121(CDataCallback * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_Release(p0 + -(int64_t)*(int *)(p0 + -4));
  return uVar1;
}
// void * __thiscall `scalar_deleting_destructor'(CProgressCtrl * this, uint param_1)
// address 14001ab90
void * param_1_112(CProgressCtrl * p0, uint32_t p1) {
  __ext_CProgressCtrl_CProgressCtrl(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CTempBitmap(CTempBitmap * this)
// address 14001abd4
void self_122(CTempBitmap * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_DeleteObject((CGdiObject *)p0);
  *(uint8_t ***)p0 = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CTempBitmap * this, uint param_1)
// address 14001ac20
void * param_1_113(CTempBitmap * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_DeleteObject((CGdiObject *)p0);
  *(uint8_t ***)p0 = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall CImgBrush(CImgBrush * this)
// address 14001ac90
CImgBrush * self_123(CImgBrush * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)(p0 + 8) = __ext_CRgn_vftable;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint8_t ***)(p0 + 0x18) = __ext_CRgn_vftable;
  __ext_CDC_CDC((CDC *)(p0 + 0x28));
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint8_t ***)(p0 + 0x48) = __ext_CBitmap_vftable;
  __ext_CDC_CDC((CDC *)(p0 + 0x60));
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint8_t ***)(p0 + 0x80) = __ext_CBitmap_vftable;
  *(uint32_t *)(p0 + 0xac) = 0;
  *(uint32_t *)(p0 + 0xbc) = 1;
  *(uint32_t *)(p0 + 0xc0) = 0;
  *(uint64_t *)(p0 + 0x100) = 0;
  *(uint64_t *)(p0 + 0x108) = 0;
  *(uint32_t *)(p0 + 0x118) = 0;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CImgBrush * this, uint param_1)
// address 14001ad60
void * param_1_114(CImgBrush * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CImgBrush(CImgBrush * this)
// address 14001ada0
void self_124(CImgBrush * p0) {
  CGdiObject *__ext_pCVar1;
  void *__ext_pvVar2;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  if (((CGdiObject *)(p0 + 0x18) != (CGdiObject *)0x0) && (*(int64_t *)(p0 + 0x20) != 0)) {
    __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x18));
  }
  if (((CGdiObject *)(p0 + 8) != (CGdiObject *)0x0) && (*(int64_t *)(p0 + 0x10) != 0)) {
    __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 8));
  }
  if (*(void **)(p0 + 0x90) != (void *)0x0) {
    __ext_pCVar1 = __ext_CGdiObject_FromHandle(*(void **)(p0 + 0x90));
    if (__ext_pCVar1 == (CGdiObject *)0x0) {
      __ext_pvVar2 = (void *)0x0;
    }
    else {
      __ext_pvVar2 = *(void **)(__ext_pCVar1 + 8);
    }
    __ext_CDC_SelectGdiObject(*(uint8_t **)(p0 + 0x30),__ext_pvVar2);
  }
  if (*(void **)(p0 + 0x98) != (void *)0x0) {
    __ext_pCVar1 = __ext_CGdiObject_FromHandle(*(void **)(p0 + 0x98));
    if (__ext_pCVar1 == (CGdiObject *)0x0) {
      __ext_pvVar2 = (void *)0x0;
    }
    else {
      __ext_pvVar2 = *(void **)(__ext_pCVar1 + 8);
    }
    __ext_CDC_SelectGdiObject(*(uint8_t **)(p0 + 0x30),__ext_pvVar2);
  }
  __ext_CDC_DeleteDC((CDC *)(p0 + 0x28));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x48));
  __ext_CDC_DeleteDC((CDC *)(p0 + 0x60));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x80));
  if (*(HGDIOBJ *)(p0 + 0x108) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(p0 + 0x108));
  }
  if (*(int64_t *)(p0 + 0x100) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x100),1);
  }
  *(uint8_t ***)(p0 + 0x80) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x80));
  __ext_CDC_CDC((CDC *)(p0 + 0x60));
  *(uint8_t ***)(p0 + 0x48) = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x48));
  __ext_CDC_CDC((CDC *)(p0 + 0x28));
  *(uint8_t ***)(p0 + 0x18) = __ext_CRgn_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 0x18));
  *(uint8_t ***)(p0 + 8) = __ext_CRgn_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// int __thiscall CopyTo(CImgBrush * this, CImgBrush * param_1)
// address 14001af74
int param_1_115(CImgBrush * p0, CImgBrush * p1) {
  CDC *__ext_this_00;
  CDC *__ext_this_01;
  CGdiObject *__ext_this_02;
  int iVar1;
  CGdiObject *__ext_pCVar2;
  void * __ext_pHVar3;
  void * __ext_pHVar4;
  CPalette *__ext_pCVar5;
  CPalette *__ext_pCVar6;
  uint64_t uVar7;
  CImgBrush *__ext_this_03;
  void *__ext_pvVar8;
  
  if (*(void **)(p1 + 0x90) != (void *)0x0) {
    __ext_pCVar2 = __ext_CGdiObject_FromHandle(*(void **)(p1 + 0x90));
    if (__ext_pCVar2 == (CGdiObject *)0x0) {
      __ext_pvVar8 = (void *)0x0;
    }
    else {
      __ext_pvVar8 = *(void **)(__ext_pCVar2 + 8);
    }
    __ext_CDC_SelectGdiObject(*(uint8_t **)(p1 + 0x30),__ext_pvVar8);
  }
  if (*(void **)(p1 + 0x98) != (void *)0x0) {
    __ext_pCVar2 = __ext_CGdiObject_FromHandle(*(void **)(p1 + 0x98));
    if (__ext_pCVar2 == (CGdiObject *)0x0) {
      __ext_pvVar8 = (void *)0x0;
    }
    else {
      __ext_pvVar8 = *(void **)(__ext_pCVar2 + 8);
    }
    __ext_CDC_SelectGdiObject(*(uint8_t **)(p1 + 0x68),__ext_pvVar8);
  }
  *(uint64_t *)(p1 + 0x90) = 0;
  __ext_this_00 = (CDC *)(p1 + 0x28);
  *(uint64_t *)(p1 + 0x98) = 0;
  __ext_CDC_DeleteDC(__ext_this_00);
  __ext_pCVar2 = (CGdiObject *)(p1 + 0x48);
  __ext_CGdiObject_DeleteObject(__ext_pCVar2);
  __ext_CDC_DeleteDC((CDC *)(p1 + 0x60));
  __ext_this_02 = (CGdiObject *)(p1 + 0x80);
  __ext_CGdiObject_DeleteObject(__ext_this_02);
  if (*(int64_t *)(p0 + 0x30) != 0) {
    __ext_pHVar3 = CreateCompatibleDC((void *)0x0);
    iVar1 = __ext_CDC_Attach(__ext_this_00,__ext_pHVar3);
    if (iVar1 == 0) goto LAB_14001b1f7;
    __ext_pHVar4 = CreateCompatibleBitmap
                       (*(void * *)(p0 + 0x30),*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c));
    iVar1 = __ext_CGdiObject_Attach(__ext_pCVar2,__ext_pHVar4);
    if (iVar1 == 0) goto LAB_14001b1f7;
    if (__ext_pCVar2 == (CGdiObject *)0x0) {
      __ext_pvVar8 = (void *)0x0;
    }
    else {
      __ext_pvVar8 = *(void **)(p1 + 0x50);
    }
    __ext_this_03 = *(CImgBrush **)(p1 + 0x30);
    __ext_pCVar2 = __ext_CDC_SelectGdiObject((uint8_t *)__ext_this_03,__ext_pvVar8);
    uVar7 = 0;
    if (__ext_pCVar2 != (CGdiObject *)0x0) {
      uVar7 = *(uint64_t *)(__ext_pCVar2 + 8);
    }
    __ext_this_01 = (CDC *)(p0 + 0x28);
    *(uint64_t *)(p1 + 0x90) = uVar7;
    __ext_pCVar5 = __ext_SetBrushPalette(__ext_this_03,__ext_this_01,1);
    __ext_pCVar6 = __ext_SetBrushPalette(__ext_this_03,__ext_this_00,1);
    if (__ext_this_01 == (CDC *)0x0) {
      __ext_pHVar3 = (void *)0x0;
    }
    else {
      __ext_pHVar3 = *(void * *)(p0 + 0x30);
    }
    BitBlt(*(void * *)(p1 + 0x30),0,0,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c),__ext_pHVar3,0,0,
           0xcc0020);
    if (__ext_pCVar5 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette(__ext_this_01,__ext_pCVar5,1);
    }
    if (__ext_pCVar6 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette(__ext_this_00,__ext_pCVar6,1);
    }
  }
  if (*(int64_t *)(p0 + 0x68) == 0) {
LAB_14001b26e:
    *(uint64_t *)(p1 + 0x58) = *(uint64_t *)(p0 + 0x58);
    *(uint32_t *)(p1 + 0xa0) = *(uint32_t *)(p0 + 0xa0);
    *(uint32_t *)(p1 + 0xa4) = *(uint32_t *)(p0 + 0xa4);
    *(uint32_t *)(p1 + 0xa8) = *(uint32_t *)(p0 + 0xa8);
    *(uint32_t *)(p1 + 0xb0) = *(uint32_t *)(p0 + 0xb0);
    *(uint32_t *)(p1 + 0xb4) = *(uint32_t *)(p0 + 0xb4);
    *(uint32_t *)(p1 + 0xb8) = *(uint32_t *)(p0 + 0xb8);
    *(uint32_t *)(p1 + 0xbc) = *(uint32_t *)(p0 + 0xbc);
    *(uint32_t *)(p1 + 0xc0) = *(uint32_t *)(p0 + 0xc0);
    uVar7 = *(uint64_t *)(p0 + 0xcc);
    *(uint64_t *)(p1 + 0xc4) = *(uint64_t *)(p0 + 0xc4);
    *(uint64_t *)(p1 + 0xcc) = uVar7;
    *(uint64_t *)(p1 + 0xe0) = *(uint64_t *)(p0 + 0xe0);
    uVar7 = *(uint64_t *)(p0 + 0xf0);
    *(uint64_t *)(p1 + 0xe8) = *(uint64_t *)(p0 + 0xe8);
    *(uint64_t *)(p1 + 0xf0) = uVar7;
    *(uint64_t *)(p1 + 0xf8) = *(uint64_t *)(p0 + 0xf8);
    return 1;
  }
  __ext_pHVar3 = CreateCompatibleDC((void *)0x0);
  iVar1 = __ext_CDC_Attach((CDC *)(p1 + 0x60),__ext_pHVar3);
  if (iVar1 != 0) {
    __ext_pHVar4 = CreateCompatibleBitmap
                       (*(void * *)(p0 + 0x68),*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c));
    iVar1 = __ext_CGdiObject_Attach(__ext_this_02,__ext_pHVar4);
    if (iVar1 != 0) {
      if (__ext_this_02 == (CGdiObject *)0x0) {
        __ext_pvVar8 = (void *)0x0;
      }
      else {
        __ext_pvVar8 = *(void **)(p1 + 0x88);
      }
      __ext_pCVar2 = __ext_CDC_SelectGdiObject(*(uint8_t **)(p1 + 0x68),__ext_pvVar8);
      uVar7 = 0;
      if (__ext_pCVar2 != (CGdiObject *)0x0) {
        uVar7 = *(uint64_t *)(__ext_pCVar2 + 8);
      }
      *(uint64_t *)(p1 + 0x98) = uVar7;
      __ext_pHVar3 = (void *)0x0;
      if (p0 != (CImgBrush *)0xffffffffffffffa0) {
        __ext_pHVar3 = *(void * *)(p0 + 0x68);
      }
      BitBlt(*(void * *)(p1 + 0x68),0,0,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c),__ext_pHVar3,0,0,
             0xcc0020);
      goto LAB_14001b26e;
    }
  }
LAB_14001b1f7:
  __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 10;
  return 0;
}
// CPalette * __thiscall SetBrushPalette(CImgBrush * this, CDC * param_1, int param_2)
// address 14001b33c
CPalette * param_2_56(CImgBrush * p0, CDC * p1, int p2) {
  CPalette *__ext_pCVar1;
  
  __ext_pCVar1 = (CPalette *)0x0;
  if (((__ext_DAT_1400debe0 != 0) && (*(int64_t *)(__ext_DAT_1400debe0 + 8) != 0)) && (__ext_DAT_1400debe0 != 0)) {
    __ext_pCVar1 = __ext_CDC_SelectPalette(p1,(CPalette *)__ext_DAT_1400debe0,p2);
    RealizePalette(*(void * *)(p1 + 8));
  }
  return __ext_pCVar1;
}
// STUBBED: int __thiscall SetSize(CImgBrush * this, CSize param_1, int param_2)
// address 14001b39c
int param_2_57(...) { return {}; }
// STUBBED: int __cdecl QuickColorToMono(CDC * param_1, int param_2, int param_3, int param_4, int param_5, CDC * param_6, int param_7, int param_8, ulong param_9, ulong param_10)
// address 14001ba08
int param_10_2(...) { return {}; }
// void __thiscall ColorToMonoBitBlt(CImgBrush * this, CDC * param_1, int param_2, int param_3, int param_4, int param_5, CDC * param_6, int param_7, int param_8, ulong param_9, ulong param_10)
// address 14001bbb4
void param_10_3(CImgBrush * p0, CDC * p1, int p2, int p3, int p4, int p5, CDC * p6, int p7, int p8, uint32_t p9, uint32_t p10) {
  uint8_t bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void * __ext_pHVar5;
  void * __ext_pHVar6;
  CDC *__ext_pCVar7;
  void * __ext_pHVar8;
  CPalette *__ext_pCVar9;
  CPalette *__ext_pCVar10;
  CImgBrush *__ext_this_00;
  void *__ext_pvVar11;
  CGdiObject *local_res8;
  uint8_t **local_80;
  void *local_78;
  CDC local_70 [8];
  uint8_t *local_68;
  
  iVar3 = __ext_QuickColorToMono(p1,p2,p3,p4,p5,p6,p7,p8,p9,
                           p10);
  if (iVar3 == 0) {
    __ext_CDC_CDC(local_70);
    local_78 = (void *)0x0;
    local_80 = __ext_CTempBitmap_vftable;
    local_res8 = (CGdiObject *)0x0;
    iVar3 = (int)(0xffff / (int64_t)p4);
    if (p5 < iVar3) {
      iVar3 = p5;
    }
    bVar1 = true;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    __ext_pHVar5 = GetDC((void *)0x0);
    __ext_pHVar6 = CreateCompatibleDC((void *)0x0);
    iVar4 = __ext_CDC_Attach(local_70,__ext_pHVar6);
    if (iVar4 != 0) {
      __ext_pCVar7 = __ext_CDC_FromHandle(__ext_pHVar5);
      __ext_pHVar8 = CreateCompatibleBitmap(*(void * *)(__ext_pCVar7 + 8),p4,iVar3);
      iVar4 = __ext_CGdiObject_Attach((CGdiObject *)&local_80,__ext_pHVar8);
      if ((iVar4 != 0) &&
         (local_res8 = __ext_CDC_SelectGdiObject(local_68,local_78), local_res8 != (CGdiObject *)0x0)) {
        bVar1 = false;
      }
    }
    __ext_this_00 = (CImgBrush *)0x0;
    ReleaseDC((void *)0x0,__ext_pHVar5);
    if (bVar1) {
      __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 10;
    }
    else {
      __ext_pCVar9 = __ext_SetBrushPalette(__ext_this_00,p6,0);
      __ext_pCVar10 = __ext_SetBrushPalette(__ext_this_00,local_70,0);
      __ext_CDC_SetBkColor(local_70,p10);
      iVar4 = 0;
      if (0 < p5) {
        do {
          iVar2 = p5 - iVar4;
          if (iVar3 <= p5 - iVar4) {
            iVar2 = iVar3;
          }
          iVar3 = iVar2;
          if (p6 == (CDC *)0x0) {
            __ext_pHVar5 = (void *)0x0;
          }
          else {
            __ext_pHVar5 = *(void * *)(p6 + 8);
          }
          BitBlt(local_68,0,0,p4,iVar3,__ext_pHVar5,p7,p8 + iVar4,0xcc0020);
          BitBlt(*(void * *)(p1 + 8),p2,iVar4 + p3,p4,iVar3,local_68,0,0,p9);
          iVar4 = iVar4 + iVar3;
        } while (iVar4 < p5);
      }
      if (__ext_pCVar9 != (CPalette *)0x0) {
        __ext_CDC_SelectPalette(p6,__ext_pCVar9,0);
      }
      if (local_res8 == (CGdiObject *)0x0) {
        __ext_pvVar11 = (void *)0x0;
      }
      else {
        __ext_pvVar11 = *(void **)(local_res8 + 8);
      }
      __ext_CDC_SelectGdiObject(local_68,__ext_pvVar11);
      if (__ext_pCVar10 != (CPalette *)0x0) {
        __ext_CDC_SelectPalette(local_70,__ext_pCVar10,0);
      }
    }
    local_80 = __ext_CTempBitmap_vftable;
    __ext_CGdiObject_DeleteObject((CGdiObject *)&local_80);
    local_80 = __ext_CBitmap_vftable;
    __ext_CGdiObject_CGdiObject((CGdiObject *)&local_80);
    __ext_CDC_CDC(local_70);
  }
  return;
}
// void __thiscall RecalcMask(CImgBrush * this, ulong param_1)
// address 14001bef0
void param_1_116(CImgBrush * p0, uint32_t p1) {
  uint32_t uVar1;
  HGDIOBJ __ext_pvVar2;
  CGdiObject *__ext_pCVar3;
  CImgBrush *__ext_this_00;
  void * __ext_hbr;
  
  uVar1 = __ext_crRight;
  if ((((CDC *)(p0 + 0x28) != (CDC *)0x0) && (*(int64_t *)(p0 + 0x30) != 0)) &&
     (__ext_this_00 = *(CImgBrush **)(p0 + 0x68), __ext_this_00 != (CImgBrush *)0x0)) {
    PatBlt((void *)__ext_this_00,0,0,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c),0x42);
    if ((p0 != (CImgBrush *)0xffffffffffffffe8) && (*(int64_t *)(p0 + 0x20) != 0)) {
      __ext_pvVar2 = GetStockObject(0);
      __ext_pCVar3 = __ext_CGdiObject_FromHandle(__ext_pvVar2);
      if (__ext_pCVar3 == (CGdiObject *)0x0) {
        __ext_hbr = (void *)0x0;
      }
      else {
        __ext_hbr = *(void * *)(__ext_pCVar3 + 8);
      }
      __ext_this_00 = *(CImgBrush **)(p0 + 0x68);
      FillRgn((void *)__ext_this_00,*(HRGN *)(p0 + 0x20),__ext_hbr);
    }
    if (*(int *)(p0 + 0xbc) == 0) {
      __ext_ColorToMonoBitBlt(__ext_this_00,(CDC *)(p0 + 0x60),0,0,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c)
                        ,(CDC *)(p0 + 0x28),0,0,0x220326,uVar1);
    }
  }
  return;
}
// void __cdecl GetMonoBltColors(HDC__ * param_1, HBITMAP__ * param_2, ulong * param_3, ulong * param_4)
// address 14001bff8
void param_4_16(uint8_t * p0, uint8_t * p1, uint32_t * p2, uint32_t * p3) {
  int iVar1;
  uint16_t uVar2;
  uint8_t local_28 [18];
  uint8_t local_16;
  
  if (p1 == (uint8_t *)0x0) {
    p1 = GetCurrentObject(p0,7);
  }
  uVar2 = 0xff;
  iVar1 = GetObjectW(p1,0x20,local_28);
  if (iVar1 != 0) {
    uVar2 = (1 << (local_16 & 0x1f)) - 1;
  }
  *p2 = uVar2 | 0x10ff0000;
  *p3 = 0x10ff0000;
  return;
}
// STUBBED: void __thiscall BltMatte(CImgBrush * this, IMG * param_1, CPoint param_2)
// address 14001c07c
void param_3_37(...) { }
// void __thiscall BltReplace(CImgBrush * this, IMG * param_1, CPoint param_2)
// address 14001c2c8
void param_3_38(CImgBrush * p0, int64_t p1, uint64_t p2) {
  HGDIOBJ __ext_pvVar1;
  void * __ext_h;
  HGDIOBJ __ext_h_00;
  CPalette *__ext_pCVar2;
  int __ext_x;
  int __ext_iStackX_1c;
  
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) == 0x25a) {
    __ext_BltMatte();
  }
  else {
    __ext_x = (int)p2;
    __ext_iStackX_1c = (int)((uint64_t)p2 >> 0x20);
    if (*(int64_t *)(p0 + 0x108) == 0) {
      __ext_pCVar2 = __ext_SetBrushPalette(p0,(CDC *)(p0 + 0x28),0);
      BitBlt(*(void * *)(p1 + 0x18),__ext_x,__ext_iStackX_1c,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c),
             *(void * *)(p0 + 0x30),0,0,0xcc0020);
      if (__ext_pCVar2 != (CPalette *)0x0) {
        __ext_CDC_SelectPalette((CDC *)(p0 + 0x28),__ext_pCVar2,0);
      }
    }
    else {
      __ext_pvVar1 = GetStockObject(8);
      __ext_pvVar1 = SelectObject(*(void * *)(p1 + 0x18),__ext_pvVar1);
      __ext_h = CreateSolidBrush(*(uint32_t *)(p0 + 0x118));
      __ext_h_00 = SelectObject(*(void * *)(p1 + 0x18),__ext_h);
      Rectangle(*(void * *)(p1 + 0x18),__ext_x,__ext_iStackX_1c,*(int *)(p0 + 0x58) + __ext_x,
                *(int *)(p0 + 0x5c) + __ext_iStackX_1c);
      SelectObject(*(void * *)(p1 + 0x18),__ext_h_00);
      DeleteObject(__ext_h);
      SelectObject(*(void * *)(p1 + 0x18),__ext_pvVar1);
      __ext_pvVar1 = SelectObject(*(void * *)(p0 + 0x30),*(HGDIOBJ *)(p0 + 0x108));
      GdiAlphaBlend(*(void * *)(p1 + 0x18),__ext_x,__ext_iStackX_1c,*(int *)(p0 + 0x58),
                    *(int *)(p0 + 0x5c),*(void * *)(p0 + 0x30),0,0,*(int *)(p0 + 0x110),
                    *(int *)(p0 + 0x114),(BLENDFUNCTION)0x1ff0000);
      SelectObject(*(void * *)(p0 + 0x30),__ext_pvVar1);
    }
  }
  return;
}
// void __thiscall BltColor(CImgBrush * this, IMG * param_1, CPoint param_2, ulong param_3)
// address 14001c4e8
void param_4_17(CImgBrush * p0, int64_t p1, uint64_t p2, uint32_t p3) {
  int __ext_x;
  uint32_t __ext_color;
  uint32_t __ext_color_00;
  int __ext_iStackX_1c;
  
  __ext_color = SetBkColor(*(void * *)(p1 + 0x18),p3);
  __ext_color_00 = SetTextColor(*(void * *)(p1 + 0x18),0);
  __ext_x = (int)p2;
  __ext_iStackX_1c = (int)((uint64_t)p2 >> 0x20);
  BitBlt(*(void * *)(p1 + 0x18),__ext_x,__ext_iStackX_1c,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c),
         *(void * *)(p0 + 0x68),0,0,0x660046);
  SetBkColor(*(void * *)(p1 + 0x18),0xffffff);
  BitBlt(*(void * *)(p1 + 0x18),__ext_x,__ext_iStackX_1c,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c),
         *(void * *)(p0 + 0x68),0,0,0x220326);
  SetBkColor(*(void * *)(p1 + 0x18),p3);
  BitBlt(*(void * *)(p1 + 0x18),__ext_x,__ext_iStackX_1c,*(int *)(p0 + 0x58),*(int *)(p0 + 0x5c),
         *(void * *)(p0 + 0x68),0,0,0x660046);
  SetTextColor(*(void * *)(p1 + 0x18),__ext_color_00);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014001c658. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  SetBkColor(*(void * *)(p1 + 0x18),__ext_color);
  return;
}
// void __thiscall FreeTransparentBitmap(CImgBrush * this)
// address 14001c66c
void self_125(CImgBrush * p0) {
  DeleteObject(__ext_DAT_1400dd998);
  __ext_DAT_1400dd998 = (HGDIOBJ)0x0;
  if (__ext_DAT_1400dd990 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400dd990,1);
  }
  __ext_DAT_1400dd990 = 0;
  return;
}
// void __thiscall ~CRgn(CRgn * this)
// address 14001c6bc
void self_126(CRgn * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CRgn * this, uint param_1)
// address 14001c6e0
void * param_1_117(CRgn * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall OnDestroyClipboard(CImgWnd * this)
// address 14001c730
void self_127(CImgWnd * p0) {
  if (*(HGLOBAL *)(p0 + 200) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)(p0 + 200));
    *(uint64_t *)(p0 + 200) = 0;
  }
  return;
}
// STUBBED: void __thiscall CopyBMAndPal(CImgWnd * this, HBITMAP__ * * param_1, CPalette * * param_2)
// address 14001c768
void param_2_58(...) { }
// void __thiscall CmdCopy(CImgWnd * this)
// address 14001c994
void self_128(CImgWnd * p0) {
  IMG *__ext_pIVar1;
  IMG *__ext_pIVar2;
  int iVar3;
  CBitmapObj *__ext_this_00;
  COleServerItem *__ext_pCVar4;
  IMG *__ext_pIVar5;
  void * __ext_pHVar6;
  HGDIOBJ __ext_pvVar7;
  HPALETTE __ext_pHVar8;
  CWinThread *__ext_pCVar9;
  CFrameWnd *__ext_this_01;
  CView *__ext_pCVar10;
  CPBSrvrItem *__ext_this_02;
  COleServerItem *__ext_this_03;
  CImgWnd *__ext_pCVar11;
  
  iVar3 = __ext_TextToolProcessed(0xe122);
  if (iVar3 != 0) {
    return;
  }
  __ext_this_00 = __ext_operator_new(0x9f8);
  if (__ext_this_00 == (CBitmapObj *)0x0) {
    __ext_pCVar4 = (COleServerItem *)0x0;
  }
  else {
    __ext_pCVar4 = (COleServerItem *)__ext_CBitmapObj_CBitmapObj(__ext_this_00);
  }
  if (__ext_pCVar4 == (COleServerItem *)0x0) {
    return;
  }
  __ext_pCVar11 = (CImgWnd *)0x90;
  __ext_pIVar5 = __ext_operator_new(0x90);
  if (__ext_pIVar5 != (IMG *)0x0) {
    iVar3 = __ext_FillBitmapObj(__ext_pCVar11,(CBitmapObj *)__ext_pCVar4,__ext_pIVar5);
    if (iVar3 == 0) {
      __ext_operator_delete(__ext_pIVar5);
    }
    else {
      *(uint64_t *)__ext_pIVar5 = 0;
      *(COleServerItem **)(__ext_pIVar5 + 8) = __ext_pCVar4;
      __ext_pHVar6 = *(void * *)(__ext_pIVar5 + 0x18);
      *(uint64_t *)(__ext_pIVar5 + 0x18) = 0;
      *(uint64_t *)(__ext_pIVar5 + 0x20) = 0;
      *(uint64_t *)(__ext_pIVar5 + 0x38) = 0;
      *(uint64_t *)(__ext_pIVar5 + 0x40) = 0;
      __ext_pIVar1 = __ext_pIVar5 + 0x28;
      *(uint8_t **)__ext_pIVar1 = (uint8_t *)0x0;
      __ext_pIVar2 = __ext_pIVar5 + 0x48;
      *(CPalette **)__ext_pIVar2 = (CPalette *)0x0;
      __ext_CopyBMAndPal(p0,(uint8_t **)__ext_pIVar1,(CPalette **)__ext_pIVar2);
      if (*(uint8_t **)__ext_pIVar1 != (uint8_t *)0x0) {
        __ext_pHVar6 = CreateCompatibleDC(__ext_pHVar6);
        *(void * *)(__ext_pIVar5 + 0x18) = __ext_pHVar6;
        if (__ext_pHVar6 != (void *)0x0) {
          __ext_pvVar7 = SelectObject(__ext_pHVar6,*(uint8_t **)__ext_pIVar1);
          *(HGDIOBJ *)(__ext_pIVar5 + 0x30) = __ext_pvVar7;
          if (*(CPalette **)__ext_pIVar2 == (CPalette *)0x0) {
            __ext_pHVar8 = (HPALETTE)0x0;
          }
          else {
            __ext_pHVar8 = SelectPalette(*(void * *)(__ext_pIVar5 + 0x18),*(HPALETTE *)(*(CPalette **)__ext_pIVar2 + 8),0
                                  );
          }
          *(HPALETTE *)(__ext_pIVar5 + 0x50) = __ext_pHVar8;
          __ext_pCVar9 = AfxGetThread();
          __ext_this_01 = (CFrameWnd *)0x0;
          if (__ext_pCVar9 != (CWinThread *)0x0) {
            __ext_this_01 = (CFrameWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar9);
          }
          __ext_pCVar10 = __ext_CFrameWnd_GetActiveView(__ext_this_01);
          __ext_this_02 = __ext_operator_new(0xe8);
          if (__ext_this_02 == (CPBSrvrItem *)0x0) {
            __ext_this_03 = (COleServerItem *)0x0;
          }
          else {
            __ext_this_03 = (COleServerItem *)
                      __ext_CPBSrvrItem_CPBSrvrItem
                                (__ext_this_02,*(CPBDoc **)(__ext_pCVar10 + 0x80),(CBitmapObj *)__ext_pCVar4);
          }
          if (__ext_this_03 != (COleServerItem *)0x0) {
            __ext_COleServerItem_CopyToClipboard(__ext_this_03,0);
            __ext_pCVar4 = __ext_this_03;
          }
        }
      }
    }
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,1);
  return;
}
// void __thiscall CmdCrop(CImgWnd * this)
// address 14001cb9c
void self_129(CImgWnd * p0) {
  IMG *__ext_pIVar1;
  IMG *__ext_pIVar2;
  int64_t lVar3;
  int iVar4;
  IMG *__ext_pIVar5;
  void * __ext_pHVar6;
  HGDIOBJ __ext_pvVar7;
  HPALETTE __ext_pHVar8;
  CWinThread *__ext_pCVar9;
  CFrameWnd *__ext_this_00;
  CView *__ext_pCVar10;
  CImgWnd *__ext_pCVar11;
  CBitmapObj *__ext_this_01;
  uint32_t uVar12;
  uint8_t __ext_auStackY_88 [32];
  uint64_t local_38;
  uint32_t local_30;
  uint32_t local_2c;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  __ext_pCVar11 = (CImgWnd *)0x90;
  __ext_pIVar5 = __ext_operator_new(0x90);
  if (__ext_pIVar5 != (IMG *)0x0) {
    iVar4 = __ext_FillIMG(__ext_pCVar11,__ext_pIVar5);
    if (iVar4 != 0) {
      __ext_pHVar6 = *(void * *)(__ext_pIVar5 + 0x18);
      __ext_pIVar1 = __ext_pIVar5 + 0x28;
      __ext_pIVar2 = __ext_pIVar5 + 0x48;
      *(uint64_t *)__ext_pIVar5 = 0;
      *(uint64_t *)(__ext_pIVar5 + 0x18) = 0;
      *(uint64_t *)(__ext_pIVar5 + 0x20) = 0;
      *(uint64_t *)(__ext_pIVar5 + 0x38) = 0;
      *(uint64_t *)(__ext_pIVar5 + 0x40) = 0;
      *(uint8_t **)__ext_pIVar1 = (uint8_t *)0x0;
      *(CPalette **)__ext_pIVar2 = (CPalette *)0x0;
      __ext_CopyBMAndPal(p0,(uint8_t **)__ext_pIVar1,(CPalette **)__ext_pIVar2);
      if (*(uint8_t **)__ext_pIVar1 != (uint8_t *)0x0) {
        __ext_pHVar6 = CreateCompatibleDC(__ext_pHVar6);
        *(void * *)(__ext_pIVar5 + 0x18) = __ext_pHVar6;
        if (__ext_pHVar6 != (void *)0x0) {
          __ext_pvVar7 = SelectObject(__ext_pHVar6,*(uint8_t **)__ext_pIVar1);
          *(HGDIOBJ *)(__ext_pIVar5 + 0x30) = __ext_pvVar7;
          if (*(CPalette **)__ext_pIVar2 == (CPalette *)0x0) {
            __ext_pHVar8 = (HPALETTE)0x0;
          }
          else {
            __ext_pHVar8 = SelectPalette(*(void * *)(__ext_pIVar5 + 0x18),*(HPALETTE *)(*(CPalette **)__ext_pIVar2 + 8),0
                                  );
          }
          *(HPALETTE *)(__ext_pIVar5 + 0x50) = __ext_pHVar8;
          __ext_pCVar9 = AfxGetThread();
          if (__ext_pCVar9 == (CWinThread *)0x0) {
            __ext_this_00 = (CFrameWnd *)0x0;
          }
          else {
            __ext_this_00 = (CFrameWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar9);
          }
          __ext_pCVar10 = __ext_CFrameWnd_GetActiveView(__ext_this_00);
          if ((__ext_pCVar10 != (CView *)0x0) && (lVar3 = *(int64_t *)(__ext_pCVar10 + 0x80), lVar3 != 0)) {
            __ext_CommitSelection(1);
            HideBrush();
            __ext_pCVar11 = p0;
            __ext_EraseTracker(p0);
            uVar12 = 0x400adc38;
            __ext_CUndoBmObj_BeginUndo((CUndoBmObj *)__ext_pCVar11,(uint16_t *)L"Image Crop",1);
            __ext_this_01 = *(CBitmapObj **)(lVar3 + 0x1b0);
            local_38 = *(uint64_t *)(__ext_pIVar5 + 0x58);
            iVar4 = __ext_CBitmapObj_SetSizeProp(__ext_this_01,uVar12,(CSize *)&local_38);
            if (iVar4 != 0) {
              BitBlt(*(void * *)(*(int64_t *)(p0 + 0x90) + 0x18),0,0,*(int *)(__ext_pIVar5 + 0x58),
                     *(int *)(__ext_pIVar5 + 0x5c),*(void * *)(__ext_pIVar5 + 0x18),0,0,0xcc0020);
              local_30 = *(uint32_t *)(__ext_pIVar5 + 0x58);
              local_2c = *(uint32_t *)(__ext_pIVar5 + 0x5c);
              local_38 = 0;
              __ext_InvalImgRect(*(IMG **)(p0 + 0x90),(CRect *)&local_38);
              if (__ext_hRubberDC != (uint8_t *)0x0) {
                __ext_CommitImgRect(*(IMG **)(p0 + 0x90),(CRect *)&local_38);
              }
              NotifyWinEvent(0x754a,*(void * *)(p0 + 0x40),-4,0);
              __ext_this_01 = *(CBitmapObj **)(p0 + 0x90);
              __ext_DirtyImg((IMG *)__ext_this_01);
            }
            __ext_CUndoBmObj_EndUndo((CUndoBmObj *)__ext_this_01);
          }
          DeleteDC(*(void * *)(__ext_pIVar5 + 0x18));
        }
      }
    }
    __ext_operator_delete(__ext_pIVar5);
  }
  return;
}
// STUBBED: void __thiscall CmdCut(CImgWnd * this)
// address 14001ce2c
void self_130(...) { }
// void __thiscall PasteImageClipOperation(CImgWnd * this, HWND__ * param_1, RestoreAppMode param_2)
// address 14001cec8
void param_2_59(CImgWnd * p0, uint8_t * p1, RestoreAppMode p2) {
  int iVar1;
  uint16_t * local_res20;
  uint16_t * local_18;
  uint64_t local_10;
  
  local_10 = 0xfffffffffffffffe;
  iVar1 = __ext_PasteImageClip(p0);
  if (iVar1 == 0) {
    if (p2 == 1) {
      __ext_CPBApp_ClearEnterpriseAndSetCurrentApplicationMode(__mk_addr_of(__ext_theApp),0);
    }
    __ext_CString_CString((CString *)&local_18);
    __ext_CString_CString((CString *)&local_res20);
    iVar1 = __ext_CString_LoadStringW((CString *)&local_18,0xe000);
    if (iVar1 != 0) {
      iVar1 = __ext_CString_LoadStringW((CString *)&local_res20,0x98d);
      if (iVar1 != 0) {
        MessageBoxW(p1,local_res20,local_18,0);
      }
    }
    __ext_CString_CString((CString *)&local_res20);
    __ext_CString_CString((CString *)&local_18);
  }
  return;
}
// void __thiscall CmdPaste(CImgWnd * this)
// address 14001cfac
void self_131(CImgWnd * p0) {
  uint8_t bVar1;
  long lVar2;
  int iVar3;
  CWinThread *__ext_pCVar4;
  int64_t lVar5;
  uint8_t *__ext_pHVar6;
  RestoreAppMode __ext_RVar7;
  CRect *__ext_in_R8;
  uint8_t __ext_auStack_248 [32];
  uint64_t local_228 [2];
  uint16_t local_218 [256];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  __ext_pHVar6 = (uint8_t *)0x0;
  __ext_RVar7 = 0;
  if (__ext_DAT_1400dee10 == 0) {
    __ext_in_R8 = (CRect *)0x1fa;
    __ext_memset(local_218,0,0x1fa);
    lVar2 = __ext_ClipboardServer_GetEnterpriseId(local_218);
    if ((-1 < lVar2) && (__ext__DAT_1400deab6 = __ext__DAT_1400deab6 + 1, local_218[0] != 0)) {
      bVar1 = __ext_CPBApp_SetApplicationEnterpriseMode(__mk_addr_of(__ext_theApp),local_218);
      if (bVar1) {
        __ext_RVar7 = 1;
      }
    }
  }
  iVar3 = __ext_TextToolProcessed(0xe125);
  if (iVar3 == 0) {
    if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_CommitSelection(1);
    HideBrush();
    __ext_SetupRubber(*(IMG **)(p0 + 0x90));
    __ext_EraseTracker(p0);
    __ext_DAT_1400dd970 = 0;
    __ext_DrawTracker(p0,(CDC *)0x0,__ext_in_R8);
    __ext_SetUndo(*(IMG **)(p0 + 0x90));
    if (__ext_DAT_1400dee10 == 1) {
      local_228[0] = *(uint64_t *)(p0 + 0x40);
      __ext_pCVar4 = AfxGetThread();
      if (__ext_pCVar4 == (CWinThread *)0x0) {
        lVar5 = 0;
      }
      else {
        lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
      }
      if (lVar5 != 0) {
        __ext_pHVar6 = *(uint8_t **)(lVar5 + 0x40);
      }
      __ext_EdpRequestClipboardAccessAsync
                ((int64_t)__ext_pHVar6,local_228);
    }
    else {
      __ext_pCVar4 = AfxGetThread();
      if (__ext_pCVar4 == (CWinThread *)0x0) {
        lVar5 = 0;
      }
      else {
        lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4);
      }
      if (lVar5 != 0) {
        __ext_pHVar6 = *(uint8_t **)(lVar5 + 0x40);
      }
      __ext_PasteImageClipOperation(p0,__ext_pHVar6,__ext_RVar7);
    }
  }
  return;
}
// STUBBED: HBITMAP__ * __thiscall CopyDC(CImgWnd * this, CDC * param_1, CRect * param_2, int param_3)
// address 14001d160
uint8_t * param_3_39(...) { return {}; }
// STUBBED: int __thiscall IsSelectionAvailable(CImgWnd * this)
// address 14001d4bc
int self_132(...) { return {}; }
// int __thiscall IsShapeSelectionAvailable(CImgWnd * this)
// address 14001d5c0
int self_133(CImgWnd * p0) {
  uint8_t bVar1;
  
  bVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,6);
  return (int)bVar1;
}
// int __cdecl CheckPastedSize(int param_1, int param_2, IMG * param_3)
// address 14001d5f0
int param_3_40(int p0, int p1, IMG * p2) {
  uint32_t __ext_in_register_0000000c;
  CBitmapObj *self;
  uint32_t uVar1;
  int local_res18;
  int local_res1c;
  
  local_res18 = *(int *)(p2 + 0x58);
  if ((local_res18 < p0) || (*(int *)(p2 + 0x5c) < p1)) {
    local_res1c = *(int *)(p2 + 0x5c);
    if (*(int *)(p2 + 0x5c) < p1) {
      local_res1c = p1;
    }
    uVar1 = 0x400adc50;
    if (local_res18 < p0) {
      local_res18 = p0;
    }
    __ext_CUndoBmObj_BeginUndo
              ((CUndoBmObj *)CONCAT44(__ext_in_register_0000000c,p0),(uint16_t *)L"Resize Bitmap",1);
    self = *(CBitmapObj **)(p2 + 8);
    __ext_CBitmapObj_SetSizeProp(self,uVar1,(CSize *)&local_res18);
    __ext_CUndoBmObj_EndUndo((CUndoBmObj *)self);
  }
  return 7;
}
// void __thiscall ~CStgMedium(CStgMedium * this)
// address 14001d658
void self_134(CStgMedium * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014001d658. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ReleaseStgMedium((LPSTGMEDIUM)(uintptr_t)p0);
  return;
}
// STUBBED: void * __cdecl _GetClipboardData(ushort param_1, tagTYMED param_2, tagSTGMEDIUM * param_3)
// address 14001d66c
void * param_3_41(...) { return {}; }
// STUBBED: int __thiscall PasteImageClip(CImgWnd * this)
// address 14001d72c
int self_135(...) { return {}; }
// STUBBED: int __thiscall PasteImageFile(CImgWnd * this, char * param_1)
// address 14001e2ac
int param_1_118(...) { return {}; }
// STUBBED: int __cdecl GetMFDimensions(void * param_1, HDC__ * param_2, long * param_3, long * param_4, long * param_5, long * param_6, IMG * param_7)
// address 14001e670
int param_7_4(...) { return {}; }
// int __cdecl PlayMetafileIntoDC(void * param_1, tagRECT * param_2, HDC__ * param_3)
// address 14001e8f8
int param_3_42(void * p0, tagRECT * p1, uint8_t * p2) {
  void * __ext_hbr;
  int *__ext_in_R9;
  
  SaveDC(p2);
  __ext_hbr = CreateSolidBrush(__ext_crRight);
  if (__ext_hbr != (void *)0x0) {
    FillRect(p2,p1,__ext_hbr);
    DeleteObject(__ext_hbr);
  }
  SetMapMode(p2,*__ext_in_R9);
  if (*__ext_in_R9 - 7U < 2) {
    SetViewportExtEx(p2,p1->right - p1->left,p1->bottom - p1->top,
                     (LPSIZE)0x0);
  }
  PlayMetaFile(p2,*(HMETAFILE *)(__ext_in_R9 + 4));
  GlobalUnlock(p0);
  RestoreDC(p2,-1);
  return 1;
}
// void __thiscall ~ComPtr<IShellItem>(ComPtr<IShellItem> * this)
// address 14001ecb4
void self_136(uint8_t * p0) {
  if (*(int64_t *)p0 != 0) {
    *(uint64_t *)p0 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void * * __cdecl IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(ComPtrRef<Microsoft::WRL::ComPtr<IAsyncInfo>> param_1)
// address 14001ece0
void ** param_1_119(void ** p0) {
  if (*p0 != (void *)0x0) {
    *p0 = (void *)0x0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return p0;
}
// void __cdecl EnsureStackSnapshot(long param_1)
// address 14001f004
void param_1_120(long p0) {
  int iVar1;
  uint32_t __ext_in_register_0000000c;
  int64_t local_res10 [3];
  
  local_res10[0] = 0;
  iVar1 = RoGetMatchingRestrictedErrorInfo(CONCAT44(__ext_in_register_0000000c,p0),local_res10);
  if (-1 < iVar1) {
    SetRestrictedErrorInfo(local_res10[0]);
  }
  if (local_res10[0] != 0) {
    local_res10[0] = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// noreturn void __cdecl RaiseException(long param_1, ulong param_2)
// address 14001f060
void param_2_61(long p0, uint32_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014001f06a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::RaiseException(p0,1,0,(uint64_t *)0x0);
  return;
}
// void __thiscall ~HStringReference(HStringReference * this)
// address 14001f07c
void self_137(HStringReference * p0) {
  *(uint64_t *)(p0 + 0x18) = 0;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CPalette * this, uint param_1)
// address 14001f090
void * param_1_121(CPalette * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: IMG * __cdecl CreateImg(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
// address 14001f0d8
IMG * param_7_5(...) { return {}; }
// STUBBED: int __cdecl ClearImg(IMG * param_1)
// address 14001f610
int param_1_122(...) { return {}; }
// STUBBED: void __cdecl FreeImg(IMG * param_1)
// address 14001f720
void param_1_123(...) { }
// void __cdecl DirtyImg(IMG * param_1)
// address 14001f834
void param_1_124(IMG * p0) {
  CWinThread *__ext_pCVar1;
  COleServerDoc *self;
  
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  self = (COleServerDoc *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((self != (COleServerDoc *)0x0) &&
     ((*(code_t *)__ext___guard_dispatch_icall_fptr)(self), __ext_DAT_1400deb7c != 0)) {
    __ext_COleServerDoc_NotifyAllItems(self,0,1);
  }
  *(uint32_t *)(p0 + 0x10) = 1;
  *(uint32_t *)(*(int64_t *)(p0 + 8) + 0x34) = 1;
  return;
}
// STUBBED: void __cdecl InvalImgRect(IMG * param_1, CRect * param_2)
// address 14001f8e0
void param_2_62(...) { }