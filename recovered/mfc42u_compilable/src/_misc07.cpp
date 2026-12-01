#include "recovered.h"
// original compilation unit: _misc07.cpp
// void __thiscall RemoveAt(CStringArray * this, __int64 param_1, __int64 param_2)
// address 180031db0
void param_2_393(CStringArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  
                    /* 0x31db0  5936   */
  if ((-1 < p1) && (-1 < p2)) {
    lVar1 = *(int64_t *)(p0 + 0x10);
    if (p1 + p2 <= lVar1) {
      __ext_DestructElements((CString *)(*(int64_t *)(p0 + 8) + p1 * 8),p2);
      lVar1 = (lVar1 - p1) - p2;
      if (lVar1 != 0) {
        __ext_memmove((void *)(*(int64_t *)(p0 + 8) + p1 * 8),
                (void *)(*(int64_t *)(p0 + 8) + (p1 + p2) * 8),lVar1 * 8);
      }
      *(int64_t *)(p0 + 0x10) = *(int64_t *)(p0 + 0x10) - p2;
      return;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// STUBBED: void __thiscall Serialize(CStringArray * this, CArchive * param_1)
// address 180031e50
void param_1_385(...) { }
// void __thiscall SetAt(CStringArray * this, __int64 param_1, CString * param_2)
// address 180031ef0
void param_2_394(CStringArray * p0, int64_t p1, CString * p2) {
                    /* 0x31ef0  6217   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CString_operator=((CString *)(*(int64_t *)(p0 + 8) + p1 * 8),p2);
  return;
}
// void __thiscall SetAtGrow(CStringArray * this, __int64 param_1, CString * param_2)
// address 180031f20
void param_2_395(CStringArray * p0, int64_t p1, CString * p2) {
                    /* 0x31f20  6224   */
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(p0 + 0x10) <= p1) {
    __ext_SetSize(p0,p1 + 1,-1);
  }
  __ext_CString_operator=((CString *)(*(int64_t *)(p0 + 8) + p1 * 8),p2);
  return;
}
// void __thiscall SetAtGrow(CStringArray * this, __int64 param_1, ushort * param_2)
// address 180031f80
void param_2_396(CStringArray * p0, int64_t p1, uint16_t * p2) {
                    /* 0x31f80  6225   */
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(p0 + 0x10) <= p1) {
    __ext_SetSize(p0,p1 + 1,-1);
  }
  __ext_CString_operator=((CString *)(*(int64_t *)(p0 + 8) + p1 * 8),p2);
  return;
}
// void __thiscall SetSize(CStringArray * this, __int64 param_1, __int64 param_2)
// address 180031fe0
void param_2_397(CStringArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  CString *__ext_pCVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext__Dst;
  int64_t __ext__Var5;
  
                    /* 0x31fe0  6544   */
  if (p1 < 0) {
LAB_180032154:
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (-1 < p2) {
    *(int64_t *)(p0 + 0x20) = p2;
  }
  if (p1 == 0) {
    __ext_DestructElements(*(CString **)(p0 + 8),*(int64_t *)(p0 + 0x10));
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    lVar4 = *(int64_t *)(p0 + 8);
    if (lVar4 == 0) {
      __ext_pCVar2 = __ext_operator_new(p1 << 3);
      *(CString **)(p0 + 8) = __ext_pCVar2;
      __ext_ConstructElements(__ext_pCVar2,p1);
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
          __ext__Dst = __ext_operator_new(__ext__Var5 << 3);
          __ext_memcpy(__ext__Dst,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) << 3);
          __ext_ConstructElements
                    ((CString *)((int64_t)__ext__Dst + *(int64_t *)(p0 + 0x10) * 8),
                     p1 - *(int64_t *)(p0 + 0x10));
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext__Dst;
          *(int64_t *)(p0 + 0x10) = p1;
          *(int64_t *)(p0 + 0x18) = __ext__Var5;
          return;
        }
        goto LAB_180032154;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_ConstructElements((CString *)(lVar4 + lVar1 * 8),p1 - lVar1);
      }
      else if (p1 < lVar1) {
        __ext_DestructElements((CString *)(lVar4 + p1 * 8),lVar1 - p1);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}
// undefined __thiscall CUIntArray(CUIntArray * this)
// address 180032160
CUIntArray * self_466(CUIntArray * p0) {
                    /* 0x32160  655   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall ~CUIntArray(CUIntArray * this)
// address 180032190
void self_467(CUIntArray * p0) {
                    /* 0x32190  1059   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CUIntArray * this)
// address 1800321d0
CRuntimeClass * self_468(CUIntArray * p0) {
                    /* 0x321d0  3913   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCUIntArray);
}
// undefined __thiscall CWordArray(CWordArray * this)
// address 1800321e0
CWordArray * self_469(CWordArray * p0) {
                    /* 0x321e0  666   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall ~CWordArray(CWordArray * this)
// address 180032210
void self_470(CWordArray * p0) {
                    /* 0x32210  1068   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// __int64 __thiscall Append(CWordArray * this, CWordArray * param_1)
// address 180032290
int64_t param_1_386(CWordArray * p0, CWordArray * p1) {
  int64_t lVar1;
  
                    /* 0x32290  1626   */
  if (p0 == p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  __ext_SetSize(p0,*(int64_t *)(p1 + 0x10) + lVar1,-1);
  __ext_memcpy((void *)(*(int64_t *)(p0 + 8) + lVar1 * 2),*(void **)(p1 + 8),
         *(int64_t *)(p1 + 0x10) * 2);
  return lVar1;
}
// void __thiscall Copy(CWordArray * this, CWordArray * param_1)
// address 180032300
void param_1_387(CWordArray * p0, CWordArray * p1) {
                    /* 0x32300  2075   */
  if (p0 != p1) {
    __ext_SetSize(p0,*(int64_t *)(p1 + 0x10),-1);
    __ext_memcpy(*(void **)(p0 + 8),*(void **)(p1 + 8),*(int64_t *)(p1 + 0x10) * 2);
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180032350
CObject * CWordArray_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x32350  2252   */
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
// void __thiscall FreeExtra(CWordArray * this)
// address 1800323a0
void self_471(CWordArray * p0) {
  int64_t lVar1;
  void *__ext__Dst;
  
                    /* 0x323a0  2884   */
  lVar1 = *(int64_t *)(p0 + 0x10);
  if (lVar1 != *(int64_t *)(p0 + 0x18)) {
    __ext__Dst = (void *)0x0;
    if (lVar1 != 0) {
      __ext__Dst = __ext_operator_new(lVar1 * 2);
      __ext_memcpy(__ext__Dst,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) * 2);
    }
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p0 + 0x10);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  return;
}
// ushort __thiscall GetAt(CWordArray * this, __int64 param_1)
// address 180032410
uint16_t param_1_388(CWordArray * p0, int64_t p1) {
                    /* 0x32410  2955   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return *(uint16_t *)(*(int64_t *)(p0 + 8) + p1 * 2);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CWordArray * this)
// address 180032440
CRuntimeClass * self_472(CWordArray * p0) {
                    /* 0x32440  3921   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCWordArray);
}
// void __thiscall InsertAt(CWordArray * this, __int64 param_1, ushort param_2, __int64 param_3)
// address 180032450
void param_3_89(CWordArray * p0, int64_t p1, uint16_t p2, int64_t p3) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x32450  4251   */
  if ((p1 < 0) || (p3 < 1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  lVar1 = *(int64_t *)(p0 + 0x10);
  lVar2 = p1 * 2;
  if (p1 < lVar1) {
    __ext_SetSize(p0,lVar1 + p3,-1);
    __ext_memmove((void *)(*(int64_t *)(p0 + 8) + (p1 + p3) * 2),
            (void *)(*(int64_t *)(p0 + 8) + lVar2),(lVar1 - p1) * 2);
    __ext_memset((void *)(*(int64_t *)(p0 + 8) + lVar2),0,p3 * 2);
  }
  else {
    __ext_SetSize(p0,p1 + p3,-1);
  }
  do {
    *(uint16_t *)(lVar2 + *(int64_t *)(p0 + 8)) = p2;
    lVar2 = lVar2 + 2;
    p3 = p3 + -1;
  } while (p3 != 0);
  return;
}
// void __thiscall InsertAt(CWordArray * this, __int64 param_1, CWordArray * param_2)
// address 180032520
void param_2_398(CWordArray * p0, int64_t p1, CWordArray * p2) {
  uint16_t uVar1;
  int64_t lVar2;
  
                    /* 0x32520  4252   */
  lVar2 = 0;
  if ((p2 == (CWordArray *)0x0) || (p1 < 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (0 < *(int64_t *)(p2 + 0x10)) {
    __ext_InsertAt(p0,p1,**(uint16_t **)(p2 + 8),*(int64_t *)(p2 + 0x10));
    for (; lVar2 < *(int64_t *)(p2 + 0x10); lVar2 = lVar2 + 1) {
      uVar1 = __ext_GetAt(p2,lVar2);
      __ext_SetAt(p0,lVar2 + p1,uVar1);
    }
  }
  return;
}
// void __thiscall RemoveAt(CWordArray * this, __int64 param_1, __int64 param_2)
// address 1800325b0
void param_2_399(CWordArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x325b0  5939   */
  if ((-1 < p1) && (-1 < p2)) {
    lVar1 = *(int64_t *)(p0 + 0x10);
    if (p1 + p2 <= lVar1) {
      lVar2 = (lVar1 - p1) - p2;
      if (lVar2 != 0) {
        __ext_memmove((void *)(*(int64_t *)(p0 + 8) + p1 * 2),
                (void *)(*(int64_t *)(p0 + 8) + (p1 + p2) * 2),lVar2 * 2);
        lVar1 = *(int64_t *)(p0 + 0x10);
      }
      *(int64_t *)(p0 + 0x10) = lVar1 - p2;
      return;
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  AfxThrowInvalidArgException();
}
// void __thiscall Serialize(CWordArray * this, CArchive * param_1)
// address 180032620
void param_1_389(CWordArray * p0, CArchive * p1) {
  void *__ext_pvVar1;
  uint64_t __ext__Var2;
  uint64_t uVar3;
  uint64_t uVar4;
  
                    /* 0x32620  6181   */
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_CArchive_WriteCount(p1,*(uint64_t *)(p0 + 0x10));
    __ext_pvVar1 = *(void **)(p0 + 8);
    for (uVar4 = *(uint64_t *)(p0 + 0x10); uVar4 != 0; uVar4 = uVar4 - uVar3) {
      uVar3 = 0x3fffffff;
      if (uVar4 < 0x3fffffff) {
        uVar3 = uVar4 & 0xffffffff;
      }
      __ext_CArchive_Write(p1,__ext_pvVar1,(int)uVar3 * 2);
      __ext_pvVar1 = (void *)((int64_t)__ext_pvVar1 + uVar3 * 2);
    }
  }
  else {
    __ext__Var2 = __ext_CArchive_ReadCount(p1);
    __ext_SetSize(p0,__ext__Var2,-1);
    __ext_pvVar1 = *(void **)(p0 + 8);
    for (uVar4 = *(uint64_t *)(p0 + 0x10); uVar4 != 0; uVar4 = uVar4 - uVar3) {
      uVar3 = 0x3fffffff;
      if (uVar4 < 0x3fffffff) {
        uVar3 = uVar4 & 0xffffffff;
      }
      __ext_CArchive_Read(p1,__ext_pvVar1,(int)uVar3 * 2);
      __ext_pvVar1 = (void *)((int64_t)__ext_pvVar1 + uVar3 * 2);
    }
  }
  return;
}
// void __thiscall SetAt(CWordArray * this, __int64 param_1, ushort param_2)
// address 1800326f0
void param_2_400(CWordArray * p0, int64_t p1, uint16_t p2) {
                    /* 0x326f0  6219   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint16_t *)(*(int64_t *)(p0 + 8) + p1 * 2) = p2;
  return;
}
// void __thiscall SetAtGrow(CWordArray * this, __int64 param_1, ushort param_2)
// address 180032720
void param_2_401(CWordArray * p0, int64_t p1, uint16_t p2) {
                    /* 0x32720  6227   */
  if (p1 < 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(p0 + 0x10) <= p1) {
    __ext_SetSize(p0,p1 + 1,-1);
  }
  *(uint16_t *)(*(int64_t *)(p0 + 8) + p1 * 2) = p2;
  return;
}
// void __thiscall SetSize(CWordArray * this, __int64 param_1, __int64 param_2)
// address 180032780
void param_2_402(CWordArray * p0, int64_t p1, int64_t p2) {
  int64_t lVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  int64_t __ext__Var5;
  
                    /* 0x32780  6546   */
  if (p1 < 0) {
LAB_1800328dd:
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
      __ext_pvVar2 = __ext_operator_new(p1 * 2);
      *(void **)(p0 + 8) = __ext_pvVar2;
      __ext_memset(__ext_pvVar2,0,p1 * 2);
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
          __ext_pvVar2 = __ext_operator_new(__ext__Var5 * 2);
          __ext_memcpy(__ext_pvVar2,*(void **)(p0 + 8),*(int64_t *)(p0 + 0x10) * 2);
          __ext_memset((void *)((int64_t)__ext_pvVar2 + *(int64_t *)(p0 + 0x10) * 2),0,
                 (p1 - *(int64_t *)(p0 + 0x10)) * 2);
          __ext_free(*(void **)(p0 + 8));
          *(void **)(p0 + 8) = __ext_pvVar2;
          *(int64_t *)(p0 + 0x10) = p1;
          *(int64_t *)(p0 + 0x18) = __ext__Var5;
          return;
        }
        goto LAB_1800328dd;
      }
      lVar1 = *(int64_t *)(p0 + 0x10);
      if (lVar1 < p1) {
        __ext_memset((void *)((int64_t)__ext_pvVar2 + lVar1 * 2),0,(p1 - lVar1) * 2);
      }
    }
    *(int64_t *)(p0 + 0x10) = p1;
  }
  return;
}
// __POSITION * __thiscall AddHead(CObList * this, CObject * param_1)
// address 180032930
uint8_t * param_1_390(CObList * p0, CObject * p1) {
  CNode *__ext_pCVar1;
  
                    /* 0x32930  1353   */
  __ext_pCVar1 = __ext_NewNode(p0,(CNode *)0x0,*(CNode **)(p0 + 8));
  *(CObject **)(__ext_pCVar1 + 0x10) = p1;
  if (*(int64_t *)(p0 + 8) == 0) {
    *(CNode **)(p0 + 0x10) = __ext_pCVar1;
  }
  else {
    *(CNode **)(*(int64_t *)(p0 + 8) + 8) = __ext_pCVar1;
  }
  *(CNode **)(p0 + 8) = __ext_pCVar1;
  return (uint8_t *)__ext_pCVar1;
}
// void __thiscall AddHead(CObList * this, CObList * param_1)
// address 180032980
void param_1_391(CObList * p0, CObList * p1) {
  CString *__ext_pCVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x32980  1354   */
  if (p1 == (CObList *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res10[0] = *(uint8_t **)(p1 + 0x10);
  while (local_res10[0] != (uint8_t *)0x0) {
    __ext_pCVar1 = __ext_CStringList_GetPrev((CStringList *)p1,local_res10);
    __ext_AddHead(p0,*(CObject **)__ext_pCVar1);
  }
  return;
}
// void __thiscall AddTail(CObList * this, CObList * param_1)
// address 1800329e0
void param_1_392(CObList * p0, CObList * p1) {
  CString *__ext_pCVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x329e0  1380   */
  if (p1 == (CObList *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res10[0] = *(uint8_t **)(p1 + 8);
  while (local_res10[0] != (uint8_t *)0x0) {
    __ext_pCVar1 = __ext_CStringList_GetNext((CStringList *)p1,local_res10);
    __ext_AddTail(p0,*(CObject **)__ext_pCVar1);
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180032a40
CObject * CObList_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x32a40  2235   */
  __ext_pCVar1 = __ext_operator_new(0x38);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x28) = 0;
    *(uint32_t *)(__ext_pCVar1 + 0x30) = 10;
  }
  return __ext_pCVar1;
}
// __POSITION * __thiscall GetHeadPosition(CPtrList * this)
// address 180032a90
uint8_t * self_473(CPtrList * p0) {
                    /* 0x32a90  1239  
                       0x32a90  1240  
                       0x32a90  3064  
                       0x32a90  3111  
                       0x32a90  3112  
                       0x32a90  3320  
                       0x32a90  3321  
                       0x32a90  3322  
                       0x32a90  3715   */
  return *(uint8_t **)(p0 + 8);
}
// CString * __thiscall GetNext(CStringList * this, __POSITION * * param_1)
// address 180032aa0
CString * param_1_393(CStringList * p0, uint8_t ** p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x32aa0  3574  
                       0x32aa0  3578   */
  __ext_p_Var1 = *p1;
  if (__ext_p_Var1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *p1 = *(uint8_t **)__ext_p_Var1;
  return (CString *)(__ext_p_Var1 + 0x10);
}
// CString * __thiscall GetPrev(CStringList * this, __POSITION * * param_1)
// address 180032ad0
CString * param_1_394(CStringList * p0, uint8_t ** p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x32ad0  3669  
                       0x32ad0  3670  
                       0x32ad0  3671   */
  __ext_p_Var1 = *p1;
  if (__ext_p_Var1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *p1 = *(uint8_t **)(__ext_p_Var1 + 8);
  return (CString *)(__ext_p_Var1 + 0x10);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CObList * this)
// address 180032b00
CRuntimeClass * self_474(CObList * p0) {
                    /* 0x32b00  3831   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCObList);
}
// __POSITION * __thiscall InsertAfter(CObList * this, __POSITION * param_1, CObject * param_2)
// address 180032b10
uint8_t * param_2_403(CObList * p0, uint8_t * p1, CObject * p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x32b10  4234   */
  if (p1 == (uint8_t *)0x0) {
    __ext_p_Var1 = __ext_AddTail(p0,p2);
  }
  else {
    __ext_p_Var1 = (uint8_t *)__ext_NewNode(p0,(CNode *)p1,*(CNode **)p1);
    *(CObject **)(__ext_p_Var1 + 0x10) = p2;
    if (*(int64_t *)p1 == 0) {
      *(uint8_t **)(p0 + 0x10) = __ext_p_Var1;
    }
    else {
      *(uint8_t **)(*(int64_t *)p1 + 8) = __ext_p_Var1;
    }
    *(uint8_t **)p1 = __ext_p_Var1;
  }
  return __ext_p_Var1;
}
// __POSITION * __thiscall InsertBefore(CObList * this, __POSITION * param_1, CObject * param_2)
// address 180032b70
uint8_t * param_2_404(CObList * p0, uint8_t * p1, CObject * p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x32b70  4253   */
  if (p1 == (uint8_t *)0x0) {
    __ext_p_Var1 = __ext_AddHead(p0,p2);
  }
  else {
    __ext_p_Var1 = (uint8_t *)__ext_NewNode(p0,*(CNode **)(p1 + 8),(CNode *)p1);
    *(CObject **)(__ext_p_Var1 + 0x10) = p2;
    if (*(uint64_t **)(p1 + 8) == (uint64_t *)0x0) {
      *(uint8_t **)(p0 + 8) = __ext_p_Var1;
    }
    else {
      **(uint64_t **)(p1 + 8) = __ext_p_Var1;
    }
    *(uint8_t **)(p1 + 8) = __ext_p_Var1;
  }
  return __ext_p_Var1;
}
// CObject * __thiscall RemoveHead(CObList * this)
// address 180032be0
CObject * self_475(CObList * p0) {
  CNode *__ext_pCVar1;
  int64_t lVar2;
  CObject *__ext_pCVar3;
  
                    /* 0x32be0  5949   */
  __ext_pCVar1 = *(CNode **)(p0 + 8);
  lVar2 = *(int64_t *)__ext_pCVar1;
  __ext_pCVar3 = *(CObject **)(__ext_pCVar1 + 0x10);
  *(int64_t *)(p0 + 8) = lVar2;
  if (lVar2 == 0) {
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    *(uint64_t *)(lVar2 + 8) = 0;
  }
  __ext_FreeNode(p0,__ext_pCVar1);
  return __ext_pCVar3;
}
// CObject * __thiscall RemoveTail(CObList * this)
// address 180032c20
CObject * self_476(CObList * p0) {
  CNode *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  CObject *__ext_pCVar3;
  
                    /* 0x32c20  5971   */
  __ext_pCVar1 = *(CNode **)(p0 + 0x10);
  __ext_puVar2 = *(uint64_t **)(__ext_pCVar1 + 8);
  __ext_pCVar3 = *(CObject **)(__ext_pCVar1 + 0x10);
  *(uint64_t **)(p0 + 0x10) = __ext_puVar2;
  if (__ext_puVar2 == (uint64_t *)0x0) {
    *(uint64_t *)(p0 + 8) = 0;
  }
  else {
    *__ext_puVar2 = 0;
  }
  __ext_FreeNode(p0,__ext_pCVar1);
  return __ext_pCVar3;
}
// void __thiscall Serialize(CObList * this, CArchive * param_1)
// address 180032c60
void param_1_395(CObList * p0, CArchive * p1) {
  uint64_t __ext__Var1;
  CObject *__ext_pCVar2;
  uint64_t *__ext_puVar3;
  
                    /* 0x32c60  6173   */
  if (((uint8_t)p1[0x20] & 1) == 0) {
    __ext_CArchive_WriteCount(p1,*(uint64_t *)(p0 + 0x18));
    for (__ext_puVar3 = *(uint64_t **)(p0 + 8); __ext_puVar3 != (uint64_t *)0x0;
        __ext_puVar3 = (uint64_t *)*__ext_puVar3) {
      __ext_CArchive_WriteObject(p1,(CObject *)__ext_puVar3[2]);
    }
  }
  else {
    for (__ext__Var1 = __ext_CArchive_ReadCount(p1); __ext__Var1 != 0; __ext__Var1 = __ext__Var1 - 1) {
      __ext_pCVar2 = __ext_CArchive_ReadObject(p1,(CRuntimeClass *)0x0);
      __ext_AddTail(p0,__ext_pCVar2);
    }
  }
  return;
}
// void * __thiscall data(CPlex * this)
// address 180032cf0
void * self_477(CPlex * p0) {
                    /* 0x32cf0  2286   */
  return p0 + 0x10;
}
// void __thiscall AddHead(CPtrList * this, CPtrList * param_1)
// address 180032d00
void param_1_396(CPtrList * p0, CPtrList * p1) {
  CString *__ext_pCVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x32d00  1356   */
  if (p1 == (CPtrList *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res10[0] = *(uint8_t **)(p1 + 0x10);
  while (local_res10[0] != (uint8_t *)0x0) {
    __ext_pCVar1 = __ext_CStringList_GetPrev((CStringList *)p1,local_res10);
    __ext_AddHead(p0,*(void **)__ext_pCVar1);
  }
  return;
}
// void __thiscall AddTail(CPtrList * this, CPtrList * param_1)
// address 180032d60
void param_1_397(CPtrList * p0, CPtrList * p1) {
  void **__ext_ppvVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x32d60  1382   */
  if (p1 == (CPtrList *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res10[0] = *(uint8_t **)(p1 + 8);
  while (local_res10[0] != (uint8_t *)0x0) {
    __ext_ppvVar1 = __ext_GetNext(p1,local_res10);
    __ext_AddTail(p0,*__ext_ppvVar1);
  }
  return;
}
// __POSITION * __thiscall FindIndex(CPtrList * this, __int64 param_1)
// address 180032dc0
uint8_t * param_1_398(CPtrList * p0, int64_t p1) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x32dc0  2794  
                       0x32dc0  2795   */
  if ((p1 < *(int64_t *)(p0 + 0x18)) && (-1 < p1)) {
    __ext_p_Var1 = *(uint8_t **)(p0 + 8);
    if (p1 != 0) {
      do {
        __ext_p_Var1 = *(uint8_t **)__ext_p_Var1;
        p1 = p1 + -1;
      } while (p1 != 0);
      return __ext_p_Var1;
    }
  }
  else {
    __ext_p_Var1 = (uint8_t *)0x0;
  }
  return __ext_p_Var1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPtrList * this)
// address 180032df0
CRuntimeClass * self_478(CPtrList * p0) {
                    /* 0x32df0  3873   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPtrList);
}
// __POSITION * __thiscall InsertAfter(CPtrList * this, __POSITION * param_1, void * param_2)
// address 180032e00
uint8_t * param_2_405(CPtrList * p0, uint8_t * p1, void * p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x32e00  4235   */
  if (p1 == (uint8_t *)0x0) {
    __ext_p_Var1 = __ext_AddTail(p0,p2);
  }
  else {
    __ext_p_Var1 = (uint8_t *)__ext_NewNode(p0,(CNode *)p1,*(CNode **)p1);
    *(void **)(__ext_p_Var1 + 0x10) = p2;
    if (*(int64_t *)p1 == 0) {
      *(uint8_t **)(p0 + 0x10) = __ext_p_Var1;
    }
    else {
      *(uint8_t **)(*(int64_t *)p1 + 8) = __ext_p_Var1;
    }
    *(uint8_t **)p1 = __ext_p_Var1;
  }
  return __ext_p_Var1;
}
// __POSITION * __thiscall InsertBefore(CPtrList * this, __POSITION * param_1, void * param_2)
// address 180032e60
uint8_t * param_2_406(CPtrList * p0, uint8_t * p1, void * p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x32e60  4254   */
  if (p1 == (uint8_t *)0x0) {
    __ext_p_Var1 = __ext_AddHead(p0,p2);
  }
  else {
    __ext_p_Var1 = (uint8_t *)__ext_NewNode(p0,*(CNode **)(p1 + 8),(CNode *)p1);
    *(void **)(__ext_p_Var1 + 0x10) = p2;
    if (*(uint64_t **)(p1 + 8) == (uint64_t *)0x0) {
      *(uint8_t **)(p0 + 8) = __ext_p_Var1;
    }
    else {
      **(uint64_t **)(p1 + 8) = __ext_p_Var1;
    }
    *(uint8_t **)(p1 + 8) = __ext_p_Var1;
  }
  return __ext_p_Var1;
}
// void * __thiscall RemoveTail(CPtrList * this)
// address 180032ed0
void * self_479(CPtrList * p0) {
  CNode *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  void *__ext_pvVar3;
  
                    /* 0x32ed0  5972   */
  __ext_pCVar1 = *(CNode **)(p0 + 0x10);
  __ext_puVar2 = *(uint64_t **)(__ext_pCVar1 + 8);
  __ext_pvVar3 = *(void **)(__ext_pCVar1 + 0x10);
  *(uint64_t **)(p0 + 0x10) = __ext_puVar2;
  if (__ext_puVar2 == (uint64_t *)0x0) {
    *(uint64_t *)(p0 + 8) = 0;
  }
  else {
    *__ext_puVar2 = 0;
  }
  __ext_FreeNode(p0,__ext_pCVar1);
  return __ext_pvVar3;
}
// undefined __thiscall CStringList(CStringList * this, int param_1)
// address 180032f10
CStringList * param_1_399(CStringList * p0, int p1) {
                    /* 0x32f10  628   */
  *(int *)(p0 + 0x30) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  return p0;
}
// void __thiscall ~CStringList(CStringList * this)
// address 180032f40
void self_480(CStringList * p0) {
                    /* 0x32f40  1042   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_RemoveAll(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// __POSITION * __thiscall AddHead(CStringList * this, CString * param_1)
// address 180032fe0
uint8_t * param_1_400(CStringList * p0, CString * p1) {
  CNode *__ext_pCVar1;
  
                    /* 0x32fe0  1358   */
  __ext_pCVar1 = __ext_NewNode(p0,(CNode *)0x0,*(CNode **)(p0 + 8));
  __ext_CString_operator=((CString *)(__ext_pCVar1 + 0x10),p1);
  if (*(int64_t *)(p0 + 8) == 0) {
    *(CNode **)(p0 + 0x10) = __ext_pCVar1;
  }
  else {
    *(CNode **)(*(int64_t *)(p0 + 8) + 8) = __ext_pCVar1;
  }
  *(CNode **)(p0 + 8) = __ext_pCVar1;
  return (uint8_t *)__ext_pCVar1;
}
// __POSITION * __thiscall AddHead(CStringList * this, ushort * param_1)
// address 180033040
uint8_t * param_1_401(CStringList * p0, uint16_t * p1) {
  CString *__ext_pCVar1;
  uint8_t *__ext_p_Var2;
  CString local_res18 [16];
  
                    /* 0x33040  1359   */
  __ext_pCVar1 = (CString *)__ext_CString_CString(local_res18,p1);
  __ext_p_Var2 = __ext_AddHead(p0,__ext_pCVar1);
  __ext_CString_CString(local_res18);
  return __ext_p_Var2;
}
// void __thiscall AddHead(CStringList * this, CStringList * param_1)
// address 1800330a0
void param_1_402(CStringList * p0, CStringList * p1) {
  CString *__ext_pCVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x330a0  1360   */
  if (p1 == (CStringList *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res10[0] = *(uint8_t **)(p1 + 0x10);
  while (local_res10[0] != (uint8_t *)0x0) {
    __ext_pCVar1 = __ext_GetPrev(p1,local_res10);
    __ext_AddHead(p0,__ext_pCVar1);
  }
  return;
}
// __POSITION * __thiscall AddTail(CStringList * this, CString * param_1)
// address 180033100
uint8_t * param_1_403(CStringList * p0, CString * p1) {
  CNode *__ext_pCVar1;
  
                    /* 0x33100  1383   */
  __ext_pCVar1 = __ext_NewNode(p0,*(CNode **)(p0 + 0x10),(CNode *)0x0);
  __ext_CString_operator=((CString *)(__ext_pCVar1 + 0x10),p1);
  if (*(uint64_t **)(p0 + 0x10) == (uint64_t *)0x0) {
    *(CNode **)(p0 + 8) = __ext_pCVar1;
  }
  else {
    **(uint64_t **)(p0 + 0x10) = __ext_pCVar1;
  }
  *(CNode **)(p0 + 0x10) = __ext_pCVar1;
  return (uint8_t *)__ext_pCVar1;
}
// __POSITION * __thiscall AddTail(CStringList * this, ushort * param_1)
// address 180033160
uint8_t * param_1_404(CStringList * p0, uint16_t * p1) {
  CString *__ext_pCVar1;
  uint8_t *__ext_p_Var2;
  CString local_res18 [16];
  
                    /* 0x33160  1384   */
  __ext_pCVar1 = (CString *)__ext_CString_CString(local_res18,p1);
  __ext_p_Var2 = __ext_AddTail(p0,__ext_pCVar1);
  __ext_CString_CString(local_res18);
  return __ext_p_Var2;
}
// void __thiscall AddTail(CStringList * this, CStringList * param_1)
// address 1800331c0
void param_1_405(CStringList * p0, CStringList * p1) {
  CString *__ext_pCVar1;
  uint8_t *local_res10 [3];
  
                    /* 0x331c0  1385   */
  if (p1 == (CStringList *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res10[0] = *(uint8_t **)(p1 + 8);
  while (local_res10[0] != (uint8_t *)0x0) {
    __ext_pCVar1 = __ext_GetNext(p1,local_res10);
    __ext_AddTail(p0,__ext_pCVar1);
  }
  return;
}
// CObject * __cdecl CreateObject(void)
// address 180033220
CObject * CStringList_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x33220  2244   */
  __ext_pCVar1 = __ext_operator_new(0x38);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x28) = 0;
    *(uint32_t *)(__ext_pCVar1 + 0x30) = 10;
  }
  return __ext_pCVar1;
}
// __POSITION * __thiscall Find(CStringList * this, ushort * param_1, __POSITION * param_2)
// address 180033270
uint8_t * param_2_409(CStringList * p0, uint16_t * p1, uint8_t * p2) {
  short sVar1;
  short sVar2;
  uint8_t *__ext_p_Var3;
  short *__ext_psVar4;
  int64_t lVar5;
  
                    /* 0x33270  2785   */
  if (p2 == (uint8_t *)0x0) {
    p2 = (uint8_t *)(p0 + 8);
  }
  __ext_p_Var3 = *(uint8_t **)p2;
  do {
    if (__ext_p_Var3 == (uint8_t *)0x0) {
      return (uint8_t *)0x0;
    }
    __ext_psVar4 = *(short **)(__ext_p_Var3 + 0x10);
    lVar5 = (int64_t)p1 - (int64_t)__ext_psVar4;
    do {
      sVar1 = *__ext_psVar4;
      sVar2 = *(short *)((int64_t)__ext_psVar4 + lVar5);
      if (sVar1 != sVar2) break;
      __ext_psVar4 = __ext_psVar4 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      return __ext_p_Var3;
    }
    __ext_p_Var3 = *(uint8_t **)__ext_p_Var3;
  } while( true );
}
// void __thiscall FreeNode(CStringList * this, CNode * param_1)
// address 1800332c0
void param_1_406(CStringList * p0, CNode * p1) {
  CStringList *__ext_pCVar1;
  
                    /* 0x332c0  2887   */
  if (p1 == (CNode *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CString_scalar_deleting_destructor((CString *)(p1 + 0x10),0);
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x20);
  __ext_pCVar1 = p0 + 0x18;
  *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
  *(CNode **)(p0 + 0x20) = p1;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_RemoveAll(p0);
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CStringList * this)
// address 180033320
CRuntimeClass * self_481(CStringList * p0) {
                    /* 0x33320  3900   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCStringList);
}
// __POSITION * __thiscall InsertAfter(CStringList * this, __POSITION * param_1, CString * param_2)
// address 180033330
uint8_t * param_2_410(CStringList * p0, uint8_t * p1, CString * p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x33330  4236   */
  if (p1 == (uint8_t *)0x0) {
    __ext_p_Var1 = __ext_AddTail(p0,p2);
  }
  else {
    __ext_p_Var1 = (uint8_t *)__ext_NewNode(p0,(CNode *)p1,*(CNode **)p1);
    __ext_CString_operator=((CString *)(__ext_p_Var1 + 0x10),p2);
    if (*(int64_t *)p1 == 0) {
      *(uint8_t **)(p0 + 0x10) = __ext_p_Var1;
    }
    else {
      *(uint8_t **)(*(int64_t *)p1 + 8) = __ext_p_Var1;
    }
    *(uint8_t **)p1 = __ext_p_Var1;
  }
  return __ext_p_Var1;
}
// __POSITION * __thiscall InsertAfter(CStringList * this, __POSITION * param_1, ushort * param_2)
// address 1800333b0
uint8_t * param_2_411(CStringList * p0, uint8_t * p1, uint16_t * p2) {
  CString *__ext_pCVar1;
  uint8_t *__ext_p_Var2;
  CString local_res20 [8];
  
                    /* 0x333b0  4237   */
  __ext_pCVar1 = (CString *)__ext_CString_CString(local_res20,p2);
  __ext_p_Var2 = __ext_InsertAfter(p0,p1,__ext_pCVar1);
  __ext_CString_CString(local_res20);
  return __ext_p_Var2;
}
// __POSITION * __thiscall InsertBefore(CStringList * this, __POSITION * param_1, CString * param_2)
// address 180033420
uint8_t * param_2_413(CStringList * p0, uint8_t * p1, CString * p2) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x33420  4255   */
  if (p1 == (uint8_t *)0x0) {
    __ext_p_Var1 = __ext_AddHead(p0,p2);
  }
  else {
    __ext_p_Var1 = (uint8_t *)__ext_NewNode(p0,*(CNode **)(p1 + 8),(CNode *)p1);
    __ext_CString_operator=((CString *)(__ext_p_Var1 + 0x10),p2);
    if (*(uint64_t **)(p1 + 8) == (uint64_t *)0x0) {
      *(uint8_t **)(p0 + 8) = __ext_p_Var1;
    }
    else {
      **(uint64_t **)(p1 + 8) = __ext_p_Var1;
    }
    *(uint8_t **)(p1 + 8) = __ext_p_Var1;
  }
  return __ext_p_Var1;
}
// __POSITION * __thiscall InsertBefore(CStringList * this, __POSITION * param_1, ushort * param_2)
// address 1800334a0
uint8_t * param_2_414(CStringList * p0, uint8_t * p1, uint16_t * p2) {
  CString *__ext_pCVar1;
  uint8_t *__ext_p_Var2;
  CString local_res20 [8];
  
                    /* 0x334a0  4256   */
  __ext_pCVar1 = (CString *)__ext_CString_CString(local_res20,p2);
  __ext_p_Var2 = __ext_InsertBefore(p0,p1,__ext_pCVar1);
  __ext_CString_CString(local_res20);
  return __ext_p_Var2;
}
// CNode * __thiscall NewNode(CStringList * this, CNode * param_1, CNode * param_2)
// address 180033510
CNode * param_2_416(CStringList * p0, CNode * p1, CNode * p2) {
  CNode *__ext_pCVar1;
  CPlex *__ext_pCVar2;
  int iVar3;
  
                    /* 0x33510  4643   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar2 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x18);
    iVar3 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar2 = __ext_pCVar2 + (int64_t)iVar3 * 0x18 + 0x10;
    for (; -1 < iVar3; iVar3 = iVar3 + -1) {
      *(uint64_t *)__ext_pCVar2 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar2;
      __ext_pCVar2 = __ext_pCVar2 + -0x18;
    }
  }
  __ext_pCVar1 = *(CNode **)(p0 + 0x20);
  if (__ext_pCVar1 == (CNode *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)__ext_pCVar1;
  *(CNode **)(__ext_pCVar1 + 8) = p1;
  *(CNode **)__ext_pCVar1 = p2;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint8_t **)(__ext_pCVar1 + 0x10) = __ext__afxPchNil;
  return __ext_pCVar1;
}
// void __thiscall RemoveAll(CStringList * this)
// address 1800335c0
void self_482(CStringList * p0) {
  uint64_t *__ext_puVar1;
  
                    /* 0x335c0  5927   */
  for (__ext_puVar1 = *(uint64_t **)(p0 + 8); __ext_puVar1 != (uint64_t *)0x0;
      __ext_puVar1 = (uint64_t *)*__ext_puVar1) {
    __ext_CString_scalar_deleting_destructor((CString *)(__ext_puVar1 + 2),0);
  }
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  __ext_CPlex_FreeDataChain(*(CPlex **)(p0 + 0x28));
  *(uint64_t *)(p0 + 0x28) = 0;
  return;
}
// void __thiscall RemoveAt(CStringList * this, __POSITION * param_1)
// address 180033620
void param_1_407(CStringList * p0, uint8_t * p1) {
                    /* 0x33620  5937   */
  if (p1 == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (p1 == *(uint8_t **)(p0 + 8)) {
    *(uint64_t *)(p0 + 8) = *(uint64_t *)p1;
  }
  else {
    **(uint64_t **)(p1 + 8) = *(uint64_t *)p1;
  }
  if (p1 == *(uint8_t **)(p0 + 0x10)) {
    *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(p1 + 8);
  }
  else {
    *(uint64_t *)(*(int64_t *)p1 + 8) = *(uint64_t *)(p1 + 8);
  }
  __ext_FreeNode(p0,(CNode *)p1);
  return;
}
// CString __thiscall RemoveHead(CStringList * this)
// address 180033680
void self_483(CStringList * p0) {
  CNode *__ext_pCVar1;
  int64_t lVar2;
  CString *__ext_in_RDX;
  
                    /* 0x33680  5951   */
  __ext_pCVar1 = *(CNode **)(p0 + 8);
  __ext_CString_CString(__ext_in_RDX,(CString *)(__ext_pCVar1 + 0x10));
  lVar2 = *(int64_t *)__ext_pCVar1;
  *(int64_t *)(p0 + 8) = lVar2;
  if (lVar2 == 0) {
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    *(uint64_t *)(lVar2 + 8) = 0;
  }
  __ext_FreeNode(p0,__ext_pCVar1);
  return;
}
// CString __thiscall RemoveTail(CStringList * this)
// address 180033730
void self_484(CStringList * p0) {
  CNode *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  CString *__ext_in_RDX;
  
                    /* 0x33730  5973   */
  __ext_pCVar1 = *(CNode **)(p0 + 0x10);
  __ext_CString_CString(__ext_in_RDX,(CString *)(__ext_pCVar1 + 0x10));
  __ext_puVar2 = *(uint64_t **)(__ext_pCVar1 + 8);
  *(uint64_t **)(p0 + 0x10) = __ext_puVar2;
  if (__ext_puVar2 == (uint64_t *)0x0) {
    *(uint64_t *)(p0 + 8) = 0;
  }
  else {
    *__ext_puVar2 = 0;
  }
  __ext_FreeNode(p0,__ext_pCVar1);
  return;
}
// STUBBED: void __thiscall Serialize(CStringList * this, CArchive * param_1)
// address 1800337e0
void param_1_408(...) { }
// void __thiscall FreeAssoc(CMapPtrToPtr * this, CAssoc * param_1)
// address 1800338a0
void param_1_409(CMapPtrToPtr * p0, CAssoc * p1) {
  CMapPtrToPtr *__ext_pCVar1;
  
                    /* 0x338a0  2867  
                       0x338a0  2873   */
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x20);
  __ext_pCVar1 = p0 + 0x18;
  *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
  *(CAssoc **)(p0 + 0x20) = p1;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_RemoveAll(p0);
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMapPtrToPtr * this)
// address 1800338d0
CRuntimeClass * self_485(CMapPtrToPtr * p0) {
                    /* 0x338d0  3809   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMapPtrToPtr);
}
// uint __thiscall HashKey(CMapPtrToPtr * this, void * param_1)
// address 1800338e0
uint32_t param_1_410(CMapPtrToPtr * p0, void * p1) {
                    /* 0x338e0  4162  
                       0x338e0  4163   */
  return (uint32_t)((uint64_t)p1 >> 4) & 0xfffffff;
}
// int __thiscall Lookup(CMapPtrToPtr * this, void * param_1, void * * param_2)
// address 1800338f0
int param_2_420(CMapPtrToPtr * p0, void * p1, void ** p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0x338f0  4500   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    *p2 = *(void **)(__ext_pCVar1 + 0x10);
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}
// undefined __thiscall CMapPtrToWord(CMapPtrToWord * this, int param_1)
// address 180033930
CMapPtrToWord * param_1_411(CMapPtrToWord * p0, int p1) {
  int iVar1;
  
                    /* 0x33930  421   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  iVar1 = 10;
  if (0 < p1) {
    iVar1 = p1;
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(int *)(p0 + 0x30) = iVar1;
  return p0;
}
// void __thiscall ~CMapPtrToWord(CMapPtrToWord * this)
// address 180033970
void self_486(CMapPtrToWord * p0) {
                    /* 0x33970  916   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_RemoveAll(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// ushort * __thiscall operator[](CMapPtrToWord * this, void * param_1)
// address 1800339a0
uint16_t * param_1_412(CMapPtrToWord * p0, void * p1) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res18 [4];
  
                    /* 0x339a0  1220   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res18);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
    if (*(int64_t *)(p0 + 8) == 0) {
      __ext_CMapWordToOb_InitHashTable((CMapWordToOb *)p0,*(uint32_t *)(p0 + 0x10),1);
      if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    __ext_pCVar1 = __ext_NewAssoc(p0);
    *(void **)(__ext_pCVar1 + 8) = p1;
    *(uint64_t *)__ext_pCVar1 = *(uint64_t *)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8)
    ;
    *(CAssoc **)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8) = __ext_pCVar1;
  }
  return (uint16_t *)(__ext_pCVar1 + 0x10);
}
// void __thiscall FreeAssoc(CMapPtrToWord * this, CAssoc * param_1)
// address 180033a20
void param_1_413(CMapPtrToWord * p0, CAssoc * p1) {
  CMapPtrToWord *__ext_pCVar1;
  
                    /* 0x33a20  2868  
                       0x33a20  2872   */
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x20);
  __ext_pCVar1 = p0 + 0x18;
  *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
  *(CAssoc **)(p0 + 0x20) = p1;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_RemoveAll(p0);
  }
  return;
}
// CAssoc * __thiscall GetAssocAt(CMapPtrToWord * this, void * param_1, uint * param_2)
// address 180033a50
CAssoc * param_2_421(CMapPtrToWord * p0, void * p1, uint32_t * p2) {
  uint64_t uVar1;
  CAssoc *__ext_pCVar2;
  
                    /* 0x33a50  2941   */
  uVar1 = ((uint64_t)p1 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(p0 + 0x10);
  *p2 = (uint32_t)uVar1;
  if (*(int64_t *)(p0 + 8) != 0) {
    for (__ext_pCVar2 = *(CAssoc **)(*(int64_t *)(p0 + 8) + uVar1 * 8); __ext_pCVar2 != (CAssoc *)0x0;
        __ext_pCVar2 = *(CAssoc **)__ext_pCVar2) {
      if (*(void **)(__ext_pCVar2 + 8) == p1) {
        return __ext_pCVar2;
      }
    }
  }
  return (CAssoc *)0x0;
}
// void __thiscall GetNextAssoc(CMapPtrToWord * this, __POSITION * * param_1, void * * param_2, ushort * param_3)
// address 180033a90
void param_3_90(CMapPtrToWord * p0, uint8_t ** p1, void ** p2, uint16_t * p3) {
  uint8_t *__ext_p_Var1;
  uint32_t uVar2;
  uint8_t *__ext_p_Var3;
  uint32_t uVar4;
  uint64_t uVar5;
  
                    /* 0x33a90  3580   */
  __ext_p_Var3 = *p1;
  if (__ext_p_Var3 != (uint8_t *)0x0) {
    if ((__ext_p_Var3 == (uint8_t *)0xffffffffffffffff) && (uVar5 = 0, *(int *)(p0 + 0x10) != 0)) {
      do {
        __ext_p_Var3 = *(uint8_t **)(*(int64_t *)(p0 + 8) + uVar5 * 8);
        if (__ext_p_Var3 != (uint8_t *)0x0) goto LAB_180033ae1;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (uint64_t)uVar4;
      } while (uVar4 < *(uint32_t *)(p0 + 0x10));
      *p1 = (uint8_t *)0x0;
    }
    else {
LAB_180033ae1:
      __ext_p_Var1 = *(uint8_t **)__ext_p_Var3;
      if (__ext_p_Var1 == (uint8_t *)0x0) {
        uVar4 = *(uint32_t *)(p0 + 0x10);
        uVar2 = (*(uint32_t *)(__ext_p_Var3 + 8) >> 4) % uVar4 + 1;
        if (uVar2 < uVar4) {
          do {
            __ext_p_Var1 = *(uint8_t **)(*(int64_t *)(p0 + 8) + (uint64_t)uVar2 * 8);
            if (__ext_p_Var1 != (uint8_t *)0x0) break;
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar4);
        }
      }
      *p1 = __ext_p_Var1;
      *p2 = *(void **)(__ext_p_Var3 + 8);
      *p3 = *(uint16_t *)(__ext_p_Var3 + 0x10);
    }
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMapPtrToWord * this)
// address 180033b50
CRuntimeClass * self_487(CMapPtrToWord * p0) {
                    /* 0x33b50  3810   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMapPtrToWord);
}
// void __thiscall InitHashTable(CMapWordToOb * this, uint param_1, int param_2)
// address 180033b60
void param_2_422(CMapWordToOb * p0, uint32_t p1, int p2) {
  uint64_t __ext__Var1;
  void *__ext__Dst;
  uint32_t uVar2;
  
                    /* 0x33b60  4200  
                       0x33b60  4201  
                       0x33b60  4203  
                       0x33b60  4204   */
  uVar2 = 0x11;
  if (p1 != 0) {
    uVar2 = p1;
  }
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  if (p2 != 0) {
    __ext__Var1 = SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(uVar2),0);
    if (SUB168(__ext_ZEXT816(8) * __ext_ZEXT416(uVar2),8) != 0) {
      __ext__Var1 = 0xffffffffffffffff;
    }
    __ext__Dst = __ext_operator_new(__ext__Var1);
    *(void **)(p0 + 8) = __ext__Dst;
    __ext_memset(__ext__Dst,0,(uint64_t)uVar2 << 3);
  }
  *(uint32_t *)(p0 + 0x10) = uVar2;
  return;
}
// int __thiscall Lookup(CMapPtrToWord * this, void * param_1, ushort * param_2)
// address 180033bf0
int param_2_423(CMapPtrToWord * p0, void * p1, uint16_t * p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0x33bf0  4501   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    *p2 = *(uint16_t *)(__ext_pCVar1 + 0x10);
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}
// CAssoc * __thiscall NewAssoc(CMapPtrToWord * this)
// address 180033c30
CAssoc * self_488(CMapPtrToWord * p0) {
  CAssoc *__ext_pCVar1;
  uint64_t uVar2;
  CPlex *__ext_pCVar3;
  int iVar4;
  
                    /* 0x33c30  4635   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar3 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x18);
    iVar4 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar3 = __ext_pCVar3 + (int64_t)iVar4 * 0x18 + 0x10;
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar3;
      __ext_pCVar3 = __ext_pCVar3 + -0x18;
    }
  }
  __ext_pCVar1 = *(CAssoc **)(p0 + 0x20);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar2 = *(uint64_t *)__ext_pCVar1;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint64_t *)(p0 + 0x20) = uVar2;
  *(uint64_t *)(__ext_pCVar1 + 8) = 0;
  *(uint16_t *)(__ext_pCVar1 + 0x10) = 0;
  return __ext_pCVar1;
}
// void __thiscall RemoveAll(CMapPtrToWord * this)
// address 180033cc0
void self_489(CMapPtrToWord * p0) {
                    /* 0x33cc0  5915  
                       0x33cc0  5919   */
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  __ext_CPlex_FreeDataChain(*(CPlex **)(p0 + 0x28));
  *(uint64_t *)(p0 + 0x28) = 0;
  return;
}
// int __thiscall RemoveKey(CMapPtrToWord * this, void * param_1)
// address 180033d10
int param_1_414(CMapPtrToWord * p0, void * p1) {
  CMapPtrToWord *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  int iVar6;
  
                    /* 0x33d10  5958   */
  if (*(int64_t *)(p0 + 8) == 0) {
LAB_180033d4b:
    iVar6 = 0;
  }
  else {
    __ext_puVar2 = (uint64_t *)
             (*(int64_t *)(p0 + 8) +
             (((uint64_t)p1 >> 4 & 0xfffffff) % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_puVar5 = (uint64_t *)*__ext_puVar2;
    do {
      __ext_puVar4 = __ext_puVar5;
      __ext_puVar3 = __ext_puVar2;
      if (__ext_puVar4 == (uint64_t *)0x0) goto LAB_180033d4b;
      __ext_puVar2 = __ext_puVar4;
      __ext_puVar5 = (uint64_t *)*__ext_puVar4;
    } while ((void *)__ext_puVar4[1] != p1);
    *__ext_puVar3 = (uint64_t *)*__ext_puVar4;
    *__ext_puVar4 = *(uint64_t *)(p0 + 0x20);
    __ext_pCVar1 = p0 + 0x18;
    *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
    *(uint64_t **)(p0 + 0x20) = __ext_puVar4;
    if (*(int64_t *)__ext_pCVar1 == 0) {
      __ext_RemoveAll(p0);
    }
    iVar6 = 1;
  }
  return iVar6;
}
// undefined __thiscall CMapStringToOb(CMapStringToOb * this, int param_1)
// address 180033d80
CMapStringToOb * param_1_415(CMapStringToOb * p0, int p1) {
  int iVar1;
  
                    /* 0x33d80  422   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  iVar1 = 10;
  if (0 < p1) {
    iVar1 = p1;
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(int *)(p0 + 0x30) = iVar1;
  return p0;
}
// void __thiscall ~CMapStringToOb(CMapStringToOb * this)
// address 180033dc0
void self_490(CMapStringToOb * p0) {
                    /* 0x33dc0  917   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_RemoveAll(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CObject * * __thiscall operator[](CMapStringToOb * this, ushort * param_1)
// address 180033e30
CObject ** param_1_416(CMapStringToOb * p0, uint16_t * p1) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res18 [2];
  
                    /* 0x33e30  1221   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res18);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
    if (*(int64_t *)(p0 + 8) == 0) {
      __ext_CMapWordToOb_InitHashTable((CMapWordToOb *)p0,*(uint32_t *)(p0 + 0x10),1);
      if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    __ext_pCVar1 = __ext_NewAssoc(p0);
    *(uint32_t *)(__ext_pCVar1 + 8) = local_res18[0];
    __ext_CString_operator=((CString *)(__ext_pCVar1 + 0x10),p1);
    *(uint64_t *)__ext_pCVar1 = *(uint64_t *)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8)
    ;
    *(CAssoc **)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8) = __ext_pCVar1;
  }
  return (CObject **)(__ext_pCVar1 + 0x18);
}
// CObject * __cdecl CreateObject(void)
// address 180033ed0
CObject * CMapStringToOb_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x33ed0  2226   */
  __ext_pCVar1 = __ext_operator_new(0x38);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar1 + 0x10) = 0x11;
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x28) = 0;
    *(uint32_t *)(__ext_pCVar1 + 0x30) = 10;
  }
  return __ext_pCVar1;
}
// void __thiscall FreeAssoc(CMapStringToOb * this, CAssoc * param_1)
// address 180033f30
void param_1_417(CMapStringToOb * p0, CAssoc * p1) {
  CMapStringToOb *__ext_pCVar1;
  
                    /* 0x33f30  2869   */
  __ext_CString_scalar_deleting_destructor((CString *)(p1 + 0x10),0);
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x20);
  __ext_pCVar1 = p0 + 0x18;
  *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
  *(CAssoc **)(p0 + 0x20) = p1;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_RemoveAll(p0);
  }
  return;
}
// CAssoc * __thiscall GetAssocAt(CMapStringToOb * this, ushort * param_1, uint * param_2)
// address 180033f80
CAssoc * param_2_424(CMapStringToOb * p0, uint16_t * p1, uint32_t * p2) {
  short sVar1;
  short sVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  CAssoc *__ext_pCVar5;
  short *__ext_psVar6;
  int64_t lVar7;
  
                    /* 0x33f80  2942  
                       0x33f80  2944   */
  uVar4 = __ext_HashKey(p0,p1);
  uVar3 = *(uint32_t *)(p0 + 0x10);
  *p2 = (uint32_t)((uint64_t)uVar4 % (uint64_t)uVar3);
  if (*(int64_t *)(p0 + 8) != 0) {
    for (__ext_pCVar5 = *(CAssoc **)(*(int64_t *)(p0 + 8) + ((uint64_t)uVar4 % (uint64_t)uVar3) * 8);
        __ext_pCVar5 != (CAssoc *)0x0; __ext_pCVar5 = *(CAssoc **)__ext_pCVar5) {
      __ext_psVar6 = *(short **)(__ext_pCVar5 + 0x10);
      lVar7 = (int64_t)p1 - (int64_t)__ext_psVar6;
      do {
        sVar1 = *__ext_psVar6;
        sVar2 = *(short *)((int64_t)__ext_psVar6 + lVar7);
        if (sVar1 != sVar2) break;
        __ext_psVar6 = __ext_psVar6 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        return __ext_pCVar5;
      }
    }
  }
  return (CAssoc *)0x0;
}
// void __thiscall GetNextAssoc(CMapStringToOb * this, __POSITION * * param_1, CString * param_2, CObject * * param_3)
// address 180034000
void param_3_91(CMapStringToOb * p0, uint8_t ** p1, CString * p2, CObject ** p3) {
  uint8_t *__ext_p_Var1;
  uint8_t *__ext_p_Var2;
  uint32_t uVar3;
  uint64_t uVar4;
  
                    /* 0x34000  3581  
                       0x34000  3582   */
  __ext_p_Var2 = *p1;
  if (__ext_p_Var2 != (uint8_t *)0x0) {
    if ((__ext_p_Var2 == (uint8_t *)0xffffffffffffffff) && (uVar4 = 0, *(int *)(p0 + 0x10) != 0)) {
      do {
        __ext_p_Var2 = *(uint8_t **)(*(int64_t *)(p0 + 8) + uVar4 * 8);
        if (__ext_p_Var2 != (uint8_t *)0x0) goto LAB_18003404a;
        uVar3 = (int)uVar4 + 1;
        uVar4 = (uint64_t)uVar3;
      } while (uVar3 < *(uint32_t *)(p0 + 0x10));
      *p1 = (uint8_t *)0x0;
    }
    else {
LAB_18003404a:
      __ext_p_Var1 = *(uint8_t **)__ext_p_Var2;
      if (__ext_p_Var1 == (uint8_t *)0x0) {
        uVar3 = *(int *)(__ext_p_Var2 + 8) + 1;
        if (uVar3 < *(uint32_t *)(p0 + 0x10)) {
          do {
            __ext_p_Var1 = *(uint8_t **)(*(int64_t *)(p0 + 8) + (uint64_t)uVar3 * 8);
            if (__ext_p_Var1 != (uint8_t *)0x0) break;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint32_t *)(p0 + 0x10));
        }
      }
      *p1 = __ext_p_Var1;
      __ext_CString_operator=(p2,(CString *)(__ext_p_Var2 + 0x10));
      *p3 = *(CObject **)(__ext_p_Var2 + 0x18);
    }
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMapStringToOb * this)
// address 1800340b0
CRuntimeClass * self_491(CMapStringToOb * p0) {
                    /* 0x340b0  3811   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMapStringToOb);
}
// uint __thiscall HashKey(CMapStringToOb * this, ushort * param_1)
// address 1800340c0
uint32_t param_1_418(CMapStringToOb * p0, uint16_t * p1) {
  uint32_t uVar1;
  
                    /* 0x340c0  4164  
                       0x340c0  4166   */
  uVar1 = 0;
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  for (; *p1 != 0; p1 = p1 + 1) {
    uVar1 = uVar1 * 0x21 + (uint32_t)*p1;
  }
  return uVar1;
}
// int __thiscall Lookup(CMapStringToOb * this, ushort * param_1, CObject * * param_2)
// address 180034100
int param_2_425(CMapStringToOb * p0, uint16_t * p1, CObject ** p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0x34100  4502   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    *p2 = *(CObject **)(__ext_pCVar1 + 0x18);
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}
// int __thiscall LookupKey(CMapStringToOb * this, ushort * param_1, ushort * * param_2)
// address 180034140
int param_2_426(CMapStringToOb * p0, uint16_t * p1, uint16_t ** p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0x34140  4511  
                       0x34140  4513   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    *p2 = *(uint16_t **)(__ext_pCVar1 + 0x10);
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}
// CAssoc * __thiscall NewAssoc(CMapStringToOb * this)
// address 180034180
CAssoc * self_492(CMapStringToOb * p0) {
  CAssoc *__ext_pCVar1;
  uint64_t uVar2;
  uint8_t *__ext_puVar3;
  CPlex *__ext_pCVar4;
  int iVar5;
  
                    /* 0x34180  4636   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar4 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x20);
    iVar5 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar4 = __ext_pCVar4 + (int64_t)iVar5 * 0x20 + 0x10;
    for (; -1 < iVar5; iVar5 = iVar5 + -1) {
      *(uint64_t *)__ext_pCVar4 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar4;
      __ext_pCVar4 = __ext_pCVar4 + -0x20;
    }
  }
  __ext_pCVar1 = *(CAssoc **)(p0 + 0x20);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar2 = *(uint64_t *)__ext_pCVar1;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint64_t *)(p0 + 0x20) = uVar2;
  __ext_puVar3 = __ext__afxPchNil;
  *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
  *(uint8_t **)(__ext_pCVar1 + 0x10) = __ext_puVar3;
  return __ext_pCVar1;
}
// void __thiscall RemoveAll(CMapStringToOb * this)
// address 180034210
void self_493(CMapStringToOb * p0) {
  void *__ext__Memory;
  uint32_t uVar1;
  uint64_t uVar2;
  int64_t *__ext_plVar3;
  
                    /* 0x34210  5916   */
  __ext__Memory = *(void **)(p0 + 8);
  if (__ext__Memory != (void *)0x0) {
    uVar2 = 0;
    if (*(int *)(p0 + 0x10) != 0) {
      do {
        __ext_plVar3 = *(int64_t **)((int64_t)__ext__Memory + uVar2 * 8);
        if (__ext_plVar3 != (int64_t *)0x0) {
          do {
            __ext_CString_scalar_deleting_destructor((CString *)(__ext_plVar3 + 2),0);
            __ext_plVar3 = (int64_t *)*__ext_plVar3;
          } while (__ext_plVar3 != (int64_t *)0x0);
          __ext__Memory = *(void **)(p0 + 8);
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (uint64_t)uVar1;
      } while (uVar1 < *(uint32_t *)(p0 + 0x10));
    }
    __ext_free(__ext__Memory);
    *(uint64_t *)(p0 + 8) = 0;
  }
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  __ext_CPlex_FreeDataChain(*(CPlex **)(p0 + 0x28));
  *(uint64_t *)(p0 + 0x28) = 0;
  return;
}
// int __thiscall RemoveKey(CMapStringToOb * this, ushort * param_1)
// address 1800342b0
int param_1_419(CMapStringToOb * p0, uint16_t * p1) {
  CAssoc *__ext_pCVar1;
  short sVar2;
  short sVar3;
  CAssoc *__ext_pCVar4;
  CAssoc *__ext_pCVar5;
  CAssoc *__ext_pCVar6;
  uint32_t uVar7;
  int iVar8;
  short *__ext_psVar9;
  int64_t lVar10;
  
                    /* 0x342b0  5959   */
  if (*(int64_t *)(p0 + 8) == 0) {
LAB_180034313:
    iVar8 = 0;
  }
  else {
    uVar7 = __ext_HashKey(p0,p1);
    __ext_pCVar1 = (CAssoc *)
             (*(int64_t *)(p0 + 8) + ((uint64_t)uVar7 % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_pCVar6 = *(CAssoc **)__ext_pCVar1;
    do {
      __ext_pCVar5 = __ext_pCVar6;
      __ext_pCVar4 = __ext_pCVar1;
      if (__ext_pCVar5 == (CAssoc *)0x0) goto LAB_180034313;
      __ext_psVar9 = *(short **)(__ext_pCVar5 + 0x10);
      lVar10 = (int64_t)p1 - (int64_t)__ext_psVar9;
      do {
        sVar2 = *__ext_psVar9;
        sVar3 = *(short *)((int64_t)__ext_psVar9 + lVar10);
        if (sVar2 != sVar3) break;
        __ext_psVar9 = __ext_psVar9 + 1;
      } while (sVar3 != 0);
      __ext_pCVar1 = __ext_pCVar5;
      __ext_pCVar6 = *(CAssoc **)__ext_pCVar5;
    } while (sVar2 != sVar3);
    *(CAssoc **)__ext_pCVar4 = *(CAssoc **)__ext_pCVar5;
    __ext_FreeAssoc(p0,__ext_pCVar5);
    iVar8 = 1;
  }
  return iVar8;
}
// STUBBED: void __thiscall Serialize(CMapStringToOb * this, CArchive * param_1)
// address 180034340
void param_1_420(...) { }
// STUBBED: void __thiscall SetAt(CMapStringToOb * this, ushort * param_1, CObject * param_2)
// address 180034440
void param_2_428(...) { }
// void __thiscall FreeAssoc(CMapStringToPtr * this, CAssoc * param_1)
// address 180034460
void param_1_421(CMapStringToPtr * p0, CAssoc * p1) {
  CMapStringToPtr *__ext_pCVar1;
  
                    /* 0x34460  2870   */
  __ext_CString_scalar_deleting_destructor((CString *)(p1 + 0x10),0);
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x20);
  __ext_pCVar1 = p0 + 0x18;
  *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
  *(CAssoc **)(p0 + 0x20) = p1;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_RemoveAll(p0);
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMapStringToPtr * this)
// address 1800344b0
CRuntimeClass * self_494(CMapStringToPtr * p0) {
                    /* 0x344b0  3812   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMapStringToPtr);
}
// int __thiscall RemoveKey(CMapStringToPtr * this, ushort * param_1)
// address 1800344c0
int param_1_422(CMapStringToPtr * p0, uint16_t * p1) {
  CAssoc *__ext_pCVar1;
  short sVar2;
  short sVar3;
  CAssoc *__ext_pCVar4;
  CAssoc *__ext_pCVar5;
  CAssoc *__ext_pCVar6;
  uint32_t uVar7;
  int iVar8;
  short *__ext_psVar9;
  int64_t lVar10;
  
                    /* 0x344c0  5960   */
  if (*(int64_t *)(p0 + 8) == 0) {
LAB_180034523:
    iVar8 = 0;
  }
  else {
    uVar7 = __ext_HashKey(p0,p1);
    __ext_pCVar1 = (CAssoc *)
             (*(int64_t *)(p0 + 8) + ((uint64_t)uVar7 % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_pCVar6 = *(CAssoc **)__ext_pCVar1;
    do {
      __ext_pCVar5 = __ext_pCVar6;
      __ext_pCVar4 = __ext_pCVar1;
      if (__ext_pCVar5 == (CAssoc *)0x0) goto LAB_180034523;
      __ext_psVar9 = *(short **)(__ext_pCVar5 + 0x10);
      lVar10 = (int64_t)p1 - (int64_t)__ext_psVar9;
      do {
        sVar2 = *__ext_psVar9;
        sVar3 = *(short *)((int64_t)__ext_psVar9 + lVar10);
        if (sVar2 != sVar3) break;
        __ext_psVar9 = __ext_psVar9 + 1;
      } while (sVar3 != 0);
      __ext_pCVar1 = __ext_pCVar5;
      __ext_pCVar6 = *(CAssoc **)__ext_pCVar5;
    } while (sVar2 != sVar3);
    *(CAssoc **)__ext_pCVar4 = *(CAssoc **)__ext_pCVar5;
    __ext_FreeAssoc(p0,__ext_pCVar5);
    iVar8 = 1;
  }
  return iVar8;
}
// undefined __thiscall CMapStringToString(CMapStringToString * this, int param_1)
// address 180034550
CMapStringToString * param_1_423(CMapStringToString * p0, int p1) {
  int iVar1;
  
                    /* 0x34550  424   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  iVar1 = 10;
  if (0 < p1) {
    iVar1 = p1;
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(int *)(p0 + 0x30) = iVar1;
  return p0;
}
// void __thiscall ~CMapStringToString(CMapStringToString * this)
// address 180034590
void self_495(CMapStringToString * p0) {
                    /* 0x34590  919   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_RemoveAll(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CString * __thiscall operator[](CMapStringToString * this, ushort * param_1)
// address 180034600
CString * param_1_424(CMapStringToString * p0, uint16_t * p1) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res18 [2];
  
                    /* 0x34600  1223   */
  __ext_pCVar1 = __ext_CMapStringToOb_GetAssocAt((CMapStringToOb *)p0,p1,local_res18);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
    if (*(int64_t *)(p0 + 8) == 0) {
      __ext_CMapWordToOb_InitHashTable((CMapWordToOb *)p0,*(uint32_t *)(p0 + 0x10),1);
      if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    __ext_pCVar1 = (CAssoc *)__ext_NewAssoc(p0);
    *(uint32_t *)(__ext_pCVar1 + 8) = local_res18[0];
    __ext_CString_operator=((CString *)(__ext_pCVar1 + 0x10),p1);
    *(uint64_t *)__ext_pCVar1 = *(uint64_t *)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8)
    ;
    *(CAssoc **)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8) = __ext_pCVar1;
  }
  return (CString *)(__ext_pCVar1 + 0x18);
}
// CObject * __cdecl CreateObject(void)
// address 1800346a0
CObject * CMapStringToString_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x346a0  2227   */
  __ext_pCVar1 = __ext_operator_new(0x38);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar1 + 0x10) = 0x11;
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x28) = 0;
    *(uint32_t *)(__ext_pCVar1 + 0x30) = 10;
  }
  return __ext_pCVar1;
}
// void __thiscall FreeAssoc(CMapStringToString * this, CAssoc * param_1)
// address 180034700
void param_1_425(CMapStringToString * p0, CAssoc * p1) {
  CMapStringToString *__ext_pCVar1;
  
                    /* 0x34700  2871   */
  __ext_CString_scalar_deleting_destructor((CString *)(p1 + 0x10),0);
  __ext_CString_scalar_deleting_destructor((CString *)(p1 + 0x18),0);
  *(uint64_t *)p1 = *(uint64_t *)(p0 + 0x20);
  __ext_pCVar1 = p0 + 0x18;
  *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
  *(CAssoc **)(p0 + 0x20) = p1;
  if (*(int64_t *)__ext_pCVar1 == 0) {
    __ext_RemoveAll(p0);
  }
  return;
}
// void __thiscall GetNextAssoc(CMapStringToString * this, __POSITION * * param_1, CString * param_2, CString * param_3)
// address 180034760
void param_3_92(CMapStringToString * p0, uint8_t ** p1, CString * p2, CString * p3) {
  uint8_t *__ext_p_Var1;
  uint8_t *__ext_p_Var2;
  uint32_t uVar3;
  uint64_t uVar4;
  
                    /* 0x34760  3583   */
  __ext_p_Var2 = *p1;
  if (__ext_p_Var2 != (uint8_t *)0x0) {
    if ((__ext_p_Var2 == (uint8_t *)0xffffffffffffffff) && (uVar4 = 0, *(int *)(p0 + 0x10) != 0)) {
      do {
        __ext_p_Var2 = *(uint8_t **)(*(int64_t *)(p0 + 8) + uVar4 * 8);
        if (__ext_p_Var2 != (uint8_t *)0x0) goto LAB_1800347aa;
        uVar3 = (int)uVar4 + 1;
        uVar4 = (uint64_t)uVar3;
      } while (uVar3 < *(uint32_t *)(p0 + 0x10));
      *p1 = (uint8_t *)0x0;
    }
    else {
LAB_1800347aa:
      __ext_p_Var1 = *(uint8_t **)__ext_p_Var2;
      if (__ext_p_Var1 == (uint8_t *)0x0) {
        uVar3 = *(int *)(__ext_p_Var2 + 8) + 1;
        if (uVar3 < *(uint32_t *)(p0 + 0x10)) {
          do {
            __ext_p_Var1 = *(uint8_t **)(*(int64_t *)(p0 + 8) + (uint64_t)uVar3 * 8);
            if (__ext_p_Var1 != (uint8_t *)0x0) break;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint32_t *)(p0 + 0x10));
        }
      }
      *p1 = __ext_p_Var1;
      __ext_CString_operator=(p2,(CString *)(__ext_p_Var2 + 0x10));
      __ext_CString_operator=(p3,(CString *)(__ext_p_Var2 + 0x18));
    }
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMapStringToString * this)
// address 180034810
CRuntimeClass * self_496(CMapStringToString * p0) {
                    /* 0x34810  3813   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMapStringToString);
}
// int __thiscall Lookup(CMapStringToString * this, ushort * param_1, CString * param_2)
// address 180034820
int param_2_429(CMapStringToString * p0, uint16_t * p1, CString * p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0x34820  4504   */
  __ext_pCVar1 = __ext_CMapStringToOb_GetAssocAt((CMapStringToOb *)p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    __ext_CString_operator=(p2,(CString *)(__ext_pCVar1 + 0x18));
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}
// CAssoc * __thiscall NewAssoc(CMapStringToString * this)
// address 180034860
CAssoc * self_497(CMapStringToString * p0) {
  CAssoc *__ext_pCVar1;
  uint64_t uVar2;
  CPlex *__ext_pCVar3;
  int iVar4;
  
                    /* 0x34860  4638   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar3 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x20);
    iVar4 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar3 = __ext_pCVar3 + (int64_t)iVar4 * 0x20 + 0x10;
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar3;
      __ext_pCVar3 = __ext_pCVar3 + -0x20;
    }
  }
  __ext_pCVar1 = *(CAssoc **)(p0 + 0x20);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar2 = *(uint64_t *)__ext_pCVar1;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint64_t *)(p0 + 0x20) = uVar2;
  *(uint8_t **)(__ext_pCVar1 + 0x10) = __ext__afxPchNil;
  *(uint8_t **)(__ext_pCVar1 + 0x18) = __ext__afxPchNil;
  return __ext_pCVar1;
}
// void __thiscall RemoveAll(CMapStringToString * this)
// address 1800348f0
void self_498(CMapStringToString * p0) {
  void *__ext__Memory;
  uint32_t uVar1;
  uint64_t uVar2;
  int64_t *__ext_plVar3;
  
                    /* 0x348f0  5918   */
  __ext__Memory = *(void **)(p0 + 8);
  if (__ext__Memory != (void *)0x0) {
    uVar2 = 0;
    if (*(int *)(p0 + 0x10) != 0) {
      do {
        __ext_plVar3 = *(int64_t **)((int64_t)__ext__Memory + uVar2 * 8);
        if (__ext_plVar3 != (int64_t *)0x0) {
          do {
            __ext_CString_scalar_deleting_destructor((CString *)(__ext_plVar3 + 2),0);
            __ext_CString_scalar_deleting_destructor((CString *)(__ext_plVar3 + 3),0);
            __ext_plVar3 = (int64_t *)*__ext_plVar3;
          } while (__ext_plVar3 != (int64_t *)0x0);
          __ext__Memory = *(void **)(p0 + 8);
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (uint64_t)uVar1;
      } while (uVar1 < *(uint32_t *)(p0 + 0x10));
    }
    __ext_free(__ext__Memory);
    *(uint64_t *)(p0 + 8) = 0;
  }
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  __ext_CPlex_FreeDataChain(*(CPlex **)(p0 + 0x28));
  *(uint64_t *)(p0 + 0x28) = 0;
  return;
}
// int __thiscall RemoveKey(CMapStringToString * this, ushort * param_1)
// address 180034990
int param_1_426(CMapStringToString * p0, uint16_t * p1) {
  CAssoc *__ext_pCVar1;
  short sVar2;
  short sVar3;
  CAssoc *__ext_pCVar4;
  CAssoc *__ext_pCVar5;
  CAssoc *__ext_pCVar6;
  uint32_t uVar7;
  int iVar8;
  short *__ext_psVar9;
  int64_t lVar10;
  
                    /* 0x34990  5961   */
  if (*(int64_t *)(p0 + 8) == 0) {
LAB_1800349f3:
    iVar8 = 0;
  }
  else {
    uVar7 = __ext_CMapStringToOb_HashKey((CMapStringToOb *)p0,p1);
    __ext_pCVar1 = (CAssoc *)
             (*(int64_t *)(p0 + 8) + ((uint64_t)uVar7 % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_pCVar6 = *(CAssoc **)__ext_pCVar1;
    do {
      __ext_pCVar5 = __ext_pCVar6;
      __ext_pCVar4 = __ext_pCVar1;
      if (__ext_pCVar5 == (CAssoc *)0x0) goto LAB_1800349f3;
      __ext_psVar9 = *(short **)(__ext_pCVar5 + 0x10);
      lVar10 = (int64_t)p1 - (int64_t)__ext_psVar9;
      do {
        sVar2 = *__ext_psVar9;
        sVar3 = *(short *)((int64_t)__ext_psVar9 + lVar10);
        if (sVar2 != sVar3) break;
        __ext_psVar9 = __ext_psVar9 + 1;
      } while (sVar3 != 0);
      __ext_pCVar1 = __ext_pCVar5;
      __ext_pCVar6 = *(CAssoc **)__ext_pCVar5;
    } while (sVar2 != sVar3);
    *(CAssoc **)__ext_pCVar4 = *(CAssoc **)__ext_pCVar5;
    __ext_FreeAssoc(p0,__ext_pCVar5);
    iVar8 = 1;
  }
  return iVar8;
}
// STUBBED: void __thiscall Serialize(CMapStringToString * this, CArchive * param_1)
// address 180034a20
void param_1_427(...) { }
// STUBBED: void __thiscall SetAt(CMapStringToString * this, ushort * param_1, ushort * param_2)
// address 180034b40
void param_2_432(...) { }
// undefined __thiscall CMapWordToOb(CMapWordToOb * this, int param_1)
// address 180034b70
CMapWordToOb * param_1_428(CMapWordToOb * p0, int p1) {
  int iVar1;
  
                    /* 0x34b70  425   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  iVar1 = 10;
  if (0 < p1) {
    iVar1 = p1;
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(int *)(p0 + 0x30) = iVar1;
  return p0;
}
// void __thiscall ~CMapWordToOb(CMapWordToOb * this)
// address 180034bb0
void self_499(CMapWordToOb * p0) {
                    /* 0x34bb0  920   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CMapPtrToWord_RemoveAll((CMapPtrToWord *)p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CObject * * __thiscall operator[](CMapWordToOb * this, ushort param_1)
// address 180034c20
CObject ** param_1_429(CMapWordToOb * p0, uint16_t p1) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res18 [4];
  
                    /* 0x34c20  1224   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res18);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
    if (*(int64_t *)(p0 + 8) == 0) {
      __ext_InitHashTable(p0,*(uint32_t *)(p0 + 0x10),1);
      if (*(int64_t *)(p0 + 8) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
    }
    __ext_pCVar1 = __ext_NewAssoc(p0);
    *(uint16_t *)(__ext_pCVar1 + 8) = p1;
    *(uint64_t *)__ext_pCVar1 = *(uint64_t *)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8)
    ;
    *(CAssoc **)(*(int64_t *)(p0 + 8) + (uint64_t)local_res18[0] * 8) = __ext_pCVar1;
  }
  return (CObject **)(__ext_pCVar1 + 0x10);
}
// CObject * __cdecl CreateObject(void)
// address 180034ca0
CObject * CMapWordToOb_CreateObject(void) {
  CObject *__ext_pCVar1;
  
                    /* 0x34ca0  2228   */
  __ext_pCVar1 = __ext_operator_new(0x38);
  if (__ext_pCVar1 == (CObject *)0x0) {
    __ext_pCVar1 = (CObject *)0x0;
  }
  else {
    *(uint64_t *)(__ext_pCVar1 + 8) = 0;
    *(uint8_t ***)__ext_pCVar1 = __ext__vftable_;
    *(uint32_t *)(__ext_pCVar1 + 0x10) = 0x11;
    *(uint64_t *)(__ext_pCVar1 + 0x18) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x20) = 0;
    *(uint64_t *)(__ext_pCVar1 + 0x28) = 0;
    *(uint32_t *)(__ext_pCVar1 + 0x30) = 10;
  }
  return __ext_pCVar1;
}
// CAssoc * __thiscall GetAssocAt(CMapWordToOb * this, ushort param_1, uint * param_2)
// address 180034d00
CAssoc * param_2_433(CMapWordToOb * p0, uint16_t p1, uint32_t * p2) {
  uint64_t uVar1;
  CAssoc *__ext_pCVar2;
  
                    /* 0x34d00  2945   */
  uVar1 = (uint64_t)(p1 >> 4) % (uint64_t)*(uint32_t *)(p0 + 0x10);
  *p2 = (uint32_t)uVar1;
  if (*(int64_t *)(p0 + 8) != 0) {
    for (__ext_pCVar2 = *(CAssoc **)(*(int64_t *)(p0 + 8) + uVar1 * 8); __ext_pCVar2 != (CAssoc *)0x0;
        __ext_pCVar2 = *(CAssoc **)__ext_pCVar2) {
      if (*(uint16_t *)(__ext_pCVar2 + 8) == p1) {
        return __ext_pCVar2;
      }
    }
  }
  return (CAssoc *)0x0;
}
// void __thiscall GetNextAssoc(CMapWordToOb * this, __POSITION * * param_1, ushort * param_2, CObject * * param_3)
// address 180034d40
void param_3_93(CMapWordToOb * p0, uint8_t ** p1, uint16_t * p2, CObject ** p3) {
  uint8_t *__ext_p_Var1;
  uint32_t uVar2;
  uint8_t *__ext_p_Var3;
  uint32_t uVar4;
  uint64_t uVar5;
  
                    /* 0x34d40  3584   */
  __ext_p_Var3 = *p1;
  if (__ext_p_Var3 != (uint8_t *)0x0) {
    if ((__ext_p_Var3 == (uint8_t *)0xffffffffffffffff) && (uVar5 = 0, *(int *)(p0 + 0x10) != 0)) {
      do {
        __ext_p_Var3 = *(uint8_t **)(*(int64_t *)(p0 + 8) + uVar5 * 8);
        if (__ext_p_Var3 != (uint8_t *)0x0) goto LAB_180034d91;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (uint64_t)uVar4;
      } while (uVar4 < *(uint32_t *)(p0 + 0x10));
      *p1 = (uint8_t *)0x0;
    }
    else {
LAB_180034d91:
      __ext_p_Var1 = *(uint8_t **)__ext_p_Var3;
      if (__ext_p_Var1 == (uint8_t *)0x0) {
        uVar4 = *(uint32_t *)(p0 + 0x10);
        uVar2 = (uint32_t)(*(uint16_t *)(__ext_p_Var3 + 8) >> 4) % uVar4 + 1;
        if (uVar2 < uVar4) {
          do {
            __ext_p_Var1 = *(uint8_t **)(*(int64_t *)(p0 + 8) + (uint64_t)uVar2 * 8);
            if (__ext_p_Var1 != (uint8_t *)0x0) break;
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar4);
        }
      }
      *p1 = __ext_p_Var1;
      *p2 = *(uint16_t *)(__ext_p_Var3 + 8);
      *p3 = *(CObject **)(__ext_p_Var3 + 0x10);
    }
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMapWordToOb * this)
// address 180034e00
CRuntimeClass * self_500(CMapWordToOb * p0) {
                    /* 0x34e00  3814   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMapWordToOb);
}
// uint __thiscall HashKey(CMapWordToOb * this, ushort param_1)
// address 180034e10
uint32_t param_1_430(CMapWordToOb * p0, uint16_t p1) {
                    /* 0x34e10  4167  
                       0x34e10  4168   */
  return (uint32_t)(p1 >> 4);
}
// int __thiscall Lookup(CMapWordToOb * this, ushort param_1, CObject * * param_2)
// address 180034e20
int param_2_434(CMapWordToOb * p0, uint16_t p1, CObject ** p2) {
  CAssoc *__ext_pCVar1;
  uint32_t local_res20 [2];
  
                    /* 0x34e20  4505   */
  __ext_pCVar1 = __ext_GetAssocAt(p0,p1,local_res20);
  if (__ext_pCVar1 != (CAssoc *)0x0) {
    *p2 = *(CObject **)(__ext_pCVar1 + 0x10);
  }
  return (int)(__ext_pCVar1 != (CAssoc *)0x0);
}
// CAssoc * __thiscall NewAssoc(CMapWordToOb * this)
// address 180034e60
CAssoc * self_501(CMapWordToOb * p0) {
  CAssoc *__ext_pCVar1;
  uint64_t uVar2;
  CPlex *__ext_pCVar3;
  int iVar4;
  
                    /* 0x34e60  4639   */
  if (*(int64_t *)(p0 + 0x20) == 0) {
    __ext_pCVar3 = __ext_CPlex_Create((CPlex **)(p0 + 0x28),*(uint32_t *)(p0 + 0x30),0x18);
    iVar4 = *(int *)(p0 + 0x30) + -1;
    __ext_pCVar3 = __ext_pCVar3 + (int64_t)iVar4 * 0x18 + 0x10;
    for (; -1 < iVar4; iVar4 = iVar4 + -1) {
      *(uint64_t *)__ext_pCVar3 = *(uint64_t *)(p0 + 0x20);
      *(CPlex **)(p0 + 0x20) = __ext_pCVar3;
      __ext_pCVar3 = __ext_pCVar3 + -0x18;
    }
  }
  __ext_pCVar1 = *(CAssoc **)(p0 + 0x20);
  if (__ext_pCVar1 == (CAssoc *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar2 = *(uint64_t *)__ext_pCVar1;
  *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + 1;
  *(uint64_t *)(p0 + 0x20) = uVar2;
  *(uint16_t *)(__ext_pCVar1 + 8) = 0;
  *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  return __ext_pCVar1;
}
// int __thiscall RemoveKey(CMapWordToOb * this, ushort param_1)
// address 180034ef0
int param_1_431(CMapWordToOb * p0, uint16_t p1) {
  CMapWordToOb *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  int iVar6;
  
                    /* 0x34ef0  5962   */
  if (*(int64_t *)(p0 + 8) == 0) {
LAB_180034f2d:
    iVar6 = 0;
  }
  else {
    __ext_puVar2 = (uint64_t *)
             (*(int64_t *)(p0 + 8) +
             ((uint64_t)(p1 >> 4) % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_puVar5 = (uint64_t *)*__ext_puVar2;
    do {
      __ext_puVar4 = __ext_puVar5;
      __ext_puVar3 = __ext_puVar2;
      if (__ext_puVar4 == (uint64_t *)0x0) goto LAB_180034f2d;
      __ext_puVar2 = __ext_puVar4;
      __ext_puVar5 = (uint64_t *)*__ext_puVar4;
    } while (*(uint16_t *)(__ext_puVar4 + 1) != p1);
    *__ext_puVar3 = (uint64_t *)*__ext_puVar4;
    *__ext_puVar4 = *(uint64_t *)(p0 + 0x20);
    __ext_pCVar1 = p0 + 0x18;
    *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
    *(uint64_t **)(p0 + 0x20) = __ext_puVar4;
    if (*(int64_t *)__ext_pCVar1 == 0) {
      __ext_CMapPtrToWord_RemoveAll((CMapPtrToWord *)p0);
    }
    iVar6 = 1;
  }
  return iVar6;
}
// STUBBED: void __thiscall Serialize(CMapWordToOb * this, CArchive * param_1)
// address 180034f60
void param_1_432(...) { }
// STUBBED: void __thiscall SetAt(CMapWordToOb * this, ushort param_1, CObject * param_2)
// address 180035030
void param_2_435(...) { }
// CRuntimeClass * __thiscall GetRuntimeClass(CMapWordToPtr * this)
// address 180035050
CRuntimeClass * self_502(CMapWordToPtr * p0) {
                    /* 0x35050  3815   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMapWordToPtr);
}
// int __thiscall RemoveKey(CMapWordToPtr * this, ushort param_1)
// address 180035060
int param_1_433(CMapWordToPtr * p0, uint16_t p1) {
  CMapWordToPtr *__ext_pCVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  int iVar6;
  
                    /* 0x35060  5963   */
  if (*(int64_t *)(p0 + 8) == 0) {
LAB_18003509d:
    iVar6 = 0;
  }
  else {
    __ext_puVar2 = (uint64_t *)
             (*(int64_t *)(p0 + 8) +
             ((uint64_t)(p1 >> 4) % (uint64_t)*(uint32_t *)(p0 + 0x10)) * 8);
    __ext_puVar5 = (uint64_t *)*__ext_puVar2;
    do {
      __ext_puVar4 = __ext_puVar5;
      __ext_puVar3 = __ext_puVar2;
      if (__ext_puVar4 == (uint64_t *)0x0) goto LAB_18003509d;
      __ext_puVar2 = __ext_puVar4;
      __ext_puVar5 = (uint64_t *)*__ext_puVar4;
    } while (*(uint16_t *)(__ext_puVar4 + 1) != p1);
    *__ext_puVar3 = (uint64_t *)*__ext_puVar4;
    *__ext_puVar4 = *(uint64_t *)(p0 + 0x20);
    __ext_pCVar1 = p0 + 0x18;
    *(int64_t *)__ext_pCVar1 = *(int64_t *)__ext_pCVar1 + -1;
    *(uint64_t **)(p0 + 0x20) = __ext_puVar4;
    if (*(int64_t *)__ext_pCVar1 == 0) {
      __ext_CMapPtrToPtr_RemoveAll((CMapPtrToPtr *)p0);
    }
    iVar6 = 1;
  }
  return iVar6;
}
// ushort * __cdecl AfxA2WHelper(ushort * param_1, char * param_2, int param_3)
// address 180035200
uint16_t * param_3_94(uint16_t * p0, char * p1, int p2) {
  int iVar1;
  
                    /* 0x35200  1398   */
  if (p1 != (char *)0x0) {
    if (p0 == (uint16_t *)0x0) goto LAB_180035248;
    *p0 = 0;
    iVar1 = __ext_MultiByteToWideChar(0,0,p1,-1,(uint16_t *)p0,p2);
    if (iVar1 != 0) goto LAB_180035248;
  }
  p0 = (uint16_t *)0x0;
LAB_180035248:
  return p0;
}
// CString * __cdecl AfxGetEmptyString(void)
// address 180035260
CString * AfxGetEmptyString(void) {
                    /* 0x35260  1453   */
  return (CString *)__mk_addr_of(__ext__afxPchNil);
}
// char * __cdecl AfxW2AHelper(char * param_1, ushort * param_2, int param_3)
// address 180035270
char * param_3_95(char * p0, uint16_t * p1, int p2) {
  int iVar1;
  
                    /* 0x35270  1581   */
  if (p1 != (uint16_t *)0x0) {
    if (p0 == (char *)0x0) goto LAB_1800352bc;
    *p0 = '\0';
    iVar1 = __ext_WideCharToMultiByte(0,0,(uint16_t *)p1,-1,p0,p2,(uint8_t *)0x0,(LPBOOL)0x0);
    if (iVar1 != 0) goto LAB_1800352bc;
  }
  p0 = (char *)0x0;
LAB_1800352bc:
  return p0;
}
// void __thiscall FreeExtra(CString * this)
// address 1800352d0
void self_503(CString * p0) {
  void *__ext__Src;
  
                    /* 0x352d0  2881   */
  __ext__Src = *(void **)p0;
  if (*(int *)((int64_t)__ext__Src + -8) != *(int *)((int64_t)__ext__Src + -4)) {
    __ext_AllocBuffer(p0,*(int *)((int64_t)__ext__Src + -8));
    __ext_memcpy(*(void **)p0,__ext__Src,(int64_t)*(int *)((int64_t)__ext__Src + -8) * 2);
    *(uint16_t *)(*(int64_t *)p0 + (int64_t)*(int *)(*(int64_t *)p0 + -8) * 2) = 0;
    __ext_Release((CStringData *)((int64_t)__ext__Src + -0xc));
  }
  return;
}
// ushort * __thiscall LockBuffer(CString * this)
// address 180035340
uint16_t * self_504(CString * p0) {
  uint16_t *__ext_puVar1;
  
                    /* 0x35340  4485   */
  __ext_puVar1 = __ext_GetBuffer(p0,0);
  *(uint32_t *)(*(int64_t *)p0 + -0xc) = 0xffffffff;
  return __ext_puVar1;
}
// void __thiscall MakeLower(CString * this)
// address 180035370
void self_505(CString * p0) {
                    /* 0x35370  4521   */
  __ext_CopyBeforeWrite(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180035386. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext__wcslwr(*(uint16_t **)p0);
  return;
}
// void __thiscall MakeReverse(CString * this)
// address 1800353a0
void self_506(CString * p0) {
                    /* 0x353a0  4522   */
  __ext_CopyBeforeWrite(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800353b6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext__wcsrev(*(uint64_t *)p0);
  return;
}
// int __cdecl SafeStrlen(ushort * param_1)
// address 1800353d0
int param_1_434(uint16_t * p0) {
  int iVar1;
  
                    /* 0x353d0  6059   */
  iVar1 = 0;
  if (p0 != (uint16_t *)0x0) {
    iVar1 = __ext_lstrlenW((uint16_t *)p0);
  }
  return iVar1;
}
// void __thiscall UnlockBuffer(CString * this)
// address 180035400
void self_507(CString * p0) {
                    /* 0x35400  6738   */
  if ((int **)(*(int64_t *)p0 + -0xc) != __mk_addr_of(__ext__afxInitData)) {
    *(uint32_t *)(*(int64_t *)p0 + -0xc) = 1;
  }
  return;
}
// int __cdecl _wcstombsz(char * param_1, ushort * param_2, uint param_3)
// address 180035430
int param_3_96(char * p0, uint16_t * p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x35430  1295   */
  if ((p2 == 0) && (p0 != (char *)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = __ext_WideCharToMultiByte(0,0,(uint16_t *)p1,-1,p0,p2,(uint8_t *)0x0,(LPBOOL)0x0);
    if ((0 < iVar1) && (p0 != (char *)0x0)) {
      p0[iVar1 + -1] = '\0';
    }
  }
  return iVar1;
}
// ushort * __thiscall data(CStringData * this)
// address 1800354a0
uint16_t * self_508(CStringData * p0) {
                    /* 0x354a0  2287   */
  return (uint16_t *)(p0 + 0xc);
}
// void __cdecl CopyElements<CString>(CString * param_1, CString * param_2, __int64 param_3)
// address 1800354b0
void param_3_97(CString * p0, CString * p1, int64_t p2) {
  int64_t lVar1;
  
                    /* 0x354b0  2079   */
  if (p2 != 0) {
    lVar1 = (int64_t)p0 - (int64_t)p1;
    do {
      __ext_CString_operator=(p1 + lVar1,p1);
      p1 = p1 + 8;
      p2 = p2 + -1;
    } while (p2 != 0);
  }
  return;
}
// void __cdecl DestructElements<CString>(CString * param_1, __int64 param_2)
// address 180035500
void param_2_438(CString * p0, int64_t p1) {
                    /* 0x35500  2459   */
  if (p1 != 0) {
    do {
      __ext_CString_scalar_deleting_destructor(p0,0);
      p0 = p0 + 8;
      p1 = p1 + -1;
    } while (p1 != 0);
  }
  return;
}
// uint __cdecl HashKey<char_const**>(char * param_1)
// address 180035540
uint32_t param_1_435(char * p0) {
  uint32_t uVar1;
  
                    /* 0x35540  4160   */
  uVar1 = 0;
  while( true ) {
    if (*p0 == '\0') break;
    uVar1 = uVar1 * 0x21 + (int)*p0;
    p0 = p0 + 1;
  }
  return uVar1;
}
// uint __cdecl HashKey<unsigned_short_const**>(ushort * param_1)
// address 180035560
uint32_t param_1_436(uint16_t * p0) {
  uint32_t uVar1;
  
                    /* 0x35560  4161   */
  uVar1 = 0;
  for (; *p0 != 0; p0 = p0 + 1) {
    uVar1 = uVar1 * 0x21 + (uint32_t)*p0;
  }
  return uVar1;
}
// undefined __thiscall CString(CString * this, ushort param_1, int param_2)
// address 180035590
CString * param_2_439(CString * p0, uint16_t p1, int p2) {
  int iVar1;
  int64_t lVar2;
  CString *__ext_pCVar3;
  int iVar4;
  
                    /* 0x35590  621   */
  *(uint8_t **)p0 = __ext__afxPchNil;
  if (0 < p2) {
    __ext_AllocBuffer(p0,p2);
    iVar4 = 0;
    if (7 < (uint32_t)p2) {
      __ext_pCVar3 = *(CString **)p0;
      if ((p0 < __ext_pCVar3) || (__ext_pCVar3 + (int64_t)(p2 + -1) * 2 < p0)) {
        iVar1 = p2 - p2 % 8;
        do {
          iVar4 = iVar4 + 8;
        } while (iVar4 < iVar1);
        for (lVar2 = ((int64_t)((iVar1 + 7) / 8) & 0xfffffffffffffffU) << 3; lVar2 != 0;
            lVar2 = lVar2 + -1) {
          *(uint16_t *)__ext_pCVar3 = p1;
          __ext_pCVar3 = __ext_pCVar3 + 2;
        }
      }
    }
    for (lVar2 = (int64_t)iVar4; lVar2 < p2; lVar2 = lVar2 + 1) {
      *(uint16_t *)(*(int64_t *)p0 + lVar2 * 2) = p1;
    }
  }
  return p0;
}
// undefined __thiscall CString(CString * this, char * param_1, int param_2)
// address 180035650
CString * param_2_440(CString * p0, char * p1, int p2) {
  int iVar1;
  int iVar2;
  
                    /* 0x35650  623   */
  *(uint8_t **)p0 = __ext__afxPchNil;
  if (p2 != 0) {
    if (p1 == (char *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_AllocBuffer(p0,p2);
    iVar1 = __ext_MultiByteToWideChar(0,0,p1,p2,*(uint16_t * *)p0,p2 + 1);
    iVar2 = -1;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    __ext_ReleaseBuffer(p0,iVar2);
  }
  return p0;
}
// undefined __thiscall CString(CString * this, ushort * param_1, int param_2)
// address 1800356e0
CString * param_2_441(CString * p0, uint16_t * p1, int p2) {
                    /* 0x356e0  625   */
  *(uint8_t **)p0 = __ext__afxPchNil;
  if (p2 != 0) {
    if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_AllocBuffer(p0,p2);
    __ext_memcpy(*(void **)p0,p1,(int64_t)p2 * 2);
  }
  return p0;
}
// CString * __thiscall operator=(CString * this, ushort param_1)
// address 180035750
CString * param_1_437(CString * p0, uint16_t p1) {
  uint16_t local_res10 [12];
  
                    /* 0x35750  1123   */
  local_res10[0] = p1;
  __ext_AssignCopy(p0,1,local_res10);
  return p0;
}
// int __thiscall Delete(CString * this, int param_1, int param_2)
// address 180035890
int param_2_444(CString * p0, int p1, int p2) {
  int iVar1;
  int iVar2;
  
                    /* 0x35890  2411   */
  iVar2 = 0;
  if (-1 < p1) {
    iVar2 = p1;
  }
  iVar1 = *(int *)(*(int64_t *)p0 + -8);
  if ((0 < p2) && (iVar2 < iVar1)) {
    __ext_CopyBeforeWrite(p0);
    __ext_memmove((void *)(*(int64_t *)p0 + (int64_t)iVar2 * 2),
            (void *)(*(int64_t *)p0 + ((int64_t)iVar2 + (int64_t)p2) * 2),
            (int64_t)(((iVar1 - iVar2) - p2) + 1) * 2);
    *(int *)(*(int64_t *)p0 + -8) = iVar1 - p2;
  }
  return iVar1;
}
// int __thiscall Find(CString * this, ushort * param_1)
// address 180035920
int param_1_438(CString * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x35920  2783   */
  iVar1 = __ext_Find(p0,p1,0);
  return iVar1;
}
// int __thiscall Find(CString * this, ushort * param_1, int param_2)
// address 180035930
int param_2_445(CString * p0, uint16_t * p1, int p2) {
  uint16_t *__ext_pwVar1;
  
                    /* 0x35930  2784   */
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (((p2 < 0) || (*(int *)(*(int64_t *)p0 + -8) < p2)) ||
     (__ext_pwVar1 = __ext_wcsstr((uint16_t *)(*(int64_t *)p0 + (int64_t)p2 * 2),(uint16_t *)p1),
     __ext_pwVar1 == (uint16_t *)0x0)) {
    return -1;
  }
  return (int)((int64_t)__ext_pwVar1 - *(int64_t *)p0 >> 1);
}
// void __thiscall Format(CString * this, uint param_1, ...)
// address 180035990
void param_1_439(CString * p0, uint32_t p1, ...) {
  uint16_t * __ext_in_R8;
  uint64_t __ext_in_R9;
  uint16_t * local_res18;
  uint64_t local_res20;
  uint16_t *local_18;
  uint64_t local_10;
  
                    /* 0x35990  2845   */
  local_10 = 0xfffffffffffffffe;
  local_18 = (uint16_t *)__ext__afxPchNil;
  local_res18 = __ext_in_R8;
  local_res20 = __ext_in_R9;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)&local_18,p1,__ext_in_R8,(int)__ext_in_R9);
  __ext_FormatV(p0,local_18,(char *)&local_res18);
  ~CString((CString *)&local_18);
  return;
}
// STUBBED: void __thiscall FormatMessageW(CString * this, uint param_1, ...)
// address 180035a00
void param_1_440(...) { }
// int __thiscall Insert(CString * this, int param_1, ushort param_2)
// address 180035ad0
int param_2_448(CString * p0, int p1, uint16_t p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  void *__ext_pvVar4;
  
                    /* 0x35ad0  4232   */
  __ext_CopyBeforeWrite(p0);
  __ext_pvVar4 = *(void **)p0;
  iVar1 = 0;
  if (-1 < p1) {
    iVar1 = p1;
  }
  iVar3 = *(int *)((int64_t)__ext_pvVar4 + -8);
  iVar2 = iVar3;
  if (iVar1 <= iVar3) {
    iVar2 = iVar1;
  }
  iVar3 = iVar3 + 1;
  if (*(int *)((int64_t)__ext_pvVar4 + -4) < iVar3) {
    __ext_AllocBuffer(p0,iVar3);
    __ext_memcpy(*(void **)p0,__ext_pvVar4,(int64_t)(*(int *)((int64_t)__ext_pvVar4 + -8) + 1) * 2);
    __ext_Release((CStringData *)((int64_t)__ext_pvVar4 + -0xc));
    __ext_pvVar4 = *(void **)p0;
  }
  __ext_pvVar4 = (void *)((int64_t)__ext_pvVar4 + (int64_t)iVar2 * 2);
  __ext_memmove((void *)((int64_t)__ext_pvVar4 + 2),__ext_pvVar4,(int64_t)(iVar3 - iVar2) * 2);
  *(uint16_t *)(*(int64_t *)p0 + (int64_t)iVar2 * 2) = p2;
  *(int *)(*(int64_t *)p0 + -8) = iVar3;
  return iVar3;
}
// int __thiscall Insert(CString * this, int param_1, ushort * param_2)
// address 180035b90
int param_2_449(CString * p0, int p1, uint16_t * p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int64_t lVar5;
  int iVar6;
  void *__ext__Src;
  
                    /* 0x35b90  4233   */
  iVar3 = 0;
  if (-1 < p1) {
    iVar3 = p1;
  }
  if (p2 == (uint16_t *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = __ext_lstrlenW((uint16_t *)p2);
  }
  iVar1 = *(int *)(*(int64_t *)p0 + -8);
  iVar4 = iVar1;
  if (0 < iVar2) {
    __ext_CopyBeforeWrite(p0);
    __ext__Src = *(void **)p0;
    iVar6 = iVar1;
    if (iVar3 <= iVar1) {
      iVar6 = iVar3;
    }
    iVar4 = iVar1 + iVar2;
    if (*(int *)((int64_t)__ext__Src + -4) < iVar4) {
      __ext_AllocBuffer(p0,iVar4);
      __ext_memcpy(*(void **)p0,__ext__Src,(int64_t)(*(int *)((int64_t)__ext__Src + -8) + 1) * 2);
      __ext_Release((CStringData *)((int64_t)__ext__Src + -0xc));
      __ext__Src = *(void **)p0;
    }
    lVar5 = (int64_t)iVar6;
    __ext_memmove((void *)((int64_t)__ext__Src + (iVar2 + lVar5) * 2),(void *)((int64_t)__ext__Src + lVar5 * 2),
            (int64_t)((iVar1 - iVar6) + 1) * 2);
    __ext_memcpy((void *)(*(int64_t *)p0 + lVar5 * 2),p2,(int64_t)iVar2 * 2);
    *(int *)(*(int64_t *)p0 + -8) = iVar4;
  }
  return iVar4;
}
// CString __thiscall Mid(CString * this, int param_1)
// address 180035ca0
uint64_t param_1_441(CString * p0, int p1) {
  uint32_t __ext_in_register_00000014;
  int __ext_in_R8D;
  
                    /* 0x35ca0  4601   */
  __ext_Mid(p0,p1,__ext_in_R8D);
  return CONCAT44(__ext_in_register_00000014,p1);
}
// CString __thiscall Mid(CString * this, int param_1, int param_2)
// address 180035cd0
CString * param_2_450(CString * p0, int p1, int p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t __ext_in_register_00000014;
  CString *__ext_this_00;
  int iVar4;
  int __ext_in_R9D;
  uint8_t *local_res8 [4];
  
                    /* 0x35cd0  4602   */
  __ext_this_00 = (CString *)CONCAT44(__ext_in_register_00000014,p1);
  iVar3 = 0;
  if (-1 < p2) {
    iVar3 = p2;
  }
  iVar4 = 0;
  if (-1 < __ext_in_R9D) {
    iVar4 = __ext_in_R9D;
  }
  iVar1 = *(int *)(*(int64_t *)p0 + -8);
  iVar2 = iVar1 - iVar3;
  if (iVar4 + iVar3 <= iVar1) {
    iVar2 = iVar4;
  }
  iVar4 = 0;
  if (iVar3 <= iVar1) {
    iVar4 = iVar2;
  }
  if ((iVar3 == 0) && (iVar4 == iVar1)) {
    CString(__ext_this_00,p0);
  }
  else {
    local_res8[0] = __ext__afxPchNil;
    __ext_AllocCopy(p0,(CString *)local_res8,iVar4,iVar3,0);
    CString(__ext_this_00,(CString *)local_res8);
    ~CString((CString *)local_res8);
  }
  return __ext_this_00;
}
// int __thiscall Remove(CString * this, ushort param_1)
// address 180035d90
int param_1_442(CString * p0, uint16_t p1) {
  int iVar1;
  uint16_t *__ext_puVar2;
  uint16_t *__ext_puVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  
                    /* 0x35d90  5912   */
  __ext_CopyBeforeWrite(p0);
  __ext_puVar2 = *(uint16_t **)p0;
  uVar4 = 0;
  uVar5 = (int64_t)*(int *)(__ext_puVar2 + -4) & 0x7fffffffffffffff;
  if (__ext_puVar2 + *(int *)(__ext_puVar2 + -4) < __ext_puVar2) {
    uVar5 = 0;
  }
  __ext_puVar3 = __ext_puVar2;
  if (uVar5 != 0) {
    do {
      if (*__ext_puVar2 != p1) {
        *__ext_puVar3 = *__ext_puVar2;
        __ext_puVar3 = __ext_puVar3 + 1;
      }
      __ext_puVar2 = __ext_puVar2 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  *__ext_puVar3 = 0;
  iVar1 = (int)((int64_t)__ext_puVar2 - (int64_t)__ext_puVar3 >> 1);
  *(int *)(*(int64_t *)p0 + -8) = *(int *)(*(int64_t *)p0 + -8) - iVar1;
  return iVar1;
}
// int __thiscall Replace(CString * this, ushort param_1, ushort param_2)
// address 180035e10
int param_2_452(CString * p0, uint16_t p1, uint16_t p2) {
  uint16_t *__ext_puVar1;
  int iVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  
                    /* 0x35e10  5979   */
  iVar2 = 0;
  if (p1 != p2) {
    __ext_CopyBeforeWrite(p0);
    __ext_puVar1 = *(uint16_t **)p0;
    uVar3 = 0;
    uVar4 = (int64_t)*(int *)(__ext_puVar1 + -4) & 0x7fffffffffffffff;
    if (__ext_puVar1 + *(int *)(__ext_puVar1 + -4) < __ext_puVar1) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      do {
        if (*__ext_puVar1 == p1) {
          *__ext_puVar1 = p2;
          iVar2 = iVar2 + 1;
        }
        __ext_puVar1 = __ext_puVar1 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
  }
  return iVar2;
}
// CString __thiscall SpanExcluding(CString * this, ushort * param_1)
// address 180035ea0
uint16_t * param_1_443(CString * p0, uint16_t * p1) {
  uint16_t *__ext_in_R8;
  
                    /* 0x35ea0  6641   */
  if (__ext_in_R8 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_wcscspn(*(uint16_t **)p0,__ext_in_R8);
  __ext_Left(p0,(int)p1);
  return p1;
}
// CString __thiscall SpanIncluding(CString * this, ushort * param_1)
// address 180035ef0
uint16_t * param_1_444(CString * p0, uint16_t * p1) {
  uint16_t *__ext_in_R8;
  
                    /* 0x35ef0  6642   */
  if (__ext_in_R8 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_wcsspn(*(uint16_t **)p0,__ext_in_R8);
  __ext_Left(p0,(int)p1);
  return p1;
}
// void __thiscall TrimLeft(CString * this, ushort param_1)
// address 180035f40
void param_1_445(CString * p0, uint16_t p1) {
  uint16_t uVar1;
  uint16_t *__ext__Dst;
  uint16_t *__ext__Src;
  int iVar2;
  
                    /* 0x35f40  6703   */
  __ext_CopyBeforeWrite(p0);
  __ext__Dst = *(uint16_t **)p0;
  uVar1 = *__ext__Dst;
  __ext__Src = __ext__Dst;
  while (p1 == uVar1) {
    __ext__Src = __ext__Src + 1;
    uVar1 = *__ext__Src;
  }
  if (__ext__Src != __ext__Dst) {
    iVar2 = *(int *)(__ext__Dst + -4) - (int)((int64_t)__ext__Src - (int64_t)__ext__Dst >> 1);
    __ext_memmove(__ext__Dst,__ext__Src,(int64_t)(iVar2 + 1) * 2);
    *(int *)(*(int64_t *)p0 + -8) = iVar2;
  }
  return;
}
// void __thiscall TrimLeft(CString * this, ushort * param_1)
// address 180035fb0
void param_1_446(CString * p0, uint16_t * p1) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  uint16_t *__ext__Src;
  
                    /* 0x35fb0  6704   */
  if ((p1 != (uint16_t *)0x0) && (iVar1 = __ext_lstrlenW((uint16_t *)p1), iVar1 != 0)) {
    __ext_CopyBeforeWrite(p0);
    __ext__Src = *(uint16_t **)p0;
    while ((*__ext__Src != L'\0' && (__ext_pwVar2 = __ext_wcschr((uint16_t *)p1,*__ext__Src), __ext_pwVar2 != (uint16_t *)0x0))
          ) {
      __ext__Src = __ext__Src + 1;
    }
    __ext_pwVar2 = *(uint16_t **)p0;
    if (__ext__Src != __ext_pwVar2) {
      iVar1 = *(int *)(__ext_pwVar2 + -4) - (int)((int64_t)__ext__Src - (int64_t)__ext_pwVar2 >> 1);
      __ext_memmove(__ext_pwVar2,__ext__Src,(int64_t)(iVar1 + 1) * 2);
      *(int *)(*(int64_t *)p0 + -8) = iVar1;
    }
  }
  return;
}
// void __thiscall TrimRight(CString * this, ushort param_1)
// address 180036070
void param_1_447(CString * p0, uint16_t p1) {
  uint16_t uVar1;
  uint16_t *__ext_puVar2;
  uint16_t *__ext_puVar3;
  uint16_t *__ext_puVar4;
  
                    /* 0x36070  6706   */
  __ext_CopyBeforeWrite(p0);
  __ext_puVar4 = *(uint16_t **)p0;
  uVar1 = *__ext_puVar4;
  __ext_puVar2 = (uint16_t *)0x0;
  if (uVar1 != 0) {
    do {
      if (uVar1 == p1) {
        __ext_puVar3 = __ext_puVar4;
        if (__ext_puVar2 != (uint16_t *)0x0) {
          __ext_puVar3 = __ext_puVar2;
        }
      }
      else {
        __ext_puVar3 = (uint16_t *)0x0;
      }
      __ext_puVar4 = __ext_puVar4 + 1;
      uVar1 = *__ext_puVar4;
      __ext_puVar2 = __ext_puVar3;
    } while (uVar1 != 0);
    if (__ext_puVar3 != (uint16_t *)0x0) {
      *__ext_puVar3 = 0;
      *(int *)(*(int64_t *)p0 + -8) = (int)((int64_t)__ext_puVar3 - *(int64_t *)p0 >> 1);
    }
  }
  return;
}
// void __thiscall TrimRight(CString * this, ushort * param_1)
// address 1800360f0
void param_1_448(CString * p0, uint16_t * p1) {
  uint16_t __ext__Ch;
  uint16_t *__ext_pwVar1;
  uint16_t *__ext_pwVar2;
  uint16_t *__ext_pwVar3;
  
                    /* 0x360f0  6707   */
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CopyBeforeWrite(p0);
  __ext_pwVar3 = *(uint16_t **)p0;
  __ext__Ch = *__ext_pwVar3;
  __ext_pwVar2 = (uint16_t *)0x0;
  if (__ext__Ch != L'\0') {
    do {
      __ext_pwVar1 = __ext_wcschr((uint16_t *)p1,__ext__Ch);
      if (__ext_pwVar1 == (uint16_t *)0x0) {
        __ext_pwVar1 = (uint16_t *)0x0;
      }
      else {
        __ext_pwVar1 = __ext_pwVar3;
        if (__ext_pwVar2 != (uint16_t *)0x0) {
          __ext_pwVar1 = __ext_pwVar2;
        }
      }
      __ext_pwVar3 = __ext_pwVar3 + 1;
      __ext__Ch = *__ext_pwVar3;
      __ext_pwVar2 = __ext_pwVar1;
    } while (__ext__Ch != L'\0');
    if (__ext_pwVar1 != (uint16_t *)0x0) {
      *__ext_pwVar1 = L'\0';
      *(int *)(*(int64_t *)p0 + -8) = (int)((int64_t)__ext_pwVar1 - *(int64_t *)p0 >> 1);
    }
  }
  return;
}
// undefined __thiscall CTime(CTime * this, ushort param_1, ushort param_2, int param_3)
// address 1800361a0
CTime * param_3_98(CTime * p0, uint16_t p1, uint16_t p2, int p3) {
  time_t tVar1;
  uint8_t __ext_auStack_58 [32];
  tm local_38;
  uint64_t local_10;
  
                    /* 0x361a0  643   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_38.tm_sec = (p2 & 0x1f) * 2;
  local_38.tm_hour = (int)(p2 >> 0xb);
  local_38.tm_min = p2 >> 5 & 0xfffff83f;
  local_38.tm_mon = (p1 >> 5 & 0xfffff80f) - 1;
  local_38.tm_mday = p1 & 0xffff001f;
  local_38.tm_year = (p1 >> 9) + 0x50;
  local_38.tm_isdst = p3;
  tVar1 = __ext_mktime(&local_38);
  *(time_t *)p0 = tVar1;
  return p0;
}
// CArchive * __thiscall operator>>(CArchive * this, CArchive * param_1, CTimeSpan * param_2)
// address 180036240
CArchive * param_2_453(CArchive * p0, CArchive * p1, CTimeSpan * p2) {
  uint32_t *__ext_puVar1;
  
  __ext_puVar1 = *(uint32_t **)(p0 + 0x38);
  if (*(uint32_t **)(p0 + 0x40) < __ext_puVar1 + 1) {
    __ext_FillBuffer(p0,((int)__ext_puVar1 - *(int *)(p0 + 0x40)) + 4);
    __ext_puVar1 = *(uint32_t **)(p0 + 0x38);
  }
  *(uint32_t *)p1 = *__ext_puVar1;
  *(int64_t *)(p0 + 0x38) = *(int64_t *)(p0 + 0x38) + 4;
  return p0;
}
// CString __thiscall Format(CTime * this, uint param_1)
// address 180036260
uint16_t * param_1_449(CTime * p0, uint32_t p1) {
  uint32_t __ext_in_register_00000014;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t *local_res10 [3];
  
                    /* 0x36260  2847   */
  local_res10[0] = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)local_res10,(uint32_t)__ext_in_R8,__ext_in_R8,__ext_in_R9D);
  __ext_Format(p0,(uint16_t *)CONCAT44(__ext_in_register_00000014,p1));
  __ext_CString_CString((CString *)local_res10);
  return (uint16_t *)CONCAT44(__ext_in_register_00000014,p1);
}
// CString __thiscall Format(CTime * this, char * param_1)
// address 1800362e0
char * param_1_450(CTime * p0, char * p1) {
  char *__ext_in_R8;
  char *local_res10 [3];
  
                    /* 0x362e0  2848   */
  local_res10[0] = p1;
  __ext_CString_CString((CString *)local_res10,__ext_in_R8);
  __ext_Format(p0,(uint16_t *)p1);
  __ext_CString_CString((CString *)local_res10);
  return p1;
}
// CString __thiscall Format(CTime * this, ushort * param_1)
// address 180036350
uint16_t * param_1_451(CTime * p0, uint16_t * p1) {
  tm *__ext__Tm;
  size_t sVar1;
  uint16_t *__ext_in_R8;
  uint8_t __ext_auStack_158 [32];
  uint16_t *local_138;
  uint16_t local_128 [128];
  uint64_t local_28;
  
                    /* 0x36350  2849   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_158;
  local_138 = p1;
  __ext__Tm = __ext_localtime((time_t *)p0);
  if (__ext__Tm != (tm *)0x0) {
    sVar1 = __ext_wcsftime(local_128,0x80,__ext_in_R8,__ext__Tm);
    if (sVar1 != 0) goto LAB_1800363b1;
  }
  local_128[0] = L'\0';
LAB_1800363b1:
  __ext_CString_CString((CString *)p1,(uint16_t *)local_128);
  return p1;
}
// CString __thiscall Format(CTimeSpan * this, uint param_1)
// address 1800363f0
uint16_t * param_1_452(CTimeSpan * p0, uint32_t p1) {
  uint32_t __ext_in_register_00000014;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t *local_res10 [3];
  
                    /* 0x363f0  2850   */
  local_res10[0] = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)local_res10,(uint32_t)__ext_in_R8,__ext_in_R8,__ext_in_R9D);
  __ext_Format(p0,(uint16_t *)CONCAT44(__ext_in_register_00000014,p1));
  __ext_CString_CString((CString *)local_res10);
  return (uint16_t *)CONCAT44(__ext_in_register_00000014,p1);
}
// CString __thiscall Format(CTimeSpan * this, char * param_1)
// address 180036470
char * param_1_453(CTimeSpan * p0, char * p1) {
  char *__ext_in_R8;
  char *local_res10 [3];
  
                    /* 0x36470  2851   */
  local_res10[0] = p1;
  __ext_CString_CString((CString *)local_res10,__ext_in_R8);
  __ext_Format(p0,(uint16_t *)p1);
  __ext_CString_CString((CString *)local_res10);
  return p1;
}
// CString __thiscall Format(CTimeSpan * this, ushort * param_1)
// address 1800364e0
uint16_t * param_1_454(CTimeSpan * p0, uint16_t * p1) {
  uint16_t uVar1;
  uint16_t uVar2;
  int64_t lVar3;
  uint32_t uVar4;
  int iVar5;
  int64_t lVar6;
  uint16_t *__ext_in_R8;
  uint16_t local_res18 [4];
  uint8_t *local_res20;
  uint32_t uVar7;
  uint64_t uVar8;
  
                    /* 0x364e0  2852   */
  uVar8 = 0xfffffffffffffffe;
  *(uint8_t **)p1 = __ext__afxPchNil;
  uVar7 = 1;
  local_res20 = __ext__afxPchNil;
  __ext_CString_GetBuffer((CString *)p1,0x80);
  __ext_CString_ReleaseBuffer((CString *)p1,-1);
  uVar1 = *__ext_in_R8;
  uVar2 = local_res18[0];
  do {
    local_res18[0] = uVar1;
    if (local_res18[0] == 0) {
      local_res18[0] = uVar2;
      __ext_CString_CString((CString *)&local_res20);
      return p1;
    }
    if (local_res18[0] == 0x25) {
      uVar1 = __ext_in_R8[1];
      if (uVar1 == 0x25) {
LAB_180036658:
        local_res18[0] = uVar1;
        __ext_CString_ConcatInPlace((CString *)p1,1,local_res18);
      }
      else if (uVar1 == 0x44) {
        local_res18[0] = uVar2;
        __ext_CString_Format((CString *)&local_res20,(uint16_t *)L"%ld",*(int64_t *)p0 / 0x15180,
                        0x48d159e26af37c05,uVar7,uVar8);
      }
      else {
        if (uVar1 == 0x48) {
          iVar5 = (int)(*(int64_t *)p0 / 0x15180) * 0x18;
          lVar3 = *(int64_t *)p0 / 0xe10 + (*(int64_t *)p0 >> 0x3f);
LAB_180036613:
          uVar4 = ((int)lVar3 - (int)(lVar3 >> 0x3f)) - iVar5;
        }
        else {
          if (uVar1 == 0x4d) {
            iVar5 = (int)(*(int64_t *)p0 / 0xe10) * 0x3c;
            lVar3 = SUB168(__ext_SEXT816(-0x7777777777777777) * __ext_SEXT816(*(int64_t *)p0),8) +
                    *(int64_t *)p0 >> 5;
            goto LAB_180036613;
          }
          if (uVar1 != 0x53) goto LAB_180036658;
          lVar3 = *(int64_t *)p0;
          lVar6 = SUB168(__ext_SEXT816(-0x7777777777777777) * __ext_SEXT816(lVar3),8) + lVar3;
          uVar4 = (int)lVar3 + ((int)(lVar6 >> 5) - (int)(lVar6 >> 0x3f)) * -0x3c;
        }
        local_res18[0] = uVar2;
        __ext_CString_Format((CString *)&local_res20,(uint16_t *)L"%02d",(uint64_t)uVar4,
                        0x48d159e26af37c05,uVar7,uVar8);
      }
      if (uVar1 != 0x25) {
        __ext_CString_operator+=((CString *)p1,(CString *)&local_res20);
      }
      lVar3 = 4;
    }
    else {
      __ext_CString_ConcatInPlace((CString *)p1,1,local_res18);
      lVar3 = 2;
    }
    __ext_in_R8 = (uint16_t *)((int64_t)__ext_in_R8 + lVar3);
    uVar1 = *__ext_in_R8;
    uVar2 = local_res18[0];
  } while( true );
}
// CString __thiscall FormatGmt(CTime * this, uint param_1)
// address 180036730
uint16_t * param_1_455(CTime * p0, uint32_t p1) {
  uint32_t __ext_in_register_00000014;
  uint16_t * __ext_in_R8;
  int __ext_in_R9D;
  uint8_t *local_res10 [3];
  
                    /* 0x36730  2853   */
  local_res10[0] = __ext__afxPchNil;
  __ext__LoadStringW_CString__QEAAHI_Z((void *)local_res10,(uint32_t)__ext_in_R8,__ext_in_R8,__ext_in_R9D);
  __ext_FormatGmt(p0,(uint16_t *)CONCAT44(__ext_in_register_00000014,p1));
  __ext_CString_CString((CString *)local_res10);
  return (uint16_t *)CONCAT44(__ext_in_register_00000014,p1);
}
// CString __thiscall FormatGmt(CTime * this, char * param_1)
// address 1800367b0
char * param_1_456(CTime * p0, char * p1) {
  char *__ext_in_R8;
  char *local_res10 [3];
  
                    /* 0x367b0  2854   */
  local_res10[0] = p1;
  __ext_CString_CString((CString *)local_res10,__ext_in_R8);
  __ext_FormatGmt(p0,(uint16_t *)p1);
  __ext_CString_CString((CString *)local_res10);
  return p1;
}
// CString __thiscall FormatGmt(CTime * this, ushort * param_1)
// address 180036820
uint16_t * param_1_457(CTime * p0, uint16_t * p1) {
  tm *__ext__Tm;
  size_t sVar1;
  uint16_t *__ext_in_R8;
  uint8_t __ext_auStack_158 [32];
  uint16_t *local_138;
  uint16_t local_128 [128];
  uint64_t local_28;
  
                    /* 0x36820  2855   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_158;
  local_138 = p1;
  __ext__Tm = __ext_gmtime((time_t *)p0);
  if (__ext__Tm != (tm *)0x0) {
    sVar1 = __ext_wcsftime(local_128,0x80,__ext_in_R8,__ext__Tm);
    if (sVar1 != 0) goto LAB_180036881;
  }
  local_128[0] = L'\0';
LAB_180036881:
  __ext_CString_CString((CString *)p1,(uint16_t *)local_128);
  return p1;
}
// STUBBED: int __thiscall GetAsSystemTime(CTime * this, _SYSTEMTIME * param_1)
// address 1800368c0
int param_1_458(...) { return {}; }
// __int64 __thiscall GetDays(CTimeSpan * this)
// address 180036940
int64_t self_509(CTimeSpan * p0) {
                    /* 0x36940  3136   */
  return *(int64_t *)p0 / 0x15180;
}
// tm * __thiscall GetGmtTm(CTime * this, tm * param_1)
// address 180036970
tm * param_1_459(CTime * p0, tm * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  tm *__ext_ptVar4;
  
                    /* 0x36970  3307   */
  if (p1 == (tm *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800369b9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_ptVar4 = __ext_gmtime((time_t *)p0);
    return __ext_ptVar4;
  }
  __ext_ptVar4 = __ext_gmtime((time_t *)p0);
  if (__ext_ptVar4 == (tm *)0x0) {
    return (tm *)0x0;
  }
  iVar1 = __ext_ptVar4->tm_min;
  iVar2 = __ext_ptVar4->tm_hour;
  iVar3 = __ext_ptVar4->tm_mday;
  p1->tm_sec = __ext_ptVar4->tm_sec;
  p1->tm_min = iVar1;
  p1->tm_hour = iVar2;
  p1->tm_mday = iVar3;
  iVar1 = __ext_ptVar4->tm_year;
  iVar2 = __ext_ptVar4->tm_wday;
  iVar3 = __ext_ptVar4->tm_yday;
  p1->tm_mon = __ext_ptVar4->tm_mon;
  p1->tm_year = iVar1;
  p1->tm_wday = iVar2;
  p1->tm_yday = iVar3;
  p1->tm_isdst = __ext_ptVar4->tm_isdst;
  return p1;
}
// int __thiscall GetHours(CTimeSpan * this)
// address 1800369d0
int self_510(CTimeSpan * p0) {
                    /* 0x369d0  3331   */
  return (int)(*(int64_t *)p0 / 0xe10) + (int)(*(int64_t *)p0 / 0x15180) * -0x18;
}
// tm * __thiscall GetLocalTm(CTime * this, tm * param_1)
// address 180036a20
tm * param_1_460(CTime * p0, tm * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  tm *__ext_ptVar4;
  
                    /* 0x36a20  3458   */
  if (p1 == (tm *)0x0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180036a69. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    __ext_ptVar4 = __ext_localtime((time_t *)p0);
    return __ext_ptVar4;
  }
  __ext_ptVar4 = __ext_localtime((time_t *)p0);
  if (__ext_ptVar4 == (tm *)0x0) {
    return (tm *)0x0;
  }
  iVar1 = __ext_ptVar4->tm_min;
  iVar2 = __ext_ptVar4->tm_hour;
  iVar3 = __ext_ptVar4->tm_mday;
  p1->tm_sec = __ext_ptVar4->tm_sec;
  p1->tm_min = iVar1;
  p1->tm_hour = iVar2;
  p1->tm_mday = iVar3;
  iVar1 = __ext_ptVar4->tm_year;
  iVar2 = __ext_ptVar4->tm_wday;
  iVar3 = __ext_ptVar4->tm_yday;
  p1->tm_mon = __ext_ptVar4->tm_mon;
  p1->tm_year = iVar1;
  p1->tm_wday = iVar2;
  p1->tm_yday = iVar3;
  p1->tm_isdst = __ext_ptVar4->tm_isdst;
  return p1;
}
// int __thiscall GetMinutes(CTimeSpan * this)
// address 180036a80
int self_511(CTimeSpan * p0) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x36a80  3546   */
  lVar1 = *(int64_t *)p0;
  lVar2 = SUB168(__ext_SEXT816(-0x7777777777777777) * __ext_SEXT816(lVar1),8) + lVar1;
  return ((int)(lVar2 >> 5) - (int)(lVar2 >> 0x3f)) + (int)(lVar1 / 0xe10) * -0x3c;
}
// int __thiscall GetSeconds(CTimeSpan * this)
// address 180036ad0
int self_512(CTimeSpan * p0) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0x36ad0  3947   */
  lVar1 = *(int64_t *)p0;
  lVar2 = SUB168(__ext_SEXT816(-0x7777777777777777) * __ext_SEXT816(lVar1),8) + lVar1;
  return (int)lVar1 + ((int)(lVar2 >> 5) - (int)(lVar2 >> 0x3f)) * -0x3c;
}
// CTime __cdecl GetTickCount(void)
// address 180036b10
void CTime_GetTickCount(void) {
  time_t tVar1;
  time_t *__ext_in_RCX;
  
                    /* 0x36b10  4046   */
  tVar1 = __ext_time((time_t *)0x0);
  *__ext_in_RCX = tVar1;
  return;
}
// __int64 __thiscall GetTotalHours(CTimeSpan * this)
// address 180036b40
int64_t self_513(CTimeSpan * p0) {
                    /* 0x36b40  4065   */
  return *(int64_t *)p0 / 0xe10;
}
// __int64 __thiscall GetTotalMinutes(CTimeSpan * this)
// address 180036b70
int64_t self_514(CTimeSpan * p0) {
  int64_t lVar1;
  
                    /* 0x36b70  4066   */
  lVar1 = SUB168(__ext_SEXT816(-0x7777777777777777) * __ext_SEXT816(*(int64_t *)p0),8) + *(int64_t *)p0;
  return (lVar1 >> 5) - (lVar1 >> 0x3f);
}
// undefined __thiscall CEmbeddedButActsLikePtr<CMapPtrToPtr>(CEmbeddedButActsLikePtr<CMapPtrToPtr> * this)
// address 180036ba0
uint8_t * self_515(uint8_t * p0) {
                    /* 0x36ba0  257   */
  *(uint32_t *)(p0 + 0x10) = 0x11;
  *(uint8_t ***)p0 = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint32_t *)(p0 + 0x30) = 10;
  return p0;
}
// undefined __thiscall CEmbeddedButActsLikePtr<CPtrList>(CEmbeddedButActsLikePtr<CPtrList> * this)
// address 180036be0
uint8_t * self_516(uint8_t * p0) {
                    /* 0x36be0  258   */
  *(uint32_t *)(p0 + 0x30) = 10;
  *(uint8_t ***)p0 = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  return p0;
}
// undefined __thiscall CTypedSimpleList<CRuntimeClass**>(CTypedSimpleList<CRuntimeClass**> * this, int param_1)
// address 180036c20
uint8_t * param_1_461(uint8_t * p0, int p1) {
                    /* 0x36c20  259  
                       0x36c20  260  
                       0x36c20  261  
                       0x36c20  262  
                       0x36c20  263  
                       0x36c20  264  
                       0x36c20  597   */
  *(uint64_t *)p0 = 0;
  *(int64_t *)(p0 + 8) = (int64_t)p1;
  return p0;
}
// void __thiscall ~CEmbeddedButActsLikePtr<CMapPtrToPtr>(CEmbeddedButActsLikePtr<CMapPtrToPtr> * this)
// address 180036c40
void self_517(uint8_t * p0) {
  *(uint8_t ***)p0 = __ext_CMapPtrToPtr_vftable;
  __ext_CMapPtrToPtr_RemoveAll((CMapPtrToPtr *)p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
                    /* 0x36c40  793   */
}
// void __thiscall ~CEmbeddedButActsLikePtr<CPtrList>(CEmbeddedButActsLikePtr<CPtrList> * this)
// address 180036c50
void self_518(uint8_t * p0) {
  *(uint8_t ***)p0 = __ext_CPtrList_vftable;
  __ext_CPtrList_RemoveAll((CPtrList *)p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
                    /* 0x36c50  794   */
}
// void __thiscall ~AFX_MAINTAIN_STATE(AFX_MAINTAIN_STATE * this)
// address 180036c60
void self_519(AFX_MAINTAIN_STATE * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x36c60  810   */
  __ext_p_Var1 = __ext_CThreadLocal_GetData((uint8_t *)p0);
  *(uint64_t *)(__ext_p_Var1 + 8) = *(uint64_t *)p0;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(AFX_MODULE_STATE * this, uint param_1)
// address 180036cc0
void * param_1_462(AFX_MODULE_STATE * p0, uint32_t p1) {
  ~AFX_MODULE_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (AFX_MODULE_STATE *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// AFX_MODULE_THREAD_STATE * __cdecl AfxGetModuleThreadState(void)
// address 180036d10
AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x36d10  1464   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  return __ext_pAVar2;
}
// void __thiscall Construct(CSimpleList * this, int param_1)
// address 180036d30
void param_1_463(CSimpleList * p0, int p1) {
                    /* 0x36d30  2047   */
  *(int64_t *)(p0 + 8) = (int64_t)p1;
  return;
}
// __POSITION * __thiscall GetStartPosition(CMapStringToPtr * this)
// address 180036d40
uint8_t * self_520(CMapStringToPtr * p0) {
                    /* 0x36d40  3992  
                       0x36d40  3993   */
  return (uint8_t *)-(uint64_t)(*(int64_t *)(p0 + 0x18) != 0);
}
// int __thiscall IsEmpty(CMapPtrToPtr * this)
// address 180036d60
int self_521(CMapPtrToPtr * p0) {
                    /* 0x36d60  4350  
                       0x36d60  4351   */
  return (int)(*(int64_t *)(p0 + 0x18) == 0);
}
// void __thiscall RemoveAll(CTypeLibCacheMap * this, void * param_1)
// address 180036d80
void param_1_464(CTypeLibCacheMap * p0, void * p1) {
  uint8_t *__ext_p_Var1;
  void *local_res8;
  uint8_t *local_res18;
  void *local_res20;
  
                    /* 0x36d80  5928   */
  local_res18 = (uint8_t *)-(uint64_t)(*(int64_t *)(p0 + 0x18) != 0);
  __ext_p_Var1 = *(uint8_t **)(p0 + 0x18);
  while (__ext_p_Var1 != (uint8_t *)0x0) {
    local_res8 = (void *)0x0;
    __ext_CMapPtrToPtr_GetNextAssoc((CMapPtrToPtr *)p0,&local_res18,&local_res20,&local_res8);
    __ext_p_Var1 = local_res18;
    if ((local_res8 != (void *)0x0) && (local_res8 != p1)) {
      __ext_free(local_res8);
      __ext_p_Var1 = local_res18;
    }
  }
  return;
}
// void __thiscall Unlock(CTypeLibCache * this)
// address 180036e00
void self_522(CTypeLibCache * p0) {
  CTypeLibCache *__ext_pCVar1;
  int iVar2;
  
                    /* 0x36e00  6736   */
  __ext_LOCK();
  __ext_pCVar1 = p0 + 0x30;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + -1;
  __ext_UNLOCK();
  if (iVar2 == 1) {
    if (*(int64_t *)(p0 + 0x28) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      *(uint64_t *)(p0 + 0x28) = 0;
    }
    if (*(int64_t *)(p0 + 0x10) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      *(uint64_t *)(p0 + 0x10) = 0;
    }
  }
  return;
}