#include "recovered.h"
// original compilation unit: _misc06.cpp
// STUBBED: void __thiscall HexDump(CDumpContext * this, ushort * param_1, uchar * param_2, int param_3, int param_4)
// address 18002b6d0
void param_4_234(...) { }
// void __thiscall OutputString(CDumpContext * this, ushort * param_1)
// address 18002b880
void param_1_322(CDumpContext * p0, uint16_t * p1) {
  int64_t *__ext_plVar1;
  int64_t lVar2;
  
                    /* 0x2b880  5625   */
  __ext_plVar1 = *(int64_t **)(p0 + 8);
  if (__ext_plVar1 == (int64_t *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002b897. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_OutputDebugStringW(p1);
    return;
  }
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowUserException();
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (p1[lVar2] != 0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*__ext_plVar1 + 0x80))(__ext_plVar1,p1,(int)lVar2 * 2);
  return;
}
// STUBBED: void __cdecl SerializeElements<CString>(CArchive * param_1, CString * param_2, __int64 param_3)
// address 18002b8e0
void param_3_65(...) { }
// CArchive * __thiscall operator>>(CArchive * this, uchar * param_1)
// address 18002ba30
CArchive * param_1_323(CArchive * p0, uchar * p1) {
  uchar *__ext_puVar1;
  
                    /* 0x2ba30  1157   */
  __ext_puVar1 = *(uchar **)(p0 + 0x38);
  if (*(uchar **)(p0 + 0x40) < __ext_puVar1 + 1) {
    __ext_FillBuffer(p0,((int)__ext_puVar1 - *(int *)(p0 + 0x40)) + 1);
    __ext_puVar1 = *(uchar **)(p0 + 0x38);
  }
  *p1 = *__ext_puVar1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 1;
  return p0;
}
// CArchive * __thiscall operator>>(CArchive * this, ushort * param_1)
// address 18002ba80
CArchive * param_1_324(CArchive * p0, uint16_t * p1) {
  uint16_t *__ext_puVar1;
  
                    /* 0x2ba80  1159   */
  __ext_puVar1 = *(uint16_t **)(p0 + 0x38);
  if (*(uint16_t **)(p0 + 0x40) < __ext_puVar1 + 1) {
    __ext_FillBuffer(p0,((int)__ext_puVar1 - *(int *)(p0 + 0x40)) + 2);
    __ext_puVar1 = *(uint16_t **)(p0 + 0x38);
  }
  *p1 = *__ext_puVar1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 2;
  return p0;
}
// CArchive * __thiscall operator>>(CArchive * this, ulong * param_1)
// address 18002bae0
CArchive * param_1_325(CArchive * p0, uint32_t * p1) {
  uint32_t *__ext_puVar1;
  
                    /* 0x2bae0  1161  
                       0x2bae0  1162  
                       0x2bae0  1163   */
  __ext_puVar1 = *(uint32_t **)(p0 + 0x38);
  if (*(uint32_t **)(p0 + 0x40) < __ext_puVar1 + 1) {
    __ext_FillBuffer(p0,((int)__ext_puVar1 - *(int *)(p0 + 0x40)) + 4);
    __ext_puVar1 = *(uint32_t **)(p0 + 0x38);
  }
  *p1 = *__ext_puVar1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 4;
  return p0;
}
// CArchive * __thiscall operator>>(CArchive * this, __uint64 * param_1)
// address 18002bb30
CArchive * param_1_326(CArchive * p0, uint64_t * p1) {
  uint64_t *__ext_p_Var1;
  
                    /* 0x2bb30  1156  
                       0x2bb30  1164   */
  __ext_p_Var1 = *(uint64_t **)(p0 + 0x38);
  if (*(uint64_t **)(p0 + 0x40) < __ext_p_Var1 + 1) {
    __ext_FillBuffer(p0,((int)__ext_p_Var1 - *(int *)(p0 + 0x40)) + 8);
    __ext_p_Var1 = *(uint64_t **)(p0 + 0x38);
  }
  *p1 = *__ext_p_Var1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 8;
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, uchar param_1)
// address 18002bc40
CArchive * param_1_327(CArchive * p0, uchar p1) {
  uchar *__ext_puVar1;
  
                    /* 0x2bc40  1177   */
  __ext_puVar1 = *(uchar **)(p0 + 0x38);
  if (*(uchar **)(p0 + 0x40) < __ext_puVar1 + 1) {
    __ext_Flush(p0);
    __ext_puVar1 = *(uchar **)(p0 + 0x38);
  }
  *__ext_puVar1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 1;
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, ushort param_1)
// address 18002bc90
CArchive * param_1_328(CArchive * p0, uint16_t p1) {
  uint16_t *__ext_puVar1;
  
                    /* 0x2bc90  1179   */
  __ext_puVar1 = *(uint16_t **)(p0 + 0x38);
  if (*(uint16_t **)(p0 + 0x40) < __ext_puVar1 + 1) {
    __ext_Flush(p0);
    __ext_puVar1 = *(uint16_t **)(p0 + 0x38);
  }
  *__ext_puVar1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 2;
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, long param_1)
// address 18002bce0
CArchive * param_1_329(CArchive * p0, long p1) {
  long *__ext_plVar1;
  
                    /* 0x2bce0  1181  
                       0x2bce0  1182   */
  __ext_plVar1 = *(long **)(p0 + 0x38);
  if (*(long **)(p0 + 0x40) < __ext_plVar1 + 1) {
    __ext_Flush(p0);
    __ext_plVar1 = *(long **)(p0 + 0x38);
  }
  *__ext_plVar1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 4;
  return p0;
}
// CArchive * __thiscall operator<<(CArchive * this, __uint64 param_1)
// address 18002bd30
CArchive * param_1_330(CArchive * p0, uint64_t p1) {
  uint64_t *__ext_p_Var1;
  
                    /* 0x2bd30  1176   */
  __ext_p_Var1 = *(uint64_t **)(p0 + 0x38);
  if (*(uint64_t **)(p0 + 0x40) < __ext_p_Var1 + 1) {
    __ext_Flush(p0);
    __ext_p_Var1 = *(uint64_t **)(p0 + 0x38);
  }
  *__ext_p_Var1 = p1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 8;
  return p0;
}
// void __thiscall Close(CArchive * this)
// address 18002bd80
void self_412(CArchive * p0) {
                    /* 0x2bd80  1972   */
  __ext_Flush(p0);
  *(uint64_t *)(p0 + 0x30) = 0;
  return;
}
// void __thiscall FillBuffer(CArchive * this, uint param_1)
// address 18002bda0
void param_1_331(CArchive * p0, uint32_t p1) {
  CArchive *__ext_pCVar1;
  uint32_t uVar2;
  void *__ext__Dst;
  uint32_t uVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  int iVar6;
  int64_t lVar7;
  
                    /* 0x2bda0  2767   */
  if (((uint8_t)p0[0x20] & 1) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowArchiveException(4,*(uint16_t **)(p0 + 0x18));
  }
  __ext_pCVar1 = p0 + 0x40;
  uVar3 = *(int *)__ext_pCVar1 - *(int *)(p0 + 0x38);
  uVar5 = (uint64_t)uVar3;
  if (*(int *)(p0 + 0xc) == 0) {
    __ext__Dst = *(void **)(p0 + 0x48);
    if (__ext__Dst < *(void **)(p0 + 0x38)) {
      if (0 < (int)uVar3) {
        __ext_memmove(__ext__Dst,*(void **)(p0 + 0x38),(uint64_t)uVar3);
        __ext__Dst = *(void **)(p0 + 0x48);
        *(void **)(p0 + 0x38) = __ext__Dst;
        *(uint64_t *)__ext_pCVar1 = (int64_t)__ext__Dst + uVar5;
      }
      iVar6 = *(int *)(p0 + 0x28) - uVar3;
      lVar7 = (uint64_t)uVar3 + (int64_t)__ext__Dst;
      do {
        uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x30),lVar7,iVar6);
        uVar4 = (int)uVar5 + uVar2;
        uVar5 = (uint64_t)uVar4;
        lVar7 = lVar7 + (uint64_t)uVar2;
        iVar6 = iVar6 - uVar2;
        if ((uVar2 == 0) || (iVar6 == 0)) break;
      } while (uVar4 < p1);
      *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x48);
      *(uint64_t *)__ext_pCVar1 = uVar5 + *(int64_t *)(p0 + 0x48);
    }
  }
  else {
    if (uVar3 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x30),0,*(uint32_t *)(p0 + 0x28),p0 + 0x48,__ext_pCVar1);
    *(uint64_t *)(p0 + 0x38) = *(uint64_t *)(p0 + 0x48);
  }
  if ((uint32_t)(*(int *)__ext_pCVar1 - *(int *)(p0 + 0x38)) < uVar3 + p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowArchiveException(3,(uint16_t *)0x0);
  }
  return;
}
// CStringData * __thiscall GetData(CString * this)
// address 18002bef0
CStringData * self_413(CString * p0) {
                    /* 0x2bef0  3116   */
  return (CStringData *)(*(int64_t *)p0 + -0xc);
}
// int __thiscall GetLength(CString * this)
// address 18002bf00
int self_414(CString * p0) {
                    /* 0x2bf00  3446   */
  return *(int *)(*(int64_t *)p0 + -8);
}
// void __thiscall Init(CString * this)
// address 18002bf10
void self_415(CString * p0) {
                    /* 0x2bf10  4190   */
  *(uint8_t **)p0 = __ext__afxPchNil;
  return;
}
// int __thiscall IsLoading(CArchive * this)
// address 18002bf30
int self_416(CArchive * p0) {
                    /* 0x2bf30  4380   */
  return *(uint32_t *)(p0 + 0x20) & 1;
}
// int __thiscall IsStoring(CArchive * this)
// address 18002bf40
int self_417(CArchive * p0) {
                    /* 0x2bf40  4410   */
  return ~*(uint32_t *)(p0 + 0x20) & 1;
}
// STUBBED: CRuntimeClass * __cdecl Load(CArchive * param_1, uint * param_2)
// address 18002bf50
CRuntimeClass * param_2_311(...) { return {}; }
// uint __thiscall Read(CArchive * this, void * param_1, uint param_2)
// address 18002c0a0
uint32_t param_2_312(CArchive * p0, void * p1, uint32_t p2) {
  CArchive *__ext_pCVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int64_t lVar9;
  void *__ext__Dst;
  
                    /* 0x2c0a0  5804   */
  if ((p2 == 0) || (p1 == (void *)0x0)) {
    uVar5 = 0;
  }
  else {
    if (((uint8_t)p0[0x20] & 1) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowArchiveException(4,*(uint16_t **)(p0 + 0x18));
    }
    uVar5 = *(int *)(p0 + 0x40) - *(int *)(p0 + 0x38);
    if (p2 < uVar5) {
      uVar5 = p2;
    }
    __ext_memcpy(p1,*(void **)(p0 + 0x38),(uint64_t)uVar5);
    *(uint64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + (uint64_t)uVar5;
    __ext__Dst = (void *)((int64_t)p1 + (uint64_t)uVar5);
    uVar5 = p2 - uVar5;
    if (uVar5 != 0) {
      iVar4 = uVar5 - uVar5 % *(uint32_t *)(p0 + 0x28);
      iVar7 = 0;
      iVar6 = iVar4;
      do {
        uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x30),__ext__Dst,iVar6);
        iVar7 = iVar7 + uVar2;
        __ext__Dst = (void *)((int64_t)__ext__Dst + (uint64_t)uVar2);
        iVar6 = iVar6 - uVar2;
        if (uVar2 == 0) break;
      } while (iVar6 != 0);
      uVar5 = uVar5 - iVar7;
      if ((iVar7 == iVar4) && (uVar5 != 0)) {
        __ext_pCVar1 = p0 + 0x48;
        if (*(int *)(p0 + 0xc) == 0) {
          lVar9 = *(int64_t *)__ext_pCVar1;
          uVar8 = 0;
          uVar2 = uVar5;
          if (uVar5 <= *(uint32_t *)(p0 + 0x28)) {
            uVar2 = *(uint32_t *)(p0 + 0x28);
          }
          do {
            uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x30),lVar9,uVar2)
            ;
            uVar8 = uVar8 + uVar3;
            lVar9 = lVar9 + (uint64_t)uVar3;
            uVar2 = uVar2 - uVar3;
            if ((uVar3 == 0) || (uVar2 == 0)) break;
          } while (uVar8 < uVar5);
          lVar9 = *(int64_t *)__ext_pCVar1;
          *(uint64_t *)(p0 + 0x40) = (uint64_t)uVar8 + lVar9;
        }
        else {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x30),0,*(uint32_t *)(p0 + 0x28),__ext_pCVar1,p0 + 0x40)
          ;
          lVar9 = *(int64_t *)__ext_pCVar1;
        }
        *(int64_t *)(p0 + 0x38) = lVar9;
        uVar2 = uVar5;
        if ((uint32_t)(*(int *)(p0 + 0x40) - *(int *)(p0 + 0x38)) <= uVar5) {
          uVar2 = *(int *)(p0 + 0x40) - *(int *)(p0 + 0x38);
        }
        __ext_memcpy(__ext__Dst,*(void **)(p0 + 0x38),(uint64_t)uVar2);
        *(uint64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + (uint64_t)uVar2;
        uVar5 = uVar5 - uVar2;
      }
    }
    uVar5 = p2 - uVar5;
  }
  return uVar5;
}
// STUBBED: __uint64 __thiscall ReadCount(CArchive * this)
// address 18002c250
uint64_t self_418(...) { return {}; }
// int __thiscall ReadString(CArchive * this, CString * param_1)
// address 18002c2b0
int param_1_332(CArchive * p0, CString * p1) {
  int iVar1;
  uint16_t * lpString;
  uint16_t *__ext_puVar2;
  uint16_t *__ext_puVar3;
  
                    /* 0x2c2b0  5827   */
  __ext_CString_operator=(p1,__mk_addr_of(__ext_afxChNil));
  lpString = (uint16_t *)__ext_CString_GetBuffer(p1,0x80);
  while( true ) {
    __ext_puVar2 = __ext_ReadString(p0,(uint16_t *)lpString,0xffffff80);
    __ext_CString_ReleaseBuffer(p1,-1);
    if (__ext_puVar2 == (uint16_t *)0x0) break;
    iVar1 = __ext_lstrlenW(lpString);
    if ((iVar1 < 0x80) || (lpString[iVar1 + -1] == L'\n')) break;
    iVar1 = *(int *)(*(int64_t *)p1 + -8);
    __ext_puVar2 = __ext_CString_GetBuffer(p1,iVar1 + 0x80);
    lpString = (uint16_t *)(__ext_puVar2 + iVar1);
  }
  __ext_puVar3 = __ext_CString_GetBuffer(p1,0);
  iVar1 = *(int *)(*(int64_t *)p1 + -8);
  if ((iVar1 != 0) && (__ext_puVar3[(int64_t)iVar1 + -1] == 10)) {
    __ext_puVar3 = __ext_CString_GetBufferSetLength(p1,iVar1 + -1);
    if (__ext_puVar3 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
  }
  return (uint32_t)(__ext_puVar2 != (uint16_t *)0x0);
}
// STUBBED: ushort * __thiscall ReadString(CArchive * this, ushort * param_1, uint param_2)
// address 18002c3c0
uint16_t * param_2_313(...) { return {}; }
// void __thiscall Store(CRuntimeClass * this, CArchive * param_1)
// address 18002c4f0
void param_1_333(CRuntimeClass * p0, CArchive * p1) {
  uint32_t uVar1;
  CArchive *__ext_this_00;
  
                    /* 0x2c4f0  6654   */
  uVar1 = __ext_lstrlenA(*(uint8_t * *)p0);
  __ext_this_00 = __ext_CArchive_operator<<(p1,*(uint16_t *)(p0 + 0xc));
  __ext_CArchive_operator<<(__ext_this_00,(uint16_t)uVar1);
  __ext_CArchive_Write(p1,*(void **)p0,uVar1 & 0xffff);
  return;
}
// STUBBED: void __thiscall WriteCount(CArchive * this, __uint64 param_1)
// address 18002c560
void param_1_334(...) { }
// void __thiscall WriteString(CArchive * this, ushort * param_1)
// address 18002c5d0
void param_1_335(CArchive * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x2c5d0  6843   */
  iVar1 = __ext_lstrlenW((uint16_t *)p1);
  __ext_Write(p0,p1,iVar1 * 2);
  return;
}
// STUBBED: uint __cdecl _AfxReadStringLength(CArchive * param_1)
// address 18002c610
uint32_t param_1_336(...) { return {}; }
// void __cdecl ConstructElements<LoadArrayObjType>(LoadArrayObjType * param_1, __int64 param_2)
// address 18002c678
void param_2_315(LoadArrayObjType * p0, int64_t p1) {
  uint8_t bVar1;
  
  __ext_memset(p0,0,p1 << 2);
  do {
    bVar1 = p1 != 0;
    p1 = p1 + -1;
  } while (bVar1);
  return;
}
// void __cdecl SerializeElements<LoadArrayObjType>(CArchive * param_1, LoadArrayObjType * param_2, __int64 param_3)
// address 18002c6a8
void param_3_66(CArchive * p0, LoadArrayObjType * p1, int64_t p2) {
  uint64_t uVar1;
  
  if (((uint8_t)p0[0x20] & 1) == 0) {
    for (; p2 != 0; p2 = p2 - uVar1) {
      uVar1 = 0x1fffffff;
      if ((uint64_t)p2 < 0x1fffffff) {
        uVar1 = p2 & 0xffffffff;
      }
      __ext_CArchive_Write(p0,p1,(int)uVar1 << 2);
      p1 = p1 + uVar1;
    }
  }
  else {
    for (; p2 != 0; p2 = p2 - uVar1) {
      uVar1 = 0x1fffffff;
      if ((uint64_t)p2 < 0x1fffffff) {
        uVar1 = p2 & 0xffffffff;
      }
      __ext_CArchive_Read(p0,p1,(int)uVar1 << 2);
      p1 = p1 + uVar1;
    }
  }
  return;
}
// void * __cdecl operator_new(__uint64 param_1, void * param_2)
// address 18002c750
void * param_2_316(uint64_t p0, void * p1) {
                    /* 0x2c750  1072  
                       0x2c750  1080   */
  return p1;
}
// void * __thiscall `scalar_deleting_destructor'(CArray<LoadArrayObjType,LoadArrayObjType_const&*> * this, uint param_1)
// address 18002c760
void * param_1_337(uint8_t * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
  }
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall CheckCount(CArchive * this)
// address 18002c7d0
void self_419(CArchive * p0) {
                    /* 0x2c7d0  1779   */
  if (0x3ffffffd < *(uint32_t *)(p0 + 0x50)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowArchiveException(5,*(uint16_t **)(p0 + 0x18));
  }
  return;
}
// uint __thiscall GetObjectSchema(CArchive * this)
// address 18002c980
uint32_t self_420(CArchive * p0) {
  uint32_t uVar1;
  
                    /* 0x2c980  3611   */
  uVar1 = *(uint32_t *)(p0 + 0x10);
  *(uint32_t *)(p0 + 0x10) = 0xffffffff;
  return uVar1;
}
// __int64 __thiscall GetUpperBound(CPtrArray * this)
// address 18002c990
int64_t self_421(CPtrArray * p0) {
                    /* 0x2c990  4085   */
  return *(int64_t *)(p0 + 0x10) + -1;
}
// void __thiscall InsertAt(CArray<LoadArrayObjType,LoadArrayObjType_const&*> * this, __int64 param_1, LoadArrayObjType * param_2, __int64 param_3)
// address 18002c9a0
void param_3_68(uint8_t * p0, int64_t p1, LoadArrayObjType * p2, int64_t p3) {
  int64_t lVar1;
  
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  if (p1 < lVar1) {
    __ext_SetSize(p0,lVar1 + 1,-1);
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + (p1 + 1) * 4),
            (void *)(*(int64_t *)(p0 + 8) + p1 * 4),(lVar1 - p1) * 4);
    __ext_ConstructElements
              ((LoadArrayObjType *)(*(int64_t *)(p0 + 8) + p1 * 4),1);
  }
  else {
    __ext_SetSize(p0,p1 + 1,-1);
  }
  *(LoadArrayObjType *)(*(int64_t *)(p0 + 8) + p1 * 4) = *p2;
  return;
}
// STUBBED: void __thiscall MapObject(CArchive * this, CObject * param_1)
// address 18002ca50
void param_1_338(...) { }
// STUBBED: CRuntimeClass * __thiscall ReadClass(CArchive * this, CRuntimeClass * param_1, uint * param_2, ulong * param_3)
// address 18002cc20
CRuntimeClass * param_3_69(...) { return {}; }
// STUBBED: CObject * __thiscall ReadObject(CArchive * this, CRuntimeClass * param_1)
// address 18002ceb0
CObject * param_1_339(...) { return {}; }
// void __thiscall Serialize(CArray<LoadArrayObjType,LoadArrayObjType_const&*> * this, CArchive * param_1)
// address 18002d0a0
void param_1_340(uint8_t * p0, CArchive * p1) {
  uint64_t __ext__Var1;
  
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_CArchive_WriteCount(p1,*(uint64_t *)(p0 + 0x10));
  }
  else {
    __ext__Var1 = __ext_CArchive_ReadCount(p1);
    __ext_SetSize(p0,__ext__Var1,-1);
  }
  __ext_SerializeElements
            (p1,*(LoadArrayObjType **)(p0 + 8),*(int64_t *)(p0 + 0x10));
  return;
}
// STUBBED: void __thiscall SerializeClass(CArchive * this, CRuntimeClass * param_1)
// address 18002d100
void param_1_341(...) { }
// STUBBED: void __thiscall SetPermanent(CHandleMap * this, void * param_1, CObject * param_2)
// address 18002d120
void param_2_319(...) { }
// void __thiscall SetAt(CObArray * this, __int64 param_1, CObject * param_2)
// address 18002d140
void param_2_320(CObArray * p0, int64_t p1, CObject * p2) {
                    /* 0x2d140  6214  
                       0x2d140  6215   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(CObject **)(*(int64_t *)(p0 + 8) + p1 * 8) = p2;
  return;
}
// void __thiscall SetSize(CArray<LoadArrayObjType,LoadArrayObjType_const&*> * this, __int64 param_1, __int64 param_2)
// address 18002d16c
void param_2_321(uint8_t * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  LoadArrayObjType *__ext_pLVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext_pvVar5;
  uint64_t uVar6;
  
  if (p1 < 0) goto LAB_18002d2e2;
  if (-1 < p2) {
    *(int64_t *)(p0 + 0x20) = p2;
  }
  __ext_pvVar5 = *(void **)(p0 + 8);
  if (p1 == 0) {
    if (__ext_pvVar5 != (void *)0x0) {
      __ext_free(__ext_pvVar5);
      *(uint64_t *)(p0 + 8) = 0;
    }
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    if (__ext_pvVar5 == (void *)0x0) {
      if (0x3fffffffffffffff < (uint64_t)p1) {
LAB_18002d2e2:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      __ext_pLVar2 = __ext_operator_new(p1 << 2);
      *(LoadArrayObjType **)(p0 + 8) = __ext_pLVar2;
      __ext_ConstructElements(__ext_pLVar2,p1);
      *(int64_t *)(p0 + 0x18) = p1;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x18);
      if (lVar1 < p1) {
        lVar4 = *(int64_t *)(p0 + 0x20);
        if (*(int64_t *)(p0 + 0x20) == 0) {
          lVar3 = *(int64_t *)(p0 + 0x10) / 8;
          lVar4 = 4;
          if ((3 < lVar3) && (lVar4 = lVar3, 0x400 < lVar3)) {
            lVar4 = 0x400;
          }
        }
        uVar6 = p1;
        if (p1 < lVar4 + lVar1) {
          uVar6 = lVar4 + lVar1;
        }
        if ((lVar1 <= (int64_t)uVar6) && (uVar6 < 0x4000000000000000)) {
          __ext_pvVar5 = __ext_operator_new(uVar6 << 2);
          __ext_memcpy(__ext_pvVar5,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 2);
          __ext_ConstructElements
                    ((LoadArrayObjType *)((int64_t)__ext_pvVar5 + *(int64_t *)(p0 + 0x10) * 4),
                     p1 - *(int64_t *)(p0 + 0x10));
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext_pvVar5;
          *(int64_t *)(p0 + 0x10) = p1;
          *(uint64_t *)(p0 + 0x18) = uVar6;
          return;
        }
        goto LAB_18002d2e2;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_ConstructElements
                  ((LoadArrayObjType *)((int64_t)__ext_pvVar5 + lVar1 * 4),p1 - lVar1);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}
// STUBBED: void __thiscall WriteClass(CArchive * this, CRuntimeClass * param_1)
// address 18002d2f0
void param_1_342(...) { }
// STUBBED: void __thiscall WriteObject(CArchive * this, CObject * param_1)
// address 18002d3d0
void param_1_343(...) { }
// undefined __thiscall CArchiveException(CArchiveException * this, int param_1, ushort * param_2)
// address 18002d4b0
CArchiveException * param_2_322(CArchiveException * p0, int p1, uint16_t * p2) {
                    /* 0x2d4b0  293   */
  *(uint32_t *)(p0 + 8) = 1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(int *)(p0 + 0x10) = p1;
  __ext_CString_operator=((CString *)(p0 + 0x18),p2);
  return p0;
}
// void __thiscall ~CArchiveException(CArchiveException * this)
// address 18002d520
void self_422(CArchiveException * p0) {
                    /* 0x2d520  816   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void * __thiscall `vector_deleting_destructor'(CArchiveException * this, uint param_1)
// address 18002d560
void * param_1_344(CArchiveException * p0, uint32_t p1) {
  ~CArchiveException(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// noreturn void __cdecl AfxThrowArchiveException(int param_1, ushort * param_2)
// address 18002d5a0
void param_2_325(int p0, uint16_t * p1) {
  uint64_t local_res18;
  CArchiveException *local_res20;
  
                    /* 0x2d5a0  1557   */
  local_res20 = __ext_operator_new(0x20);
  local_res18 = 0;
  if (local_res20 != (CArchiveException *)0x0) {
    local_res18 = __ext_CArchiveException_CArchiveException(local_res20,p0,p1);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_res18,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCArchiveException__));
}
// int __thiscall GetErrorMessage(CArchiveException * this, ushort * param_1, uint param_2, uint * param_3)
// address 18002d610
int param_3_70(CArchiveException * p0, uint16_t * p1, uint32_t p2, uint32_t * p3) {
  int iVar1;
  uint32_t __ext_in_register_00000084;
  uint16_t * __ext_lpBuffer;
  int64_t local_res10;
  uint16_t *local_28;
  uint16_t *local_20;
  uint64_t local_18;
  
                    /* 0x2d610  3219   */
  __ext_lpBuffer = (uint16_t *)CONCAT44(__ext_in_register_00000084,p2);
  local_18 = 0xfffffffffffffffe;
  if (p1 == (uint16_t *)0x0) {
    iVar1 = 0;
  }
  else {
    if (p3 != (uint32_t *)0x0) {
      *p3 = *(int *)(p0 + 0x10) + 0xf1b0;
    }
    local_28 = (uint16_t *)__ext__afxPchNil;
    __ext_CString_CString((CString *)&local_res10,(CString *)(p0 + 0x18));
    if (*(int *)(local_res10 + -8) == 0) {
      __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_res10,0xf006,__ext_lpBuffer,(int)p3);
    }
    __ext_AfxFormatStrings((CString *)&local_28,*(int *)(p0 + 0x10) + 0xf1b0,&local_20,1);
    __ext_wcscpy_s((uint16_t *)p1,(uint64_t)p2,local_28);
    __ext_CString_CString((CString *)&local_res10);
    __ext_CString_CString((CString *)&local_28);
    iVar1 = 1;
  }
  return iVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CArchiveException * this)
// address 18002d730
CRuntimeClass * self_423(CArchiveException * p0) {
                    /* 0x2d730  3737   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCArchiveException);
}
// undefined __thiscall CArchiveStream(CArchiveStream * this, CArchive * param_1)
// address 18002d740
CArchiveStream * param_1_345(CArchiveStream * p0, CArchive * p1) {
                    /* 0x2d740  295   */
  *(CArchive **)(p0 + 8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// STUBBED: long __thiscall QueryInterface(CArchiveStream * this, _GUID * param_1, void * * param_2)
// address 18002d760
long param_2_329(...) { return {}; }
// long __thiscall Read(CArchiveStream * this, void * param_1, ulong param_2, ulong * param_3)
// address 18002d7e0
long param_3_71(CArchiveStream * p0, void * p1, uint32_t p2, uint32_t * p3) {
  uint32_t uVar1;
  
                    /* 0x2d7e0  5805   */
  uVar1 = __ext_CArchive_Read(*(CArchive **)(p0 + 8),p1,p2);
  if (p3 != (uint32_t *)0x0) {
    *p3 = uVar1;
  }
  return 0;
}
// STUBBED: long __thiscall Seek(CArchiveStream * this, _LARGE_INTEGER param_1, ulong param_2, _ULARGE_INTEGER * param_3)
// address 18002d840
long param_3_72(...) { return {}; }
// long __thiscall Write(CArchiveStream * this, void * param_1, ulong param_2, ulong * param_3)
// address 18002d900
long param_3_73(CArchiveStream * p0, void * p1, uint32_t p2, uint32_t * p3) {
                    /* 0x2d900  6822   */
  __ext_CArchive_Write(*(CArchive **)(p0 + 8),p1,p2);
  if (p3 != (uint32_t *)0x0) {
    *p3 = p2;
  }
  return 0;
}
// _func_int___uint64 * __cdecl AfxGetNewHandler(void)
// address 18002d970
uint8_t * AfxGetNewHandler(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x2d970  1465   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  return *(uint8_t **)(__ext_pAVar2 + 0x50);
}
// int __cdecl AfxNewHandler(__uint64 param_1)
// address 18002d9a0
int param_1_346(uint64_t p0) {
                    /* 0x2d9a0  1500   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowMemoryException();
}
// _func_int___uint64 * __cdecl AfxSetNewHandler(_func_int___uint64 * param_1)
// address 18002d9b0
uint8_t * param_1_347(uint8_t * p0) {
  uint8_t *__ext_p_Var1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  
                    /* 0x2d9b0  1545   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  __ext_p_Var1 = *(uint8_t **)(__ext_pAVar3 + 0x50);
  *(uint8_t **)(__ext_pAVar3 + 0x50) = p0;
  return __ext_p_Var1;
}
// void __cdecl AfxAbort(void)
// address 18002d9f0
void AfxAbort(void) {
                    /* 0x2d9f0  1399   */
  AfxWinTerm();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_abort();
}
// undefined __thiscall CFile(CFile * this, ushort * param_1, uint param_2)
// address 18002da10
CFile * param_2_333(CFile * p0, uint16_t * p1, uint32_t p2) {
  int iVar1;
  CFileException local_30 [16];
  int local_20;
  long local_1c;
  uint16_t *local_18;
  
                    /* 0x2da10  370   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  __ext_CFileException_CFileException(local_30,0,-1,(uint16_t *)0x0);
  iVar1 = __ext_Open(p0,p1,p2,local_30);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(local_20,local_1c,local_18);
  }
  __ext_CFileException_CFileException(local_30);
  return p0;
}
// undefined __thiscall CFile(CFile * this, __int64 param_1)
// address 18002dae0
CFile * param_1_348(CFile * p0, int64_t p1) {
                    /* 0x2dae0  369   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(int64_t *)(p0 + 8) = p1;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CFileException * this, uint param_1)
// address 18002db10
void * param_1_349(CFileException * p0, uint32_t p1) {
  ~CFileException(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall Abort(CFile * this)
// address 18002db50
void self_424(CFile * p0) {
                    /* 0x2db50  1297   */
  if (*(void * *)(p0 + 8) != (void *)0xffffffffffffffff) {
    __ext_CloseHandle(*(void * *)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  }
  __ext_CString_Empty((CString *)(p0 + 0x18));
  return;
}
// int __cdecl AfxGetInProcServer(ushort * param_1, CString * param_2)
// address 18002db90
int param_2_337(uint16_t * p0, CString * p1) {
  LSTATUS __ext_LVar1;
  uint16_t *__ext_lpData;
  uint32_t uVar2;
  uint32_t local_res18 [2];
  uint32_t local_res20 [2];
  void * local_38;
  void * local_30;
  void * local_28 [2];
  
                    /* 0x2db90  1458   */
  uVar2 = 0;
  local_28[0] = (void *)0x0;
  __ext_lpData = __ext_CString_GetBuffer(p1,0x104);
  local_res18[0] = 0x208;
  local_res20[0] = 0;
  __ext_LVar1 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,L"CLSID",0,0x20019,local_28);
  if (__ext_LVar1 == 0) {
    local_30 = (void *)0x0;
    __ext_LVar1 = __ext_RegOpenKeyExW(local_28[0],(uint16_t *)p0,0,0x20019,&local_30);
    if (__ext_LVar1 == 0) {
      local_38 = (void *)0x0;
      __ext_LVar1 = __ext_RegOpenKeyExW(local_30,L"InProcServer32",0,0x20019,&local_38);
      if (__ext_LVar1 == 0) {
        __ext_LVar1 = __ext_RegQueryValueExW(local_38,L"",(LPDWORD)0x0,local_res20,(LPBYTE)__ext_lpData,local_res18);
        uVar2 = (uint32_t)(__ext_LVar1 == 0);
        __ext_RegCloseKey(local_38);
      }
      __ext_RegCloseKey(local_30);
    }
    __ext_RegCloseKey(local_28[0]);
  }
  __ext_CString_ReleaseBuffer(p1,-1);
  return uVar2;
}
// void __cdecl AfxGetModuleShortFileName(HINSTANCE__ * param_1, CString * param_2)
// address 18002dcf0
void param_2_338(uint8_t * p0, CString * p1) {
  uint32_t __ext_DVar1;
  uint16_t * __ext_lpszShortPath;
  uint8_t __ext_auStack_248 [32];
  uint16_t local_228 [264];
  uint64_t local_18;
  
                    /* 0x2dcf0  1462   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_248;
  __ext_GetModuleFileNameW(p0,local_228,0x104);
  __ext_lpszShortPath = (uint16_t *)__ext_CString_GetBuffer(p1,0x104);
  __ext_DVar1 = __ext_GetShortPathNameW(local_228,__ext_lpszShortPath,0x104);
  if (__ext_DVar1 == 0) {
    __ext_CString_operator=(p1,(uint16_t *)local_228);
  }
  __ext_CString_ReleaseBuffer(p1,-1);
  return;
}
// CString __cdecl AfxStringFromCLSID(_GUID * param_1)
// address 18002dd90
uint8_t * param_1_350(uint8_t * p0) {
  int64_t __ext_in_RDX;
  uint8_t __ext_auStack_2a8 [32];
  uint32_t local_288;
  uint32_t local_280;
  uint32_t local_278;
  uint32_t local_270;
  uint32_t local_268;
  uint32_t local_260;
  uint32_t local_258;
  uint32_t local_250;
  uint32_t local_248;
  uint32_t local_240;
  uint8_t *local_238;
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0x2dd90  1552   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2a8;
  local_240 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 0xf);
  local_248 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 0xe);
  local_250 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 0xd);
  local_258 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 0xc);
  local_260 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 0xb);
  local_268 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 10);
  local_270 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 9);
  local_278 = (uint32_t)*(uint8_t *)(__ext_in_RDX + 8);
  local_280 = (uint32_t)*(uint16_t *)(__ext_in_RDX + 6);
  local_288 = (uint32_t)*(uint16_t *)(__ext_in_RDX + 4);
  local_238 = p0;
  __ext_swprintf_s(local_228,0x100,L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}");
  __ext_CString_CString((CString *)p0,(uint16_t *)local_228);
  return p0;
}
// long __thiscall CreateInstance(AFX_COM * this, _GUID * param_1, IUnknown * param_2, _GUID * param_3, void * * param_4)
// address 18002de90
long param_4_235(AFX_COM * p0, uint8_t * p1, IUnknown * p2, uint8_t * p3, void ** p4) {
  long lVar1;
  void *local_18 [2];
  
                    /* 0x2de90  2196   */
  local_18[0] = (void *)0x0;
  if (p4 == (void **)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *p4 = (void *)0x0;
    lVar1 = __ext_GetClassObject(p0,p1,(uint8_t *)__mk_addr_of(__ext_IID_IClassFactory),local_18);
    if (-1 < lVar1) {
      if (local_18[0] == (void *)0x0) {
        lVar1 = -0x7fffbffd;
      }
      else {
        lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_18[0],p2,p3,p4);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
  }
  return lVar1;
}
// CFile * __thiscall Duplicate(CFile * this)
// address 18002df30
CFile * self_425(CFile * p0) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  void * __ext_hTargetProcessHandle;
  void * __ext_hSourceProcessHandle;
  CFile *__ext_pCVar3;
  void * local_res8;
  CFile *local_res10;
  
                    /* 0x2df30  2613   */
  local_res10 = __ext_operator_new(0x20);
  if (local_res10 == (CFile *)0x0) {
    __ext_pCVar3 = (CFile *)0x0;
  }
  else {
    *(uint8_t ***)local_res10 = __ext__vftable_;
    *(uint8_t **)(local_res10 + 0x18) = __ext__afxPchNil;
    *(uint64_t *)(local_res10 + 8) = 0xffffffffffffffff;
    *(uint32_t *)(local_res10 + 0x10) = 0;
    __ext_pCVar3 = local_res10;
  }
  __ext_hTargetProcessHandle = __ext_GetCurrentProcess();
  __ext_hSourceProcessHandle = __ext_GetCurrentProcess();
  __ext_BVar1 = __ext_DuplicateHandle(__ext_hSourceProcessHandle,*(void * *)(p0 + 8),__ext_hTargetProcessHandle,
                          &local_res8,0,0,2);
  if (__ext_BVar1 == 0) {
    if (__ext_pCVar3 != (CFile *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
    }
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  *(void * *)(__ext_pCVar3 + 8) = local_res8;
  *(uint32_t *)(__ext_pCVar3 + 0x10) = *(uint32_t *)(p0 + 0x10);
  return __ext_pCVar3;
}
// void __thiscall Flush(CFile * this)
// address 18002e020
void self_426(CFile * p0) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  
                    /* 0x2e020  2829   */
  if (*(void * *)(p0 + 8) != (void *)0xffffffffffffffff) {
    __ext_BVar1 = __ext_FlushFileBuffers(*(void * *)(p0 + 8));
    if (__ext_BVar1 == 0) {
      __ext_DVar2 = __ext_GetLastError();
      __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
    }
  }
  return;
}
// long __thiscall GetClassObject(AFX_COM * this, _GUID * param_1, _GUID * param_2, void * * param_3)
// address 18002e060
long param_3_74(AFX_COM * p0, uint8_t * p1, uint8_t * p2, void ** p3) {
  int iVar1;
  long lVar2;
  void * __ext_hModule;
  FARPROC __ext_pFVar3;
  uint16_t * local_res20;
  __Opaque local_18;
  
  local_18.Data4[0] = 0xfe;
  local_18.Data4[1] = 0xff;
  local_18.Data4[2] = 0xff;
  local_18.Data4[3] = 0xff;
  local_18.Data4[4] = 0xff;
  local_18.Data4[5] = 0xff;
  local_18.Data4[6] = 0xff;
  local_18.Data4[7] = 0xff;
                    /* 0x2e060  3018   */
  *p3 = (void *)0x0;
  __ext_AfxStringFromCLSID(&local_18);
  local_res20 = (uint16_t *)__ext__afxPchNil;
  iVar1 = __ext_AfxGetInProcServer((uint16_t *)local_18._0_8_,(CString *)&local_res20);
  if (iVar1 != 0) {
    __ext_hModule = __ext_LoadLibraryW(local_res20);
    if (__ext_hModule != (void *)0x0) {
      __ext_pFVar3 = __ext_GetProcAddress(__ext_hModule,"DllGetClassObject");
      if (__ext_pFVar3 == (FARPROC)0x0) {
        lVar2 = -0x7ffbfe07;
      }
      else {
        lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3);
      }
      goto LAB_18002e0fe;
    }
  }
  lVar2 = -0x7ffbfeac;
LAB_18002e0fe:
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_CString((CString *)&local_18);
  return lVar2;
}
// short __cdecl GetFileTitle(ushort * param_1, ushort * param_2, ushort param_3)
// address 18002e150
short param_3_75(uint16_t * p0, uint16_t * p1, uint16_t p2) {
  short sVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002e150. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x2e150  3265   */
  sVar1 = __ext_GetFileTitleW((uint16_t *)p0,(uint16_t *)p1,p2);
  return sVar1;
}
// ulong __thiscall GetPosition(CFile * this)
// address 18002e170
uint32_t self_427(CFile * p0) {
  uint32_t __ext_DVar1;
  uint32_t __ext_DVar2;
  
                    /* 0x2e170  3662   */
  __ext_DVar1 = __ext_SetFilePointer(*(void * *)(p0 + 8),0,(PLONG)0x0,1);
  if (__ext_DVar1 == 0xffffffff) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return __ext_DVar1;
}
// HWND__ * __thiscall GetSafeHwnd(CWnd * this)
// address 18002e1c0
uint8_t * self_428(CWnd * p0) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x2e1c0  3926   */
  __ext_pHVar1 = (uint8_t *)0x0;
  if (p0 != (CWnd *)0x0) {
    __ext_pHVar1 = *(uint8_t **)(p0 + 0x40);
  }
  return __ext_pHVar1;
}
// void __thiscall LockRange(CFile * this, ulong param_1, ulong param_2)
// address 18002e1e0
void param_2_341(CFile * p0, uint32_t p1, uint32_t p2) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  
                    /* 0x2e1e0  4491   */
  __ext_BVar1 = __ext_LockFile(*(void * *)(p0 + 8),p1,0,p2,0);
  if (__ext_BVar1 == 0) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return;
}
// void __cdecl Remove(ushort * param_1)
// address 18002e230
void param_1_351(uint16_t * p0) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  
                    /* 0x2e230  5905   */
  __ext_BVar1 = __ext_DeleteFileW((uint16_t *)p0);
  if (__ext_BVar1 == 0) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return;
}
// void __cdecl Rename(ushort * param_1, ushort * param_2)
// address 18002e270
void param_2_342(uint16_t * p0, uint16_t * p1) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  
                    /* 0x2e270  5975   */
  __ext_BVar1 = __ext_MoveFileW((uint16_t *)p0,(uint16_t *)p1);
  if (__ext_BVar1 == 0) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return;
}
// ulong __thiscall SeekToEnd(CFile * this)
// address 18002e2b0
uint32_t self_429(CFile * p0) {
  uint32_t uVar1;
  
                    /* 0x2e2b0  6120   */
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,2);
  return uVar1;
}
// void __thiscall SetFilePath(CFile * this, ushort * param_1)
// address 18002e2d0
void param_1_352(CFile * p0, uint16_t * p1) {
                    /* 0x2e2d0  6347   */
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CString_operator=((CString *)(p0 + 0x18),p1);
  return;
}
// void __thiscall SetLength(CFile * this, ulong param_1)
// address 18002e300
void param_1_353(CFile * p0, uint32_t p1) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  uint32_t __ext_in_register_00000014;
  
                    /* 0x2e300  6398   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT44(__ext_in_register_00000014,p1),0);
  __ext_BVar1 = __ext_SetEndOfFile(*(void * *)(p0 + 8));
  if (__ext_BVar1 == 0) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return;
}
// void __thiscall UnlockRange(CFile * this, ulong param_1, ulong param_2)
// address 18002e350
void param_2_343(CFile * p0, uint32_t p1, uint32_t p2) {
  uint8_t __ext_BVar1;
  uint32_t __ext_DVar2;
  
                    /* 0x2e350  6739   */
  __ext_BVar1 = __ext_UnlockFile(*(void * *)(p0 + 8),p1,0,p2,0);
  if (__ext_BVar1 == 0) {
    __ext_DVar2 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar2,(uint16_t *)0x0);
  }
  return;
}
// undefined __thiscall CStdioFile(CStdioFile * this, _iobuf * param_1)
// address 18002e3a0
CStdioFile * param_1_354(CStdioFile * p0, uint8_t * p1) {
  int __ext__FileHandle;
  uint64_t uVar1;
  
                    /* 0x2e3a0  616   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  if (p1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint8_t **)(p0 + 0x20) = p1;
  __ext__FileHandle = __ext__fileno(p1);
  uVar1 = __ext__get_osfhandle(__ext__FileHandle);
  *(uint64_t *)(p0 + 8) = uVar1 & 0xffffffff;
  return p0;
}
// undefined __thiscall CStdioFile(CStdioFile * this, ushort * param_1, uint param_2)
// address 18002e430
CStdioFile * param_2_345(CStdioFile * p0, uint16_t * p1, uint32_t p2) {
  int iVar1;
  CFileException local_30 [16];
  int local_20;
  long local_1c;
  uint16_t *local_18;
  
                    /* 0x2e430  617   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CFileException_CFileException(local_30,0,-1,(uint16_t *)0x0);
  iVar1 = __ext_Open(p0,p1,p2,local_30);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(local_20,local_1c,local_18);
  }
  __ext_CFileException_CFileException(local_30);
  return p0;
}
// undefined __thiscall CStdioFile(CStdioFile * this)
// address 18002e510
CStdioFile * self_430(CStdioFile * p0) {
                    /* 0x2e510  618   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CStdioFile(CStdioFile * this)
// address 18002e550
void self_431(CStdioFile * p0) {
                    /* 0x2e550  1038   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((*(int64_t *)(p0 + 0x20) != 0) && (*(int *)(p0 + 0x10) != 0)) {
    __ext_Close(p0);
  }
  __ext_CFile_CFile((CFile *)p0);
  return;
}
// void __thiscall Abort(CStdioFile * this)
// address 18002e5a0
void self_432(CStdioFile * p0) {
                    /* 0x2e5a0  1303   */
  if ((*(FILE **)(p0 + 0x20) != (FILE *)0x0) && (*(int *)(p0 + 0x10) != 0)) {
    __ext_fclose(*(FILE **)(p0 + 0x20));
  }
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  return;
}
// void __thiscall Close(CStdioFile * this)
// address 18002e5e0
void self_433(CStdioFile * p0) {
  uint16_t *__ext_puVar1;
  int iVar2;
  uint32_t *__ext_puVar3;
  
                    /* 0x2e5e0  1996   */
  iVar2 = 0;
  if (*(FILE **)(p0 + 0x20) != (FILE *)0x0) {
    iVar2 = __ext_fclose(*(FILE **)(p0 + 0x20));
  }
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  if (iVar2 != 0) {
    __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
    __ext_puVar3 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(0xd,*__ext_puVar3,__ext_puVar1);
  }
  return;
}
// void __thiscall Write(CGopherFile * this, void * param_1, uint param_2)
// address 18002e640
void param_2_348(CGopherFile * p0, void * p1, uint32_t p2) {
                    /* 0x2e640  1302  
                       0x2e640  2614  
                       0x2e640  2615  
                       0x2e640  2617  
                       0x2e640  2618  
                       0x2e640  3261  
                       0x2e640  3264  
                       0x2e640  3269  
                       0x2e640  3273  
                       0x2e640  3445  
                       0x2e640  3665  
                       0x2e640  3727  
                       0x2e640  4492  
                       0x2e640  4493  
                       0x2e640  4495  
                       0x2e640  4496  
                       0x2e640  5609  
                       0x2e640  6399  
                       0x2e640  6402  
                       0x2e640  6740  
                       0x2e640  6741  
                       0x2e640  6743  
                       0x2e640  6744  
                       0x2e640  6824  
                       0x2e640  6844   */
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowNotSupportedException();
}
// void __thiscall Flush(CStdioFile * this)
// address 18002e650
void self_434(CStdioFile * p0) {
  uint16_t *__ext_puVar1;
  int iVar2;
  uint32_t *__ext_puVar3;
  
                    /* 0x2e650  2835   */
  if (*(FILE **)(p0 + 0x20) != (FILE *)0x0) {
    iVar2 = __ext_fflush(*(FILE **)(p0 + 0x20));
    if (iVar2 != 0) {
      __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
      __ext_puVar3 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowFileException(0xd,*__ext_puVar3,__ext_puVar1);
    }
  }
  return;
}
// ulong __thiscall GetPosition(CStdioFile * this)
// address 18002e6a0
uint32_t self_435(CStdioFile * p0) {
  uint16_t *__ext_puVar1;
  uint32_t uVar2;
  uint32_t *__ext_puVar3;
  
                    /* 0x2e6a0  3666   */
  uVar2 = __ext_ftell(*(FILE **)(p0 + 0x20));
  if (uVar2 == 0xffffffff) {
    __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
    __ext_puVar3 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(6,*__ext_puVar3,__ext_puVar1);
  }
  return uVar2;
}
// int __thiscall Open(CStdioFile * this, ushort * param_1, uint param_2, CFileException * param_3)
// address 18002e6f0
int param_3_76(CStdioFile * p0, uint16_t * p1, uint32_t p2, CFileException * p3) {
  intptr_t __ext__OSFileHandle;
  int iVar1;
  FILE *__ext_pFVar2;
  uint32_t *__ext_puVar3;
  int64_t lVar4;
  char local_res10 [8];
  
                    /* 0x2e6f0  5610   */
  if (p1 == (uint16_t *)0x0) {
    return 0;
  }
  *(uint64_t *)(p0 + 0x20) = 0;
  iVar1 = __ext_CFile_Open((CFile *)p0,p1,p2 & 0xffffbfff,p3);
  if (iVar1 == 0) {
    return 0;
  }
  if ((p2 >> 0xc & 1) == 0) {
    if ((p2 & 1) == 0) {
      local_res10[0] = 'r';
      goto LAB_18002e753;
    }
    local_res10[0] = 'a';
LAB_18002e76c:
    lVar4 = 1;
    if ((p2 & 1) != 0) goto LAB_18002e781;
  }
  else {
    local_res10[0] = (-((p2 & 0x2000) != 0) & 0xeaU) + 0x77;
LAB_18002e753:
    if ((local_res10[0] != 'r') || ((p2 & 2) == 0)) {
      lVar4 = 1;
      if (local_res10[0] == 'r') goto LAB_18002e781;
      goto LAB_18002e76c;
    }
  }
  local_res10[1] = 0x2b;
  lVar4 = 2;
LAB_18002e781:
  local_res10[lVar4] = (-((p2 & 0x8000) != 0) & 0xeeU) + 0x74;
  if (3 < lVar4 + 1U) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext___report_rangecheckfailure();
  }
  __ext__OSFileHandle = *(intptr_t *)(p0 + 8);
  local_res10[lVar4 + 1] = '\0';
  iVar1 = __ext__open_osfhandle(__ext__OSFileHandle,~-(uint32_t)((p2 & 0x8000) != 0) & 0x4000);
  if (iVar1 != -1) {
    __ext_pFVar2 = __ext__fdopen(iVar1,local_res10);
    *(FILE **)(p0 + 0x20) = __ext_pFVar2;
  }
  if (*(int64_t *)(p0 + 0x20) != 0) {
    return 1;
  }
  if (p3 != (CFileException *)0x0) {
    __ext_puVar3 = __ext___doserrno();
    *(uint32_t *)(p3 + 0x14) = *__ext_puVar3;
    __ext_puVar3 = __ext___doserrno();
    iVar1 = __ext_CFileException_OsErrorToException(*__ext_puVar3);
    *(int *)(p3 + 0x10) = iVar1;
  }
  __ext_CFile_Abort((CFile *)p0);
  return 0;
}
// uint __thiscall Read(CStdioFile * this, void * param_1, uint param_2)
// address 18002e850
uint32_t param_2_349(CStdioFile * p0, void * p1, uint32_t p2) {
  uint16_t *__ext_puVar1;
  uint32_t uVar2;
  int iVar3;
  size_t sVar4;
  uint32_t *__ext_puVar5;
  
                    /* 0x2e850  5813   */
  if (p2 == 0) {
    uVar2 = 0;
  }
  else {
    if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    sVar4 = __ext_fread(p1,1,(uint64_t)p2,*(FILE **)(p0 + 0x20));
    if (((uint32_t)sVar4 == 0) && (iVar3 = __ext_feof(*(FILE **)(p0 + 0x20)), iVar3 == 0)) {
      __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
      __ext_puVar5 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowFileException(1,*__ext_puVar5,__ext_puVar1);
    }
    iVar3 = __ext_ferror(*(FILE **)(p0 + 0x20));
    uVar2 = (uint32_t)sVar4;
    if (iVar3 != 0) {
      __ext_clearerr(*(FILE **)(p0 + 0x20));
      __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
      __ext_puVar5 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowFileException(1,*__ext_puVar5,__ext_puVar1);
    }
  }
  return uVar2;
}
// int __thiscall ReadString(CStdioFile * this, CString * param_1)
// address 18002e930
int param_1_355(CStdioFile * p0, CString * p1) {
  int iVar1;
  uint16_t *__ext__Dst;
  uint16_t *__ext_pwVar2;
  uint16_t *__ext_puVar3;
  uint32_t *__ext_puVar4;
  
                    /* 0x2e930  5831   */
  __ext_CString_operator=(p1,__mk_addr_of(__ext_afxChNil));
  __ext__Dst = (uint16_t *)__ext_CString_GetBuffer(p1,0x80);
  while( true ) {
    __ext_pwVar2 = __ext_fgetws(__ext__Dst,0x81,*(FILE **)(p0 + 0x20));
    __ext_CString_ReleaseBuffer(p1,-1);
    if (__ext_pwVar2 == (uint16_t *)0x0) break;
    iVar1 = __ext_lstrlenW(__ext__Dst);
    if ((iVar1 < 0x80) || (__ext__Dst[iVar1 + -1] == L'\n')) goto LAB_18002ea1d;
    iVar1 = *(int *)(*(int64_t *)p1 + -8);
    __ext_puVar3 = __ext_CString_GetBuffer(p1,iVar1 + 0x80);
    __ext__Dst = (uint16_t *)(__ext_puVar3 + iVar1);
  }
  iVar1 = __ext_feof(*(FILE **)(p0 + 0x20));
  if (iVar1 == 0) {
    __ext_clearerr(*(FILE **)(p0 + 0x20));
    __ext_puVar3 = *(uint16_t **)(p0 + 0x18);
    __ext_puVar4 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(1,*__ext_puVar4,__ext_puVar3);
  }
LAB_18002ea1d:
  __ext_puVar3 = __ext_CString_GetBuffer(p1,0);
  iVar1 = *(int *)(*(int64_t *)p1 + -8);
  if ((iVar1 != 0) && (__ext_puVar3[(int64_t)iVar1 + -1] == 10)) {
    __ext_puVar3 = __ext_CString_GetBufferSetLength(p1,iVar1 + -1);
    if (__ext_puVar3 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
  }
  return (uint32_t)(__ext_pwVar2 != (uint16_t *)0x0);
}
// ushort * __thiscall ReadString(CStdioFile * this, ushort * param_1, uint param_2)
// address 18002ea80
uint16_t * param_2_350(CStdioFile * p0, uint16_t * p1, uint32_t p2) {
  uint16_t *__ext_puVar1;
  int iVar2;
  uint16_t *__ext_pwVar3;
  uint32_t *__ext_puVar4;
  
                    /* 0x2ea80  5832   */
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_pwVar3 = __ext_fgetws((uint16_t *)p1,p2,*(FILE **)(p0 + 0x20));
  if (__ext_pwVar3 == (uint16_t *)0x0) {
    iVar2 = __ext_feof(*(FILE **)(p0 + 0x20));
    if (iVar2 == 0) {
      __ext_clearerr(*(FILE **)(p0 + 0x20));
      __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
      __ext_puVar4 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowFileException(1,*__ext_puVar4,__ext_puVar1);
    }
  }
  return (uint16_t *)__ext_pwVar3;
}
// long __thiscall Seek(CStdioFile * this, long param_1, uint param_2)
// address 18002eb20
long param_2_351(CStdioFile * p0, long p1, uint32_t p2) {
  uint16_t *__ext_puVar1;
  int iVar2;
  long lVar3;
  uint32_t *__ext_puVar4;
  
                    /* 0x2eb20  6119   */
  iVar2 = __ext_fseek(*(FILE **)(p0 + 0x20),p1,p2);
  if (iVar2 != 0) {
    __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
    __ext_puVar4 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(9,*__ext_puVar4,__ext_puVar1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002eb66. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  lVar3 = __ext_ftell(*(FILE **)(p0 + 0x20));
  return lVar3;
}
// void __thiscall Write(CStdioFile * this, void * param_1, uint param_2)
// address 18002eb80
void param_2_352(CStdioFile * p0, void * p1, uint32_t p2) {
  uint16_t *__ext_puVar1;
  size_t sVar2;
  uint32_t *__ext_puVar3;
  
                    /* 0x2eb80  6830   */
  if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  sVar2 = __ext_fwrite(p1,1,(uint64_t)p2,*(FILE **)(p0 + 0x20));
  if (sVar2 != p2) {
    __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
    __ext_puVar3 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(1,*__ext_puVar3,__ext_puVar1);
  }
  return;
}
// void __thiscall WriteString(CStdioFile * this, ushort * param_1)
// address 18002ebf0
void param_1_356(CStdioFile * p0, uint16_t * p1) {
  uint16_t *__ext_puVar1;
  int iVar2;
  uint32_t *__ext_puVar3;
  
                    /* 0x2ebf0  6846   */
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar2 = __ext_fputws((uint16_t *)p1,*(FILE **)(p0 + 0x20));
  if (iVar2 == 0xffff) {
    __ext_puVar1 = *(uint16_t **)(p0 + 0x18);
    __ext_puVar3 = __ext___doserrno();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(0xd,*__ext_puVar3,__ext_puVar1);
  }
  return;
}
// undefined __thiscall CMemFile(CMemFile * this, uint param_1)
// address 18002ec50
CMemFile * param_1_357(CMemFile * p0, uint32_t p1) {
                    /* 0x2ec50  429   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x20) = p1;
  *(uint64_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint32_t *)(p0 + 0x38) = 1;
  return p0;
}
// undefined __thiscall CMemFile(CMemFile * this, uchar * param_1, uint param_2, uint param_3)
// address 18002eca0
CMemFile * param_3_77(CMemFile * p0, uchar * p1, uint32_t p2, uint32_t p3) {
                    /* 0x2eca0  430   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((p1 == (uchar *)0x0) && (p2 != 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint32_t *)(p0 + 0x20) = p3;
  *(uint32_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x28) = p2;
  if (p3 != 0) {
    p2 = 0;
  }
  *(uint32_t *)(p0 + 0x2c) = p2;
  *(uchar **)(p0 + 0x30) = p1;
  *(uint32_t *)(p0 + 0x38) = 0;
  return p0;
}
// void __thiscall ~CMemFile(CMemFile * this)
// address 18002ed30
void self_436(CMemFile * p0) {
                    /* 0x2ed30  924   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x30) != 0) {
    __ext_Close(p0);
  }
  *(uint32_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  __ext_CFile_CFile((CFile *)p0);
  return;
}
// void __thiscall Abort(CMemFile * this)
// address 18002ed80
void self_437(CMemFile * p0) {
                    /* 0x2ed80  1299   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// uchar * __thiscall Alloc(CMemFile * this, ulong param_1)
// address 18002eda0
uchar * param_1_358(CMemFile * p0, uint32_t p1) {
  uchar *__ext_puVar1;
  
                    /* 0x2eda0  1590   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002eda2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_puVar1 = __ext_malloc((uint64_t)p1);
  return __ext_puVar1;
}
// void __thiscall Attach(CMemFile * this, uchar * param_1, uint param_2, uint param_3)
// address 18002edc0
void param_3_78(CMemFile * p0, uchar * p1, uint32_t p2, uint32_t p3) {
                    /* 0x2edc0  1649   */
  if ((p1 == (uchar *)0x0) && (p2 != 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint32_t *)(p0 + 0x28) = p2;
  *(uint32_t *)(p0 + 0x20) = p3;
  if (p3 != 0) {
    p2 = 0;
  }
  *(uint32_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x2c) = p2;
  *(uchar **)(p0 + 0x30) = p1;
  *(uint32_t *)(p0 + 0x38) = 0;
  return;
}
// void __thiscall Close(CMemFile * this)
// address 18002ee00
void self_438(CMemFile * p0) {
                    /* 0x2ee00  1987   */
  *(uint32_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  if ((*(int64_t *)(p0 + 0x30) != 0) && (*(int *)(p0 + 0x38) != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(p0 + 0x30) = 0;
  return;
}
// uchar * __thiscall Detach(CMemFile * this)
// address 18002ee50
uchar * self_439(CMemFile * p0) {
  uchar *__ext_puVar1;
  
                    /* 0x2ee50  2465   */
  __ext_puVar1 = *(uchar **)(p0 + 0x30);
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x24) = 0;
  return __ext_puVar1;
}
// void __thiscall Free(CMemFile * this, uchar * param_1)
// address 18002ee70
void param_1_359(CMemFile * p0, uchar * p1) {
                    /* 0x2ee70  2864   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002ee73. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_free(p1);
  return;
}
// uint __thiscall GetBufferPtr(CMemFile * this, uint param_1, uint param_2, void * * param_3, void * * param_4)
// address 18002ee90
uint32_t param_4_236(CMemFile * p0, uint32_t p1, uint32_t p2, void ** p3, void ** p4) {
  int iVar1;
  int64_t lVar2;
  uint32_t uVar3;
  void *__ext_pvVar4;
  
                    /* 0x2ee90  2978   */
  if (p1 == 3) {
    uVar3 = 1;
  }
  else {
    if (p1 == 2) {
      *(uint32_t *)(p0 + 0x24) = *(int *)(p0 + 0x24) + p2;
      if (*(uint32_t *)(p0 + 0x2c) < *(uint32_t *)(p0 + 0x24)) {
        *(uint32_t *)(p0 + 0x2c) = *(uint32_t *)(p0 + 0x24);
      }
    }
    else if ((p3 != (void **)0x0) && (p4 != (void **)0x0)) {
      if ((p1 == 1) && (*(uint32_t *)(p0 + 0x28) < *(int *)(p0 + 0x24) + p2)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      *p3 = (void *)((uint64_t)*(uint32_t *)(p0 + 0x24) + *(int64_t *)(p0 + 0x30));
      iVar1 = *(int *)(p0 + 0x24);
      if (p1 == 1) {
        uVar3 = *(uint32_t *)(p0 + 0x28);
        if (iVar1 + p2 <= *(uint32_t *)(p0 + 0x28)) {
          uVar3 = iVar1 + p2;
        }
        __ext_pvVar4 = (void *)((uint64_t)uVar3 + *(int64_t *)(p0 + 0x30));
        *p4 = __ext_pvVar4;
      }
      else {
        if (p2 == 0xffffffff) {
          p2 = *(int *)(p0 + 0x28) - iVar1;
        }
        uVar3 = *(uint32_t *)(p0 + 0x2c);
        if (iVar1 + p2 <= *(uint32_t *)(p0 + 0x2c)) {
          uVar3 = iVar1 + p2;
        }
        lVar2 = *(int64_t *)(p0 + 0x30);
        *p4 = (void *)((uint64_t)uVar3 + lVar2);
        *(int *)(p0 + 0x24) =
             *(int *)(p0 + 0x24) + ((int)(void *)((uint64_t)uVar3 + lVar2) - *(int *)p3);
        __ext_pvVar4 = *p4;
      }
      return (int)__ext_pvVar4 - *(int *)p3;
    }
    uVar3 = 0;
  }
  return uVar3;
}
// ulong __thiscall GetPosition(CMemFile * this)
// address 18002ef80
uint32_t self_440(CMemFile * p0) {
                    /* 0x2ef80  3663   */
  return *(uint32_t *)(p0 + 0x24);
}
// void __thiscall GrowFile(CMemFile * this, ulong param_1)
// address 18002ef90
void param_1_360(CMemFile * p0, uint32_t p1) {
  int64_t lVar1;
  uint32_t uVar2;
  
                    /* 0x2ef90  4141   */
  uVar2 = *(uint32_t *)(p0 + 0x28);
  if (p1 <= uVar2) {
    return;
  }
  if (*(int *)(p0 + 0x20) != 0) {
    do {
      uVar2 = uVar2 + *(int *)(p0 + 0x20);
    } while (uVar2 < p1);
    if (*(int64_t *)(p0 + 0x30) == 0) {
      lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar2);
    }
    else {
      lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(int64_t *)(p0 + 0x30),uVar2);
    }
    if (lVar1 != 0) {
      *(int64_t *)(p0 + 0x30) = lVar1;
      *(uint32_t *)(p0 + 0x28) = uVar2;
      return;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowMemoryException();
}
// uchar * __thiscall Memcpy(CMemFile * this, uchar * param_1, uchar * param_2, uint param_3)
// address 18002f010
uchar * param_3_79(CMemFile * p0, uchar * p1, uchar * p2, uint32_t p3) {
                    /* 0x2f010  4546   */
  __ext_memcpy(p1,p2,(uint64_t)p3);
  return p1;
}
// uint __thiscall Read(CMemFile * this, void * param_1, uint param_2)
// address 18002f040
uint32_t param_2_354(CMemFile * p0, void * p1, uint32_t p2) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x2f040  5810   */
  if (p2 != 0) {
    if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    uVar1 = *(uint32_t *)(p0 + 0x24);
    uVar2 = *(uint32_t *)(p0 + 0x2c);
    if (uVar1 <= uVar2) {
      if (uVar2 < uVar1 + p2) {
        p2 = uVar2 - uVar1;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (p0,p1,(uint64_t)uVar1 + *(int64_t *)(p0 + 0x30),p2);
      *(uint32_t *)(p0 + 0x24) = *(int *)(p0 + 0x24) + p2;
      return p2;
    }
  }
  return 0;
}
// uchar * __thiscall Realloc(CMemFile * this, uchar * param_1, ulong param_2)
// address 18002f0c0
uchar * param_2_355(CMemFile * p0, uchar * p1, uint32_t p2) {
  uchar *__ext_puVar1;
  
                    /* 0x2f0c0  5834   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002f0c6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_puVar1 = __ext_realloc(p1,(uint64_t)p2);
  return __ext_puVar1;
}
// long __thiscall Seek(CMemFile * this, long param_1, uint param_2)
// address 18002f0e0
long param_2_356(CMemFile * p0, long p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x2f0e0  6116   */
  iVar1 = *(int *)(p0 + 0x24);
  if (p2 != 0) {
    if (p2 != 1) {
      if ((p2 != 2) || (0 < p1)) {
        return -1;
      }
      iVar1 = *(int *)(p0 + 0x2c);
    }
    p1 = iVar1 + p1;
  }
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(9,-1,(uint16_t *)0x0);
  }
  if (*(uint32_t *)(p0 + 0x2c) < (uint32_t)p1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  }
  *(long *)(p0 + 0x24) = p1;
  return p1;
}
// void __thiscall SetLength(CMemFile * this, ulong param_1)
// address 18002f160
void param_1_361(CMemFile * p0, uint32_t p1) {
                    /* 0x2f160  6400   */
  if (*(uint32_t *)(p0 + 0x28) < p1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (p1 < *(uint32_t *)(p0 + 0x24)) {
    *(uint32_t *)(p0 + 0x24) = p1;
  }
  *(uint32_t *)(p0 + 0x2c) = p1;
  return;
}
// void __thiscall Write(CMemFile * this, void * param_1, uint param_2)
// address 18002f1b0
void param_2_357(CMemFile * p0, void * p1, uint32_t p2) {
  uint32_t uVar1;
  
                    /* 0x2f1b0  6827   */
  if (p2 != 0) {
    if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    uVar1 = *(uint32_t *)(p0 + 0x24);
    if (*(uint32_t *)(p0 + 0x28) < uVar1 + p2) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      uVar1 = *(uint32_t *)(p0 + 0x24);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,(uint64_t)uVar1 + *(int64_t *)(p0 + 0x30),p1,p2);
    *(uint32_t *)(p0 + 0x24) = *(int *)(p0 + 0x24) + p2;
    if (*(uint32_t *)(p0 + 0x2c) < *(uint32_t *)(p0 + 0x24)) {
      *(uint32_t *)(p0 + 0x2c) = *(uint32_t *)(p0 + 0x24);
    }
  }
  return;
}
// undefined __thiscall CSharedFile(CSharedFile * this, uint param_1, uint param_2)
// address 18002f250
CSharedFile * param_2_358(CSharedFile * p0, uint32_t p1, uint32_t p2) {
                    /* 0x2f250  596   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x20) = p2;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x38) = 1;
  *(uint32_t *)(p0 + 0x50) = 1;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint32_t *)(p0 + 0x40) = p1;
  *(uint64_t *)(p0 + 0x48) = 0;
  return p0;
}
// void __thiscall ~CSharedFile(CSharedFile * this)
// address 18002f2b0
void self_441(CSharedFile * p0) {
                    /* 0x2f2b0  1025   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x30) != 0) {
    __ext_CMemFile_Close((CMemFile *)p0);
  }
  __ext_CMemFile_CMemFile((CMemFile *)p0);
  return;
}
// uchar * __thiscall Alloc(CSharedFile * this, ulong param_1)
// address 18002f2f0
uchar * param_1_362(CSharedFile * p0, uint32_t p1) {
  HGLOBAL __ext_hMem;
  uchar *__ext_puVar1;
  
                    /* 0x2f2f0  1591   */
  __ext_hMem = __ext_GlobalAlloc(*(uint32_t *)(p0 + 0x40),(uint64_t)p1);
  *(HGLOBAL *)(p0 + 0x48) = __ext_hMem;
  if (__ext_hMem == (HGLOBAL)0x0) {
    return (uchar *)0x0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002f322. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_puVar1 = __ext_GlobalLock(__ext_hMem);
  return __ext_puVar1;
}
// void * __thiscall Detach(CSharedFile * this)
// address 18002f340
void * self_442(CSharedFile * p0) {
  HGLOBAL __ext_hMem;
  
                    /* 0x2f340  2472   */
  __ext_hMem = *(HGLOBAL *)(p0 + 0x48);
  __ext_GlobalUnlock(__ext_hMem);
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  return __ext_hMem;
}
// void __thiscall Free(CSharedFile * this, uchar * param_1)
// address 18002f390
void param_1_363(CSharedFile * p0, uchar * p1) {
                    /* 0x2f390  2865   */
  __ext_GlobalUnlock(*(HGLOBAL *)(p0 + 0x48));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002f3b2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_GlobalFree(*(HGLOBAL *)(p0 + 0x48));
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSharedFile * this)
// address 18002f3d0
CRuntimeClass * self_443(CSharedFile * p0) {
                    /* 0x2f3d0  3887   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSharedFile);
}
// uchar * __thiscall Realloc(CSharedFile * this, uchar * param_1, ulong param_2)
// address 18002f3e0
uchar * param_2_359(CSharedFile * p0, uchar * p1, uint32_t p2) {
  HGLOBAL __ext_hMem;
  uchar *__ext_puVar1;
  
                    /* 0x2f3e0  5835   */
  if (*(int *)(p0 + 0x50) != 0) {
    __ext_GlobalUnlock(*(HGLOBAL *)(p0 + 0x48));
    __ext_hMem = __ext_GlobalReAlloc(*(HGLOBAL *)(p0 + 0x48),(uint64_t)p2,*(uint32_t *)(p0 + 0x40));
    if (__ext_hMem != (HGLOBAL)0x0) {
      *(HGLOBAL *)(p0 + 0x48) = __ext_hMem;
      __ext_puVar1 = __ext_GlobalLock(__ext_hMem);
      return __ext_puVar1;
    }
  }
  return (uchar *)0x0;
}
// void __thiscall SetHandle(CSharedFile * this, void * param_1, int param_2)
// address 18002f450
void param_2_360(CSharedFile * p0, void * p1, int p2) {
  void * __ext_pvVar1;
  uint64_t __ext_SVar2;
  
                    /* 0x2f450  6363   */
  if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(void **)(p0 + 0x48) = p1;
  __ext_pvVar1 = __ext_GlobalLock(p1);
  *(void * *)(p0 + 0x30) = __ext_pvVar1;
  __ext_SVar2 = __ext_GlobalSize(*(HGLOBAL *)(p0 + 0x48));
  *(int *)(p0 + 0x2c) = (int)__ext_SVar2;
  *(int *)(p0 + 0x28) = (int)__ext_SVar2;
  *(int *)(p0 + 0x50) = p2;
  return;
}
// noreturn void __cdecl AfxThrowFileException(int param_1, long param_2, ushort * param_3)
// address 18002f4b0
void param_3_80(int p0, long p1, uint16_t * p2) {
  CFileException *self;
  uint64_t local_res20;
  
                    /* 0x2f4b0  1559   */
  self = __ext_operator_new(0x20);
  local_res20 = 0;
  if (self != (CFileException *)0x0) {
    local_res20 = __ext_CFileException_CFileException(self,p0,p1,p2);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_res20,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCFileException__));
}
// int __cdecl ErrnoToException(int param_1)
// address 18002f520
int param_1_364(int p0) {
                    /* 0x2f520  2707   */
  if (p0 < 0x17) {
    if (p0 == 0x16) {
      return 10;
    }
    if (p0 != 1) {
      if (p0 == 2) {
        return 2;
      }
      if (p0 == 5) {
        return 10;
      }
      if (p0 == 9) {
        return 6;
      }
      if (p0 != 0xd) {
        return 1;
      }
    }
    return 5;
  }
  if (p0 == 0x17) {
    return 2;
  }
  if (p0 == 0x18) {
    return 4;
  }
  if (p0 == 0x1c) {
    return 0xd;
  }
  if (p0 == 0x24) {
    return 0xb;
  }
  return 1;
}
// int __thiscall GetErrorMessage(CFileException * this, ushort * param_1, uint param_2, uint * param_3)
// address 18002f5a0
int param_3_81(CFileException * p0, uint16_t * p1, uint32_t p2, uint32_t * p3) {
  int iVar1;
  uint32_t __ext_in_register_00000084;
  uint16_t * __ext_lpBuffer;
  int64_t local_res10;
  uint16_t *local_28;
  uint16_t *local_20;
  uint64_t local_18;
  
                    /* 0x2f5a0  3222   */
  __ext_lpBuffer = (uint16_t *)CONCAT44(__ext_in_register_00000084,p2);
  local_18 = 0xfffffffffffffffe;
  if ((p1 == (uint16_t *)0x0) || (p2 == 0)) {
    iVar1 = 0;
  }
  else {
    if (p3 != (uint32_t *)0x0) {
      *p3 = *(int *)(p0 + 0x10) + 0xf1a0;
    }
    local_28 = (uint16_t *)__ext__afxPchNil;
    __ext_CString_CString((CString *)&local_res10,(CString *)(p0 + 0x18));
    if (*(int *)(local_res10 + -8) == 0) {
      __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_res10,0xf006,__ext_lpBuffer,(int)p3);
    }
    __ext_AfxFormatStrings((CString *)&local_28,*(int *)(p0 + 0x10) + 0xf1a0,&local_20,1);
    __ext_wcscpy_s((uint16_t *)p1,(uint64_t)p2,local_28);
    __ext_CString_CString((CString *)&local_res10);
    __ext_CString_CString((CString *)&local_28);
    iVar1 = 1;
  }
  return iVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFileException * this)
// address 18002f6b0
CRuntimeClass * self_444(CFileException * p0) {
                    /* 0x2f6b0  3780   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFileException);
}
// int __cdecl OsErrorToException(long param_1)
// address 18002f6c0
int param_1_365(long p0) {
  int iVar1;
  uint8_t bVar2;
  
                    /* 0x2f6c0  5624   */
  if (0x10b < (uint32_t)p0) {
    if (p0 == 0x3e3) {
      return 10;
    }
    if (p0 == 0x3e4) {
      return 10;
    }
    if (p0 == 0x3e5) {
      return 10;
    }
    bVar2 = p0 == 999;
LAB_18002f9a1:
    if (bVar2) {
      return 5;
    }
    return 1;
  }
  if (p0 == 0x10b) {
    return 3;
  }
  if ((uint32_t)p0 < 0x3f) {
    if (p0 == 0x3e) {
      return 8;
    }
    if (0x19 < (uint32_t)p0) {
      if ((uint32_t)p0 < 0x28) {
        if (p0 == 0x27) {
          return 0xd;
        }
        if (p0 == 0x1a) {
          return 6;
        }
        if (p0 == 0x1b) {
          return 9;
        }
        if (p0 == 0x1d) {
          return 5;
        }
        if (p0 == 0x1e) {
          return 9;
        }
        if (p0 == 0x20) {
          return 0xb;
        }
        if (p0 == 0x21) {
          return 0xc;
        }
        if (p0 == 0x22) {
          return 3;
        }
        if (p0 == 0x24) {
          return 4;
        }
        if (p0 == 0x26) {
          return 0xe;
        }
        return 1;
      }
      if (p0 == 0x34) {
        return 3;
      }
      if (p0 == 0x35) {
        return 3;
      }
      if (p0 == 0x36) {
        return 5;
      }
      if (p0 == 0x37) {
        return 3;
      }
      if (p0 == 0x39) {
        return 10;
      }
      if (p0 == 0x3a) {
        return 5;
      }
      iVar1 = p0 + -0x3b;
      if (iVar1 == 0) {
        return 10;
      }
LAB_18002f8f2:
      if (iVar1 == 1) {
        return 6;
      }
      return 1;
    }
    if (p0 == 0x19) {
      return 9;
    }
    if (0x10 < (uint32_t)p0) {
      if (p0 == 0x11) {
        return 3;
      }
      if (p0 == 0x12) {
        return 2;
      }
      if (p0 == 0x13) {
        return 5;
      }
      if (p0 == 0x14) {
        return 10;
      }
      if (p0 == 0x15) {
        return 10;
      }
      if (p0 == 0x16) {
        return 10;
      }
      iVar1 = p0 + -0x17;
      if (iVar1 == 0) {
        return 10;
      }
LAB_18002f78a:
      if (iVar1 == 1) {
        return 9;
      }
      return 1;
    }
    if (p0 == 0x10) {
      return 7;
    }
    if (p0 == 0) {
      return 0;
    }
    if (p0 == 2) {
      return 2;
    }
    if (p0 == 3) {
      return 3;
    }
    if (p0 == 4) {
      return 4;
    }
    if (p0 == 5) {
      return 5;
    }
    if (p0 == 6) {
      return 2;
    }
    if (p0 == 0xb) {
      return 6;
    }
    if (p0 == 0xc) {
      return 5;
    }
    bVar2 = p0 == 0xf;
  }
  else {
    if ((uint32_t)p0 < 0x6c) {
      if (p0 == 0x6b) {
        return 2;
      }
      if (0x47 < (uint32_t)p0) {
        if (p0 == 0x50) {
          return 5;
        }
        if (p0 == 0x52) {
          return 5;
        }
        if (p0 == 0x55) {
          return 3;
        }
        if (p0 == 0x56) {
          return 5;
        }
        if (p0 == 0x58) {
          return 10;
        }
        return 1;
      }
      if (p0 == 0x47) {
        return 5;
      }
      if (p0 == 0x40) {
        return 5;
      }
      if (p0 == 0x41) {
        return 5;
      }
      if (p0 == 0x42) {
        return 6;
      }
      if (p0 == 0x43) {
        return 3;
      }
      iVar1 = p0 + -0x44;
      if (iVar1 == 0) {
        return 4;
      }
    }
    else {
      if ((uint32_t)p0 < 0x91) {
        if (p0 == 0x90) {
          return 3;
        }
        if (0x75 < (uint32_t)p0) {
          if (p0 == 0x7b) {
            return 3;
          }
          if (p0 == 0x7c) {
            return 3;
          }
          if (p0 == 0x7d) {
            return 3;
          }
          iVar1 = p0 + -0x83;
          if (iVar1 == 0) {
            return 9;
          }
          goto LAB_18002f78a;
        }
        if (p0 == 0x75) {
          return 10;
        }
        if (p0 == 0x6c) {
          return 0xc;
        }
        if (p0 == 0x6f) {
          return 3;
        }
        if (p0 == 0x70) {
          return 0xd;
        }
        iVar1 = p0 + -0x71;
        if (iVar1 == 0) {
          return 4;
        }
        goto LAB_18002f8f2;
      }
      if ((uint32_t)p0 < 0xb7) {
        if (p0 == 0xb6) {
          return 6;
        }
        if (p0 == 0x91) {
          return 7;
        }
        if (p0 == 0x9a) {
          return 3;
        }
        if (p0 == 0xa1) {
          return 3;
        }
        if (p0 == 0xa7) {
          return 0xc;
        }
        bVar2 = p0 == 0xaa;
        goto LAB_18002f9a1;
      }
      if (p0 == 0xb7) {
        return 5;
      }
      if (p0 == 0xbf) {
        return 6;
      }
      if (p0 == 0xc1) {
        return 6;
      }
      iVar1 = p0 + -0xce;
      if (iVar1 == 0) {
        return 3;
      }
    }
    bVar2 = iVar1 == 2;
  }
  if (bVar2) {
    return 3;
  }
  return 1;
}
// void __cdecl ThrowErrno(int param_1, ushort * param_2)
// address 18002f9c0
void param_2_364(int p0, uint16_t * p1) {
  int iVar1;
  uint32_t *__ext_puVar2;
  
                    /* 0x2f9c0  6680   */
  if (p0 != 0) {
    __ext_puVar2 = __ext___doserrno();
    iVar1 = __ext_ErrnoToException(p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(iVar1,*__ext_puVar2,p1);
  }
  return;
}
// void __cdecl ThrowOsError(long param_1, ushort * param_2)
// address 18002fa10
void param_2_365(long p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x2fa10  6683   */
  if (p0 != 0) {
    iVar1 = __ext_OsErrorToException(p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(iVar1,p0,p1);
  }
  return;
}
// CTime * __thiscall CTime(CTime * this, CTime * param_1)
// address 18002fa40
CTime * param_1_366(CTime * p0, CTime * p1) {
                    /* 0x2fa40  642  
                       0x2fa40  1128   */
  *(uint64_t *)p0 = *(uint64_t *)p1;
  return p0;
}
// void __cdecl AfxTimeToFileTime(CTime * param_1, _FILETIME * param_2)
// address 18002fa60
void param_2_366(CTime * p0, uint8_t * p1) {
  int iVar1;
  uint8_t __ext_BVar2;
  uint32_t __ext_DVar3;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  SYSTEMTIME local_20;
  uint64_t local_10;
  
                    /* 0x2fa60  1569   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  if (p1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = __ext_CTime_GetYear(p0);
  local_20.wYear = (uint16_t)iVar1;
  iVar1 = __ext_CTime_GetMonth(p0);
  local_20.wMonth = (uint16_t)iVar1;
  iVar1 = __ext_CTime_GetDay(p0);
  local_20.wDay = (uint16_t)iVar1;
  iVar1 = __ext_CTime_GetHour(p0);
  local_20.wHour = (uint16_t)iVar1;
  iVar1 = __ext_CTime_GetMinute(p0);
  local_20.wMinute = (uint16_t)iVar1;
  iVar1 = __ext_CTime_GetSecond(p0);
  local_20.wSecond = (uint16_t)iVar1;
  local_20.wMilliseconds = 0;
  __ext_BVar2 = __ext_SystemTimeToFileTime(&local_20,&local_28);
  if (__ext_BVar2 == 0) {
    __ext_DVar3 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar3,(uint16_t *)0x0);
  }
  __ext_BVar2 = __ext_LocalFileTimeToFileTime(&local_28,p1);
  if (__ext_BVar2 == 0) {
    __ext_DVar3 = __ext_GetLastError();
    __ext_CFileException_ThrowOsError(__ext_DVar3,(uint16_t *)0x0);
  }
  return;
}
// int __thiscall GetDay(CTime * this)
// address 18002fb70
int self_445(CTime * p0) {
  int iVar1;
  tm *__ext_ptVar2;
  
                    /* 0x2fb70  3132   */
  __ext_ptVar2 = __ext_GetLocalTm(p0,(tm *)0x0);
  iVar1 = 0;
  if (__ext_ptVar2 != (tm *)0x0) {
    iVar1 = __ext_ptVar2->tm_mday;
  }
  return iVar1;
}
// CString __thiscall GetFileName(CFile * this)
// address 18002fba0
void self_446(CFile * p0) {
  uint16_t *__ext_puVar1;
  CString *__ext_in_RDX;
  uint8_t __ext_auStack_288 [32];
  uint32_t local_268;
  uint64_t local_260;
  CFileStatus local_248 [30];
  uint16_t local_22a [265];
  uint64_t local_18;
  
                    /* 0x2fba0  3258   */
  local_260 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_288;
  local_268 = 0;
  __ext_GetStatus(p0,local_248);
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  local_268 = 1;
  __ext_puVar1 = __ext_CString_GetBuffer(__ext_in_RDX,0x100);
  __ext_AfxGetFileName(local_22a,__ext_puVar1,0x100);
  __ext_CString_ReleaseBuffer(__ext_in_RDX,-1);
  return;
}
// CString __thiscall GetFileTitle(CFile * this)
// address 18002fc70
void self_447(CFile * p0) {
  uint16_t *__ext_puVar1;
  CString *__ext_in_RDX;
  uint8_t __ext_auStack_288 [32];
  uint32_t local_268;
  uint64_t local_260;
  CFileStatus local_248 [30];
  uint16_t local_22a [265];
  uint64_t local_18;
  
                    /* 0x2fc70  3266   */
  local_260 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_288;
  local_268 = 0;
  __ext_GetStatus(p0,local_248);
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  local_268 = 1;
  __ext_puVar1 = __ext_CString_GetBuffer(__ext_in_RDX,0x100);
  __ext_AfxGetFileTitle(local_22a,__ext_puVar1,0x100);
  __ext_CString_ReleaseBuffer(__ext_in_RDX,-1);
  return;
}
// int __thiscall GetHour(CTime * this)
// address 18002fd40
int self_448(CTime * p0) {
  int iVar1;
  tm *__ext_ptVar2;
  
                    /* 0x2fd40  3329   */
  __ext_ptVar2 = __ext_GetLocalTm(p0,(tm *)0x0);
  if (__ext_ptVar2 == (tm *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = __ext_ptVar2->tm_hour;
  }
  return iVar1;
}
// int __thiscall GetMinute(CTime * this)
// address 18002fd70
int self_449(CTime * p0) {
  int iVar1;
  tm *__ext_ptVar2;
  
                    /* 0x2fd70  3544   */
  __ext_ptVar2 = __ext_GetLocalTm(p0,(tm *)0x0);
  if (__ext_ptVar2 == (tm *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = __ext_ptVar2->tm_min;
  }
  return iVar1;
}
// int __thiscall GetMonth(CTime * this)
// address 18002fda0
int self_450(CTime * p0) {
  int iVar1;
  tm *__ext_ptVar2;
  
                    /* 0x2fda0  3565   */
  __ext_ptVar2 = __ext_GetLocalTm(p0,(tm *)0x0);
  iVar1 = 0;
  if (__ext_ptVar2 != (tm *)0x0) {
    iVar1 = __ext_ptVar2->tm_mon + 1;
  }
  return iVar1;
}
// int __thiscall GetSecond(CTime * this)
// address 18002fdd0
int self_451(CTime * p0) {
  int iVar1;
  tm *__ext_ptVar2;
  
                    /* 0x2fdd0  3945   */
  __ext_ptVar2 = __ext_GetLocalTm(p0,(tm *)0x0);
  if (__ext_ptVar2 == (tm *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = __ext_ptVar2->tm_sec;
  }
  return iVar1;
}
// int __cdecl GetStatus(ushort * param_1, CFileStatus * param_2)
// address 18002fe00
int param_2_369(uint16_t * p0, CFileStatus * p1) {
  uint64_t uVar1;
  int iVar2;
  void * __ext_hFindFile;
  uint64_t *__ext_puVar3;
  uint8_t __ext_auStack_2a8 [32];
  CTime local_288 [16];
  __Opaque local_278;
  uint64_t local_28;
  
                    /* 0x2fe00  3998   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_2a8;
  if ((p0 != (uint16_t *)0x0) && (iVar2 = __ext_lstrlenW((uint16_t *)p0), iVar2 < 0x104)) {
    iVar2 = __ext_AfxFullPath((uint16_t *)(p1 + 0x1e),p0);
    if (iVar2 == 0) {
      *(uint16_t *)(p1 + 0x1e) = 0;
    }
    else {
      __ext_hFindFile = __ext_FindFirstFileW((uint16_t *)p0,&local_278);
      if (__ext_hFindFile != (void *)0xffffffffffffffff) {
        __ext_FindClose(__ext_hFindFile);
        p1[0x1c] = (CFileStatus)((uint8_t)local_278.dwFileAttributes & 0x7f);
        *(uint32_t *)(p1 + 0x18) = local_278.nFileSizeLow;
        __ext_puVar3 = (uint64_t *)__ext_CTime_CTime(local_288,&local_278.ftCreationTime,-1);
        *(uint64_t *)p1 = *__ext_puVar3;
        __ext_puVar3 = (uint64_t *)__ext_CTime_CTime(local_288,&local_278.ftLastAccessTime,-1);
        *(uint64_t *)(p1 + 0x10) = *__ext_puVar3;
        __ext_puVar3 = (uint64_t *)__ext_CTime_CTime(local_288,&local_278.ftLastWriteTime,-1);
        uVar1 = *__ext_puVar3;
        *(uint64_t *)(p1 + 8) = uVar1;
        if (*(int64_t *)p1 == 0) {
          *(uint64_t *)p1 = uVar1;
        }
        if (*(int64_t *)(p1 + 0x10) == 0) {
          *(uint64_t *)(p1 + 0x10) = uVar1;
        }
        return 1;
      }
    }
  }
  return 0;
}
// int __thiscall GetStatus(CMemFile * this, CFileStatus * param_1)
// address 18002ff30
int param_1_367(CMemFile * p0, CFileStatus * p1) {
                    /* 0x2ff30  3999   */
  *(uint64_t *)p1 = 0;
  *(uint64_t *)(p1 + 8) = 0;
  *(uint64_t *)(p1 + 0x10) = 0;
  *(uint32_t *)(p1 + 0x18) = *(uint32_t *)(p0 + 0x2c);
  p1[0x1c] = (CFileStatus)0x0;
  *(uint16_t *)(p1 + 0x1e) = 0;
  return 1;
}
// int __thiscall GetYear(CTime * this)
// address 18002ff60
int self_452(CTime * p0) {
  int iVar1;
  tm *__ext_ptVar2;
  
                    /* 0x2ff60  4133   */
  __ext_ptVar2 = __ext_GetLocalTm(p0,(tm *)0x0);
  iVar1 = 0;
  if (__ext_ptVar2 != (tm *)0x0) {
    iVar1 = __ext_ptVar2->tm_year + 0x76c;
  }
  return iVar1;
}
// STUBBED: void __cdecl SetStatus(ushort * param_1, CFileStatus * param_2)
// address 18002ff90
void param_2_370(...) { }
// undefined __thiscall AFX_CLASSINIT(AFX_CLASSINIT * this, CRuntimeClass * param_1)
// address 180030170
AFX_CLASSINIT * param_1_368(AFX_CLASSINIT * p0, CRuntimeClass * p1) {
                    /* 0x30170  6866   */
  __ext_AfxClassInit(p1);
  return p0;
}
// undefined __thiscall CByteArray(CByteArray * this)
// address 1800301a0
CByteArray * self_453(CByteArray * p0) {
                    /* 0x301a0  307   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall ~CByteArray(CByteArray * this)
// address 1800301d0
void self_454(CByteArray * p0) {
                    /* 0x301d0  823   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// __int64 __thiscall Append(CByteArray * this, CByteArray * param_1)
// address 180030250
int64_t param_1_369(CByteArray * p0, CByteArray * p1) {
  int64_t lVar1;
  
                    /* 0x30250  1620   */
  if (p0 == p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  __ext_SetSize(p0,*(int64_t *)(p1 + 0x10) + lVar1,-1);
  __ext_memcpy((void *)(*(int64_t *)(p0 + 8) + lVar1),*(void **)(p1 + 8),
         *(size_t *)(p1 + 0x10));
  return lVar1;
}
// void __thiscall Copy(CByteArray * this, CByteArray * param_1)
// address 1800302c0
void param_1_370(CByteArray * p0, CByteArray * p1) {
                    /* 0x302c0  2066   */
  if (p0 != p1) {
    __ext_SetSize(p0,*(int64_t *)(p1 + 0x10),-1);
    __ext_memcpy(*(void **)(p0 + 8),*(void **)(p1 + 8),*(size_t *)(p1 + 0x10));
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180030310
CObject * CByteArray_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x30310  2213   */
  __ext_pCVar1 = __ext_operator_new(0x28);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  }
  return __ext_pCVar1;
}
// void __thiscall FreeExtra(CByteArray * this)
// address 180030360
void self_455(CByteArray * p0) {
  uint64_t __ext__Var1;
  void *__ext__Dst;
  
                    /* 0x30360  2877   */
  __ext__Var1 = *(uint64_t *)(p0 + 0x10);
  if (__ext__Var1 != *(uint64_t *)(p0 + 0x18)) {
    __ext__Dst = (void *)0x0;
    if (__ext__Var1 != 0) {
      __ext__Dst = __ext_operator_new(__ext__Var1);
      __ext_memcpy(__ext__Dst,*(void **)(p0 + 8),*(size_t *)(p0 + 0x10));
    }
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p0 + 0x10);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  return;
}
// uchar __thiscall GetAt(CByteArray * this, __int64 param_1)
// address 1800303d0
uchar param_1_371(CByteArray * p0, int64_t p1) {
                    /* 0x303d0  2949   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return *(uchar *)(p1 + *(int64_t *)(p0 + 8));
}
// CRuntimeClass * __thiscall GetRuntimeClass(CByteArray * this)
// address 180030400
CRuntimeClass * self_456(CByteArray * p0) {
                    /* 0x30400  3744   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCByteArray);
}
// void __thiscall InsertAt(CByteArray * this, __int64 param_1, uchar param_2, __int64 param_3)
// address 180030410
void param_3_82(CByteArray * p0, int64_t p1, uchar p2, int64_t p3) {
  int64_t lVar1;
  
                    /* 0x30410  4238   */
  if ((p1 < 0) || (p3 < 1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  if (p1 < lVar1) {
    __ext_SetSize(p0,lVar1 + p3,-1);
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + p1 + p3),
            (void *)(*(int64_t *)(p0 + 8) + p1),lVar1 - p1);
    __ext_memset((void *)(*(int64_t *)(p0 + 8) + p1),0,p3);
  }
  else {
    __ext_SetSize(p0,p1 + p3,-1);
  }
  do {
    *(uchar *)(p1 + *(int64_t *)(p0 + 8)) = p2;
    p1 = p1 + 1;
    p3 = p3 + -1;
  } while (p3 != 0);
  return;
}
// void __thiscall InsertAt(CByteArray * this, __int64 param_1, CByteArray * param_2)
// address 1800304c0
void param_2_371(CByteArray * p0, int64_t p1, CByteArray * p2) {
  uchar uVar1;
  int64_t lVar2;
  
                    /* 0x304c0  4239   */
  lVar2 = 0;
  if ((p2 == (CByteArray *)0x0) || (p1 < 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (0 < *(int64_t *)(p2 + 0x10)) {
    __ext_InsertAt(p0,p1,**(uchar **)(p2 + 8),*(int64_t *)(p2 + 0x10));
    for (; lVar2 < *(int64_t *)(p2 + 0x10); lVar2 = lVar2 + 1) {
      uVar1 = __ext_GetAt(p2,lVar2);
      __ext_SetAt(p0,lVar2 + p1,uVar1);
    }
  }
  return;
}
// void __thiscall RemoveAt(CByteArray * this, __int64 param_1, __int64 param_2)
// address 180030550
void param_2_372(CByteArray * p0, int64_t p1, int64_t p2) {
  size_t __ext__Size;
  int64_t lVar1;
  
                    /* 0x30550  5930   */
  if (((p1 < 0) || (p2 < 0)) ||
     (lVar1 = *(int64_t *)(p0 + 0x10), lVar1 < p1 + p2)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext__Size = (lVar1 - p1) - p2;
  if (__ext__Size != 0) {
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + p1),
            (void *)(*(int64_t *)(p0 + 8) + p1 + p2),__ext__Size);
    lVar1 = *(int64_t *)(p0 + 0x10);
  }
  *(int64_t *)(p0 + 0x10) = lVar1 - p2;
  return;
}
// void __thiscall Serialize(CByteArray * this, CArchive * param_1)
// address 1800305c0
void param_1_372(CByteArray * p0, CArchive * p1) {
  uint64_t __ext__Var1;
  uint32_t uVar2;
  uint64_t uVar3;
  void *__ext_pvVar4;
  
                    /* 0x305c0  6162   */
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_CArchive_WriteCount(p1,*(uint64_t *)(p0 + 0x10));
    __ext_pvVar4 = *(void **)(p0 + 8);
    for (uVar3 = *(uint64_t *)(p0 + 0x10); uVar3 != 0; uVar3 = uVar3 - uVar2) {
      uVar2 = 0x7fffffff;
      if (uVar3 < 0x7fffffff) {
        uVar2 = (uint32_t)uVar3;
      }
      __ext_CArchive_Write(p1,__ext_pvVar4,uVar2);
      __ext_pvVar4 = (void *)((int64_t)__ext_pvVar4 + (uint64_t)uVar2);
    }
  }
  else {
    __ext__Var1 = __ext_CArchive_ReadCount(p1);
    __ext_SetSize(p0,__ext__Var1,-1);
    __ext_pvVar4 = *(void **)(p0 + 8);
    for (uVar3 = *(uint64_t *)(p0 + 0x10); uVar3 != 0; uVar3 = uVar3 - uVar2) {
      uVar2 = 0x7fffffff;
      if (uVar3 < 0x7fffffff) {
        uVar2 = (uint32_t)uVar3;
      }
      __ext_CArchive_Read(p1,__ext_pvVar4,uVar2);
      __ext_pvVar4 = (void *)((int64_t)__ext_pvVar4 + (uint64_t)uVar2);
    }
  }
  return;
}
// void __thiscall SetAt(CByteArray * this, __int64 param_1, uchar param_2)
// address 180030690
void param_2_373(CByteArray * p0, int64_t p1, uchar p2) {
                    /* 0x30690  6207   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uchar *)(p1 + *(int64_t *)(p0 + 8)) = p2;
  return;
}
// void __thiscall SetAtGrow(CByteArray * this, __int64 param_1, uchar param_2)
// address 1800306c0
void param_2_374(CByteArray * p0, int64_t p1, uchar p2) {
                    /* 0x306c0  6220   */
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(p0 + 0x10) <= p1) {
    __ext_SetSize(p0,p1 + 1,-1);
  }
  *(uchar *)(p1 + *(int64_t *)(p0 + 8)) = p2;
  return;
}
// void __thiscall SetSize(CByteArray * this, __int64 param_1, __int64 param_2)
// address 180030720
void param_2_375(CByteArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  uint64_t __ext__Var5;
  
                    /* 0x30720  6540   */
  if (p1 < 0) {
LAB_18003086b:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (-1 < p2) {
    *(int64_t *)(p0 + 0x20) = p2;
  }
  __ext_pvVar2 = *(void **)(p0 + 8);
  if (p1 == 0) {
    __ext_free(__ext_pvVar2);
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    if (__ext_pvVar2 == (void *)0x0) {
      __ext_pvVar2 = __ext_operator_new(p1);
      *(void **)(p0 + 8) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,p1);
      *(int64_t *)(p0 + 0x18) = p1;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x18);
      if (lVar1 < p1) {
        lVar4 = *(int64_t *)(p0 + 0x20);
        if ((*(int64_t *)(p0 + 0x20) == 0) &&
           (((lVar3 = *(int64_t *)(p0 + 0x10) / 8, lVar3 < 4 || (lVar4 = 0x400, lVar3 < 0x401))
            && (lVar4 = lVar3, lVar3 < 4)))) {
          lVar4 = 4;
        }
        __ext__Var5 = p1;
        if (p1 < lVar4 + lVar1) {
          __ext__Var5 = lVar4 + lVar1;
        }
        if (lVar1 <= (int64_t)__ext__Var5) {
          __ext_pvVar2 = __ext_operator_new(__ext__Var5);
          __ext_memcpy(__ext_pvVar2,*(void **)(p0 + 8),*(size_t *)(p0 + 0x10));
          __ext_memset((void *)(*(int64_t *)(p0 + 0x10) + (int64_t)__ext_pvVar2),0,
                 p1 - *(int64_t *)(p0 + 0x10));
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext_pvVar2;
          *(int64_t *)(p0 + 0x10) = p1;
          *(uint64_t *)(p0 + 0x18) = __ext__Var5;
          return;
        }
        goto LAB_18003086b;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_memset((void *)((int64_t)__ext_pvVar2 + lVar1),0,p1 - lVar1);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}
// __int64 __thiscall Append(CUIntArray * this, CUIntArray * param_1)
// address 1800308c0
int64_t param_1_373(CUIntArray * p0, CUIntArray * p1) {
  int64_t lVar1;
  
                    /* 0x308c0  1621  
                       0x308c0  1625   */
  if (p0 == p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  __ext_CDWordArray_SetSize((CDWordArray *)p0,*(int64_t *)(p1 + 0x10) + lVar1,-1);
  __ext_memcpy((void *)(*(int64_t *)(p0 + 8) + lVar1 * 4),*(void **)(p1 + 8),
         *(int64_t *)(p1 + 0x10) << 2);
  return lVar1;
}
// void __thiscall Copy(CUIntArray * this, CUIntArray * param_1)
// address 180030930
void param_1_374(CUIntArray * p0, CUIntArray * p1) {
                    /* 0x30930  2067  
                       0x30930  2074   */
  if (p0 != p1) {
    __ext_CDWordArray_SetSize((CDWordArray *)p0,*(int64_t *)(p1 + 0x10),-1);
    __ext_memcpy(*(void **)(p0 + 8),*(void **)(p1 + 8),*(int64_t *)(p1 + 0x10) << 2);
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180030980
CObject * CDWordArray_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x30980  2218   */
  __ext_pCVar1 = __ext_operator_new(0x28);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  }
  return __ext_pCVar1;
}
// void __thiscall FreeExtra(CUIntArray * this)
// address 1800309d0
void self_457(CUIntArray * p0) {
  int64_t lVar1;
  void *__ext__Dst;
  
                    /* 0x309d0  2878  
                       0x309d0  2883   */
  lVar1 = *(int64_t *)(p0 + 0x10);
  if (lVar1 != *(int64_t *)(p0 + 0x18)) {
    __ext__Dst = (void *)0x0;
    if (lVar1 != 0) {
      __ext__Dst = __ext_operator_new(lVar1 << 2);
      __ext_memcpy(__ext__Dst,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 2);
    }
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p0 + 0x10);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  return;
}
// ulong __thiscall GetAt(CDWordArray * this, __int64 param_1)
// address 180030a40
uint32_t param_1_375(CDWordArray * p0, int64_t p1) {
                    /* 0x30a40  2950  
                       0x30a40  2954   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return *(uint32_t *)(*(int64_t *)(p0 + 8) + p1 * 4);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CDWordArray * this)
// address 180030a70
CRuntimeClass * self_458(CDWordArray * p0) {
                    /* 0x30a70  3772   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDWordArray);
}
// void __thiscall InsertAt(CUIntArray * this, __int64 param_1, uint param_2, __int64 param_3)
// address 180030a80
void param_3_83(CUIntArray * p0, int64_t p1, uint32_t p2, int64_t p3) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x30a80  4240  
                       0x30a80  4249   */
  if ((p1 < 0) || (p3 < 1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  lVar2 = p1 * 4;
  if (p1 < lVar1) {
    __ext_CDWordArray_SetSize((CDWordArray *)p0,lVar1 + p3,-1);
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + (p1 + p3) * 4),
            (void *)(*(int64_t *)(p0 + 8) + lVar2),(lVar1 - p1) * 4);
    __ext_memset((void *)(*(int64_t *)(p0 + 8) + lVar2),0,p3 << 2);
  }
  else {
    __ext_CDWordArray_SetSize((CDWordArray *)p0,p1 + p3,-1);
  }
  do {
    *(uint32_t *)(lVar2 + *(int64_t *)(p0 + 8)) = p2;
    lVar2 = lVar2 + 4;
    p3 = p3 + -1;
  } while (p3 != 0);
  return;
}
// void __thiscall InsertAt(CDWordArray * this, __int64 param_1, CDWordArray * param_2)
// address 180030b60
void param_2_376(CDWordArray * p0, int64_t p1, CDWordArray * p2) {
  uint32_t uVar1;
  int64_t lVar2;
  
                    /* 0x30b60  4241  
                       0x30b60  4250   */
  lVar2 = 0;
  if ((p2 == (CDWordArray *)0x0) || (p1 < 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (0 < *(int64_t *)(p2 + 0x10)) {
    __ext_CUIntArray_InsertAt
              ((CUIntArray *)p0,p1,**(uint32_t **)(p2 + 8),*(int64_t *)(p2 + 0x10));
    for (; lVar2 < *(int64_t *)(p2 + 0x10); lVar2 = lVar2 + 1) {
      uVar1 = __ext_GetAt(p2,lVar2);
      __ext_CUIntArray_SetAt((CUIntArray *)p0,lVar2 + p1,uVar1);
    }
  }
  return;
}
// void __thiscall RemoveAt(CDWordArray * this, __int64 param_1, __int64 param_2)
// address 180030bf0
void param_2_377(CDWordArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x30bf0  5931  
                       0x30bf0  5938   */
  if ((-1 < p1) && (-1 < p2)) {
    lVar1 = *(int64_t *)(p0 + 0x10);
    if (p1 + p2 <= lVar1) {
      lVar2 = (lVar1 - p1) - p2;
      if (lVar2 != 0) {
        __ext_memmove((void *)(*(int64_t *)(p0 + 8) + p1 * 4),
                (void *)(*(int64_t *)(p0 + 8) + (p1 + p2) * 4),lVar2 * 4);
        lVar1 = *(int64_t *)(p0 + 0x10);
      }
      *(int64_t *)(p0 + 0x10) = lVar1 - p2;
      return;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// void __thiscall Serialize(CDWordArray * this, CArchive * param_1)
// address 180030c60
void param_1_376(CDWordArray * p0, CArchive * p1) {
  void *__ext_pvVar1;
  uint64_t __ext__Var2;
  uint64_t uVar3;
  uint64_t uVar4;
  
                    /* 0x30c60  6166   */
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_CArchive_WriteCount(p1,*(uint64_t *)(p0 + 0x10));
    __ext_pvVar1 = *(void **)(p0 + 8);
    for (uVar4 = *(uint64_t *)(p0 + 0x10); uVar4 != 0; uVar4 = uVar4 - uVar3) {
      uVar3 = 0x1fffffff;
      if (uVar4 < 0x1fffffff) {
        uVar3 = uVar4 & 0xffffffff;
      }
      __ext_CArchive_Write(p1,__ext_pvVar1,(int)uVar3 << 2);
      __ext_pvVar1 = (void *)((int64_t)__ext_pvVar1 + uVar3 * 4);
    }
  }
  else {
    __ext__Var2 = __ext_CArchive_ReadCount(p1);
    __ext_SetSize(p0,__ext__Var2,-1);
    __ext_pvVar1 = *(void **)(p0 + 8);
    for (uVar4 = *(uint64_t *)(p0 + 0x10); uVar4 != 0; uVar4 = uVar4 - uVar3) {
      uVar3 = 0x1fffffff;
      if (uVar4 < 0x1fffffff) {
        uVar3 = uVar4 & 0xffffffff;
      }
      __ext_CArchive_Read(p1,__ext_pvVar1,(int)uVar3 << 2);
      __ext_pvVar1 = (void *)((int64_t)__ext_pvVar1 + uVar3 * 4);
    }
  }
  return;
}
// void __thiscall SetAt(CUIntArray * this, __int64 param_1, uint param_2)
// address 180030d30
void param_2_378(CUIntArray * p0, int64_t p1, uint32_t p2) {
                    /* 0x30d30  6208  
                       0x30d30  6218   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint32_t *)(*(int64_t *)(p0 + 8) + p1 * 4) = p2;
  return;
}
// void __thiscall SetAtGrow(CDWordArray * this, __int64 param_1, ulong param_2)
// address 180030d60
void param_2_379(CDWordArray * p0, int64_t p1, uint32_t p2) {
                    /* 0x30d60  6221  
                       0x30d60  6226   */
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(p0 + 0x10) <= p1) {
    __ext_SetSize(p0,p1 + 1,-1);
  }
  *(uint32_t *)(*(int64_t *)(p0 + 8) + p1 * 4) = p2;
  return;
}
// void __thiscall SetSize(CDWordArray * this, __int64 param_1, __int64 param_2)
// address 180030dc0
void param_2_380(CDWordArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  int64_t __ext__Var5;
  
                    /* 0x30dc0  6541  
                       0x30dc0  6545   */
  if (p1 < 0) {
LAB_180030f24:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (-1 < p2) {
    *(int64_t *)(p0 + 0x20) = p2;
  }
  __ext_pvVar2 = *(void **)(p0 + 8);
  if (p1 == 0) {
    __ext_free(__ext_pvVar2);
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    if (__ext_pvVar2 == (void *)0x0) {
      __ext_pvVar2 = __ext_operator_new(p1 << 2);
      *(void **)(p0 + 8) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,p1 << 2);
      *(int64_t *)(p0 + 0x18) = p1;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x18);
      if (lVar1 < p1) {
        lVar4 = *(int64_t *)(p0 + 0x20);
        if ((*(int64_t *)(p0 + 0x20) == 0) &&
           (((lVar3 = *(int64_t *)(p0 + 0x10) / 8, lVar3 < 4 || (lVar4 = 0x400, lVar3 < 0x401))
            && (lVar4 = lVar3, lVar3 < 4)))) {
          lVar4 = 4;
        }
        __ext__Var5 = p1;
        if (p1 < lVar4 + lVar1) {
          __ext__Var5 = lVar4 + lVar1;
        }
        if (lVar1 <= __ext__Var5) {
          __ext_pvVar2 = __ext_operator_new(__ext__Var5 << 2);
          __ext_memcpy(__ext_pvVar2,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 2);
          __ext_memset((void *)((int64_t)__ext_pvVar2 + *(int64_t *)(p0 + 0x10) * 4),0,
                 (p1 - *(int64_t *)(p0 + 0x10)) * 4);
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext_pvVar2;
          *(int64_t *)(p0 + 0x10) = p1;
          *(int64_t *)(p0 + 0x18) = __ext__Var5;
          return;
        }
        goto LAB_180030f24;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_memset((void *)((int64_t)__ext_pvVar2 + lVar1 * 4),0,(p1 - lVar1) * 4);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}
// __int64 __thiscall Append(CPtrArray * this, CPtrArray * param_1)
// address 180030f30
int64_t param_1_377(CPtrArray * p0, CPtrArray * p1) {
  int64_t lVar1;
  
                    /* 0x30f30  1623   */
  if (p0 == p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  __ext_SetSize(p0,*(int64_t *)(p1 + 0x10) + lVar1,-1);
  __ext_memcpy((void *)(*(int64_t *)(p0 + 8) + lVar1 * 8),*(void **)(p1 + 8),
         *(int64_t *)(p1 + 0x10) << 3);
  return lVar1;
}
// void __thiscall Copy(CPtrArray * this, CPtrArray * param_1)
// address 180030fa0
void param_1_378(CPtrArray * p0, CPtrArray * p1) {
                    /* 0x30fa0  2071   */
  if (p0 != p1) {
    __ext_SetSize(p0,*(int64_t *)(p1 + 0x10),-1);
    __ext_memcpy(*(void **)(p0 + 8),*(void **)(p1 + 8),*(int64_t *)(p1 + 0x10) << 3);
  }
  return;
}
// void __thiscall FreeExtra(CPtrArray * this)
// address 180030ff0
void self_459(CPtrArray * p0) {
  int64_t lVar1;
  void *__ext__Dst;
  
                    /* 0x30ff0  2879  
                       0x30ff0  2880  
                       0x30ff0  2882   */
  lVar1 = *(int64_t *)(p0 + 0x10);
  if (lVar1 != *(int64_t *)(p0 + 0x18)) {
    __ext__Dst = (void *)0x0;
    if (lVar1 != 0) {
      __ext__Dst = __ext_operator_new(lVar1 << 3);
      __ext_memcpy(__ext__Dst,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 3);
    }
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p0 + 0x10);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPtrArray * this)
// address 180031060
CRuntimeClass * self_460(CPtrArray * p0) {
                    /* 0x31060  3872   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPtrArray);
}
// void __thiscall InsertAt(CPtrArray * this, __int64 param_1, CPtrArray * param_2)
// address 180031070
void param_2_381(CPtrArray * p0, int64_t p1, CPtrArray * p2) {
  CObject *__ext_pCVar1;
  int64_t lVar2;
  
                    /* 0x31070  4244   */
  lVar2 = 0;
  if ((p2 == (CPtrArray *)0x0) || (p1 < 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (0 < *(int64_t *)(p2 + 0x10)) {
    __ext_InsertAt(p0,p1,(void *)**(uint64_t **)(p2 + 8),*(int64_t *)(p2 + 0x10));
    for (; lVar2 < *(int64_t *)(p2 + 0x10); lVar2 = lVar2 + 1) {
      __ext_pCVar1 = __ext_CObArray_GetAt((CObArray *)p2,lVar2);
      __ext_CObArray_SetAt((CObArray *)p0,lVar2 + p1,__ext_pCVar1);
    }
  }
  return;
}
// void __thiscall InsertAt(CPtrArray * this, __int64 param_1, void * param_2, __int64 param_3)
// address 180031100
void param_3_84(CPtrArray * p0, int64_t p1, void * p2, int64_t p3) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x31100  4245   */
  if ((p1 < 0) || (p3 < 1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  lVar2 = p1 * 8;
  if (p1 < lVar1) {
    __ext_SetSize(p0,lVar1 + p3,-1);
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + (p1 + p3) * 8),
            (void *)(*(int64_t *)(p0 + 8) + lVar2),(lVar1 - p1) * 8);
    __ext_memset((void *)(*(int64_t *)(p0 + 8) + lVar2),0,p3 << 3);
  }
  else {
    __ext_SetSize(p0,p1 + p3,-1);
  }
  do {
    *(void **)(lVar2 + *(int64_t *)(p0 + 8)) = p2;
    lVar2 = lVar2 + 8;
    p3 = p3 + -1;
  } while (p3 != 0);
  return;
}
// void __thiscall RemoveAt(CObArray * this, __int64 param_1, __int64 param_2)
// address 1800311e0
void param_2_382(CObArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x311e0  5932  
                       0x311e0  5934   */
  if ((-1 < p1) && (-1 < p2)) {
    lVar1 = *(int64_t *)(p0 + 0x10);
    if (p1 + p2 <= lVar1) {
      lVar2 = (lVar1 - p1) - p2;
      if (lVar2 != 0) {
        __ext_memmove((void *)(*(int64_t *)(p0 + 8) + p1 * 8),
                (void *)(*(int64_t *)(p0 + 8) + (p1 + p2) * 8),lVar2 * 8);
        lVar1 = *(int64_t *)(p0 + 0x10);
      }
      *(int64_t *)(p0 + 0x10) = lVar1 - p2;
      return;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// void __thiscall ~CObArray(CObArray * this)
// address 180031250
void self_461(CObArray * p0) {
                    /* 0x31250  938   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// __int64 __thiscall Append(CObArray * this, CObArray * param_1)
// address 180031320
int64_t param_1_379(CObArray * p0, CObArray * p1) {
  int64_t lVar1;
  
                    /* 0x31320  1622   */
  if (p0 == p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  __ext_SetSize(p0,*(int64_t *)(p1 + 0x10) + lVar1,-1);
  __ext_memcpy((void *)(*(int64_t *)(p0 + 8) + lVar1 * 8),*(void **)(p1 + 8),
         *(int64_t *)(p1 + 0x10) << 3);
  return lVar1;
}
// void __thiscall Copy(CObArray * this, CObArray * param_1)
// address 180031390
void param_1_380(CObArray * p0, CObArray * p1) {
                    /* 0x31390  2069   */
  if (p0 != p1) {
    __ext_SetSize(p0,*(int64_t *)(p1 + 0x10),-1);
    __ext_memcpy(*(void **)(p0 + 8),*(void **)(p1 + 8),*(int64_t *)(p1 + 0x10) << 3);
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 1800313e0
CObject * CObArray_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x313e0  2234   */
  __ext_pCVar1 = __ext_operator_new(0x28);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  }
  return __ext_pCVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CObArray * this)
// address 180031430
CRuntimeClass * self_462(CObArray * p0) {
                    /* 0x31430  3829   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCObArray);
}
// void __thiscall InsertAt(CObArray * this, __int64 param_1, CObArray * param_2)
// address 180031440
void param_2_383(CObArray * p0, int64_t p1, CObArray * p2) {
  CObject *__ext_pCVar1;
  int64_t lVar2;
  
                    /* 0x31440  4242   */
  lVar2 = 0;
  if ((p2 == (CObArray *)0x0) || (p1 < 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (0 < *(int64_t *)(p2 + 0x10)) {
    __ext_InsertAt(p0,p1,(CObject *)**(uint64_t **)(p2 + 8),*(int64_t *)(p2 + 0x10));
    for (; lVar2 < *(int64_t *)(p2 + 0x10); lVar2 = lVar2 + 1) {
      __ext_pCVar1 = __ext_GetAt(p2,lVar2);
      __ext_SetAt(p0,lVar2 + p1,__ext_pCVar1);
    }
  }
  return;
}
// void __thiscall InsertAt(CObArray * this, __int64 param_1, CObject * param_2, __int64 param_3)
// address 1800314d0
void param_3_85(CObArray * p0, int64_t p1, CObject * p2, int64_t p3) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x314d0  4243   */
  if ((p1 < 0) || (p3 < 1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  lVar2 = p1 * 8;
  if (p1 < lVar1) {
    __ext_SetSize(p0,lVar1 + p3,-1);
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + (p1 + p3) * 8),
            (void *)(*(int64_t *)(p0 + 8) + lVar2),(lVar1 - p1) * 8);
    __ext_memset((void *)(*(int64_t *)(p0 + 8) + lVar2),0,p3 << 3);
  }
  else {
    __ext_SetSize(p0,p1 + p3,-1);
  }
  do {
    *(CObject **)(lVar2 + *(int64_t *)(p0 + 8)) = p2;
    lVar2 = lVar2 + 8;
    p3 = p3 + -1;
  } while (p3 != 0);
  return;
}
// void __thiscall Serialize(CObArray * this, CArchive * param_1)
// address 1800315b0
void param_1_381(CObArray * p0, CArchive * p1) {
  int64_t lVar1;
  uint64_t __ext__Var2;
  CObject *__ext_pCVar3;
  int64_t lVar4;
  
                    /* 0x315b0  6171   */
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_CArchive_WriteCount(p1,*(uint64_t *)(p0 + 0x10));
    lVar4 = 0;
    if (0 < *(int64_t *)(p0 + 0x10)) {
      do {
        __ext_CArchive_WriteObject(p1,*(CObject **)(*(int64_t *)(p0 + 8) + lVar4 * 8));
        lVar4 = lVar4 + 1;
      } while (lVar4 < *(int64_t *)(p0 + 0x10));
    }
  }
  else {
    __ext__Var2 = __ext_CArchive_ReadCount(p1);
    __ext_SetSize(p0,__ext__Var2,-1);
    lVar4 = 0;
    if (0 < *(int64_t *)(p0 + 0x10)) {
      do {
        lVar1 = *(int64_t *)(p0 + 8);
        __ext_pCVar3 = __ext_CArchive_ReadObject(p1,(CRuntimeClass *)0x0);
        *(CObject **)(lVar1 + lVar4 * 8) = __ext_pCVar3;
        lVar4 = lVar4 + 1;
      } while (lVar4 < *(int64_t *)(p0 + 0x10));
    }
  }
  return;
}
// void __thiscall SetAtGrow(CObArray * this, __int64 param_1, CObject * param_2)
// address 180031660
void param_2_384(CObArray * p0, int64_t p1, CObject * p2) {
                    /* 0x31660  6222   */
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(p0 + 0x10) <= p1) {
    __ext_SetSize(p0,p1 + 1,-1);
  }
  *(CObject **)(*(int64_t *)(p0 + 8) + p1 * 8) = p2;
  return;
}
// void __thiscall SetSize(CObArray * this, __int64 param_1, __int64 param_2)
// address 1800316c0
void param_2_385(CObArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  int64_t __ext__Var5;
  
                    /* 0x316c0  6542   */
  if (p1 < 0) {
LAB_180031824:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (-1 < p2) {
    *(int64_t *)(p0 + 0x20) = p2;
  }
  __ext_pvVar2 = *(void **)(p0 + 8);
  if (p1 == 0) {
    __ext_free(__ext_pvVar2);
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    if (__ext_pvVar2 == (void *)0x0) {
      __ext_pvVar2 = __ext_operator_new(p1 << 3);
      *(void **)(p0 + 8) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,p1 << 3);
      *(int64_t *)(p0 + 0x18) = p1;
    }
    else {
      lVar1 = *(int64_t *)(p0 + 0x18);
      if (lVar1 < p1) {
        lVar4 = *(int64_t *)(p0 + 0x20);
        if ((*(int64_t *)(p0 + 0x20) == 0) &&
           (((lVar3 = *(int64_t *)(p0 + 0x10) / 8, lVar3 < 4 || (lVar4 = 0x400, lVar3 < 0x401))
            && (lVar4 = lVar3, lVar3 < 4)))) {
          lVar4 = 4;
        }
        __ext__Var5 = p1;
        if (p1 < lVar4 + lVar1) {
          __ext__Var5 = lVar4 + lVar1;
        }
        if (lVar1 <= __ext__Var5) {
          __ext_pvVar2 = __ext_operator_new(__ext__Var5 << 3);
          __ext_memcpy(__ext_pvVar2,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 3);
          __ext_memset((void *)((int64_t)__ext_pvVar2 + *(int64_t *)(p0 + 0x10) * 8),0,
                 (p1 - *(int64_t *)(p0 + 0x10)) * 8);
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext_pvVar2;
          *(int64_t *)(p0 + 0x10) = p1;
          *(int64_t *)(p0 + 0x18) = __ext__Var5;
          return;
        }
        goto LAB_180031824;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_memset((void *)((int64_t)__ext_pvVar2 + lVar1 * 8),0,(p1 - lVar1) * 8);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}
// undefined __thiscall CStringArray(CStringArray * this)
// address 180031830
CStringArray * self_463(CStringArray * p0) {
                    /* 0x31830  627   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall ~CStringArray(CStringArray * this)
// address 180031860
void self_464(CStringArray * p0) {
                    /* 0x31860  1041   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_DestructElements(*(CString **)(p0 + 8),*(int64_t *)(p0 + 0x10));
  __ext_free(*(void **)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// __int64 __thiscall Append(CStringArray * this, CStringArray * param_1)
// address 1800318f0
int64_t param_1_382(CStringArray * p0, CStringArray * p1) {
  int64_t lVar1;
  
                    /* 0x318f0  1624   */
  if (p0 == p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  __ext_SetSize(p0,*(int64_t *)(p1 + 0x10) + lVar1,-1);
  __ext_CopyElements(*(int64_t *)(p0 + 8) + lVar1 * 8,*(CString **)(p1 + 8),
               *(int64_t *)(p1 + 0x10));
  return lVar1;
}
// void __thiscall Copy(CStringArray * this, CStringArray * param_1)
// address 180031990
void param_1_383(CStringArray * p0, CStringArray * p1) {
                    /* 0x31990  2073   */
  if (p0 != p1) {
    __ext_SetSize(p0,*(int64_t *)(p1 + 0x10),-1);
    __ext_CopyElements(*(int64_t *)(p0 + 8),*(CString **)(p1 + 8),*(int64_t *)(p1 + 0x10));
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180031a30
CObject * CStringArray_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x31a30  2243   */
  __ext_pCVar1 = __ext_operator_new(0x28);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  }
  return __ext_pCVar1;
}
// CString __thiscall GetAt(CStringArray * this, __int64 param_1)
// address 180031ac0
int64_t param_1_384(CStringArray * p0, int64_t p1) {
  int64_t __ext_in_R8;
  
                    /* 0x31ac0  2953   */
  if ((__ext_in_R8 < 0) || (*(int64_t *)(p0 + 0x10) <= __ext_in_R8)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CString_CString((CString *)p1,(CString *)(*(int64_t *)(p0 + 8) + __ext_in_R8 * 8));
  return p1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CStringArray * this)
// address 180031b00
CRuntimeClass * self_465(CStringArray * p0) {
                    /* 0x31b00  3899   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCStringArray);
}
// void __thiscall InsertAt(CStringArray * this, __int64 param_1, CString * param_2, __int64 param_3)
// address 180031b10
void param_3_87(CStringArray * p0, int64_t p1, CString * p2, int64_t p3) {
  CString *__ext_this_00;
  int64_t lVar1;
  
                    /* 0x31b10  4246   */
  __ext_InsertEmpty(p0,p1,p3);
  if (p3 != 0) {
    lVar1 = p1 << 3;
    do {
      __ext_this_00 = (CString *)(*(int64_t *)(p0 + 8) + lVar1);
      lVar1 = lVar1 + 8;
      __ext_CString_operator=(__ext_this_00,p2);
      p3 = p3 + -1;
    } while (p3 != 0);
  }
  return;
}
// void __thiscall InsertAt(CStringArray * this, __int64 param_1, CStringArray * param_2)
// address 180031b80
void param_2_388(CStringArray * p0, int64_t p1, CStringArray * p2) {
  CString *__ext_pCVar1;
  int64_t lVar2;
  CString local_res18 [8];
  
                    /* 0x31b80  4247   */
  lVar2 = 0;
  if ((p2 == (CStringArray *)0x0) || (p1 < 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (0 < *(int64_t *)(p2 + 0x10)) {
    __ext_pCVar1 = (CString *)__ext_GetAt(p2,(int64_t)local_res18);
    __ext_InsertAt(p0,p1,__ext_pCVar1,*(int64_t *)(p2 + 0x10));
    __ext_CString_CString(local_res18);
    for (; lVar2 < *(int64_t *)(p2 + 0x10); lVar2 = lVar2 + 1) {
      __ext_pCVar1 = (CString *)__ext_GetAt(p2,(int64_t)local_res18);
      __ext_SetAt(p0,lVar2 + p1,__ext_pCVar1);
      __ext_CString_CString(local_res18);
    }
  }
  return;
}
// void __thiscall InsertAt(CStringArray * this, __int64 param_1, ushort * param_2, __int64 param_3)
// address 180031c60
void param_3_88(CStringArray * p0, int64_t p1, uint16_t * p2, int64_t p3) {
  CString *__ext_this_00;
  int64_t lVar1;
  CString local_res20 [8];
  
                    /* 0x31c60  4248   */
  __ext_InsertEmpty(p0,p1,p3);
  __ext_CString_CString(local_res20,p2);
  if (p3 != 0) {
    lVar1 = p1 << 3;
    do {
      __ext_this_00 = (CString *)(*(int64_t *)(p0 + 8) + lVar1);
      lVar1 = lVar1 + 8;
      __ext_CString_operator=(__ext_this_00,local_res20);
      p3 = p3 + -1;
    } while (p3 != 0);
  }
  __ext_CString_CString(local_res20);
  return;
}
// void __thiscall InsertEmpty(CStringArray * this, __int64 param_1, __int64 param_2)
// address 180031d00
void param_2_392(CStringArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  
                    /* 0x31d00  4259   */
  if ((p1 < 0) || (p2 < 1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  if (p1 < lVar1) {
    __ext_SetSize(p0,lVar1 + p2,-1);
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + (p1 + p2) * 8),
            (void *)(*(int64_t *)(p0 + 8) + p1 * 8),(lVar1 - p1) * 8);
    __ext_ConstructElements((CString *)(*(int64_t *)(p0 + 8) + p1 * 8),p2);
  }
  else {
    __ext_SetSize(p0,p1 + p2,-1);
  }
  return;
}