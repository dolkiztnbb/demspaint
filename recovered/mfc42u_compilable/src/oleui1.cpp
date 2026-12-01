#include "recovered.h"
// original compilation unit: oleui1.cpp
// int __thiscall OnCmdMsg(COleDocument * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 180015660
int param_4_35(COleDocument * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int64_t lVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  int64_t *__ext_plVar4;
  uint32_t *__ext_puVar5;
  int64_t *__ext_plVar6;
  int iVar7;
  uint32_t uVar8;
  int64_t lVar9;
  uint64_t uVar10;
  AFX_MODULE_STATE *__ext_pAVar11;
  uint32_t uVar12;
  int iVar13;
  
                    /* 0x15660  4777   */
  if ((p2 == 0) && (p1 - 0xe210 < 0x10)) {
    uVar10 = __ext_FUN_1800273ba((uint8_t *)p0);
    return (int)uVar10;
  }
  iVar13 = 1;
  if (p2 == -2) {
    __ext_pAVar11 = AfxGetModuleState();
    uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(__ext_pAVar11 + 0x2098),p0,p1,p3,p4);
  }
  else {
    if (p2 != -3) {
      uVar8 = p2;
      if (p2 == -1) {
LAB_1800156c3:
        uVar12 = 0x111;
      }
      else {
        uVar12 = (uint32_t)p2 >> 0x10;
        uVar8 = p2 & 0xffff;
        if (uVar12 == 0) goto LAB_1800156c3;
      }
      lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      while (lVar9 != 0) {
        lVar1 = *(int64_t *)(*(uint32_t **)(lVar9 + 8) + 4);
        __ext_puVar5 = *(uint32_t **)(lVar9 + 8);
        while (lVar1 != 0) {
          if (((*__ext_puVar5 == uVar12) && (__ext_puVar5[1] == uVar8)) &&
             ((__ext_puVar5[2] <= p1 && (p1 <= __ext_puVar5[3])))) {
            uVar10 = *(uint64_t *)(__ext_puVar5 + 6);
            uVar8 = 1;
            if (p4 != (AFX_CMDHANDLERINFO *)0x0) {
              *(COleDocument **)p4 = p0;
              *(uint64_t *)(p4 + 8) = uVar10;
              goto LAB_1800157a5;
            }
            if (*(uint64_t *)(__ext_puVar5 + 4) < 0x30) {
              iVar7 = (int)*(uint64_t *)(__ext_puVar5 + 4);
              if (iVar7 == 0x2c) {
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
                uVar8 = (uint32_t)(*(int *)((int64_t)p3 + 0x2c) == 0);
                *(uint32_t *)((int64_t)p3 + 0x2c) = 0;
                goto LAB_1800157a5;
              }
              switch(iVar7) {
              case 2:
                uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
                goto LAB_1800157a5;
              case 0xc:
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
                goto LAB_1800157a5;
              case 0xd:
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
                goto LAB_1800157a5;
              case 0x23:
                uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
                goto LAB_1800157a5;
              case 0x26:
                (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p0,*(uint64_t *)((int64_t)p3 + 8),*(uint64_t *)p3);
                goto LAB_1800157a5;
              case 0x27:
                uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                  (p0,*(uint64_t *)((int64_t)p3 + 8),
                                   *(uint64_t *)p3);
                goto LAB_1800157a5;
              case 0x28:
                (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (p0,p1,*(uint64_t *)((int64_t)p3 + 8),
                           *(uint64_t *)p3);
                goto LAB_1800157a5;
              case 0x29:
                uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                                  (p0,p1,*(uint64_t *)((int64_t)p3 + 8),
                                   *(uint64_t *)p3);
                goto LAB_1800157a5;
              case 0x2d:
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3,p1);
                iVar7 = *(int *)((int64_t)p3 + 0x2c);
                *(uint32_t *)((int64_t)p3 + 0x2c) = 0;
                uVar8 = (uint32_t)(iVar7 == 0);
                goto LAB_1800157a5;
              case 0x2e:
                (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
                goto LAB_1800157a5;
              case 0x2f:
                uVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p3);
                goto LAB_1800157a5;
              }
            }
            uVar8 = 0;
            goto LAB_1800157a5;
          }
          lVar1 = *(int64_t *)(__ext_puVar5 + 0xc);
          __ext_puVar5 = __ext_puVar5 + 8;
        }
        lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      goto LAB_180015715;
    }
    uVar8 = 0;
    __ext_plVar2 = *(int64_t **)((int64_t)p3 + 0x50);
    lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    while (lVar9 != 0) {
      if (uVar8 != 0) {
        return 1;
      }
      uVar12 = *(uint32_t *)(*(int64_t **)(lVar9 + 8) + 1);
      uVar8 = 0;
      __ext_plVar4 = *(int64_t **)(lVar9 + 8);
      while (((uVar12 != 0 && (*(int *)((int64_t)__ext_plVar4 + 0xc) != 0)) && (uVar8 == 0))) {
        if (p1 == uVar12) {
          __ext_plVar3 = (int64_t *)*__ext_plVar4;
          __ext_plVar6 = __ext_plVar3;
          if (__ext_plVar2 != (int64_t *)0x0) {
            if (__ext_plVar3 == (int64_t *)0x0) goto LAB_1800274ed;
            __ext_plVar6 = (int64_t *)(*__ext_plVar2 - *__ext_plVar3);
            if ((int64_t *)(*__ext_plVar2 - *__ext_plVar3) == (int64_t *)0x0) {
              __ext_plVar6 = (int64_t *)(__ext_plVar2[1] - __ext_plVar3[1]);
            }
          }
          if (__ext_plVar6 == (int64_t *)0x0) {
            *(int *)((int64_t)p3 + 8) = *(int *)((int64_t)__ext_plVar4 + 0xc);
            uVar8 = 1;
          }
        }
LAB_1800274ed:
        uVar12 = *(uint32_t *)(__ext_plVar4 + 3);
        __ext_plVar4 = __ext_plVar4 + 2;
      }
      lVar9 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
LAB_1800157a5:
  if (uVar8 != 0) {
    return 1;
  }
LAB_180015715:
  if ((*(int64_t *)(p0 + 0x50) == 0) ||
     (iVar7 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x50),p1,p2,p3,p4), iVar7 == 0)) {
    iVar13 = 0;
  }
  return iVar13;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022340
void param_2_231(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x80));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a2459
uint8_t * param_2_1604(uint64_t p0, int64_t p1) {
  CException *self;
  int iVar1;
  
  self = *(CException **)(p1 + 0x28);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    __ext_AfxMessageBox(0xf186,0,0xffffffff);
  }
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_1800a244f);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a24ae
uint8_t * param_2_1605(uint64_t p0, int64_t p1) {
  __ext_AfxMessageBox(0xf186,0,0xffffffff);
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_1800a2451);
}