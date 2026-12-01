#include "recovered.h"
// original compilation unit: _misc29.cpp
// int __thiscall GetPropIndex(COlePropertyPage * this, ushort * param_1, int * param_2)
// address 1800caef0
int param_2_2118(COlePropertyPage * p0, uint16_t * p1, int * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  short __ext_asStackX_8 [4];
  long __ext_alStackX_10 [4];
  uint16_t *__ext_puStackX_20;
  short *__ext_in_stack_ffffffffffffff88;
  uint64_t __ext_uStack_50;
  uint32_t __ext_uStack_48;
  
                    /* 0xcaef0  3691   */
  __ext_uStack_50 = 0;
  __ext_uStack_48 = 1;
  iVar3 = 0;
  uVar4 = 0;
  __ext_puStackX_20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff88 =
           (short *)((uint64_t)__ext_in_stack_ffffffffffffff88 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + (uint64_t)uVar4 * 8),
                         __mk_addr_of(__ext_GUID_NULL),__mk_addr_of(__ext_puStackX_20),1,__ext_in_stack_ffffffffffffff88,__ext_alStackX_10);
      if (-1 < iVar2) {
        __ext_asStackX_8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + (uint64_t)uVar4 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)__mk_addr_of(__ext_uStack_50));
        __ext_uStack_48 = 0;
        __ext_in_stack_ffffffffffffff88 = __ext_asStackX_8;
        __ext_uStack_50 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)__mk_addr_of(__ext_uStack_50),__ext_alStackX_10[0],2,2,__ext_in_stack_ffffffffffffff88,
                   (uchar *)0x0);
        __ext_uStack_50 = 0;
        if (uVar4 == 0) {
          iVar3 = (int)__ext_asStackX_8[0];
          *p2 = iVar3;
        }
        else {
          iVar3 = *p2;
        }
        if (__ext_asStackX_8[0] != iVar3) {
          *p2 = -1;
        }
        iVar3 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)__mk_addr_of(__ext_uStack_50));
  return iVar3;
}
// int __thiscall GetPropRadio(COlePropertyPage * this, ushort * param_1, int * param_2)
// address 1800caf00
int param_2_2119(COlePropertyPage * p0, uint16_t * p1, int * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  short local_res8 [4];
  long local_res10 [4];
  uint16_t *local_res20;
  short *__ext_in_stack_ffffffffffffff88;
  uint64_t local_50;
  uint32_t local_48;
  
                    /* 0xcaf00  3693   */
  local_50 = 0;
  local_48 = 1;
  iVar3 = 0;
  uVar4 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff88 =
           (short *)((uint64_t)__ext_in_stack_ffffffffffffff88 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + (uint64_t)uVar4 * 8),
                         __mk_addr_of(__ext_GUID_NULL),&local_res20,1,__ext_in_stack_ffffffffffffff88,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + (uint64_t)uVar4 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_50);
        local_48 = 0;
        __ext_in_stack_ffffffffffffff88 = local_res8;
        local_50 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_50,local_res10[0],2,2,__ext_in_stack_ffffffffffffff88,
                   (uchar *)0x0);
        local_50 = 0;
        if (uVar4 == 0) {
          iVar3 = (int)local_res8[0];
          *p2 = iVar3;
        }
        else {
          iVar3 = *p2;
        }
        if (local_res8[0] != iVar3) {
          *p2 = -1;
        }
        iVar3 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_50);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, uchar * param_2)
// address 1800cb030
int param_2_2121(COlePropertyPage * p0, uint16_t * p1, uchar * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uchar local_res8 [8];
  long local_res10 [2];
  uint16_t *local_res20;
  uchar *__ext_in_stack_ffffffffffffff98;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcb030  3696   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff98 =
           (uchar *)((uint64_t)__ext_in_stack_ffffffffffffff98 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff98,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = '\0';
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        __ext_in_stack_ffffffffffffff98 = local_res8;
        local_40 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_40,local_res10[0],2,0x11,__ext_in_stack_ffffffffffffff98,
                   (uchar *)0x0);
        local_40 = 0;
        if ((int)uVar5 == 0) {
          *p2 = local_res8[0];
        }
        if (*p2 != local_res8[0]) {
          *p2 = __ext_DAT_18014f15e;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, short * param_2)
// address 1800cb160
int param_2_2123(COlePropertyPage * p0, uint16_t * p1, short * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  short local_res8 [4];
  long local_res10 [4];
  uint16_t *local_res20;
  short *__ext_in_stack_ffffffffffffff88;
  uint64_t local_50;
  uint32_t local_48;
  
                    /* 0xcb160  3697   */
  local_50 = 0;
  local_48 = 1;
  iVar3 = 0;
  uVar4 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff88 =
           (short *)((uint64_t)__ext_in_stack_ffffffffffffff88 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + (uint64_t)uVar4 * 8),
                         __mk_addr_of(__ext_GUID_NULL),&local_res20,1,__ext_in_stack_ffffffffffffff88,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + (uint64_t)uVar4 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_50);
        local_48 = 0;
        __ext_in_stack_ffffffffffffff88 = local_res8;
        local_50 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_50,local_res10[0],2,2,__ext_in_stack_ffffffffffffff88,
                   (uchar *)0x0);
        local_50 = 0;
        if (uVar4 == 0) {
          *p2 = local_res8[0];
        }
        if (*p2 != local_res8[0]) {
          *p2 = __ext_DAT_18014f15c;
        }
        iVar3 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_50);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, int * param_2)
// address 1800cb290
int param_2_2125(COlePropertyPage * p0, uint16_t * p1, int * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  int local_res8 [2];
  long local_res10 [2];
  uint16_t *local_res20;
  int *__ext_in_stack_ffffffffffffff98;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcb290  3698   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff98 = (int *)((uint64_t)__ext_in_stack_ffffffffffffff98 & 0xffffffff00000000)
      ;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff98,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        __ext_in_stack_ffffffffffffff98 = local_res8;
        local_40 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_40,local_res10[0],2,3,__ext_in_stack_ffffffffffffff98,
                   (uchar *)0x0);
        local_40 = 0;
        if ((int)uVar5 == 0) {
          *p2 = local_res8[0];
        }
        if (*p2 != local_res8[0]) {
          *p2 = __ext_DAT_18014f158;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, uint * param_2)
// address 1800cb3c0
int param_2_2127(COlePropertyPage * p0, uint16_t * p1, uint32_t * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint32_t local_res8 [2];
  long local_res10 [2];
  uint16_t *local_res20;
  uint32_t *__ext_in_stack_ffffffffffffff98;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcb3c0  3699   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff98 =
           (uint32_t *)((uint64_t)__ext_in_stack_ffffffffffffff98 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff98,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        __ext_in_stack_ffffffffffffff98 = local_res8;
        local_40 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_40,local_res10[0],2,3,__ext_in_stack_ffffffffffffff98,
                   (uchar *)0x0);
        local_40 = 0;
        if ((int)uVar5 == 0) {
          *p2 = local_res8[0];
        }
        if (*p2 != local_res8[0]) {
          *p2 = __ext_DAT_18014f154;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, long * param_2)
// address 1800cb4f0
int param_2_2129(COlePropertyPage * p0, uint16_t * p1, long * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  int local_res8 [2];
  long local_res10 [2];
  uint16_t *local_res20;
  int *__ext_in_stack_ffffffffffffff98;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcb4f0  3700   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff98 = (int *)((uint64_t)__ext_in_stack_ffffffffffffff98 & 0xffffffff00000000)
      ;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff98,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        __ext_in_stack_ffffffffffffff98 = local_res8;
        local_40 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_40,local_res10[0],2,3,__ext_in_stack_ffffffffffffff98,
                   (uchar *)0x0);
        local_40 = 0;
        if ((int)uVar5 == 0) {
          *p2 = local_res8[0];
        }
        if (*p2 != local_res8[0]) {
          *p2 = __ext_DAT_18014f150;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, ulong * param_2)
// address 1800cb620
int param_2_2131(COlePropertyPage * p0, uint16_t * p1, uint32_t * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint32_t local_res8 [2];
  long local_res10 [2];
  uint16_t *local_res20;
  uint32_t *__ext_in_stack_ffffffffffffff98;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcb620  3701   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff98 =
           (uint32_t *)((uint64_t)__ext_in_stack_ffffffffffffff98 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff98,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        __ext_in_stack_ffffffffffffff98 = local_res8;
        local_40 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_40,local_res10[0],2,3,__ext_in_stack_ffffffffffffff98,
                   (uchar *)0x0);
        local_40 = 0;
        if ((int)uVar5 == 0) {
          *p2 = local_res8[0];
        }
        if (*p2 != local_res8[0]) {
          *p2 = __ext_DAT_18014f14c;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, float * param_2)
// address 1800cb750
int param_2_2133(COlePropertyPage * p0, uint16_t * p1, float * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  float local_res8 [2];
  long local_res10 [2];
  uint16_t *local_res20;
  float *__ext_in_stack_ffffffffffffff98;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcb750  3702   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff98 =
           (float *)((uint64_t)__ext_in_stack_ffffffffffffff98 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff98,local_res10);
      if (-1 < iVar2) {
        local_res8[0] = 0.0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        __ext_in_stack_ffffffffffffff98 = local_res8;
        local_40 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_40,local_res10[0],2,4,__ext_in_stack_ffffffffffffff98,
                   (uchar *)0x0);
        local_40 = 0;
        if ((int)uVar5 == 0) {
          *p2 = local_res8[0];
        }
        if (*p2 != local_res8[0]) {
          *p2 = __ext_DAT_18014f148;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall GetPropText(COlePropertyPage * this, ushort * param_1, double * param_2)
// address 1800cb890
int param_2_2135(COlePropertyPage * p0, uint16_t * p1, double * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  double local_res10;
  uint16_t *local_res20;
  double *__ext_in_stack_ffffffffffffff88;
  uint64_t local_50;
  uint32_t local_48;
  
                    /* 0xcb890  3703   */
  local_50 = 0;
  local_48 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res20 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      __ext_in_stack_ffffffffffffff88 =
           (double *)((uint64_t)__ext_in_stack_ffffffffffffff88 & 0xffffffff00000000);
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res20,1,__ext_in_stack_ffffffffffffff88,local_res8);
      if (-1 < iVar2) {
        local_res10 = 0.0;
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_50);
        local_48 = 0;
        __ext_in_stack_ffffffffffffff88 = &local_res10;
        local_50 = uVar1;
        __ext_COleDispatchDriver_InvokeHelper
                  ((COleDispatchDriver *)&local_50,local_res8[0],2,5,__ext_in_stack_ffffffffffffff88,
                   (uchar *)0x0);
        local_50 = 0;
        if ((int)uVar5 == 0) {
          *p2 = local_res10;
        }
        if (*p2 != local_res10) {
          *p2 = __ext_DAT_18014f140;
        }
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_50);
  return iVar3;
}
// void __thiscall GotoDlgCtrl(CDialog * this, CWnd * param_1)
// address 1800cbbe0
void param_1_1635(CDialog * p0, CWnd * p1) {
                    /* 0xcbbe0  4137   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800cbbf2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x28,*(uint64_t *)(p1 + 0x40),1);
  return;
}
// long __thiscall Help(XPropertyPage * this, ushort * param_1)
// address 1800cbc10
long param_1_1636(XPropertyPage * p0, uint16_t * p1) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xcbc10  4170   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x148));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x180,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(iVar1 == 0);
}
// void __thiscall IgnoreApply(COlePropertyPage * this, uint param_1)
// address 1800cbc80
void param_1_1637(COlePropertyPage * p0, uint32_t p1) {
                    /* 0xcbc80  4184   */
  __ext_CDWordArray_SetAtGrow((CDWordArray *)(p0 + 0x150),*(int64_t *)(p0 + 0x160),p1);
  return;
}
// long __thiscall IsPageDirty(XPropertyPage * this)
// address 1800cbca0
long self_1837(XPropertyPage * p0) {
                    /* 0xcbca0  4394   */
  return (long)(*(int *)(p0 + -0x98) == 0);
}
// int __thiscall MessageBoxW(COlePropertyPage * this, ushort * param_1, ushort * param_2, uint param_3)
// address 1800cbcc0
int param_3_521(COlePropertyPage * p0, uint16_t * p1, uint16_t * p2, uint32_t p3) {
  int iVar1;
  uint8_t *hWnd;
  
                    /* 0xcbcc0  4547   */
  if (p2 == (uint16_t *)0x0) {
    p2 = *(uint16_t **)(p0 + 0xf8);
  }
  hWnd = __ext_CWnd_GetSafeOwner(*(uint8_t **)(p0 + 0x40),(uint8_t **)0x0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800cbd0a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::MessageBoxW(hWnd,(uint16_t *)p1,(uint16_t *)p2,p3);
  return iVar1;
}
// long __thiscall Move(XPropertyPage * this, tagRECT * param_1)
// address 1800cbd20
long param_1_1638(XPropertyPage * p0, tagRECT * p1) {
                    /* 0xcbd20  4616   */
  __ext_CWnd_MoveWindow((CWnd *)(p0 + -0x180),p1,1);
  return 0;
}
// long __thiscall OnChanged(XPropNotifySink * this, long param_1)
// address 1800cbd50
long param_1_1639(XPropNotifySink * p0, long p1) {
  uint8_t *__ext_p_Var1;
  AFX_MAINTAIN_STATE2 *__ext_this_00;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xcbd50  4730   */
  __ext_this_00 = (AFX_MAINTAIN_STATE2 *)&local_18;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2(__ext_this_00,*(AFX_MODULE_STATE **)(p0 + -0x150));
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)__ext_this_00);
  if ((*(int64_t *)(p0 + -0x148) == 0) ||
     (*(int64_t *)(__ext_p_Var1 + 0x2a0) == *(int64_t *)(p0 + -0x148))) {
    *(uint32_t *)(p0 + -0x50) = 1;
  }
  else {
    __ext_CWnd_UpdateData((CWnd *)(p0 + -0x188),0);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// STUBBED: int __thiscall OnCommand(COlePropertyPage * this, __uint64 param_1, __int64 param_2)
// address 1800cbdc0
int param_2_2139(...) { return {}; }
// HBRUSH__ * __thiscall OnCtlColor(COlePropertyPage * this, CDC * param_1, CWnd * param_2, uint param_3)
// address 1800cc050
uint8_t * param_3_522(COlePropertyPage * p0, CDC * p1, CWnd * p2, uint32_t p3) {
  int iVar1;
  void * hWnd;
  tagMSG *__ext_ptVar2;
  uint8_t *__ext_pHVar3;
  uint8_t *local_res18 [2];
  
                    /* 0xcc050  4827   */
  if (p2 == (CWnd *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res18[0] = (uint8_t *)0x0;
  iVar1 = __ext_CWnd_SendChildNotifyLastMsg(p2,(int64_t *)local_res18);
  if (iVar1 == 0) {
    hWnd = __ext_GetParent(*(void * *)(p0 + 0x40));
    __ext_ptVar2 = CWnd_GetCurrentMessage();
    __ext_pHVar3 = (uint8_t *)__ext_SendMessageW(hWnd,__ext_ptVar2->message,__ext_ptVar2->wParam,__ext_ptVar2->lParam);
    if (__ext_pHVar3 == (uint8_t *)0x0) {
      __ext_pHVar3 = (uint8_t *)__ext_CWnd_Default((CWnd *)p0);
    }
  }
  else {
    __ext_pHVar3 = local_res18[0];
  }
  return __ext_pHVar3;
}
// void __thiscall OnFinalRelease(COlePropertyPage * this)
// address 1800cc0e0
void self_1838(COlePropertyPage * p0) {
                    /* 0xcc0e0  4986   */
  if (*(int64_t *)(p0 + 0x40) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 8))(p0,1);
  return;
}
// int __thiscall OnInitDialog(COlePropertyPage * this)
// address 1800cc130
int self_1839(COlePropertyPage * p0) {
                    /* 0xcc130  5080   */
  __ext_CDialog_OnInitDialog((CDialog *)p0);
  return 0;
}
// void __thiscall OnSetPageSite(COlePropertyPage * this)
// address 1800cc150
void self_1840(COlePropertyPage * p0) {
  uint8_t bVar1;
  uint16_t *__ext__Str1;
  int iVar2;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint16_t local_res8 [4];
  uint16_t *local_res10;
  uint16_t *local_res18;
  uint16_t *local_res20;
  uint64_t local_40 [4];
  
                    /* 0xcc150  5419   */
  local_res10 = (uint16_t *)__ext__afxPchNil;
  iVar2 = __ext__LoadStringW_CString__QEAAHI_Z
                    ((void *)&local_res10,*(uint32_t *)(p0 + 0xf0),__ext_in_R8,__ext_in_R9D);
  if (iVar2 == 0) {
    __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_res10,0xfe01,__ext_in_R8,__ext_in_R9D);
  }
  __ext_CString_operator=((CString *)(p0 + 0xf8),local_res10);
  ((tagSIZE *)(p0 + 0x100))->cx = 0;
  *(uint32_t *)(p0 + 0x104) = 0;
  __ext_CDialogTemplate_CDialogTemplate((CDialogTemplate *)local_40,(DLGTEMPLATE *)0x0);
  iVar2 = __ext_CDialogTemplate_Load
                    ((CDialogTemplate *)local_40,(uint16_t *)(uint64_t)*(uint16_t *)(p0 + 0xec));
  if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  iVar2 = __ext_CDialogTemplate_HasFont((CDialogTemplate *)local_40);
  local_res20 = (uint16_t *)__ext__afxPchNil;
  if (iVar2 != 0) {
    iVar2 = __ext_GetSystemMetrics(0x2a);
    if (iVar2 == 0) goto LAB_1800cc2ab;
    local_res18 = (uint16_t *)__ext__afxPchNil;
    __ext_CDialogTemplate_GetFont((CDialogTemplate *)local_40,(CString *)&local_res18,local_res8);
    __ext__Str1 = local_res18;
    iVar2 = __ext_wcscmp(local_res18,L"MS Shell Dlg");
    if (iVar2 == 0) {
LAB_1800cc273:
      bVar1 = true;
    }
    else {
      iVar2 = __ext_wcscmp(__ext__Str1,L"MS Sans Serif");
      if (iVar2 == 0) goto LAB_1800cc273;
      iVar2 = __ext_wcscmp(__ext__Str1,L"Helv");
      if (iVar2 == 0) goto LAB_1800cc273;
      bVar1 = false;
    }
    __ext_CString_CString((CString *)&local_res18);
    if (!bVar1) goto LAB_1800cc2ab;
  }
  iVar2 = __ext_AfxGetPropSheetFont((CString *)&local_res20,local_res8,0);
  if (iVar2 != 0) {
    __ext_CDialogTemplate_SetFont((CDialogTemplate *)local_40,local_res20,local_res8[0]);
  }
LAB_1800cc2ab:
  __ext_CDialogTemplate_GetSizeInPixels((CDialogTemplate *)local_40,(tagSIZE *)(p0 + 0x100));
  *(uint64_t *)(p0 + 0x178) = local_40[0];
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_CString((CString *)&local_res10);
  return;
}
// STUBBED: int __thiscall PreTranslateMessage(COlePropertyPage * this, tagMSG * param_1)
// address 1800cc320
int param_1_1640(...) { return {}; }
// STUBBED: long __thiscall QueryInterface(XPropNotifySink * this, _GUID * param_1, void * * param_2)
// address 1800cc4d0
long param_2_2144(...) { return {}; }
// long __thiscall QueryInterface(XPropertyPage * this, _GUID * param_1, void * * param_2)
// address 1800cc550
long param_2_2145(XPropertyPage * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x180),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XPropertyPage * this)
// address 1800cc570
uint32_t self_1841(XPropertyPage * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x180));
  return uVar1;
}
// int __thiscall SetControlStatus(COlePropertyPage * this, uint param_1, int param_2)
// address 1800cc590
int param_2_2146(COlePropertyPage * p0, uint32_t p1, int p2) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0xcc590  6292   */
  iVar1 = 0;
  if (0 < *(int *)(p0 + 0x144)) {
    lVar2 = 0;
    do {
      if (*(uint32_t *)(*(int64_t *)(p0 + 0x148) + lVar2 * 8) == p1) {
        *(int *)(*(int64_t *)(p0 + 0x148) + 4 + (int64_t)iVar1 * 8) = p2;
        return 1;
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(p0 + 0x144));
  }
  return 0;
}
// void __thiscall SetDialogResource(COlePropertyPage * this, void * param_1)
// address 1800cc5d0
void param_1_1641(COlePropertyPage * p0, void * p1) {
  uint64_t local_20 [3];
  
                    /* 0xcc5d0  6321   */
  if (*(HGLOBAL *)(p0 + 0x178) != (HGLOBAL)0x0) {
    __ext_GlobalFree(*(HGLOBAL *)(p0 + 0x178));
    *(uint64_t *)(p0 + 0x178) = 0;
  }
  __ext_CDialogTemplate_CDialogTemplate((CDialogTemplate *)local_20,p1);
  __ext_CDialogTemplate_GetSizeInPixels((CDialogTemplate *)local_20,(tagSIZE *)(p0 + 0x100));
  *(uint64_t *)(p0 + 0x178) = local_20[0];
  return;
}
// void __thiscall SetHelpInfo(COlePropertyPage * this, ushort * param_1, ushort * param_2, ulong param_3)
// address 1800cc660
void param_3_523(COlePropertyPage * p0, uint16_t * p1, uint16_t * p2, uint32_t p3) {
                    /* 0xcc660  6368   */
  __ext_CString_operator=((CString *)(p0 + 0x108),p1);
  __ext_CString_operator=((CString *)(p0 + 0x110),p2);
  *(uint32_t *)(p0 + 0x118) = p3;
  return;
}
// void __thiscall SetModifiedFlag(COlePropertyPage * this, int param_1)
// address 1800cc6b0
void param_1_1642(COlePropertyPage * p0, int p1) {
                    /* 0xcc6b0  6421   */
  if (p1 == 0) {
    *(uint32_t *)(p0 + 0x138) = 0;
  }
  if (*(int *)(p0 + 0xe8) == 0) {
    if (p1 == 0) {
      return;
    }
  }
  else if (p1 != 0) {
    return;
  }
  *(int *)(p0 + 0xe8) = p1;
  if (*(int64_t *)(p0 + 0x120) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x120),p1 != 0);
  }
  return;
}
// STUBBED: long __thiscall SetObjects(XPropertyPage * this, ulong param_1, IUnknown * * param_2)
// address 1800cc710
long param_2_2148(...) { return {}; }
// void __thiscall SetPageName(COlePropertyPage * this, ushort * param_1)
// address 1800cc8a0
void param_1_1643(COlePropertyPage * p0, uint16_t * p1) {
                    /* 0xcc8a0  6453   */
  __ext_CString_operator=((CString *)(p0 + 0xf8),p1);
  return;
}
// long __thiscall SetPageSite(XPropertyPage * this, IPropertyPageSite * param_1)
// address 1800cc8c0
long param_1_1644(XPropertyPage * p0, IPropertyPageSite * p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xcc8c0  6454   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x148));
  __ext__AfxRelease((IUnknown **)(p0 + -0x60));
  *(IPropertyPageSite **)(p0 + -0x60) = p1;
  if (p1 != (IPropertyPageSite *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x180);
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// int __thiscall SetPropCheck(COlePropertyPage * this, ushort * param_1, int param_2)
// address 1800cc950
int param_2_2149(COlePropertyPage * p0, uint16_t * p1, int p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint16_t *local_res8;
  long local_res18 [4];
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcc950  6475   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res8 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res8,1,0,local_res18);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)&local_40,local_res18[0],0xb,(uint64_t)(p2 == 1));
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall SetPropIndex(COlePropertyPage * this, ushort * param_1, int param_2)
// address 1800cca60
int param_2_2151(COlePropertyPage * p0, uint16_t * p1, int p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long __ext_alStackX_8 [2];
  uint16_t *__ext_puStackX_10;
  uint64_t __ext_uStack_40;
  uint32_t __ext_uStack_38;
  
                    /* 0xcca60  6480   */
  __ext_uStack_40 = 0;
  __ext_uStack_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  __ext_puStackX_10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         __mk_addr_of(__ext_puStackX_10),1,0,__ext_alStackX_8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)__mk_addr_of(__ext_uStack_40));
        __ext_uStack_38 = 0;
        __ext_uStack_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)__mk_addr_of(__ext_uStack_40),__ext_alStackX_8[0],2,
                   (uint64_t)(uint32_t)(int)(short)p2);
        __ext_uStack_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)__mk_addr_of(__ext_uStack_40));
  return iVar3;
}
// int __thiscall SetPropRadio(COlePropertyPage * this, ushort * param_1, int param_2)
// address 1800cca70
int param_2_2152(COlePropertyPage * p0, uint16_t * p1, int p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  uint16_t *local_res10;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcca70  6481   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res10,1,0,local_res8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)&local_40,local_res8[0],2,
                   (uint64_t)(uint32_t)(int)(short)p2);
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall SetPropText(COlePropertyPage * this, ushort * param_1, uchar * param_2)
// address 1800ccb70
int param_2_2154(COlePropertyPage * p0, uint16_t * p1, uchar * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  uint16_t *local_res10;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xccb70  6483   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res10,1,0,local_res8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)&local_40,local_res8[0],0x11,(uint64_t)*p2);
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall SetPropText(COlePropertyPage * this, ushort * param_1, short * param_2)
// address 1800ccc70
int param_2_2156(COlePropertyPage * p0, uint16_t * p1, short * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  uint16_t *local_res10;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xccc70  6484   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res10,1,0,local_res8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)&local_40,local_res8[0],2,(uint64_t)(uint32_t)(int)*p2);
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall SetPropText(COlePropertyPage * this, ushort * param_1, int * param_2)
// address 1800ccd70
int param_2_2158(COlePropertyPage * p0, uint16_t * p1, int * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  uint16_t *local_res10;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xccd70  6485  
                       0xccd70  6486  
                       0xccd70  6487  
                       0xccd70  6488   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res10,1,0,local_res8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)&local_40,local_res8[0],3,(uint64_t)(uint32_t)*p2);
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall SetPropText(COlePropertyPage * this, ushort * param_1, float * param_2)
// address 1800cce70
int param_2_2160(COlePropertyPage * p0, uint16_t * p1, float * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  uint16_t *local_res10;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcce70  6489   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res10,1,0,local_res8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)&local_40,local_res8[0],4,(double)*p2);
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall SetPropText(COlePropertyPage * this, ushort * param_1, double * param_2)
// address 1800ccf80
int param_2_2162(COlePropertyPage * p0, uint16_t * p1, double * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  uint16_t *local_res10;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xccf80  6490   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res10,1,0,local_res8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty((COleDispatchDriver *)&local_40,local_res8[0],5,*p2);
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// int __thiscall SetPropText(COlePropertyPage * this, ushort * param_1, CString * param_2)
// address 1800cd090
int param_2_2164(COlePropertyPage * p0, uint16_t * p1, CString * p2) {
  uint64_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  long local_res8 [2];
  uint16_t *local_res10;
  uint64_t local_40;
  uint32_t local_38;
  
                    /* 0xcd090  6491   */
  local_40 = 0;
  local_38 = 1;
  iVar3 = 0;
  uVar5 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 0x13c) != 0) {
    do {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8),__mk_addr_of(__ext_GUID_NULL),
                         &local_res10,1,0,local_res8);
      if (-1 < iVar2) {
        uVar1 = *(uint64_t *)(*(int64_t *)(p0 + 0x128) + uVar5 * 8);
        __ext_COleDispatchDriver_ReleaseDispatch((COleDispatchDriver *)&local_40);
        local_38 = 0;
        local_40 = uVar1;
        __ext_COleDispatchDriver_SetProperty
                  ((COleDispatchDriver *)&local_40,local_res8[0],8,*(uint64_t *)p2);
        local_40 = 0;
        iVar3 = 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (uint64_t)uVar4;
    } while (uVar4 < *(uint32_t *)(p0 + 0x13c));
  }
  __ext_COleDispatchDriver_COleDispatchDriver((COleDispatchDriver *)&local_40);
  return iVar3;
}
// long __thiscall Show(XPropertyPage * this, uint param_1)
// address 1800cd190
long param_1_1645(XPropertyPage * p0, uint32_t p1) {
                    /* 0xcd190  6619   */
  __ext__ShowWindow_CWnd__QEAAHH_Z((void *)(p0 + -0x180),p1);
  if (p1 == 1) {
    __ext__SetFocus_CWnd__QEAAPEAV1_XZ((void *)(p0 + -0x180));
  }
  return 0;
}
// long __thiscall TranslateAcceleratorW(XPropertyPage * this, tagMSG * param_1)
// address 1800cd1d0
long param_1_1646(XPropertyPage * p0, tagMSG * p1) {
  CDialog *__ext_hDlg;
  int16_t __ext_SVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  uint32_t uVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  int64_t __ext_LVar7;
  uint32_t __ext_uCmd;
  uint32_t __ext_UVar8;
  long lVar9;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0xcd1d0  6701   */
  __ext_hDlg = (CDialog *)(p0 + -0x180);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x148));
  lVar9 = 1;
  if (((p1->message == 0x100) && (p1->wParam == 9)) &&
     (__ext_SVar1 = __ext_GetKeyState(0x11), -1 < __ext_SVar1)) {
    __ext_pHVar5 = __ext_GetFocus();
    __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
    __ext_pHVar5 = (void *)0x0;
    if (__ext_pCVar6 != (CWnd *)0x0) {
      __ext_pHVar5 = *(void * *)(__ext_pCVar6 + 0x40);
    }
    __ext_BVar2 = __ext_IsChild(*(void * *)(p0 + -0x140),__ext_pHVar5);
    if (__ext_BVar2 != 0) {
      __ext_SVar1 = __ext_GetKeyState(0x10);
      iVar3 = __ext__AfxAtEndOfTabList(__ext_hDlg,(__ext_SVar1 < 0) + 2);
      if (iVar3 != 0) {
        __ext_LVar7 = __ext_SendMessageW(*(void * *)(p0 + -0x140),0x400,0,0);
        if ((((short)((uint64_t)__ext_LVar7 >> 0x10) == 0x534b) &&
            (__ext_pHVar5 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)__ext_hDlg,(uint32_t)__ext_LVar7 & 0xffff),
            __ext_pHVar5 != (void *)0x0)) && (__ext_BVar2 = __ext__IsWindowEnabled_CWnd__QEBAHXZ(__ext_pHVar5), __ext_BVar2 != 0)) {
          __ext_SendMessageW(*(void * *)(p0 + -0x140),0x28,*(uint64_t *)(__ext_pHVar5 + 0x10),1);
        }
        if ((*(int64_t *)(p0 + -0x60) != 0) &&
           (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + -0x60),p1),
           iVar3 == 0)) goto LAB_1800cd33d;
      }
      goto LAB_1800cd323;
    }
    __ext_pHVar5 = __ext_GetTopWindow(*(void * *)(p0 + -0x140));
    __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
    if (__ext_pCVar6 == (CWnd *)0x0) goto LAB_1800cd323;
    __ext_SVar1 = __ext_GetKeyState(0x10);
    if (__ext_SVar1 < 0) {
      __ext_UVar8 = 3;
      __ext_uCmd = 1;
    }
    else {
      __ext_UVar8 = 2;
      __ext_uCmd = 0;
    }
    do {
      __ext_pHVar5 = __ext_GetWindow(*(void * *)(__ext_pCVar6 + 0x40),__ext_uCmd);
      __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
      if (__ext_pCVar6 == (CWnd *)0x0) goto LAB_1800cd323;
      uVar4 = __ext_CWnd_GetStyle(__ext_pCVar6);
      __ext_uCmd = __ext_UVar8;
    } while ((uVar4 & 0x8010000) != 0x10000);
    __ext_SendMessageW(*(void * *)(p0 + -0x140),0x28,*(uint64_t *)(__ext_pCVar6 + 0x40),1);
  }
  else {
LAB_1800cd323:
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_hDlg,p1);
    if (iVar3 == 0) goto LAB_1800cd340;
  }
LAB_1800cd33d:
  lVar9 = 0;
LAB_1800cd340:
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar9;
}
// __int64 __thiscall WindowProc(COlePropertyPage * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 1800cd420
int64_t param_3_524(COlePropertyPage * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int iVar1;
  tagMSG *__ext_ptVar2;
  int64_t __ext__Var3;
  uint64_t local_30;
  int64_t local_28;
  
                    /* 0xcd420  6808   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_30,*(AFX_MODULE_STATE **)(p0 + 0x38));
  if (((p1 == 0x112) && (((uint32_t)p2 & 0xfff0) != 0xf100)) &&
     (__ext__Var3 = 0, *(int64_t *)(p0 + 0x120) != 0)) {
    __ext_ptVar2 = CWnd_GetCurrentMessage();
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x120),__ext_ptVar2);
    if (iVar1 == 0) goto LAB_1800cd4b5;
  }
  __ext__Var3 = __ext_CWnd_WindowProc((CWnd *)p0,p1,p2,p3);
LAB_1800cd4b5:
  *(uint64_t *)(local_28 + 8) = local_30;
  return __ext__Var3;
}
// int __cdecl _AfxAtEndOfTabList(CDialog * param_1, uint param_2)
// address 1800cd4f4
int param_2_2167(CDialog * p0, uint32_t p1) {
  uint8_t __ext_BVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  void * __ext_pHVar4;
  CWnd *self;
  CWnd *__ext_pCVar5;
  
  uVar3 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x87,0,0);
  if ((uVar3 & 6) == 0) {
    __ext_pHVar4 = __ext_GetFocus();
    self = __ext_CWnd_FromHandle(__ext_pHVar4);
    if (self == (CWnd *)0x0) {
      __ext_pHVar4 = (void *)0x0;
    }
    else {
      __ext_pHVar4 = *(void * *)(self + 0x40);
    }
    __ext_BVar1 = __ext_IsChild(*(void * *)(p0 + 0x40),__ext_pHVar4);
    if (__ext_BVar1 != 0) {
      while( true ) {
        __ext_pHVar4 = __ext_GetParent(*(void * *)(self + 0x40));
        __ext_pCVar5 = __ext_CWnd_FromHandle(__ext_pHVar4);
        if (__ext_pCVar5 == (CWnd *)p0) break;
        __ext_pHVar4 = __ext_GetParent(*(void * *)(self + 0x40));
        self = __ext_CWnd_FromHandle(__ext_pHVar4);
      }
      do {
        __ext_pHVar4 = __ext_GetWindow(*(void * *)(self + 0x40),p1);
        self = __ext_CWnd_FromHandle(__ext_pHVar4);
        if (self == (CWnd *)0x0) {
          return 1;
        }
        uVar2 = __ext_CWnd_GetStyle(self);
      } while ((uVar2 & 0x8010000) != 0x10000);
    }
  }
  return 0;
}
// void __cdecl _AfxCleanupDDPs(CPtrArray * param_1)
// address 1800cd5f4
void param_1_1647(CPtrArray * p0) {
  int64_t lVar1;
  void **__ext_ppvVar2;
  int64_t lVar3;
  
  lVar1 = *(int64_t *)(p0 + 0x10);
  lVar3 = 0;
  if (0 < lVar1) {
    do {
      __ext_ppvVar2 = __ext_CPtrArray_ElementAt(p0,lVar3);
      if (*__ext_ppvVar2 != (void *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < lVar1);
  }
  __ext_CPtrArray_SetSize(p0,0,-1);
  return;
}
// CArchive * __thiscall operator>>(CArchive * this, short * param_1)
// address 1800cd670
CArchive * param_1_1648(CArchive * p0, short * p1) {
  short *__ext_psVar1;
  
  __ext_psVar1 = *(short **)(p0 + 0x38);
  if (*(short **)(p0 + 0x40) < __ext_psVar1 + 1) {
    __ext_FillBuffer(p0,((int)__ext_psVar1 - *(int *)(p0 + 0x40)) + 2);
    __ext_psVar1 = *(short **)(p0 + 0x38);
  }
  *p1 = *__ext_psVar1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 2;
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, short param_1)
// address 1800cd680
CArchive * param_1_1649(CArchive * p0, short p1) {
  short *__ext_psVar1;
  
  __ext_psVar1 = *(short **)(p0 + 0x38);
  if (*(short **)(p0 + 0x40) < __ext_psVar1 + 1) {
    __ext_Flush(p0);
    __ext_psVar1 = *(short **)(p0 + 0x38);
  }
  *__ext_psVar1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 2;
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, int param_1)
// address 1800cd690
CArchive * param_1_1650(CArchive * p0, int p1) {
  int *__ext_piVar1;
  
  __ext_piVar1 = *(int **)(p0 + 0x38);
  if (*(int **)(p0 + 0x40) < __ext_piVar1 + 1) {
    __ext_Flush(p0);
    __ext_piVar1 = *(int **)(p0 + 0x38);
  }
  *__ext_piVar1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 4;
  return p0;
}
// __int64 __thiscall Add(CStringArray * this, CString * param_1)
// address 1800cd6a0
int64_t param_1_1651(CStringArray * p0, CString * p1) {
  int64_t __ext__Var1;
  
                    /* 0xcd6a0  1325   */
  __ext__Var1 = *(int64_t *)(p0 + 0x10);
  __ext_SetAtGrow(p0,__ext__Var1,p1);
  return __ext__Var1;
}
// ulong __thiscall AddRef(XPerPropertyBrowsing * this)
// address 1800cd6d0
uint32_t self_1842(XPerPropertyBrowsing * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x248));
  return uVar1;
}
// short __thiscall AmbientAppearance(COleControl * this)
// address 1800cd6f0
short self_1843(COleControl * p0) {
  int iVar1;
  uint16_t local_res10 [12];
  
                    /* 0xcd6f0  1608   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2cc,3,local_res10);
  return -(uint16_t)(iVar1 != 0) & local_res10[0];
}
// ulong __thiscall AmbientBackColor(COleControl * this)
// address 1800cd720
uint32_t self_1844(COleControl * p0) {
  int iVar1;
  uint32_t local_res10 [6];
  
                    /* 0xcd720  1609   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2bd,3,local_res10);
  if (iVar1 == 0) {
    local_res10[0] = __ext_GetSysColor(5);
  }
  return local_res10[0];
}
// CString __thiscall AmbientDisplayName(COleControl * this)
// address 1800cd760
void self_1845(COleControl * p0) {
  uint64_t *__ext_in_RDX;
  
                    /* 0xcd760  1610   */
  *__ext_in_RDX = __ext__afxPchNil;
  __ext_GetAmbientProperty(p0,-0x2be,8,__ext_in_RDX);
  return;
}
// IFontDisp * __thiscall AmbientFont(COleControl * this)
// address 1800cd7e0
IFontDisp * self_1846(COleControl * p0) {
  int iVar1;
  uint64_t local_res10 [3];
  
                    /* 0xcd7e0  1611   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2bf,9,local_res10);
  return (IFontDisp *)(-(uint64_t)(iVar1 != 0) & local_res10[0]);
}
// ulong __thiscall AmbientForeColor(COleControl * this)
// address 1800cd810
uint32_t self_1847(COleControl * p0) {
  int iVar1;
  uint32_t local_res10 [6];
  
                    /* 0xcd810  1612   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2c0,3,local_res10);
  if (iVar1 == 0) {
    local_res10[0] = __ext_GetSysColor(8);
  }
  return local_res10[0];
}
// ulong __thiscall AmbientLocaleID(COleControl * this)
// address 1800cd850
uint32_t self_1848(COleControl * p0) {
  int iVar1;
  uint32_t local_res10 [6];
  
                    /* 0xcd850  1613   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2c1,3,local_res10);
  return -(uint32_t)(iVar1 != 0) & local_res10[0];
}
// CString __thiscall AmbientScaleUnits(COleControl * this)
// address 1800cd880
void self_1849(COleControl * p0) {
  uint64_t *__ext_in_RDX;
  
                    /* 0xcd880  1614   */
  *__ext_in_RDX = __ext__afxPchNil;
  __ext_GetAmbientProperty(p0,-0x2c3,8,__ext_in_RDX);
  return;
}
// int __thiscall AmbientShowGrabHandles(COleControl * this)
// address 1800cd900
int self_1850(COleControl * p0) {
  int iVar1;
  int local_res10 [6];
  
                    /* 0xcd900  1615   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2c7,0xb,local_res10);
  if (iVar1 == 0) {
    local_res10[0] = 1;
  }
  return local_res10[0];
}
// int __thiscall AmbientShowHatching(COleControl * this)
// address 1800cd940
int self_1851(COleControl * p0) {
  int iVar1;
  int local_res10 [6];
  
                    /* 0xcd940  1616   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2c8,0xb,local_res10);
  if (iVar1 == 0) {
    local_res10[0] = 1;
  }
  return local_res10[0];
}
// short __thiscall AmbientTextAlign(COleControl * this)
// address 1800cd980
short self_1852(COleControl * p0) {
  int iVar1;
  short sVar2;
  short local_res10 [12];
  
                    /* 0xcd980  1617   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2c4,2,local_res10);
  sVar2 = 0;
  if (iVar1 != 0) {
    sVar2 = local_res10[0];
  }
  return sVar2;
}
// int __thiscall AmbientUIDead(COleControl * this)
// address 1800cd9c0
int self_1853(COleControl * p0) {
  int iVar1;
  uint32_t local_res10 [6];
  
                    /* 0xcd9c0  1618   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2c6,0xb,local_res10);
  return -(uint32_t)(iVar1 != 0) & local_res10[0];
}
// int __thiscall AmbientUserMode(COleControl * this)
// address 1800cd9f0
int self_1854(COleControl * p0) {
  int iVar1;
  int local_res10 [6];
  
                    /* 0xcd9f0  1619   */
  iVar1 = __ext_GetAmbientProperty(p0,-0x2c5,0xb,local_res10);
  if (iVar1 == 0) {
    local_res10[0] = 1;
  }
  return local_res10[0];
}
// void __thiscall BoundPropertyChanged(COleControl * this, long param_1)
// address 1800cda30
void param_1_1652(COleControl * p0, long p1) {
  IUnknown *__ext_pIVar1;
  uint8_t *local_res8;
  
                    /* 0xcda30  1694   */
  local_res8 = __ext_CConnectionPoint_GetStartPosition((CConnectionPoint *)(p0 + 0x2c8));
  while (local_res8 != (uint8_t *)0x0) {
    __ext_pIVar1 = __ext_CConnectionPoint_GetNextConnection((CConnectionPoint *)(p0 + 0x2c8),&local_res8);
    if (__ext_pIVar1 != (IUnknown *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1,p1);
    }
  }
  return;
}
// int __thiscall BoundPropertyRequestEdit(COleControl * this, long param_1)
// address 1800cdaa0
int param_1_1653(COleControl * p0, long p1) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  uint8_t *local_res8;
  
                    /* 0xcdaa0  1695   */
  local_res8 = __ext_CConnectionPoint_GetStartPosition((CConnectionPoint *)(p0 + 0x2c8));
  do {
    if (local_res8 == (uint8_t *)0x0) {
      return 1;
    }
    __ext_pIVar2 = __ext_CConnectionPoint_GetNextConnection((CConnectionPoint *)(p0 + 0x2c8),&local_res8);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,p1);
  } while (iVar1 == 0);
  return 0;
}
// void __thiscall Close(CCachedDataPathProperty * this)
// address 1800cdb10
void self_1855(CCachedDataPathProperty * p0) {
                    /* 0xcdb10  1975   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x68,0);
  __ext_CAsyncMonikerFile_Close((CAsyncMonikerFile *)p0);
  return;
}
// void __thiscall ExchangeStockProps(COleControl * this, CPropExchange * param_1)
// address 1800cdb40
void param_1_1654(COleControl * p0, CPropExchange * p1) {
  COleControl *__ext_pCVar1;
  uint16_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint16_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int64_t lVar8;
  CString *__ext_pCVar9;
  int __ext_bEnable;
  IFontDisp *local_res8;
  CPropExchange *local_res10;
  uint32_t local_res18 [2];
  int local_res20;
  uint16_t *local_50;
  uint64_t local_48;
  
                    /* 0xcdb40  2736   */
  local_48 = 0xfffffffffffffffe;
  iVar3 = *(int *)(p1 + 8);
  local_res8 = (IFontDisp *)p0;
  local_res10 = p1;
  local_res20 = iVar3;
  lVar8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar4 = **(uint32_t **)(lVar8 + 0x18);
  local_res18[0] = uVar4;
  __ext_PX_ULong(p1,(uint16_t *)L"_StockProps",local_res18);
  if ((uVar4 & 0x12) != 0) {
    local_50 = (uint16_t *)__ext__afxPchNil;
    if ((local_res18[0] & 0x12) != 0) {
      if (iVar3 == 0) {
        __ext_pCVar9 = __ext_InternalGetText(p0);
        __ext_CString_operator=((CString *)&local_50,__ext_pCVar9);
      }
      if ((uVar4 & 2) != 0) {
        __ext_PX_String(p1,(uint16_t *)L"Caption",(CString *)&local_50,(uint16_t *)L"");
      }
      if ((uVar4 & 0x10) != 0) {
        __ext_PX_String(p1,(uint16_t *)L"Text",(CString *)&local_50,(uint16_t *)L"");
      }
    }
    if (iVar3 != 0) {
      __ext_SetText(p0,local_50);
    }
    __ext_CString_CString((CString *)&local_50);
  }
  if ((uVar4 & 8) != 0) {
    if ((local_res18[0] & 8) == 0) {
      if (iVar3 != 0) {
        uVar6 = __ext_AmbientForeColor(p0);
        *(uint32_t *)(p0 + 0x100) = uVar6;
      }
    }
    else {
      uVar6 = __ext_AmbientForeColor(p0);
      __ext_PX_Long(p1,(uint16_t *)L"ForeColor",(long *)(p0 + 0x100),uVar6);
    }
  }
  if ((uVar4 & 1) != 0) {
    if ((local_res18[0] & 1) == 0) {
      if (iVar3 != 0) {
        uVar6 = __ext_AmbientBackColor(p0);
        *(uint32_t *)(p0 + 0xfc) = uVar6;
      }
    }
    else {
      uVar6 = __ext_AmbientBackColor(p0);
      __ext_PX_Long(p1,(uint16_t *)L"BackColor",(long *)(p0 + 0xfc),uVar6);
    }
  }
  if ((uVar4 & 4) == 0) goto LAB_1800cdd7c;
  local_res8 = __ext_AmbientFont(p0);
  iVar7 = 1;
  if ((local_res18[0] & 4) == 0) {
    if (iVar3 != 0) {
      __ext_CFontHolder_InitializeFont
                ((CFontHolder *)(p0 + 0x110),(tagFONTDESC *)0x0,(IDispatch *)local_res8);
      goto LAB_1800cdd53;
    }
  }
  else {
    iVar7 = __ext_PX_Font(p1,(uint16_t *)L"Font",(CFontHolder *)(p0 + 0x110),(tagFONTDESC *)0x0,
                    local_res8);
LAB_1800cdd53:
    if ((iVar3 != 0) && (iVar7 != 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
  }
  __ext__AfxRelease((IUnknown **)&local_res8);
LAB_1800cdd7c:
  if ((uVar4 & 0x20) != 0) {
    __ext_pCVar1 = p0 + 0x132;
    uVar2 = *(uint16_t *)__ext_pCVar1;
    if ((local_res18[0] & 0x20) == 0) {
      uVar5 = uVar2;
      if (iVar3 != 0) {
        *(uint16_t *)__ext_pCVar1 = 0;
        uVar5 = 0;
      }
    }
    else {
      __ext_PX_UShort(p1,(uint16_t *)L"BorderStyle",(uint16_t *)__ext_pCVar1,0);
      uVar5 = *(uint16_t *)__ext_pCVar1;
    }
    if (uVar2 != uVar5) {
      __ext__AfxToggleBorderStyle((CWnd *)p0);
    }
  }
  if ((uVar4 & 0x40) != 0) {
    __ext_pCVar1 = p0 + 0x134;
    iVar7 = *(int *)__ext_pCVar1;
    if ((local_res18[0] & 0x40) == 0) {
      __ext_bEnable = iVar7;
      if (iVar3 != 0) {
        *(int *)__ext_pCVar1 = 1;
        __ext_bEnable = 1;
      }
    }
    else {
      __ext_PX_Bool(p1,(uint16_t *)L"Enabled",(int *)__ext_pCVar1,1);
      __ext_bEnable = *(int *)__ext_pCVar1;
    }
    if ((iVar7 != __ext_bEnable) && (*(void * *)(p0 + 0x40) != (void *)0x0)) {
      __ext_EnableWindow(*(void * *)(p0 + 0x40),__ext_bEnable);
    }
  }
  if ((char)uVar4 < '\0') {
    __ext_pCVar1 = p0 + 0x130;
    uVar2 = *(uint16_t *)__ext_pCVar1;
    if ((local_res18[0] & 0x80) == 0) {
      if (iVar3 != 0) {
        uVar5 = __ext_AmbientAppearance(p0);
        *(uint16_t *)__ext_pCVar1 = uVar5;
      }
    }
    else {
      __ext_PX_UShort(p1,(uint16_t *)L"Appearance",(uint16_t *)__ext_pCVar1,0);
    }
    if (uVar2 != *(uint16_t *)__ext_pCVar1) {
      __ext__AfxToggleAppearance((CWnd *)p0);
    }
  }
  return;
}
// COleDispatchDriver * __thiscall GetAmbientDispatchDriver(COleControl * this)
// address 1800cded0
COleDispatchDriver * self_1856(COleControl * p0) {
  COleDispatchDriver *__ext_this_00;
  uint64_t uVar1;
  int iVar2;
  uint64_t local_res8;
  
                    /* 0xcded0  2934   */
  __ext_this_00 = (COleDispatchDriver *)(p0 + 0x98);
  if (*(int64_t *)__ext_this_00 == 0) {
    local_res8 = 0;
    if (*(int64_t *)(p0 + 0x170) != 0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (*(int64_t *)(p0 + 0x170),__mk_addr_of(__ext_IID_IDispatch),&local_res8);
      uVar1 = local_res8;
      if (-1 < iVar2) {
        __ext_COleDispatchDriver_ReleaseDispatch(__ext_this_00);
        *(uint64_t *)__ext_this_00 = uVar1;
        *(uint32_t *)(p0 + 0xa0) = 1;
      }
    }
  }
  return __ext_this_00;
}
// int __thiscall GetAmbientProperty(COleControl * this, long param_1, ushort param_2, void * param_3)
// address 1800cdf50
int param_3_525(COleControl * p0, long p1, uint16_t p2, void * p3) {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t *__ext_p_Var4;
  COleDispatchDriver *__ext_this_00;
  uint64_t uVar5;
  
                    /* 0xcdf50  2936   */
  uVar5 = 0xfffffffffffffffe;
  __ext_p_Var4 = __ext_CThreadLocal_GetData((uint8_t *)p0)
  ;
  if (*(int *)(__ext_p_Var4 + 8) == 0) {
LAB_1800ce00f:
    __ext_this_00 = __ext_GetAmbientDispatchDriver(p0);
    if (*(int64_t *)__ext_this_00 == 0) {
      iVar3 = 0;
    }
    else if (p2 == 3) {
      iVar3 = __ext__GetI4Property(*(IDispatch **)__ext_this_00,p1,p3);
    }
    else {
      __ext_COleDispatchDriver_InvokeHelper(__ext_this_00,p1,2,p2,p3,(uchar *)0x0,0,uVar5);
      iVar3 = 1;
    }
  }
  else {
    if (p2 == 2) {
      if (p1 != -0x2cc) goto LAB_1800ce00f;
      *(uint16_t *)p3 = *(uint16_t *)(__ext_p_Var4 + 0x28);
    }
    else {
      if (p2 != 3) {
        if (p2 == 9) {
          if ((p1 == -0x2bf) && (*(int64_t *)(__ext_p_Var4 + 0x18) != 0)) {
            iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (*(int64_t *)(__ext_p_Var4 + 0x18),__mk_addr_of(__ext_IID_IFontDisp),p3);
            if (-1 < iVar3) goto LAB_1800cdfd9;
          }
        }
        else if ((((p2 == 0xb) && (uVar1 = -p1 - 0x2c2, -1 < (int)uVar1)) && (uVar1 < 10))
                && (uVar1 = *(uint32_t *)((int64_t)__mk_addr_of(__ext__afxAmbientFlags) + (int64_t)(int)uVar1 * 4),
                   uVar1 != 0)) {
          *(uint32_t *)p3 = (uint32_t)((*(uint32_t *)(__ext_p_Var4 + 0xc) & uVar1) != 0);
          goto LAB_1800cdfd9;
        }
        goto LAB_1800ce00f;
      }
      if (p1 == -0x2cc) {
        uVar2 = *(uint32_t *)(__ext_p_Var4 + 0x28);
      }
      else if (p1 == -0x2c0) {
        uVar2 = *(uint32_t *)(__ext_p_Var4 + 0x10);
      }
      else {
        if (p1 != -0x2bd) goto LAB_1800ce00f;
        uVar2 = *(uint32_t *)(__ext_p_Var4 + 0x14);
      }
      *(uint32_t *)p3 = uVar2;
    }
LAB_1800cdfd9:
    iVar3 = 1;
  }
  return iVar3;
}
// short __thiscall GetAppearance(COleControl * this)
// address 1800ce100
short self_1857(COleControl * p0) {
                    /* 0xce100  2937   */
  return *(short *)(p0 + 0x130);
}
// short __thiscall GetBorderStyle(COleControl * this)
// address 1800ce110
short self_1858(COleControl * p0) {
                    /* 0xce110  2971   */
  return *(short *)(p0 + 0x132);
}
// long __thiscall GetDisplayString(XPerPropertyBrowsing * this, long param_1, ushort * * param_2)
// address 1800ce120
long param_2_2173(XPerPropertyBrowsing * p0, long p1, uint16_t ** p2) {
  int iVar1;
  uint16_t *__ext_puVar2;
  uint8_t *local_res8;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xce120  3172   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x210));
  local_res8 = __ext__afxPchNil;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x248,p1,&local_res8);
  if (p2 != (uint16_t **)0x0) {
    if (iVar1 == 0) {
      __ext_puVar2 = (uint16_t *)0x0;
    }
    else {
      __ext_puVar2 = __ext_CString_AllocSysString((CString *)&local_res8);
    }
    *p2 = __ext_puVar2;
  }
  __ext_CString_CString((CString *)&local_res8);
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(iVar1 == 0);
}
// int __thiscall GetEnabled(COleControl * this)
// address 1800ce1d0
int self_1859(COleControl * p0) {
                    /* 0xce1d0  3217   */
  return *(int *)(p0 + 0x134);
}
// IFontDisp * __thiscall GetFont(COleControl * this)
// address 1800ce1e0
IFontDisp * self_1860(COleControl * p0) {
  IFontDisp *__ext_pIVar1;
  
                    /* 0xce1e0  3288   */
  __ext_pIVar1 = __ext_CFontHolder_GetFontDispatch((CFontHolder *)(p0 + 0x110));
  return __ext_pIVar1;
}
// void __thiscall GetFontTextMetrics(COleControl * this, tagTEXTMETRICW * param_1, CFontHolder * param_2)
// address 1800ce200
void param_2_2174(COleControl * p0, tagTEXTMETRICW * p1, CFontHolder * p2) {
                    /* 0xce200  3296   */
  __ext_CFontHolder_QueryTextMetrics(p2,p1);
  return;
}
// ulong __thiscall GetForeColor(COleControl * this)
// address 1800ce210
uint32_t self_1861(COleControl * p0) {
                    /* 0xce210  3298   */
  return *(uint32_t *)(p0 + 0x100);
}
// uint __thiscall GetHwnd(COleControl * this)
// address 1800ce220
uint32_t self_1862(COleControl * p0) {
                    /* 0xce220  3335   */
  if ((*(uint32_t *)(p0 + 0xf8) & 0x2400) == 0) {
    return 0;
  }
  return (uint32_t)*(uint64_t *)(p0 + 0x40);
}
// void __thiscall GetNotSupported(COleControl * this)
// address 1800ce240
void self_1863(COleControl * p0) {
                    /* 0xce240  3606   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_ThrowError(p0,-0x7ff5fe76,0xfec0,0xffffffff);
}
// long __thiscall GetPredefinedStrings(XPerPropertyBrowsing * this, long param_1, tagCALPOLESTR * param_2, tagCADWORD * param_3)
// address 1800ce260
long param_3_526(XPerPropertyBrowsing * p0, long p1, tagCALPOLESTR * p2, tagCADWORD * p3) {
  int iVar1;
  uint32_t uVar2;
  void * __ext_pvVar3;
  uint64_t *__ext_puVar4;
  uint16_t *__ext_puVar5;
  long lVar6;
  int64_t lVar7;
  int64_t lVar8;
  int iVar9;
  uint64_t __ext_cb;
  CString local_res8 [8];
  uint64_t local_98;
  int64_t local_90;
  uint8_t **local_88;
  uint64_t local_80;
  uint64_t local_78;
  uint64_t local_70;
  uint64_t local_68;
  uint8_t **local_60;
  uint64_t local_58;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t local_40;
  
                    /* 0xce260  3667   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_98,*(AFX_MODULE_STATE **)(p0 + -0x210));
  lVar6 = 0;
  if ((p2 == (tagCALPOLESTR *)0x0) || (p3 == (tagCADWORD *)0x0)) {
    lVar6 = -0x7fffbffd;
    goto LAB_1800ce429;
  }
  local_80 = 0;
  local_88 = __ext_CStringArray_vftable;
  local_68 = 0;
  local_60 = __ext_CDWordArray_vftable;
  local_70 = 0;
  local_78 = 0;
  local_58 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x248,p1,&local_88,&local_60);
  if (iVar1 == 0) {
    lVar6 = 1;
  }
  else {
    iVar1 = (int)local_78;
    __ext_cb = (local_78 & 0xffffffff) << 3;
    __ext_pvVar3 = __ext_CoTaskMemAlloc(__ext_cb);
    *(void * *)(p2 + 8) = __ext_pvVar3;
    if (__ext_pvVar3 != (void *)0x0) {
      __ext_pvVar3 = __ext_CoTaskMemAlloc(__ext_cb);
      *(void * *)(p3 + 8) = __ext_pvVar3;
      if (__ext_pvVar3 != (void *)0x0) {
        *(int *)p2 = iVar1;
        iVar9 = 0;
        *(int *)p3 = iVar1;
        if (0 < iVar1) {
          lVar7 = 0;
          lVar8 = 0;
LAB_1800ce361:
          __ext_puVar4 = (uint64_t *)__ext_CStringArray_GetAt((CStringArray *)&local_88,(int64_t)local_res8);
          __ext_puVar5 = __ext__AfxCopyString((uint16_t *)*__ext_puVar4);
          __ext_CString_CString(local_res8);
          if (__ext_puVar5 != (uint16_t *)0x0) goto code_r0x0001800ce38f;
          lVar7 = (int64_t)(iVar9 + -1);
          if (-1 < iVar9 + -1) {
            do {
              __ext_CoTaskMemFree(*(void * *)(*(int64_t *)(p2 + 8) + lVar7 * 8));
              lVar7 = lVar7 + -1;
            } while (-1 < lVar7);
          }
          __ext_CoTaskMemFree(*(void * *)(p3 + 8));
          goto LAB_1800ce3f4;
        }
        goto LAB_1800ce410;
      }
LAB_1800ce3f4:
      __ext_CoTaskMemFree(*(void * *)(p2 + 8));
    }
    lVar6 = -0x7ff8fff2;
  }
LAB_1800ce410:
  __ext_CDWordArray_CDWordArray((CDWordArray *)&local_60);
  __ext_CStringArray_CStringArray((CStringArray *)&local_88);
LAB_1800ce429:
  *(uint64_t *)(local_90 + 8) = local_98;
  return lVar6;
code_r0x0001800ce38f:
  *(uint16_t **)(*(int64_t *)(p2 + 8) + lVar8) = __ext_puVar5;
  uVar2 = __ext_CDWordArray_GetAt((CDWordArray *)&local_60,(int64_t)iVar9);
  iVar9 = iVar9 + 1;
  lVar8 = lVar8 + 8;
  *(uint32_t *)(lVar7 + *(int64_t *)(p3 + 8)) = uVar2;
  lVar7 = lVar7 + 4;
  if (iVar1 <= iVar9) goto LAB_1800ce410;
  goto LAB_1800ce361;
}
// long __thiscall GetPredefinedValue(XPerPropertyBrowsing * this, long param_1, ulong param_2, tagVARIANT * param_3)
// address 1800ce460
long param_3_527(XPerPropertyBrowsing * p0, long p1, uint32_t p2, tagVARIANT * p3) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xce460  3668   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x210));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x248,p1,p2,p3);
  *(uint64_t *)(local_10 + 8) = local_18;
  return ~-(uint32_t)(iVar1 != 0) & 0x80004005;
}
// long __thiscall GetReadyState(COleControl * this)
// address 1800ce4e0
long self_1864(COleControl * p0) {
                    /* 0xce4e0  3717   */
  return *(long *)(p0 + 0x138);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CCachedDataPathProperty * this)
// address 1800ce4f0
CRuntimeClass * self_1865(CCachedDataPathProperty * p0) {
                    /* 0xce4f0  3745   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCCachedDataPathProperty);
}
// ulong __thiscall GetStockPropMask(COleControl * this)
// address 1800ce500
uint32_t self_1866(COleControl * p0) {
  int64_t lVar1;
  
                    /* 0xce500  4007   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return **(uint32_t **)(lVar1 + 0x18);
}
// void __thiscall GetStockTextMetrics(COleControl * this, tagTEXTMETRICW * param_1)
// address 1800ce530
void param_1_1655(COleControl * p0, tagTEXTMETRICW * p1) {
                    /* 0xce530  4008   */
  __ext_CFontHolder_QueryTextMetrics((CFontHolder *)(p0 + 0x110),p1);
  return;
}
// ushort * __thiscall GetText(COleControl * this)
// address 1800ce550
uint16_t * self_1867(COleControl * p0) {
  CString *__ext_this_00;
  uint16_t *__ext_puVar1;
  
                    /* 0xce550  4028   */
  __ext_this_00 = __ext_InternalGetText(p0);
  __ext_puVar1 = __ext_CString_AllocSysString(__ext_this_00);
  return __ext_puVar1;
}
// void __thiscall InitStockPropMask(COleControl * this)
// address 1800ce570
void self_1868(COleControl * p0) {
  uint32_t uVar1;
  int64_t lVar2;
  int64_t lVar3;
  int64_t *__ext_plVar4;
  uint32_t uVar5;
  
                    /* 0xce570  4226   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (**(int **)(lVar2 + 0x18) == -1) {
    __ext_AfxLockGlobals(0xe);
    if (**(int **)(lVar2 + 0x18) == -1) {
      uVar5 = 0;
      lVar3 = lVar2;
      do {
        for (__ext_plVar4 = (int64_t *)(*(int64_t *)(lVar3 + 8) + 0x30); *__ext_plVar4 != -1;
            __ext_plVar4 = __ext_plVar4 + 8) {
          uVar1 = -(int)__ext_plVar4[-5] - 0x1f5;
          if (((-1 < (int)uVar1) && (uVar1 < 0x14)) &&
             (*(int *)((int64_t)__mk_addr_of(__ext__afxStockProps) + (int64_t)(int)uVar1 * 4) != 0)) {
            uVar5 = uVar5 | *(uint32_t *)((int64_t)__mk_addr_of(__ext__afxStockProps) + (int64_t)(int)uVar1 * 4);
          }
        }
        lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      } while (lVar3 != 0);
      if (lVar2 != 0) {
        **(uint32_t **)(lVar2 + 0x18) = uVar5;
      }
    }
    __ext_AfxUnlockGlobals(0xe);
  }
  return;
}
// CFontHolder * __thiscall InternalGetFont(COleControl * this)
// address 1800ce630
CFontHolder * self_1869(COleControl * p0) {
                    /* 0xce630  4292   */
  return (CFontHolder *)(p0 + 0x110);
}
// CString * __thiscall InternalGetText(COleControl * this)
// address 1800ce640
CString * self_1870(COleControl * p0) {
  CString *__ext_this_00;
  int iVar1;
  uint16_t *__ext_puVar2;
  int64_t lVar3;
  
                    /* 0xce640  4293   */
  if (*(int64_t *)(p0 + 0x40) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 != 0) {
      __ext_this_00 = (CString *)(p0 + 0x108);
      __ext_puVar2 = __ext_CString_GetBufferSetLength(__ext_this_00,0x20);
      lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xd,0x20,__ext_puVar2);
      if (0x1e < lVar3) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xe,0,0);
        __ext_puVar2 = __ext_CString_GetBufferSetLength(__ext_this_00,iVar1 + 1);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xd,(int64_t)(iVar1 + 1),__ext_puVar2);
      }
      __ext_CString_ReleaseBuffer(__ext_this_00,-1);
    }
  }
  return (CString *)(p0 + 0x108);
}
// void __thiscall Load(COleControl * this, ushort * param_1, CDataPathProperty * param_2)
// address 1800ce730
void param_2_2175(COleControl * p0, uint16_t * p1, CDataPathProperty * p2) {
                    /* 0xce730  4446   */
  *(COleControl **)(p2 + 0x58) = p0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p2 + 0xd8))(p2,p1,0);
  return;
}
// STUBBED: long __thiscall MapPropertyToPage(XPerPropertyBrowsing * this, long param_1, _GUID * param_2)
// address 1800ce760
long param_2_2176(...) { return {}; }
// void __thiscall OnTextChanged(COleControl * this)
// address 1800ce830
void self_1871(COleControl * p0) {
                    /* 0xce830  4697  
                       0xce830  4702  
                       0xce830  4713  
                       0xce830  4941  
                       0xce830  4998  
                       0xce830  5475   */
  __ext_InvalidateControl(p0,(tagRECT *)0x0,1);
  return;
}
// long __thiscall OnChanged(XFontNotification * this, long param_1)
// address 1800ce850
long param_1_1656(XFontNotification * p0, long p1) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xce850  4728   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x218));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((COleControl *)(p0 + -0x250));
  *(uint32_t *)(p0 + -0x158) = *(uint32_t *)(p0 + -0x158) | 4;
  __ext_BoundPropertyChanged((COleControl *)(p0 + -0x250),-0x200);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall OnDataAvailable(CCachedDataPathProperty * this, ulong param_1, ulong param_2)
// address 1800ce8b0
void param_2_2177(CCachedDataPathProperty * p0, uint32_t p1, uint32_t p2) {
  CCachedDataPathProperty *__ext_pCVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t __ext_in_register_00000014;
  uint32_t __ext_in_register_00000084;
  uint8_t __ext_auStack_468 [32];
  uint32_t local_448;
  CCachedDataPathProperty *local_440;
  uint64_t local_438;
  uint8_t local_428 [1032];
  uint64_t local_20;
  
                    /* 0xce8b0  4832   */
  local_438 = 0xfffffffffffffffe;
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_468;
  __ext_pCVar1 = p0 + 0x68;
  local_440 = p0;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (__ext_pCVar1,CONCAT44(__ext_in_register_00000014,p1),
                     CONCAT44(__ext_in_register_00000084,p2));
  local_448 = uVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,0,2);
  do {
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_428,0x400);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1,local_428,iVar3);
  } while (iVar3 != 0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x68,uVar2,0);
  return;
}
// void __thiscall OnFontChanged(COleControl * this)
// address 1800ce9e0
void self_1872(COleControl * p0) {
  CFontHolder *__ext_this_00;
  int iVar1;
  int64_t lVar2;
  uint8_t *__ext_wParam;
  
                    /* 0xce9e0  4997   */
  if (*(int64_t *)(p0 + 0x40) != 0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if ((**(uint8_t **)(lVar2 + 0x18) & 4) != 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if (iVar1 != 0) {
        __ext_SendMessageW(*(void * *)(p0 + 0x40),0x31,0,0);
        __ext_this_00 = (CFontHolder *)(p0 + 0x110);
        if (*(int64_t *)__ext_this_00 == 0) {
          __ext_SendMessageW(*(void * *)(p0 + 0x40),0x30,0,0);
          *(uint64_t *)(p0 + 0x128) = 0;
        }
        else {
          __ext_wParam = __ext_CFontHolder_GetFontHandle(__ext_this_00,__ext_DAT_18014931c,0x9ec);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)__ext_this_00,__ext_wParam);
          __ext_SendMessageW(*(void * *)(p0 + 0x40),0x30,(uint64_t)__ext_wParam,0);
          if (*(int64_t *)(p0 + 0x128) != 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          }
          *(uint8_t **)(p0 + 0x128) = __ext_wParam;
        }
      }
    }
  }
  __ext_InvalidateControl(p0,(tagRECT *)0x0,1);
  return;
}
// int __thiscall OnGetDisplayString(COleControl * this, long param_1, CString * param_2)
// address 1800ceb20
int param_2_2179(COleControl * p0, long p1, CString * p2) {
  int iVar1;
  int __ext_in_R9D;
  
                    /* 0xceb20  5012   */
  if (p1 == -0x200) {
    iVar1 = __ext__LoadStringW_CString__QEAAHI_Z((void *)p2,0xfe1e,(uint16_t *)p2,__ext_in_R9D);
  }
  else if (p1 == -0x1f8) {
    iVar1 = __ext__LoadStringW_CString__QEAAHI_Z
                      ((void *)p2,(*(short *)(p0 + 0x132) != 0) + 0xfe31,(uint16_t *)p2,
                       __ext_in_R9D);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall OnGetPredefinedStrings(COleControl * this, long param_1, CStringArray * param_2, CDWordArray * param_3)
// address 1800ceba0
int param_3_528(COleControl * p0, long p1, CStringArray * p2, CDWordArray * p3) {
  uint16_t * __ext_lpBuffer;
  int cchBufferMax;
  uint8_t *local_38;
  uint64_t local_30;
  
                    /* 0xceba0  5025   */
  cchBufferMax = (int)p3;
  local_30 = 0xfffffffffffffffe;
  if (p1 == -0x1f8) {
    local_38 = __ext__afxPchNil;
    __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_38,0xfe31,(uint16_t *)p2,cchBufferMax);
    __ext_CStringArray_SetAtGrow(p2,*(int64_t *)(p2 + 0x10),(CString *)&local_38);
    __ext_lpBuffer = (uint16_t *)0x0;
    __ext_CDWordArray_SetAtGrow(p3,*(int64_t *)(p3 + 0x10),0);
    __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_38,0xfe32,__ext_lpBuffer,cchBufferMax);
    __ext_CStringArray_SetAtGrow(p2,*(int64_t *)(p2 + 0x10),(CString *)&local_38);
    __ext_CDWordArray_SetAtGrow(p3,*(int64_t *)(p3 + 0x10),1);
    __ext_CString_CString((CString *)&local_38);
  }
  return (uint32_t)(p1 == -0x1f8);
}
// int __thiscall OnGetPredefinedValue(COleControl * this, long param_1, ulong param_2, tagVARIANT * param_3)
// address 1800cecb0
int param_3_529(COleControl * p0, long p1, uint32_t p2, tagVARIANT * p3) {
  int iVar1;
  
                    /* 0xcecb0  5026   */
  if ((p1 == -0x1f8) && (p2 < 2)) {
    __ext_Ordinal_9(p3);
    *(uint32_t *)(p3 + 8) = p2;
    *(uint16_t *)p3 = 3;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
// STUBBED: int __thiscall OnMapPropertyToPage(COleControl * this, long param_1, _GUID * param_2, int * param_3)
// address 1800ced10
int param_3_530(...) { return {}; }
// __int64 __thiscall OnSetText(COleControl * this, __uint64 param_1, __int64 param_2)
// address 1800ced60
int64_t param_2_2183(COleControl * p0, uint64_t p1, int64_t p2) {
  short sVar1;
  short sVar2;
  int iVar3;
  CString *__ext_pCVar4;
  int64_t lVar5;
  int64_t __ext__Var6;
  uint32_t uVar7;
  uint32_t uVar8;
  short *local_res18 [2];
  
                    /* 0xced60  5423   */
  __ext_pCVar4 = __ext_InternalGetText(p0);
  __ext_CString_CString((CString *)local_res18,__ext_pCVar4);
  __ext__Var6 = 0;
  if (p2 == 0) {
    if (*(int *)(local_res18[0] + -4) == 0) goto LAB_1800ceea1;
  }
  else {
    lVar5 = p2 - (int64_t)local_res18[0];
    do {
      sVar1 = *local_res18[0];
      sVar2 = *(short *)((int64_t)local_res18[0] + lVar5);
      if (sVar1 != sVar2) break;
      local_res18[0] = local_res18[0] + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) goto LAB_1800ceea1;
  }
  lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  uVar7 = **(uint32_t **)(lVar5 + 0x18);
  uVar8 = uVar7 & 2;
  if (((uVar8 == 0) || (iVar3 = __ext_BoundPropertyRequestEdit(p0,-0x206), iVar3 != 0)) &&
     ((uVar7 = uVar7 & 0x10, uVar7 == 0 ||
      (iVar3 = __ext_BoundPropertyRequestEdit(p0,-0x205), iVar3 != 0)))) {
    __ext__Var6 = 0;
    __ext_CString_operator=((CString *)(p0 + 0x108),(uint16_t *)p2);
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 4;
    if (*(int64_t *)(p0 + 0x40) != 0) {
      __ext__Var6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xc,p1,p2);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (uVar8 != 0) {
      __ext_BoundPropertyChanged(p0,-0x206);
    }
    if (uVar7 != 0) {
      __ext_BoundPropertyChanged(p0,-0x205);
    }
  }
  else {
    __ext__Var6 = -1;
  }
LAB_1800ceea1:
  __ext_CString_CString((CString *)local_res18);
  return __ext__Var6;
}
// int __thiscall Open(CDataPathProperty * this, CFileException * param_1)
// address 1800ceee0
int param_1_1657(CDataPathProperty * p0, CFileException * p1) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  
                    /* 0xceee0  5598   */
  __ext_pIVar2 = (IUnknown *)0x0;
  if (*(int64_t *)(p0 + 0x58) != 0) {
    __ext_pIVar2 = *(IUnknown **)(*(int64_t *)(p0 + 0x58) + 0x170);
  }
  iVar1 = __ext_CAsyncMonikerFile_Open
                    ((CAsyncMonikerFile *)p0,*(uint16_t **)(p0 + 0x60),__ext_pIVar2,p1);
  return iVar1;
}
// int __thiscall Open(CDataPathProperty * this, COleControl * param_1, CFileException * param_2)
// address 1800cef10
int param_2_2185(CDataPathProperty * p0, COleControl * p1, CFileException * p2) {
  int iVar1;
  
                    /* 0xcef10  5599   */
  *(COleControl **)(p0 + 0x58) = p1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = (**(code_t **)(*(int64_t *)p0 + 0x158))(p0,p2);
  return iVar1;
}
// int __thiscall Open(CDataPathProperty * this, ushort * param_1, CFileException * param_2)
// address 1800cef30
int param_2_2186(CDataPathProperty * p0, uint16_t * p1, CFileException * p2) {
  int iVar1;
  
                    /* 0xcef30  5600   */
  __ext_CString_operator=((CString *)(p0 + 0x60),p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = (**(code_t **)(*(int64_t *)p0 + 0x158))(p0,p2);
  return iVar1;
}
// int __thiscall Open(CDataPathProperty * this, ushort * param_1, COleControl * param_2, CFileException * param_3)
// address 1800cef70
int param_3_531(CDataPathProperty * p0, uint16_t * p1, COleControl * p2, CFileException * p3) {
  int iVar1;
  
                    /* 0xcef70  5601   */
  *(COleControl **)(p0 + 0x58) = p2;
  __ext_CString_operator=((CString *)(p0 + 0x60),p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = (**(code_t **)(*(int64_t *)p0 + 0x158))(p0,p3);
  return iVar1;
}
// long __thiscall QueryInterface(XPerPropertyBrowsing * this, _GUID * param_1, void * * param_2)
// address 1800cefc0
long param_2_2187(XPerPropertyBrowsing * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x248),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XPerPropertyBrowsing * this)
// address 1800cefe0
uint32_t self_1873(XPerPropertyBrowsing * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x248));
  return uVar1;
}
// void __thiscall RemoveAll(CStringArray * this)
// address 1800cf000
void self_1874(CStringArray * p0) {
                    /* 0xcf000  5926   */
  __ext_SetSize(p0,0,-1);
  return;
}
// void __thiscall ResetData(CCachedDataPathProperty * this)
// address 1800cf020
void self_1875(CCachedDataPathProperty * p0) {
                    /* 0xcf020  6004   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x68,0);
  return;
}
// void __thiscall ResetStockProps(COleControl * this)
// address 1800cf040
void self_1876(COleControl * p0) {
  uint32_t uVar1;
  short sVar2;
  uint32_t uVar3;
  int64_t lVar4;
  IFontDisp *local_res8;
  uint32_t local_res10;
  
  local_res8 = (IFontDisp *)p0;
                    /* 0xcf040  6006   */
  lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar1 = **(uint32_t **)(lVar4 + 0x18);
  local_res10 = uVar1;
  if ((uVar1 & 0x12) != 0) {
    __ext_SetText(p0,(uint16_t *)L"");
  }
  if ((uVar1 & 8) != 0) {
    uVar3 = __ext_AmbientForeColor(p0);
    *(uint32_t *)(p0 + 0x100) = uVar3;
  }
  if ((uVar1 & 1) != 0) {
    uVar3 = __ext_AmbientBackColor(p0);
    *(uint32_t *)(p0 + 0xfc) = uVar3;
  }
  if ((uVar1 & 4) != 0) {
    local_res8 = __ext_AmbientFont(p0);
    __ext_CFontHolder_InitializeFont
              ((CFontHolder *)(p0 + 0x110),(tagFONTDESC *)0x0,(IDispatch *)local_res8);
    __ext__AfxRelease((IUnknown **)&local_res8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  if ((uVar1 & 0x20) != 0) {
    *(uint16_t *)(p0 + 0x132) = 0;
  }
  if ((uVar1 & 0x40) != 0) {
    *(uint32_t *)(p0 + 0x134) = 1;
  }
  if ((char)uVar1 < '\0') {
    sVar2 = __ext_AmbientAppearance(p0);
    *(short *)(p0 + 0x130) = sVar2;
  }
  return;
}
// CFont * __thiscall SelectFontObject(COleControl * this, CDC * param_1, CFontHolder * param_2)
// address 1800cf170
CFont * param_2_2189(COleControl * p0, CDC * p1, CFontHolder * p2) {
  CFont *__ext_pCVar1;
  
                    /* 0xcf170  6126   */
  __ext_pCVar1 = __ext_CFontHolder_Select(p2,p1,*(int *)(p0 + 0xd4) - *(int *)(p0 + 0xcc),
                               *(long *)(p0 + 0xe4));
  return __ext_pCVar1;
}
// CFont * __thiscall SelectStockFont(COleControl * this, CDC * param_1)
// address 1800cf1a0
CFont * param_1_1658(COleControl * p0, CDC * p1) {
  CFont *__ext_pCVar1;
  
                    /* 0xcf1a0  6137   */
  __ext_pCVar1 = __ext_SelectFontObject(p0,p1,(CFontHolder *)(p0 + 0x110));
  return __ext_pCVar1;
}
// STUBBED: void __thiscall SerializeStockProps(COleControl * this, CArchive * param_1)
// address 1800cf1c0
void param_1_1659(...) { }
// void __thiscall SetAppearance(COleControl * this, short param_1)
// address 1800cf690
void param_1_1660(COleControl * p0, short p1) {
  int iVar1;
  
                    /* 0xcf690  6205   */
  if (1 < (uint16_t)p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_ThrowError(p0,-0x7ff5fe84,0xfeb9,0xffffffff);
  }
  if (*(short *)(p0 + 0x130) != p1) {
    iVar1 = __ext_BoundPropertyRequestEdit(p0,-0x208);
    if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_ThrowError(p0,-0x7ff5fe7d,0xfebe,0xffffffff);
    }
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 4;
    *(short *)(p0 + 0x130) = p1;
    __ext__AfxToggleAppearance((CWnd *)p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_BoundPropertyChanged(p0,-0x208);
  }
  return;
}
// void __thiscall SetBackColor(COleControl * this, ulong param_1)
// address 1800cf730
void param_1_1661(COleControl * p0, uint32_t p1) {
  int iVar1;
  
                    /* 0xcf730  6231   */
  if (*(uint32_t *)(p0 + 0xfc) != p1) {
    iVar1 = __ext_Ordinal_421(p1,0,0);
    if (iVar1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_ThrowError(p0,-0x7ff5fe84,0xfeb9,0xffffffff);
    }
    iVar1 = __ext_BoundPropertyRequestEdit(p0,-0x1f5);
    if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_ThrowError(p0,-0x7ff5fe7d,0xfebe,0xffffffff);
    }
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 4;
    *(uint32_t *)(p0 + 0xfc) = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_BoundPropertyChanged(p0,-0x1f5);
  }
  return;
}
// void __thiscall SetBorderStyle(COleControl * this, short param_1)
// address 1800cf7e0
void param_1_1662(COleControl * p0, short p1) {
  int iVar1;
  
                    /* 0xcf7e0  6249   */
  if (1 < (uint16_t)p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_ThrowError(p0,-0x7ff5fe84,0xfeb9,0xffffffff);
  }
  if (*(short *)(p0 + 0x132) != p1) {
    iVar1 = __ext_BoundPropertyRequestEdit(p0,-0x1f8);
    if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_ThrowError(p0,-0x7ff5fe7d,0xfebe,0xffffffff);
    }
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 4;
    *(short *)(p0 + 0x132) = p1;
    __ext__AfxToggleBorderStyle((CWnd *)p0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_BoundPropertyChanged(p0,-0x1f8);
  }
  return;
}
// void __thiscall SetControl(CDataPathProperty * this, COleControl * param_1)
// address 1800cf880
void param_1_1663(CDataPathProperty * p0, COleControl * p1) {
                    /* 0xcf880  6289   */
  *(COleControl **)(p0 + 0x58) = p1;
  return;
}
// void __thiscall SetEnabled(COleControl * this, int param_1)
// address 1800cf890
void param_1_1664(COleControl * p0, int p1) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0xcf890  6335   */
  if (*(int *)(p0 + 0x134) != p1) {
    iVar1 = __ext_BoundPropertyRequestEdit(p0,-0x202);
    if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_ThrowError(p0,-0x7ff5fe7d,0xfebe,0xffffffff);
    }
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 4;
    uVar2 = *(uint32_t *)(p0 + 0xf8);
    *(int *)(p0 + 0x134) = p1;
    if (*(void * *)(p0 + 0x40) != (void *)0x0) {
      __ext_EnableWindow(*(void * *)(p0 + 0x40),p1);
      uVar2 = *(uint32_t *)(p0 + 0xf8);
    }
    if (((uVar2 >> 0xb & 1) != 0) && (p1 == 0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_BoundPropertyChanged(p0,-0x202);
  }
  return;
}
// void __thiscall SetFont(COleControl * this, IFontDisp * param_1)
// address 1800cf960
void param_1_1665(COleControl * p0, IFontDisp * p1) {
                    /* 0xcf960  6354   */
  __ext_CFontHolder_InitializeFont((CFontHolder *)(p0 + 0x110),(tagFONTDESC *)0x0,(IDispatch *)p1)
  ;
  *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 4;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_BoundPropertyChanged(p0,-0x200);
  return;
}
// void __thiscall SetForeColor(COleControl * this, ulong param_1)
// address 1800cf9b0
void param_1_1666(COleControl * p0, uint32_t p1) {
  int iVar1;
  
                    /* 0xcf9b0  6357   */
  if (*(uint32_t *)(p0 + 0x100) != p1) {
    iVar1 = __ext_Ordinal_421(p1,0,0);
    if (iVar1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_ThrowError(p0,-0x7ff5fe84,0xfeb9,0xffffffff);
    }
    iVar1 = __ext_BoundPropertyRequestEdit(p0,-0x201);
    if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_ThrowError(p0,-0x7ff5fe7d,0xfebe,0xffffffff);
    }
    *(uint32_t *)(p0 + 0xf8) = *(uint32_t *)(p0 + 0xf8) | 4;
    *(uint32_t *)(p0 + 0x100) = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_BoundPropertyChanged(p0,-0x201);
  }
  return;
}
// void __thiscall SetNotPermitted(COleControl * this)
// address 1800cfa60
void self_1877(COleControl * p0) {
                    /* 0xcfa60  6429   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_ThrowError(p0,-0x7ff5fe7d,0xfebe,0xffffffff);
}
// void __thiscall SetNotSupported(COleControl * this)
// address 1800cfa80
void self_1878(COleControl * p0) {
                    /* 0xcfa80  6431   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_ThrowError(p0,-0x7ff5fe81,0xfebc,0xffffffff);
}
// void __thiscall SetText(COleControl * this, ushort * param_1)
// address 1800cfaa0
void param_1_1667(COleControl * p0, uint16_t * p1) {
  int64_t lVar1;
  
                    /* 0xcfaa0  6571   */
  if (*(void * *)(p0 + 0x40) == (void *)0x0) {
    lVar1 = __ext_OnSetText(p0,0,(int64_t)p1);
  }
  else {
    lVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0xc,0,(int64_t)p1);
  }
  if (lVar1 == -1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_ThrowError(p0,-0x7ff5fe7d,0xfebe,0xffffffff);
  }
  return;
}
// ushort * __cdecl _AfxCopyString(ushort * param_1)
// address 1800cfb04
uint16_t * param_1_1668(uint16_t * p0) {
  int64_t lVar1;
  uint16_t *__ext__Dst;
  rsize_t __ext__SizeInWords;
  
  if (p0 == (uint16_t *)0x0) {
    __ext__Dst = (uint16_t *)0x0;
  }
  else {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (p0[lVar1] != 0);
    __ext__SizeInWords = (rsize_t)((int)lVar1 + 1);
    __ext__Dst = __ext_CoTaskMemAlloc(__ext__SizeInWords * 2);
    if (__ext__Dst != (uint16_t *)0x0) {
      __ext_wcscpy_s(__ext__Dst,__ext__SizeInWords,(uint16_t *)p0);
    }
  }
  return (uint16_t *)__ext__Dst;
}
// void __cdecl _AfxToggleAppearance(CWnd * param_1)
// address 1800cfb84
void param_1_1669(CWnd * p0) {
  uint32_t uVar1;
  
  if (*(int64_t *)(p0 + 0x40) != 0) {
    uVar1 = __ext_CWnd_GetExStyle(p0);
    __ext_SetWindowLongW(*(void * *)(p0 + 0x40),-0x14,uVar1 ^ 0x200);
    __ext_SetWindowPos(*(void * *)(p0 + 0x40),(void *)0x0,0,0,0,0,0x33);
  }
  return;
}
// void __cdecl _AfxToggleBorderStyle(CWnd * param_1)
// address 1800cfbec
void param_1_1670(CWnd * p0) {
  uint32_t uVar1;
  
  if (*(int64_t *)(p0 + 0x40) != 0) {
    uVar1 = __ext_CWnd_GetStyle(p0);
    __ext_SetWindowLongW(*(void * *)(p0 + 0x40),-0x10,uVar1 ^ 0x800000);
    __ext_SetWindowPos(*(void * *)(p0 + 0x40),(void *)0x0,0,0,0,0,0x33);
  }
  return;
}
// int __cdecl _GetI4Property(IDispatch * param_1, long param_2, ulong * param_3)
// address 1800cfc54
int param_3_532(IDispatch * p0, long p1, uint32_t * p2) {
  int iVar1;
  uint32_t local_res8 [2];
  uint64_t local_78;
  uint64_t __ext_uStack_70;
  uint64_t local_68;
  uint64_t local_60;
  uint64_t __ext_uStack_58;
  uint64_t local_50;
  uint8_t local_48 [8];
  int64_t local_40;
  int64_t local_38;
  int64_t local_30;
  
  if (p0 != (IDispatch *)0x0) {
    local_50 = 0;
    local_68 = 0;
    local_60 = 0;
    __ext_uStack_58 = 0;
    local_78 = 0;
    __ext_uStack_70 = 0;
    __ext_memset(local_48,0,0x40);
    local_res8[0] = 0xffffffff;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,p1,__mk_addr_of(__ext_GUID_NULL),0,2,&local_60,&local_78,local_48,local_res8);
    if ((-1 < iVar1) &&
       (((short)local_78 == 3 || (iVar1 = __ext_Ordinal_12(&local_78,&local_78,0), -1 < iVar1)))) {
      *p2 = (uint32_t)__ext_uStack_70;
      return 1;
    }
    __ext_Ordinal_9(&local_78);
    if (local_40 != 0) {
      __ext_Ordinal_6();
    }
    if (local_38 != 0) {
      __ext_Ordinal_6();
    }
    if (local_30 != 0) {
      __ext_Ordinal_6();
    }
  }
  return 0;
}
// undefined __thiscall CPropsetPropExchange(CPropsetPropExchange * this, CPropertySection * param_1, IStorage * param_2, int param_3)
// address 1800cfda0
CPropsetPropExchange * param_3_533(CPropsetPropExchange * p0, CPropertySection * p1, IStorage * p2, int p3) {
                    /* 0xcfda0  566   */
  *(uint32_t *)(p0 + 0xc) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(CPropertySection **)(p0 + 0x18) = p1;
  *(IStorage **)(p0 + 0x20) = p2;
  *(uint32_t *)(p0 + 0x28) = 0xff;
  *(int *)(p0 + 8) = p3;
  return p0;
}
// int __thiscall ExchangeBlobProp(CPropsetPropExchange * this, ushort * param_1, void * * param_2, void * param_3)
// address 1800cfdd0
int param_3_534(CPropsetPropExchange * p0, uint16_t * p1, void ** p2, void * p3) {
  int iVar1;
  CProperty *__ext_this_00;
  int *__ext_piVar2;
  uint32_t *__ext_puVar3;
  uint32_t uVar4;
  uint32_t *__ext_puVar5;
  uint32_t local_res8 [2];
  
                    /* 0xcfdd0  2718   */
  if (*(int *)(p0 + 8) == 0) {
    *(int *)(p0 + 0x28) = *(int *)(p0 + 0x28) + 1;
    __ext_puVar3 = (uint32_t *)0x0;
    uVar4 = *(uint32_t *)(p0 + 0x28);
    if (*p2 != (HGLOBAL)0x0) {
      __ext_puVar3 = __ext_GlobalLock(*p2);
      uVar4 = *(uint32_t *)(p0 + 0x28);
    }
    local_res8[0] = 0;
    __ext_puVar5 = local_res8;
    if (__ext_puVar3 != (uint32_t *)0x0) {
      __ext_puVar5 = __ext_puVar3;
    }
    iVar1 = __ext_CPropertySection_SetName(*(CPropertySection **)(p0 + 0x18),uVar4,p1);
    if ((iVar1 == 0) ||
       (iVar1 = __ext_CPropertySection_Set
                          (*(CPropertySection **)(p0 + 0x18),*(uint32_t *)(p0 + 0x28),__ext_puVar5,0x41),
       iVar1 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
    if ((*p2 != (HGLOBAL)0x0) && (__ext_puVar3 != (uint32_t *)0x0)) {
      __ext_GlobalUnlock(*p2);
    }
    return iVar1;
  }
  if (*p2 != (HGLOBAL)0x0) {
    __ext_GlobalFree(*p2);
    *p2 = (void *)0x0;
  }
  iVar1 = __ext_CPropertySection_GetID(*(CPropertySection **)(p0 + 0x18),p1,local_res8);
  if (iVar1 != 0) {
    __ext_this_00 = __ext_CPropertySection_GetProperty(*(CPropertySection **)(p0 + 0x18),local_res8[0]);
    __ext_piVar2 = (int *)0x0;
    if (__ext_this_00 != (CProperty *)0x0) {
      __ext_piVar2 = __ext_CProperty_Get(__ext_this_00,(uint32_t *)0x0);
    }
    if (__ext_piVar2 != (int *)0x0) {
      if (*__ext_piVar2 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = __ext__AfxInitBlob(p2,__ext_piVar2);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if (p3 != (void *)0x0) {
    __ext__AfxCopyBlob(p2,p3);
  }
  return 1;
}
// int __thiscall ExchangeFontProp(CPropsetPropExchange * this, ushort * param_1, CFontHolder * param_2, tagFONTDESC * param_3, IFontDisp * param_4)
// address 1800cff20
int param_4_534(CPropsetPropExchange * p0, uint16_t * p1, CFontHolder * p2, tagFONTDESC * p3, IFontDisp * p4) {
  int iVar1;
  IStream *__ext_pIVar2;
  IFont *__ext_pIVar3;
  uint32_t local_res8 [2];
  
                    /* 0xcff20  2724   */
  iVar1 = 0;
  if (*(int *)(p0 + 8) == 0) {
    if ((*(int64_t *)p2 == 0) || (iVar1 = __ext__AfxIsSameFont(p2,p3,p4), iVar1 != 0)
       ) {
      return 1;
    }
    *(int *)(p0 + 0x28) = *(int *)(p0 + 0x28) + 1;
    iVar1 = __ext_CPropertySection_SetName
                      (*(CPropertySection **)(p0 + 0x18),*(uint32_t *)(p0 + 0x28),p1);
    if ((iVar1 == 0) ||
       (iVar1 = __ext__AfxSaveObjectInPropset
                          (*(IUnknown **)p2,*(CPropertySection **)(p0 + 0x18),
                           *(uint32_t *)(p0 + 0x28)), iVar1 == 0)) {
      return 0;
    }
    return 1;
  }
  __ext_pIVar2 = __ext__AfxLoadStreamFromPropset(*(CPropertySection **)(p0 + 0x18),p1,local_res8);
  if (__ext_pIVar2 == (IStream *)0x0) goto LAB_1800cffab;
  if (local_res8[0] == 0x41) {
    __ext_pIVar3 = __ext__AfxCreateFontFromStream(__ext_pIVar2);
LAB_1800cff82:
    if (__ext_pIVar3 != (IFont *)0x0) {
      __ext_CFontHolder_SetFont(p2,__ext_pIVar3);
      iVar1 = 1;
    }
  }
  else if (local_res8[0] == 0x4b) {
    __ext_pIVar3 = (IFont *)__ext__AfxCreateObjectFromStreamedPropset(__ext_pIVar2,(uint8_t *)__mk_addr_of(__ext_IID_IFont));
    goto LAB_1800cff82;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_1800cffab:
  __ext_CFontHolder_InitializeFont(p2,p3,(IDispatch *)p4);
  return 0;
}
// STUBBED: int __thiscall ExchangePersistentProp(CPropsetPropExchange * this, ushort * param_1, IUnknown * * param_2, _GUID * param_3, IUnknown * param_4)
// address 1800d0030
int param_4_535(...) { return {}; }
// int __thiscall ExchangeProp(CPropsetPropExchange * this, ushort * param_1, ushort param_2, void * param_3, void * param_4)
// address 1800d0210
int param_4_536(CPropsetPropExchange * p0, uint16_t * p1, uint16_t p2, void * p3, void * p4) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  CProperty *__ext_this_00;
  uint16_t *__ext_puVar4;
  uint32_t *__ext_puVar5;
  uint16_t uVar6;
  uint32_t local_res8 [2];
  uint16_t *local_res10;
  uint8_t *local_58;
  int64_t local_50 [3];
  
                    /* 0xd0210  2734   */
  local_50[1] = 0xfffffffffffffffe;
  uVar1 = (uint32_t)p2;
  iVar3 = 0;
  local_res10 = p1;
  if (*(int *)(p0 + 8) != 0) {
    iVar2 = __ext_CPropertySection_GetID(*(CPropertySection **)(p0 + 0x18),p1,local_res8);
    if (iVar2 != 0) {
      __ext_this_00 = __ext_CPropertySection_GetProperty(*(CPropertySection **)(p0 + 0x18),local_res8[0]);
      if ((__ext_this_00 != (CProperty *)0x0) &&
         (__ext_puVar4 = __ext_CProperty_Get(__ext_this_00,(uint32_t *)0x0), __ext_puVar4 != (uint16_t *)0x0)) {
        local_58 = __ext__afxPchNil;
        uVar6 = (uint16_t)*(uint32_t *)(__ext_this_00 + 4);
        if ((uVar6 == 8) || (uVar6 == 0x1f)) {
          __ext_CString_operator=((CString *)&local_58,__ext_puVar4);
        }
        else if (uVar6 == 0x1e) {
          __ext_CString_operator=((CString *)&local_58,(char *)__ext_puVar4);
        }
        if (1 < p2) {
          if (p2 < 7) {
            iVar3 = __ext__AfxCoerceNumber(p3,p2,__ext_puVar4,uVar6);
          }
          else {
            if (p2 != 8) {
              if (p2 == 0xb) {
                local_50[0] = 0;
                if ((uVar6 == 8) || ((uint16_t)(uVar6 - 0x1e) < 2)) {
                  local_50[0] = __ext_Ordinal_2(local_58);
                  __ext_puVar4 = (uint16_t *)local_50;
                  uVar6 = 8;
                }
                iVar3 = __ext__AfxCoerceNumber(local_res8,0xb,__ext_puVar4,uVar6);
                if (local_50[0] != 0) {
                  __ext_Ordinal_6();
                }
                if (iVar3 != 0) {
                  *(uint32_t *)p3 = (uint32_t)((short)local_res8[0] != 0);
                }
                goto LAB_1800d039e;
              }
              if (uVar1 != 0x1e) goto LAB_1800d039e;
            }
            iVar3 = __ext__AfxCopyPropValue(8,p3,&local_58);
          }
        }
LAB_1800d039e:
        __ext_CString_CString((CString *)&local_58);
        return iVar3;
      }
    }
    iVar3 = __ext__AfxCopyPropValue(p2,p3,p4);
    return iVar3;
  }
  iVar3 = __ext__AfxIsSamePropValue(p2,p3,p4);
  if (iVar3 != 0) {
    return 1;
  }
  iVar3 = *(int *)(p0 + 0x28);
  *(uint32_t *)(p0 + 0x28) = iVar3 + 1U;
  __ext_puVar5 = (uint32_t *)0x0;
  if (1 < uVar1) {
    if (uVar1 < 7) {
      __ext_puVar5 = p3;
    }
    else {
      if (uVar1 != 8) {
        if (uVar1 == 0xb) {
          local_res8[0] = -(uint32_t)(*(int *)p3 != 0);
          __ext_puVar5 = local_res8;
          goto LAB_1800d0425;
        }
        if (uVar1 != 0x1e) goto LAB_1800d0425;
      }
      __ext_puVar5 = *(uint32_t **)p3;
    }
  }
LAB_1800d0425:
  iVar3 = __ext_CPropertySection_SetName(*(CPropertySection **)(p0 + 0x18),iVar3 + 1U,local_res10);
  if ((iVar3 == 0) ||
     (iVar3 = __ext_CPropertySection_Set
                        (*(CPropertySection **)(p0 + 0x18),*(uint32_t *)(p0 + 0x28),__ext_puVar5,uVar1),
     iVar3 == 0)) {
    return 0;
  }
  return 1;
}
// STUBBED: int __thiscall GetPropsetData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, _GUID * param_3)
// address 1800d0490
int param_3_535(...) { return {}; }
// STUBBED: int __thiscall SetPropsetData(COleControl * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2, _GUID * param_3)
// address 1800d08d0
int param_3_536(...) { return {}; }
// int __cdecl _AfxCoerceNumber(void * param_1, ushort param_2, void * param_3, ushort param_4)
// address 1800d0b6c
int param_4_537(void * p0, uint16_t p1, void * p2, uint16_t p3) {
  int iVar1;
  uint64_t __ext__MaxCount;
  uint64_t __ext__MaxCount_00;
  void *__ext__Src;
  uint16_t local_28 [4];
  uint8_t local_20 [24];
  
  __ext__Src = p2;
  __ext__MaxCount = __ext__AfxGetSizeOfVarType(p3);
  if (__ext__MaxCount != 0) {
    if (p3 == p1) {
      __ext_memcpy(p0,__ext__Src,__ext__MaxCount);
      return 1;
    }
    __ext__MaxCount_00 = __ext__AfxGetSizeOfVarType(p1);
    if (__ext__MaxCount_00 != 0) {
      local_28[0] = p3;
      __ext_memcpy_s(local_20,0x10,p2,__ext__MaxCount);
      iVar1 = __ext_Ordinal_12(local_28,local_28,0,p1);
      if (-1 < iVar1) {
        __ext_memcpy_s(p0,0x10,local_20,__ext__MaxCount_00);
        return 1;
      }
    }
  }
  return 0;
}
// STUBBED: IFont * __cdecl _AfxCreateFontFromStream(IStream * param_1)
// address 1800d0c3c
IFont * param_1_1671(...) { return {}; }
// IStream * __cdecl _AfxCreateMemoryStream(void)
// address 1800d0d98
IStream * AfxCreateMemoryStream(void) {
  int32_t __ext_HVar1;
  HGLOBAL __ext_hGlobal;
  LPSTREAM local_res8 [4];
  
  local_res8[0] = (IStream *)0x0;
  __ext_hGlobal = __ext_GlobalAlloc(0x2002,0);
  if (__ext_hGlobal != (HGLOBAL)0x0) {
    __ext_HVar1 = __ext_CreateStreamOnHGlobal(__ext_hGlobal,1,local_res8);
    if (-1 < __ext_HVar1) {
      return local_res8[0];
    }
    __ext_GlobalFree(__ext_hGlobal);
  }
  return (IStream *)0x0;
}
// STUBBED: IUnknown * __cdecl _AfxCreateObjectFromStreamedPropset(IStream * param_1, _GUID * param_2)
// address 1800d0e04
IUnknown * param_2_2199(...) { return {}; }
// STUBBED: int __cdecl _AfxGetClassIDFromStreamedPropset(_GUID * param_1, IStream * param_2)
// address 1800d0f7c
int param_2_2200(...) { return {}; }
// __uint64 __cdecl _AfxGetSizeOfVarType(ushort param_1)
// address 1800d1030
uint64_t param_1_1672(uint16_t p0) {
  uint64_t __ext__Var1;
  
  __ext__Var1 = 2;
  if (p0 != 2) {
    if (2 < p0) {
      __ext__Var1 = 4;
      if ((((p0 < 5) || (__ext__Var1 = 8, p0 == 5)) || (p0 == 6)) || (p0 == 8)) {
        return __ext__Var1;
      }
      if (p0 == 0xb) {
        return 2;
      }
    }
    __ext__Var1 = 0;
  }
  return __ext__Var1;
}
// int __cdecl _AfxInitStreamDataFromBlobProp(IStream * param_1, CProperty * param_2)
// address 1800d1070
int param_2_2201(IStream * p0, CProperty * p1) {
  uint32_t uVar1;
  int iVar2;
  void *__ext_pvVar3;
  int iVar4;
  uint32_t local_res18;
  uint32_t __ext_uStackX_1c;
  
  iVar4 = 0;
  __ext_pvVar3 = __ext_CProperty_Get(p1,&local_res18);
  uVar1 = local_res18;
  if (__ext_pvVar3 != (void *)0x0) {
    __ext_uStackX_1c = 0xffffffff;
    local_res18 = -local_res18;
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,(int64_t)__ext_pvVar3 + 4,uVar1,0);
    if (-1 < iVar2) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT44(__ext_uStackX_1c,local_res18),1,0);
      iVar4 = 0;
      if (-1 < iVar2) {
        iVar4 = 1;
      }
    }
  }
  return iVar4;
}
// int __cdecl _AfxIsSamePropValue(ushort param_1, void * param_2, void * param_3)
// address 1800d1108
int param_3_537(uint16_t p0, void * p1, void * p2) {
  uint16_t *__ext_puVar1;
  uint64_t __ext__Size;
  int iVar2;
  uint32_t uVar3;
  int64_t lVar4;
  
  if (p1 == p2) {
    return 1;
  }
  if ((p1 == (void *)0x0) || (p2 == (void *)0x0)) {
    return 0;
  }
  if (p0 < 2) {
    return 0;
  }
  if (6 < p0) {
    if (p0 == 8) {
      __ext_puVar1 = *(uint16_t **)p1;
      lVar4 = *(int64_t *)p2 - (int64_t)__ext_puVar1;
      do {
        uVar3 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar1 + lVar4);
        iVar2 = *__ext_puVar1 - uVar3;
        if (iVar2 != 0) break;
        __ext_puVar1 = __ext_puVar1 + 1;
      } while (uVar3 != 0);
      goto LAB_1800d11a1;
    }
    if (p0 != 0xb) {
      if (p0 != 0x1e) {
        return 0;
      }
      __ext_puVar1 = *(uint16_t **)p1;
      lVar4 = (int64_t)p2 - (int64_t)__ext_puVar1;
      do {
        uVar3 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar1 + lVar4);
        iVar2 = *__ext_puVar1 - uVar3;
        if (iVar2 != 0) break;
        __ext_puVar1 = __ext_puVar1 + 1;
      } while (uVar3 != 0);
      goto LAB_1800d11a1;
    }
  }
  __ext__Size = __ext__AfxGetSizeOfVarType(p0);
  iVar2 = __ext_memcmp(p1,p2,__ext__Size);
LAB_1800d11a1:
  return (uint32_t)(iVar2 == 0);
}
// int __cdecl _AfxLoadObjectFromStreamedPropset(IUnknown * param_1, IStream * param_2)
// address 1800d11b8
int param_2_2202(IUnknown * p0, IStream * p1) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_res8;
  uint32_t local_48 [2];
  IStream *local_40;
  uint64_t local_38;
  uint16_t local_30 [4];
  uint64_t local_28;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  
  uVar2 = 0;
  local_res8 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__mk_addr_of(__ext_IID_IDataObject),&local_res8);
  if (-1 < iVar1) {
    local_30[0] = __ext__AfxGetClipboardFormatPersistPropset();
    local_1c = 0xffffffff;
    local_28 = 0;
    local_18 = 4;
    local_48[0] = 4;
    local_20 = 1;
    local_38 = 0;
    local_40 = p1;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,local_30,local_48,0);
    uVar2 = (uint32_t)(-1 < iVar1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return uVar2;
}
// IStream * __cdecl _AfxLoadStreamFromPropset(CPropertySection * param_1, ushort * param_2, ulong * param_3)
// address 1800d1264
IStream * param_3_538(CPropertySection * p0, uint16_t * p1, uint32_t * p2) {
  uint32_t uVar1;
  int iVar2;
  CProperty *__ext_pCVar3;
  IStream *__ext_pIVar4;
  uint32_t local_res18 [4];
  
  *p2 = 0;
  __ext_pIVar4 = (IStream *)0x0;
  iVar2 = __ext_CPropertySection_GetID(p0,p1,local_res18);
  if (iVar2 != 0) {
    __ext_pCVar3 = __ext_CPropertySection_GetProperty(p0,local_res18[0]);
    if (__ext_pCVar3 != (CProperty *)0x0) {
      uVar1 = *(uint32_t *)(__ext_pCVar3 + 4);
      *p2 = uVar1;
      if ((uVar1 == 0x41) || (uVar1 == 0x4b)) {
        __ext_pIVar4 = __ext__AfxCreateMemoryStream();
        if (__ext_pIVar4 != (IStream *)0x0) {
          iVar2 = __ext__AfxInitStreamDataFromBlobProp(__ext_pIVar4,__ext_pCVar3);
          if (iVar2 == 0) {
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4);
            __ext_pIVar4 = (IStream *)0x0;
          }
        }
      }
    }
  }
  return __ext_pIVar4;
}
// STUBBED: int __cdecl _AfxSaveObjectInPropset(IUnknown * param_1, CPropertySection * param_2, ulong param_3)
// address 1800d12f8
int param_3_539(...) { return {}; }
// STUBBED: int __cdecl _AfxSaveStreamDataAsBlobProp(IStream * param_1, CPropertySection * param_2, ulong param_3, ulong param_4)
// address 1800d14a8
int param_4_538(...) { return {}; }
// ulong __thiscall AddRef(XPersistStorage * this)
// address 1800d1630
uint32_t self_1879(XPersistStorage * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x1e0));
  return uVar1;
}
// long __thiscall GetClassID(XPersistStorage * this, _GUID * param_1)
// address 1800d1650
long param_1_1673(XPersistStorage * p0, uint8_t * p1) {
  long lVar1;
  
                    /* 0xd1650  3014   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall HandsOffStorage(XPersistStorage * this)
// address 1800d1670
long self_1880(XPersistStorage * p0) {
  long lVar1;
  int64_t *__ext_plVar2;
  
                    /* 0xd1670  4152   */
  __ext_plVar2 = *(int64_t **)(p0 + -0x88);
  if (__ext_plVar2 == (int64_t *)0x0) {
    __ext_plVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x1e0),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
    *(int64_t **)(p0 + -0x88) = __ext_plVar2;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(*__ext_plVar2 + 0x48))();
  return lVar1;
}
// long __thiscall InitNew(XPersistStorage * this, IStorage * param_1)
// address 1800d16c0
long param_1_1674(XPersistStorage * p0, IStorage * p1) {
  void *__ext_pvVar1;
  uint8_t *__ext_this_00;
  COleControl *__ext_this_01;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xd16c0  4221   */
  __ext_this_01 = (COleControl *)(p0 + -0x1e0);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1a8));
  if (*(int64_t *)(p0 + -0x88) == 0) {
    __ext_pvVar1 = __ext_QueryDefHandler(__ext_this_01,(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
    *(void **)(p0 + -0x88) = __ext_pvVar1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + -0xe8) = *(uint32_t *)(p0 + -0xe8) | 0x40008;
  __ext_this_00 = __ext_CThreadLocal_GetData
                      ((uint8_t *)__ext_this_01);
  __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_00,(tagQACONTAINER *)0x0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall IsDirty(XPersistStorage * this)
// address 1800d1770
long self_1881(XPersistStorage * p0) {
  int iVar1;
  void *__ext_pvVar2;
  long lVar3;
  
                    /* 0xd1770  4340   */
  lVar3 = 0;
  if (*(int64_t *)(p0 + -0x88) == 0) {
    __ext_pvVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x1e0),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
    *(void **)(p0 + -0x88) = __ext_pvVar2;
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((iVar1 != 0) && (((uint8_t)p0[-0xe8] & 4) == 0)) {
    lVar3 = 1;
  }
  return lVar3;
}
// STUBBED: long __thiscall Load(XPersistStorage * this, IStorage * param_1)
// address 1800d17e0
long param_1_1675(...) { return {}; }
// long __thiscall QueryInterface(XPersistStorage * this, _GUID * param_1, void * * param_2)
// address 1800d1940
long param_2_2204(XPersistStorage * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x1e0),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XPersistStorage * this)
// address 1800d1960
uint32_t self_1882(XPersistStorage * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x1e0));
  return uVar1;
}
// long __thiscall Save(XPersistStorage * this, IStorage * param_1, int param_2)
// address 1800d1980
long param_2_2205(XPersistStorage * p0, IStorage * p1, int p2) {
  int iVar1;
  long lVar2;
  void *__ext_pvVar3;
  IStream *local_res8;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0xd1980  6066   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x1a8));
  lVar2 = 0;
  if (p2 != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    if (iVar1 != 0) goto LAB_1800d1a6e;
  }
  local_res8 = (IStream *)0x0;
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,L"Contents",0x1012,0,0,&local_res8);
  if (local_res8 != (IStream *)0x0) {
    lVar2 = __ext_SaveState((COleControl *)(p0 + -0x1e0),local_res8);
    if (p2 != 0) {
      *(uint32_t *)(p0 + -0xe8) = *(uint32_t *)(p0 + -0xe8) & 0xfffffffb;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_pvVar3 = *(void **)(p0 + -0x88);
  if (__ext_pvVar3 == (void *)0x0) {
    __ext_pvVar3 = __ext_QueryDefHandler((COleControl *)(p0 + -0x1e0),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
    *(void **)(p0 + -0x88) = __ext_pvVar3;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3,p1,p2);
LAB_1800d1a6e:
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar2;
}
// long __thiscall SaveCompleted(XPersistStorage * this, IStorage * param_1)
// address 1800d1aa0
long param_1_1676(XPersistStorage * p0, IStorage * p1) {
  long lVar1;
  int64_t *__ext_plVar2;
  
                    /* 0xd1aa0  6074   */
  __ext_plVar2 = *(int64_t **)(p0 + -0x88);
  if (__ext_plVar2 == (int64_t *)0x0) {
    __ext_plVar2 = __ext_QueryDefHandler((COleControl *)(p0 + -0x1e0),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
    *(int64_t **)(p0 + -0x88) = __ext_plVar2;
  }
  if (p1 != (IStorage *)0x0) {
    *(uint32_t *)(p0 + -0xe8) = *(uint32_t *)(p0 + -0xe8) & 0xfffffffb;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar1 = (**(code_t **)(*__ext_plVar2 + 0x40))(__ext_plVar2,p1);
  return lVar1;
}
// ulong __thiscall AddRef(XPersistMemory * this)
// address 1800d1b10
uint32_t self_1883(XPersistMemory * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x1f0));
  return uVar1;
}
// ulong __thiscall AddRef(XPersistStreamInit * this)
// address 1800d1b30
uint32_t self_1884(XPersistStreamInit * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x1e8));
  return uVar1;
}
// long __thiscall GetClassID(XPersistMemory * this, _GUID * param_1)
// address 1800d1b50
long param_1_1677(XPersistMemory * p0, uint8_t * p1) {
  long lVar1;
  
                    /* 0xd1b50  3012   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall GetClassID(XPersistStreamInit * this, _GUID * param_1)
// address 1800d1b70
long param_1_1678(XPersistStreamInit * p0, uint8_t * p1) {
  long lVar1;
  
                    /* 0xd1b70  3016   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall InitNew(XPersistMemory * this)
// address 1800d1b90
long self_1885(XPersistMemory * p0) {
  uint8_t *__ext_this_00;
  XPersistMemory *__ext_this_01;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xd1b90  4219   */
  __ext_this_01 = p0 + -0x1f0;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + -0xf8) = *(uint32_t *)(p0 + -0xf8) | 0x40008;
  __ext_this_00 = __ext_CThreadLocal_GetData
                      ((uint8_t *)__ext_this_01);
  __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_00,(tagQACONTAINER *)0x0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall InitNew(XPersistStreamInit * this)
// address 1800d1c00
long self_1886(XPersistStreamInit * p0) {
  uint8_t *__ext_this_00;
  XPersistStreamInit *__ext_this_01;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xd1c00  4223   */
  __ext_this_01 = p0 + -0x1e8;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b0));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint32_t *)(p0 + -0xf0) = *(uint32_t *)(p0 + -0xf0) | 0x40008;
  __ext_this_00 = __ext_CThreadLocal_GetData
                      ((uint8_t *)__ext_this_01);
  __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_00,(tagQACONTAINER *)0x0);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall IsDirty(XPersistMemory * this)
// address 1800d1c70
long self_1887(XPersistMemory * p0) {
                    /* 0xd1c70  4339   */
  return ~(*(uint32_t *)(p0 + -0xf8) >> 2) & 1;
}
// long __thiscall IsDirty(XPersistStreamInit * this)
// address 1800d1c90
long self_1888(XPersistStreamInit * p0) {
                    /* 0xd1c90  4342   */
  return ~(*(uint32_t *)(p0 + -0xf0) >> 2) & 1;
}
// long __thiscall Load(XPersistMemory * this, void * param_1, ulong param_2)
// address 1800d1cb0
long param_2_2206(XPersistMemory * p0, void * p1, uint32_t p2) {
  uint8_t *__ext_this_00;
  CMemFile *__ext_this_01;
  uint64_t local_e8;
  int64_t local_e0;
  uint64_t local_d8;
  CMemFile local_c8 [64];
  CArchive local_88 [112];
  
                    /* 0xd1cb0  4449   */
  local_d8 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_e8,*(AFX_MODULE_STATE **)(p0 + -0x1b8));
  __ext_CMemFile_CMemFile(local_c8,p1,p2,0);
  __ext_CArchive_CArchive(local_88,(CFile *)local_c8,1,0x1000,(void *)0x0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x1f0);
  __ext_CArchive_CArchive(local_88);
  __ext_this_01 = local_c8;
  __ext_CMemFile_CMemFile(__ext_this_01);
  *(uint32_t *)(p0 + -0xf8) = *(uint32_t *)(p0 + -0xf8) & 0xfffffffb;
  *(uint32_t *)(p0 + -0xf8) = *(uint32_t *)(p0 + -0xf8) | 0x40008;
  __ext_this_00 = __ext_CThreadLocal_GetData
                      ((uint8_t *)__ext_this_01);
  __ext_AFXCTL_AMBIENT_CACHE_Cache(__ext_this_00,(tagQACONTAINER *)0x0);
  *(uint64_t *)(local_e0 + 8) = local_e8;
  return 0;
}
// long __thiscall Load(XPersistStreamInit * this, IStream * param_1)
// address 1800d1e30
long param_1_1679(XPersistStreamInit * p0, IStream * p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xd1e30  4453   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b0));
  lVar1 = __ext_LoadState((COleControl *)(p0 + -0x1e8),p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall QueryInterface(XPersistMemory * this, _GUID * param_1, void * * param_2)
// address 1800d1e80
long param_2_2211(XPersistMemory * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x1f0),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XPersistStreamInit * this, _GUID * param_1, void * * param_2)
// address 1800d1ea0
long param_2_2212(XPersistStreamInit * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x1e8),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XPersistMemory * this)
// address 1800d1ec0
uint32_t self_1889(XPersistMemory * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x1f0));
  return uVar1;
}
// ulong __thiscall Release(XPersistStreamInit * this)
// address 1800d1ee0
uint32_t self_1890(XPersistStreamInit * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x1e8));
  return uVar1;
}
// long __thiscall Save(XPersistStreamInit * this, IStream * param_1, int param_2)
// address 1800d1f00
long param_2_2213(XPersistStreamInit * p0, IStream * p1, int p2) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xd1f00  6068   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1b0));
  lVar1 = __ext_SaveState((COleControl *)(p0 + -0x1e8),p1);
  if (p2 != 0) {
    *(uint32_t *)(p0 + -0xf0) = *(uint32_t *)(p0 + -0xf0) & 0xfffffffb;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// int __thiscall Create(CReflectorWnd * this, CRect * param_1, HWND__ * param_2)
// address 1800d1f70
int param_2_2214(CReflectorWnd * p0, CRect * p1, uint8_t * p2) {
  int iVar1;
  
                    /* 0xd1f70  2126   */
  __ext_AfxEndDeferRegisterClass(0x20);
  iVar1 = __ext_CWnd_CreateEx((CWnd *)p0,0,(uint16_t *)L"AfxOleControl42u",(uint16_t *)0x0,0x54000000,
                         *(int *)p1,*(int *)(p1 + 4),
                         *(int *)(p1 + 8) - *(int *)p1,
                         *(int *)(p1 + 0xc) - *(int *)(p1 + 4),p2,(uint8_t *)0x0,
                         (void *)0x0);
  return iVar1;
}
// void __thiscall PostNcDestroy(CReflectorWnd * this)
// address 1800d2000
void self_1891(CReflectorWnd * p0) {
                    /* 0xd2000  5661   */
  if (*(int64_t *)(p0 + 0x80) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 8))(p0,1);
  return;
}
// void __thiscall SetControl(CReflectorWnd * this, COleControl * param_1)
// address 1800d2050
void param_1_1680(CReflectorWnd * p0, COleControl * p1) {
                    /* 0xd2050  6290   */
  *(COleControl **)(p0 + 0x80) = p1;
  return;
}
// STUBBED: __int64 __thiscall WindowProc(CParkingWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 1800d2060
int64_t param_3_540(...) { return {}; }
// __int64 __thiscall WindowProc(CReflectorWnd * this, uint param_1, __uint64 param_2, __int64 param_3)
// address 1800d21a0
int64_t param_3_541(CReflectorWnd * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t __ext__Var1;
  int64_t __ext_LVar2;
  
                    /* 0xd21a0  6811   */
  if (p1 < 0x112) {
    if (p1 != 0x111) {
      if (p1 == 7) {
        if (*(COleControl **)(p0 + 0x80) != (COleControl *)0x0) {
          __ext_COleControl_SetFocus(*(COleControl **)(p0 + 0x80));
          return 0;
        }
        goto LAB_1800d21cb;
      }
      if ((p1 < 0x2b) || (((0x2f < p1 && (p1 != 0x39)) && (p1 != 0x4e))))
      goto LAB_1800d21cb;
    }
  }
  else if ((p1 < 0x114) ||
          ((0x115 < p1 && ((p1 < 0x132 || ((0x138 < p1 && (p1 != 0x210))))))))
  goto LAB_1800d21cb;
  if (*(int64_t *)(p0 + 0x80) != 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d2232. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(*(int64_t *)(p0 + 0x80) + 0x40),p1 + 0x2000,p2,
                         p3);
    return __ext_LVar2;
  }
LAB_1800d21cb:
  __ext__Var1 = __ext_CWnd_WindowProc((CWnd *)p0,p1,p2,p3);
  return __ext__Var1;
}
// STUBBED: int __cdecl AfxOleRegisterControlClass(HINSTANCE__ * param_1, _GUID * param_2, ushort * param_3, uint param_4, uint param_5, int param_6, ulong param_7, _GUID * param_8, ushort param_9, ushort param_10)
// address 1800d2250
int param_10_6(...) { return {}; }
// int __cdecl AfxOleRegisterPropertyPageClass(HINSTANCE__ * param_1, _GUID * param_2, uint param_3)
// address 1800d27b0
int param_3_542(uint8_t * p0, uint8_t * p1, uint32_t p2) {
  int iVar1;
  
                    /* 0xd27b0  1512   */
  iVar1 = __ext_AfxOleRegisterPropertyPageClass(p0,p1,p2,0);
  return iVar1;
}
// STUBBED: int __cdecl AfxOleRegisterPropertyPageClass(HINSTANCE__ * param_1, _GUID * param_2, uint param_3, int param_4)
// address 1800d27c0
int param_4_539(...) { return {}; }
// STUBBED: int __cdecl AfxOleRegisterTypeLib(HINSTANCE__ * param_1, _GUID * param_2, ushort * param_3, ushort * param_4)
// address 1800d2b60
int param_4_540(...) { return {}; }
// int __cdecl AfxOleUnregisterClass(_GUID * param_1, ushort * param_2)
// address 1800d2d10
int param_2_2225(uint8_t * p0, uint16_t * p1) {
  int iVar1;
  LSTATUS __ext_LVar2;
  long lVar3;
  uint32_t uVar4;
  uint8_t __ext_auStackY_2c8 [32];
  void * local_298 [2];
  OLECHAR local_288 [40];
  uint16_t local_238 [264];
  uint64_t local_28;
  
                    /* 0xd2d10  1527   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_2c8;
  iVar1 = __ext_StringFromGUID2(p0,local_288,0x27);
  if (iVar1 != 0x27) {
    return 0;
  }
  __ext_swprintf_s(local_238,0x104,L"CLSID\\%s\\%s");
  __ext_LVar2 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,local_238,0,0x2000000,local_298);
  if (__ext_LVar2 == 0) {
    __ext_swprintf_s(local_238,0x104,L"CLSID\\%s\\%s");
    __ext_LVar2 = __ext_RegDeleteKeyExW((void *)0xffffffff80000000,local_238,0,0);
    iVar1 = __ext__AfxRegDeleteKeySucceeded(__ext_LVar2);
    __ext_swprintf_s(local_238,0x104,L"CLSID\\%s\\%s");
    __ext_LVar2 = __ext_RegDeleteKeyExW((void *)0xffffffff80000000,local_238,0,0);
    if ((iVar1 == 0) || (iVar1 = __ext__AfxRegDeleteKeySucceeded(__ext_LVar2), iVar1 == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    __ext_RegCloseKey(local_298[0]);
  }
  else {
    __ext_swprintf_s(local_238,0x104,L"CLSID\\%s");
    lVar3 = __ext__AfxRecursiveRegDeleteKey((uint8_t *)0xffffffff80000000,(uint16_t *)local_238);
    iVar1 = __ext__AfxRegDeleteKeySucceeded(lVar3);
    uVar4 = (uint32_t)(iVar1 != 0);
    if (p1 != (uint16_t *)0x0) {
      lVar3 = __ext__AfxRecursiveRegDeleteKey((uint8_t *)0xffffffff80000000,p1);
      if ((iVar1 == 0) || (iVar1 = __ext__AfxRegDeleteKeySucceeded(lVar3), iVar1 == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
// int __cdecl AfxOleUnregisterTypeLib(_GUID * param_1, ushort param_2, ushort param_3, ulong param_4)
// address 1800d2f10
int param_4_541(uint8_t * p0, uint16_t p1, uint16_t p2, uint32_t p3) {
  uint8_t bVar1;
  uint8_t bVar2;
  int iVar3;
  LSTATUS __ext_LVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint32_t __ext_dwIndex;
  uint32_t __ext_dwIndex_00;
  uint8_t __ext_auStackY_748 [32];
  void * local_718;
  uint16_t local_710;
  void * local_708;
  ITypeLib *local_700;
  void * local_6f8;
  uint32_t local_6f0;
  void * local_6e8;
  uint8_t *local_6e0;
  OLECHAR local_6d8 [40];
  uint16_t local_688 [264];
  uint16_t local_478 [264];
  uint16_t local_268 [264];
  uint64_t local_58;
  
                    /* 0xd2f10  1530   */
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_748;
  __ext_dwIndex_00 = 0;
  local_700 = (ITypeLib *)0x0;
  local_710 = p2;
  local_6f0 = p3;
  local_6e0 = p0;
  if ((p1 != 0) && (iVar3 = __ext_Ordinal_162(p0), iVar3 < 0)) {
    local_700 = (ITypeLib *)0x0;
  }
  iVar3 = __ext_StringFromGUID2(p0,local_6d8,0x27);
  if (iVar3 != 0x27) {
    return 0;
  }
  bVar2 = false;
  lVar5 = 0;
  __ext_swprintf_s(local_268,0x104,L"TYPELIB\\%s");
  __ext_LVar4 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,local_268,0,0x2000000,&local_6f8);
  if (__ext_LVar4 == 0) {
    __ext_LVar4 = __ext_RegEnumKeyW(local_6f8,0,local_478,0x104);
    bVar1 = false;
    if (__ext_LVar4 == 0) {
LAB_1800d303c:
      bVar2 = bVar1;
      local_708 = (void *)0x0;
      bVar1 = false;
      __ext_LVar4 = __ext_RegOpenKeyExW(local_6f8,local_478,0,0x2000000,&local_708);
      if (__ext_LVar4 == 0) {
        __ext_dwIndex = 0;
LAB_1800d318e:
        do {
          __ext_LVar4 = __ext_RegEnumKeyW(local_708,__ext_dwIndex,local_688,0x104);
          if (__ext_LVar4 != 0) goto code_r0x0001800d31b1;
          iVar3 = __ext_CompareStringW(0x7f,1,local_688,-1,L"HELPDIR",-1);
          if ((iVar3 != 2) && (iVar3 = __ext_CompareStringW(0x7f,1,local_688,-1,L"FLAGS",-1), iVar3 != 2))
          {
            local_718 = (void *)0x0;
            __ext_LVar4 = __ext_RegOpenKeyExW(local_708,local_688,0,0x2000000,&local_718);
            if (__ext_LVar4 == 0) {
              __ext_LVar4 = __ext_RegOpenKeyExW(local_718,L"win16",0,0x2000000,&local_6e8);
              if (__ext_LVar4 == 0) {
                __ext_RegCloseKey(local_6e8);
                lVar5 = __ext__AfxRecursiveRegDeleteKey(local_718,(uint16_t *)L"win32");
                bVar1 = true;
                __ext_RegCloseKey(local_718);
              }
              else {
                __ext_RegCloseKey(local_718);
                lVar7 = __ext__AfxRecursiveRegDeleteKey(local_708,(uint16_t *)local_688);
                if (lVar7 == 0) {
                  __ext_dwIndex = 0;
                  goto LAB_1800d318e;
                }
              }
            }
          }
          __ext_dwIndex = __ext_dwIndex + 1;
        } while( true );
      }
      goto LAB_1800d31d1;
    }
    goto LAB_1800d3206;
  }
LAB_1800d321e:
  lVar5 = __ext__AfxRecursiveRegDeleteKey((uint8_t *)0xffffffff80000000,(uint16_t *)local_268);
LAB_1800d3234:
  iVar3 = __ext__AfxRegDeleteKeySucceeded(lVar5);
  if ((iVar3 != 0) && (local_700 != (ITypeLib *)0x0)) {
    local_718 = (void *)0x0;
    iVar6 = __ext_Ordinal_162(p0,p1,p2,local_6f0);
    if (iVar6 < 0) {
      __ext__AfxUnregisterInterfaces(local_700);
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar3;
code_r0x0001800d31b1:
  __ext_RegCloseKey(local_708);
  if (bVar1) {
    bVar2 = true;
  }
  else {
    lVar7 = __ext__AfxRecursiveRegDeleteKey(local_6f8,(uint16_t *)local_478);
    if (lVar7 == 0) {
      __ext_dwIndex_00 = 0;
      goto LAB_1800d31d3;
    }
  }
LAB_1800d31d1:
  __ext_dwIndex_00 = __ext_dwIndex_00 + 1;
LAB_1800d31d3:
  __ext_LVar4 = __ext_RegEnumKeyW(local_6f8,__ext_dwIndex_00,local_478,0x104);
  bVar1 = bVar2;
  if (__ext_LVar4 != 0) goto code_r0x0001800d31fb;
  goto LAB_1800d303c;
code_r0x0001800d31fb:
  p0 = local_6e0;
  p2 = local_710;
LAB_1800d3206:
  __ext_RegCloseKey(local_6f8);
  if (bVar2) goto LAB_1800d3234;
  goto LAB_1800d321e;
}
// long __cdecl _AfxRecursiveRegDeleteKey(HKEY__ * param_1, ushort * param_2)
// address 1800d332c
long param_2_2226(uint8_t * p0, uint16_t * p1) {
  long lVar1;
  CString local_res18 [16];
  
  __ext_CString_CString(local_res18,p1);
  lVar1 = __ext_AfxDelRegTreeHelper(p0,local_res18);
  __ext_CString_CString(local_res18);
  return lVar1;
}
// int __cdecl _AfxRegDeleteKeySucceeded(long param_1)
// address 1800d3380
int param_1_1681(long p0) {
  int iVar1;
  
  iVar1 = 0;
  if (((p0 == 0) || (p0 == 0x3f2)) || (p0 == 2)) {
    iVar1 = 1;
  }
  return iVar1;
}
// STUBBED: void __cdecl _AfxUnregisterInterfaces(ITypeLib * param_1)
// address 1800d33a0
void param_1_1682(...) { }
// undefined __thiscall CControlRectTracker(CControlRectTracker * this, tagRECT * param_1, uint param_2)
// address 1800d3520
CControlRectTracker * param_2_2228(CControlRectTracker * p0, tagRECT * p1, uint32_t p2) {
                    /* 0xd3520  325   */
  __ext_CRectTracker_CRectTracker((CRectTracker *)p0,p1,p2);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CControlRectTracker * this, uint param_1)
// address 1800d3550
void * param_1_1683(CControlRectTracker * p0, uint32_t p1) {
  __ext_CRectTracker_CRectTracker((CRectTracker *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall CreateTracker(COleControl * this, int param_1, int param_2)
// address 1800d3590
void param_2_2229(COleControl * p0, int p1, int p2) {
                    /* 0xd3590  2274   */
  __ext_CreateTracker(p0,p1,p2,(tagRECT *)0x0);
  return;
}
// void __thiscall CreateTracker(COleControl * this, int param_1, int param_2, tagRECT * param_3)
// address 1800d35a0
void param_3_543(COleControl * p0, int p1, int p2, tagRECT * p3) {
  tagRECT *__ext_ptVar1;
  uint32_t uVar2;
  CRectTracker *__ext_this_00;
  uint32_t uVar3;
  uint8_t __ext_auStack_78 [32];
  COleControl *local_58;
  uint64_t local_50;
  CRectTracker *local_48;
  tagRECT local_40;
  uint64_t local_28;
  
                    /* 0xd35a0  2275   */
  local_50 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  uVar2 = -(uint32_t)(p1 != 0) & 0x10;
  uVar3 = uVar2 | 4;
  if (p2 == 0) {
    uVar3 = uVar2;
  }
  __ext_ptVar1 = (tagRECT *)(p0 + 0xb8);
  local_40.left = __ext_ptVar1->left;
  local_40.top = __ext_ptVar1->top;
  local_40._8_8_ = *(uint64_t *)(p0 + 0xc0);
  local_58 = p0;
  __ext__AfxOffsetTrackerRect((CRect *)&local_40,(CWnd *)p0);
  __ext_this_00 = __ext_operator_new(0x60);
  local_48 = __ext_this_00;
  if (__ext_this_00 != (CRectTracker *)0x0) {
    __ext_CRectTracker_CRectTracker(__ext_this_00,&local_40,uVar3);
    *(uint8_t ***)__ext_this_00 = __ext_CControlRectTracker_vftable;
  }
  *(CRectTracker **)(p0 + 0xb0) = __ext_this_00;
  if (p3 == (tagRECT *)0x0) {
    p3 = __ext_ptVar1;
  }
  else {
    __ext_CopyRect((LPRECT)(__ext_this_00 + 0x50),p3);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_ptVar1,p3);
  return;
}
// void __thiscall DestroyTracker(COleControl * this)
// address 1800d3700
void self_1892(COleControl * p0) {
  int64_t lVar1;
  uint8_t __ext_auStack_48 [32];
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  
                    /* 0xd3700  2454   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  lVar1 = *(int64_t *)(p0 + 0xb0);
  if (lVar1 != 0) {
    local_28 = *(uint32_t *)(lVar1 + 0x50);
    __ext_uStack_24 = *(uint32_t *)(lVar1 + 0x54);
    __ext_uStack_20 = *(uint32_t *)(lVar1 + 0x58);
    __ext_uStack_1c = *(uint32_t *)(lVar1 + 0x5c);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,1);
    *(uint64_t *)(p0 + 0xb0) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0xb8,&local_28);
  }
  return;
}
// void __thiscall OnNcCalcSize(COleControl * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
// address 1800d3790
void param_2_2232(COleControl * p0, int p1, tagNCCALCSIZE_PARAMS * p2) {
  int64_t lVar1;
  uint64_t uVar2;
  int __ext_dx;
  
                    /* 0xd3790  5181   */
  __ext_CWnd_Default((CWnd *)p0);
  if (((*(uint32_t *)(p0 + 0xf8) & 0x2000) == 0) && (*(int64_t *)(p0 + 0xb0) != 0)) {
    __ext_dx = 1 - *(int *)(*(int64_t *)(p0 + 0xb0) + 0x24);
    __ext_InflateRect((LPRECT)p2,__ext_dx,__ext_dx);
    lVar1 = *(int64_t *)(p0 + 0xb0);
    uVar2 = *(uint64_t *)(p0 + 0xc0);
    *(uint64_t *)(lVar1 + 0xc) = *(uint64_t *)(p0 + 0xb8);
    *(uint64_t *)(lVar1 + 0x14) = uVar2;
    __ext__AfxOffsetTrackerRect((CRect *)(*(int64_t *)(p0 + 0xb0) + 0xc),(CWnd *)p0);
  }
  return;
}
// uint __thiscall OnNcHitTest(COleControl * this, CPoint param_1)
// address 1800d3810
uint32_t param_2_2233(COleControl * p0, POINT p1) {
  uint8_t __ext_BVar1;
  uint32_t uVar2;
  int64_t __ext__Var3;
  int iVar4;
  uint8_t __ext_auStack_48 [32];
  POINT local_28;
  RECT local_20;
  uint64_t local_10;
  
                    /* 0xd3810  5197   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  if ((((*(uint32_t *)(p0 + 0xf8) & 0x2000) == 0) && (*(int64_t *)(p0 + 0xb0) != 0)) &&
     ((*(uint8_t *)(*(int64_t *)(p0 + 0xb0) + 8) & 0x18) != 0)) {
    __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
    uVar2 = (uint32_t)__ext__Var3;
    if (((uVar2 - 4 & 0xfffffffc) != 0) || (uVar2 == 5)) {
      local_28 = p1;
      __ext_ScreenToClient(*(void * *)(p0 + 0x40),&local_28);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_20);
      __ext_BVar1 = __ext_PtInRect(&local_20,local_28);
      if (__ext_BVar1 == 0) {
        iVar4 = *(int *)(*(int64_t *)(p0 + 0xb0) + 0x24);
        __ext_GetWindowRect(*(void * *)(p0 + 0x40),&local_20);
        iVar4 = 1 - iVar4;
        __ext_InflateRect(&local_20,iVar4,iVar4);
        __ext_BVar1 = __ext_PtInRect(&local_20,p1);
        if (__ext_BVar1 == 0) {
          iVar4 = __ext_CRectTracker_HitTest(*(CRectTracker **)(p0 + 0xb0),local_28);
          uVar2 = -(uint32_t)(iVar4 != -1) & 0x12;
        }
        else {
          uVar2 = 0x12;
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  else {
    __ext__Var3 = __ext_CWnd_Default((CWnd *)p0);
    uVar2 = (uint32_t)__ext__Var3;
  }
  return uVar2;
}
// STUBBED: void __thiscall OnNcLButtonDown(COleControl * this, uint param_1, CPoint param_2)
// address 1800d3970
void param_3_544(...) { }
// void __thiscall OnNcPaint(COleControl * this)
// address 1800d3bf0
void self_1893(COleControl * p0) {
  int64_t lVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t __ext_DVar4;
  int iVar5;
  int __ext_dx;
  uint8_t __ext_auStack_a8 [32];
  uint32_t local_88;
  uint8_t **local_80;
  void * local_78;
  uint64_t local_70;
  CWindowDC local_68 [8];
  void * local_60;
  RECT local_40;
  uint64_t local_30;
  
                    /* 0xd3bf0  5209   */
  local_70 = 0xfffffffffffffffe;
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStack_a8;
  if (((*(uint32_t *)(p0 + 0xf8) & 0x2000) == 0) && (*(int64_t *)(p0 + 0xb0) != 0)) {
    uVar3 = __ext_CWnd_GetStyle((CWnd *)p0);
    local_88 = __ext_CWnd_GetExStyle((CWnd *)p0);
    if ((uVar3 & 0x300000) != 0) {
      __ext_CWnd_Default((CWnd *)p0);
    }
    iVar5 = *(int *)(*(int64_t *)(p0 + 0xb0) + 0x24) + -1;
    __ext_CWindowDC_CWindowDC(local_68,(CWnd *)p0);
    lVar1 = *(int64_t *)(p0 + 0xb0);
    __ext_dx = *(int *)(lVar1 + 0xc) - iVar5;
    iVar5 = *(int *)(lVar1 + 0x10) - iVar5;
    __ext_OffsetRect((LPRECT)(lVar1 + 0xc),-__ext_dx,-iVar5);
    local_40._0_8_ = *(uint64_t *)(lVar1 + 0xc);
    local_40._8_8_ = *(uint64_t *)(lVar1 + 0x14);
    __ext_CRectTracker_Draw(*(CRectTracker **)(p0 + 0xb0),(CDC *)local_68);
    __ext_OffsetRect((LPRECT)(*(int64_t *)(p0 + 0xb0) + 0xc),__ext_dx,iVar5);
    uVar2 = local_88;
    __ext__AfxDrawBorders((CDC *)local_68,(CRect *)&local_40,uVar3 & 0x800000,local_88 & 0x200);
    if ((uVar3 & 0x300000) == 0x300000) {
      iVar5 = __ext_GetSystemMetrics(2);
      if ((uVar2 >> 0xe & 1) == 0) {
        local_40.left = local_40.right - iVar5;
      }
      else {
        local_40.right = local_40.left + iVar5;
      }
      iVar5 = __ext_GetSystemMetrics(0x14);
      local_40.top = local_40.bottom - iVar5;
      __ext_DVar4 = __ext_GetSysColor(0xf);
      __ext_CBrush_CBrush((CBrush *)&local_80,__ext_DVar4);
      __ext_FillRect(local_60,&local_40,local_78);
      local_80 = __ext_CBrush_vftable;
      __ext_CGdiObject_CGdiObject((CGdiObject *)&local_80);
    }
    __ext_CWindowDC_CWindowDC(local_68);
  }
  else {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// int __thiscall OnSetCursor(COleControl * this, CWnd * param_1, uint param_2, uint param_3)
// address 1800d3e00
int param_3_545(COleControl * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  CRectTracker *__ext_this_00;
  int64_t __ext__Var1;
  HCURSOR __ext_hCursor;
  
                    /* 0xd3e00  5388   */
  if ((((*(uint32_t *)(p0 + 0xf8) & 0x2000) != 0) ||
      (__ext_this_00 = *(CRectTracker **)(p0 + 0xb0), __ext_this_00 == (CRectTracker *)0x0)) ||
     (((uint8_t)__ext_this_00[8] & 0x18) == 0)) {
    __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
    return (int)__ext__Var1;
  }
  if ((p2 < 8) && ((0xd2U >> (p2 & 0x1f) & 1) != 0)) {
    __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
    if (__ext__Var1 == 0) {
      __ext_hCursor = __ext_LoadCursorW((void *)0x0,(uint16_t *)0x7f00);
      __ext_SetCursor(__ext_hCursor);
    }
  }
  else {
    __ext_CRectTracker_SetCursor(__ext_this_00,p1,1);
  }
  return 1;
}
// void __cdecl _AfxOffsetTrackerRect(CRect * param_1, CWnd * param_2)
// address 1800d3e8c
void param_2_2235(CRect * p0, CWnd * p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = __ext_CWnd_GetStyle(p1);
  uVar2 = __ext_CWnd_GetExStyle(p1);
  iVar5 = (uVar2 >> 8 & 2) + (uVar1 >> 0x17 & 1);
  iVar3 = __ext_GetSystemMetrics(5);
  iVar6 = -(iVar3 * iVar5);
  iVar3 = __ext_GetSystemMetrics(6);
  if ((uVar2 >> 0xe & 1) != 0) {
    iVar4 = __ext_GetSystemMetrics(2);
    iVar6 = iVar6 - iVar4;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800d3f41. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_OffsetRect((LPRECT)p0,iVar6 - *(int *)p0,-*(int *)(p0 + 4) - iVar3 * iVar5);
  return;
}
// undefined __thiscall _AFXCTL_ADVISE_INFO(_AFXCTL_ADVISE_INFO * this)
// address 1800d3f60
uint8_t * self_1894(uint8_t * p0) {
                    /* 0xd3f60  278  
                       0xd3f60  548   */
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  return p0;
}
// ulong __thiscall AddRef(XViewObject * this)
// address 1800d3f80
uint32_t self_1895(XViewObject * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x208));
  return uVar1;
}
// long __thiscall Draw(XViewObject * this, ulong param_1, long param_2, void * param_3, tagDVTARGETDEVICE * param_4, HDC__ * param_5, HDC__ * param_6, _RECTL * param_7, _RECTL * param_8, _func_int___uint64 * param_9, __uint64 param_10)
// address 1800d3fa0
long param_10_7(XViewObject * p0, uint32_t p1, long p2, void * p3, tagDVTARGETDEVICE * p4, uint8_t * p5, uint8_t * p6, uint8_t * p7, uint8_t * p8, uint8_t * p9, uint64_t p10) {
  COleControl *__ext_this_00;
  long lVar1;
  int iVar2;
  uint64_t uVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  AFX_MODULE_THREAD_STATE *__ext_pAVar5;
  void *__ext_pvVar6;
  uint8_t *hdc;
  CDC *__ext_pCVar7;
  uint8_t __ext_auStackY_108 [32];
  uint8_t **local_a0;
  uint64_t local_98;
  uint64_t __ext_uStack_90;
  uint32_t local_88;
  uint8_t *local_80;
  uint8_t *local_78;
  uint64_t local_70;
  int64_t local_68;
  tagRECT local_60;
  uint64_t local_50;
  
                    /* 0xd3fa0  2572   */
  local_50 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_108;
  __ext_this_00 = (COleControl *)(p0 + -0x208);
  local_78 = p8;
  local_80 = p9;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_70,*(AFX_MODULE_STATE **)(p0 + -0x1d0));
  lVar1 = 0;
  if (p7 == (uint8_t *)0x0) {
    if ((*(uint32_t *)(p0 + -0x110) & 0x400000) == 0) {
      lVar1 = -0x7ff8ffa9;
      goto LAB_1800d4204;
    }
    __ext_CopyRect(&local_60,(RECT *)(p0 + -0x150));
  }
  else {
    __ext_SetRect(&local_60,*(int *)p7,*(int *)(p7 + 4),*(int *)(p7 + 8),
            *(int *)(p7 + 0xc));
  }
  if (p3 != (void *)0x0) {
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    if ((uVar3 & 0x20) != 0) {
      *(uint32_t *)(p0 + -0x110) =
           *(uint32_t *)(p0 + -0x110) ^
           (*(int *)((int64_t)p3 + 4) << 0x18 ^ *(uint32_t *)(p0 + -0x110)) & 0x1000000;
    }
  }
  __ext_pAVar4 = AfxGetModuleState();
  __ext_pAVar5 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar4 + 0x20f8));
  *(int *)(__ext_pAVar5 + 0x20) = *(int *)(__ext_pAVar5 + 0x20) + 1;
  if (p1 == 1) {
    iVar2 = __ext_GetDeviceCaps(p6,2);
    if (iVar2 == 5) {
      hdc = p5;
      if (p5 == (uint8_t *)0x0) {
        hdc = __ext__AfxOleCreateDC(p4);
      }
      local_88 = 0;
      local_a0 = __ext_CMetaFileDC_vftable;
      local_98 = 0;
      __ext_uStack_90 = 0;
      __ext_CDC_Attach((CDC *)&local_a0,p6);
      __ext_CMetaFileDC_SetAttribDC((CMetaFileDC *)&local_a0,hdc);
      __ext_DrawMetafile(__ext_this_00,(CDC *)&local_a0,(CRect *)&local_60);
      __ext_CMetaFileDC_SetAttribDC((CMetaFileDC *)&local_a0,(uint8_t *)0x0);
      __ext_CDC_Detach((CDC *)&local_a0);
      if (p5 == (uint8_t *)0x0) {
        __ext_DeleteDC(hdc);
      }
      __ext_CMetaFileDC_CMetaFileDC((CMetaFileDC *)&local_a0);
    }
    else {
      __ext_pCVar7 = __ext_CDC_FromHandle(p6);
      __ext_DrawContent(__ext_this_00,__ext_pCVar7,(CRect *)&local_60);
    }
  }
  else {
    __ext_pvVar6 = *(void **)(p0 + -0xa8);
    if (__ext_pvVar6 == (void *)0x0) {
      __ext_pvVar6 = __ext_QueryDefHandler(__ext_this_00,(uint8_t *)__mk_addr_of(__ext_IID_IViewObject));
      *(void **)(p0 + -0xa8) = __ext_pvVar6;
      if (__ext_pvVar6 == (void *)0x0) goto LAB_1800d41f2;
    }
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar6,p1,p2,p3);
  }
LAB_1800d41f2:
  __ext_AfxUnlockTempMaps(1);
  *(uint32_t *)(p0 + -0x110) = *(uint32_t *)(p0 + -0x110) & 0xfeffffff;
LAB_1800d4204:
  *(uint64_t *)(local_68 + 8) = local_70;
  return lVar1;
}
// long __thiscall GetAdvise(XViewObject * this, ulong * param_1, ulong * param_2, IAdviseSink * * param_3)
// address 1800d4240
long param_3_546(XViewObject * p0, uint32_t * p1, uint32_t * p2, IAdviseSink ** p3) {
  uint32_t *__ext_puVar1;
  IAdviseSink *__ext_pIVar2;
  
                    /* 0xd4240  2932   */
  __ext_puVar1 = *(uint32_t **)(p0 + -0xb8);
  if ((__ext_puVar1 == (uint32_t *)0x0) || (*(int64_t *)(__ext_puVar1 + 2) == 0)) {
    if (p1 != (uint32_t *)0x0) {
      *p1 = 0;
    }
    if (p2 != (uint32_t *)0x0) {
      *p2 = 0;
    }
    if (p3 != (IAdviseSink **)0x0) {
      *p3 = (IAdviseSink *)0x0;
    }
  }
  else {
    if (p1 != (uint32_t *)0x0) {
      *p1 = *__ext_puVar1;
    }
    if (p2 != (uint32_t *)0x0) {
      *p2 = __ext_puVar1[1];
    }
    if (p3 != (IAdviseSink **)0x0) {
      __ext_pIVar2 = *(IAdviseSink **)(__ext_puVar1 + 2);
      *p3 = __ext_pIVar2;
      if (__ext_pIVar2 != (IAdviseSink *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
  }
  return 0;
}
// long __thiscall GetColorSet(XViewObject * this, ulong param_1, long param_2, void * param_3, tagDVTARGETDEVICE * param_4, HDC__ * param_5, tagLOGPALETTE * * param_6)
// address 1800d42c0
long param_6_49(XViewObject * p0, uint32_t p1, long p2, void * p3, tagDVTARGETDEVICE * p4, uint8_t * p5, tagLOGPALETTE ** p6) {
  int iVar1;
  long lVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0xd42c0  3043   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x1d0));
  lVar2 = -0x7fffbffb;
  if ((p1 == 1) && (p2 == -1)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x208,p4,p5,p6);
    lVar2 = -0x7fffbffb;
    if (iVar1 != 0) {
      lVar2 = 0;
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar2;
}