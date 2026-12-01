#include "recovered.h"
// original compilation unit: arccore.cpp
// undefined __thiscall CArchive(CArchive * this, CFile * param_1, uint param_2, int param_3, void * param_4)
// address 180018e80
CArchive * param_4_38(CArchive * p0, CFile * p1, uint32_t p2, int p3, void * p4) {
  int iVar1;
  CString *__ext_pCVar2;
  void *__ext_pvVar3;
  void *__ext_pvVar4;
  int iVar5;
  CString local_res10 [8];
  
                    /* 0x18e80  292   */
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  if (p1 == (CFile *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_pCVar2 = (CString *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10);
  __ext_CString_operator=((CString *)(p0 + 0x18),__ext_pCVar2);
  __ext_CString_CString(local_res10);
  *(uint32_t *)(p0 + 0x20) = p2;
  *(CFile **)(p0 + 0x30) = p1;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)p0 = 0;
  *(uint32_t *)(p0 + 8) = 1;
  *(uint32_t *)(p0 + 0x10) = 0xffffffff;
  *(uint32_t *)(p0 + 0x68) = (-(uint32_t)((p2 & 1) == 0) & 0xffffffd0) + 0x40;
  *(uint32_t *)(p0 + 0x6c) = 0x89;
  *(void **)(p0 + 0x48) = p4;
  *(uint32_t *)(p0 + 0x24) = 1;
  *(uint32_t *)(p0 + 0xc) = 0;
  iVar5 = 0x80;
  if (p3 < 0x80) {
    *(uint64_t *)(p0 + 0x48) = 0;
  }
  else {
    iVar5 = p3;
  }
  *(int *)(p0 + 0x28) = iVar5;
  __ext_pvVar3 = *(void **)(p0 + 0x48);
  if (__ext_pvVar3 == (void *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x30),3,0,0,0);
    *(int *)(p0 + 0xc) = iVar1;
    if (iVar1 == 0) {
      __ext_pvVar3 = __ext_operator_new((int64_t)*(int *)(p0 + 0x28));
      *(void **)(p0 + 0x48) = __ext_pvVar3;
      *(uint32_t *)(p0 + 0x24) = 0;
    }
    else {
      iVar5 = 0;
      __ext_pvVar3 = *(void **)(p0 + 0x48);
    }
  }
  *(void **)(p0 + 0x40) = (void *)((int64_t)iVar5 + (int64_t)__ext_pvVar3);
  __ext_pvVar4 = (void *)((int64_t)iVar5 + (int64_t)__ext_pvVar3);
  if (((uint8_t)p0[0x20] & 1) == 0) {
    __ext_pvVar4 = __ext_pvVar3;
  }
  *(void **)(p0 + 0x38) = __ext_pvVar4;
  return p0;
}
// void __thiscall Flush(CArchive * this)
// address 180019990
void self_299(CArchive * p0) {
  CArchive *__ext_pCVar1;
  int64_t lVar2;
  
                    /* 0x19990  2827   */
  if (((uint8_t)p0[0x20] & 1) == 0) {
    __ext_pCVar1 = p0 + 0x48;
    if (*(int *)(p0 + 0xc) == 0) {
      if (*(int64_t *)(p0 + 0x38) != *(int64_t *)__ext_pCVar1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(p0 + 0x30),*(int64_t *)__ext_pCVar1,
                   *(int *)(p0 + 0x38) - *(int *)__ext_pCVar1);
      }
    }
    else {
      if (*(int64_t *)(p0 + 0x38) != *(int64_t *)__ext_pCVar1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(p0 + 0x30),2,*(int *)(p0 + 0x38) - *(int *)__ext_pCVar1,0,0);
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(p0 + 0x30),1,*(uint32_t *)(p0 + 0x28),__ext_pCVar1,p0 + 0x40);
    }
    lVar2 = *(int64_t *)__ext_pCVar1;
  }
  else {
    lVar2 = *(int64_t *)(p0 + 0x40);
    if (lVar2 != *(int64_t *)(p0 + 0x38)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(p0 + 0x30),*(int *)(p0 + 0x38) - *(int *)(p0 + 0x40),1);
      lVar2 = *(int64_t *)(p0 + 0x40);
    }
  }
  *(int64_t *)(p0 + 0x38) = lVar2;
  return;
}
// void __thiscall ~CArchive(CArchive * this)
// address 180019a10
void self_300(CArchive * p0) {
                    /* 0x19a10  815   */
  if ((*(int64_t *)(p0 + 0x30) != 0) && (((uint8_t)p0[0x20] & 2) == 0)) {
    __ext_Flush(p0);
    *(uint64_t *)(p0 + 0x30) = 0;
  }
  __ext_Abort(p0);
  __ext_CString_CString((CString *)(p0 + 0x18));
  return;
}
// void __thiscall Abort(CArchive * this)
// address 180019a50
void self_301(CArchive * p0) {
  int iVar1;
  void *local_res8 [4];
  
                    /* 0x19a50  1296   */
  *(uint64_t *)(p0 + 0x30) = 0;
  if (*(int *)(p0 + 0x24) == 0) {
    __ext_free(*(void **)(p0 + 0x48));
    *(uint64_t *)(p0 + 0x48) = 0;
    *(uint64_t *)(p0 + 0x38) = 0;
  }
  if (*(CMapPtrToPtr **)(p0 + 0x60) != (CMapPtrToPtr *)0x0) {
    iVar1 = __ext_CMapPtrToPtr_Lookup(*(CMapPtrToPtr **)(p0 + 0x60),__mk_addr_of(__ext_DAT_00000001),local_res8);
    if ((iVar1 != 0) && (local_res8[0] != (void *)0x0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8[0],1);
    }
  }
  if (*(int64_t *)(p0 + 0x60) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x60),1);
  }
  *(uint64_t *)(p0 + 0x60) = 0;
  if (*(int64_t *)(p0 + 0x58) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x58),1);
  }
  *(uint64_t *)(p0 + 0x58) = 0;
  return;
}
// void __thiscall Write(CArchive * this, void * param_1, uint param_2)
// address 18001ea70
void param_2_151(CArchive * p0, void * p1, uint32_t p2) {
  uint64_t __ext__Size;
  void *__ext__Dst;
  int64_t lVar1;
  uint32_t uVar2;
  
                    /* 0x1ea70  6821   */
  if ((p2 != 0) && (p1 != (void *)0x0)) {
    if (((uint8_t)p0[0x20] & 1) != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowArchiveException(2,*(uint16_t **)(p0 + 0x18));
    }
    uVar2 = *(int *)(p0 + 0x40) - *(int *)(p0 + 0x38);
    if (p2 < uVar2) {
      uVar2 = p2;
    }
    __ext_memcpy(*(void **)(p0 + 0x38),p1,(uint64_t)uVar2);
    *(uint64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + (uint64_t)uVar2;
    lVar1 = (int64_t)p1 + (uint64_t)uVar2;
    uVar2 = p2 - uVar2;
    if (uVar2 != 0) {
      __ext_Flush(p0);
      __ext__Size = (uint64_t)uVar2 % (uint64_t)*(uint32_t *)(p0 + 0x28);
      uVar2 = uVar2 - (int)__ext__Size;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x30),lVar1,uVar2);
      if (*(int *)(p0 + 0xc) == 0) {
        __ext__Dst = *(void **)(p0 + 0x38);
      }
      else {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (*(uint64_t *)(p0 + 0x30),1,*(uint32_t *)(p0 + 0x28),p0 + 0x48,
                   p0 + 0x40);
        __ext__Dst = *(void **)(p0 + 0x48);
        *(void **)(p0 + 0x38) = __ext__Dst;
      }
      __ext_memcpy(__ext__Dst,(void *)(lVar1 + (uint64_t)uVar2),__ext__Size);
      *(uint64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + __ext__Size;
    }
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022799
void param_2_258(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x60) + 0x18));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800227af
void param_2_259(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18002c49a
uint8_t * param_2_314(uint64_t p0, int64_t p1) {
  CException *self;
  uint8_t *__ext_puVar1;
  
  self = *(CException **)(p1 + 0x30);
  if ((self == (CException *)0x0) || (*(int *)(self + 0x10) != 3)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext__CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  __ext_CException_Delete(self);
  if (*(int *)(p1 + 0x20) == 0) {
    __ext_puVar1 = __mk_addr_of(__ext_DAT_18002c47b);
  }
  else {
    __ext_puVar1 = __mk_addr_of(__ext_DAT_18002c480);
  }
  return __ext_puVar1;
}