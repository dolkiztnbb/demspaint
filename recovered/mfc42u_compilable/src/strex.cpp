#include "recovered.h"
// original compilation unit: strex.cpp
// void __thiscall TrimRight(CString * this)
// address 180003fb0
void self_37(CString * p0) {
  wint_t __ext__C;
  int iVar1;
  wint_t *__ext_pwVar2;
  wint_t *__ext_pwVar3;
  wint_t *__ext_pwVar4;
  
                    /* 0x3fb0  6708   */
  __ext_CopyBeforeWrite(p0);
  __ext_pwVar4 = *(wint_t **)p0;
  __ext__C = *__ext_pwVar4;
  __ext_pwVar2 = (wint_t *)0x0;
  if (__ext__C != 0) {
    do {
      iVar1 = __ext_iswspace(__ext__C);
      if (iVar1 == 0) {
        __ext_pwVar3 = (wint_t *)0x0;
      }
      else {
        __ext_pwVar3 = __ext_pwVar4;
        if (__ext_pwVar2 != (wint_t *)0x0) {
          __ext_pwVar3 = __ext_pwVar2;
        }
      }
      __ext_pwVar4 = __ext_pwVar4 + 1;
      __ext__C = *__ext_pwVar4;
      __ext_pwVar2 = __ext_pwVar3;
    } while (__ext__C != 0);
    if (__ext_pwVar3 != (wint_t *)0x0) {
      FUN_180023a62();
      return;
    }
  }
  return;
}
// void __thiscall TrimLeft(CString * this)
// address 180004040
void self_38(CString * p0) {
  wint_t *__ext__Dst;
  int iVar1;
  wint_t *__ext__Src;
  
                    /* 0x4040  6705   */
  __ext_CopyBeforeWrite(p0);
  __ext__Src = *(wint_t **)p0;
  while( true ) {
    iVar1 = __ext_iswspace(*__ext__Src);
    if (iVar1 == 0) break;
    __ext__Src = __ext__Src + 1;
  }
  __ext__Dst = *(wint_t **)p0;
  if (__ext__Src != __ext__Dst) {
    iVar1 = *(int *)(__ext__Dst + -4) - (int)((int64_t)__ext__Src - (int64_t)__ext__Dst >> 1);
    __ext_memmove(__ext__Dst,__ext__Src,(int64_t)(iVar1 + 1) * 2);
    *(int *)(*(int64_t *)p0 + -8) = iVar1;
  }
  return;
}
// CString __thiscall Left(CString * this, int param_1)
// address 180007270
CString * param_1_66(CString * p0, int p1) {
  int iVar1;
  uint32_t __ext_in_register_00000014;
  CString *__ext_this_00;
  int __ext_in_R8D;
  uint8_t *local_res8 [4];
  
                    /* 0x7270  4436   */
  __ext_this_00 = (CString *)CONCAT44(__ext_in_register_00000014,p1);
  iVar1 = 0;
  if (-1 < __ext_in_R8D) {
    iVar1 = __ext_in_R8D;
  }
  if (iVar1 < *(int *)(*(int64_t *)p0 + -8)) {
    local_res8[0] = __ext__afxPchNil;
    __ext_AllocCopy(p0,(CString *)local_res8,iVar1,0,0);
    CString(__ext_this_00,(CString *)local_res8);
    ~CString((CString *)local_res8);
  }
  else {
    CString(__ext_this_00,p0);
  }
  return __ext_this_00;
}
// CString __thiscall Right(CString * this, int param_1)
// address 18001b380
CString * param_1_227(CString * p0, int p1) {
  int iVar1;
  uint32_t __ext_in_register_00000014;
  CString *__ext_this_00;
  int __ext_in_R8D;
  uint8_t *local_res8 [4];
  
                    /* 0x1b380  6050   */
  __ext_this_00 = (CString *)CONCAT44(__ext_in_register_00000014,p1);
  iVar1 = 0;
  if (-1 < __ext_in_R8D) {
    iVar1 = __ext_in_R8D;
  }
  if (iVar1 < *(int *)(*(int64_t *)p0 + -8)) {
    local_res8[0] = __ext__afxPchNil;
    __ext_AllocCopy(p0,(CString *)local_res8,iVar1,*(int *)(*(int64_t *)p0 + -8) - iVar1,0);
    CString(__ext_this_00,(CString *)local_res8);
    ~CString((CString *)local_res8);
  }
  else {
    CString(__ext_this_00,p0);
  }
  return __ext_this_00;
}
// int __thiscall Replace(CString * this, ushort * param_1, ushort * param_2)
// address 18001b480
int param_2_130(CString * p0, uint16_t * p1, uint16_t * p2) {
  uint16_t *__ext_pwVar1;
  int iVar2;
  int iVar3;
  uint16_t *__ext_pwVar4;
  int64_t lVar5;
  int64_t lVar6;
  uint16_t *__ext_pwVar7;
  int iVar8;
  int iVar9;
  int local_res10;
  int local_res20;
  
                    /* 0x1b480  5980   */
  if (p1 != (uint16_t *)0x0) {
    iVar2 = __ext_lstrlenW((uint16_t *)p1);
    if (iVar2 != 0) {
      if (p2 == (uint16_t *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = __ext_lstrlenW((uint16_t *)p2);
      }
      __ext_pwVar7 = *(uint16_t **)p0;
      iVar9 = 0;
      local_res20 = 0;
      if (__ext_pwVar7 != (uint16_t *)0x0) {
        __ext_pwVar1 = __ext_pwVar7 + *(int *)(__ext_pwVar7 + -4);
        if (__ext_pwVar7 < __ext_pwVar1) {
          do {
            __ext_pwVar4 = __ext_wcsstr(__ext_pwVar7,(uint16_t *)p1);
            if (__ext_pwVar4 != (uint16_t *)0x0) {
              do {
                __ext_pwVar7 = __ext_pwVar4 + iVar2;
                iVar9 = iVar9 + 1;
                __ext_pwVar4 = __ext_wcsstr(__ext_pwVar7,(uint16_t *)p1);
              } while (__ext_pwVar4 != (uint16_t *)0x0);
              local_res20 = iVar9;
            }
            lVar5 = -1;
            do {
              lVar6 = lVar5;
              lVar5 = lVar6 + 1;
            } while (__ext_pwVar7[lVar5] != L'\0');
            __ext_pwVar7 = __ext_pwVar7 + lVar6 + 2;
          } while (__ext_pwVar7 < __ext_pwVar1);
          if (0 < iVar9) {
            __ext_CopyBeforeWrite(p0);
            __ext_pwVar7 = *(uint16_t **)p0;
            local_res10 = *(int *)(__ext_pwVar7 + -4);
            iVar8 = (iVar3 - iVar2) * iVar9 + local_res10;
            if ((*(int *)(__ext_pwVar7 + -2) < iVar8) || (1 < *(int *)(__ext_pwVar7 + -6))) {
              __ext_AllocBuffer(p0,iVar8);
              __ext_memcpy(*(void **)p0,__ext_pwVar7,(int64_t)*(int *)(__ext_pwVar7 + -4) * 2);
              __ext_Release((CStringData *)(__ext_pwVar7 + -6));
              __ext_pwVar7 = *(uint16_t **)p0;
            }
            __ext_pwVar1 = __ext_pwVar7 + *(int *)(__ext_pwVar7 + -4);
            if (__ext_pwVar7 < __ext_pwVar1) {
              do {
                __ext_pwVar4 = __ext_wcsstr(__ext_pwVar7,(uint16_t *)p1);
                if (__ext_pwVar4 != (uint16_t *)0x0) {
                  do {
                    __ext_pwVar7 = __ext_pwVar4 + iVar3;
                    lVar5 = (int64_t)
                            ((local_res10 - (int)((int64_t)__ext_pwVar4 - *(int64_t *)p0 >> 1)) -
                            iVar2);
                    __ext_memmove(__ext_pwVar7,__ext_pwVar4 + iVar2,lVar5 * 2);
                    __ext_memcpy(__ext_pwVar4,p2,(int64_t)iVar3 * 2);
                    __ext_pwVar7[lVar5] = L'\0';
                    local_res10 = local_res10 + (iVar3 - iVar2);
                    __ext_pwVar4 = __ext_wcsstr(__ext_pwVar7,(uint16_t *)p1);
                  } while (__ext_pwVar4 != (uint16_t *)0x0);
                }
                lVar5 = -1;
                do {
                  lVar6 = lVar5;
                  lVar5 = lVar6 + 1;
                } while (__ext_pwVar7[lVar5] != L'\0');
                __ext_pwVar7 = __ext_pwVar7 + lVar6 + 2;
              } while (__ext_pwVar7 < __ext_pwVar1);
              __ext_pwVar7 = *(uint16_t **)p0;
              iVar9 = local_res20;
            }
            *(int *)(__ext_pwVar7 + -4) = iVar8;
          }
        }
        return iVar9;
      }
    }
  }
  return 0;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800357d8
void param_2_442(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x30) & 1) != 0) {
    *(uint32_t *)(p1 + 0x30) = *(uint32_t *)(p1 + 0x30) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x50));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180035862
void param_2_443(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x30) & 1) != 0) {
    *(uint32_t *)(p1 + 0x30) = *(uint32_t *)(p1 + 0x30) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x50));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800359e7
void param_2_446(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x20));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180035abd
void param_2_447(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180035d76
void param_2_451(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}