#include "recovered.h"
// original compilation unit: doctempl.cpp
// void __thiscall ~CDocTemplate(CDocTemplate * this)
// address 180002220
void self_12(CDocTemplate * p0) {
                    /* 0x2220  862   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void * *)(p0 + 0x50) != (void *)0x0) {
    __ext_DestroyMenu(*(void * *)(p0 + 0x50));
  }
  if (*(HGLOBAL *)(p0 + 0x58) != (HGLOBAL)0x0) {
    __ext_FreeResource(*(HGLOBAL *)(p0 + 0x58));
  }
  if (*(void * *)(p0 + 0x60) != (void *)0x0) {
    __ext_DestroyMenu(*(void * *)(p0 + 0x60));
  }
  if (*(HGLOBAL *)(p0 + 0x68) != (HGLOBAL)0x0) {
    __ext_FreeResource(*(HGLOBAL *)(p0 + 0x68));
  }
  if (*(void * *)(p0 + 0x70) != (void *)0x0) {
    __ext_DestroyMenu(*(void * *)(p0 + 0x70));
  }
  if (*(HGLOBAL *)(p0 + 0x78) != (HGLOBAL)0x0) {
    __ext_FreeResource(*(HGLOBAL *)(p0 + 0x78));
  }
  __ext_CString_CString((CString *)(p0 + 0xb8));
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// Confidence __thiscall MatchDocType(CDocTemplate * this, ushort * param_1, CDocument * * param_2)
// address 1800039d0
Confidence param_2_6(CDocTemplate * p0, uint16_t * p1, CDocument ** p2) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  CDocument *__ext_pCVar3;
  Confidence __ext_CVar4;
  uint64_t __ext_in_R9;
  uint16_t *local_res8;
  int64_t local_res18 [2];
  uint64_t uVar5;
  
                    /* 0x39d0  4533   */
  uVar5 = 0xfffffffffffffffe;
  *p2 = (CDocument *)0x0;
  local_res18[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (local_res18[0] == 0) {
      __ext_CVar4 = 4;
      local_res8 = (uint16_t *)__ext__afxPchNil;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_res8,4,__ext_in_R9,uVar5);
      if ((((iVar1 == 0) || (*(int *)(local_res8 + -4) == 0)) ||
          (__ext_pwVar2 = __ext_wcsrchr((uint16_t *)p1,L'.'), __ext_pwVar2 == (uint16_t *)0x0)) ||
         (iVar1 = __ext_AfxComparePath((uint16_t *)__ext_pwVar2,local_res8), iVar1 == 0)) {
        __ext_CVar4 = 3;
      }
      __ext_CString_CString((CString *)&local_res8);
      return __ext_CVar4;
    }
    __ext_pCVar3 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res18);
    iVar1 = __ext_AfxComparePath(*(uint16_t **)(__ext_pCVar3 + 0x48),p1);
  } while (iVar1 == 0);
  *p2 = __ext_pCVar3;
  return 5;
}
// void __thiscall LoadTemplate(CDocTemplate * this)
// address 180004ce0
void self_51(CDocTemplate * p0) {
  uint8_t *__ext_pHVar1;
  void * __ext_pHVar2;
  HACCEL __ext_pHVar3;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  
                    /* 0x4ce0  4474   */
  if (*(int *)(*(int64_t *)(p0 + 0xb8) + -8) == 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)(p0 + 0xb8),*(uint32_t *)(p0 + 0x80),__ext_in_R8,__ext_in_R9D);
  }
  if ((*(int *)(p0 + 0x88) != 0) && (*(int64_t *)(p0 + 0x60) == 0)) {
    __ext_pHVar1 = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x88),(uint16_t *)0x4);
    __ext_pHVar2 = __ext_LoadMenuW(__ext_pHVar1,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x88));
    *(void * *)(p0 + 0x60) = __ext_pHVar2;
    __ext_pHVar3 = __ext_LoadAcceleratorsW(__ext_pHVar1,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x88));
    *(HACCEL *)(p0 + 0x68) = __ext_pHVar3;
  }
  if ((*(int *)(p0 + 0x84) != 0) && (*(int64_t *)(p0 + 0x70) == 0)) {
    __ext_pHVar1 = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x84),(uint16_t *)0x4);
    __ext_pHVar2 = __ext_LoadMenuW(__ext_pHVar1,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x84));
    *(void * *)(p0 + 0x70) = __ext_pHVar2;
    __ext_pHVar3 = __ext_LoadAcceleratorsW(__ext_pHVar1,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x84));
    *(HACCEL *)(p0 + 0x78) = __ext_pHVar3;
  }
  if ((*(int *)(p0 + 0x8c) != 0) && (*(int64_t *)(p0 + 0x50) == 0)) {
    __ext_pHVar1 = __ext_AfxFindResourceHandle((uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x8c),(uint16_t *)0x4);
    __ext_pHVar2 = __ext_LoadMenuW(__ext_pHVar1,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x8c));
    *(void * *)(p0 + 0x50) = __ext_pHVar2;
    __ext_pHVar3 = __ext_LoadAcceleratorsW(__ext_pHVar1,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0x8c));
    *(HACCEL *)(p0 + 0x58) = __ext_pHVar3;
  }
  return;
}
// int __thiscall OnCmdMsg(CDocTemplate * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 18000f860
int param_4_28(CDocTemplate * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int64_t lVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  uint16_t uVar4;
  uint32_t *__ext_puVar5;
  int64_t *__ext_plVar6;
  int iVar7;
  uint8_t **__ext_ppuVar8;
  AFX_MODULE_STATE *__ext_pAVar9;
  int64_t *__ext_plVar10;
  uint32_t uVar11;
  int64_t lVar12;
  uint64_t uVar13;
  
                    /* 0xf860  4772   */
  uVar13 = (uint64_t)(uint32_t)p2;
  lVar12 = *(int64_t *)(p0 + 0x48);
  iVar7 = 0;
  if (lVar12 != 0) {
    __ext_ppuVar8 = (uint8_t **)(*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar12);
    while (__ext_ppuVar8 != (uint8_t **)0x0) {
      if (__ext_ppuVar8 == __mk_addr_of(__ext_CCmdTarget_classCCmdTarget)) goto LAB_18000f8c6;
      __ext_ppuVar8 = (uint8_t **)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  lVar12 = 0;
LAB_18000f8c6:
  if ((p2 == -4) && (lVar12 != 0)) {
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar12,p1,0xfffffffc,p3,p4);
    return iVar7;
  }
  if (p2 == -2) {
    __ext_pAVar9 = AfxGetModuleState();
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(__ext_pAVar9 + 0x2098),p0,p1,p3,p4);
    return iVar7;
  }
  if (p2 == -3) {
    __ext_plVar2 = *(int64_t **)((int64_t)p3 + 0x50);
    lVar12 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    do {
      if (lVar12 == 0) {
        return iVar7;
      }
      if (iVar7 != 0) {
        return iVar7;
      }
      __ext_plVar10 = *(int64_t **)(lVar12 + 8);
      uVar11 = *(uint32_t *)(__ext_plVar10 + 1);
      while (((uVar11 != 0 && (*(int *)((int64_t)__ext_plVar10 + 0xc) != 0)) && (iVar7 == 0))) {
        if (p1 == uVar11) {
          __ext_plVar3 = (int64_t *)*__ext_plVar10;
          __ext_plVar6 = __ext_plVar3;
          if (__ext_plVar2 != (int64_t *)0x0) {
            if (__ext_plVar3 == (int64_t *)0x0) goto LAB_180026af2;
            __ext_plVar6 = (int64_t *)(*__ext_plVar2 - *__ext_plVar3);
            if ((int64_t *)(*__ext_plVar2 - *__ext_plVar3) == (int64_t *)0x0) {
              __ext_plVar6 = (int64_t *)(__ext_plVar2[1] - __ext_plVar3[1]);
            }
          }
          if (__ext_plVar6 == (int64_t *)0x0) {
            *(int *)((int64_t)p3 + 8) = *(int *)((int64_t)__ext_plVar10 + 0xc);
            iVar7 = 1;
          }
        }
LAB_180026af2:
        uVar11 = *(uint32_t *)(__ext_plVar10 + 3);
        __ext_plVar10 = __ext_plVar10 + 2;
      }
      lVar12 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    } while( true );
  }
  if (p2 != -1) {
    uVar4 = (uint16_t)((uint32_t)p2 >> 0x10);
    p2 = p2 & 0xffff;
    uVar11 = (uint32_t)uVar4;
    if (uVar4 != 0) goto LAB_18000f8f0;
  }
  uVar11 = 0x111;
LAB_18000f8f0:
  lVar12 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  do {
    if (lVar12 == 0) {
      return 0;
    }
    lVar1 = *(int64_t *)(*(uint32_t **)(lVar12 + 8) + 4);
    __ext_puVar5 = *(uint32_t **)(lVar12 + 8);
    while (lVar1 != 0) {
      if (((*__ext_puVar5 == uVar11) && (__ext_puVar5[1] == p2)) &&
         ((__ext_puVar5[2] <= p1 && (p1 <= __ext_puVar5[3])))) {
        iVar7 = __ext__AfxDispatchCmdMsg((CCmdTarget *)p0,p1,(int)uVar13,
                                   *(uint8_t **)(__ext_puVar5 + 6),p3,*(uint64_t *)(__ext_puVar5 + 4),
                                   p4);
        return iVar7;
      }
      lVar1 = *(int64_t *)(__ext_puVar5 + 0xc);
      __ext_puVar5 = __ext_puVar5 + 8;
    }
    lVar12 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  } while( true );
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021b7b
void param_2_172(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x40) + 0xb8));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021c54
void param_2_181(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}