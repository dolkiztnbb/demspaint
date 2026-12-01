#include "recovered.h"
// original compilation unit: _misc21.cpp
// STUBBED: COleDateTime __cdecl GetTickCount(void)
// address 180094fa0
void COleDateTime_GetTickCount(...) { }
// void __thiscall GetUBound(COleSafeArray * this, ulong param_1, long * param_2)
// address 180094fe0
void param_2_1363(COleSafeArray * p0, uint32_t p1, long * p2) {
  long lVar1;
  
                    /* 0x94fe0  4084   */
  lVar1 = __ext_Ordinal_19(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// int __thiscall GetYear(COleDateTime * this)
// address 180095010
int self_1311(COleDateTime * p0) {
  int iVar1;
  tm local_38;
  
                    /* 0x95010  4132   */
  if ((*(int *)(p0 + 8) == 0) &&
     (iVar1 = __ext__AfxTmFromOleDate(*(double *)p0,&local_38), iVar1 != 0)) {
    return local_38.tm_year;
  }
  return -1;
}
// void __thiscall Lock(COleSafeArray * this)
// address 180095050
void self_1312(COleSafeArray * p0) {
  long lVar1;
  
                    /* 0x95050  4480   */
  lVar1 = __ext_Ordinal_21(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// int __thiscall ParseCurrency(COleCurrency * this, ushort * param_1, ulong param_2, ulong param_3)
// address 180095080
int param_3_367(COleCurrency * p0, uint16_t * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  uint64_t local_res8;
  uint64_t uVar2;
  
                    /* 0x95080  5631   */
  uVar2 = 0xfffffffffffffffe;
  __ext_CString_CString((CString *)&local_res8,p1);
  iVar1 = __ext_Ordinal_104(local_res8,p3,p2,p0,uVar2);
  if (iVar1 < 0) {
    if (iVar1 == -0x7ffdfffb) {
      *(uint64_t *)p0 = 0;
    }
    else {
      if (iVar1 != -0x7ffdfff6) {
        if (iVar1 == -0x7ff8fff2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          AfxThrowMemoryException();
        }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowOleException(iVar1);
      }
      *(uint32_t *)(p0 + 4) = 0x80000000;
      *(uint32_t *)p0 = 0;
    }
    *(uint32_t *)(p0 + 8) = 1;
    __ext_CString_CString((CString *)&local_res8);
    iVar1 = 0;
  }
  else {
    *(uint32_t *)(p0 + 8) = 0;
    __ext_CString_CString((CString *)&local_res8);
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall ParseDateTime(COleDateTime * this, ushort * param_1, ulong param_2, ulong param_3)
// address 180095150
int param_3_368(COleDateTime * p0, uint16_t * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  uint64_t local_res8;
  uint64_t uVar2;
  
                    /* 0x95150  5632   */
  uVar2 = 0xfffffffffffffffe;
  __ext_CString_CString((CString *)&local_res8,p1);
  iVar1 = __ext_Ordinal_94(local_res8,p3,p2,p0,uVar2);
  if (iVar1 < 0) {
    if (iVar1 == -0x7ffdfffb) {
      *(uint64_t *)p0 = 0;
    }
    else {
      if (iVar1 != -0x7ffdfff6) {
        if (iVar1 == -0x7ff8fff2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          AfxThrowMemoryException();
        }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowOleException(iVar1);
      }
      *(uint64_t *)p0 = 0xbff0000000000000;
    }
    *(uint32_t *)(p0 + 8) = 1;
    __ext_CString_CString((CString *)&local_res8);
    iVar1 = 0;
  }
  else {
    *(uint32_t *)(p0 + 8) = 0;
    __ext_CString_CString((CString *)&local_res8);
    iVar1 = 1;
  }
  return iVar1;
}
// void __thiscall PtrOfIndex(COleSafeArray * this, long * param_1, void * * param_2)
// address 180095220
void param_2_1366(COleSafeArray * p0, long * p1, void ** p2) {
  long lVar1;
  
                    /* 0x95220  5727   */
  lVar1 = __ext_Ordinal_148(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall PutElement(COleSafeArray * this, long * param_1, void * param_2)
// address 180095250
void param_2_1367(COleSafeArray * p0, long * p1, void * p2) {
  long lVar1;
  
                    /* 0x95250  5733   */
  lVar1 = __ext_Ordinal_26(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall Redim(COleSafeArray * this, tagSAFEARRAYBOUND * param_1)
// address 180095280
void param_1_1198(COleSafeArray * p0, tagSAFEARRAYBOUND * p1) {
  long lVar1;
  
                    /* 0x95280  5857   */
  lVar1 = __ext_Ordinal_40(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall ResizeOneDim(COleSafeArray * this, ulong param_1)
// address 1800952b0
void param_1_1199(COleSafeArray * p0, uint32_t p1) {
  int iVar1;
  long lVar2;
  uint32_t local_res8 [2];
  
                    /* 0x952b0  6012   */
  iVar1 = __ext_Ordinal_17(*(uint64_t *)(p0 + 8));
  if (iVar1 != 1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  local_res8[1] = 0;
  local_res8[0] = p1;
  lVar2 = __ext_Ordinal_40(*(uint64_t *)(p0 + 8),local_res8);
  __ext_AfxCheckError(lVar2);
  return;
}
// STUBBED: void __thiscall SetCurrency(COleCurrency * this, long param_1, long param_2)
// address 180095320
void param_2_1368(...) { }
// int __thiscall SetDateTime(COleDateTime * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
// address 180095400
int param_6_32(COleDateTime * p0, int p1, int p2, int p3, int p4, int p5, int p6) {
  int iVar1;
  
                    /* 0x95400  6311   */
  iVar1 = __ext__AfxOleDateFromTm((uint16_t)p1,(uint16_t)p2,(uint16_t)p3,(uint16_t)p4,
                            (uint16_t)p5,(uint16_t)p6,(double *)p0);
  *(uint32_t *)(p0 + 8) = (uint32_t)(iVar1 == 0);
  return (uint32_t)(iVar1 == 0);
}
// void __thiscall SetDateTimeSpan(COleDateTimeSpan * this, long param_1, int param_2, int param_3, int param_4)
// address 180095470
void param_4_430(COleDateTimeSpan * p0, long p1, int p2, int p3, int p4) {
                    /* 0x95470  6312   */
  *(uint32_t *)(p0 + 8) = 0;
  *(double *)p0 =
       (double)p2 / __ext____real_4038000000000000 + (double)p1 +
       (double)p3 / __ext____real_4096800000000000 + (double)p4 / __ext____real_40f5180000000000;
  return;
}
// void __thiscall SetString(COleVariant * this, ushort * param_1, ushort param_2)
// address 1800954d0
void param_2_1369(COleVariant * p0, uint16_t * p1, uint16_t p2) {
  int64_t lVar1;
  
                    /* 0x954d0  6560   */
  __ext_Ordinal_9();
  *(uint64_t *)(p0 + 8) = 0;
  *(uint16_t *)p0 = 8;
  if (p1 != (uint16_t *)0x0) {
    lVar1 = __ext_Ordinal_2(p1);
    *(int64_t *)(p0 + 8) = lVar1;
    if (lVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
  }
  return;
}
// void __thiscall UnaccessData(COleSafeArray * this)
// address 180095530
void self_1313(COleSafeArray * p0) {
  long lVar1;
  
                    /* 0x95530  6714   */
  lVar1 = __ext_Ordinal_24(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// void __thiscall Unlock(COleSafeArray * this)
// address 180095560
void self_1314(COleSafeArray * p0) {
  long lVar1;
  
                    /* 0x95560  6730   */
  lVar1 = __ext_Ordinal_22(*(uint64_t *)(p0 + 8));
  __ext_AfxCheckError(lVar1);
  return;
}
// STUBBED: int __cdecl _AfxCompareSafeArrays(tagSAFEARRAY * param_1, tagSAFEARRAY * param_2)
// address 180095588
int param_2_1370(...) { return {}; }
// void __cdecl _AfxCopyBinaryData(tagSAFEARRAY * param_1, void * param_2, ulong param_3)
// address 1800959b4
void param_3_369(tagSAFEARRAY * p0, void * p1, uint32_t p2) {
  long lVar1;
  void *local_res20;
  
  lVar1 = __ext_Ordinal_23(p0,&local_res20);
  __ext_AfxCheckError(lVar1);
  __ext_memcpy(local_res20,p1,(uint64_t)p2);
  lVar1 = __ext_Ordinal_24(p0);
  __ext_AfxCheckError(lVar1);
  return;
}
// void __cdecl _AfxCreateOneDimArray(tagVARIANT * param_1, ulong param_2)
// address 180095a24
void param_2_1372(tagVARIANT * p0, uint32_t p1) {
  int iVar1;
  long lVar2;
  int64_t lVar3;
  uint32_t uVar4;
  uint32_t local_res8 [4];
  int local_res18 [2];
  uint32_t local_res20;
  int local_res24;
  
  if ((*(short *)p0 != 0x2011) ||
     (iVar1 = __ext_Ordinal_17(*(uint64_t *)(p0 + 8)), iVar1 != 1)) {
    __ext_Ordinal_9(p0);
    *(uint16_t *)p0 = 0x2011;
    local_res8[1] = 0;
    local_res8[0] = p1;
    lVar3 = __ext_Ordinal_15(0x11,1,local_res8);
    *(int64_t *)(p0 + 8) = lVar3;
    if (lVar3 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowMemoryException();
    }
    return;
  }
  lVar2 = __ext_Ordinal_20(*(uint64_t *)(p0 + 8),1,local_res18);
  __ext_AfxCheckError(lVar2);
  lVar2 = __ext_Ordinal_19(*(uint64_t *)(p0 + 8),1,local_res8);
  __ext_AfxCheckError(lVar2);
  uVar4 = 0;
  if (-1 < (int)(local_res8[0] - local_res18[0])) {
    uVar4 = local_res8[0] - local_res18[0];
  }
  if (uVar4 == p1) {
    return;
  }
  local_res24 = local_res18[0];
  local_res20 = p1;
  lVar2 = __ext_Ordinal_40(*(uint64_t *)(p0 + 8),&local_res20);
  __ext_AfxCheckError(lVar2);
  return;
}
// double __cdecl _AfxDateFromDouble(double param_1)
// address 180095b24
double param_1_1200(double p0) {
  double dVar1;
  
  if (p0 < __ext____real_0000000000000000) {
    dVar1 = __ext_floor(p0);
    p0 = (dVar1 - p0) + dVar1;
  }
  return p0;
}
// double __cdecl _AfxDoubleFromDate(double param_1)
// address 180095b60
double param_1_1201(double p0) {
  double dVar1;
  
  if (p0 < __ext____real_0000000000000000) {
    dVar1 = __ext_ceil(p0);
    p0 = dVar1 - (p0 - dVar1);
  }
  return p0;
}
// int __cdecl _AfxOleDateFromTm(ushort param_1, ushort param_2, ushort param_3, ushort param_4, ushort param_5, ushort param_6, double * param_7)
// address 180095b94
int param_7_27(uint16_t p0, uint16_t p1, uint16_t p2, uint16_t p3, uint16_t p4, uint16_t p5, double * p6) {
  uint32_t uVar1;
  uint8_t bVar2;
  uint8_t bVar3;
  int iVar4;
  uint32_t uVar5;
  double dVar6;
  
  uVar1 = (uint32_t)p2;
  if (9999 < p0) {
    return 0;
  }
  if (0xb < (uint16_t)(p1 - 1)) {
    return 0;
  }
  uVar5 = (uint32_t)p0;
  if (((p0 & 3) == 0) && ((uVar5 != (p0 / 100) * 100 || (uVar5 == (p0 / 400) * 400)))
     ) {
    bVar2 = true;
    bVar3 = true;
    if ((uVar1 == 0x1d) && (p1 == 2)) {
      iVar4 = 1;
      goto LAB_180095c2c;
    }
  }
  else {
    bVar3 = false;
  }
  bVar2 = bVar3;
  iVar4 = 0;
  if (p2 == 0) {
    return 0;
  }
LAB_180095c2c:
  if (((((*(int *)((int64_t)__mk_addr_of(__ext__afxMonthDays) + (uint64_t)p1 * 4) -
         *(int *)("COleChangeSourceDialog" + (uint64_t)p1 * 4 + 0x14)) + iVar4 < (int)uVar1)
       || (0x17 < p3)) || (0x3b < p4)) || (0x3b < p5)) {
    return 0;
  }
  iVar4 = uVar5 * 0x16d +
          (uint32_t)(p0 >> 2) + *(int *)("COleChangeSourceDialog" + (uint64_t)p1 * 4 + 0x14)
          + (p0 / 400 - p0 / 100) + uVar1;
  if ((p1 < 3) && (bVar2)) {
    iVar4 = iVar4 + -1;
  }
  dVar6 = (double)(((uint32_t)p3 * 0x3c + (uint32_t)p4) * 0x3c + (uint32_t)p5) /
          __ext____real_40f5180000000000;
  if (iVar4 + -0xa96c7 < 0) {
    dVar6 = (double)CONCAT44((uint32_t)((uint64_t)dVar6 >> 0x20) ^ __ext__UNK_18011eee4,
                             SUB84(dVar6,0) ^ __ext____xmm_80000000000000008000000000000000);
  }
  *p6 = (double)(iVar4 + -0xa96c7) + dVar6;
  return 1;
}
// STUBBED: int __cdecl _AfxTmFromOleDate(double param_1, tm * param_2)
// address 180095d18
int param_2_1373(...) { return {}; }
// undefined __thiscall COleVariant(COleVariant * this, _ITEMIDLIST * param_1)
// address 180095fa0
COleVariant * param_1_1202(COleVariant * p0, uint8_t * p1) {
  uint16_t uVar1;
  int64_t lVar2;
  uint8_t *__ext_p_Var3;
  int iVar4;
  
                    /* 0x95fa0  521   */
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  if (p1 != (uint8_t *)0x0) {
    iVar4 = 0;
    __ext_p_Var3 = p1;
    while( true ) {
      uVar1 = *(uint16_t *)__ext_p_Var3;
      if (uVar1 == 0) break;
      iVar4 = iVar4 + (uint32_t)uVar1;
      __ext_p_Var3 = __ext_p_Var3 + (uint32_t)uVar1;
    }
    lVar2 = __ext_Ordinal_411(0x11,0,iVar4 + 3U);
    if (lVar2 != 0) {
      __ext_memcpy(*(void **)(lVar2 + 0x10),p1,(uint64_t)(iVar4 + 3U));
      *(int64_t *)(p0 + 8) = lVar2;
      *(uint16_t *)p0 = 0x2011;
    }
  }
  return p0;
}
// void __thiscall ~CDocItem(CDocItem * this)
// address 180096050
void self_1315(CDocItem * p0) {
                    /* 0x96050  855   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CDocItem * this, uint param_1)
// address 1800960b0
void * param_1_1203(CDocItem * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleDocument * this, uint param_1)
// address 180096100
void * param_1_1204(COleDocument * p0, uint32_t p1) {
  ~COleDocument(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// CObject * __cdecl CreateObject(void)
// address 180096140
CObject * CDocItem_CreateObject(void) {
  CDocItem *self;
  CObject *__ext_pCVar1;
  
                    /* 0x96140  2216   */
  self = __ext_operator_new(0x48);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CDocItem *)0x0) {
    __ext_pCVar1 = (CObject *)CDocItem(self);
  }
  return __ext_pCVar1;
}
// CFrameWnd * __thiscall GetFirstFrame(COleDocument * this)
// address 180096190
CFrameWnd * self_1316(COleDocument * p0) {
  CWnd *__ext_this_00;
  CFrameWnd *__ext_pCVar1;
  uint64_t local_res8 [4];
  
                    /* 0x96190  3281   */
  local_res8[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
  __ext_pCVar1 = (CFrameWnd *)0x0;
  if (__ext_this_00 != (CWnd *)0x0) {
    __ext_pCVar1 = __ext_CWnd_GetParentFrame(__ext_this_00);
  }
  return __ext_pCVar1;
}
// COleServerItem * __thiscall GetNextServerItem(COleDocument * this, __POSITION * * param_1)
// address 1800961e0
COleServerItem * param_1_1205(COleDocument * p0, uint8_t ** p1) {
  CDocItem *__ext_pCVar1;
  
                    /* 0x961e0  3600   */
  __ext_pCVar1 = __ext_GetNextItemOfKind(p0,p1,(CRuntimeClass *)__mk_addr_of(__ext_COleServerItem_classCOleServerItem));
  return (COleServerItem *)__ext_pCVar1;
}
// int __thiscall HasBlankItems(COleDocument * this)
// address 180096200
int self_1317(COleDocument * p0) {
  int iVar1;
  uint64_t uVar2;
  int64_t local_res8 [4];
  
                    /* 0x96200  4154   */
  local_res8[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (local_res8[0] == 0) {
      return 0;
    }
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2);
  } while (iVar1 == 0);
  return 1;
}
// void __thiscall LoadFromStorage(COleDocument * this)
// address 180096280
void self_1318(COleDocument * p0) {
  int iVar1;
  uint32_t uVar2;
  CFileException local_e8 [16];
  int local_d8;
  long local_d4;
  COleStreamFile local_c8 [48];
  uint64_t local_98;
  COleDocument *local_88;
  uint32_t local_80;
  uint64_t local_58;
  
                    /* 0x96280  4467   */
  local_98 = 0xfffffffffffffffe;
  __ext_COleStreamFile_COleStreamFile(local_c8,(IStream *)0x0);
  __ext_CFileException_CFileException(local_e8,0,-1,(uint16_t *)0x0);
  iVar1 = __ext_COleStreamFile_OpenStream
                    (local_c8,*(IStorage **)(p0 + 0xe8),(uint16_t *)L"Contents",0x10,local_e8);
  if (iVar1 == 0) {
    iVar1 = __ext_COleStreamFile_CreateStream
                      (local_c8,*(IStorage **)(p0 + 0xe8),(uint16_t *)L"Contents",0x1010,local_e8);
    if (iVar1 == 0) {
      if (local_d8 == 2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowArchiveException(7,(uint16_t *)0x0);
      }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowFileException(local_d8,local_d4,(uint16_t *)0x0);
    }
  }
  __ext_CArchive_CArchive((CArchive *)&local_88,(CFile *)local_c8,3,0x1000,(void *)0x0);
  local_80 = 0;
  local_88 = p0;
  uVar2 = __ext_COleStreamFile_GetLength(local_c8);
  if (uVar2 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_88);
  }
  __ext_CArchive_Flush((CArchive *)&local_88);
  local_58 = 0;
  __ext_COleStreamFile_Close(local_c8);
  __ext_CArchive_CArchive((CArchive *)&local_88);
  __ext_CFileException_CFileException(local_e8);
  __ext_COleStreamFile_COleStreamFile(local_c8);
  return;
}
// void __thiscall PreCloseFrame(COleDocument * this, CFrameWnd * param_1)
// address 180096440
void param_1_1206(COleDocument * p0, CFrameWnd * p1) {
  uint32_t uVar1;
  COleClientItem *__ext_this_00;
  uint8_t bVar2;
  
                    /* 0x96440  5666   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p1);
  bVar2 = (uVar1 >> 0x1c & 1) != 0;
  if (bVar2) {
    __ext_SendMessageW(*(void * *)(p1 + 0x40),0xb,0,0);
  }
  __ext_this_00 = (COleClientItem *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  if (__ext_this_00 != (COleClientItem *)0x0) {
    __ext_COleClientItem_Deactivate(__ext_this_00);
    __ext_COleClientItem_Close(__ext_this_00,1);
  }
  if (bVar2) {
    __ext_SendMessageW(*(void * *)(p1 + 0x40),0xb,1,0);
  }
  return;
}
// STUBBED: int __thiscall SaveModified(COleDocument * this)
// address 1800964f0
int self_1319(...) { return {}; }
// void __thiscall Serialize(CDocItem * this, CArchive * param_1)
// address 180096630
void param_1_1207(CDocItem * p0, CArchive * p1) {
                    /* 0x96630  6164   */
  if ((((uint8_t)p1[0x20] & 1) != 0) && (*(int64_t *)(p0 + 0x40) == 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p1,p0);
  }
  return;
}
// STUBBED: void __thiscall Serialize(COleDocument * this, CArchive * param_1)
// address 180096670
void param_1_1208(...) { }
// void __thiscall UpdateModifiedFlag(COleDocument * this)
// address 1800967a0
void self_1320(COleDocument * p0) {
  int iVar1;
  CDocItem *__ext_this_00;
  uint8_t *local_res8 [4];
  
                    /* 0x967a0  6777   */
  local_res8[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    __ext_this_00 = __ext_GetNextItemOfKind(p0,local_res8,
                                (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_this_00 == (CDocItem *)0x0) {
      return;
    }
    iVar1 = __ext_COleClientItem_IsModified((COleClientItem *)__ext_this_00);
  } while (iVar1 == 0);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  return;
}
// int __thiscall ApplyPrintDevice(COleDocument * this, tagDVTARGETDEVICE * param_1)
// address 180096810
int param_1_1209(COleDocument * p0, tagDVTARGETDEVICE * p1) {
  tagDVTARGETDEVICE *__ext_ptVar1;
  CDocItem *__ext_this_00;
  uint8_t *local_res10 [3];
  
                    /* 0x96810  1633   */
  __ext_ptVar1 = (tagDVTARGETDEVICE *)0x0;
  if ((p1 != (tagDVTARGETDEVICE *)0x0) &&
     (__ext_ptVar1 = __ext__AfxOleCopyTargetDevice(p1), __ext_ptVar1 == (tagDVTARGETDEVICE *)0x0)) {
    return 0;
  }
  __ext_CoTaskMemFree(*(void * *)(p0 + 0xf8));
  *(tagDVTARGETDEVICE **)(p0 + 0xf8) = __ext_ptVar1;
  local_res10[0] = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  while (__ext_this_00 = __ext_GetNextItemOfKind(p0,local_res10,
                                     (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem)),
        __ext_this_00 != (CDocItem *)0x0) {
    __ext_COleClientItem_SetPrintDevice((COleClientItem *)__ext_this_00,__ext_ptVar1);
  }
  return 1;
}
// int __thiscall ApplyPrintDevice(COleDocument * this, tagPDW * param_1)
// address 1800968b0
int param_1_1210(COleDocument * p0, tagPDW * p1) {
  int iVar1;
  tagDVTARGETDEVICE *__ext_pv;
  
                    /* 0x968b0  1634   */
  __ext_pv = (tagDVTARGETDEVICE *)0x0;
  if (p1 != (tagPDW *)0x0) {
    __ext_pv = __ext__AfxOleCreateTargetDevice(p1);
  }
  iVar1 = __ext_ApplyPrintDevice(p0,__ext_pv);
  __ext_CoTaskMemFree(__ext_pv);
  return iVar1;
}
// undefined __thiscall COleDropSource(COleDropSource * this)
// address 180096900
COleDropSource * self_1321(COleDropSource * p0) {
                    /* 0x96900  484   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x40) = __ext_XDropSource_vftable;
  *(uint32_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x5c) = 0;
  *(uint32_t *)(p0 + 0x60) = 0;
  __ext_AfxLockGlobals(3);
  if (__ext_DAT_18014f198 == 0) {
    __ext_nDragMinDist = __ext_GetProfileIntW(L"windows",L"DragMinDist",2);
    __ext_nDragDelay = __ext_GetProfileIntW(L"windows",L"DragDelay",200);
    __ext_DAT_18014f198 = 1;
  }
  __ext_AfxUnlockGlobals(3);
  return p0;
}
// undefined __thiscall XDropSource(XDropSource * this)
// address 1800969c0
XDropSource * self_1322(XDropSource * p0) {
                    /* 0x969c0  741   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleDropSource(COleDropSource * this)
// address 1800969e0
void self_1323(COleDropSource * p0) {
  *(uint8_t ***)p0 = __ext_CCmdTarget_vftable;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// ulong __thiscall AddRef(XDropSource * this)
// address 1800969f0
uint32_t self_1324(XDropSource * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x40));
  return uVar1;
}
// STUBBED: ulong __thiscall DoDragDrop(COleDataSource * this, ulong param_1, tagRECT * param_2, COleDropSource * param_3)
// address 180096a00
uint32_t param_3_370(...) { return {}; }
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleDropSource * this)
// address 180096b90
AFX_INTERFACEMAP * self_1325(COleDropSource * p0) {
                    /* 0x96b90  3379   */
  return __mk_addr_of(__ext_interfaceMap);
}
// long __thiscall GiveFeedback(COleDropSource * this, ulong param_1)
// address 180096ba0
long param_1_1211(COleDropSource * p0, uint32_t p1) {
                    /* 0x96ba0  4135   */
  return -(uint32_t)(*(int *)(p0 + 0x58) != 0) & 0x40102;
}
// long __thiscall GiveFeedback(XDropSource * this, ulong param_1)
// address 180096bc0
long param_1_1212(XDropSource * p0, uint32_t p1) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x96bc0  4136   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -8));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x40,p1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// int __thiscall OnBeginDrag(COleDropSource * this, CWnd * param_1)
// address 180096c20
int param_1_1213(COleDropSource * p0, CWnd * p1) {
  int16_t __ext_SVar1;
  uint32_t __ext_DVar2;
  uint8_t __ext_BVar3;
  uint32_t __ext_DVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  tagMSG local_38;
  
                    /* 0x96c20  4709   */
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x60) = 0;
  __ext_SVar1 = __ext_GetKeyState(1);
  if (__ext_SVar1 < 0) {
    *(uint32_t *)(p0 + 0x60) = *(uint32_t *)(p0 + 0x60) | 1;
    *(uint32_t *)(p0 + 0x5c) = *(uint32_t *)(p0 + 0x5c) | 2;
  }
  else {
    __ext_SVar1 = __ext_GetKeyState(2);
    if (__ext_SVar1 < 0) {
      *(uint32_t *)(p0 + 0x60) = *(uint32_t *)(p0 + 0x60) | 2;
      *(uint32_t *)(p0 + 0x5c) = *(uint32_t *)(p0 + 0x5c) | 1;
    }
  }
  __ext_DVar2 = __ext_GetTickCount();
  __ext_pHVar5 = __ext_SetCapture(*(void * *)(p1 + 0x40));
  __ext_CWnd_FromHandle(__ext_pHVar5);
  while (*(int *)(p0 + 0x58) == 0) {
    __ext_pHVar5 = __ext_GetCapture();
    __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
    if (__ext_pCVar6 != p1) break;
    __ext_BVar3 = __ext_PeekMessageW(&local_38,(void *)0x0,0x200,0x209,1);
    if (__ext_BVar3 == 0) {
      __ext_BVar3 = __ext_PeekMessageW(&local_38,(void *)0x0,0x100,0x108,1);
      if (__ext_BVar3 != 0) goto LAB_180096d19;
    }
    else {
LAB_180096d19:
      if ((((local_38.message != 0x203) && (0x200 < local_38.message)) && (local_38.message < 0x206)
          ) || ((local_38.message == 0x100 && (local_38.wParam == 0x1b)))) break;
      __ext_BVar3 = __ext_PtInRect((RECT *)(p0 + 0x48),local_38.pt);
      *(uint32_t *)(p0 + 0x58) = (uint32_t)(__ext_BVar3 == 0);
    }
    __ext_DVar4 = __ext_GetTickCount();
    if (__ext_nDragDelay < __ext_DVar4 - __ext_DVar2) {
      *(uint32_t *)(p0 + 0x58) = 1;
    }
  }
  __ext_ReleaseCapture();
  return *(int *)(p0 + 0x58);
}
// long __thiscall QueryContinueDrag(COleDropSource * this, int param_1, ulong param_2)
// address 180096dc0
long param_2_1382(COleDropSource * p0, int p1, uint32_t p2) {
                    /* 0x96dc0  5768   */
  if ((p1 != 0) || ((*(uint32_t *)(p0 + 0x5c) & p2) != 0)) {
    *(uint32_t *)(p0 + 0x58) = 0;
    return 0x40101;
  }
  if ((*(uint32_t *)(p0 + 0x60) & p2) == 0) {
    return 0x40101 - (uint32_t)(*(int *)(p0 + 0x58) != 0);
  }
  return 0;
}
// long __thiscall QueryContinueDrag(XDropSource * this, int param_1, ulong param_2)
// address 180096e00
long param_2_1383(XDropSource * p0, int p1, uint32_t p2) {
  long lVar1;
  
                    /* 0x96e00  5769   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall QueryInterface(XDropSource * this, _GUID * param_1, void * * param_2)
// address 180096e20
long param_2_1384(XDropSource * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x40),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XDropSource * this)
// address 180096e30
uint32_t self_1326(XDropSource * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x40));
  return uVar1;
}
// undefined __thiscall COleDropTarget(COleDropTarget * this)
// address 180096e40
COleDropTarget * self_1327(COleDropTarget * p0) {
                    /* 0x96e40  485   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x60) = __ext_XDropTarget_vftable;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint32_t *)(p0 + 0x50) = 0xffff;
  __ext_AfxLockGlobals(4);
  if (__ext_DAT_18014f19c == 0) {
    __ext_nScrollInset = __ext_GetProfileIntW(L"windows",L"DragScrollInset",0xb);
    __ext_nScrollDelay = __ext_GetProfileIntW(L"windows",L"DragScrollDelay",0x32);
    __ext_nScrollInterval = __ext_GetProfileIntW(L"windows",L"DragScrollInterval",0x32);
    __ext_DAT_18014f19c = 1;
  }
  __ext_AfxUnlockGlobals(4);
  return p0;
}
// undefined __thiscall XDropTarget(XDropTarget * this)
// address 180096f20
XDropTarget * self_1328(XDropTarget * p0) {
                    /* 0x96f20  742   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleDropTarget(COleDropTarget * this)
// address 180096f40
void self_1329(COleDropTarget * p0) {
                    /* 0x96f40  963   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_Revoke(p0);
  }
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// long __thiscall DragEnter(XDropTarget * this, IDataObject * param_1, ulong param_2, _POINTL param_3, ulong * param_4)
// address 180096f80
long param_4_431(XDropTarget * p0, IDataObject * p1, uint32_t p2, uint8_t p3, uint32_t * p4) {
  uint32_t uVar1;
  CWnd *__ext_pCVar2;
  uint8_t local_res10;
  uint64_t local_58;
  int64_t local_50;
  IDataObject *local_48;
  uint64_t local_40;
  uint32_t local_38;
  uint32_t local_34;
  
                    /* 0x96f80  2566   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_58,*(AFX_MODULE_STATE **)(p0 + -0x28));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  __ext__AfxRelease((IUnknown **)(p0 + -0x18));
  *(IDataObject **)(p0 + -0x18) = p1;
  __ext_pCVar2 = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + -0x20));
  local_res10 = p3;
  __ext_ScreenToClient(*(void * *)(__ext_pCVar2 + 0x40),(LPPOINT)&local_res10);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x60,__ext_pCVar2,p2,local_res10);
  if (-1 < (int)uVar1) {
    local_40 = 0;
    local_48 = (IDataObject *)0x0;
    local_34 = 1;
    local_38 = 0;
    __ext_COleDataObject_Release((COleDataObject *)&local_48);
    local_34 = 0;
    local_48 = p1;
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0 + -0x60,__ext_pCVar2,&local_48,p2,local_res10);
    __ext_COleDataObject_COleDataObject((COleDataObject *)&local_48);
  }
  uVar1 = __ext__AfxFilterDropEffect(uVar1,*p4);
  *p4 = uVar1;
  *(uint64_t *)(local_50 + 8) = local_58;
  return 0;
}
// long __thiscall DragLeave(XDropTarget * this)
// address 180097130
long self_1330(XDropTarget * p0) {
  uint64_t uVar1;
  CWnd *__ext_pCVar2;
  uint64_t local_38;
  int64_t local_30;
  uint64_t local_28;
  uint64_t local_20;
  uint32_t local_18;
  uint32_t local_14;
  
                    /* 0x97130  2568   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_38,*(AFX_MODULE_STATE **)(p0 + -0x28));
  __ext_pCVar2 = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + -0x20));
  local_20 = 0;
  local_28 = 0;
  local_18 = 0;
  uVar1 = *(uint64_t *)(p0 + -0x18);
  *(uint32_t *)(p0 + -0x10) = 0xffff;
  local_14 = 1;
  __ext_COleDataObject_Release((COleDataObject *)&local_28);
  local_14 = 0;
  local_28 = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x60,__ext_pCVar2);
  __ext__AfxRelease((IUnknown **)(p0 + -0x18));
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_28);
  *(uint64_t *)(local_30 + 8) = local_38;
  return 0;
}
// long __thiscall DragOver(XDropTarget * this, ulong param_1, _POINTL param_2, ulong * param_3)
// address 180097200
long param_3_371(XDropTarget * p0, uint32_t p1, uint8_t p2, uint32_t * p3) {
  uint64_t uVar1;
  uint32_t uVar2;
  CWnd *__ext_pCVar3;
  uint8_t local_58;
  uint64_t local_50;
  uint64_t local_40;
  int64_t local_38;
  uint64_t local_30;
  uint64_t local_28;
  uint32_t local_20;
  uint32_t local_1c;
  
                    /* 0x97200  2569   */
  local_50 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + -0x28));
  __ext_pCVar3 = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + -0x20));
  local_58 = p2;
  __ext_ScreenToClient(*(void * *)(__ext_pCVar3 + 0x40),(LPPOINT)&local_58);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x60,__ext_pCVar3,p1,local_58);
  if (-1 < (int)uVar2) {
    local_28 = 0;
    local_30 = 0;
    local_1c = 1;
    local_20 = 0;
    uVar1 = *(uint64_t *)(p0 + -0x18);
    __ext_COleDataObject_Release((COleDataObject *)&local_30);
    local_1c = 0;
    local_30 = uVar1;
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x60,__ext_pCVar3,&local_30,p1,local_58);
    __ext_COleDataObject_COleDataObject((COleDataObject *)&local_30);
  }
  uVar2 = __ext__AfxFilterDropEffect(uVar2,*p3);
  *p3 = uVar2;
  *(uint64_t *)(local_38 + 8) = local_40;
  return 0;
}
// long __thiscall Drop(XDropTarget * this, IDataObject * param_1, ulong param_2, _POINTL param_3, ulong * param_4)
// address 180097380
long param_4_432(XDropTarget * p0, IDataObject * p1, uint32_t p2, uint8_t p3, uint32_t * p4) {
  XDropTarget *__ext_pXVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  CWnd *__ext_pCVar5;
  uint8_t local_58;
  uint64_t local_50;
  uint64_t local_40;
  int64_t local_38;
  IDataObject *local_30;
  uint64_t local_28;
  uint32_t local_20;
  uint32_t local_1c;
  
                    /* 0x97380  2606   */
  local_50 = 0xfffffffffffffffe;
  __ext_pXVar1 = p0 + -0x60;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_40,*(AFX_MODULE_STATE **)(p0 + -0x28));
  *(uint32_t *)(p0 + -0x10) = 0xffff;
  __ext_pCVar5 = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + -0x20));
  local_28 = 0;
  local_30 = (IDataObject *)0x0;
  local_1c = 1;
  local_20 = 0;
  __ext_COleDataObject_Release((COleDataObject *)&local_30);
  local_1c = 0;
  local_58 = p3;
  local_30 = p1;
  __ext_ScreenToClient(*(void * *)(__ext_pCVar5 + 0x40),(LPPOINT)&local_58);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1,__ext_pCVar5,&local_30,p2,local_58);
  uVar3 = *p4;
  uVar2 = __ext__AfxFilterDropEffect(uVar2,uVar3);
  uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1,__ext_pCVar5,&local_30,uVar2,uVar3,local_58);
  if (uVar3 == 0xffffffff) {
    if (uVar2 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1,__ext_pCVar5);
    }
    else {
      iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1,__ext_pCVar5,&local_30,uVar2,local_58);
      if (iVar4 == 0) {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = uVar3;
  }
  __ext__AfxRelease((IUnknown **)(p0 + -0x18));
  *p4 = uVar2;
  __ext_COleDataObject_COleDataObject((COleDataObject *)&local_30);
  *(uint64_t *)(local_38 + 8) = local_40;
  return 0;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleDropTarget * this)
// address 180097580
AFX_INTERFACEMAP * self_1331(COleDropTarget * p0) {
                    /* 0x97580  3380   */
  return __mk_addr_of(__ext_interfaceMap);
}
// ulong __thiscall OnDragEnter(COleDropTarget * this, CWnd * param_1, COleDataObject * param_2, ulong param_3, CPoint param_4)
// address 180097590
uint32_t param_5_71(uint64_t p0, CObject * p1, uint64_t p2, uint32_t p3, uint64_t p4) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x97590  4878   */
  iVar1 = __ext_CObject_IsKindOf(p1,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3,p4);
  }
  return uVar2;
}
// void __thiscall OnDragLeave(COleDropTarget * this, CWnd * param_1)
// address 1800975f0
void param_1_1214(COleDropTarget * p0, CWnd * p1) {
  int iVar1;
  
                    /* 0x975f0  4880   */
  iVar1 = __ext_CObject_IsKindOf((CObject *)p1,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  return;
}
// ulong __thiscall OnDragOver(COleDropTarget * this, CWnd * param_1, COleDataObject * param_2, ulong param_3, CPoint param_4)
// address 180097630
uint32_t param_5_72(uint64_t p0, CObject * p1, uint64_t p2, uint32_t p3, uint64_t p4) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x97630  4883   */
  iVar1 = __ext_CObject_IsKindOf(p1,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3,p4);
  }
  return uVar2;
}
// ulong __thiscall OnDragScroll(COleDropTarget * this, CWnd * param_1, ulong param_2, CPoint param_3)
// address 180097690
uint32_t param_4_433(COleDropTarget * p0, CObject * p1, uint32_t p2, POINT p3) {
  uint64_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t __ext_BVar4;
  uint32_t __ext_DVar5;
  CSplitterWnd *__ext_pCVar6;
  uint32_t __ext_DVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int __ext_iStackX_24;
  uint8_t __ext_auStack_b8 [32];
  POINT local_98;
  uint64_t local_88;
  uint64_t local_80;
  uint32_t local_78;
  uint32_t local_74;
  uint64_t local_70;
  tagRECT local_68;
  tagRECT local_58;
  uint64_t local_48;
  
                    /* 0x97690  4885   */
  local_70 = 0xfffffffffffffffe;
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  iVar2 = __ext_CObject_IsKindOf(p1,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
  if (iVar2 != 0) {
    uVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3);
    if (uVar3 != 0x80000000) {
      return uVar3;
    }
    __ext_GetClientRect(*(void * *)(p1 + 0x40),&local_58);
    local_68.left = local_58.left;
    local_68.top = local_58.top;
    local_68.right = local_58.right;
    local_68.bottom = local_58.bottom;
    uVar9 = 0xffff;
    __ext_InflateRect(&local_68,-__ext_nScrollInset,-__ext_nScrollInset);
    __ext_pCVar6 = (CSplitterWnd *)0x0;
    __ext_BVar4 = __ext_PtInRect(&local_58,p3);
    if ((__ext_BVar4 != 0) && (__ext_BVar4 = __ext_PtInRect(&local_68,p3), __ext_BVar4 == 0)) {
      if (p3.x < local_68.left) {
        uVar9 = 0xff00;
      }
      else {
        uVar9 = 0xffff;
        if (local_68.right <= p3.x) {
          uVar9 = 0xff01;
        }
      }
      __ext_iStackX_24 = p3.y;
      if (__ext_iStackX_24 < local_68.top) {
        uVar9 = uVar9 & 0xff;
      }
      else if (local_68.bottom <= __ext_iStackX_24) {
        uVar9 = uVar9 & 0xff | 0x100;
      }
      __ext_pCVar6 = __ext_CView_GetParentSplitter((CWnd *)p1,0);
      if (__ext_pCVar6 == (CSplitterWnd *)0x0) {
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar9,0,0);
      }
      else {
        iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,p1,uVar9);
      }
      if (iVar2 == 0) {
        uVar9 = 0xffff;
      }
    }
    if (uVar9 != 0xffff) {
      __ext_DVar5 = __ext_GetTickCount();
      uVar8 = *(uint32_t *)(p0 + 0x50);
      if (uVar9 == uVar8) {
        __ext_DVar7 = *(uint32_t *)(p0 + 0x54);
      }
      else {
        *(uint32_t *)(p0 + 0x54) = __ext_DVar5;
        *(uint32_t *)(p0 + 0x58) = __ext_nScrollDelay;
        __ext_DVar7 = __ext_DVar5;
      }
      if (*(uint32_t *)(p0 + 0x58) < __ext_DVar5 - __ext_DVar7) {
        if (__ext_pCVar6 == (CSplitterWnd *)0x0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar9,0,1);
        }
        else {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,p1,uVar9);
        }
        *(uint32_t *)(p0 + 0x54) = __ext_DVar5;
        *(uint32_t *)(p0 + 0x58) = __ext_nScrollInterval;
        uVar8 = *(uint32_t *)(p0 + 0x50);
      }
      if (uVar8 == 0xffff) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
      }
      *(uint32_t *)(p0 + 0x50) = uVar9;
      if (((uint8_t)p2 & 0xc) == 0xc) {
        return 0x80000004;
      }
      if ((p2 & 8) == 0) {
        return 0x80000002;
      }
      return 0x80000001;
    }
    if (*(int *)(p0 + 0x50) != 0xffff) {
      local_80 = 0;
      local_88 = 0;
      local_74 = 1;
      local_78 = 0;
      uVar1 = *(uint64_t *)(p0 + 0x48);
      __ext_COleDataObject_Release((COleDataObject *)&local_88);
      local_74 = 0;
      local_98 = p3;
      local_88 = uVar1;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,&local_88,p2);
      *(uint32_t *)(p0 + 0x50) = 0xffff;
      __ext_COleDataObject_COleDataObject((COleDataObject *)&local_88);
    }
  }
  return 0;
}
// int __thiscall OnDrop(COleDropTarget * this, CWnd * param_1, COleDataObject * param_2, ulong param_3, CPoint param_4)
// address 180097970
int param_5_73(uint64_t p0, CObject * p1, uint64_t p2, uint32_t p3, uint64_t p4) {
  int iVar1;
  int iVar2;
  
                    /* 0x97970  4898   */
  iVar1 = __ext_CObject_IsKindOf(p1,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3,p4);
  }
  return iVar2;
}
// ulong __thiscall OnDropEx(COleDropTarget * this, CWnd * param_1, COleDataObject * param_2, ulong param_3, ulong param_4, CPoint param_5)
// address 1800979d0
uint32_t param_6_33(uint64_t p0, CObject * p1, uint64_t p2, uint32_t p3, uint32_t p4, uint64_t p5) {
  int iVar1;
  uint32_t uVar2;
  
                    /* 0x979d0  4900   */
  iVar1 = __ext_CObject_IsKindOf(p1,(CRuntimeClass *)__mk_addr_of(__ext_CView_classCView));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p2,p3,p4,p5);
  }
  return uVar2;
}
// long __thiscall QueryInterface(XDropTarget * this, _GUID * param_1, void * * param_2)
// address 180097a40
long param_2_1395(XDropTarget * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x60),p1,p2);
  return uVar1;
}
// int __thiscall Register(COleDropTarget * this, CWnd * param_1)
// address 180097a50
int param_1_1215(COleDropTarget * p0, CWnd * p1) {
  int32_t __ext_HVar1;
  IUnknown *__ext_pUnk;
  LPDROPTARGET __ext_pDropTarget;
  
                    /* 0x97a50  5865   */
  __ext_pUnk = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IUnknown));
  if ((__ext_pUnk != (IUnknown *)0x0) && (__ext_HVar1 = __ext_CoLockObjectExternal(__ext_pUnk,1,0), __ext_HVar1 == 0)) {
    __ext_pDropTarget = (LPDROPTARGET)__ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IDropTarget));
    __ext_HVar1 = __ext_RegisterDragDrop(*(void * *)(p1 + 0x40),__ext_pDropTarget);
    if (__ext_HVar1 == 0) {
      *(uint64_t *)(p0 + 0x40) = *(uint64_t *)(p1 + 0x40);
      *(COleDropTarget **)(p1 + 0x68) = p0;
      return 1;
    }
    __ext_CoLockObjectExternal(__ext_pUnk,0,0);
  }
  return 0;
}
// ulong __thiscall Release(XMessageFilter * this)
// address 180097b00
uint32_t self_1332(XMessageFilter * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x60));
  return uVar1;
}
// void __thiscall Revoke(COleDropTarget * this)
// address 180097b10
void self_1333(COleDropTarget * p0) {
  IUnknown *__ext_pUnk;
  CWnd *__ext_pCVar1;
  
                    /* 0x97b10  6023   */
  if (*(void * *)(p0 + 0x40) != (void *)0x0) {
    __ext_RevokeDragDrop(*(void * *)(p0 + 0x40));
    __ext_pUnk = __ext_CCmdTarget_GetInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IUnknown));
    __ext_CoLockObjectExternal(__ext_pUnk,0,1);
    __ext_pCVar1 = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + 0x40));
    *(uint64_t *)(__ext_pCVar1 + 0x68) = 0;
    *(uint64_t *)(p0 + 0x40) = 0;
  }
  return;
}
// ulong __cdecl _AfxFilterDropEffect(ulong param_1, ulong param_2)
// address 180097b74
uint32_t param_2_1396(uint32_t p0, uint32_t p1) {
  uint32_t uVar1;
  
  if ((p1 & p0) != 0) {
    return p0;
  }
  if (p0 == 1) {
    uVar1 = 2;
  }
  else {
    if (p0 != 2) {
      return 0;
    }
    uVar1 = 1;
  }
  if ((uint8_t)((uint8_t)uVar1 & (uint8_t)p1) != 0) {
    return uVar1;
  }
  if ((p1 & 4) == 0) {
    return 0;
  }
  return 4;
}
// undefined __thiscall XMessageFilter(XMessageFilter * this)
// address 180097bb0
XMessageFilter * self_1334(XMessageFilter * p0) {
                    /* 0x97bb0  747   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~COleMessageFilter(COleMessageFilter * this)
// address 180097bd0
void self_1335(COleMessageFilter * p0) {
                    /* 0x97bd0  970   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Revoke(p0);
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(COleMessageFilter * this, uint param_1)
// address 180097c00
void * param_1_1216(COleMessageFilter * p0, uint32_t p1) {
  ~COleMessageFilter(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall BeginBusyState(COleMessageFilter * this)
// address 180097c40
void self_1336(COleMessageFilter * p0) {
                    /* 0x97c40  1670   */
  *(int *)(p0 + 0x44) = *(int *)(p0 + 0x44) + 1;
  return;
}
// void __thiscall EndBusyState(COleMessageFilter * this)
// address 180097c50
void self_1337(COleMessageFilter * p0) {
                    /* 0x97c50  2662   */
  if (*(int *)(p0 + 0x44) != 0) {
    *(int *)(p0 + 0x44) = *(int *)(p0 + 0x44) + -1;
  }
  return;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleMessageFilter * this)
// address 180097c70
AFX_INTERFACEMAP * self_1338(COleMessageFilter * p0) {
                    /* 0x97c70  3383   */
  return __mk_addr_of(__ext_interfaceMap);
}
// uint __thiscall GetSelectionType(COleBusyDialog * this)
// address 180097c80
uint32_t self_1339(COleBusyDialog * p0) {
                    /* 0x97c80  3960   */
  return *(uint32_t *)(p0 + 0x118);
}
// STUBBED: int __thiscall IsSignificantMessage(COleMessageFilter * this, tagMSG * param_1)
// address 180097c90
int param_1_1217(...) { return {}; }
// ulong __thiscall MessagePending(XMessageFilter * this, HTASK__ * param_1, ulong param_2, ulong param_3)
// address 180097d20
uint32_t param_3_372(XMessageFilter * p0, uint8_t * p1, uint32_t p2, uint32_t p3) {
  XMessageFilter *__ext_pXVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  uint32_t uVar4;
  uint64_t local_48;
  int64_t local_40;
  tagMSG local_38;
  
                    /* 0x97d20  4600   */
  __ext_pXVar1 = p0 + -0x60;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_48,*(AFX_MODULE_STATE **)(p0 + -0x28));
  if (*(uint32_t *)(p0 + -4) < p2) {
    if (*(int *)(p0 + -0x10) == 0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1,&local_38);
      if ((iVar2 != 0) && (*(int *)(p0 + -0x14) != 0)) {
        uVar4 = 1;
        *(uint32_t *)(p0 + -0x10) = 1;
        do {
          __ext_BVar3 = __ext_PeekMessageW(&local_38,(void *)0x0,0x200,0x209,3);
        } while (__ext_BVar3 != 0);
        do {
          __ext_BVar3 = __ext_PeekMessageW(&local_38,(void *)0x0,0x100,0x108,3);
        } while (__ext_BVar3 != 0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1,p1);
        *(uint32_t *)(p0 + -0x10) = 0;
        goto LAB_180097e42;
      }
      goto LAB_180097df2;
    }
  }
  else {
LAB_180097df2:
    if (*(int *)(p0 + -0x10) == 0) {
      __ext_BVar3 = __ext_PeekMessageW(&local_38,(void *)0x0,0,0,2);
      if (__ext_BVar3 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pXVar1,&local_38);
      }
      uVar4 = 1;
      goto LAB_180097e42;
    }
  }
  uVar4 = 2;
LAB_180097e42:
  *(uint64_t *)(local_40 + 8) = local_48;
  return uVar4;
}
// int __thiscall OnBusyDialog(COleMessageFilter * this, HTASK__ * param_1)
// address 180097e70
int param_1_1218(COleMessageFilter * p0, uint8_t * p1) {
  int64_t __ext__Var1;
  int iVar2;
  uint8_t **local_128 [35];
  int local_10;
  
                    /* 0x97e70  4716   */
  __ext_COleBusyDialog_COleBusyDialog((COleBusyDialog *)local_128,p1,0,0,(CWnd *)0x0);
  __ext__Var1 = __ext_COleBusyDialog_DoModal((COleBusyDialog *)local_128);
  iVar2 = -1;
  if (__ext__Var1 == 1) {
    iVar2 = local_10;
  }
  local_128[0] = __ext_COleBusyDialog_vftable;
  __ext_CDialog_CDialog((CDialog *)local_128);
  return iVar2;
}
// int __thiscall OnMessagePending(COleMessageFilter * this, tagMSG * param_1)
// address 180097f30
int param_1_1219(COleMessageFilter * p0, tagMSG * p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  tagMSG local_38;
  
                    /* 0x97f30  5155   */
  iVar2 = 0;
  __ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0xf,0xf,3);
  if (__ext_BVar1 != 0) {
    iVar2 = 1;
    do {
      __ext_DispatchMessageW(&local_38);
      __ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0xf,0xf,3);
    } while (__ext_BVar1 != 0);
  }
  return iVar2;
}
// int __thiscall OnNotRespondingDialog(COleMessageFilter * this, HTASK__ * param_1)
// address 180097fb0
int param_1_1220(COleMessageFilter * p0, uint8_t * p1) {
  int64_t __ext__Var1;
  int iVar2;
  uint8_t **local_128 [35];
  int local_10;
  
                    /* 0x97fb0  5230   */
  __ext_COleBusyDialog_COleBusyDialog((COleBusyDialog *)local_128,p1,1,0,(CWnd *)0x0);
  __ext__Var1 = __ext_COleBusyDialog_DoModal((COleBusyDialog *)local_128);
  iVar2 = -1;
  if (__ext__Var1 == 1) {
    iVar2 = local_10;
  }
  local_128[0] = __ext_COleBusyDialog_vftable;
  __ext_CDialog_CDialog((CDialog *)local_128);
  return iVar2;
}
// ulong __thiscall RetryRejectedCall(XMessageFilter * this, HTASK__ * param_1, ulong param_2, ulong param_3)
// address 180098070
uint32_t param_3_373(XMessageFilter * p0, uint8_t * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x98070  6020   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x28));
  if (p3 == 1) {
LAB_1800980f8:
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    if (p2 <= *(uint32_t *)(p0 + -0xc)) goto LAB_1800980d2;
    if (*(int *)(p0 + -0x18) != 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x60,p1);
      if (iVar1 == -1) goto LAB_1800980f8;
      if (iVar1 == 2) goto LAB_1800980d2;
    }
    uVar2 = *(uint32_t *)(p0 + -0xc);
  }
LAB_1800980d2:
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar2;
}
// void __thiscall Revoke(COleMessageFilter * this)
// address 180098110
void self_1340(COleMessageFilter * p0) {
                    /* 0x98110  6025   */
  if (*(int *)(p0 + 0x40) != 0) {
    __ext_CoRegisterMessageFilter((LPMESSAGEFILTER)0x0,(LPMESSAGEFILTER *)0x0);
    *(uint32_t *)(p0 + 0x40) = 0;
  }
  return;
}
// undefined __thiscall XEnumVOID(XEnumVOID * this)
// address 180098140
XEnumVOID * self_1341(XEnumVOID * p0) {
                    /* 0x98140  743   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CEnumArray * this, uint param_1)
// address 180098160
void * param_1_1221(CEnumArray * p0, uint32_t p1) {
  ~CEnumArray(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XEnumVOID * this)
// address 1800981a0
uint32_t self_1342(XEnumVOID * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x68));
  return uVar1;
}
// long __thiscall Clone(XEnumVOID * this, IEnumVOID * * param_1)
// address 1800981b0
long param_1_1222(XEnumVOID * p0, IEnumVOID ** p1) {
  int64_t lVar1;
  XEnumVOID *__ext_pXVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x981b0  1970   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  *p1 = (IEnumVOID *)0x0;
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68);
  __ext_pXVar2 = p0 + -0x68;
  if (*(XEnumVOID **)(p0 + -0x20) != (XEnumVOID *)0x0) {
    __ext_pXVar2 = *(XEnumVOID **)(p0 + -0x20);
  }
  *(XEnumVOID **)(lVar1 + 0x48) = __ext_pXVar2;
  __ext_LOCK();
  *(int *)(__ext_pXVar2 + 8) = *(int *)(__ext_pXVar2 + 8) + 1;
  __ext_UNLOCK();
  *p1 = (IEnumVOID *)(lVar1 + 0x68);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// CEnumArray * __thiscall OnClone(CEnumArray * this)
// address 180098280
CEnumArray * self_1343(CEnumArray * p0) {
  CEnumArray *__ext_this_00;
  CEnumArray *__ext_pCVar1;
  
                    /* 0x98280  4755   */
  __ext_this_00 = __ext_operator_new(0x70);
  __ext_pCVar1 = (CEnumArray *)0x0;
  if (__ext_this_00 != (CEnumArray *)0x0) {
    __ext_pCVar1 = (CEnumArray *)
             CEnumArray(__ext_this_00,*(uint64_t *)(p0 + 0x40),*(void **)(p0 + 0x50),
                        *(uint32_t *)(p0 + 0x5c),0);
  }
  *(uint32_t *)(__ext_pCVar1 + 0x58) = *(uint32_t *)(p0 + 0x58);
  return __ext_pCVar1;
}
// int __thiscall OnSkip(CEnumArray * this)
// address 1800982f0
int self_1344(CEnumArray * p0) {
  uint32_t uVar1;
  
                    /* 0x982f0  5456   */
  if (*(uint32_t *)(p0 + 0x58) < *(uint32_t *)(p0 + 0x5c)) {
    uVar1 = *(uint32_t *)(p0 + 0x58) + 1;
    *(uint32_t *)(p0 + 0x58) = uVar1;
    return (int)(uVar1 < *(uint32_t *)(p0 + 0x5c));
  }
  return 0;
}
// long __thiscall QueryInterface(XEnumVOID * this, _GUID * param_1, void * * param_2)
// address 180098320
long param_2_1404(XEnumVOID * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x68),p1,p2);
  return uVar1;
}
// long __thiscall Skip(XEnumVOID * this, ulong param_1)
// address 180098330
long param_1_1223(XEnumVOID * p0, uint32_t p1) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x98330  6638   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  for (; p1 != 0; p1 = p1 - 1) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68);
    if (iVar1 == 0) break;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(p1 != 0);
}
// undefined __thiscall XClassFactory(XClassFactory * this)
// address 1800983f0
XClassFactory * self_1345(XClassFactory * p0) {
                    /* 0x983f0  735   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPicturePropPageFactory * this, uint param_1)
// address 180098410
void * param_1_1224(CPicturePropPageFactory * p0, uint32_t p1) {
  __ext_COleObjectFactory_COleObjectFactory((COleObjectFactory *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XClassFactory * this)
// address 180098450
uint32_t self_1346(XClassFactory * p0) {
  XClassFactory *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x78;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// long __thiscall GetLicInfo(XClassFactory * this, tagLICINFO * param_1)
// address 180098470
long param_1_1225(XClassFactory * p0, tagLICINFO * p1) {
  int iVar1;
  uint32_t uVar2;
  int64_t local_res8;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x98470  3448   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  local_res8 = 0;
  iVar1 = __ext_IsLicenseValid((COleObjectFactory *)(p0 + -0x80));
  *(int *)(p1 + 8) = iVar1;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)((COleObjectFactory *)(p0 + -0x80),0,&local_res8);
  *(uint32_t *)(p1 + 4) = uVar2;
  if (local_res8 != 0) {
    __ext_Ordinal_6();
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall LockServer(XClassFactory * this, int param_1)
// address 180098500
long param_1_1226(XClassFactory * p0, int p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x98500  4498   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  if (p1 == 0) {
    AfxOleUnlockApp();
  }
  else {
    __ext_pAVar1 = AfxGetModuleState();
    __ext_LOCK();
    *(int *)(__ext_pAVar1 + 0x60) = *(int *)(__ext_pAVar1 + 0x60) + 1;
    __ext_UNLOCK();
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// long __thiscall QueryInterface(XClassFactory * this, _GUID * param_1, void * * param_2)
// address 1800985a0
long param_2_1409(XClassFactory * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x80),p1,p2);
  return uVar1;
}
// long __thiscall RequestLicKey(XClassFactory * this, ulong param_1, ushort * * param_2)
// address 1800985b0
long param_2_1410(XClassFactory * p0, uint32_t p1, uint16_t ** p2) {
  int iVar1;
  uint32_t uVar2;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x985b0  5996   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x48));
  *p2 = (uint16_t *)0x0;
  iVar1 = __ext_IsLicenseValid((COleObjectFactory *)(p0 + -0x80));
  if (iVar1 == 0) {
    uVar2 = 0x80040112;
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      ((COleObjectFactory *)(p0 + -0x80),p1,p2);
    uVar2 = ~-(uint32_t)(iVar1 != 0) & 0x80004005;
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return uVar2;
}
// void __cdecl RevokeAll(void)
// address 180098640
void COleObjectFactory_RevokeAll(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  COleObjectFactory *__ext_pCVar2;
  int64_t lVar3;
  
                    /* 0x98640  6027   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_AfxLockGlobals(0);
  for (__ext_pCVar2 = *(COleObjectFactory **)(__ext_pAVar1 + 0x50); __ext_pCVar2 != (COleObjectFactory *)0x0;
      __ext_pCVar2 = *(COleObjectFactory **)(__ext_pCVar2 + 0x40)) {
    __ext_Revoke(__ext_pCVar2);
  }
  __ext_AfxUnlockGlobals(0);
  __ext_AfxLockGlobals(0);
  for (lVar3 = *(int64_t *)(__ext_pAVar1 + 0x2080); lVar3 != 0; lVar3 = *(int64_t *)(lVar3 + 0x78)) {
    for (__ext_pCVar2 = *(COleObjectFactory **)(lVar3 + 0x60); __ext_pCVar2 != (COleObjectFactory *)0x0;
        __ext_pCVar2 = *(COleObjectFactory **)(__ext_pCVar2 + 0x40)) {
      __ext_Revoke(__ext_pCVar2);
    }
  }
  __ext_AfxUnlockGlobals(0);
  return;
}
// int __cdecl UnregisterAll(void)
// address 1800986c0
int COleObjectFactory_UnregisterAll(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  int64_t lVar2;
  
                    /* 0x986c0  6751   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_AfxLockGlobals(0);
  for (lVar2 = *(int64_t *)(__ext_pAVar1 + 0x50); lVar2 != 0; lVar2 = *(int64_t *)(lVar2 + 0x40)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_AfxUnlockGlobals(0);
  return 1;
}
// int __thiscall UpdateRegistry(COleObjectFactory * this, int param_1)
// address 180098710
int param_1_1227(COleObjectFactory * p0, int p1) {
                    /* 0x98710  6783   */
  if (p1 != 0) {
    __ext_UpdateRegistry(p0,(uint16_t *)0x0);
  }
  return 1;
}
// void __thiscall UpdateRegistry(COleObjectFactory * this, ushort * param_1)
// address 180098730
void param_1_1228(COleObjectFactory * p0, uint16_t * p1) {
                    /* 0x98730  6784   */
  if ((p1 != (uint16_t *)0x0) || (p1 = *(uint16_t **)(p0 + 0x70), p1 != (uint16_t *)0x0))
  {
    __ext_AfxOleRegisterServerClass
              ((uint8_t *)(p0 + 0x4c),p1,p1,p1,3,(uint16_t **)0x0,(uint16_t **)0x0,0,
               (uint16_t *)0x0,(uint16_t *)0x0);
  }
  return;
}
// int __cdecl UpdateRegistryAll(int param_1)
// address 180098780
int param_1_1229(int p0) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  int iVar3;
  int64_t lVar4;
  int64_t lVar5;
  
                    /* 0x98780  6787   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_AfxLockGlobals(0);
  iVar3 = 0;
  for (lVar5 = *(int64_t *)(__ext_pAVar2 + 0x50); lVar5 != 0; lVar5 = *(int64_t *)(lVar5 + 0x40)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar5,p0);
    if (iVar1 == 0) goto LAB_18009881a;
  }
  __ext_AfxUnlockGlobals(0);
  __ext_AfxLockGlobals(0);
  for (lVar5 = *(int64_t *)(__ext_pAVar2 + 0x2080); lVar5 != 0; lVar5 = *(int64_t *)(lVar5 + 0x78)) {
    for (lVar4 = *(int64_t *)(lVar5 + 0x60); lVar4 != 0; lVar4 = *(int64_t *)(lVar4 + 0x40)) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4,p0);
      if (iVar1 == 0) goto LAB_18009881a;
    }
  }
  iVar3 = 1;
LAB_18009881a:
  __ext_AfxUnlockGlobals(0);
  return iVar3;
}
// int __thiscall VerifyLicenseKey(COleObjectFactory * this, ushort * param_1)
// address 180098840
int param_1_1230(COleObjectFactory * p0, uint16_t * p1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  void *local_res10;
  
                    /* 0x98840  6799   */
  iVar4 = 0;
  local_res10 = (void *)0x0;
  if (p1 != (uint16_t *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,&local_res10);
    if (iVar1 != 0) {
      uVar2 = __ext_Ordinal_149(local_res10);
      uVar3 = __ext_Ordinal_149(p1);
      if (uVar2 == uVar3) {
        iVar1 = __ext_memcmp(local_res10,p1,(uint64_t)uVar2);
        iVar4 = 0;
        if (iVar1 == 0) {
          iVar4 = 1;
        }
      }
      __ext_Ordinal_6(local_res10);
    }
  }
  return iVar4;
}
// undefined __thiscall COleCntrFrameWnd(COleCntrFrameWnd * this, COleIPFrameWnd * param_1)
// address 1800988e0
COleCntrFrameWnd * param_1_1231(COleCntrFrameWnd * p0, COleIPFrameWnd * p1) {
                    /* 0x988e0  453   */
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(COleIPFrameWnd **)(p0 + 0x150) = p1;
  __ext_CFrameWnd_RemoveFrameWnd((CFrameWnd *)p0);
  return p0;
}
// undefined __thiscall COleIPFrameWnd(COleIPFrameWnd * this)
// address 180098940
COleIPFrameWnd * self_1347(COleIPFrameWnd * p0) {
                    /* 0x98940  489   */
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x158) = 0;
  *(uint64_t *)(p0 + 0x160) = 0;
  *(uint64_t *)(p0 + 0x168) = 0;
  *(uint64_t *)(p0 + 0x170) = 0;
  *(uint32_t *)(p0 + 0x150) = 0;
  *(uint64_t *)(p0 + 0x178) = 0;
  *(uint64_t *)(p0 + 0x180) = 0;
  *(uint64_t *)(p0 + 0x1b8) = 0;
  *(uint32_t *)(p0 + 0x158) = 0x20;
  __ext_SetRectEmpty((LPRECT)(p0 + 0x1c0));
  __ext_SetRectEmpty((LPRECT)(p0 + 0x1d0));
  *(uint32_t *)(p0 + 0x1e0) = 0;
  *(uint64_t *)(p0 + 0x198) = 0;
  *(uint64_t *)(p0 + 0x188) = 0;
  *(uint64_t *)(p0 + 400) = 0;
  return p0;
}
// void __thiscall ~COleCntrFrameWnd(COleCntrFrameWnd * this)
// address 1800989f0
void self_1348(COleCntrFrameWnd * p0) {
                    /* 0x989f0  948   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFrameWnd_AddFrameWnd((CFrameWnd *)p0);
  __ext_CWnd_Detach((CWnd *)p0);
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  return;
}
// void __thiscall ~COleIPFrameWnd(COleIPFrameWnd * this)
// address 180098a70
void self_1349(COleIPFrameWnd * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
                    /* 0x98a70  967   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x188) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 0x188),1,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  }
  if (*(int64_t *)(p0 + 400) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 400),1);
  }
  if (*(void * *)(p0 + 0x198) != (void *)0x0) {
    __ext_DestroyMenu(*(void * *)(p0 + 0x198));
  }
  __ext__AfxRelease((IUnknown **)(p0 + 0x178));
  __ext__AfxRelease((IUnknown **)(p0 + 0x180));
  __ext_CFrameWnd_CFrameWnd((CFrameWnd *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(COleCntrFrameWnd * this, uint param_1)
// address 180098b10
void * param_1_1232(COleCntrFrameWnd * p0, uint32_t p1) {
  ~COleCntrFrameWnd(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall BuildSharedMenu(COleIPFrameWnd * this)
// address 180098b50
int self_1350(COleIPFrameWnd * p0) {
  COleIPFrameWnd *__ext_lpMenuWidths;
  int iVar1;
  uint8_t *__ext_pHVar2;
  void * __ext_pHVar3;
  HOLEMENU __ext_pvVar4;
  
                    /* 0x98b50  1703   */
  __ext_pHVar2 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_pHVar3 = __ext_CreateMenu();
  *(void * *)(p0 + 0x198) = __ext_pHVar3;
  if (__ext_pHVar3 != (void *)0x0) {
    __ext_lpMenuWidths = p0 + 0x1a0;
    *(uint64_t *)__ext_lpMenuWidths = 0;
    *(uint64_t *)(p0 + 0x1a8) = 0;
    *(uint64_t *)(p0 + 0x1b0) = 0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x178),*(uint64_t *)(p0 + 0x198),__ext_lpMenuWidths);
    if (iVar1 == 0) {
      if (__ext_pHVar2 == (uint8_t *)0x0) {
        return 1;
      }
      __ext_AfxMergeMenus(*(uint8_t **)(p0 + 0x198),__ext_pHVar2,(long *)__ext_lpMenuWidths,1,0);
      __ext_pvVar4 = __ext_OleCreateMenuDescriptor(*(void * *)(p0 + 0x198),(LPOLEMENUGROUPWIDTHS)__ext_lpMenuWidths);
      *(HOLEMENU *)(p0 + 0x1b8) = __ext_pvVar4;
      return (uint32_t)(__ext_pvVar4 != (HOLEMENU)0x0);
    }
    __ext_DestroyMenu(*(void * *)(p0 + 0x198));
    *(uint64_t *)(p0 + 0x198) = 0;
  }
  return 0;
}
// CObject * __cdecl CreateObject(void)
// address 180098c60
CObject * COleIPFrameWnd_CreateObject(void) {
  COleIPFrameWnd *self;
  CObject *__ext_pCVar1;
  
                    /* 0x98c60  2237   */
  self = __ext_operator_new(0x1f0);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (COleIPFrameWnd *)0x0) {
    __ext_pCVar1 = (CObject *)COleIPFrameWnd(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DestroySharedMenu(COleIPFrameWnd * this)
// address 180098cb0
void self_1351(COleIPFrameWnd * p0) {
  uint8_t *__ext_pHVar1;
  
                    /* 0x98cb0  2452   */
  if (*(int64_t *)(p0 + 0x198) != 0) {
    __ext_pHVar1 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (__ext_pHVar1 != (uint8_t *)0x0) {
      __ext_AfxUnmergeMenus(*(uint8_t **)(p0 + 0x198),__ext_pHVar1,(uint8_t *)0x0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(p0 + 0x178),*(uint64_t *)(p0 + 0x198));
      __ext_DestroyMenu(*(void * *)(p0 + 0x198));
      *(uint64_t *)(p0 + 0x198) = 0;
      if (*(HOLEMENU *)(p0 + 0x1b8) != (HOLEMENU)0x0) {
        __ext_OleDestroyMenuDescriptor(*(HOLEMENU *)(p0 + 0x1b8));
        *(uint64_t *)(p0 + 0x1b8) = 0;
      }
    }
  }
  return;
}
// HMENU__ * __thiscall GetInPlaceMenu(COleIPFrameWnd * this)
// address 180098d50
uint8_t * self_1352(COleIPFrameWnd * p0) {
  int64_t lVar1;
  
                    /* 0x98d50  3357   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return *(uint8_t **)(*(int64_t *)(lVar1 + 0x50) + 0x70);
}
// int __thiscall IsDocObject(COleServerDoc * this)
// address 180098d90
int self_1353(COleServerDoc * p0) {
                    /* 0x98d90  4347   */
  return (int)(*(int64_t *)(p0 + 0x180) != 0);
}
// int __thiscall LoadFrame(COleIPFrameWnd * this, uint param_1, ulong param_2, CWnd * param_3, CCreateContext * param_4)
// address 180098db0
int param_4_434(COleIPFrameWnd * p0, uint32_t p1, uint32_t p2, CWnd * p3, CCreateContext * p4) {
  int iVar1;
  tagRECT local_18;
  
                    /* 0x98db0  4464   */
  *(uint32_t *)(p0 + 0xfc) = p1;
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  iVar1 = __ext_CWnd_Create((CWnd *)p0,(uint16_t *)0x0,(uint16_t *)0x0,p2,&local_18,p3,p1,
                       p4);
  if (iVar1 != 0) {
    __ext_CFrameWnd_LoadAccelTable((CFrameWnd *)p0,(uint16_t *)(uint64_t)(p1 & 0xffff));
  }
  return (uint32_t)(iVar1 != 0);
}
// int __thiscall OnBarCheck(COleIPFrameWnd * this, uint param_1)
// address 180098e20
int param_1_1233(COleIPFrameWnd * p0, uint32_t p1) {
  int iVar1;
  CControlBar *__ext_pCVar2;
  
                    /* 0x98e20  4704   */
  __ext_pCVar2 = __ext_CFrameWnd_GetControlBar((CFrameWnd *)p0,p1);
  if (__ext_pCVar2 == (CControlBar *)0x0) {
    if ((*(CFrameWnd **)(p0 + 0x188) == (CFrameWnd *)0x0) ||
       (__ext_pCVar2 = __ext_CFrameWnd_GetControlBar(*(CFrameWnd **)(p0 + 0x188),p1),
       __ext_pCVar2 == (CControlBar *)0x0)) {
      if ((*(CFrameWnd **)(p0 + 400) == (CFrameWnd *)0x0) ||
         (__ext_pCVar2 = __ext_CFrameWnd_GetControlBar(*(CFrameWnd **)(p0 + 400),p1),
         __ext_pCVar2 == (CControlBar *)0x0)) {
        iVar1 = 0;
        goto LAB_180098e89;
      }
      p0 = *(COleIPFrameWnd **)(p0 + 400);
    }
    else {
      p0 = *(COleIPFrameWnd **)(p0 + 0x188);
    }
  }
  iVar1 = __ext_CFrameWnd_OnBarCheck((CFrameWnd *)p0,p1);
LAB_180098e89:
  return iVar1;
}
// int __thiscall OnCmdMsg(COleCntrFrameWnd * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 180098ea0
int param_4_435(COleCntrFrameWnd * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  uint64_t local_20;
  int64_t local_18;
  
                    /* 0x98ea0  4776   */
  __ext_CPushRoutingFrame_CPushRoutingFrame((CPushRoutingFrame *)&local_20,(CFrameWnd *)p0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x150),p1,p2,p3,p4);
  *(uint64_t *)(local_18 + 0x2b8) = local_20;
  return iVar1;
}
// void __thiscall OnContextHelp(COleIPFrameWnd * this)
// address 180098f40
void self_1354(COleIPFrameWnd * p0) {
  uint32_t uVar1;
  int iVar2;
  CFrameWnd *__ext_pCVar3;
  
                    /* 0x98f40  4799   */
  if (*(int *)(p0 + 0x9c) == 1) {
    return;
  }
  iVar2 = __ext_CFrameWnd_CanEnterHelpMode((CFrameWnd *)p0);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(uint32_t *)(p0 + 0x9c);
  *(uint32_t *)(p0 + 0x9c) = 1;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),1);
  if ((iVar2 == 0) &&
     ((*(int64_t *)(p0 + 0x180) == 0 ||
      (iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x180),1), iVar2 == 0))))
  {
    *(uint32_t *)(p0 + 0x9c) = uVar1;
    __ext_pCVar3 = __ext_CWnd_GetTopLevelFrame((CWnd *)p0);
    if (__ext_pCVar3 != (CFrameWnd *)p0) {
      *(uint32_t *)(__ext_pCVar3 + 0x9c) = 1;
    }
    __ext_CFrameWnd_OnContextHelp((CFrameWnd *)p0);
    if (__ext_pCVar3 != (CFrameWnd *)p0) {
      *(uint32_t *)(__ext_pCVar3 + 0x9c) = *(uint32_t *)(p0 + 0x9c);
    }
    if (*(int *)(p0 + 0x9c) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x178),0);
      if (*(int64_t *)(p0 + 0x180) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x180),0);
      }
    }
  }
  else {
    *(uint32_t *)(p0 + 0x9c) = 0;
  }
  return;
}
// int __thiscall OnCreate(COleIPFrameWnd * this, tagCREATESTRUCTW * param_1)
// address 180099050
int param_1_1234(COleIPFrameWnd * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  tagMSG local_38;
  
                    /* 0x99050  4809   */
  iVar1 = __ext_CFrameWnd_OnCreateHelper((CFrameWnd *)p0,p1,*(CCreateContext **)p1);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    __ext_CWnd_ModifyStyleEx((CWnd *)p0,0x200,0,0);
    __ext_PeekMessageW(&local_38,*(void * *)(p0 + 0x40),0x362,0x362,3);
    iVar1 = 0;
  }
  return iVar1;
}
// int __thiscall OnCreateControlBars(COleIPFrameWnd * this, CFrameWnd * param_1, CFrameWnd * param_2)
// address 1800990c0
int param_2_1416(COleIPFrameWnd * p0, CFrameWnd * p1, CFrameWnd * p2) {
  int iVar1;
  
                    /* 0x990c0  4819   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// void __thiscall OnDestroy(COleIPFrameWnd * this)
// address 1800990e0
void self_1355(COleIPFrameWnd * p0) {
  CDocument *__ext_this_00;
  
                    /* 0x990e0  4854   */
  __ext_this_00 = (CDocument *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (__ext_this_00 != (CDocument *)0x0) {
    __ext_CDocument_DisconnectViews(__ext_this_00);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  }
  if (*(CFrameWnd **)(p0 + 0x188) != (CFrameWnd *)0x0) {
    __ext_CFrameWnd_DestroyDockBars(*(CFrameWnd **)(p0 + 0x188));
  }
  if (*(CFrameWnd **)(p0 + 400) != (CFrameWnd *)0x0) {
    __ext_CFrameWnd_DestroyDockBars(*(CFrameWnd **)(p0 + 400));
  }
  __ext_CFrameWnd_OnDestroy((CFrameWnd *)p0);
  return;
}
// void __thiscall OnIdleUpdateCmdUI(COleCntrFrameWnd * this)
// address 180099160
void self_1356(COleCntrFrameWnd * p0) {
  void **__ext_ppvVar1;
  uint8_t *local_res8 [4];
  
                    /* 0x99160  5070   */
  if ((*(uint32_t *)(p0 + 0x148) & 8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint32_t *)(p0 + 0x148) & 4);
  }
  local_res8[0] = *(uint8_t **)(p0 + 200);
  while (local_res8[0] != (uint8_t *)0x0) {
    __ext_ppvVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xc0),local_res8);
    __ext_AfxCallWndProc(*__ext_ppvVar1,*(uint8_t **)(*__ext_ppvVar1 + 0x40),0x363,1,0);
  }
  return;
}
// void __thiscall OnIdleUpdateCmdUI(COleIPFrameWnd * this)
// address 1800991e0
void self_1357(COleIPFrameWnd * p0) {
                    /* 0x991e0  5071   */
  if (*(COleCntrFrameWnd **)(p0 + 0x188) != (COleCntrFrameWnd *)0x0) {
    __ext_COleCntrFrameWnd_OnIdleUpdateCmdUI(*(COleCntrFrameWnd **)(p0 + 0x188));
  }
  if (*(COleCntrFrameWnd **)(p0 + 400) != (COleCntrFrameWnd *)0x0) {
    __ext_COleCntrFrameWnd_OnIdleUpdateCmdUI(*(COleCntrFrameWnd **)(p0 + 400));
  }
  return;
}
// __int64 __thiscall OnRecalcParent(COleIPFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 180099220
int64_t param_2_1417(COleIPFrameWnd * p0, uint64_t p1, int64_t p2) {
  uint64_t uVar1;
  
                    /* 0x99220  5319   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p0 + 0x1c0,p0 + 0x1d0);
  if (p2 != 0) {
    uVar1 = *(uint64_t *)(p0 + 0x1c8);
    *(uint64_t *)p2 = *(uint64_t *)(p0 + 0x1c0);
    *(uint64_t *)(p2 + 8) = uVar1;
  }
  return 1;
}
// void __thiscall OnRequestPositionChange(COleDocIPFrameWnd * this, tagRECT * param_1)
// address 180099280
void param_1_1235(COleDocIPFrameWnd * p0, tagRECT * p1) {
  COleServerDoc *__ext_this_00;
  
                    /* 0x99280  5349  
                       0x99280  5350   */
  __ext_this_00 = (COleServerDoc *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (__ext_this_00 == (COleServerDoc *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if (*(int64_t *)(__ext_this_00 + 0x180) == 0) {
    __ext_COleServerDoc_RequestPositionChange(__ext_this_00,p1);
  }
  return;
}
// __int64 __thiscall OnResizeChild(COleIPFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 1800992d0
int64_t param_2_1418(COleIPFrameWnd * p0, uint64_t p1, int64_t p2) {
  int64_t lVar1;
  void * __ext_pHVar2;
  CWnd *hWnd;
  uint8_t __ext_auStack_58 [32];
  tagRECT local_38;
  int local_28;
  int __ext_iStack_24;
  int __ext_iStack_20;
  int __ext_iStack_1c;
  uint64_t local_18;
  
                    /* 0x992d0  5355   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (lVar1 != 0) {
    __ext_CopyRect(&local_38,(RECT *)p2);
    __ext_pHVar2 = __ext_GetParent(*(void * *)(p0 + 0x40));
    hWnd = __ext_CWnd_FromHandle(__ext_pHVar2);
    __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_38);
    __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)hWnd,(LPPOINT)&local_38);
    __ext_pHVar2 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xe900);
    local_28 = *(int *)(p0 + 0x1c0);
    __ext_iStack_24 = *(int *)(p0 + 0x1c4);
    __ext_iStack_20 = *(int *)(p0 + 0x1c8);
    __ext_iStack_1c = *(int *)(p0 + 0x1cc);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar2,&local_28,1);
    local_38.left = local_38.left + (*(int *)(p0 + 0x1c0) - local_28);
    local_38.top = local_38.top + (*(int *)(p0 + 0x1c4) - __ext_iStack_24);
    local_38.right = local_38.right + (*(int *)(p0 + 0x1c8) - __ext_iStack_20);
    local_38.bottom = local_38.bottom + (*(int *)(p0 + 0x1cc) - __ext_iStack_1c);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_38);
  }
  return 0;
}
// __int64 __thiscall OnSetMessageString(COleIPFrameWnd * this, __uint64 param_1, __int64 param_2)
// address 180099400
int64_t param_2_1419(COleIPFrameWnd * p0, uint64_t p1, int64_t p2) {
  uint32_t uVar1;
  int64_t lVar2;
  uint64_t __ext_in_R9;
  uint16_t *local_res8;
  
                    /* 0x99400  5414   */
  lVar2 = *(int64_t *)(p0 + 0x178);
  if (lVar2 == 0) goto LAB_180099485;
  local_res8 = (uint16_t *)__ext__afxPchNil;
  if (p2 == 0) {
    if (p1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,&local_res8,__ext_in_R9,0xfffffffffffffffe);
      lVar2 = *(int64_t *)(p0 + 0x178);
      p2 = (int64_t)local_res8;
      if (local_res8 != (uint16_t *)0x0) goto LAB_18009946a;
    }
    p2 = (int64_t)L"";
  }
LAB_18009946a:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,p2);
  __ext_CString_CString((CString *)&local_res8);
LAB_180099485:
  uVar1 = *(uint32_t *)(p0 + 0x104);
  *(int *)(p0 + 0x104) = (int)p1;
  *(int *)(p0 + 0x100) = (int)p1;
  return (uint64_t)uVar1;
}
// void __thiscall OnUpdateControlBarMenu(COleIPFrameWnd * this, CCmdUI * param_1)
// address 1800994c0
void param_1_1236(COleIPFrameWnd * p0, CCmdUI * p1) {
  CControlBar *__ext_pCVar1;
  
                    /* 0x994c0  5510   */
  __ext_pCVar1 = __ext_CFrameWnd_GetControlBar((CFrameWnd *)p0,*(uint32_t *)(p1 + 8));
  if (__ext_pCVar1 == (CControlBar *)0x0) {
    if ((*(CFrameWnd **)(p0 + 0x188) == (CFrameWnd *)0x0) ||
       (__ext_pCVar1 = __ext_CFrameWnd_GetControlBar(*(CFrameWnd **)(p0 + 0x188),*(uint32_t *)(p1 + 8)),
       __ext_pCVar1 == (CControlBar *)0x0)) {
      if ((*(CFrameWnd **)(p0 + 400) == (CFrameWnd *)0x0) ||
         (__ext_pCVar1 = __ext_CFrameWnd_GetControlBar(*(CFrameWnd **)(p0 + 400),*(uint32_t *)(p1 + 8)),
         __ext_pCVar1 == (CControlBar *)0x0)) {
        *(uint32_t *)(p1 + 0x2c) = 1;
        goto LAB_180099535;
      }
      p0 = *(COleIPFrameWnd **)(p0 + 400);
    }
    else {
      p0 = *(COleIPFrameWnd **)(p0 + 0x188);
    }
  }
  __ext_CFrameWnd_OnUpdateControlBarMenu((CFrameWnd *)p0,p1);
LAB_180099535:
  return;
}
// void __thiscall OnWindowPosChanging(COleIPFrameWnd * this, tagWINDOWPOS * param_1)
// address 180099550
void param_1_1237(COleIPFrameWnd * p0, tagWINDOWPOS * p1) {
  uint8_t __ext_BVar1;
  uint32_t __ext_idThread;
  tagMSG local_38;
  
                    /* 0x99550  5578   */
  __ext_BVar1 = __ext_PeekMessageW(&local_38,(void *)0x0,0x36a,0x36a,0);
  if (__ext_BVar1 == 0) {
    __ext_idThread = __ext_GetCurrentThreadId();
    __ext_PostThreadMessageW(__ext_idThread,0x36a,0,0);
  }
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// STUBBED: int __thiscall PreTranslateMessage(COleIPFrameWnd * this, tagMSG * param_1)
// address 1800995c0
int param_1_1238(...) { return {}; }
// void __thiscall RecalcLayout(COleCntrFrameWnd * this, int param_1)
// address 1800996a0
void param_1_1239(COleCntrFrameWnd * p0, int p1) {
  int64_t lVar1;
  CWinThread *__ext_pCVar2;
  uint32_t __ext_in_register_00000014;
  int64_t lVar3;
  
                    /* 0x996a0  5841   */
  if (*(int *)(p0 + 0x138) == 0) {
    *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) & 0xfffffff3;
    *(uint32_t *)(p0 + 0x138) = 1;
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(p0 + 0x150),CONCAT44(__ext_in_register_00000014,p1));
    if (lVar1 != 0) {
      __ext_pCVar2 = AfxGetThread();
      lVar3 = *(int64_t *)(p0 + 0x150);
      if (*(int64_t *)(__ext_pCVar2 + 0x48) == lVar3) {
        if (p0 == *(COleCntrFrameWnd **)(lVar3 + 0x188)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0,*(uint64_t *)(lVar3 + 0x178),1);
          lVar3 = *(int64_t *)(p0 + 0x150);
        }
        if (p0 == *(COleCntrFrameWnd **)(lVar3 + 400)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0,*(uint64_t *)(lVar3 + 0x180),0);
        }
      }
    }
    *(uint32_t *)(p0 + 0x138) = 0;
  }
  return;
}
// void __thiscall RecalcLayout(COleIPFrameWnd * this, int param_1)
// address 180099770
void param_1_1240(COleIPFrameWnd * p0, int p1) {
  void * __ext_pHVar1;
  CWnd *hWnd;
  int64_t lVar2;
  uint32_t uVar3;
  uint8_t __ext_auStackY_a8 [32];
  RECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x99770  5843   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  __ext_pHVar1 = __ext_GetParent(*(void * *)(p0 + 0x40));
  hWnd = __ext_CWnd_FromHandle(__ext_pHVar1);
  uVar3 = 0;
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if ((lVar2 != 0) && (uVar3 = 0, *(int64_t *)(lVar2 + 0x180) != 0)) {
    uVar3 = 1;
  }
  local_58.left = __ext____xmm_3fffffff3fffffff0000000000000000;
  local_58.top = __ext__UNK_18011eec4;
  local_58.right = __ext__UNK_18011eec8;
  local_58.bottom = __ext__UNK_18011eecc;
  __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,1,&local_48,&local_58,1);
  local_68.left = *(int *)(p0 + 0x1c0) - local_48.left;
  local_68.top = *(int *)(p0 + 0x1c4) - local_48.top;
  local_68.bottom = *(int *)(p0 + 0x1cc) + (0x3fffffff - local_48.bottom);
  local_68.right = *(int *)(p0 + 0x1c8) + (0x3fffffff - local_48.right);
  __ext_pHVar1 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p0,0xe900);
  if (__ext_pHVar1 != (void *)0x0) {
    local_58._0_8_ = *(uint64_t *)(p0 + 0x1c0);
    local_58._8_8_ = *(uint64_t *)(p0 + 0x1c8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pHVar1,&local_58,1);
    local_68.left = local_68.left + (local_58.left - *(int *)(p0 + 0x1c0));
    local_68.top = local_68.top + (local_58.top - *(int *)(p0 + 0x1c4));
    local_68.right = local_68.right + (local_58.right - *(int *)(p0 + 0x1c8));
    local_68.bottom = local_68.bottom + (local_58.bottom - *(int *)(p0 + 0x1cc));
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_68,uVar3);
  __ext_IntersectRect(&local_38,&local_68,(RECT *)(p0 + 0x1d0));
  __ext_AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)0x0,*(uint8_t **)(p0 + 0x40),&local_38);
  __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z((void *)hWnd,(LPPOINT)&local_68);
  __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((void *)p0,(LPPOINT)&local_68);
  __ext_CWnd_RepositionBars((CWnd *)p0,0,0xffff,0xe900,0,(tagRECT *)0x0,&local_68,1);
  return;
}
// void __thiscall RepositionFrame(COleIPFrameWnd * this, tagRECT * param_1, tagRECT * param_2)
// address 180099970
void param_2_1421(COleIPFrameWnd * p0, tagRECT * p1, tagRECT * p2) {
                    /* 0x99970  5991   */
  if (*(int *)(p0 + 0x1e0) == 0) {
    *(uint32_t *)(p0 + 0x1e0) = 1;
    __ext_CopyRect((LPRECT)(p0 + 0x1c0),p1);
    __ext_CopyRect((LPRECT)(p0 + 0x1d0),p2);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
    *(uint32_t *)(p0 + 0x1e0) = 0;
  }
  return;
}
// undefined __thiscall XOleItemContainer(XOleItemContainer * this)
// address 1800999f0
XOleItemContainer * self_1358(XOleItemContainer * p0) {
                    /* 0x999f0  768   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPersistFile(XPersistFile * this)
// address 180099a10
XPersistFile * self_1359(XPersistFile * p0) {
                    /* 0x99a10  775   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleLinkingDoc * this, uint param_1)
// address 180099a30
void * param_1_1241(COleLinkingDoc * p0, uint32_t p1) {
  ~COleLinkingDoc(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XOleItemContainer * this)
// address 180099a70
uint32_t self_1360(XOleItemContainer * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x140));
  return uVar1;
}
// ulong __thiscall AddRef(XPersistFile * this)
// address 180099a90
uint32_t self_1361(XPersistFile * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x138));
  return uVar1;
}
// void __thiscall BeginDeferErrors(COleLinkingDoc * this)
// address 180099ab0
void self_1362(COleLinkingDoc * p0) {
                    /* 0x99ab0  1671   */
  *(int *)(p0 + 0x108) = *(int *)(p0 + 0x108) + 1;
  return;
}
// long __thiscall EndDeferErrors(COleLinkingDoc * this, long param_1)
// address 180099ac0
long param_1_1242(COleLinkingDoc * p0, long p1) {
  CException *__ext_pCVar1;
  
                    /* 0x99ac0  2664   */
  *(int *)(p0 + 0x108) = *(int *)(p0 + 0x108) + -1;
  __ext_pCVar1 = *(CException **)(p0 + 0x110);
  if (__ext_pCVar1 != (CException *)0x0) {
    if (p1 == 0) {
      p1 = __ext_COleException_Process(__ext_pCVar1);
      __ext_pCVar1 = *(CException **)(p0 + 0x110);
    }
    *(int *)(__ext_pCVar1 + 8) = *(int *)(__ext_pCVar1 + 8) + 1;
    __ext_CException_Delete(*(CException **)(p0 + 0x110));
    *(uint64_t *)(p0 + 0x110) = 0;
  }
  return p1;
}
// long __thiscall EnumObjects(XOleItemContainer * this, ulong param_1, IEnumUnknown * * param_2)
// address 180099b30
long param_2_1422(XOleItemContainer * p0, uint32_t p1, IEnumUnknown ** p2) {
                    /* 0x99b30  2698   */
  *p2 = (IEnumUnknown *)0x0;
  return -0x7fffbfff;
}
// _GUID * __thiscall GetClassID(COleObjectFactory * this)
// address 180099b50
uint8_t * self_1363(COleObjectFactory * p0) {
                    /* 0x99b50  3008   */
  return (uint8_t *)(p0 + 0x4c);
}
// IOleItemContainer * __thiscall GetContainer(COleLinkingDoc * this)
// address 180099b60
IOleItemContainer * self_1364(COleLinkingDoc * p0) {
  IOleItemContainer *local_res10 [3];
  
                    /* 0x99b60  3059   */
  __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)p0,__mk_addr_of(__ext_IID_IOleItemContainer),local_res10);
  return local_res10[0];
}
// long __thiscall GetCurFile(XPersistFile * this, ushort * * param_1)
// address 180099b90
long param_1_1243(XPersistFile * p0, uint16_t ** p1) {
  uint16_t *__ext_puVar1;
  
                    /* 0x99b90  3093   */
  *p1 = (uint16_t *)0x0;
  __ext_puVar1 = *(uint16_t **)(p0 + -0xf0);
  if (*(int *)(__ext_puVar1 + -4) == 0) {
    __ext_puVar1 = *(uint16_t **)(p0 + -0xf8);
  }
  __ext_puVar1 = __ext_AfxAllocTaskWideString(__ext_puVar1);
  *p1 = __ext_puVar1;
  return ~-(uint32_t)(__ext_puVar1 != (uint16_t *)0x0) & 0x8007000e;
}
// STUBBED: long __thiscall GetObjectStorage(XOleItemContainer * this, ushort * param_1, IBindCtx * param_2, _GUID * param_3, void * * param_4)
// address 180099be0
long param_4_436(...) { return {}; }
// long __thiscall GetObjectW(XOleItemContainer * this, ushort * param_1, ulong param_2, IBindCtx * param_3, _GUID * param_4, void * * param_5)
// address 180099cc0
long param_5_74(XOleItemContainer * p0, uint16_t * p1, uint32_t p2, IBindCtx * p3, uint8_t * p4, void ** p5) {
  COleLinkingDoc *__ext_this_00;
  uint8_t __ext_BVar1;
  uint32_t uVar2;
  int64_t lVar3;
  CCmdTarget *__ext_this_01;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x99cc0  3615   */
  __ext_this_00 = (COleLinkingDoc *)(p0 + -0x140);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x108));
  *p5 = (void *)0x0;
  uVar2 = 0x800401e5;
  lVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
  if (lVar3 == 0) {
    __ext_this_01 = (CCmdTarget *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
    if (__ext_this_01 != (CCmdTarget *)0x0) {
      if (*(int *)(__ext_this_01 + 0x50) == 0) {
        __ext_LockExternal(__ext_this_00,1,0);
        *(uint32_t *)(__ext_this_01 + 0x50) = 1;
      }
      uVar2 = __ext_CCmdTarget_ExternalQueryInterface(__ext_this_01,p4,p5);
    }
    goto LAB_180099df7;
  }
  __ext_BVar1 = __ext_OleIsRunning(*(LPOLEOBJECT *)(lVar3 + 0x48));
  if (__ext_BVar1 == 0) {
    if (p2 != 1) {
      uVar2 = 0x800401e1;
      goto LAB_180099df7;
    }
    uVar2 = __ext_OleRun(*(LPUNKNOWN *)(lVar3 + 0x48));
    if (uVar2 != 0) goto LAB_180099df7;
  }
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar3 + 0x48),p4,p5);
LAB_180099df7:
  *(uint64_t *)(local_20 + 8) = local_28;
  return uVar2;
}
// long __thiscall IsDirty(XPersistFile * this)
// address 180099e70
long self_1365(XPersistFile * p0) {
  int iVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x99e70  4338   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x100));
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x138);
  *(uint64_t *)(local_10 + 8) = local_18;
  return (uint32_t)(iVar1 == 0);
}
// long __thiscall IsRunning(XOleItemContainer * this, ushort * param_1)
// address 180099ed0
long param_1_1244(XOleItemContainer * p0, uint16_t * p1) {
  uint8_t __ext_BVar1;
  int64_t lVar2;
  long lVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar4;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x99ed0  4403   */
  uVar4 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x108));
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x140,p1,__ext_in_R8,__ext_in_R9,uVar4);
  lVar3 = 0;
  if (lVar2 == 0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x140,p1);
    lVar3 = -0x7ffbfe1b;
    if (lVar2 != 0) {
      lVar3 = 0;
    }
  }
  else {
    __ext_BVar1 = __ext_OleIsRunning(*(LPOLEOBJECT *)(lVar2 + 0x48));
    if (__ext_BVar1 == 0) {
      lVar3 = 1;
    }
  }
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar3;
}
// long __thiscall Load(XPersistFile * this, ushort * param_1, ulong param_2)
// address 180099fd0
long param_2_1427(XPersistFile * p0, uint16_t * p1, uint32_t p2) {
  CDocument *__ext_this_00;
  uint32_t uVar1;
  int iVar2;
  long lVar3;
  AFX_MODULE_STATE *__ext_pAVar4;
  uint64_t __ext_in_R9;
  uint8_t *local_res10;
  uint64_t uVar5;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x99fd0  4448   */
  uVar5 = 0xfffffffffffffffe;
  __ext_this_00 = (CDocument *)(p0 + -0x138);
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x100));
  local_res10 = __ext__afxPchNil;
  *(int *)(p0 + -0x30) = *(int *)(p0 + -0x30) + 1;
  __ext_pAVar4 = AfxGetModuleState();
  uVar1 = *(uint32_t *)(__ext_pAVar4 + 100);
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1);
  if (iVar2 == 0) {
    __ext_pAVar4 = AfxGetModuleState();
    *(uint32_t *)(__ext_pAVar4 + 100) = uVar1;
    __ext_CString_CString((CString *)&local_res10);
    *(uint64_t *)(local_20 + 8) = local_28;
    lVar3 = -0x7fffbffb;
  }
  else {
    __ext_CDocument_SendInitialUpdate(__ext_this_00);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p1,0,__ext_in_R9,uVar5);
    __ext_pAVar4 = AfxGetModuleState();
    *(uint32_t *)(__ext_pAVar4 + 100) = uVar1;
    lVar3 = __ext_EndDeferErrors((COleLinkingDoc *)__ext_this_00,0);
    __ext_CString_CString((CString *)&local_res10);
    *(uint64_t *)(local_20 + 8) = local_28;
  }
  return lVar3;
}
// long __thiscall LockContainer(XOleItemContainer * this, int param_1)
// address 18009a120
long param_1_1245(XOleItemContainer * p0, int p1) {
                    /* 0x9a120  4487   */
  __ext_LockExternal((COleLinkingDoc *)(p0 + -0x140),p1,1);
  return 0;
}
// COleClientItem * __thiscall OnFindEmbeddedItem(COleLinkingDoc * this, ushort * param_1)
// address 18009a150
COleClientItem * param_1_1246(COleLinkingDoc * p0, uint16_t * p1) {
  int iVar1;
  CDocItem *__ext_pCVar2;
  uint8_t __ext_auStack_68 [32];
  uint8_t *local_48;
  uint16_t local_40 [24];
  uint64_t local_10;
  
                    /* 0x9a150  4989   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  local_48 = (uint8_t *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    __ext_pCVar2 = __ext_COleDocument_GetNextItemOfKind
                       ((COleDocument *)p0,&local_48,
                        (CRuntimeClass *)__mk_addr_of(__ext_COleClientItem_classCOleClientItem));
    if (__ext_pCVar2 == (CDocItem *)0x0) {
      return (COleClientItem *)0x0;
    }
    __ext_swprintf_s(local_40,0x15,L"Embedding %lu");
    iVar1 = __ext_lstrcmpW(local_40,(uint16_t *)p1);
  } while (iVar1 != 0);
  return (COleClientItem *)__ext_pCVar2;
}
// STUBBED: long __thiscall ParseDisplayName(XOleItemContainer * this, IBindCtx * param_1, ushort * param_2, ulong * param_3, IMoniker * * param_4)
// address 18009a210
long param_4_437(...) { return {}; }
// long __thiscall QueryInterface(XOleItemContainer * this, _GUID * param_1, void * * param_2)
// address 18009a370
long param_2_1431(XOleItemContainer * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x140),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XOleItemContainer * this)
// address 18009a390
uint32_t self_1366(XOleItemContainer * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x140));
  return uVar1;
}
// void __thiscall ReportSaveLoadException(COleLinkingDoc * this, ushort * param_1, CException * param_2, int param_3, uint param_4)
// address 18009a3b0
void param_4_438(COleLinkingDoc * p0, uint16_t * p1, CException * p2, int p3, uint32_t p4) {
                    /* 0x9a3b0  5989   */
  if ((*(int *)(p0 + 0x108) == 0) || (p2 == (CException *)0x0)) {
    __ext_CDocument_ReportSaveLoadException((CDocument *)p0,p1,p2,p3,p4);
    return;
  }
  *(int *)(p2 + 8) = *(int *)(p2 + 8) + -1;
  *(CException **)(p0 + 0x110) = p2;
  return;
}
// long __thiscall Save(XPersistFile * this, ushort * param_1, int param_2)
// address 18009a3e0
long param_2_1432(XPersistFile * p0, uint16_t * p1, int p2) {
  long lVar1;
  uint8_t *local_res20;
  uint64_t local_28;
  int64_t local_20;
  
                    /* 0x9a3e0  6063   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_28,*(AFX_MODULE_STATE **)(p0 + -0x100));
  local_res20 = __ext__afxPchNil;
  *(int *)(p0 + -0x30) = *(int *)(p0 + -0x30) + 1;
  *(int *)(p0 + -0x44) = p2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)((COleLinkingDoc *)(p0 + -0x138));
  lVar1 = __ext_EndDeferErrors((COleLinkingDoc *)(p0 + -0x138),0);
  __ext_CString_CString((CString *)&local_res20);
  *(uint64_t *)(local_20 + 8) = local_28;
  return lVar1;
}
// long __thiscall SaveCompleted(XPersistFile * this, ushort * param_1)
// address 18009a4d0
long param_1_1247(XPersistFile * p0, uint16_t * p1) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x9a4d0  6073   */
  uVar1 = 0xfffffffffffffffe;
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x100));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x138,p1,0,__ext_in_R9,uVar1);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// undefined __thiscall COleException(COleException * this)
// address 18009a570
COleException * self_1367(COleException * p0) {
                    /* 0x9a570  486   */
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 8) = 1;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleException * this, uint param_1)
// address 18009a590
void * param_1_1248(COleException * p0, uint32_t p1) {
  ~COleException(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// STUBBED: HMENU__ * __cdecl AfxMergeMenus(HMENU__ * param_1, HMENU__ * param_2, long * param_3, int param_4, int param_5)
// address 18009a5d0
uint8_t * param_5_75(...) { return {}; }
// noreturn void __cdecl AfxThrowOleException(long param_1)
// address 18009a890
void param_1_1249(long p0) {
  uint64_t *local_res10 [3];
  
                    /* 0x9a890  1566   */
  local_res10[0] = __ext_operator_new(0x18);
  if (local_res10[0] != (uint64_t *)0x0) {
    *(uint32_t *)(local_res10[0] + 2) = 0;
    *local_res10[0] = __ext_COleException_vftable;
    *(uint32_t *)(local_res10[0] + 1) = 1;
  }
  *(long *)(local_res10[0] + 2) = p0;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(local_res10,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCOleException__));
}
// void __cdecl AfxUnmergeMenus(HMENU__ * param_1, HMENU__ * param_2, HMENU__ * param_3)
// address 18009a8f0
void param_3_374(uint8_t * p0, uint8_t * p1, uint8_t * p2) {
  int iVar1;
  uint32_t __ext_uPosition;
  int iVar2;
  void * __ext_hMenu;
  void * __ext_pHVar3;
  uint32_t __ext_uPosition_00;
  
                    /* 0x9a8f0  1578   */
  iVar1 = __ext_GetMenuItemCount(p1);
  __ext_uPosition = __ext_GetMenuItemCount(p0);
LAB_18009a9ed:
  do {
    do {
      __ext_uPosition = __ext_uPosition - 1;
      if ((int)__ext_uPosition < 0) {
        return;
      }
      __ext_hMenu = __ext_GetSubMenu(p0,__ext_uPosition);
    } while (__ext_hMenu == (void *)0x0);
    if (p2 == (void *)0x0) {
      iVar2 = 0;
      if (0 < iVar1) {
        do {
          __ext_pHVar3 = __ext_GetSubMenu(p1,iVar2);
          if (__ext_pHVar3 == __ext_hMenu) {
            __ext_RemoveMenu(p0,__ext_uPosition,0x400);
            break;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
      }
      goto LAB_18009a9ed;
    }
    iVar2 = __ext_GetMenuItemCount(__ext_hMenu);
    __ext_uPosition_00 = 0;
    if (0 < iVar2) {
      do {
        __ext_pHVar3 = __ext_GetSubMenu(__ext_hMenu,__ext_uPosition_00);
        if (__ext_pHVar3 == p2) {
          __ext_RemoveMenu(__ext_hMenu,__ext_uPosition_00,0x400);
          p2 = (void *)0x0;
          break;
        }
        __ext_uPosition_00 = __ext_uPosition_00 + 1;
      } while ((int)__ext_uPosition_00 < iVar2);
    }
  } while( true );
}
// int __thiscall GetErrorMessage(COleException * this, ushort * param_1, uint param_2, uint * param_3)
// address 18009aa20
int param_3_375(COleException * p0, uint16_t * p1, uint32_t p2, uint32_t * p3) {
  uint32_t __ext_DVar1;
  uint16_t *local_res8;
  
                    /* 0x9aa20  3225   */
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  __ext_DVar1 = __ext_FormatMessageW(0x1100,(void *)0x0,*(uint32_t *)(p0 + 0x10),0,(uint16_t *)&local_res8,0,
                         (va_list *)0x0);
  if (__ext_DVar1 != 0) {
    __ext_wcscpy_s((uint16_t *)p1,(uint64_t)p2,local_res8);
    __ext_LocalFree(local_res8);
  }
  else {
    *p1 = 0;
  }
  return (uint32_t)(__ext_DVar1 != 0);
}
// CRuntimeClass * __thiscall GetRuntimeClass(COleException * this)
// address 18009aac0
CRuntimeClass * self_1368(COleException * p0) {
                    /* 0x9aac0  3845   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCOleException);
}
// long __cdecl Process(CException * param_1)
// address 18009aad0
long param_1_1250(CException * p0) {
  int iVar1;
  
                    /* 0x9aad0  5719   */
  iVar1 = __ext_CObject_IsKindOf((CObject *)p0,(CRuntimeClass *)__mk_addr_of(__ext_classCOleException));
  if (iVar1 == 0) {
    iVar1 = __ext_CObject_IsKindOf((CObject *)p0,
                              (CRuntimeClass *)__mk_addr_of(__ext_CMemoryException_classCMemoryException));
    if (iVar1 == 0) {
      iVar1 = __ext_CObject_IsKindOf((CObject *)p0,
                                (CRuntimeClass *)
                                __mk_addr_of(__ext_CNotSupportedException_classCNotSupportedException));
      iVar1 = (-(uint32_t)(iVar1 != 0) & 0xffff4002) + 0x8000ffff;
    }
    else {
      iVar1 = -0x7ff8fff2;
    }
  }
  else {
    iVar1 = *(int *)(p0 + 0x10);
  }
  return iVar1;
}
// STUBBED: void __cdecl _AfxDeleteMetafilePict(void * param_1)
// address 18009ab34
void param_1_1251(...) { }
// STUBBED: tagDVTARGETDEVICE * __cdecl _AfxOleCreateTargetDevice(tagDEVNAMES * param_1, _devicemodeW * param_2)
// address 18009ab6c
tagDVTARGETDEVICE * param_2_1439(...) { return {}; }
// tagDVTARGETDEVICE * __cdecl _AfxOleCreateTargetDevice(tagPDW * param_1)
// address 18009ad14
tagDVTARGETDEVICE * param_1_1252(tagPDW * p0) {
  tagDEVNAMES *__ext_ptVar1;
  uint8_t *__ext_p_Var2;
  tagDVTARGETDEVICE *__ext_ptVar3;
  
  __ext_ptVar1 = __ext_GlobalLock(p0->hDevNames);
  if (__ext_ptVar1 != (tagDEVNAMES *)0x0) {
    __ext_p_Var2 = __ext_GlobalLock(p0->hDevMode);
    if (__ext_p_Var2 != (uint8_t *)0x0) {
      __ext_ptVar3 = __ext__AfxOleCreateTargetDevice(__ext_ptVar1,__ext_p_Var2);
      __ext_GlobalUnlock(p0->hDevNames);
      __ext_GlobalUnlock(p0->hDevMode);
      return __ext_ptVar3;
    }
    __ext_GlobalUnlock(p0->hDevNames);
  }
  return (tagDVTARGETDEVICE *)0x0;
}
// long __cdecl _AfxOleDoConvert(IStorage * param_1, _GUID * param_2)
// address 18009ada8
long param_2_1440(IStorage * p0, uint8_t * p1) {
  int32_t __ext_HVar1;
  OLECHAR *__ext_pOVar2;
  uint8_t __ext_auStack_68 [32];
  CLIPFORMAT local_48 [2];
  OLECHAR local_44 [2];
  LPOLESTR local_40;
  LPOLESTR local_38;
  CLSID local_30;
  uint64_t local_20;
  
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_HVar1 = __ext_ReadClassStg(p0,&local_30);
  if (__ext_HVar1 != 0) {
    return __ext_HVar1;
  }
  local_38 = (LPOLESTR)0x0;
  __ext_ReadFmtUserTypeStg(p0,local_48,&local_38);
  local_44[0] = L'\0';
  local_40 = (OLECHAR *)0x0;
  __ext_HVar1 = __ext_OleRegGetUserType(p1,1,&local_40);
  __ext_pOVar2 = local_44;
  if (__ext_HVar1 == 0) {
    __ext_pOVar2 = local_40;
  }
  local_40 = __ext_pOVar2;
  __ext_HVar1 = __ext_WriteClassStg(p0,p1);
  if ((__ext_HVar1 == 0) &&
     ((__ext_HVar1 = __ext_WriteFmtUserTypeStg(p0,local_48[0],local_40), __ext_HVar1 != 0 ||
      (__ext_HVar1 = __ext_SetConvertStg(p0,1), __ext_HVar1 != 0)))) {
    __ext_WriteClassStg(p0,&local_30);
    __ext_WriteFmtUserTypeStg(p0,local_48[0],local_38);
  }
  if (local_40 != local_44) {
    __ext_CoTaskMemFree(local_40);
  }
  __ext_CoTaskMemFree(local_38);
  return __ext_HVar1;
}
// long __cdecl _AfxOleDoTreatAsClass(ushort * param_1, _GUID * param_2, _GUID * param_3)
// address 18009aef4
long param_3_376(uint16_t * p0, uint8_t * p1, uint8_t * p2) {
  LPOLESTR __ext_pv;
  int32_t __ext_HVar1;
  int64_t lVar2;
  LPOLESTR local_res20;
  void * local_28 [2];
  
  __ext_HVar1 = __ext_CoTreatAsClass(p1,p2);
  if ((__ext_HVar1 != 0) && (p0 != (uint16_t *)0x0)) {
    __ext_HVar1 = __ext_RegOpenKeyExW((void *)0xffffffff80000000,L"CLSID",0,0x20006,local_28);
    if (-1 < __ext_HVar1) {
      local_res20 = (uint16_t *)0x0;
      __ext_StringFromCLSID(p1,&local_res20);
      __ext_pv = local_res20;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (p0[lVar2] != 0);
      __ext_RegSetValueW(local_28[0],local_res20,1,(uint16_t *)p0,(int)lVar2 * 2);
      __ext_CoTaskMemFree(__ext_pv);
      __ext_HVar1 = __ext_CoTreatAsClass(p1,p2);
      __ext_RegCloseKey(local_28[0]);
    }
  }
  return __ext_HVar1;
}
// IMoniker * __cdecl _AfxOleGetFirstMoniker(IMoniker * param_1)
// address 18009b010
IMoniker * param_1_1253(IMoniker * p0) {
  int iVar1;
  int local_res8 [2];
  IUnknown *local_res10;
  IMoniker *local_res18 [2];
  
  if (p0 != (IMoniker *)0x0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    if ((iVar1 != 0) || (local_res8[0] != 1)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      return p0;
    }
    local_res10 = (IUnknown *)0x0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1,&local_res10);
    if (iVar1 == 0) {
      local_res18[0] = (IMoniker *)0x0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res10,1,local_res18);
      __ext__AfxRelease(&local_res10);
      return local_res18[0];
    }
  }
  return (IMoniker *)0x0;
}
// ulong __cdecl _AfxOleGetLenFilePrefixOfMoniker(IMoniker * param_1)
// address 18009b0c0
uint32_t param_1_1254(IMoniker * p0) {
  uint32_t uVar1;
  int iVar2;
  int32_t __ext_HVar3;
  IMoniker *__ext_pIVar4;
  int64_t lVar5;
  uint32_t uVar6;
  int local_res8 [2];
  LPBC local_res10;
  void * local_res18;
  IMoniker *local_res20;
  
  uVar6 = 0;
  uVar1 = 0;
  if (p0 == (IMoniker *)0x0) {
    uVar1 = 0;
  }
  else {
    __ext_pIVar4 = __ext__AfxOleGetFirstMoniker(p0);
    if (__ext_pIVar4 != (IMoniker *)0x0) {
      local_res20 = __ext_pIVar4;
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,local_res8);
      uVar1 = uVar6;
      if ((iVar2 == 0) && (local_res8[0] == 2)) {
        local_res10 = (LPBC)0x0;
        __ext_HVar3 = __ext_CreateBindCtx(0,&local_res10);
        if (__ext_HVar3 == 0) {
          local_res18 = (void *)0x0;
          iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar4,local_res10,0,&local_res18);
          uVar1 = 0;
          if ((iVar2 == 0) && (local_res18 != (void *)0x0)) {
            lVar5 = -1;
            do {
              lVar5 = lVar5 + 1;
            } while (*(short *)((int64_t)local_res18 + lVar5 * 2) != 0);
            uVar1 = (uint32_t)lVar5;
            __ext_CoTaskMemFree(local_res18);
          }
          __ext__AfxRelease((IUnknown **)&local_res10);
        }
      }
      __ext__AfxRelease((IUnknown **)&local_res20);
    }
  }
  return uVar1;
}
// void __cdecl _AfxXformSizeInHimetricToPixels(HDC__ * param_1, tagSIZE * param_2, tagSIZE * param_3)
// address 18009b19c
void param_3_377(uint8_t * p0, tagSIZE * p1, tagSIZE * p2) {
  int __ext_nNumber;
  int iVar1;
  int iVar2;
  
  __ext_nNumber = __ext_DAT_18014931c;
  iVar1 = __ext_MulDiv(__ext_DAT_180149318,p1->cx,0x9ec);
  iVar2 = p1->cy;
  p2->cx = iVar1;
  iVar2 = __ext_MulDiv(__ext_nNumber,iVar2,0x9ec);
  p2->cy = iVar2;
  return;
}
// void __cdecl _AfxXformSizeInPixelsToHimetric(HDC__ * param_1, tagSIZE * param_2, tagSIZE * param_3)
// address 18009b204
void param_3_378(uint8_t * p0, tagSIZE * p1, tagSIZE * p2) {
  int __ext_nDenominator;
  int iVar1;
  int iVar2;
  
  __ext_nDenominator = __ext_DAT_18014931c;
  iVar1 = __ext_MulDiv(0x9ec,p1->cx,__ext_DAT_180149318);
  iVar2 = p1->cy;
  p2->cx = iVar1;
  iVar2 = __ext_MulDiv(0x9ec,iVar2,__ext_nDenominator);
  p2->cy = iVar2;
  return;
}
// ushort * __cdecl ocscpy(ushort * param_1, ushort * param_2)
// address 18009b270
uint16_t * param_2_1441(uint16_t * p0, uint16_t * p1) {
  uint16_t * __ext_pWVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018009b270. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x9b270  4660   */
  __ext_pWVar1 = __ext_lstrcpyW((uint16_t *)p0,(uint16_t *)p1);
  return (uint16_t *)__ext_pWVar1;
}
// void __thiscall Abort(COleStreamFile * this)
// address 18009b290
void self_1369(COleStreamFile * p0) {
                    /* 0x9b290  1301   */
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext__AfxRelease((IUnknown **)(p0 + 0x20));
  }
  __ext_CString_Empty((CString *)(p0 + 0x28));
  return;
}
// int __thiscall CreateMemoryStream(COleStreamFile * this, CFileException * param_1)
// address 18009b2e0
int param_1_1255(COleStreamFile * p0, CFileException * p1) {
  int32_t __ext_HVar1;
  int iVar2;
  
                    /* 0x9b2e0  2207   */
  __ext_HVar1 = __ext_CreateStreamOnHGlobal((HGLOBAL)0x0,1,(LPSTREAM *)(p0 + 0x20));
  iVar2 = 0;
  if (__ext_HVar1 < 0) {
    if (p1 != (CFileException *)0x0) {
      __ext__AfxFillOleFileException(p1,__ext_HVar1);
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
// IStream * __thiscall Detach(COleStreamFile * this)
// address 18009b340
IStream * self_1370(COleStreamFile * p0) {
  IStream *__ext_pIVar1;
  
                    /* 0x9b340  2470   */
  __ext_pIVar1 = *(IStream **)(p0 + 0x20);
  *(uint64_t *)(p0 + 0x20) = 0;
  return __ext_pIVar1;
}
// CFile * __thiscall Duplicate(COleStreamFile * this)
// address 18009b360
CFile * self_1371(COleStreamFile * p0) {
  int iVar1;
  CFile *__ext_pCVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  IStream *local_res8;
  COleStreamFile *local_res10;
  
                    /* 0x9b360  2616   */
  __ext_pCVar2 = (CFile *)0x0;
  local_res8 = (IStream *)0x0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x20),&local_res8,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  if ((iVar1 < 0) || (local_res8 == (IStream *)0x0)) {
    __ext__AfxThrowOleFileException(iVar1);
  }
  local_res10 = __ext_operator_new(0x30);
  if (local_res10 != (COleStreamFile *)0x0) {
    __ext_pCVar2 = (CFile *)COleStreamFile(local_res10,local_res8);
  }
  *(uint32_t *)(__ext_pCVar2 + 0x10) = *(uint32_t *)(p0 + 0x10);
  return __ext_pCVar2;
}
// ulong __thiscall GetLength(COleStreamFile * this)
// address 18009b420
uint32_t self_1372(COleStreamFile * p0) {
  int iVar1;
  uint8_t __ext_auStack_88 [32];
  uint8_t local_68 [16];
  uint32_t local_58;
  uint64_t local_18;
  
                    /* 0x9b420  3444   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  __ext_memset(local_68,0,0x50);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),local_68,1);
  if (iVar1 != 0) {
    __ext__AfxThrowOleFileException(iVar1);
  }
  return local_58;
}
// ulong __thiscall GetPosition(COleStreamFile * this)
// address 18009b4a0
uint32_t self_1373(COleStreamFile * p0) {
  int iVar1;
  uint64_t local_res10 [3];
  
                    /* 0x9b4a0  3664   */
  local_res10[0] = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),0,1,local_res10);
  if (iVar1 != 0) {
    __ext__AfxThrowOleFileException(iVar1);
  }
  return (uint32_t)local_res10[0];
}
// STUBBED: int __thiscall GetStatus(COleStreamFile * this, CFileStatus * param_1)
// address 18009b4f0
int param_1_1256(...) { return {}; }
// void __thiscall LockRange(COleStreamFile * this, ulong param_1, ulong param_2)
// address 18009b610
void param_2_1445(COleStreamFile * p0, uint32_t p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x9b610  4494   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),p1,p2,2);
  if (iVar1 != 0) {
    __ext__AfxThrowOleFileException(iVar1);
  }
  return;
}
// STUBBED: int __thiscall OpenStream(COleStreamFile * this, IStorage * param_1, ushort * param_2, ulong param_3, CFileException * param_4)
// address 18009b660
int param_4_439(...) { return {}; }
// uint __thiscall Read(COleStreamFile * this, void * param_1, uint param_2)
// address 18009b6f0
uint32_t param_2_1447(COleStreamFile * p0, void * p1, uint32_t p2) {
  long lVar1;
  uint32_t local_res8 [8];
  
                    /* 0x9b6f0  5811   */
  lVar1 = __ext__AfxReadFromStream(*(IStream **)(p0 + 0x20),p1,p2,local_res8);
  if (lVar1 != 0) {
    __ext__AfxThrowOleFileException(lVar1);
  }
  return local_res8[0];
}
// long __thiscall Seek(COleStreamFile * this, long param_1, uint param_2)
// address 18009b720
long param_2_1448(COleStreamFile * p0, long p1, uint32_t p2) {
  int iVar1;
  long local_res20 [2];
  
                    /* 0x9b720  6117   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x20),CONCAT44((-1 < p1) - 1,p1),p2,
                     local_res20);
  if (iVar1 != 0) {
    __ext__AfxThrowOleFileException(iVar1);
  }
  return local_res20[0];
}
// void __thiscall SetLength(COleStreamFile * this, ulong param_1)
// address 18009b770
void param_1_1257(COleStreamFile * p0, uint32_t p1) {
  int iVar1;
  
                    /* 0x9b770  6401   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),p1);
  if (iVar1 != 0) {
    __ext__AfxThrowOleFileException(iVar1);
  }
  return;
}
// void __thiscall UnlockRange(COleStreamFile * this, ulong param_1, ulong param_2)
// address 18009b7b0
void param_2_1449(COleStreamFile * p0, uint32_t p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x9b7b0  6742   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),p1,p2,2);
  if (iVar1 != 0) {
    __ext__AfxThrowOleFileException(iVar1);
  }
  return;
}
// void __cdecl _AfxFillOleFileException(CFileException * param_1, long param_2)
// address 18009b800
void param_2_1450(CFileException * p0, long p1) {
  int iVar1;
  
  if ((p1 < 0) && ((p1 & 0x1fff0000U) == 0x30000)) {
    if ((p1 & 0xffffU) < 0x100) {
      iVar1 = __ext_CFileException_OsErrorToException(p1 & 0xffffU);
      p1 = p1 & 0xffff;
      goto LAB_18009b85c;
    }
  }
  if ((p1 == -0x7ffcff00) ||
     (((-0x7ffcff00 < p1 && (-0x7ffcfefb < p1)) && (p1 == -0x7ffcfefa)))) {
    iVar1 = 0xb;
  }
  else {
    iVar1 = 1;
  }
LAB_18009b85c:
  *(int *)(p0 + 0x10) = iVar1;
  *(long *)(p0 + 0x14) = p1;
  return;
}
// long __cdecl _AfxReadFromStream(IStream * param_1, void * param_2, uint param_3, ulong * param_4)
// address 18009b874
long param_4_440(IStream * p0, void * p1, uint32_t p2, uint32_t * p3) {
  long lVar1;
  
  if (p2 == 0) {
    *p3 = 0;
    lVar1 = 0;
  }
  else if ((p0 == (IStream *)0x0) || (p1 == (void *)0x0)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// void __cdecl _AfxThrowOleFileException(long param_1)
// address 18009b8b0
void param_1_1258(long p0) {
  CFileException local_30 [16];
  int local_20;
  long local_1c;
  
  if (p0 < 0) {
    __ext_CFileException_CFileException(local_30,0,-1,(uint16_t *)0x0);
    __ext__AfxFillOleFileException(local_30,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(local_20,local_1c,(uint16_t *)0x0);
  }
  return;
}
// undefined __thiscall XDataObject(XDataObject * this)
// address 18009b910
XDataObject * self_1374(XDataObject * p0) {
                    /* 0x9b910  739   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleInPlaceActiveObject(XOleInPlaceActiveObject * this)
// address 18009b930
XOleInPlaceActiveObject * self_1375(XOleInPlaceActiveObject * p0) {
                    /* 0x9b930  761   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleInPlaceObject(XOleInPlaceObject * this)
// address 18009b950
XOleInPlaceObject * self_1376(XOleInPlaceObject * p0) {
                    /* 0x9b950  764   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleObject(XOleObject * this)
// address 18009b970
XOleObject * self_1377(XOleObject * p0) {
                    /* 0x9b970  771   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XPersistStorage(XPersistStorage * this)
// address 18009b990
XPersistStorage * self_1378(XPersistStorage * p0) {
                    /* 0x9b990  779   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(COleServerDoc * this, uint param_1)
// address 18009b9b0
void * param_1_1259(COleServerDoc * p0, uint32_t p1) {
  ~COleServerDoc(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall ActivateDocObject(COleServerDoc * this)
// address 18009b9f0
void self_1379(COleServerDoc * p0) {
                    /* 0x9b9f0  1315   */
  if (*(CDocObjectServer **)(p0 + 0x180) != (CDocObjectServer *)0x0) {
    __ext_CDocObjectServer_ActivateDocObject(*(CDocObjectServer **)(p0 + 0x180));
  }
  return;
}