#include "recovered.h"
// original compilation unit: afxtls.cpp
// int __thiscall Remove(CSimpleList * this, void * param_1)
// address 180005a00
int param_1_43(CSimpleList * p0, void * p1) {
  int64_t lVar1;
  void *__ext_pvVar2;
  int iVar3;
  void *__ext_pvVar4;
  
                    /* 0x5a00  5911   */
  __ext_pvVar4 = *(void **)p0;
  iVar3 = 0;
  if (__ext_pvVar4 != (void *)0x0) {
    lVar1 = *(int64_t *)(p0 + 8);
    if (__ext_pvVar4 == p1) {
      *(uint64_t *)p0 = *(uint64_t *)(lVar1 + (int64_t)p1);
    }
    else {
      do {
        __ext_pvVar2 = *(void **)(lVar1 + (int64_t)__ext_pvVar4);
        if (__ext_pvVar2 == p1) break;
        __ext_pvVar4 = __ext_pvVar2;
      } while (__ext_pvVar2 != (void *)0x0);
      if (__ext_pvVar4 == (void *)0x0) {
        return 0;
      }
      *(uint64_t *)(lVar1 + (int64_t)__ext_pvVar4) = *(uint64_t *)(lVar1 + (int64_t)p1);
    }
    iVar3 = 1;
  }
  return iVar3;
}
// CNoTrackObject * __thiscall GetData(CThreadLocalObject * this, _func_CNoTrackObject_ptr * param_1)
// address 18000bbe0
CNoTrackObject * param_1_99(CThreadLocalObject * p0, uint8_t * p1) {
  CThreadSlotData *__ext_pCVar1;
  int iVar2;
  void * __ext_pvVar3;
  CNoTrackObject *__ext_pCVar4;
  
                    /* 0xbbe0  3117   */
  if ((p1 == (uint8_t *)0x0) ||
     ((__ext__afxThreadData == (CThreadSlotData *)0x0 &&
      (__ext__afxThreadData =
            (CThreadSlotData *)__ext_CThreadSlotData_CThreadSlotData((CThreadSlotData *)__mk_addr_of(__ext___afxThreadData))
      , __ext__afxThreadData == (CThreadSlotData *)0x0)))) {
    return (CNoTrackObject *)0x0;
  }
  iVar2 = *(int *)p0;
  if (iVar2 == 0) {
    iVar2 = __ext_CThreadSlotData_AllocSlot(__ext__afxThreadData);
    *(int *)p0 = iVar2;
    if (iVar2 == 0) {
      return (CNoTrackObject *)0x0;
    }
  }
  __ext_pCVar1 = __ext__afxThreadData;
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(__ext__afxThreadData + 0x28));
  if ((((iVar2 < 1) || (*(int *)(__ext_pCVar1 + 0xc) <= iVar2)) ||
      (__ext_pvVar3 = __ext_TlsGetValue(*(uint32_t *)__ext_pCVar1), __ext_pvVar3 == (void *)0x0)) ||
     (*(int *)((int64_t)__ext_pvVar3 + 0x10) <= iVar2)) {
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
  }
  else {
    __ext_pCVar4 = *(CNoTrackObject **)(*(int64_t *)((int64_t)__ext_pvVar3 + 0x18) + (int64_t)iVar2 * 8);
    __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(__ext_pCVar1 + 0x28));
    if (__ext_pCVar4 != (CNoTrackObject *)0x0) {
      return __ext_pCVar4;
    }
  }
  __ext_pCVar4 = (CNoTrackObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CThreadSlotData_SetValue(__ext__afxThreadData,*(int *)p0,__ext_pCVar4);
  return __ext_pCVar4;
}
// void __thiscall SetValue(CThreadSlotData * this, int param_1, void * param_2)
// address 18000c800
void param_2_30(CThreadSlotData * p0, int p1, void * p2) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  uint64_t *__ext_lpTlsValue;
  HLOCAL __ext_pvVar1;
  
                    /* 0xc800  6596   */
  __ext_lpCriticalSection = (LPCRITICAL_SECTION)(p0 + 0x28);
  __ext_EnterCriticalSection(__ext_lpCriticalSection);
  if ((p1 < 1) || (*(int *)(p0 + 0xc) <= p1)) goto LAB_18000c921;
  __ext_lpTlsValue = __ext_TlsGetValue(*(uint32_t *)p0);
  if (__ext_lpTlsValue == (uint64_t *)0x0) {
    __ext_lpTlsValue = __ext_CNoTrackObject_operator_new(0x20);
    if (__ext_lpTlsValue != (uint64_t *)0x0) {
      *__ext_lpTlsValue = __ext_CThreadData_vftable;
    }
    *(uint32_t *)(__ext_lpTlsValue + 2) = 0;
    __ext_lpTlsValue[3] = 0;
    *(uint64_t *)((int64_t)__ext_lpTlsValue + *(int64_t *)(p0 + 0x20)) =
         *(uint64_t *)(p0 + 0x18);
    *(uint64_t **)(p0 + 0x18) = __ext_lpTlsValue;
LAB_18000c8ab:
    if ((HLOCAL)__ext_lpTlsValue[3] == (HLOCAL)0x0) {
      __ext_pvVar1 = __ext_LocalAlloc(0,(int64_t)*(int *)(p0 + 0xc) << 3);
    }
    else {
      __ext_pvVar1 = __ext_LocalReAlloc((HLOCAL)__ext_lpTlsValue[3],(int64_t)*(int *)(p0 + 0xc) << 3,2);
    }
    if (__ext_pvVar1 == (HLOCAL)0x0) {
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
    __ext_lpTlsValue[3] = __ext_pvVar1;
    __ext_memset((void *)((int64_t)__ext_pvVar1 + (int64_t)*(int *)(__ext_lpTlsValue + 2) * 8),0,
           (int64_t)(*(int *)(p0 + 0xc) - *(int *)(__ext_lpTlsValue + 2)) << 3);
    *(uint32_t *)(__ext_lpTlsValue + 2) = *(uint32_t *)(p0 + 0xc);
    __ext_TlsSetValue(*(uint32_t *)p0,__ext_lpTlsValue);
  }
  else if ((*(int *)(__ext_lpTlsValue + 2) <= p1) && (p2 != (void *)0x0)) goto LAB_18000c8ab;
  if ((__ext_lpTlsValue[3] != 0) && (p1 < *(int *)(__ext_lpTlsValue + 2))) {
    *(void **)(__ext_lpTlsValue[3] + (int64_t)p1 * 8) = p2;
  }
LAB_18000c921:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018000c937. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LeaveCriticalSection(__ext_lpCriticalSection);
  return;
}
// int __thiscall AllocSlot(CThreadSlotData * this)
// address 180010fb0
int self_157(CThreadSlotData * p0) {
  LPCRITICAL_SECTION __ext_lpCriticalSection;
  CThreadSlotData *__ext_pCVar1;
  uint32_t *__ext_puVar2;
  HGLOBAL __ext_pvVar3;
  void * __ext_pvVar4;
  uint8_t *__ext_pbVar5;
  int64_t lVar6;
  int iVar7;
  int iVar8;
  
                    /* 0x10fb0  1604   */
  __ext_lpCriticalSection = (LPCRITICAL_SECTION)(p0 + 0x28);
  __ext_EnterCriticalSection(__ext_lpCriticalSection);
  iVar8 = *(int *)(p0 + 4);
  iVar7 = *(int *)(p0 + 8);
  if ((iVar8 <= iVar7) ||
     ((*(uint8_t *)(*(int64_t *)(p0 + 0x10) + (int64_t)iVar7 * 0x10) & 1) != 0)) {
    iVar7 = 1;
    if (1 < iVar8) {
      __ext_pbVar5 = *(uint8_t **)(p0 + 0x10);
      lVar6 = 1;
      do {
        __ext_pbVar5 = __ext_pbVar5 + 0x10;
        if ((*__ext_pbVar5 & 1) == 0) break;
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar8);
      if (iVar7 < iVar8) goto LAB_180011002;
    }
    iVar8 = iVar8 + 0x20;
    __ext_pCVar1 = p0 + 0x10;
    if (*(void * *)__ext_pCVar1 == (void *)0x0) {
      __ext_pvVar3 = __ext_GlobalAlloc(2,(int64_t)iVar8 << 4);
    }
    else {
      __ext_pvVar3 = __ext_GlobalHandle(*(void * *)__ext_pCVar1);
      __ext_GlobalUnlock(__ext_pvVar3);
      __ext_pvVar3 = __ext_GlobalReAlloc(__ext_pvVar3,(int64_t)iVar8 << 4,2);
    }
    if (__ext_pvVar3 == (HGLOBAL)0x0) {
      if ((*(void * *)__ext_pCVar1 != (void *)0x0) &&
         (__ext_pvVar3 = __ext_GlobalHandle(*(void * *)__ext_pCVar1), __ext_pvVar3 != (HGLOBAL)0x0)) {
        __ext_GlobalLock(__ext_pvVar3);
      }
      __ext_LeaveCriticalSection(__ext_lpCriticalSection);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
    __ext_pvVar4 = __ext_GlobalLock(__ext_pvVar3);
    __ext_memset((void *)((int64_t)*(int *)(p0 + 4) * 0x10 + (int64_t)__ext_pvVar4),0,
           (int64_t)(iVar8 - *(int *)(p0 + 4)) << 4);
    *(int *)(p0 + 4) = iVar8;
    *(void * *)__ext_pCVar1 = __ext_pvVar4;
  }
LAB_180011002:
  if (*(int *)(p0 + 0xc) <= iVar7) {
    *(int *)(p0 + 0xc) = iVar7 + 1;
  }
  __ext_puVar2 = (uint32_t *)(*(int64_t *)(p0 + 0x10) + (int64_t)iVar7 * 0x10);
  *__ext_puVar2 = *__ext_puVar2 | 1;
  *(int *)(p0 + 8) = iVar7 + 1;
  __ext_LeaveCriticalSection(__ext_lpCriticalSection);
  return iVar7;
}
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800220c1
void param_2_213(uint64_t p0, int64_t p1) {
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(*(int64_t *)(p1 + 0x50) + 0x28));
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}