#include "recovered.h"
// original compilation unit: _misc18.cpp
// uchar * __thiscall operator[](CByteArray * this, __int64 param_1)
// address 18007b8a0
uchar * param_1_1010(CByteArray * p0, int64_t p1) {
                    /* 0x7b8a0  1217   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uchar *)(*(int64_t *)(p0 + 8) + p1);
}
// int __cdecl AfxCompareValueByRef(void * param_1, void * param_2, int param_3)
// address 18007b8b0
int param_3_308(void * p0, void * p1, int p2) {
  short sVar1;
  short sVar2;
  int iVar3;
  short *__ext_psVar4;
  int64_t lVar5;
  uint8_t bVar6;
  uint8_t bVar7;
  
                    /* 0x7b8b0  1412   */
  if (p2 < 9) {
    if (p2 == 8) {
      bVar7 = *(int64_t *)p1 == *(int64_t *)p0;
    }
    else {
      if (p2 != 1) {
        if (p2 == 2) {
          bVar7 = *(char *)p1 == *(char *)p0;
          goto LAB_18007b95f;
        }
        if ((p2 != 3) && (p2 != 4)) {
          if (p2 == 6) {
            bVar6 = __ext_NAN(*(float *)p1) || __ext_NAN(*(float *)p0);
            bVar7 = *(float *)p1 == *(float *)p0;
          }
          else {
            if (p2 != 7) {
              return 0;
            }
            bVar6 = __ext_NAN(*(double *)p1) || __ext_NAN(*(double *)p0);
            bVar7 = *(double *)p1 == *(double *)p0;
          }
          if (bVar6) {
            return 0;
          }
          goto LAB_18007b9c0;
        }
      }
      bVar7 = *(int *)p1 == *(int *)p0;
    }
  }
  else {
    if (p2 == 9) {
      if (*(size_t *)((int64_t)p0 + 0x10) != *(size_t *)((int64_t)p1 + 0x10)) {
        return 0;
      }
      iVar3 = __ext_memcmp(p1,p0,*(size_t *)((int64_t)p0 + 0x10));
      if (iVar3 == 0) {
        return 1;
      }
      return 0;
    }
    if (p2 == 10) {
      __ext_psVar4 = *(short **)p1;
      lVar5 = *(int64_t *)p0 - (int64_t)__ext_psVar4;
      do {
        sVar1 = *__ext_psVar4;
        sVar2 = *(short *)((int64_t)__ext_psVar4 + lVar5);
        if (sVar1 != sVar2) break;
        __ext_psVar4 = __ext_psVar4 + 1;
      } while (sVar2 != 0);
      bVar7 = sVar1 == sVar2;
    }
    else {
      if (p2 == 0xf) {
        if (*(short *)p0 != *(short *)p1) {
          return 0;
        }
        if (*(short *)((int64_t)p0 + 2) != *(short *)((int64_t)p1 + 2)) {
          return 0;
        }
        if (*(short *)((int64_t)p0 + 4) != *(short *)((int64_t)p1 + 4)) {
          return 0;
        }
        if (*(short *)((int64_t)p0 + 6) != *(short *)((int64_t)p1 + 6)) {
          return 0;
        }
        if (*(short *)((int64_t)p0 + 8) != *(short *)((int64_t)p1 + 8)) {
          return 0;
        }
        if (*(short *)((int64_t)p0 + 10) != *(short *)((int64_t)p1 + 10)) {
          return 0;
        }
        bVar7 = *(int *)((int64_t)p0 + 0xc) == *(int *)((int64_t)p1 + 0xc);
LAB_18007b9c0:
        if (bVar7) {
          return 1;
        }
        return 0;
      }
      if (p2 == 0x10) {
        iVar3 = __ext_COleDateTime_operator==(p1,p0);
        return (uint32_t)(iVar3 != 0);
      }
      if (p2 != 0x11) {
        return 0;
      }
      lVar5 = (int64_t)p0 - (int64_t)p1;
      do {
        sVar1 = *(short *)p1;
        sVar2 = *(short *)((int64_t)p1 + lVar5);
        if (sVar1 != sVar2) break;
        p1 = (void *)((int64_t)p1 + 2);
      } while (sVar2 != 0);
      bVar7 = sVar1 == sVar2;
    }
  }
LAB_18007b95f:
  return (uint32_t)bVar7;
}
// void __cdecl AfxCopyValueByRef(void * param_1, void * param_2, __int64 * param_3, int param_4)
// address 18007ba20
void param_4_382(void * p0, void * p1, int64_t * p2, int p3) {
  int64_t lVar2;
  int64_t lVar1;
  
                    /* 0x7ba20  1415   */
  if (p3 < 9) {
    if (p3 != 8) {
      if (p3 != 1) {
        if (p3 == 2) {
          *(uint8_t *)p1 = *(uint8_t *)p0;
          *p2 = 1;
          return;
        }
        if (((p3 != 3) && (p3 != 4)) && (p3 != 6)) {
          if (p3 == 7) {
            *(uint64_t *)p1 = *(uint64_t *)p0;
            *p2 = 8;
            return;
          }
          return;
        }
      }
      *(uint32_t *)p1 = *(uint32_t *)p0;
      *p2 = 4;
      return;
    }
    *(uint64_t *)p1 = *(uint64_t *)p0;
  }
  else {
    if (p3 == 9) {
      __ext_CByteArray_Copy(p1,p0);
      *p2 = *(int64_t *)((int64_t)p0 + 0x10);
      return;
    }
    if (p3 == 10) {
      __ext_CString_operator=(p1,p0);
      *p2 = (int64_t)*(int *)(*(int64_t *)p0 + -8);
      return;
    }
    if (p3 == 0xf) {
      *(uint16_t *)p1 = *(uint16_t *)p0;
      *(uint16_t *)((int64_t)p1 + 2) = *(uint16_t *)((int64_t)p0 + 2);
      *(uint16_t *)((int64_t)p1 + 4) = *(uint16_t *)((int64_t)p0 + 4);
      *(uint16_t *)((int64_t)p1 + 6) = *(uint16_t *)((int64_t)p0 + 6);
      *(uint16_t *)((int64_t)p1 + 8) = *(uint16_t *)((int64_t)p0 + 8);
      *(uint16_t *)((int64_t)p1 + 10) = *(uint16_t *)((int64_t)p0 + 10);
      *(uint32_t *)((int64_t)p1 + 0xc) = *(uint32_t *)((int64_t)p0 + 0xc);
    }
    else {
      if (p3 != 0x10) {
        if (p3 != 0x11) {
          return;
        }
        if (p0 != (void *)0x0) {
          lVar1 = -1;
          do {
            lVar2 = lVar1;
            lVar1 = lVar2 + 1;
          } while (*(short *)((int64_t)p0 + lVar1 * 2) != 0);
          if (p1 != (void *)0x0) {
            __ext_wcscpy_s(p1,lVar2 + 2,p0);
            *p2 = lVar1;
            return;
          }
        }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      *(uint64_t *)p1 = *(uint64_t *)p0;
      *(uint32_t *)((int64_t)p1 + 8) = *(uint32_t *)((int64_t)p0 + 8);
    }
  }
  *p2 = 0x10;
  return;
}
// void __cdecl AfxLoadField(CRecordset * param_1, uint param_2, void * param_3, __int64 * param_4)
// address 18007bba0
void param_4_383(CRecordset * p0, uint32_t p1, void * p2, int64_t * p3) {
  int iVar1;
  uint32_t uVar2;
  uint64_t *__ext_puVar3;
  
                    /* 0x7bba0  1486   */
  uVar2 = p1 - 1;
  __ext_puVar3 = (uint64_t *)(*(int64_t *)(p0 + 0x58) + (uint64_t)uVar2 * 0x18);
  __ext_CRecordset_SetFieldStatus(p0,uVar2,*(uchar *)((int64_t)__ext_puVar3 + 0x14));
  iVar1 = __ext_CRecordset_IsFieldStatusNull(p0,uVar2);
  if (iVar1 == 0) {
    iVar1 = *(int *)(__ext_puVar3 + 2);
    if ((3 < iVar1 - 1U) && (iVar1 != 6)) {
      __ext_puVar3 = (uint64_t *)*__ext_puVar3;
    }
    __ext_AfxCopyValueByRef(__ext_puVar3,p2,p3,iVar1);
  }
  else {
    *p3 = -1;
  }
  return;
}
// void __cdecl AfxRFXBulkDefault(CFieldExchange * param_1, ushort * param_2, void * param_3, __int64 * param_4, int param_5, __uint64 param_6)
// address 18007bc40
void param_6_22(CFieldExchange * p0, uint16_t * p1, void * p2, int64_t * p3, int p4, uint64_t p5) {
  uint16_t uVar1;
  int iVar2;
  
                    /* 0x7bc40  1541   */
  if (*(int *)p0 == 2) {
    uVar1 = __ext_SQLBindCol(*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),
                       *(uint16_t *)(p0 + 0x38),(uint16_t)p4,p2,p5,p3);
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),uVar1);
    if (iVar2 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),uVar1,0);
    }
  }
  else if ((*(int *)p0 == 8) && (p1 != (uint16_t *)0x0)) {
    __ext_CString_operator+=(*(CString **)(p0 + 0x18),p1);
    __ext_CString_operator+=(*(CString **)(p0 + 0x18),*(uint16_t **)(p0 + 0x30));
  }
  return;
}
// void __cdecl AfxStoreField(CRecordset * param_1, uint param_2, void * param_3)
// address 18007bd00
void param_3_309(CRecordset * p0, uint32_t p1, void * p2) {
  uchar uVar1;
  int iVar2;
  uint64_t *__ext_puVar3;
  uint32_t uVar4;
  int64_t local_res8;
  
                    /* 0x7bd00  1551   */
  uVar4 = p1 - 1;
  __ext_puVar3 = (uint64_t *)(*(int64_t *)(p0 + 0x58) + (uint64_t)uVar4 * 0x18);
  uVar1 = __ext_CRecordset_GetFieldStatus(p0,uVar4);
  *(uchar *)((int64_t)__ext_puVar3 + 0x14) = uVar1;
  iVar2 = __ext_CRecordset_IsFieldStatusNull(p0,uVar4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(__ext_puVar3 + 2);
    if ((3 < iVar2 - 1U) && (iVar2 != 6)) {
      __ext_puVar3 = (uint64_t *)*__ext_puVar3;
    }
    __ext_AfxCopyValueByRef(p2,__ext_puVar3,&local_res8,iVar2);
  }
  return;
}
// int __thiscall CanUpdate(CRecordset * this)
// address 18007bd90
int self_1132(CRecordset * p0) {
                    /* 0x7bd90  1768   */
  return *(int *)(p0 + 0x144);
}
// STUBBED: void __thiscall Default(CFieldExchange * this, ushort * param_1, void * param_2, __int64 * param_3, int param_4, __uint64 param_5, __uint64 param_6)
// address 18007bda0
void param_6_23(...) { }
// uchar * __thiscall ElementAt(CByteArray * this, __int64 param_1)
// address 18007c1e0
uchar * param_1_1011(CByteArray * p0, int64_t p1) {
                    /* 0x7c1e0  2623   */
  if ((p1 < 0) || (*(int64_t *)(p0 + 0x10) <= p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uchar *)(*(int64_t *)(p0 + 8) + p1);
}
// void __thiscall GetLongBinaryData(CFieldExchange * this, int param_1, CLongBinary * param_2, __int64 * param_3)
// address 18007c210
void param_3_310(CFieldExchange * p0, int p1, CLongBinary * p2, int64_t * p3) {
  short sVar1;
  int iVar2;
  uchar *__ext_puVar3;
  CException *__ext_this_00;
  int64_t lVar4;
  int64_t lVar5;
  int64_t lVar6;
  int64_t local_res8;
  
                    /* 0x7c210  3464   */
  *(uint64_t *)(p2 + 0x10) = 0;
  lVar6 = *p3;
  local_res8 = 0;
  if (lVar6 == -4) {
    lVar6 = (int64_t)*(int *)(p0 + 0x50);
    lVar4 = (int64_t)*(int *)(p0 + 0x54);
  }
  else {
    lVar4 = lVar6;
  }
  do {
    __ext_puVar3 = __ext_ReallocLongBinary(p0,p2,*(int64_t *)(p2 + 0x10) + lVar6,
                               *(int64_t *)(p2 + 0x10) + lVar4);
    lVar5 = *(int64_t *)(p2 + 0x10);
    do {
      sVar1 = __ext_SQLGetData(*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),p1 & 0xffff,0xfffffffe,
                         __ext_puVar3 + lVar5,lVar6,&local_res8);
    } while (sVar1 == 2);
    __ext_GlobalUnlock(*(HGLOBAL *)(p2 + 8));
    if (sVar1 == 0) {
      *(int64_t *)(p2 + 0x10) = *(int64_t *)(p2 + 0x10) + local_res8;
      *p3 = *(int64_t *)(p2 + 0x10);
      return;
    }
    if (sVar1 == 1) {
      __ext_this_00 = __ext_operator_new(0x28);
      if (__ext_this_00 == (CException *)0x0) {
        __ext_this_00 = (CException *)0x0;
      }
      else {
        *(uint32_t *)(__ext_this_00 + 8) = 1;
        *(uint8_t ***)__ext_this_00 = __ext_CDBException_vftable;
        *(uint8_t **)(__ext_this_00 + 0x18) = __ext__afxPchNil;
        *(uint8_t **)(__ext_this_00 + 0x20) = __ext__afxPchNil;
        *(uint16_t *)(__ext_this_00 + 0x10) = 1;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (__ext_this_00,*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x10),
                 *(uint64_t *)(*(int64_t *)(p0 + 8) + 8),0);
      iVar2 = __ext_CString_Find((CString *)(__ext_this_00 + 0x20),(uint16_t *)L"State:01004",0);
      if (iVar2 < 0) {
        lVar5 = *(int64_t *)(p2 + 0x10) + local_res8;
        *(int64_t *)(p2 + 0x10) = lVar5;
      }
      else {
        *(int64_t *)(p2 + 0x10) = *(int64_t *)(p2 + 0x10) + lVar6;
        lVar6 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),lVar6);
        lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),lVar4);
        lVar5 = *(int64_t *)(p2 + 0x10);
        local_res8 = -4;
      }
      *p3 = lVar5;
      __ext_CException_Delete(__ext_this_00);
    }
    else if (sVar1 == 100) {
      __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),p1 - 1);
      *p3 = -1;
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(CRecordset **)(p0 + 8),sVar1,0);
    }
  } while (local_res8 == -4);
  return;
}
// __int64 __thiscall GetLongBinarySize(CFieldExchange * this, int param_1)
// address 18007c420
int64_t param_1_1012(CFieldExchange * p0, int p1) {
  short sVar1;
  uint8_t local_res8 [8];
  int64_t local_res18 [2];
  
  do {
    sVar1 = __ext_SQLGetData(*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),p1 & 0xffff,99,local_res8,0
                       ,local_res18);
  } while (sVar1 == 2);
  if ((sVar1 != 0) && (sVar1 != 1)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),sVar1,0);
  }
  return local_res18[0];
}
// ulong __thiscall GetRowsetSize(CRecordset * this)
// address 18007c4b0
uint32_t self_1133(CRecordset * p0) {
                    /* 0x7c4b0  3734   */
  return *(uint32_t *)(p0 + 0x194);
}
// int __thiscall IsFieldType(CFieldExchange * this, uint * param_1)
// address 18007c4c0
int param_1_1013(CFieldExchange * p0, uint32_t * p1) {
  uint32_t uVar1;
  
                    /* 0x7c4c0  4362   */
  if (*(int *)(p0 + 0x10) == 0) {
    *(int *)(p0 + 0x38) = *(int *)(p0 + 0x38) + 1;
    uVar1 = *(uint32_t *)(p0 + 0x38);
  }
  else {
    *(int *)(p0 + 0x3c) = *(int *)(p0 + 0x3c) + 1;
    uVar1 = *(uint32_t *)(p0 + 0x3c);
  }
  *p1 = uVar1;
  if (*(uint32_t *)p0 < 2) {
    return (int)(*(int *)(p0 + 0x10) != 0);
  }
  return (int)(*(int *)(p0 + 0x10) == 0);
}
// STUBBED: void __cdecl RFX_Binary(CFieldExchange * param_1, ushort * param_2, CByteArray * param_3, __int64 param_4)
// address 18007c500
void param_4_384(...) { }
// STUBBED: void __cdecl RFX_Binary_Bulk(CFieldExchange * param_1, ushort * param_2, uchar * * param_3, __int64 * * param_4, int param_5)
// address 18007c830
void param_5_50(...) { }
// void __cdecl RFX_Bool(CFieldExchange * param_1, ushort * param_2, int * param_3)
// address 18007c940
void param_3_311(CFieldExchange * p0, uint16_t * p1, int * p2) {
  int iVar1;
  int64_t *__ext_p_Var2;
  uint32_t uVar3;
  uint32_t local_res20 [2];
  
                    /* 0x7c940  6030   */
  iVar1 = __ext_CFieldExchange_IsFieldType(p0,local_res20);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = local_res20[0] - 1;
  __ext_p_Var2 = __ext_CRecordset_GetFieldLengthBuffer
                     (*(CRecordset **)(p0 + 8),uVar3,*(int *)(p0 + 0x10));
  iVar1 = *(int *)p0;
  if (iVar1 != 2) {
    if (iVar1 == 5) {
      if (*__ext_p_Var2 == -1) {
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 2;
        return;
      }
      *p2 = (uint32_t)(uint8_t)*p2;
      return;
    }
    if (iVar1 == 6) {
      if (*p2 == 2) {
        return;
      }
      __ext_CRecordset_SetDirtyFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      return;
    }
    if (iVar1 == 7) {
      if (*p2 != 2) {
        __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      }
    }
    else {
      if (iVar1 == 0xb) {
        if (((*(int64_t *)(p0 + 0x28) != 0) || (*(int *)(p0 + 0x10) != 0)) &&
           (*(int **)(p0 + 0x28) != p2)) {
          return;
        }
        if (*(int *)(p0 + 0x20) == 0) {
          __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
          *__ext_p_Var2 = 4;
          return;
        }
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 2;
        *__ext_p_Var2 = -1;
        return;
      }
      if (iVar1 == 0xe) {
        *(uint32_t *)
         (*(int64_t *)(*(int64_t *)(p0 + 8) + 0x58) + 0x10 + (uint64_t)uVar3 * 0x18) = 1;
        return;
      }
    }
  }
  __ext_CFieldExchange_Default(p0,p1,p2,__ext_p_Var2,-7,4,1);
  return;
}
// STUBBED: void __cdecl RFX_Bool_Bulk(CFieldExchange * param_1, ushort * param_2, int * * param_3, __int64 * * param_4)
// address 18007caa0
void param_4_385(...) { }
// void __cdecl RFX_Byte(CFieldExchange * param_1, ushort * param_2, uchar * param_3)
// address 18007cb90
void param_3_312(CFieldExchange * p0, uint16_t * p1, uchar * p2) {
  int iVar1;
  int64_t *__ext_p_Var2;
  uint32_t uVar3;
  uint32_t local_res20 [2];
  
                    /* 0x7cb90  6032   */
  iVar1 = __ext_CFieldExchange_IsFieldType(p0,local_res20);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = local_res20[0] - 1;
  __ext_p_Var2 = __ext_CRecordset_GetFieldLengthBuffer
                     (*(CRecordset **)(p0 + 8),uVar3,*(int *)(p0 + 0x10));
  iVar1 = *(int *)p0;
  if (iVar1 != 2) {
    if (iVar1 == 5) {
      if (*__ext_p_Var2 == -1) {
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 0xff;
        return;
      }
      return;
    }
    if (iVar1 == 6) {
      if (*p2 == 0xff) {
        return;
      }
      __ext_CRecordset_SetDirtyFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      return;
    }
    if (iVar1 == 7) {
      if (*p2 != 0xff) {
        __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      }
    }
    else {
      if (iVar1 == 0xb) {
        if (((*(int64_t *)(p0 + 0x28) != 0) || (*(int *)(p0 + 0x10) != 0)) &&
           (*(uchar **)(p0 + 0x28) != p2)) {
          return;
        }
        if (*(int *)(p0 + 0x20) == 0) {
          __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
          *__ext_p_Var2 = 1;
          return;
        }
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 0xff;
        *__ext_p_Var2 = -1;
        return;
      }
      if (iVar1 == 0xe) {
        *(uint32_t *)
         (*(int64_t *)(*(int64_t *)(p0 + 8) + 0x58) + 0x10 + (uint64_t)uVar3 * 0x18) = 2;
        return;
      }
    }
  }
  __ext_CFieldExchange_Default(p0,p1,p2,__ext_p_Var2,-6,1,3);
  return;
}
// STUBBED: void __cdecl RFX_Byte_Bulk(CFieldExchange * param_1, ushort * param_2, uchar * * param_3, __int64 * * param_4)
// address 18007cce0
void param_4_386(...) { }
// void __cdecl RFX_Date(CFieldExchange * param_1, ushort * param_2, tagTIMESTAMP_STRUCT * param_3)
// address 18007cdc0
void param_3_313(CFieldExchange * p0, uint16_t * p1, tagTIMESTAMP_STRUCT * p2) {
  int64_t lVar1;
  int iVar2;
  int64_t *__ext_p_Var3;
  void *__ext_pvVar4;
  uint32_t uVar5;
  uint32_t local_res20 [2];
  
                    /* 0x7cdc0  6034   */
  iVar2 = __ext_CFieldExchange_IsFieldType(p0,local_res20);
  if (iVar2 == 0) {
    return;
  }
  uVar5 = local_res20[0] - 1;
  __ext_p_Var3 = __ext_CRecordset_GetFieldLengthBuffer
                     (*(CRecordset **)(p0 + 8),uVar5,*(int *)(p0 + 0x10));
  iVar2 = *(int *)p0;
  if (iVar2 != 2) {
    if (iVar2 == 5) {
      if (*__ext_p_Var3 == -1) {
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
        *(uint32_t *)p2 = 0x630063;
        *(uint32_t *)(p2 + 0xc) = 99;
        *(uint32_t *)(p2 + 4) = 0x630063;
        *(uint32_t *)(p2 + 8) = 0x630063;
        return;
      }
      return;
    }
    if (iVar2 == 6) {
      if ((((*(short *)p2 == 99) && (*(short *)(p2 + 2) == 99)) &&
          (*(short *)(p2 + 4) == 99)) &&
         (((*(short *)(p2 + 6) == 99 && (*(short *)(p2 + 8) == 99)) &&
          ((*(short *)(p2 + 10) == 99 && (*(int *)(p2 + 0xc) == 99)))))) {
        return;
      }
      __ext_CRecordset_SetDirtyFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
      __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
      return;
    }
    if (iVar2 == 7) {
      if (((*(short *)p2 != 99) || (*(short *)(p2 + 2) != 99)) ||
         ((*(short *)(p2 + 4) != 99 ||
          ((((*(short *)(p2 + 6) != 99 || (*(short *)(p2 + 8) != 99)) ||
            (*(short *)(p2 + 10) != 99)) || (*(int *)(p2 + 0xc) != 99)))))) {
        __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
      }
    }
    else {
      if (iVar2 == 0xb) {
        if (((*(int64_t *)(p0 + 0x28) != 0) || (*(int *)(p0 + 0x10) != 0)) &&
           (*(tagTIMESTAMP_STRUCT **)(p0 + 0x28) != p2)) {
          return;
        }
        if (*(int *)(p0 + 0x20) == 0) {
          __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
          *__ext_p_Var3 = 0x10;
          return;
        }
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
        *(uint32_t *)p2 = 0x630063;
        *(uint32_t *)(p2 + 0xc) = 99;
        *(uint32_t *)(p2 + 4) = 0x630063;
        *(uint32_t *)(p2 + 8) = 0x630063;
        *__ext_p_Var3 = -1;
        return;
      }
      if (iVar2 == 0xe) {
        lVar1 = *(int64_t *)(*(int64_t *)(p0 + 8) + 0x58);
        __ext_pvVar4 = __ext_operator_new(0x10);
        *(void **)(lVar1 + (uint64_t)uVar5 * 0x18) = __ext_pvVar4;
        *(uint32_t *)(lVar1 + 0x10 + (uint64_t)uVar5 * 0x18) = 0xf;
        return;
      }
    }
  }
  __ext_CFieldExchange_Default(p0,p1,p2,__ext_p_Var3,0xb,0x10,0x17);
  return;
}
// STUBBED: void __cdecl RFX_Date(CFieldExchange * param_1, ushort * param_2, COleDateTime * param_3)
// address 18007cfb0
void param_3_314(...) { }
// STUBBED: void __cdecl RFX_Date(CFieldExchange * param_1, ushort * param_2, CTime * param_3)
// address 18007d7b0
void param_3_315(...) { }
// STUBBED: void __cdecl RFX_Date_Bulk(CFieldExchange * param_1, ushort * param_2, tagTIMESTAMP_STRUCT * * param_3, __int64 * * param_4)
// address 18007df50
void param_4_387(...) { }
// void __cdecl RFX_Int(CFieldExchange * param_1, ushort * param_2, int * param_3)
// address 18007e040
void param_3_316(CFieldExchange * p0, uint16_t * p1, int * p2) {
  int iVar1;
  int64_t *__ext_p_Var2;
  uint32_t uVar3;
  uint32_t local_res20 [2];
  
                    /* 0x7e040  6040   */
  iVar1 = __ext_CFieldExchange_IsFieldType(p0,local_res20);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = local_res20[0] - 1;
  __ext_p_Var2 = __ext_CRecordset_GetFieldLengthBuffer
                     (*(CRecordset **)(p0 + 8),uVar3,*(int *)(p0 + 0x10));
  iVar1 = *(int *)p0;
  if (iVar1 != 2) {
    if (iVar1 == 5) {
      if (*__ext_p_Var2 == -1) {
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 0x7ee4;
        return;
      }
      return;
    }
    if (iVar1 == 6) {
      if (*p2 == 0x7ee4) {
        return;
      }
      __ext_CRecordset_SetDirtyFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      return;
    }
    if (iVar1 == 7) {
      if (*p2 != 0x7ee4) {
        __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      }
    }
    else {
      if (iVar1 == 0xb) {
        if (((*(int64_t *)(p0 + 0x28) != 0) || (*(int *)(p0 + 0x10) != 0)) &&
           (*(int **)(p0 + 0x28) != p2)) {
          return;
        }
        if (*(int *)(p0 + 0x20) == 0) {
          __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
          *__ext_p_Var2 = 4;
          return;
        }
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 0x7ee4;
        *__ext_p_Var2 = -1;
        return;
      }
      if (iVar1 == 0xe) {
        *(uint32_t *)
         (*(int64_t *)(*(int64_t *)(p0 + 8) + 0x58) + 0x10 + (uint64_t)uVar3 * 0x18) = 3;
        return;
      }
    }
  }
  __ext_CFieldExchange_Default(p0,p1,p2,__ext_p_Var2,4,4,5);
  return;
}
// void __cdecl RFX_Long(CFieldExchange * param_1, ushort * param_2, long * param_3)
// address 18007e1a0
void param_3_317(CFieldExchange * p0, uint16_t * p1, long * p2) {
  int iVar1;
  int64_t *__ext_p_Var2;
  uint32_t uVar3;
  uint32_t local_res20 [2];
  
                    /* 0x7e1a0  6042   */
  iVar1 = __ext_CFieldExchange_IsFieldType(p0,local_res20);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = local_res20[0] - 1;
  __ext_p_Var2 = __ext_CRecordset_GetFieldLengthBuffer
                     (*(CRecordset **)(p0 + 8),uVar3,*(int *)(p0 + 0x10));
  iVar1 = *(int *)p0;
  if (iVar1 != 2) {
    if (iVar1 == 5) {
      if (*__ext_p_Var2 == -1) {
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 0x4a4d4120;
        return;
      }
      return;
    }
    if (iVar1 == 6) {
      if (*p2 == 0x4a4d4120) {
        return;
      }
      __ext_CRecordset_SetDirtyFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      return;
    }
    if (iVar1 == 7) {
      if (*p2 != 0x4a4d4120) {
        __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      }
    }
    else {
      if (iVar1 == 0xb) {
        if (((*(int64_t *)(p0 + 0x28) != 0) || (*(int *)(p0 + 0x10) != 0)) &&
           (*(long **)(p0 + 0x28) != p2)) {
          return;
        }
        if (*(int *)(p0 + 0x20) == 0) {
          __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
          *__ext_p_Var2 = 4;
          return;
        }
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = 0x4a4d4120;
        *__ext_p_Var2 = -1;
        return;
      }
      if (iVar1 == 0xe) {
        *(uint32_t *)
         (*(int64_t *)(*(int64_t *)(p0 + 8) + 0x58) + 0x10 + (uint64_t)uVar3 * 0x18) = 4;
        return;
      }
    }
  }
  __ext_CFieldExchange_Default(p0,p1,p2,__ext_p_Var2,4,4,10);
  return;
}
// STUBBED: void __cdecl RFX_LongBinary(CFieldExchange * param_1, ushort * param_2, CLongBinary * param_3)
// address 18007e300
void param_3_318(...) { }
// STUBBED: void __cdecl RFX_Text(CFieldExchange * param_1, ushort * param_2, CString * param_3, int param_4, int param_5, short param_6)
// address 18007e6b0
void param_6_24(...) { }
// STUBBED: void __cdecl RFX_Text(CFieldExchange * param_1, ushort * param_2, ushort * param_3, int param_4, int param_5, short param_6)
// address 18007f0e0
void param_6_25(...) { }
// STUBBED: void __cdecl RFX_Text_Bulk(CFieldExchange * param_1, ushort * param_2, char * * param_3, __int64 * * param_4, int param_5)
// address 18007fa10
void param_5_51(...) { }
// uchar * __thiscall ReallocLongBinary(CFieldExchange * this, CLongBinary * param_1, __int64 param_2, __int64 param_3)
// address 18007fb30
uchar * param_3_319(CFieldExchange * p0, CLongBinary * p1, int64_t p2, int64_t p3) {
  HGLOBAL __ext_pvVar1;
  uint64_t __ext_SVar2;
  uchar *__ext_puVar3;
  HGLOBAL __ext_hMem;
  uint64_t uVar4;
  
                    /* 0x7fb30  5836   */
  uVar4 = 0;
  if (-1 < p2) {
    uVar4 = p2;
  }
  __ext_hMem = (HGLOBAL)0x0;
  if (*(HGLOBAL *)(p1 + 8) == (HGLOBAL)0x0) {
    __ext_pvVar1 = __ext_GlobalAlloc(2,p3);
  }
  else {
    __ext_SVar2 = __ext_GlobalSize(*(HGLOBAL *)(p1 + 8));
    if ((uVar4 & 0xffffffff) <= __ext_SVar2) goto LAB_18007fbac;
    __ext_hMem = *(HGLOBAL *)(p1 + 8);
    if (p3 < (int64_t)uVar4) {
      p3 = uVar4;
    }
    __ext_pvVar1 = __ext_GlobalReAlloc(__ext_hMem,p3,2);
  }
  *(HGLOBAL *)(p1 + 8) = __ext_pvVar1;
LAB_18007fbac:
  if (*(HGLOBAL *)(p1 + 8) == (HGLOBAL)0x0) {
    *(HGLOBAL *)(p1 + 8) = __ext_hMem;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  __ext_puVar3 = __ext_GlobalLock(*(HGLOBAL *)(p1 + 8));
  if (__ext_puVar3 == (uchar *)0x0) {
    __ext_GlobalFree(*(HGLOBAL *)(p1 + 8));
    *(uint64_t *)(p1 + 8) = 0;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  return __ext_puVar3;
}
// void __thiscall SetLength(CDBByteArray * this, int param_1)
// address 18007fc10
void param_1_1014(CDBByteArray * p0, int p1) {
                    /* 0x7fc10  6397   */
  if (*(int64_t *)(p0 + 0x18) < (int64_t)p1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(int64_t *)(p0 + 0x10) = (int64_t)p1;
  return;
}
// void __thiscall SetStatus(COleDateTime * this, DateTimeStatus param_1)
// address 18007fc40
void param_1_1015(COleDateTime * p0, DateTimeStatus p1) {
                    /* 0x7fc40  6553  
                       0x7fc40  6554  
                       0x7fc40  6555   */
  *(DateTimeStatus *)(p0 + 8) = p1;
  return;
}
// undefined __thiscall CRecordView(CRecordView * this, uint param_1)
// address 18007fc50
CRecordView * param_1_1016(CRecordView * p0, uint32_t p1) {
                    /* 0x7fc50  574   */
  __ext_CFormView_CFormView((CFormView *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CRecordView(CRecordView * this, ushort * param_1)
// address 18007fc80
CRecordView * param_1_1017(CRecordView * p0, uint16_t * p1) {
                    /* 0x7fc80  575   */
  __ext_CFormView_CFormView((CFormView *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// int __cdecl AfxFieldText(CDataExchange * param_1, int param_2, void * param_3, CRecordset * param_4)
// address 18007fcb0
int param_4_388(CDataExchange * p0, int p1, void * p2, CRecordset * p3) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t local_res8 [4];
  uint16_t *local_28 [2];
  
                    /* 0x7fcb0  1439   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    iVar1 = __ext_CRecordset_IsOpen(p3);
    if (iVar1 != 0) {
      iVar1 = __ext_CRecordset_IsFieldNull(p3,p2);
      if (iVar1 == 0) {
        if (*(int *)(p3 + 0x16c) != 0) {
          __ext_CString_CString((CString *)local_28,(uint16_t *)0xf29d);
          __ext_AfxSetWindowText(hWnd,local_28[0]);
          __ext_CString_CString((CString *)local_28);
          goto LAB_18007fd95;
        }
        goto LAB_18007fd32;
      }
    }
    local_res8[0] = L'\0';
    __ext_AfxSetWindowText(hWnd,(uint16_t *)local_res8);
LAB_18007fd95:
    iVar1 = 1;
  }
  else {
    __ext_GetWindowTextW(hWnd,local_res8,2);
    if (local_res8[0] == L'\0') {
      iVar1 = __ext_CRecordset_IsFieldNullable(p3,p2);
      if (iVar1 != 0) {
        __ext_CRecordset_SetFieldNull(p3,p2,1);
        goto LAB_18007fd95;
      }
    }
    else {
      __ext_CRecordset_SetFieldNull(p3,p2,0);
    }
LAB_18007fd32:
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall CanScroll(CRecordset * this)
// address 18007fdc0
int self_1134(CRecordset * p0) {
                    /* 0x7fdc0  1765   */
  return *(int *)(p0 + 0x168);
}
// void __cdecl DDX_FieldCBIndex(CDataExchange * param_1, int param_2, int * param_3, CRecordset * param_4)
// address 18007fdd0
void param_4_389(CDataExchange * p0, int p1, int * p2, CRecordset * p3) {
  int iVar1;
  int local_res8 [2];
  
                    /* 0x7fdd0  2332   */
  if ((*(int *)p0 == 0) &&
     ((iVar1 = __ext_CRecordset_IsOpen(p3), iVar1 == 0 ||
      (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 != 0)))) {
    local_res8[0] = 0;
    p2 = local_res8;
  }
  __ext_DDX_CBIndex(p0,p1,p2);
  return;
}
// void __cdecl DDX_FieldCBString(CDataExchange * param_1, int param_2, CString * param_3, CRecordset * param_4)
// address 18007fe50
void param_4_390(CDataExchange * p0, int p1, CString * p2, CRecordset * p3) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t * __ext_pWVar2;
  int64_t __ext_LVar3;
  uint8_t *local_res8;
  
                    /* 0x7fe50  2333   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    iVar1 = __ext_CRecordset_IsOpen(p3);
    if ((iVar1 != 0) && (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 == 0)) {
      __ext_LVar3 = __ext_SendMessageW(hWnd,0x14d,0xffffffffffffffff,*(int64_t *)p2);
      if (__ext_LVar3 == -1) {
        __ext_AfxSetWindowText(hWnd,*(uint16_t **)p2);
        return;
      }
      return;
    }
    __ext_SendMessageW(hWnd,0x14e,0xffffffffffffffff,0);
  }
  else {
    iVar1 = __ext_GetWindowTextLengthW(hWnd);
    if (iVar1 == -1) {
      iVar1 = *(int *)(*(int64_t *)p2 + -4);
      __ext_pWVar2 = (uint16_t *)__ext_CString_GetBuffer(p2,0);
      __ext_GetWindowTextW(hWnd,__ext_pWVar2,iVar1 + 1);
    }
    else {
      local_res8 = __ext__afxPchNil;
      __ext_pWVar2 = (uint16_t *)__ext_CString_GetBuffer((CString *)&local_res8,iVar1);
      __ext_GetWindowTextW(hWnd,__ext_pWVar2,iVar1 + 1);
      __ext_CString_ReleaseBuffer((CString *)&local_res8,-1);
      iVar1 = *(int *)(local_res8 + -8);
      if (*(int *)(*(int64_t *)p2 + -4) < iVar1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxFailMaxChars(p0,*(int *)(*(int64_t *)p2 + -4));
      }
      __ext_pWVar2 = (uint16_t *)__ext_CString_GetBuffer(p2,0);
      __ext_GetWindowTextW(hWnd,__ext_pWVar2,iVar1 + 1);
      __ext_CString_CString((CString *)&local_res8);
    }
    __ext_CString_ReleaseBuffer(p2,-1);
    if (*(int *)(*(int64_t *)p2 + -8) == 0) {
      iVar1 = __ext_CRecordset_IsFieldNullable(p3,p2);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    __ext_CRecordset_SetFieldNull(p3,p2,iVar1);
  }
  return;
}
// void __cdecl DDX_FieldCBStringExact(CDataExchange * param_1, int param_2, CString * param_3, CRecordset * param_4)
// address 180080010
void param_4_391(CDataExchange * p0, int p1, CString * p2, CRecordset * p3) {
  int iVar1;
  uint8_t *hWnd;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  
                    /* 0x80010  2334   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 != 0) {
    __ext_DDX_FieldCBString(p0,p1,p2,p3);
    return;
  }
  iVar1 = __ext_CRecordset_IsOpen(p3);
  if ((iVar1 == 0) || (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 != 0)) {
    __ext_wParam = 0xffffffffffffffff;
  }
  else {
    __ext_LVar2 = __ext_SendMessageW(hWnd,0x158,0xffffffffffffffff,*(int64_t *)p2);
    if ((int)__ext_LVar2 < 0) {
      return;
    }
    __ext_wParam = (uint64_t)(int)__ext_LVar2;
  }
  __ext_SendMessageW(hWnd,0x14e,__ext_wParam,0);
  return;
}
// void __cdecl DDX_FieldCheck(CDataExchange * param_1, int param_2, int * param_3, CRecordset * param_4)
// address 1800800e0
void param_4_392(CDataExchange * p0, int p1, int * p2, CRecordset * p3) {
  int iVar1;
  uint32_t uVar2;
  uint8_t *hWnd;
  int64_t __ext_LVar3;
  
                    /* 0x800e0  2335   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 != 0) {
    __ext_LVar3 = __ext_SendMessageW(hWnd,0xf0,0,0);
    *p2 = (int)__ext_LVar3;
    if ((int)__ext_LVar3 != 2) {
      return;
    }
    iVar1 = __ext_CRecordset_IsFieldNullable(p3,p2);
    if (iVar1 == 0) {
      *p2 = 0;
      return;
    }
    __ext_CRecordset_SetFieldNull(p3,p2,1);
    return;
  }
  iVar1 = __ext_CRecordset_IsOpen(p3);
  if ((iVar1 == 0) || (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 != 0)) {
    uVar2 = __ext_GetWindowLongW(hWnd,-0x10);
    if ((uVar2 & 0xf) - 5 < 2) {
      *p2 = 2;
      goto LAB_18008019d;
    }
    *p2 = 0;
    iVar1 = 0;
LAB_1800801a3:
    if (iVar1 < 3) goto LAB_1800801ad;
  }
  else {
LAB_18008019d:
    iVar1 = *p2;
    if (-1 < iVar1) goto LAB_1800801a3;
  }
  *p2 = 0;
  iVar1 = 0;
LAB_1800801ad:
  __ext_SendMessageW(hWnd,0xf1,(int64_t)iVar1,0);
  return;
}
// void __cdecl DDX_FieldLBIndex(CDataExchange * param_1, int param_2, int * param_3, CRecordset * param_4)
// address 1800801f0
void param_4_393(CDataExchange * p0, int p1, int * p2, CRecordset * p3) {
  int iVar1;
  int local_res8 [2];
  
                    /* 0x801f0  2336   */
  if ((*(int *)p0 == 0) &&
     ((iVar1 = __ext_CRecordset_IsOpen(p3), iVar1 == 0 ||
      (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 != 0)))) {
    local_res8[0] = 0;
    p2 = local_res8;
  }
  __ext_DDX_LBIndex(p0,p1,p2);
  return;
}
// void __cdecl DDX_FieldLBString(CDataExchange * param_1, int param_2, CString * param_3, CRecordset * param_4)
// address 180080270
void param_4_394(CDataExchange * p0, int p1, CString * p2, CRecordset * p3) {
  int __ext_extraout_EAX;
  int iVar1;
  uint8_t *hWnd;
  int64_t __ext_LVar2;
  uint16_t *__ext_puVar3;
  uint32_t __ext_Msg;
  int64_t __ext_lParam;
  
                    /* 0x80270  2337   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 == 0) {
    iVar1 = __ext_CRecordset_IsOpen(p3);
    if ((iVar1 == 0) || (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 != 0)) {
      __ext_lParam = 0;
      __ext_Msg = 0x186;
    }
    else {
      __ext_lParam = *(int64_t *)p2;
      __ext_Msg = 0x18c;
    }
    __ext_SendMessageW(hWnd,__ext_Msg,0xffffffffffffffff,__ext_lParam);
    return;
  }
  __ext_LVar2 = __ext_SendMessageW(hWnd,0x188,0,0);
  __ext_extraout_EAX = (int)__ext_LVar2;
  if (__ext_extraout_EAX == -1) {
    __ext_puVar3 = __ext_CString_GetBufferSetLength(p2,0);
    if (__ext_puVar3 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
    iVar1 = __ext_CRecordset_IsFieldNullable(p3,p2);
    if (iVar1 == 0) {
      return;
    }
    __ext_CRecordset_SetFieldNull(p3,p2,1);
    return;
  }
  __ext_LVar2 = __ext_SendMessageW(hWnd,0x18a,(int64_t)__ext_extraout_EAX,0);
  if (*(int *)(*(int64_t *)p2 + -4) < (int)__ext_LVar2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxFailMaxChars(p0,*(int *)(*(int64_t *)p2 + -4));
  }
  __ext_puVar3 = __ext_CString_GetBuffer(p2,0);
  __ext_SendMessageW(hWnd,0x189,(int64_t)__ext_extraout_EAX,(int64_t)__ext_puVar3);
  if ((int)__ext_LVar2 == 0) {
    iVar1 = __ext_CRecordset_IsFieldNullable(p3,p2);
    if (iVar1 == 0) goto LAB_180080345;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  __ext_CRecordset_SetFieldNull(p3,p2,iVar1);
LAB_180080345:
  __ext_CString_ReleaseBuffer(p2,-1);
  return;
}
// void __cdecl DDX_FieldLBStringExact(CDataExchange * param_1, int param_2, CString * param_3, CRecordset * param_4)
// address 1800803f0
void param_4_395(CDataExchange * p0, int p1, CString * p2, CRecordset * p3) {
  int iVar1;
  uint8_t *hWnd;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  
                    /* 0x803f0  2338   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  if (*(int *)p0 != 0) {
    __ext_DDX_FieldLBString(p0,p1,p2,p3);
    return;
  }
  iVar1 = __ext_CRecordset_IsOpen(p3);
  if ((iVar1 == 0) || (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 != 0)) {
    __ext_wParam = 0xffffffffffffffff;
  }
  else {
    __ext_LVar2 = __ext_SendMessageW(hWnd,0x1a2,0xffffffffffffffff,*(int64_t *)p2);
    if ((int)__ext_LVar2 < 0) {
      return;
    }
    __ext_wParam = (uint64_t)(int)__ext_LVar2;
  }
  __ext_SendMessageW(hWnd,0x186,__ext_wParam,0);
  return;
}
// void __cdecl DDX_FieldRadio(CDataExchange * param_1, int param_2, int * param_3, CRecordset * param_4)
// address 1800804c0
void param_4_396(CDataExchange * p0, int p1, int * p2, CRecordset * p3) {
  code_t *__ext_pcVar1;
  int iVar2;
  uint8_t bVar3;
  
                    /* 0x804c0  2339   */
  if (*(int *)p0 == 0) {
    iVar2 = __ext_CRecordset_IsOpen(p3);
    if (iVar2 != 0) {
      iVar2 = __ext_CRecordset_IsFieldNull(p3,p2);
      if (iVar2 == 0) goto LAB_180080509;
    }
    *p2 = -1;
  }
LAB_180080509:
  __ext_DDX_Radio(p0,p1,p2);
  if (*(int *)p0 != 0) {
    bVar3 = false;
    if (*p2 == -1) {
      iVar2 = __ext_CRecordset_IsFieldNullable(p3,p2);
      if (iVar2 == 0) {
        __ext_AfxFailRadio(p0);
        __ext_pcVar1 = (code_t *)__ext_swi(3);
        (*__ext_pcVar1)();
        return;
      }
      bVar3 = *p2 == -1;
    }
    __ext_CRecordset_SetFieldNull(p3,p2,(uint32_t)bVar3);
  }
  return;
}
// void __cdecl DDX_FieldScroll(CDataExchange * param_1, int param_2, int * param_3, CRecordset * param_4)
// address 180080570
void param_4_397(CDataExchange * p0, int p1, int * p2, CRecordset * p3) {
  int iVar1;
  int local_res8 [2];
  
                    /* 0x80570  2340   */
  if ((*(int *)p0 == 0) &&
     ((iVar1 = __ext_CRecordset_IsOpen(p3), iVar1 == 0 ||
      (iVar1 = __ext_CRecordset_IsFieldNull(p3,p2), iVar1 != 0)))) {
    local_res8[0] = 0;
    p2 = local_res8;
  }
  __ext_DDX_Scroll(p0,p1,p2);
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, uchar * param_3, CRecordset * param_4)
// address 1800805f0
void param_4_398(CDataExchange * p0, int p1, uchar * p2, CRecordset * p3) {
  int iVar1;
  
                    /* 0x805f0  2341   */
  iVar1 = __ext_AfxFieldText(p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_DDX_Text(p0,p1,p2);
  }
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, int * param_3, CRecordset * param_4)
// address 180080640
void param_4_399(CDataExchange * p0, int p1, int * p2, CRecordset * p3) {
  int iVar1;
  
                    /* 0x80640  2342   */
  iVar1 = __ext_AfxFieldText(p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_DDX_Text(p0,p1,p2);
  }
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, uint * param_3, CRecordset * param_4)
// address 180080690
void param_4_400(CDataExchange * p0, int p1, uint32_t * p2, CRecordset * p3) {
  int iVar1;
  
                    /* 0x80690  2343   */
  iVar1 = __ext_AfxFieldText(p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_DDX_Text(p0,p1,p2);
  }
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, long * param_3, CRecordset * param_4)
// address 1800806e0
void param_4_401(CDataExchange * p0, int p1, long * p2, CRecordset * p3) {
  int iVar1;
  
                    /* 0x806e0  2344   */
  iVar1 = __ext_AfxFieldText(p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_DDX_Text(p0,p1,p2);
  }
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, ulong * param_3, CRecordset * param_4)
// address 180080730
void param_4_402(CDataExchange * p0, int p1, uint32_t * p2, CRecordset * p3) {
  int iVar1;
  
                    /* 0x80730  2345   */
  iVar1 = __ext_AfxFieldText(p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_DDX_Text(p0,p1,p2);
  }
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, CString * param_3, CRecordset * param_4)
// address 180080780
void param_4_403(CDataExchange * p0, int p1, CString * p2, CRecordset * p3) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t * lpString;
  uint16_t *local_res8;
  
                    /* 0x80780  2348   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    if (*(int *)(p3 + 0x16c) == 0) {
      __ext_AfxSetWindowText(hWnd,*(uint16_t **)p2);
    }
    else {
      __ext_CString_CString((CString *)&local_res8,(uint16_t *)0xf29d);
      __ext_AfxSetWindowText(hWnd,local_res8);
      __ext_CString_CString((CString *)&local_res8);
    }
  }
  else {
    iVar1 = __ext_GetWindowTextLengthW(hWnd);
    if (*(int *)(*(int64_t *)p2 + -4) < iVar1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxFailMaxChars(p0,*(int *)(*(int64_t *)p2 + -4));
    }
    lpString = (uint16_t *)__ext_CString_GetBuffer(p2,0);
    __ext_GetWindowTextW(hWnd,lpString,iVar1 + 1);
    __ext_CString_ReleaseBuffer(p2,-1);
    if (iVar1 == 0) {
      iVar1 = __ext_CRecordset_IsFieldNullable(p3,p2);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    __ext_CRecordset_SetFieldNull(p3,p2,iVar1);
  }
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, ushort * param_3, int param_4, CRecordset * param_5)
// address 180080880
void param_5_52(CDataExchange * p0, int p1, uint16_t * p2, int p3, CRecordset * p4) {
  int iVar1;
  uint8_t *hWnd;
  uint16_t *local_res8;
  
                    /* 0x80880  2349   */
  hWnd = __ext_CDataExchange_PrepareCtrl(p0,p1);
  *(uint32_t *)(p0 + 0x18) = 1;
  if (*(int *)p0 == 0) {
    if (*(int *)(p4 + 0x16c) == 0) {
      __ext_AfxSetWindowText(hWnd,p2);
    }
    else {
      __ext_CString_CString((CString *)&local_res8,(uint16_t *)0xf29d);
      __ext_AfxSetWindowText(hWnd,local_res8);
      __ext_CString_CString((CString *)&local_res8);
    }
  }
  else {
    iVar1 = __ext_GetWindowTextW(hWnd,(uint16_t *)p2,p3);
    if (iVar1 == 0) {
      iVar1 = __ext_CRecordset_IsFieldNullable(p4,p2);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    __ext_CRecordset_SetFieldNull(p4,p2,iVar1);
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CRecordView * this)
// address 180080960
AFX_MSGMAP * self_1135(CRecordView * p0) {
                    /* 0x80960  3520   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// ulong __thiscall GetBackColor(COleControl * this)
// address 180080970
uint32_t self_1136(COleControl * p0) {
                    /* 0x80970  2957  
                       0x80970  3718   */
  return *(uint32_t *)(p0 + 0xfc);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRecordView * this)
// address 180080980
CRuntimeClass * self_1137(CRecordView * p0) {
                    /* 0x80980  3877   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRecordView);
}
// void __thiscall GetStatus(CRecordset * this, CRecordsetStatus * param_1)
// address 180080990
void param_1_1018(CRecordset * p0, CRecordsetStatus * p1) {
                    /* 0x80990  4004   */
  *(uint32_t *)p1 = *(uint32_t *)(p0 + 0x100);
  *(uint32_t *)(p1 + 4) = *(uint32_t *)(p0 + 0xf8);
  return;
}
// int __thiscall IsDeleted(CRecordset * this)
// address 1800809b0
int self_1138(CRecordset * p0) {
                    /* 0x809b0  4330   */
  return *(int *)(p0 + 0x16c);
}
// int __thiscall IsOnFirstRecord(CRecordView * this)
// address 1800809c0
int self_1139(CRecordView * p0) {
  int64_t lVar1;
  
                    /* 0x809c0  4390   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return (uint32_t)(*(int *)(lVar1 + 0x100) == 0);
}
// int __thiscall IsOnLastRecord(CRecordView * this)
// address 1800809f0
int self_1140(CRecordView * p0) {
  uint32_t uVar1;
  int64_t lVar2;
  
                    /* 0x809f0  4391   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar1 = 0;
  if (*(int *)(lVar2 + 0xf8) != 0) {
    uVar1 = (uint32_t)(*(int *)(lVar2 + 0x100) + 1 == *(int *)(lVar2 + 0xfc));
  }
  return uVar1;
}
// void __thiscall MoveFirst(CRecordset * this)
// address 180080a30
void self_1141(CRecordset * p0) {
                    /* 0x80a30  4617   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,2);
  return;
}
// void __thiscall MoveLast(CRecordset * this)
// address 180080a50
void self_1142(CRecordset * p0) {
                    /* 0x80a50  4618   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff,3);
  return;
}
// void __thiscall MovePrev(CRecordset * this)
// address 180080a70
void self_1143(CRecordset * p0) {
                    /* 0x80a70  4620   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0xffffffff,4);
  return;
}
// void __thiscall OnInitialUpdate(CRecordView * this)
// address 180080a90
void self_1144(CRecordView * p0) {
  int iVar1;
  CRecordset *__ext_this_00;
  AFX_MODULE_STATE *__ext_pAVar2;
  CWaitCursor local_res8 [8];
  
                    /* 0x80a90  5088   */
  __ext_this_00 = (CRecordset *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CRecordset_IsOpen(__ext_this_00);
  if (iVar1 == 0) {
    __ext_pAVar2 = AfxGetModuleState();
    __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0xffffffff,0,0);
    __ext_CWaitCursor_CWaitCursor(local_res8);
  }
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  __ext_CView_OnInitialUpdate((CView *)p0);
  return;
}
// int __thiscall OnMove(CRecordView * this, uint param_1)
// address 180080b30
int param_1_1019(CRecordView * p0, uint32_t p1) {
  int iVar1;
  CRecordset *__ext_this_00;
  uint64_t uVar2;
  uint64_t uVar3;
  
                    /* 0x80b30  5172   */
  __ext_this_00 = (CRecordset *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((*(int *)(__ext_this_00 + 0x144) != 0) && (*(int *)(__ext_this_00 + 0x16c) == 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    iVar1 = __ext_CWnd_UpdateData((CWnd *)p0,1);
    if (iVar1 == 0) {
      return 1;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  }
  if (p1 == 0xe900) {
LAB_180080bdb:
    uVar3 = 2;
    uVar2 = 1;
  }
  else {
    if (p1 != 0xe901) {
      if (p1 != 0xe902) {
        if ((p1 != 0xe903) ||
           ((*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,0xffffffff,4),
           *(int *)(__ext_this_00 + 0x13c) == 0)) goto LAB_180080bf3;
        goto LAB_180080bdb;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1,1);
      if (*(int *)(__ext_this_00 + 0x140) == 0) goto LAB_180080bf3;
      if (*(int *)(__ext_this_00 + 0x168) == 0) {
        __ext_CRecordset_SetFieldNull(__ext_this_00,(void *)0x0,1);
        goto LAB_180080bf3;
      }
    }
    uVar3 = 3;
    uVar2 = 0xffffffff;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,uVar2,uVar3);
LAB_180080bf3:
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  return 1;
}
// void __thiscall OnUpdateRecordFirst(CRecordView * this, CCmdUI * param_1)
// address 180080c60
void param_1_1020(CRecordView * p0, CCmdUI * p1) {
  int iVar1;
  CRecordset *__ext_this_00;
  uint32_t uVar2;
  
                    /* 0x80c60  5553   */
  __ext_this_00 = (CRecordset *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CRecordset_IsOpen(__ext_this_00);
  uVar2 = 0;
  if ((((iVar1 != 0) && (*(int *)(__ext_this_00 + 0x168) != 0)) &&
      ((*(int *)(__ext_this_00 + 0x140) == 0 || (*(int *)(__ext_this_00 + 0x13c) == 0)))) &&
     (iVar1 = __ext_IsOnFirstRecord(p0), iVar1 == 0)) {
    uVar2 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// void __thiscall OnUpdateRecordLast(CRecordView * this, CCmdUI * param_1)
// address 180080cf0
void param_1_1021(CRecordView * p0, CCmdUI * p1) {
  int iVar1;
  CRecordset *__ext_this_00;
  uint32_t uVar2;
  
                    /* 0x80cf0  5555   */
  __ext_this_00 = (CRecordset *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CRecordset_IsOpen(__ext_this_00);
  uVar2 = 0;
  if ((((iVar1 != 0) && (*(int *)(__ext_this_00 + 0x168) != 0)) &&
      ((*(int *)(__ext_this_00 + 0x140) == 0 || (*(int *)(__ext_this_00 + 0x13c) == 0)))) &&
     (iVar1 = __ext_IsOnLastRecord(p0), iVar1 == 0)) {
    uVar2 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// void __thiscall OnUpdateRecordNext(CRecordView * this, CCmdUI * param_1)
// address 180080d80
void param_1_1022(CRecordView * p0, CCmdUI * p1) {
  int iVar1;
  CRecordset *__ext_this_00;
  uint32_t uVar2;
  
                    /* 0x80d80  5557   */
  __ext_this_00 = (CRecordset *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CRecordset_IsOpen(__ext_this_00);
  uVar2 = 0;
  if ((iVar1 != 0) &&
     (((*(int *)(__ext_this_00 + 0x140) == 0 || (*(int *)(__ext_this_00 + 0x13c) == 0)) &&
      (iVar1 = __ext_IsOnLastRecord(p0), iVar1 == 0)))) {
    uVar2 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// void __thiscall OnUpdateRecordPrev(CRecordView * this, CCmdUI * param_1)
// address 180080e10
void param_1_1023(CRecordView * p0, CCmdUI * p1) {
  int iVar1;
  CRecordset *__ext_this_00;
  uint32_t uVar2;
  
  __ext_this_00 = (CRecordset *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CRecordset_IsOpen(__ext_this_00);
  uVar2 = 0;
  if ((((iVar1 != 0) && (*(int *)(__ext_this_00 + 0x168) != 0)) &&
      ((*(int *)(__ext_this_00 + 0x140) == 0 || (*(int *)(__ext_this_00 + 0x13c) == 0)))) &&
     (iVar1 = __ext_IsOnFirstRecord(p0), iVar1 == 0)) {
    uVar2 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2);
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, float * param_3, CRecordset * param_4)
// address 180080e20
void param_4_404(CDataExchange * p0, int p1, float * p2, CRecordset * p3) {
  int iVar1;
  
                    /* 0x80e20  2346   */
  iVar1 = __ext_AfxFieldText(p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_AfxTextFloatFormat(p0,p1,p2,(double)*p2,6);
  }
  return;
}
// void __cdecl DDX_FieldText(CDataExchange * param_1, int param_2, double * param_3, CRecordset * param_4)
// address 180080e80
void param_4_405(CDataExchange * p0, int p1, double * p2, CRecordset * p3) {
  int iVar1;
  
                    /* 0x80e80  2347   */
  iVar1 = __ext_AfxFieldText(p0,p1,p2,p3);
  if (iVar1 == 0) {
    __ext_AfxTextFloatFormat(p0,p1,p2,*p2,0xf);
  }
  return;
}
// void __cdecl RFX_Double(CFieldExchange * param_1, ushort * param_2, double * param_3)
// address 180080ed0
void param_3_320(CFieldExchange * p0, uint16_t * p1, double * p2) {
  int64_t lVar1;
  int iVar2;
  int64_t *__ext_p_Var3;
  void *__ext_pvVar4;
  uint32_t uVar5;
  uint32_t local_res20 [2];
  
                    /* 0x80ed0  6038   */
  iVar2 = __ext_CFieldExchange_IsFieldType(p0,local_res20);
  if (iVar2 == 0) {
    return;
  }
  uVar5 = local_res20[0] - 1;
  __ext_p_Var3 = __ext_CRecordset_GetFieldLengthBuffer
                     (*(CRecordset **)(p0 + 8),uVar5,*(int *)(p0 + 0x10));
  iVar2 = *(int *)p0;
  if (iVar2 != 2) {
    if (iVar2 == 5) {
      if (*__ext_p_Var3 == -1) {
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
        *p2 = -9.123e+19;
        return;
      }
      return;
    }
    if (iVar2 == 6) {
      if (*p2 == __ext____real_c413c84846922b8c) {
        return;
      }
      __ext_CRecordset_SetDirtyFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
      __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
      return;
    }
    if (iVar2 == 7) {
      if (*p2 != __ext____real_c413c84846922b8c) {
        __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
      }
    }
    else {
      if (iVar2 == 0xb) {
        if (((*(int64_t *)(p0 + 0x28) != 0) || (*(int *)(p0 + 0x10) != 0)) &&
           (*(double **)(p0 + 0x28) != p2)) {
          return;
        }
        if (*(int *)(p0 + 0x20) == 0) {
          __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
          *__ext_p_Var3 = 8;
          return;
        }
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar5);
        *p2 = -9.123e+19;
        *__ext_p_Var3 = -1;
        return;
      }
      if (iVar2 == 0xe) {
        lVar1 = *(int64_t *)(*(int64_t *)(p0 + 8) + 0x58);
        __ext_pvVar4 = __ext_operator_new(8);
        *(void **)(lVar1 + (uint64_t)uVar5 * 0x18) = __ext_pvVar4;
        *(uint32_t *)(lVar1 + 0x10 + (uint64_t)uVar5 * 0x18) = 7;
        return;
      }
    }
  }
  __ext_CFieldExchange_Default(p0,p1,p2,__ext_p_Var3,8,8,0x16);
  return;
}
// STUBBED: void __cdecl RFX_Double_Bulk(CFieldExchange * param_1, ushort * param_2, double * * param_3, __int64 * * param_4)
// address 180081060
void param_4_406(...) { }
// void __cdecl RFX_Single(CFieldExchange * param_1, ushort * param_2, float * param_3)
// address 180081150
void param_3_321(CFieldExchange * p0, uint16_t * p1, float * p2) {
  int iVar1;
  int64_t *__ext_p_Var2;
  uint32_t uVar3;
  uint32_t local_res20 [2];
  
                    /* 0x81150  6045   */
  iVar1 = __ext_CFieldExchange_IsFieldType(p0,local_res20);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = local_res20[0] - 1;
  __ext_p_Var2 = __ext_CRecordset_GetFieldLengthBuffer
                     (*(CRecordset **)(p0 + 8),uVar3,*(int *)(p0 + 0x10));
  iVar1 = *(int *)p0;
  if (iVar1 != 2) {
    if (iVar1 == 5) {
      if (*__ext_p_Var2 == -1) {
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = -9.123e+19;
        return;
      }
      return;
    }
    if (iVar1 == 6) {
      if (*p2 == __ext____real_e09e4242) {
        return;
      }
      __ext_CRecordset_SetDirtyFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      return;
    }
    if (iVar1 == 7) {
      if (*p2 != __ext____real_e09e4242) {
        __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
      }
    }
    else {
      if (iVar1 == 0xb) {
        if (((*(int64_t *)(p0 + 0x28) != 0) || (*(int *)(p0 + 0x10) != 0)) &&
           (*(float **)(p0 + 0x28) != p2)) {
          return;
        }
        if (*(int *)(p0 + 0x20) == 0) {
          __ext_CRecordset_ClearNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
          *__ext_p_Var2 = 4;
          return;
        }
        __ext_CRecordset_SetNullFieldStatus(*(CRecordset **)(p0 + 8),uVar3);
        *p2 = -9.123e+19;
        *__ext_p_Var2 = -1;
        return;
      }
      if (iVar1 == 0xe) {
        *(uint32_t *)
         (*(int64_t *)(*(int64_t *)(p0 + 8) + 0x58) + 0x10 + (uint64_t)uVar3 * 0x18) = 6;
        return;
      }
    }
  }
  __ext_CFieldExchange_Default(p0,p1,p2,__ext_p_Var2,7,4,0xd);
  return;
}
// STUBBED: void __cdecl RFX_Single_Bulk(CFieldExchange * param_1, ushort * param_2, float * * param_3, __int64 * * param_4)
// address 1800812c0
void param_4_407(...) { }
// undefined __thiscall CLongBinary(CLongBinary * this)
// address 1800813b0
CLongBinary * self_1145(CLongBinary * p0) {
                    /* 0x813b0  419   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CLongBinary(CLongBinary * this)
// address 1800813d0
void self_1146(CLongBinary * p0) {
                    /* 0x813d0  914   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(HGLOBAL *)(p0 + 8) != (HGLOBAL)0x0) {
    __ext_GlobalFree(*(HGLOBAL *)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CLongBinary * this)
// address 180081420
CRuntimeClass * self_1147(CLongBinary * p0) {
                    /* 0x81420  3808   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCLongBinary);
}
// undefined __thiscall CDBVariant(CDBVariant * this)
// address 180081430
CDBVariant * self_1148(CDBVariant * p0) {
                    /* 0x81430  335   */
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CDBVariant(CDBVariant * this)
// address 180081450
void self_1149(CDBVariant * p0) {
                    /* 0x81450  850   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Clear(p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CDBVariant * this, uint param_1)
// address 180081470
void * param_1_1024(CDBVariant * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Clear(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall Clear(CDBVariant * this)
// address 1800814c0
void self_1150(CDBVariant * p0) {
                    /* 0x814c0  1954   */
  if (*(int *)(p0 + 8) == 8) {
    if (*(CString **)(p0 + 0x10) != (CString *)0x0) {
      __ext_CString_scalar_deleting_destructor(*(CString **)(p0 + 0x10),1);
    }
  }
  else if (*(int *)(p0 + 8) == 9) {
    if (*(int64_t *)(p0 + 0x10) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x10),1);
    }
  }
  else if (*(int *)(p0 + 8) == 7) {
    __ext_free(*(void **)(p0 + 0x10));
  }
  *(uint32_t *)(p0 + 8) = 0;
  return;
}
// undefined __thiscall operator=(COleDateTimeSpan * this, double param_1)
// address 180081530
COleDateTimeSpan * param_1_1025(COleDateTimeSpan * p0, double p1) {
                    /* 0x81530  470  
                       0x81530  473  
                       0x81530  1098  
                       0x81530  1100   */
  *(uint32_t *)(p0 + 8) = 0;
  *(double *)p0 = p1;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this)
// address 180081550
COleVariant * self_1151(COleVariant * p0) {
                    /* 0x81550  523   */
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall Clear(COleVariant * this)
// address 180081570
void self_1152(COleVariant * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180081570. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x81570  976  
                       0x81570  982  
                       0x81570  1957  
                       0x81570  1958   */
  __ext_Ordinal_9();
  return;
}
// undefined __thiscall COleCurrency(COleCurrency * this)
// address 180081590
COleCurrency * self_1153(COleCurrency * p0) {
                    /* 0x81590  463   */
  *(uint64_t *)p0 = 0;
  *(uint32_t *)(p0 + 8) = 0;
  return p0;
}
// long __thiscall GetData(CRowset * this)
// address 1800815a4
long self_1154(CRowset * p0) {
  uint32_t uVar1;
  int64_t lVar2;
  int iVar3;
  int64_t lVar4;
  uint32_t uVar5;
  
  iVar3 = 0;
  uVar5 = 0;
  uVar1 = *(uint32_t *)(*(int64_t *)(p0 + 0x10) + 8);
  if (uVar1 != 0) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      lVar2 = **(int64_t **)(p0 + 0x10);
      if (*(char *)(lVar2 + 8 + lVar4) != '\0') {
        iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                          (*(uint64_t *)p0,*(uint64_t *)(p0 + 0x18),
                           *(uint64_t *)(lVar2 + lVar4),(*(int64_t **)(p0 + 0x10))[2]);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < uVar1);
  }
  return iVar3;
}
// AFX_MSGMAP * __thiscall GetMessageMap(COleDBRecordView * this)
// address 180081630
AFX_MSGMAP * self_1155(COleDBRecordView * p0) {
                    /* 0x81630  3508   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleDBRecordView * this)
// address 180081640
CRuntimeClass * self_1156(COleDBRecordView * p0) {
                    /* 0x81640  3839   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleDBRecordView);
}
// long __thiscall MoveFirst(CRowset * this)
// address 180081650
long self_1157(CRowset * p0) {
  int iVar1;
  uint8_t __ext_in_R8B;
  
  __ext_ReleaseRows(p0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (-1 < iVar1) {
    iVar1 = __ext_MoveNext(p0,0,(uint8_t)__ext_in_R8B);
  }
  return iVar1;
}
// long __thiscall MoveLast(CRowset * this)
// address 18008168c
long self_1158(CRowset * p0) {
  int iVar1;
  long lVar2;
  CRowset *local_res8;
  uint64_t local_res10 [3];
  
  __ext_ReleaseRows(p0);
  local_res8 = p0 + 0x18;
  local_res10[0] = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)p0,0,0xffffffffffffffff,1,local_res10,&local_res8);
  if (iVar1 == 0) {
    lVar2 = __ext_GetData(p0);
    if (lVar2 < 0) {
      __ext_ReleaseRows(p0);
    }
    iVar1 = 0;
  }
  return iVar1;
}
// long __thiscall MoveNext(CRowset * this, long param_1, bool param_2)
// address 180081714
long param_2_1164(CRowset * p0, long p1, uint8_t p2) {
  int iVar1;
  CRowset *local_res8;
  uint64_t local_res20;
  
  local_res20 = 0;
  __ext_ReleaseRows(p0);
  local_res8 = p0 + 0x18;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)p0,0,(int64_t)p1,1,&local_res20,&local_res8);
  if ((iVar1 == 0) && (iVar1 = __ext_GetData(p0), iVar1 < 0)) {
    __ext_ReleaseRows(p0);
  }
  return iVar1;
}
// int __thiscall OnMove(COleDBRecordView * this, uint param_1)
// address 1800817a0
int param_1_1026(COleDBRecordView * p0, uint32_t p1) {
  int iVar1;
  long lVar2;
  CRowset *__ext_this_00;
  uint8_t __ext_in_R8B;
  
                    /* 0x817a0  5171   */
  __ext_this_00 = (CRowset *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CWnd_UpdateData((CWnd *)p0,1);
  if (iVar1 == 0) {
    return 1;
  }
  __ext_ATL_CRowset_SetData(__ext_this_00,0);
  if (p1 == 0xe900) {
    lVar2 = __ext_ATL_CRowset_MoveFirst(__ext_this_00);
    if (lVar2 != 0) {
      return 0;
    }
    *(uint32_t *)(p0 + 0xdc) = 0;
    lVar2 = 0;
LAB_180081870:
    *(uint32_t *)(p0 + 0xd8) = 1;
  }
  else {
    if (p1 == 0xe901) {
      lVar2 = __ext_ATL_CRowset_MoveLast(__ext_this_00);
      if (lVar2 != 0) {
        return 0;
      }
      *(uint32_t *)(p0 + 0xd8) = 0;
      *(uint32_t *)(p0 + 0xdc) = 1;
      goto LAB_18008187b;
    }
    if (p1 == 0xe902) {
      lVar2 = __ext_ATL_CRowset_MoveNext(__ext_this_00,0,(uint8_t)__ext_in_R8B);
      if (lVar2 == 0) {
        *(uint32_t *)(p0 + 0xd8) = 0;
        goto LAB_18008187b;
      }
      *(uint32_t *)(p0 + 0xdc) = 1;
    }
    else {
      if (p1 != 0xe903) {
        return 0;
      }
      lVar2 = __ext_ATL_CRowset_MoveNext(__ext_this_00,-2,(uint8_t)__ext_in_R8B);
      if (lVar2 != 0) goto LAB_180081870;
      *(uint32_t *)(p0 + 0xdc) = 0;
    }
  }
  if (lVar2 != 0) {
    return 0;
  }
LAB_18008187b:
  __ext_CWnd_UpdateData((CWnd *)p0,0);
  return 1;
}
// void __thiscall OnUpdateRecordFirst(COleDBRecordView * this, CCmdUI * param_1)
// address 1800818b0
void param_1_1027(COleDBRecordView * p0, CCmdUI * p1) {
                    /* 0x818b0  5552  
                       0x818b0  5558   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(p0 + 0xd8) == 0);
  return;
}
// void __thiscall OnUpdateRecordLast(COleDBRecordView * this, CCmdUI * param_1)
// address 1800818e0
void param_1_1028(COleDBRecordView * p0, CCmdUI * p1) {
                    /* 0x818e0  5554  
                       0x818e0  5556   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(p0 + 0xdc) == 0);
  return;
}
// long __thiscall ReleaseRows(CRowset * this)
// address 180081904
long self_1159(CRowset * p0) {
  CRowset *__ext_pCVar1;
  long lVar2;
  
  lVar2 = 0;
  __ext_pCVar1 = p0 + 0x18;
  if (*(int64_t *)__ext_pCVar1 != 0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,1,__ext_pCVar1,0,0,0);
    *(int64_t *)__ext_pCVar1 = 0;
  }
  return lVar2;
}
// long __thiscall SetData(CRowset * this, int param_1)
// address 18008194c
long param_1_1029(CRowset * p0, int p1) {
  long lVar1;
  
  if (*(int64_t *)(p0 + 8) == 0) {
    lVar1 = -0x7fffbffe;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(int64_t *)(p0 + 8),*(uint64_t *)(p0 + 0x18),
                       *(uint64_t *)
                        (**(int64_t **)(p0 + 0x10) + (uint64_t)(uint32_t)p1 * 0x10),
                       (*(int64_t **)(p0 + 0x10))[2]);
  }
  return lVar1;
}
// undefined __thiscall CAsyncSocket(CAsyncSocket * this)
// address 1800819a0
CAsyncSocket * self_1160(CAsyncSocket * p0) {
                    /* 0x819a0  298   */
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CSocket(CSocket * this)
// address 1800819c0
CSocket * self_1161(CSocket * p0) {
                    /* 0x819c0  607   */
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x20) = 0xffffffff;
  *(uint32_t *)(p0 + 0x10) = 2000;
  return p0;
}
// undefined __thiscall CSocketFile(CSocketFile * this, CSocket * param_1, int param_2)
// address 1800819f0
CSocketFile * param_2_1165(CSocketFile * p0, CSocket * p1, int p2) {
                    /* 0x819f0  608   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(CSocket **)(p0 + 0x20) = p1;
  *(int *)(p0 + 0x28) = p2;
  if (p1 == (CSocket *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return p0;
}
// undefined __thiscall CSocketWnd(CSocketWnd * this)
// address 180081a60
CSocketWnd * self_1162(CSocketWnd * p0) {
                    /* 0x81a60  609   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall _AFX_SOCK_STATE(_AFX_SOCK_STATE * this)
// address 180081a90
uint8_t * self_1163(uint8_t * p0) {
                    /* 0x81a90  275   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CAsyncSocket(CAsyncSocket * this)
// address 180081ab0
void self_1164(CAsyncSocket * p0) {
                    /* 0x81ab0  818   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 8) != -1) {
    __ext_Close(p0);
  }
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~CSocket(CSocket * this)
// address 180081b40
void self_1165(CSocket * p0) {
                    /* 0x81b40  1030   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 8) != -1) {
    __ext_Close(p0);
  }
  __ext_CAsyncSocket_CAsyncSocket((CAsyncSocket *)p0);
  return;
}
// void __thiscall ~CSocketFile(CSocketFile * this)
// address 180081bc0
void self_1166(CSocketFile * p0) {
                    /* 0x81bc0  1031   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFile_CFile((CFile *)p0);
  return;
}
// void __thiscall ~CSocketWnd(CSocketWnd * this)
// address 180081be0
void self_1167(CSocketWnd * p0) {
                    /* 0x81be0  1032   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~_AFX_SOCK_STATE(_AFX_SOCK_STATE * this)
// address 180081c00
void self_1168(uint8_t * p0) {
                    /* 0x81c00  804   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CSocketFile * this, uint param_1)
// address 180081c40
void * param_1_1030(CSocketFile * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFile_CFile((CFile *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CSocketWnd * this, uint param_1)
// address 180081c90
void * param_1_1031(CSocketWnd * p0, uint32_t p1) {
  ~CSocketWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_SOCK_STATE * this, uint param_1)
// address 180081cd0
void * param_1_1032(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_SOCK_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// int __thiscall Accept(CAsyncSocket * this, CAsyncSocket * param_1, sockaddr * param_2, int * param_3)
// address 180081d20
int param_3_322(CAsyncSocket * p0, CAsyncSocket * p1, sockaddr * p2, int * p3) {
  uint32_t __ext_dwErrCode;
  int iVar1;
  CAsyncSocket *__ext_pCVar2;
  uint64_t __ext__Var3;
  
                    /* 0x81d20  1306   */
  __ext_AttachHandle(0xffffffffffffffff,p1,0);
  __ext_pCVar2 = __ext_LookupHandle(0xffffffffffffffff,0);
  iVar1 = 0;
  if (__ext_pCVar2 != (CAsyncSocket *)0x0) {
    __ext__Var3 = __ext_Ordinal_1(*(uint64_t *)(p0 + 8));
    if (__ext__Var3 == 0xffffffffffffffff) {
      __ext_dwErrCode = __ext_Ordinal_111();
      __ext_DetachHandle(*(uint64_t *)(p1 + 8),0);
      *(uint64_t *)(p1 + 8) = 0xffffffffffffffff;
      __ext_SetLastError(__ext_dwErrCode);
      iVar1 = 0;
    }
    else {
      __ext_pCVar2 = __ext_LookupHandle(0xffffffffffffffff,0);
      if (__ext_pCVar2 != (CAsyncSocket *)0x0) {
        *(uint64_t *)(p1 + 8) = __ext__Var3;
        __ext_DetachHandle(0xffffffffffffffff,0);
        __ext_AttachHandle(__ext__Var3,p1,0);
      }
      iVar1 = 1;
    }
  }
  return iVar1;
}
// int __thiscall Accept(CSocket * this, CAsyncSocket * param_1, sockaddr * param_2, int * param_3)
// address 180081e10
int param_3_323(CSocket * p0, CAsyncSocket * p1, sockaddr * p2, int * p3) {
  int iVar1;
  
                    /* 0x81e10  1307   */
  if (*(int64_t *)(p0 + 0x18) == 0) {
    do {
      iVar1 = __ext_CAsyncSocket_Accept((CAsyncSocket *)p0,p1,p2,p3);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = __ext_Ordinal_111();
    } while ((iVar1 == 0x2733) &&
            (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,8), iVar1 != 0));
  }
  else {
    __ext_Ordinal_112(0x2734);
  }
  return 0;
}
// int __cdecl AfxSocketInit(WSAData * param_1)
// address 180082090
int param_1_1033(WSAData * p0) {
  int iVar1;
  uint8_t *__ext_p_Var2;
  WSAData *__ext_pWVar3;
  uint8_t __ext_auStack_1d8 [32];
  WSAData local_1b8 [416];
  uint64_t local_18;
  
                    /* 0x82090  1549   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_1d8;
  __ext_p_Var2 = __ext_CProcessLocal_GetData((uint8_t *)p0);
  if (*(int64_t *)(__ext_p_Var2 + 0x18) == 0) {
    __ext_pWVar3 = local_1b8;
    if (p0 != (WSAData *)0x0) {
      __ext_pWVar3 = p0;
    }
    iVar1 = __ext_Ordinal_115(0x101,__ext_pWVar3);
    if (iVar1 == 0) {
      if ((*__ext_pWVar3 == (WSAData)0x1) && (__ext_pWVar3[1] == (WSAData)0x1)) {
        *(code_t **)(__ext_p_Var2 + 0x18) = AfxSocketTerm;
        goto LAB_180082104;
      }
      __ext_Ordinal_116();
    }
    iVar1 = 0;
  }
  else {
LAB_180082104:
    iVar1 = 1;
  }
  return iVar1;
}
// void __cdecl AfxSocketTerm(void)
// address 180082150
void AfxSocketTerm(void) {
  uint8_t *__ext_p_Var1;
  uint8_t *__ext_in_RCX;
  void * __ext_hLibModule;
  
                    /* 0x82150  1550   */
  __ext_p_Var1 = __ext_CProcessLocal_GetData(__ext_in_RCX);
  __ext_hLibModule = *(void * *)(__ext_p_Var1 + 0x10);
  if (__ext_hLibModule != (void *)0x0) {
    if (*(int64_t *)(__ext_p_Var1 + 0x18) != 0) {
      __ext_Ordinal_116();
      __ext_hLibModule = *(void * *)(__ext_p_Var1 + 0x10);
    }
    __ext_FreeLibrary(__ext_hLibModule);
    *(uint64_t *)(__ext_p_Var1 + 0x10) = 0;
  }
  return;
}
// int __thiscall AsyncSelect(CAsyncSocket * this, long param_1)
// address 1800821a0
int param_1_1034(CAsyncSocket * p0, long p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  AFX_MODULE_THREAD_STATE *__ext_pAVar3;
  
                    /* 0x821a0  1640   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_pAVar3 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar2 + 0x20f8));
  iVar1 = __ext_Ordinal_101(*(uint64_t *)(p0 + 8),*(uint64_t *)(__ext_pAVar3 + 0x58),0x373,p1);
  return (uint32_t)(iVar1 != -1);
}
// int __thiscall Attach(CAsyncSocket * this, __uint64 param_1, long param_2)
// address 180082200
int param_2_1171(CAsyncSocket * p0, uint64_t p1, long p2) {
  int iVar1;
  
                    /* 0x82200  1645   */
  if (p1 == 0xffffffffffffffff) {
    iVar1 = 0;
  }
  else {
    *(uint64_t *)(p0 + 8) = p1;
    __ext_AttachHandle(p1,p0,0);
    iVar1 = __ext_AsyncSelect(p0,p2);
  }
  return iVar1;
}
// STUBBED: void __cdecl AttachHandle(__uint64 param_1, CAsyncSocket * param_2, int param_3)
// address 180082250
void param_3_324(...) { }
// void __cdecl AuxQueueAdd(uint param_1, __uint64 param_2, __int64 param_3)
// address 1800823b0
void param_3_325(uint32_t p0, uint64_t p1, int64_t p2) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  void *__ext_pvVar3;
  
                    /* 0x823b0  1668   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_pvVar3 = __ext_operator_new(0x30);
  *(uint32_t *)((int64_t)__ext_pvVar3 + 8) = p0;
  *(uint64_t *)((int64_t)__ext_pvVar3 + 0x10) = p1;
  *(int64_t *)((int64_t)__ext_pvVar3 + 0x18) = p2;
  __ext_CPtrList_AddTail((CPtrList *)(__ext_pAVar2 + 0xd0),__ext_pvVar3);
  return;
}
// int __thiscall Bind(CAsyncSocket * this, uint param_1, ushort * param_2)
// address 180082460
int param_2_1174(CAsyncSocket * p0, uint32_t p1, uint16_t * p2) {
  int iVar1;
  uint64_t uVar2;
  uint32_t uVar3;
  uint8_t __ext_auStack_c8 [48];
  uint8_t local_98 [128];
  uint64_t local_18;
  
                    /* 0x82460  1678   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  uVar2 = __ext_AfxGetSockAddrHelper(p1,p2,local_98,4);
  uVar3 = 0;
  if ((int)uVar2 != 0) {
    iVar1 = __ext_Ordinal_2(*(uint64_t *)(p0 + 8),local_98,0x80);
    uVar3 = (uint32_t)(iVar1 != -1);
  }
  return uVar3;
}
// int __thiscall Bind(CAsyncSocket * this, sockaddr * param_1, int param_2)
// address 1800824f0
int param_2_1175(CAsyncSocket * p0, sockaddr * p1, int p2) {
  int iVar1;
  
                    /* 0x824f0  1679   */
  iVar1 = __ext_Ordinal_2(*(uint64_t *)(p0 + 8));
  return (uint32_t)(iVar1 != -1);
}
// void __thiscall CancelBlockingCall(CSocket * this)
// address 180082520
void self_1169(CSocket * p0) {
                    /* 0x82520  1744   */
  if (*(uint32_t **)(p0 + 0x18) != (uint32_t *)0x0) {
    **(uint32_t **)(p0 + 0x18) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
  }
  return;
}
// void __thiscall Close(CAsyncSocket * this)
// address 180082540
void self_1170(CAsyncSocket * p0) {
                    /* 0x82540  1974   */
  if (*(int64_t *)(p0 + 8) != -1) {
    __ext_Ordinal_3();
    __ext_KillSocket(*(uint64_t *)(p0 + 8),p0);
    *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  }
  return;
}
// void __thiscall Close(CSocket * this)
// address 180082580
void self_1171(CSocket * p0) {
                    /* 0x82580  1994   */
  if (*(int64_t *)(p0 + 8) != -1) {
    if (*(uint32_t **)(p0 + 0x18) != (uint32_t *)0x0) {
      **(uint32_t **)(p0 + 0x18) = 0;
      *(uint64_t *)(p0 + 0x18) = 0;
    }
    __ext_CAsyncSocket_AsyncSelect((CAsyncSocket *)p0,0);
    __ext_CAsyncSocket_Close((CAsyncSocket *)p0);
    *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  }
  return;
}
// void __thiscall Close(CSocketFile * this)
// address 1800825d0
void self_1172(CSocketFile * p0) {
                    /* 0x825d0  1995   */
  *(uint64_t *)(p0 + 0x20) = 0;
  return;
}
// int __thiscall Connect(CAsyncSocket * this, ushort * param_1, uint param_2)
// address 1800825e0
int param_2_1176(CAsyncSocket * p0, uint16_t * p1, uint32_t p2) {
  int iVar1;
  uint64_t uVar2;
  uint8_t __ext_auStack_c8 [48];
  uint8_t local_98 [128];
  uint64_t local_18;
  
                    /* 0x825e0  2028   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  if ((p1 == (uint16_t *)0x0) ||
     (uVar2 = __ext_AfxGetSockAddrHelper(p2,p1,local_98,0), (int)uVar2 == 0)) {
    return 0;
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_98,0x80);
  return iVar1;
}
// int __thiscall Connect(CAsyncSocket * this, sockaddr * param_1, int param_2)
// address 180082660
int param_2_1177(CAsyncSocket * p0, sockaddr * p1, int p2) {
  int iVar1;
  
                    /* 0x82660  2029  
                       0x82660  5820   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall ConnectHelper(CAsyncSocket * this, sockaddr * param_1, int param_2)
// address 180082680
int param_2_1178(CAsyncSocket * p0, sockaddr * p1, int p2) {
  int iVar1;
  
                    /* 0x82680  2031   */
  iVar1 = __ext_Ordinal_4(*(uint64_t *)(p0 + 8));
  return (uint32_t)(iVar1 != -1);
}
// int __thiscall ConnectHelper(CSocket * this, sockaddr * param_1, int param_2)
// address 1800826b0
int param_2_1179(CSocket * p0, sockaddr * p1, int p2) {
  int iVar1;
  
                    /* 0x826b0  2032   */
  if (*(int64_t *)(p0 + 0x18) == 0) {
    *(uint32_t *)(p0 + 0x20) = 0xffffffff;
    iVar1 = __ext_Ordinal_4(*(uint64_t *)(p0 + 8));
    if (iVar1 != -1) {
      return 1;
    }
    iVar1 = __ext_Ordinal_111();
    if (iVar1 == 0x2733) {
      while (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x10), iVar1 != 0) {
        if (*(int *)(p0 + 0x20) != -1) {
          __ext_Ordinal_112();
          return (uint32_t)(*(int *)(p0 + 0x20) == 0);
        }
      }
    }
  }
  else {
    __ext_Ordinal_112(0x2734);
  }
  return 0;
}
// int __thiscall Create(CAsyncSocket * this, uint param_1, int param_2, long param_3, ushort * param_4)
// address 180082760
int param_4_409(CAsyncSocket * p0, uint32_t p1, int p2, long p3, uint16_t * p4) {
  int iVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  uint8_t __ext_auStackY_d8 [32];
  short local_a8 [64];
  uint64_t local_28;
  
                    /* 0x82760  2086   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_d8;
  uVar3 = __ext_AfxGetSockAddrHelper(p1,p4,local_a8,4);
  if (((int)uVar3 != 0) && (iVar1 = __ext_Socket(p0,p2,p3,0,(int)local_a8[0]), iVar1 != 0)) {
    iVar1 = __ext_Ordinal_2(*(uint64_t *)(p0 + 8),local_a8,0x80);
    if (iVar1 != -1) {
      return 1;
    }
    uVar2 = __ext_Ordinal_111();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_Ordinal_112(uVar2);
  }
  return 0;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 180082840
CNoTrackObject * CProcessLocal_CreateObject_12(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x20);
  if (__ext_pCVar1 != (CNoTrackObject *)0x0) {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_SOCK_STATE_vftable;
  }
  return __ext_pCVar1;
}
// __uint64 __thiscall Detach(CAsyncSocket * this)
// address 180082870
uint64_t self_1173(CAsyncSocket * p0) {
  int iVar1;
  uint64_t __ext__Var2;
  
                    /* 0x82870  2460   */
  __ext__Var2 = *(uint64_t *)(p0 + 8);
  iVar1 = __ext_AsyncSelect(p0,0);
  if (iVar1 == 0) {
    __ext__Var2 = 0xffffffffffffffff;
  }
  else {
    __ext_KillSocket(__ext__Var2,p0);
    *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  }
  return __ext__Var2;
}
// STUBBED: void __cdecl DetachHandle(__uint64 param_1, int param_2)
// address 1800828c0
void param_2_1180(...) { }
// void __cdecl DoCallBack(__uint64 param_1, __int64 param_2)
// address 1800829d0
void param_2_1181(uint64_t p0, int64_t p1) {
  int iVar1;
  uint32_t uVar2;
  CAsyncSocket *__ext_pCVar3;
  uint64_t uVar4;
  uint8_t __ext_auStack_268 [32];
  uint32_t *local_248;
  uint32_t local_238;
  uint32_t local_234;
  uint32_t local_228 [2];
  uint64_t local_220;
  uint64_t local_18;
  
                    /* 0x829d0  2494   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_268;
  if (((p0 != 0) || (p1 != 0)) &&
     (__ext_pCVar3 = __ext_LookupHandle(p0,1), __ext_pCVar3 == (CAsyncSocket *)0x0)) {
    __ext_pCVar3 = __ext_LookupHandle(p0,0);
    if (__ext_pCVar3 == (CAsyncSocket *)0x0) {
      __ext_pCVar3 = __ext_LookupHandle(0xffffffffffffffff,0);
      if (__ext_pCVar3 == (CAsyncSocket *)0x0) {
        return;
      }
      *(uint64_t *)(__ext_pCVar3 + 8) = p0;
      __ext_DetachHandle(0xffffffffffffffff,0);
      __ext_AttachHandle(*(uint64_t *)(__ext_pCVar3 + 8),__ext_pCVar3,0);
    }
    uVar2 = (uint32_t)p1 & 0xffff;
    uVar4 = (uint64_t)p1 >> 0x10 & 0xffff;
    if (uVar2 == 1) {
      local_220 = *(uint64_t *)(__ext_pCVar3 + 8);
      local_238 = 0;
      local_234 = 0;
      local_248 = &local_238;
      local_228[0] = 1;
      iVar1 = __ext_Ordinal_18(0,local_228,0,0);
      if (iVar1 == -1) {
        uVar2 = __ext_Ordinal_111();
        uVar4 = (uint64_t)uVar2;
      }
      if ((iVar1 != 1) && ((int)uVar4 == 0)) {
        return;
      }
    }
    else if (((uVar2 != 2) && (uVar2 != 4)) &&
            ((uVar2 != 8 && ((uVar2 != 0x10 && (uVar2 != 0x20)))))) {
      return;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3,uVar4);
  }
  return;
}
// CAsyncSocket * __cdecl FromHandle(__uint64 param_1)
// address 180082b60
CAsyncSocket * param_1_1035(uint64_t p0) {
  CAsyncSocket *__ext_pCVar1;
  
                    /* 0x82b60  2896   */
  __ext_pCVar1 = __ext_LookupHandle(p0,0);
  return __ext_pCVar1;
}
// _AFX_SOCK_STATE * __thiscall GetData(CProcessLocal<_AFX_SOCK_STATE> * this)
// address 180082b70
uint8_t * self_1174(uint8_t * p0) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData((CProcessLocalObject *)__mk_addr_of(__ext__afxSockState),__ext_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint8_t *)__ext_pCVar1;
}
// int __cdecl GetLastError(void)
// address 180082ba0
int CAsyncSocket_GetLastError(void) {
  int iVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180082ba0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x82ba0  3425   */
  iVar1 = __ext_Ordinal_111();
  return iVar1;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CSocketWnd * this)
// address 180082bc0
AFX_MSGMAP * self_1175(CSocketWnd * p0) {
                    /* 0x82bc0  3523   */
  return __mk_addr_of(__ext_messageMap);
}
// int __thiscall GetPeerName(CAsyncSocket * this, CString * param_1, uint * param_2)
// address 180082bd0
int param_2_1182(CAsyncSocket * p0, CString * p1, uint32_t * p2) {
  uint16_t uVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_auStack_508 [64];
  int local_4c8 [4];
  sockaddr local_4b8 [2];
  uint16_t local_4b6;
  char local_438 [1040];
  uint64_t local_28;
  
                    /* 0x82bd0  3653   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_508;
  __ext_memset(local_4b8,0,0x80);
  local_4c8[0] = 0x80;
  iVar2 = __ext_Ordinal_5(*(uint64_t *)(p0 + 8),local_4b8,local_4c8);
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  else {
    iVar3 = __ext_WspiapiGetNameInfo(local_4b8,local_4c8[0],local_438);
    iVar2 = 0;
    if (iVar3 == 0) {
      iVar2 = 1;
      __ext_CString_operator=(p1,local_438);
      uVar1 = __ext_Ordinal_15(local_4b6);
      *p2 = (uint32_t)uVar1;
    }
  }
  return iVar2;
}
// int __thiscall GetPeerName(CAsyncSocket * this, sockaddr * param_1, int * param_2)
// address 180082ca0
int param_2_1183(CAsyncSocket * p0, sockaddr * p1, int * p2) {
  int iVar1;
  
                    /* 0x82ca0  3654   */
  iVar1 = __ext_Ordinal_5(*(uint64_t *)(p0 + 8));
  return (uint32_t)(iVar1 != -1);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSocket * this)
// address 180082cd0
CRuntimeClass * self_1176(CSocket * p0) {
                    /* 0x82cd0  3890   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSocket);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CSocketFile * this)
// address 180082ce0
CRuntimeClass * self_1177(CSocketFile * p0) {
                    /* 0x82ce0  3891   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCSocketFile);
}
// int __thiscall GetSockName(CAsyncSocket * this, CString * param_1, uint * param_2)
// address 180082cf0
int param_2_1184(CAsyncSocket * p0, CString * p1, uint32_t * p2) {
  uint16_t uVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_auStack_508 [64];
  int local_4c8 [4];
  sockaddr local_4b8 [2];
  uint16_t local_4b6;
  char local_438 [1040];
  uint64_t local_28;
  
                    /* 0x82cf0  3987   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_508;
  __ext_memset(local_4b8,0,0x80);
  local_4c8[0] = 0x80;
  iVar2 = __ext_Ordinal_6(*(uint64_t *)(p0 + 8),local_4b8,local_4c8);
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  else {
    iVar3 = __ext_WspiapiGetNameInfo(local_4b8,local_4c8[0],local_438);
    iVar2 = 0;
    if (iVar3 == 0) {
      iVar2 = 1;
      __ext_CString_operator=(p1,local_438);
      uVar1 = __ext_Ordinal_15(local_4b6);
      *p2 = (uint32_t)uVar1;
    }
  }
  return iVar2;
}
// int __thiscall GetSockName(CAsyncSocket * this, sockaddr * param_1, int * param_2)
// address 180082dc0
int param_2_1185(CAsyncSocket * p0, sockaddr * p1, int * p2) {
  int iVar1;
  
                    /* 0x82dc0  3988   */
  iVar1 = __ext_Ordinal_6(*(uint64_t *)(p0 + 8));
  return (uint32_t)(iVar1 != -1);
}
// int __thiscall IOCtl(CAsyncSocket * this, long param_1, ulong * param_2)
// address 180082df0
int param_2_1186(CAsyncSocket * p0, long p1, uint32_t * p2) {
  int iVar1;
  
                    /* 0x82df0  4317   */
  iVar1 = __ext_Ordinal_10(*(uint64_t *)(p0 + 8));
  return (uint32_t)(iVar1 != -1);
}
// void __cdecl KillSocket(__uint64 param_1, CAsyncSocket * param_2)
// address 180082e20
void param_2_1187(uint64_t p0, CAsyncSocket * p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x82e20  4433   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  __ext_DetachHandle(p0,0);
  if (*(void * *)(__ext_pAVar2 + 0x58) != (void *)0x0) {
    __ext_PostMessageW(*(void * *)(__ext_pAVar2 + 0x58),0x374,p0,0);
    __ext_AttachHandle(p0,p1,1);
  }
  return;
}
// CAsyncSocket * __cdecl LookupHandle(__uint64 param_1, int param_2)
// address 180082ea0
CAsyncSocket * param_2_1188(uint64_t p0, int p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  CAsyncSocket *__ext_pCVar3;
  
                    /* 0x82ea0  4509   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  if (p1 == 0) {
    __ext_pAVar2 = __ext_pAVar2 + 0x60;
  }
  else {
    __ext_pAVar2 = __ext_pAVar2 + 0x98;
  }
  __ext_pCVar3 = __ext_CMapPtrToPtr_GetValueAt((CMapPtrToPtr *)__ext_pAVar2,(void *)p0);
  return __ext_pCVar3;
}
// int __thiscall OnMessagePending(CSocket * this)
// address 180082ef0
int self_1178(CSocket * p0) {
  uint8_t __ext_BVar1;
  tagMSG local_38;
  
                    /* 0x82ef0  5156   */
  __ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0xf,0xf,1);
  if (__ext_BVar1 != 0) {
    __ext_DispatchMessageW(&local_38);
  }
  return 0;
}
// __int64 __thiscall OnSocketDead(CSocketWnd * this, __uint64 param_1, __int64 param_2)
// address 180082f40
int64_t param_2_1189(CSocketWnd * p0, uint64_t p1, int64_t p2) {
                    /* 0x82f40  5457   */
  __ext_CSocket_AuxQueueAdd(0x374,p1,p2);
  CSocket_ProcessAuxQueue();
  return 0;
}
// __int64 __thiscall OnSocketNotify(CSocketWnd * this, __uint64 param_1, __int64 param_2)
// address 180082f70
int64_t param_2_1190(CSocketWnd * p0, uint64_t p1, int64_t p2) {
                    /* 0x82f70  5458   */
  __ext_CSocket_AuxQueueAdd(0x373,p1,p2);
  CSocket_ProcessAuxQueue();
  return 0;
}
// int __cdecl ProcessAuxQueue(void)
// address 180082fa0
int CSocket_ProcessAuxQueue(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  void *__ext__Memory;
  int iVar3;
  
                    /* 0x82fa0  5720   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  if (*(int64_t *)(__ext_pAVar2 + 0xe8) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    while (*(int64_t *)(__ext_pAVar2 + 0xe8) != 0) {
      iVar3 = iVar3 + 1;
      __ext__Memory = __ext_CPtrList_RemoveHead((CPtrList *)(__ext_pAVar2 + 0xd0));
      if (__ext__Memory == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      if (*(int *)((int64_t)__ext__Memory + 8) == 0x373) {
        __ext_CAsyncSocket_DoCallBack
                  (*(uint64_t *)((int64_t)__ext__Memory + 0x10),*(int64_t *)((int64_t)__ext__Memory + 0x18));
      }
      else {
        __ext_CAsyncSocket_DetachHandle(*(uint64_t *)((int64_t)__ext__Memory + 0x10),1);
      }
      __ext_free(__ext__Memory);
    }
  }
  return iVar3;
}
// int __thiscall PumpMessages(CSocket * this, uint param_1)
// address 180083050
int param_1_1036(CSocket * p0, uint32_t p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  AFX_MODULE_THREAD_STATE *__ext_pAVar4;
  CWinThread *__ext_pCVar5;
  UINT_PTR __ext_uIDEvent;
  uint8_t bVar6;
  int local_res18 [4];
  tagMSG local_70;
  
                    /* 0x83050  5731   */
  __ext_pAVar3 = AfxGetModuleState();
  __ext_pAVar4 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar3 + 0x20f8));
  local_res18[0] = 1;
  *(int **)(p0 + 0x18) = local_res18;
  __ext_pCVar5 = AfxGetThread();
  __ext_uIDEvent = __ext_SetTimer(*(void * *)(__ext_pAVar4 + 0x58),1,*(uint32_t *)(p0 + 0x10),(TIMERPROC)0x0);
  if (__ext_uIDEvent == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowResourceException();
  }
  bVar6 = true;
LAB_1800830e6:
  do {
    if (local_res18[0] == 0) {
LAB_180083236:
      __ext_KillTimer(*(void * *)(__ext_pAVar4 + 0x58),__ext_uIDEvent);
      bVar6 = local_res18[0] != 0;
      if (bVar6) {
        *(uint64_t *)(p0 + 0x18) = 0;
        __ext_PostMessageW(*(void * *)(__ext_pAVar4 + 0x58),0x373,0,0);
      }
      else {
        __ext_Ordinal_112(0x2714);
      }
      return (uint32_t)bVar6;
    }
    __ext_BVar1 = __ext_PeekMessageW(&local_70,*(void * *)(__ext_pAVar4 + 0x58),0x373,0x374,1);
    if (__ext_BVar1 == 0) {
      __ext_BVar1 = __ext_PeekMessageW(&local_70,*(void * *)(__ext_pAVar4 + 0x58),0x113,0x113,1);
      if (__ext_BVar1 != 0) goto LAB_180083236;
      if (bVar6) goto LAB_1800831a4;
    }
    else {
      if ((local_70.message == 0x373) && (local_70.wParam == *(uint64_t *)(p0 + 8))) {
        if ((short)local_70.lParam == 0x20) goto LAB_180083236;
        if (((uint32_t)local_70.lParam & 0xffff) == p1) {
          if (p1 == 0x10) {
            *(uint32_t *)(p0 + 0x20) = (uint32_t)((uint64_t)local_70.lParam >> 0x10) & 0xffff;
          }
          goto LAB_180083236;
        }
      }
      if ((local_70.wParam != 0) || (local_70.lParam != 0)) {
        __ext_AuxQueueAdd(local_70.message,local_70.wParam,local_70.lParam);
      }
      bVar6 = true;
LAB_1800831a4:
      __ext_BVar1 = __ext_PeekMessageW(&local_70,(void *)0x0,0,0,0);
      if (__ext_BVar1 != 0) {
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
        if (iVar2 == 0) {
          bVar6 = false;
        }
        else {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5,0xffffffff);
        }
        goto LAB_1800830e6;
      }
    }
    __ext_WaitMessage();
    bVar6 = true;
  } while( true );
}
// uint __thiscall Read(CSocketFile * this, void * param_1, uint param_2)
// address 1800832d0
uint32_t param_2_1192(CSocketFile * p0, void * p1, uint32_t p2) {
  int iVar1;
  long lVar2;
  uint32_t uVar3;
  
                    /* 0x832d0  5812   */
  if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  uVar3 = p2;
  if (*(int *)(p0 + 0x28) == 0) {
    for (; 0 < (int)uVar3; uVar3 = uVar3 - iVar1) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),p1,uVar3,0);
      if (iVar1 == -1) {
        lVar2 = __ext_Ordinal_111();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowFileException(1,lVar2,(uint16_t *)0x0);
      }
      if (iVar1 == 0) break;
      p1 = (void *)((int64_t)p1 + (int64_t)iVar1);
    }
    uVar3 = p2 - uVar3;
  }
  else {
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (uVar3 == 0xffffffff) {
      lVar2 = __ext_Ordinal_111();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowFileException(1,lVar2,(uint16_t *)0x0);
    }
  }
  return uVar3;
}
// int __thiscall Receive(CAsyncSocket * this, void * param_1, int param_2, int param_3)
// address 1800833b0
int param_3_326(CAsyncSocket * p0, void * p1, int p2, int p3) {
  int iVar1;
  
                    /* 0x833b0  5845   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800833b4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_Ordinal_16(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall Receive(CSocket * this, void * param_1, int param_2, int param_3)
// address 1800833d0
int param_3_327(CSocket * p0, void * p1, int p2, int p3) {
  int iVar1;
  
                    /* 0x833d0  5846   */
  if (*(int64_t *)(p0 + 0x18) == 0) {
    do {
      iVar1 = __ext_Ordinal_16(*(uint64_t *)(p0 + 8),p1,p2,p3);
      if (iVar1 != -1) {
        return iVar1;
      }
      iVar1 = __ext_Ordinal_111();
    } while ((iVar1 == 0x2733) &&
            (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1), iVar1 != 0));
    iVar1 = -1;
  }
  else {
    __ext_Ordinal_112(0x2734);
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall ReceiveFrom(CAsyncSocket * this, void * param_1, int param_2, CString * param_3, uint * param_4, int param_5)
// address 180083480
int param_5_53(CAsyncSocket * p0, void * p1, int p2, CString * p3, uint32_t * p4, int p5) {
  uint16_t uVar1;
  int iVar2;
  int iVar3;
  uint8_t __ext_auStack_518 [32];
  int *local_4f8;
  int local_4f0;
  int local_4d8 [4];
  sockaddr local_4c8 [2];
  uint16_t local_4c6;
  char local_448 [1040];
  uint64_t local_38;
  
                    /* 0x83480  5847   */
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_518;
  __ext_memset(local_4c8,0,0x80);
  local_4f8 = local_4d8;
  local_4f0 = p5;
  local_4d8[0] = 0x80;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,local_4c8);
  if (iVar2 != -1) {
    iVar3 = __ext_WspiapiGetNameInfo(local_4c8,local_4d8[0],local_448);
    if (iVar3 == 0) {
      __ext_CString_operator=(p3,local_448);
      uVar1 = __ext_Ordinal_15(local_4c6);
      *p4 = (uint32_t)uVar1;
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}
// int __thiscall ReceiveFrom(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int * param_4, int param_5)
// address 180083580
int param_5_54(CAsyncSocket * p0, void * p1, int p2, sockaddr * p3, int * p4, int p5) {
  int iVar1;
  
                    /* 0x83580  5848   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall ReceiveFromHelper(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int * param_4, int param_5)
// address 1800835c0
int param_5_55(CAsyncSocket * p0, void * p1, int p2, sockaddr * p3, int * p4, int p5) {
  int iVar1;
  
                    /* 0x835c0  5849   */
  iVar1 = __ext_Ordinal_17(*(uint64_t *)(p0 + 8),p1,p2,p5,p3,p4);
  return iVar1;
}
// int __thiscall ReceiveFromHelper(CSocket * this, void * param_1, int param_2, sockaddr * param_3, int * param_4, int param_5)
// address 180083600
int param_5_56(CSocket * p0, void * p1, int p2, sockaddr * p3, int * p4, int p5) {
  int iVar1;
  
                    /* 0x83600  5850   */
  if (*(int64_t *)(p0 + 0x18) == 0) {
    do {
      iVar1 = __ext_Ordinal_17(*(uint64_t *)(p0 + 8),p1,p2,p5,p3,p4);
      if (iVar1 != -1) {
        return iVar1;
      }
      iVar1 = __ext_Ordinal_111();
    } while ((iVar1 == 0x2733) &&
            (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1), iVar1 != 0));
    iVar1 = -1;
  }
  else {
    __ext_Ordinal_112(0x2734);
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall Send(CAsyncSocket * this, void * param_1, int param_2, int param_3)
// address 1800836d0
int param_3_328(CAsyncSocket * p0, void * p1, int p2, int p3) {
  int iVar1;
  
                    /* 0x836d0  6141   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800836d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_Ordinal_19(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall Send(CSocket * this, void * param_1, int param_2, int param_3)
// address 1800836f0
int param_3_329(CSocket * p0, void * p1, int p2, int p3) {
  int iVar1;
  int iVar2;
  
                    /* 0x836f0  6142   */
  iVar2 = p2;
  if (*(int64_t *)(p0 + 0x18) == 0) {
    for (; 0 < iVar2; iVar2 = iVar2 - iVar1) {
      iVar1 = __ext_SendChunk(p0,p1,iVar2,p3);
      if (iVar1 == -1) {
        return -1;
      }
      p1 = (void *)((int64_t)p1 + (int64_t)iVar1);
    }
    iVar2 = p2 - iVar2;
  }
  else {
    __ext_Ordinal_112(0x2734);
    iVar2 = 0;
  }
  return iVar2;
}
// int __thiscall SendChunk(CSocket * this, void * param_1, int param_2, int param_3)
// address 180083790
int param_3_330(CSocket * p0, void * p1, int p2, int p3) {
  int iVar1;
  
  do {
    iVar1 = __ext_Ordinal_19(*(uint64_t *)(p0 + 8),p1,p2,p3);
    if (iVar1 != -1) {
      return iVar1;
    }
    iVar1 = __ext_Ordinal_111();
  } while ((iVar1 == 0x2733) && (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,2), iVar1 != 0)
          );
  return -1;
}
// int __thiscall SendTo(CAsyncSocket * this, void * param_1, int param_2, uint param_3, ushort * param_4, int param_5)
// address 180083820
int param_5_57(CAsyncSocket * p0, void * p1, int p2, uint32_t p3, uint16_t * p4, int p5) {
  int iVar1;
  uint64_t uVar2;
  uint8_t __ext_auStack_e8 [32];
  uint32_t local_c8;
  int local_c0;
  uint8_t local_a8 [128];
  uint64_t local_28;
  
                    /* 0x83820  6158   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_e8;
  if (p4 == (uint16_t *)0x0) {
    __ext_Ordinal_112(0x2726);
  }
  else {
    uVar2 = __ext_AfxGetSockAddrHelper(p3,p4,local_a8,0);
    if ((int)uVar2 != 0) {
      local_c0 = p5;
      local_c8 = 0x80;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,local_a8);
      return iVar1;
    }
  }
  return -1;
}
// int __thiscall SendTo(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int param_4, int param_5)
// address 1800838e0
int param_5_58(CAsyncSocket * p0, void * p1, int p2, sockaddr * p3, int p4, int p5) {
  int iVar1;
  
                    /* 0x838e0  6159   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall SendToHelper(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int param_4, int param_5)
// address 180083920
int param_5_59(CAsyncSocket * p0, void * p1, int p2, sockaddr * p3, int p4, int p5) {
  int iVar1;
  
                    /* 0x83920  6160   */
  iVar1 = __ext_Ordinal_20(*(uint64_t *)(p0 + 8),p1,p2,p5,p3,p4);
  return iVar1;
}
// int __thiscall SendToHelper(CSocket * this, void * param_1, int param_2, sockaddr * param_3, int param_4, int param_5)
// address 180083960
int param_5_60(CSocket * p0, void * p1, int p2, sockaddr * p3, int p4, int p5) {
  int iVar1;
  
                    /* 0x83960  6161   */
  if (*(int64_t *)(p0 + 0x18) == 0) {
    do {
      iVar1 = __ext_Ordinal_20(*(uint64_t *)(p0 + 8),p1,p2,p5,p3,p4);
      if (iVar1 != -1) {
        return iVar1;
      }
      iVar1 = __ext_Ordinal_111();
    } while ((iVar1 == 0x2733) &&
            (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,2), iVar1 != 0));
  }
  else {
    __ext_Ordinal_112(0x2734);
  }
  return -1;
}
// int __thiscall Socket(CAsyncSocket * this, int param_1, long param_2, int param_3, int param_4)
// address 180083a20
int param_4_410(CAsyncSocket * p0, int p1, long p2, int p3, int p4) {
  int iVar1;
  uint64_t __ext__Var2;
  uint32_t __ext_in_register_00000014;
  
                    /* 0x83a20  6640   */
  __ext__Var2 = __ext_Ordinal_23(p4,CONCAT44(__ext_in_register_00000014,p1));
  *(uint64_t *)(p0 + 8) = __ext__Var2;
  if (__ext__Var2 == 0xffffffffffffffff) {
    iVar1 = 0;
  }
  else {
    __ext_AttachHandle(__ext__Var2,p0,0);
    iVar1 = __ext_AsyncSelect(p0,p2);
  }
  return iVar1;
}
// void __thiscall Write(CSocketFile * this, void * param_1, uint param_2)
// address 180083a80
void param_2_1193(CSocketFile * p0, void * p1, uint32_t p2) {
  int iVar1;
  long lVar2;
  
                    /* 0x83a80  6829   */
  if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == -1) {
    lVar2 = __ext_Ordinal_111();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(1,lVar2,(uint16_t *)0x0);
  }
  return;
}
// bool __cdecl _AtlVerifyStackAvailable(__uint64 param_1)
// address 180083ad0
uint8_t param_1_1037(uint64_t p0) {
  uint8_t bVar1;
  uint64_t uVar2;
  uint8_t *__ext_puVar3;
  uint8_t __ext_auStack_38 [48];
  
  __ext_puVar3 = __ext_auStack_38;
  if (p0 + 0x2000 < p0) {
    bVar1 = false;
  }
  else {
    uVar2 = p0 + 0x200f;
    if (uVar2 <= p0 + 0x2000) {
      uVar2 = 0xffffffffffffff0;
    }
    __ext_puVar3 = __ext_auStack_38 + -(uVar2 & 0xfffffffffffffff0);
    bVar1 = true;
  }
  *(uint64_t *)(__ext_puVar3 + -8) = 0x180083b36;
  return bVar1;
}
// STUBBED: int __cdecl _Atlresetstkoflw(void)
// address 180083b68
int ATL_ATL_SAFE_ALLOCA_IMPL_Atlresetstkoflw(...) { return {}; }
// undefined8 __fastcall WspiapiClone(undefined2 param_1, longlong param_2)
// address 180083cc4
uint64_t param_2_1194(uint16_t p0, int64_t p1) {
  void *__ext_pvVar1;
  
  if (p1 != 0) {
    do {
      __ext_pvVar1 = __ext_WspiapiNewAddrInfo(2,*(uint32_t *)(p1 + 0xc),p0,
                                  *(uint32_t *)(*(int64_t *)(p1 + 0x20) + 4));
      if (__ext_pvVar1 == (void *)0x0) break;
      *(uint64_t *)((int64_t)__ext_pvVar1 + 0x28) = *(uint64_t *)(p1 + 0x28);
      *(void **)(p1 + 0x28) = __ext_pvVar1;
      p1 = *(int64_t *)((int64_t)__ext_pvVar1 + 0x28);
    } while (p1 != 0);
    if (p1 != 0) {
      return 8;
    }
  }
  return 0;
}
// undefined __fastcall WspiapiLegacyFreeAddrInfo(void * param_1)
// address 180083e70
void param_1_1039(void * p0) {
  void *__ext_pvVar1;
  
  if (p0 != (void *)0x0) {
    do {
      if (*(void **)((int64_t)p0 + 0x18) != (void *)0x0) {
        __ext_free(*(void **)((int64_t)p0 + 0x18));
      }
      if (*(void **)((int64_t)p0 + 0x20) != (void *)0x0) {
        __ext_free(*(void **)((int64_t)p0 + 0x20));
      }
      __ext_pvVar1 = *(void **)((int64_t)p0 + 0x28);
      __ext_free(p0);
      p0 = __ext_pvVar1;
    } while (__ext_pvVar1 != (void *)0x0);
  }
  return;
}
// ulonglong __fastcall WspiapiLegacyGetAddrInfo(char * param_1, char * param_2, uint * param_3, longlong * param_4)
// address 180083ee0
uint64_t param_4_411(char * p0, char * p1, uint32_t * p2, int64_t * p3) {
  short sVar1;
  uint32_t uVar2;
  int iVar3;
  uint64_t uVar4;
  int64_t lVar5;
  uint32_t *__ext_puVar6;
  char *__ext_pcVar7;
  uint64_t uVar8;
  uint32_t uVar9;
  uint64_t uVar10;
  uint32_t uVar11;
  short sVar12;
  short sVar13;
  uint8_t bVar14;
  uint32_t local_res20;
  int local_48;
  uint32_t local_44;
  char *local_40;
  
  local_res20 = 0;
  uVar11 = 0;
  local_48 = 0;
  uVar9 = 0;
  local_40 = (char *)0x0;
  bVar14 = false;
  sVar12 = 0;
  *p3 = 0;
  sVar1 = 0;
  if ((p0 == (char *)0x0) && (p1 == (char *)0x0)) {
    return 0x2af9;
  }
  if (p2 != (uint32_t *)0x0) {
    if ((((*(int64_t *)(p2 + 4) != 0) || (*(int64_t *)(p2 + 6) != 0)) ||
        (*(int64_t *)(p2 + 8) != 0)) || (*(int64_t *)(p2 + 10) != 0)) {
      return 0x2afb;
    }
    uVar11 = *p2;
    if (((uVar11 & 2) != 0) && (p0 == (char *)0x0)) {
      return 0x2726;
    }
    if ((p2[1] & 0xfffffffd) != 0) {
      return 0x273f;
    }
    uVar9 = p2[2];
    if (3 < uVar9) {
      return 0x273c;
    }
    local_res20 = p2[3];
  }
  sVar13 = 0;
  local_44 = uVar9;
  if (p1 != (char *)0x0) {
    uVar2 = __ext_strtoul(p1,&local_40,10);
    if (*local_40 == '\0') {
      sVar1 = __ext_Ordinal_9();
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      bVar14 = local_44 == 0;
      sVar13 = sVar1;
    }
    else {
      sVar13 = (short)uVar2;
      if (((uVar9 & 0xfffffffd) == 0) && (lVar5 = __ext_Ordinal_55(p1,"udp"), lVar5 != 0)) {
        sVar1 = *(short *)(lVar5 + 0x18);
        sVar13 = sVar1;
      }
      if (uVar9 < 2) {
        lVar5 = __ext_Ordinal_55(p1,"tcp");
        if (lVar5 != 0) {
          sVar12 = *(short *)(lVar5 + 0x18);
          sVar13 = sVar12;
        }
      }
      if (sVar13 == 0) {
        return (uint64_t)((-(uint32_t)(uVar9 != 0) & 0xfffffc84) + 0x2af9);
      }
      if (uVar9 == 0) {
        uVar9 = 2 - (sVar12 != 0);
        if ((sVar12 == 0) || (sVar1 == 0)) {
          bVar14 = false;
        }
        else {
          bVar14 = true;
        }
      }
    }
  }
  if (p0 == (char *)0x0) {
    iVar3 = __ext_Ordinal_8(~-(uint32_t)((uVar11 & 1) != 0) & 0x7f000001);
LAB_180084156:
    __ext_puVar6 = __ext_WspiapiNewAddrInfo(uVar9,local_res20,sVar13,iVar3);
    *p3 = (int64_t)__ext_puVar6;
    uVar10 = 0;
    if (__ext_puVar6 == (uint32_t *)0x0) {
      uVar10 = 8;
    }
    if ((int)uVar10 != 0) goto LAB_1800841d2;
    if ((p0 != (char *)0x0) && (*__ext_puVar6 = *__ext_puVar6 | 4, (uVar11 & 2) != 0)) {
      __ext_pcVar7 = (char *)__ext_Ordinal_12(iVar3);
      __ext_pcVar7 = __ext_WspiapiStrdup(__ext_pcVar7);
      *(char **)(*p3 + 0x18) = __ext_pcVar7;
      if (*(int64_t *)(*p3 + 0x18) == 0) {
        uVar10 = 8;
        goto LAB_1800841b7;
      }
    }
  }
  else {
    uVar4 = __ext_WspiapiParseV4Address(p0,&local_48);
    if ((int)uVar4 != 0) {
      iVar3 = local_48;
      goto LAB_180084156;
    }
    if ((uVar11 & 4) != 0) {
      uVar10 = 0x2af9;
      goto LAB_1800841d2;
    }
    uVar10 = __ext_WspiapiLookupNode(p0,uVar9,local_res20,sVar13,uVar11 & 2,p3);
    uVar10 = uVar10 & 0xffffffff;
LAB_1800841b7:
    if ((int)uVar10 != 0) goto LAB_1800841d2;
  }
  if (!bVar14) {
    return uVar10;
  }
  uVar8 = __ext_WspiapiClone(sVar1,*p3);
  uVar10 = uVar8 & 0xffffffff;
  if ((int)uVar8 == 0) {
    return uVar10;
  }
LAB_1800841d2:
  __ext_WspiapiLegacyFreeAddrInfo((void *)*p3);
  *p3 = 0;
  return uVar10;
}
// undefined8 __fastcall WspiapiLegacyGetNameInfo(short * param_1, uint param_2, char * param_3, ulonglong param_4, char * param_5, ulonglong param_6, byte param_7)
// address 180084200
uint64_t param_7_25(short * p0, uint32_t p1, char * p2, uint64_t p3, char * p4, uint64_t p5, uint8_t p6) {
  short sVar1;
  int iVar2;
  int64_t *__ext_plVar3;
  uint64_t uVar4;
  uint64_t *__ext_puVar5;
  char *__ext_pcVar6;
  char *__ext__Str;
  uint64_t uVar7;
  uint64_t uVar8;
  char *__ext_pcVar9;
  uint8_t __ext_auStack_78 [32];
  uint32_t local_58 [2];
  char *local_50;
  uint32_t local_48;
  uint16_t local_44;
  uint64_t local_40;
  
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  local_48 = __ext__s_65535;
  __ext_pcVar9 = (char *)&local_48;
  local_44 = __ext_DAT_18011da90;
  if ((p0 == (short *)0x0) || (p1 < 0x10)) {
LAB_18008445b:
    uVar7 = 0x2afb;
  }
  else {
    if (*p0 != 2) {
      return 0x273f;
    }
    if ((p2 == (char *)0x0) || (p3 == 0)) {
      if (p4 == (char *)0x0) {
        return 0x2af9;
      }
      if (p5 == 0) {
        return 0x2af9;
      }
    }
    if ((p6 & 6) == 6) {
      return 0x2726;
    }
    uVar8 = 0xffffffffffffffff;
    local_50 = p2;
    if ((p4 != (char *)0x0) && (p5 != 0)) {
      sVar1 = p0[1];
      if (((p6 & 8) == 0) &&
         ((__ext_plVar3 = (int64_t *)__ext_Ordinal_56(sVar1,-(uint64_t)((p6 & 0x10) != 0) & 0x18011da84),
          __ext_plVar3 != (int64_t *)0x0 && (*__ext_plVar3 != 0)))) {
        __ext_pcVar9 = (char *)*__ext_plVar3;
      }
      else {
        __ext_Ordinal_15(sVar1);
        __ext_sprintf_s((char *)&local_48,6,"%u");
      }
      uVar4 = 0xffffffffffffffff;
      do {
        uVar4 = uVar4 + 1;
      } while (__ext_pcVar9[uVar4] != '\0');
      if (p5 <= uVar4) goto LAB_18008445b;
      __ext_strcpy_s(p4,p5,__ext_pcVar9);
    }
    __ext_pcVar9 = local_50;
    if ((local_50 != (char *)0x0) && (p3 != 0)) {
      local_58[0] = *(uint32_t *)(p0 + 2);
      if ((p6 & 2) == 0) {
        __ext_puVar5 = (uint64_t *)__ext_Ordinal_51(local_58,4,2);
        if ((__ext_puVar5 == (uint64_t *)0x0) || (__ext__Str = (char *)*__ext_puVar5, __ext__Str == (char *)0x0)) {
          if ((p6 & 4) != 0) {
            iVar2 = __ext_Ordinal_111();
            if (iVar2 == 0x2af9) {
              return 0x2af9;
            }
            if (iVar2 == 0x2afa) {
              return 0x2afa;
            }
            if (iVar2 != 0x2afb) {
              return 0x2af9;
            }
            goto LAB_18008445b;
          }
          goto LAB_180084425;
        }
        if (((p6 & 1) != 0) && (__ext_pcVar6 = __ext_strchr(__ext__Str,0x2e), __ext_pcVar6 != (char *)0x0)) {
          *__ext_pcVar6 = '\0';
        }
      }
      else {
LAB_180084425:
        __ext__Str = (char *)__ext_Ordinal_12(local_58[0]);
      }
      do {
        uVar8 = uVar8 + 1;
      } while (__ext__Str[uVar8] != '\0');
      if (p3 <= uVar8) goto LAB_18008445b;
      __ext_strcpy_s(__ext_pcVar9,p3,__ext__Str);
    }
    uVar7 = 0;
  }
  return uVar7;
}
// ulonglong __fastcall WspiapiLookupNode(char * param_1, undefined4 param_2, undefined4 param_3, undefined2 param_4, int param_5, longlong * param_6)
// address 1800846e8
uint64_t param_6_26(char * p0, uint32_t p1, uint32_t p2, uint16_t p3, int p4, int64_t * p5) {
  char cVar1;
  char cVar2;
  uint64_t uVar3;
  int64_t lVar4;
  char *__ext_pcVar5;
  uint64_t uVar6;
  int iVar7;
  char *__ext_pcVar8;
  char *__ext_pcVar9;
  uint8_t __ext_auStackY_8b8 [32];
  char local_878 [1040];
  char local_468 [1040];
  uint64_t local_58;
  
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_8b8;
  iVar7 = 0;
  __ext_memset(local_878,0,0x401);
  __ext_memset(local_468,0,0x401);
  __ext_strncpy_s(local_878,0x401,p0,0x400);
  __ext_pcVar5 = local_468;
  __ext_pcVar9 = local_878;
  do {
    __ext_pcVar8 = __ext_pcVar5;
    uVar3 = __ext_WspiapiQueryDNS(p0,p1,p2,p3,__ext_pcVar8,p5);
    uVar6 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) {
      return uVar6;
    }
    if (*p5 != 0) {
      if (p4 == 0) {
        return uVar6;
      }
      __ext_pcVar5 = __ext_WspiapiStrdup(__ext_pcVar8);
      *(char **)(*p5 + 0x18) = __ext_pcVar5;
      if (*(int64_t *)(*p5 + 0x18) == 0) {
        return 8;
      }
      return uVar6;
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (__ext_pcVar8[lVar4] != '\0');
    if (lVar4 == 0) {
      return 0x2afb;
    }
    __ext_pcVar5 = __ext_pcVar9;
    do {
      cVar1 = *__ext_pcVar5;
      cVar2 = __ext_pcVar5[(int64_t)__ext_pcVar8 - (int64_t)__ext_pcVar9];
      if (cVar1 != cVar2) break;
      __ext_pcVar5 = __ext_pcVar5 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return 0x2afb;
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == 0x10) {
      return 0x2afb;
    }
    __ext_pcVar5 = __ext_pcVar9;
    __ext_pcVar9 = __ext_pcVar8;
  } while( true );
}
// void * __fastcall WspiapiNewAddrInfo(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4)
// address 18008484c
void * param_4_412(uint32_t p0, uint32_t p1, uint16_t p2, uint32_t p3) {
  void *__ext__Memory;
  uint16_t *__ext_puVar1;
  
  __ext__Memory = __ext_calloc(1,0x30);
  if (__ext__Memory != (void *)0x0) {
    __ext_puVar1 = __ext_calloc(1,0x10);
    if (__ext_puVar1 != (uint16_t *)0x0) {
      __ext_puVar1[1] = p2;
      *__ext_puVar1 = 2;
      *(uint32_t *)(__ext_puVar1 + 2) = p3;
      *(uint16_t **)((int64_t)__ext__Memory + 0x20) = __ext_puVar1;
      *(uint32_t *)((int64_t)__ext__Memory + 4) = 2;
      *(uint32_t *)((int64_t)__ext__Memory + 8) = p0;
      *(uint32_t *)((int64_t)__ext__Memory + 0xc) = p1;
      *(uint64_t *)((int64_t)__ext__Memory + 0x10) = 0x10;
      return __ext__Memory;
    }
    __ext_free(__ext__Memory);
  }
  return (void *)0x0;
}
// undefined8 __fastcall WspiapiParseV4Address(char * param_1, int * param_2)
// address 180084908
uint64_t param_2_1195(char * p0, int * p1) {
  int iVar1;
  int iVar2;
  char cVar3;
  
  cVar3 = *p0;
  iVar2 = 0;
  if (cVar3 != '\0') {
    do {
      iVar1 = iVar2 + 1;
      if (cVar3 != '.') {
        iVar1 = iVar2;
      }
      iVar2 = iVar1;
      p0 = p0 + 1;
      cVar3 = *p0;
    } while (cVar3 != '\0');
    if ((iVar2 == 3) && (iVar2 = __ext_Ordinal_11(), iVar2 != -1)) {
      *p1 = iVar2;
      return 1;
    }
  }
  return 0;
}
// undefined8 __fastcall WspiapiQueryDNS(undefined8 param_1, undefined4 param_2, undefined4 param_3, undefined2 param_4, char * param_5, undefined8 * param_6)
// address 180084968
uint64_t param_6_27(uint64_t p0, uint32_t p1, uint32_t p2, uint16_t p3, char * p4, uint64_t * p5) {
  int iVar1;
  uint64_t *__ext_puVar2;
  void *__ext_pvVar3;
  uint64_t *__ext_puVar4;
  
  *p5 = 0;
  *p4 = '\0';
  __ext_puVar2 = (uint64_t *)__ext_Ordinal_52();
  if (__ext_puVar2 != (uint64_t *)0x0) {
    if ((*(short *)(__ext_puVar2 + 2) == 2) && (*(short *)((int64_t)__ext_puVar2 + 0x12) == 4)) {
      for (__ext_puVar4 = (uint64_t *)__ext_puVar2[3]; (uint32_t *)*__ext_puVar4 != (uint32_t *)0x0;
          __ext_puVar4 = __ext_puVar4 + 1) {
        __ext_pvVar3 = __ext_WspiapiNewAddrInfo(p1,p2,p3,*(uint32_t *)*__ext_puVar4);
        *p5 = __ext_pvVar3;
        if (__ext_pvVar3 == (void *)0x0) {
          return 8;
        }
        p5 = (uint64_t *)((int64_t)__ext_pvVar3 + 0x28);
      }
    }
    __ext_strncpy_s(p4,0x401,(char *)*__ext_puVar2,0x400);
    return 0;
  }
  iVar1 = __ext_Ordinal_111();
  if (iVar1 != 0x2af9) {
    if (iVar1 == 0x2afa) {
      return 0x2afa;
    }
    if (iVar1 == 0x2afb) {
      return 0x2afb;
    }
  }
  return 0x2af9;
}
// char * __fastcall WspiapiStrdup(char * param_1)
// address 180084a70
char * param_1_1040(char * p0) {
  char *__ext__Dst;
  int64_t lVar2;
  int64_t lVar1;
  size_t __ext__Size;
  
  if (p0 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar2 = lVar1;
      lVar1 = lVar2 + 1;
    } while (p0[lVar1] != '\0');
    __ext__Size = lVar2 + 2;
    __ext__Dst = __ext_calloc(1,__ext__Size);
    if (__ext__Dst != (char *)0x0) {
      __ext_strcpy_s(__ext__Dst,__ext__Size,p0);
      return __ext__Dst;
    }
  }
  return (char *)0x0;
}
// int __cdecl AfxOleGetUserCtrl(void)
// address 180084af0
int AfxOleGetUserCtrl(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x84af0  1503   */
  __ext_pAVar1 = AfxGetModuleState();
  return *(int *)(__ext_pAVar1 + 100);
}
// void __cdecl AfxOleSetUserCtrl(int param_1)
// address 180084b10
void param_1_1041(int p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x84b10  1519   */
  __ext_pAVar1 = AfxGetModuleState();
  *(int *)(__ext_pAVar1 + 100) = p0;
  return;
}
// void __cdecl AfxOleTerm(int param_1)
// address 180084b30
void param_1_1042(int p0) {
  COleDataSource *__ext_pCVar1;
  CWinThread *__ext_pCVar2;
  uint8_t *__ext_p_Var3;
  uint32_t __ext_in_register_0000000c;
  uint8_t *self;
  
                    /* 0x84b30  1520   */
  self = (uint8_t *)CONCAT44(__ext_in_register_0000000c,p0);
  __ext_pCVar1 = COleDataSource_GetClipboardOwner();
  if (__ext_pCVar1 != (COleDataSource *)0x0) {
    __ext_OleFlushClipboard();
  }
  COleObjectFactory_RevokeAll();
  AfxOleUnlockAllControls();
  if (p0 == 0) {
    __ext_pCVar2 = AfxGetThread();
    if (__ext_pCVar2 != (CWinThread *)0x0) {
      self = *(uint8_t **)(__ext_pCVar2 + 0xb0);
      if (self != (uint8_t *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(self,1);
      }
      *(uint64_t *)(__ext_pCVar2 + 0xb0) = 0;
    }
    __ext_p_Var3 = __ext_CThreadLocal_GetData(self);
    if (*(int *)(__ext_p_Var3 + 0x33c) == 1) {
      __ext_CoFreeUnusedLibraries();
      __ext_OleUninitialize();
      *(uint32_t *)(__ext_p_Var3 + 0x33c) = 0;
    }
  }
  return;
}
// undefined __thiscall XAdviseSink(XAdviseSink * this)
// address 180084bd0
XAdviseSink * self_1179(XAdviseSink * p0) {
                    /* 0x84bd0  732   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleClientSite(XOleClientSite * this)
// address 180084bf0
XOleClientSite * self_1180(XOleClientSite * p0) {
                    /* 0x84bf0  750   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleIPSite(XOleIPSite * this)
// address 180084c10
XOleIPSite * self_1181(XOleIPSite * p0) {
                    /* 0x84c10  766   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleDataObject(COleDataObject * this)
// address 180084c30
void self_1182(COleDataObject * p0) {
  AFX_EXCEPTION_LINK local_18 [16];
  
                    /* 0x84c30  954   */
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_Release(p0);
  AfxTryCleanup();
  return;
}
// void * __thiscall `scalar_deleting_destructor'(COleClientItem * this, uint param_1)
// address 180084cb0
void * param_1_1043(COleClientItem * p0, uint32_t p1) {
  ~COleClientItem(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall AddCachedData(COleClientItem * this, COleDataSource * param_1)
// address 180084cf0
void param_1_1044(COleClientItem * p0, COleDataSource * p1) {
  int iVar1;
  IUnknown *__ext_pIVar2;
  IUnknown *__ext_pIVar3;
  int64_t local_res8;
  STGMEDIUM local_58;
  tagFORMATETC local_40;
  
                    /* 0x84cf0  1331   */
  __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IOleCache));
  if (__ext_pIVar2 != (IUnknown *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,&local_res8);
    if ((iVar1 == 0) && (local_res8 != 0)) {
      __ext_pIVar3 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IDataObject));
      while( true ) {
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8,1,&local_40);
        if (iVar1 != 0) break;
        iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3,&local_40,&local_58);
        if (iVar1 == 0) {
          if (local_58.pUnkForRelease != (IUnknown *)0x0) {
            __ext_ReleaseStgMedium(&local_58);
            goto LAB_180084db9;
          }
          __ext_COleDataSource_CacheData(p1,0,&local_58,&local_40);
        }
        else {
LAB_180084db9:
          __ext_CoTaskMemFree(local_40.ptd);
        }
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar3);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
  }
  return;
}
// ulong __thiscall AddRef(XAdviseSink * this)
// address 180084e30
uint32_t self_1183(XAdviseSink * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -200));
  return uVar1;
}
// ulong __thiscall AddRef(XOleClientSite * this)
// address 180084e50
uint32_t self_1184(XOleClientSite * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0xc0));
  return uVar1;
}
// void __thiscall AttachDataObject(COleClientItem * this, COleDataObject * param_1)
// address 180084ec0
void param_1_1045(COleClientItem * p0, COleDataObject * p1) {
  IUnknown *__ext_pIVar1;
  
                    /* 0x84ec0  1662   */
  __ext_pIVar1 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IDataObject));
  __ext_COleDataObject_Release(p1);
  *(IUnknown **)p1 = __ext_pIVar1;
  *(uint32_t *)(p1 + 0x14) = 1;
  return;
}
// void __thiscall CommitItem(COleClientItem * this, int param_1)
// address 180084f10
void param_1_1046(COleClientItem * p0, int p1) {
  COleClientItem *__ext_pCVar1;
  IUnknown *__ext_pIVar2;
  IUnknown *__ext_pIVar3;
  
                    /* 0x84f10  2014   */
  if (p0[0x7f] != (COleClientItem)0x0) {
    __ext_pIVar2 = __ext__AfxQueryInterface(*(IUnknown **)(p0 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
    if (__ext_pIVar2 == (IUnknown *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_pCVar1 = p0 + 0x88;
    __ext_pIVar3 = *(IUnknown **)__ext_pCVar1;
    if ((__ext_pIVar3 != (IUnknown *)0x0) && (p1 == 0)) {
      __ext__AfxRelease((IUnknown **)__ext_pCVar1);
      __ext_pIVar3 = *(IUnknown **)__ext_pCVar1;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,__ext_pIVar3);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    if (*(IUnknown **)__ext_pCVar1 != (IUnknown *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      __ext_pIVar2 = *(IUnknown **)__ext_pCVar1;
      *(IUnknown **)__ext_pCVar1 = (IUnknown *)0x0;
      *(IUnknown **)(p0 + 0x68) = __ext_pIVar2;
    }
    p0[0x7f] = (COleClientItem)0x0;
  }
  return;
}
// int __thiscall CreateCloneFrom(COleClientItem * this, COleClientItem * param_1)
// address 180084fe0
int param_1_1047(COleClientItem * p0, COleClientItem * p1) {
  uint32_t uVar1;
  int32_t __ext_HVar2;
  int iVar3;
  LPPERSISTSTORAGE __ext_pPS;
  LPOLECLIENTSITE __ext_pClientSite;
  uint8_t local_res8 [8];
  IUnknown *local_res10;
  
                    /* 0x84fe0  2147   */
  uVar1 = __ext_GetNewItemNumber(p0);
  *(uint32_t *)(p0 + 0x58) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_pPS = (LPPERSISTSTORAGE)
        __ext__AfxQueryInterface(*(IUnknown **)(p1 + 0x48),(uint8_t *)__mk_addr_of(__ext_IID_IPersistStorage));
  if (__ext_pPS == (LPPERSISTSTORAGE)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_HVar2 = __ext_OleSave(__ext_pPS,*(LPSTORAGE *)(p0 + 0x68),0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS,0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pPS);
  if (__ext_HVar2 == 0) {
    local_res10 = (IUnknown *)0x0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p1 + 0x50),local_res8,0,&local_res10);
    if (local_res10 != (IUnknown *)0x0) {
      __ext__AfxRelease(&local_res10);
    }
    __ext_pClientSite = (LPOLECLIENTSITE)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    __ext_HVar2 = __ext_OleLoad(*(LPSTORAGE *)(p0 + 0x68),(IID *)__mk_addr_of(__ext_IID_IUnknown),__ext_pClientSite,
                    (void * *)(p0 + 0x48));
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,__ext_HVar2,*(uint64_t *)(*(int64_t *)p0 + 0x198));
  }
  else {
    *(int32_t *)(p0 + 0x60) = __ext_HVar2;
    iVar3 = 0;
  }
  return iVar3;
}
// int __thiscall CreateFromClipboard(COleClientItem * this, tagOLERENDER param_1, ushort param_2, tagFORMATETC * param_3)
// address 180085110
int param_3_332(COleClientItem * p0, tagOLERENDER p1, uint16_t p2, tagFORMATETC * p3) {
  int iVar1;
  uint64_t local_20;
  uint64_t local_18;
  uint32_t local_10;
  uint32_t local_c;
  
                    /* 0x85110  2185   */
  local_18 = 0;
  local_20 = 0;
  local_c = 1;
  local_10 = 1;
  iVar1 = __ext_CreateFromData(p0,(COleDataObject *)&local_20,p1,p2,p3);
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_20);
  return iVar1;
}
// int __thiscall CreateFromData(COleClientItem * this, COleDataObject * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4)
// address 180085180
int param_4_413(COleClientItem * p0, COleDataObject * p1, tagOLERENDER p2, uint16_t p3, tagFORMATETC * p4) {
  uint32_t uVar1;
  int32_t __ext_HVar2;
  int iVar3;
  tagFORMATETC *__ext_pFormatEtc;
  LPOLECLIENTSITE __ext_pClientSite;
  IDataObject *__ext_pSrcDataObj;
  tagFORMATETC local_28;
  
                    /* 0x85180  2186   */
  uVar1 = __ext_GetNewItemNumber(p0);
  *(uint32_t *)(p0 + 0x58) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_pFormatEtc = __ext__AfxFillFormatEtc(p4,p3,&local_28);
  __ext_pClientSite = (LPOLECLIENTSITE)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_pSrcDataObj = __ext_COleDataObject_GetIDataObject(p1,0);
  __ext_HVar2 = __ext_OleCreateFromData(__ext_pSrcDataObj,(IID *)__mk_addr_of(__ext_IID_IUnknown),p2,__ext_pFormatEtc,__ext_pClientSite,
                            *(LPSTORAGE *)(p0 + 0x68),(void * *)(p0 + 0x48));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,__ext_HVar2,*(uint64_t *)(*(int64_t *)p0 + 0x198));
  return iVar3;
}
// int __thiscall CreateFromFile(COleClientItem * this, ushort * param_1, _GUID * param_2, tagOLERENDER param_3, ushort param_4, tagFORMATETC * param_5)
// address 180085270
int param_5_61(COleClientItem * p0, uint16_t * p1, uint8_t * p2, tagOLERENDER p3, uint16_t p4, tagFORMATETC * p5) {
  uint32_t uVar1;
  int32_t __ext_HVar2;
  int iVar3;
  tagFORMATETC *__ext_lpFormatEtc;
  LPOLECLIENTSITE __ext_pClientSite;
  tagFORMATETC local_28;
  
                    /* 0x85270  2187   */
  uVar1 = __ext_GetNewItemNumber(p0);
  *(uint32_t *)(p0 + 0x58) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_lpFormatEtc = __ext__AfxFillFormatEtc(p5,p4,&local_28);
  __ext_pClientSite = (LPOLECLIENTSITE)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(-0x7ff8fff2);
  }
  __ext_HVar2 = __ext_OleCreateFromFile(p2,(LPCOLESTR)p1,(IID *)__mk_addr_of(__ext_IID_IUnknown),p3,__ext_lpFormatEtc,
                            __ext_pClientSite,*(LPSTORAGE *)(p0 + 0x68),(void * *)(p0 + 0x48));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,__ext_HVar2,*(uint64_t *)(*(int64_t *)p0 + 0x198));
  return iVar3;
}
// int __thiscall CreateLinkFromClipboard(COleClientItem * this, tagOLERENDER param_1, ushort param_2, tagFORMATETC * param_3)
// address 180085370
int param_3_333(COleClientItem * p0, tagOLERENDER p1, uint16_t p2, tagFORMATETC * p3) {
  int iVar1;
  uint64_t local_20;
  uint64_t local_18;
  uint32_t local_10;
  uint32_t local_c;
  
                    /* 0x85370  2201   */
  local_18 = 0;
  local_20 = 0;
  local_c = 1;
  local_10 = 1;
  iVar1 = __ext_CreateLinkFromData(p0,(COleDataObject *)&local_20,p1,p2,p3);
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_20);
  return iVar1;
}
// int __thiscall CreateLinkFromData(COleClientItem * this, COleDataObject * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4)
// address 1800853e0
int param_4_414(COleClientItem * p0, COleDataObject * p1, tagOLERENDER p2, uint16_t p3, tagFORMATETC * p4) {
  uint32_t uVar1;
  int32_t __ext_HVar2;
  int iVar3;
  tagFORMATETC *__ext_pFormatEtc;
  LPOLECLIENTSITE __ext_pClientSite;
  IDataObject *__ext_pSrcDataObj;
  tagFORMATETC local_28;
  
                    /* 0x853e0  2202   */
  uVar1 = __ext_GetNewItemNumber(p0);
  *(uint32_t *)(p0 + 0x58) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_pFormatEtc = __ext__AfxFillFormatEtc(p4,p3,&local_28);
  __ext_pClientSite = (LPOLECLIENTSITE)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_pSrcDataObj = __ext_COleDataObject_GetIDataObject(p1,0);
  __ext_HVar2 = __ext_OleCreateLinkFromData
                    (__ext_pSrcDataObj,(IID *)__mk_addr_of(__ext_IID_IUnknown),p2,__ext_pFormatEtc,__ext_pClientSite,
                     *(LPSTORAGE *)(p0 + 0x68),(void * *)(p0 + 0x48));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,__ext_HVar2,*(uint64_t *)(*(int64_t *)p0 + 0x198));
  return iVar3;
}
// int __thiscall CreateLinkFromFile(COleClientItem * this, ushort * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4)
// address 1800854d0
int param_4_415(COleClientItem * p0, uint16_t * p1, tagOLERENDER p2, uint16_t p3, tagFORMATETC * p4) {
  uint32_t uVar1;
  int32_t __ext_HVar2;
  int iVar3;
  tagFORMATETC *__ext_lpFormatEtc;
  LPOLECLIENTSITE __ext_pClientSite;
  tagFORMATETC local_28;
  
                    /* 0x854d0  2203   */
  uVar1 = __ext_GetNewItemNumber(p0);
  *(uint32_t *)(p0 + 0x58) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_lpFormatEtc = __ext__AfxFillFormatEtc(p4,p3,&local_28);
  __ext_pClientSite = (LPOLECLIENTSITE)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(-0x7ff8fff2);
  }
  __ext_HVar2 = __ext_OleCreateLinkToFile((LPCOLESTR)p1,(IID *)__mk_addr_of(__ext_IID_IUnknown),p2,__ext_lpFormatEtc,
                              __ext_pClientSite,*(LPSTORAGE *)(p0 + 0x68),(void * *)(p0 + 0x48));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,__ext_HVar2,*(uint64_t *)(*(int64_t *)p0 + 0x198));
  return iVar3;
}
// int __thiscall CreateNewItem(COleClientItem * this, _GUID * param_1, tagOLERENDER param_2, ushort param_3, tagFORMATETC * param_4)
// address 1800855c0
int param_4_416(COleClientItem * p0, uint8_t * p1, tagOLERENDER p2, uint16_t p3, tagFORMATETC * p4) {
  uint32_t uVar1;
  int32_t __ext_HVar2;
  int iVar3;
  tagFORMATETC *__ext_pFormatEtc;
  LPOLECLIENTSITE __ext_pClientSite;
  tagFORMATETC local_28;
  
                    /* 0x855c0  2212   */
  uVar1 = __ext_GetNewItemNumber(p0);
  *(uint32_t *)(p0 + 0x58) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_pFormatEtc = __ext__AfxFillFormatEtc(p4,p3,&local_28);
  __ext_pClientSite = (LPOLECLIENTSITE)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  __ext_HVar2 = __ext_OleCreate(p1,(IID *)__mk_addr_of(__ext_IID_IUnknown),p2,__ext_pFormatEtc,__ext_pClientSite,
                    *(LPSTORAGE *)(p0 + 0x68),(void * *)(p0 + 0x48));
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,__ext_HVar2,*(uint64_t *)(*(int64_t *)p0 + 0x198));
  return iVar3;
}
// int __thiscall CreateStaticFromClipboard(COleClientItem * this, tagOLERENDER param_1, ushort param_2, tagFORMATETC * param_3)
// address 1800856a0
int param_3_334(COleClientItem * p0, tagOLERENDER p1, uint16_t p2, tagFORMATETC * p3) {
  int iVar1;
  uint64_t local_20;
  uint64_t local_18;
  uint32_t local_10;
  uint32_t local_c;
  
                    /* 0x856a0  2269   */
  local_18 = 0;
  local_20 = 0;
  local_c = 1;
  local_10 = 1;
  iVar1 = __ext_CreateStaticFromData(p0,(COleDataObject *)&local_20,p1,p2,p3);
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_20);
  return iVar1;
}
// void __thiscall Delete(COleClientItem * this, int param_1)
// address 180085710
void param_1_1048(COleClientItem * p0, int p1) {
  int64_t lVar1;
  uint8_t __ext_auStack_68 [32];
  uint16_t local_48 [24];
  uint64_t local_18;
  
                    /* 0x85710  2409   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  lVar1 = *(int64_t *)(p0 + 0x40);
  if (((lVar1 != 0) && (*(int *)(lVar1 + 0xe0) != 0)) && (*(int64_t *)(lVar1 + 0xe8) != 0)) {
    __ext_swprintf_s(local_48,0x15,L"Embedding %lu");
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar1 + 0xe8),local_48);
  }
  if (p1 != 0) {
    if (lVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,p0);
    }
    __ext_CCmdTarget_InternalRelease((CCmdTarget *)p0);
  }
  return;
}