#include "recovered.h"
// original compilation unit: cmdtarg.cpp
// void __thiscall ~CCmdTarget(CCmdTarget * this)
// address 180007130
void self_82(CCmdTarget * p0) {
                    /* 0x7130  827   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// int __thiscall OnCmdMsg(CCmdTarget * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 180007890
int param_4_10(CCmdTarget * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int64_t lVar1;
  uint64_t uVar2;
  int64_t *__ext_plVar3;
  int64_t *__ext_plVar4;
  uint32_t *__ext_puVar5;
  int64_t *__ext_plVar6;
  int iVar7;
  uint32_t uVar8;
  int64_t lVar9;
  AFX_MODULE_STATE *__ext_pAVar10;
  int64_t *__ext_plVar11;
  uint32_t uVar12;
  
                    /* 0x7890  4770   */
  if (p2 == -2) {
    __ext_pAVar10 = AfxGetModuleState();
    iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(__ext_pAVar10 + 0x2098),p0,p1,p3,p4);
    return iVar7;
  }
  if (p2 == -3) {
    iVar7 = 0;
    __ext_plVar3 = *(int64_t **)((int64_t)p3 + 0x50);
    lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    do {
      if ((lVar9 == 0) || (iVar7 != 0)) {
        return iVar7;
      }
      __ext_plVar11 = *(int64_t **)(lVar9 + 8);
      uVar8 = *(uint32_t *)(__ext_plVar11 + 1);
      while (((uVar8 != 0 && (*(int *)((int64_t)__ext_plVar11 + 0xc) != 0)) && (iVar7 == 0))) {
        if (p1 == uVar8) {
          __ext_plVar4 = (int64_t *)*__ext_plVar11;
          __ext_plVar6 = __ext_plVar4;
          if (__ext_plVar3 != (int64_t *)0x0) {
            if (__ext_plVar4 == (int64_t *)0x0) goto LAB_18002442a;
            __ext_plVar6 = (int64_t *)(*__ext_plVar3 - *__ext_plVar4);
            if ((int64_t *)(*__ext_plVar3 - *__ext_plVar4) == (int64_t *)0x0) {
              __ext_plVar6 = (int64_t *)(__ext_plVar3[1] - __ext_plVar4[1]);
            }
          }
          if (__ext_plVar6 == (int64_t *)0x0) {
            *(int *)((int64_t)p3 + 8) = *(int *)((int64_t)__ext_plVar11 + 0xc);
            iVar7 = 1;
          }
        }
LAB_18002442a:
        uVar8 = *(uint32_t *)(__ext_plVar11 + 3);
        __ext_plVar11 = __ext_plVar11 + 2;
      }
      lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    } while( true );
  }
  uVar8 = p2;
  if (p2 != -1) {
    uVar8 = p2 & 0xffff;
    uVar12 = (uint32_t)p2 >> 0x10;
    if (uVar12 != 0) goto LAB_1800078d1;
  }
  uVar12 = 0x111;
LAB_1800078d1:
  lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (lVar9 == 0) {
      return 0;
    }
    lVar1 = *(int64_t *)(*(uint32_t **)(lVar9 + 8) + 4);
    __ext_puVar5 = *(uint32_t **)(lVar9 + 8);
    while (lVar1 != 0) {
      if (((*__ext_puVar5 == uVar12) && (__ext_puVar5[1] == uVar8)) &&
         ((__ext_puVar5[2] <= p1 && (p1 <= __ext_puVar5[3])))) {
        uVar8 = 1;
        uVar2 = *(uint64_t *)(__ext_puVar5 + 6);
        if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
          *(CCmdTarget **)p4 = p0;
          *(uint64_t *)(p4 + 8) = uVar2;
          return 1;
        }
        if (0x2f < *(uint64_t *)(__ext_puVar5 + 4)) {
LAB_180007918:
          return 0;
        }
        iVar7 = (int)*(uint64_t *)(__ext_puVar5 + 4);
        if (iVar7 == 0x2c) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
          uVar8 = 0;
          if (*(int *)((int64_t)p3 + 0x2c) == 0) {
            uVar8 = 1;
          }
LAB_18000797a:
          *(uint32_t *)((int64_t)p3 + 0x2c) = 0;
        }
        else {
          switch(iVar7) {
          case 2:
            uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
            break;
          default:
            goto LAB_180007918;
          case 0xc:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
            return 1;
          case 0xd:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
            break;
          case 0x23:
            uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
            break;
          case 0x26:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3);
            return 1;
          case 0x27:
            uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (p0,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3);
            break;
          case 0x28:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,p1,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3);
            break;
          case 0x29:
            uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (p0,p1,*(uint64_t *)((int64_t)p3 + 8),
                               *(uint64_t *)p3);
            break;
          case 0x2d:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3,p1);
            uVar8 = (uint32_t)(*(int *)((int64_t)p3 + 0x2c) == 0);
            goto LAB_18000797a;
          case 0x2e:
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
            break;
          case 0x2f:
            uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
          }
        }
        return uVar8;
      }
      lVar1 = *(int64_t *)(__ext_puVar5 + 0xc);
      __ext_puVar5 = __ext_puVar5 + 8;
    }
    lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  } while( true );
}
// int __thiscall DoUpdate(CCmdUI * this, CCmdTarget * param_1, int param_2)
// address 1800136a0
int param_2_65(CCmdUI * p0, CCmdTarget * p1, int p2) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_18 [2];
  
                    /* 0x136a0  2551   */
  iVar1 = *(int *)(p0 + 8);
  if ((iVar1 == 0) || ((short)iVar1 == -1)) {
    iVar1 = 1;
  }
  else {
    *(uint32_t *)(p0 + 0x28) = 0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,iVar1,0xffffffff,p0,0);
    if ((p2 != 0) && (*(int *)(p0 + 0x28) == 0)) {
      local_18[0] = 0;
      uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (p1,*(uint32_t *)(p0 + 8),0,p0,local_18);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2,**(uint64_t **)p0);
    }
  }
  return iVar1;
}
// void __thiscall OnFinalRelease(CCmdTarget * this)
// address 18001b8b0
void self_315(CCmdTarget * p0) {
  CTypeLibCache *__ext_this_00;
  
                    /* 0x1b8b0  4983   */
  __ext_AfxLockGlobals(0xd);
  __ext_this_00 = (CTypeLibCache *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (__ext_this_00 != (CTypeLibCache *)0x0) {
    __ext_CTypeLibCache_Unlock(__ext_this_00);
  }
  __ext_AfxUnlockGlobals(0xd);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 8))(p0,1);
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021da2
void param_2_194(uint64_t p0, int64_t p1) {
  __ext_COleException_COleException(*(COleException **)(p1 + 0x40));
  return;
}