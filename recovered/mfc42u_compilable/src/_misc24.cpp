#include "recovered.h"
// original compilation unit: _misc24.cpp
// void __thiscall _AddRef(_CIP<IBindHost,&struct__GUID_const_IID_IBindHost> * this)
// address 1800a91ac
void self_1517(uint8_t * p0) {
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall _Release(_CIP<IBinding,&struct__GUID_const_IID_IBinding> * this)
// address 1800a91d4
void self_1518(uint8_t * p0) {
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// STUBBED: undefined __thiscall COleDateTime(COleDateTime * this, _SYSTEMTIME * param_1)
// address 1800a9200
COleDateTime * param_1_1392(...) { return {}; }
// void __thiscall ~CDateTimeCtrl(CDateTimeCtrl * this)
// address 1800a9220
void self_1519(CDateTimeCtrl * p0) {
                    /* 0xa9220  848   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CMonthCalCtrl(CMonthCalCtrl * this)
// address 1800a9260
void self_1520(CMonthCalCtrl * p0) {
                    /* 0xa9260  932   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// int __thiscall operator<(CTime * this, CTime param_1)
// address 1800a92a0
int param_2_1692(CTime * p0, int64_t * p1) {
                    /* 0xa92a0  1273   */
  return (int)(*(int64_t *)p0 < *p1);
}
// int __thiscall operator>(CTime * this, CTime param_1)
// address 1800a92c0
int param_2_1693(CTime * p0, int64_t * p1) {
                    /* 0xa92c0  1278   */
  return (int)(*p1 < *(int64_t *)p0);
}
// void * __thiscall `scalar_deleting_destructor'(CDateTimeCtrl * this, uint param_1)
// address 1800a92e0
void * param_1_1393(CDateTimeCtrl * p0, uint32_t p1) {
  ~CDateTimeCtrl(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CMonthCalCtrl * this, uint param_1)
// address 1800a9320
void * param_1_1394(CMonthCalCtrl * p0, uint32_t p1) {
  ~CMonthCalCtrl(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// int __thiscall Create(CDateTimeCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 1800a9360
int param_4_453(CDateTimeCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0xa9360  2092   */
  __ext_AfxEndDeferRegisterClass(0x20000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysDateTimePick32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// int __thiscall Create(CMonthCalCtrl * this, ulong param_1, tagPOINT * param_2, CWnd * param_3, uint param_4)
// address 1800a93f0
int param_4_454(CMonthCalCtrl * p0, uint32_t p1, tagPOINT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  int iVar2;
  uint8_t __ext_auStackY_68 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0xa93f0  2116   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  local_38.left = p2->x;
  iVar2 = 0;
  local_38.top = p2->y;
  local_38.right = 0;
  local_38.bottom = 0;
  iVar1 = __ext_Create(p0,p1 & 0xefffffff,&local_38,p3,p4);
  if (iVar1 != 0) {
    iVar1 = __ext_SizeMinReq(p0,1);
    if (iVar1 == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
    else {
      if ((p1 & 0x10000000) != 0) {
        __ext__ShowWindow_CWnd__QEAAHH_Z((void *)p0,8);
      }
      iVar2 = 1;
    }
  }
  return iVar2;
}
// int __thiscall Create(CMonthCalCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 1800a94a0
int param_4_455(CMonthCalCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0xa94a0  2117   */
  __ext_AfxEndDeferRegisterClass(0x20000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"SysMonthCal32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// void __cdecl DDV_MinMaxDateTime(CDataExchange * param_1, COleDateTime * param_2, COleDateTime * param_3, COleDateTime * param_4)
// address 1800a9530
void param_4_456(CDataExchange * p0, COleDateTime * p1, COleDateTime * p2, COleDateTime * p3) {
  CWnd *self;
  double dVar1;
  double dVar2;
  
                    /* 0xa9530  2313   */
  self = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + 0x10));
  if (*(int *)p0 == 0) {
    if (p2 != (COleDateTime *)0x0) {
      dVar1 = __ext__AfxDoubleFromDate(*(double *)p2);
      dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
      if (dVar2 < dVar1) goto LAB_1800a95ac;
    }
    if (p3 != (COleDateTime *)0x0) {
      dVar1 = __ext__AfxDoubleFromDate(*(double *)p3);
      dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
      if (dVar1 < dVar2) {
LAB_1800a95ac:
        __ext_GetWindowLongW(*(void * *)(p0 + 0x10),-0xc);
        return;
      }
    }
  }
  __ext_CDateTimeCtrl_SetRange((CDateTimeCtrl *)self,p2,p3);
  return;
}
// void __cdecl DDV_MinMaxDateTime(CDataExchange * param_1, CTime * param_2, CTime * param_3, CTime * param_4)
// address 1800a9600
void param_4_457(CDataExchange * p0, CTime * p1, CTime * p2, CTime * p3) {
  CWnd *self;
  
                    /* 0xa9600  2314   */
  self = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + 0x10));
  if ((*(int *)p0 != 0) ||
     (((p2 == (CTime *)0x0 || (*(int64_t *)p2 <= *(int64_t *)p1)) &&
      ((p3 == (CTime *)0x0 || (*(int64_t *)p1 <= *(int64_t *)p3)))))) {
    __ext_CDateTimeCtrl_SetRange((CDateTimeCtrl *)self,p2,p3);
  }
  return;
}
// void __cdecl DDV_MinMaxMonth(CDataExchange * param_1, COleDateTime * param_2, COleDateTime * param_3, COleDateTime * param_4)
// address 1800a9680
void param_4_458(CDataExchange * p0, COleDateTime * p1, COleDateTime * p2, COleDateTime * p3) {
  CWnd *self;
  double dVar1;
  double dVar2;
  
                    /* 0xa9680  2320   */
  self = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + 0x10));
  if (*(int *)p0 == 0) {
    if (p2 != (COleDateTime *)0x0) {
      dVar1 = __ext__AfxDoubleFromDate(*(double *)p2);
      dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
      if (dVar2 < dVar1) {
        return;
      }
    }
    if (p3 != (COleDateTime *)0x0) {
      dVar1 = __ext__AfxDoubleFromDate(*(double *)p3);
      dVar2 = __ext__AfxDoubleFromDate(*(double *)p1);
      if (dVar1 < dVar2) {
        return;
      }
    }
  }
  __ext_CMonthCalCtrl_SetRange((CMonthCalCtrl *)self,p2,p3);
  return;
}
// void __cdecl DDV_MinMaxMonth(CDataExchange * param_1, CTime * param_2, CTime * param_3, CTime * param_4)
// address 1800a9740
void param_4_459(CDataExchange * p0, CTime * p1, CTime * p2, CTime * p3) {
  CWnd *self;
  
                    /* 0xa9740  2321   */
  self = __ext_CWnd_FromHandle(*(uint8_t **)(p0 + 0x10));
  if ((*(int *)p0 != 0) ||
     (((p2 == (CTime *)0x0 || (*(int64_t *)p2 <= *(int64_t *)p1)) &&
      ((p3 == (CTime *)0x0 || (*(int64_t *)p1 <= *(int64_t *)p3)))))) {
    __ext_CMonthCalCtrl_SetRange((CMonthCalCtrl *)self,p2,p3);
  }
  return;
}
// void __cdecl DDX_DateTimeCtrl(CDataExchange * param_1, int param_2, COleDateTime * param_3)
// address 1800a97c0
void param_3_407(CDataExchange * p0, int p1, COleDateTime * p2) {
  uint8_t *__ext_pHVar1;
  CWnd *self;
  
                    /* 0xa97c0  2330   */
  __ext_pHVar1 = __ext_CDataExchange_PrepareCtrl(p0,p1);
  self = __ext_CWnd_FromHandle(__ext_pHVar1);
  if (*(int *)p0 == 0) {
    __ext_CDateTimeCtrl_SetTime((CDateTimeCtrl *)self,p2);
  }
  else {
    __ext_CDateTimeCtrl_GetTime((CDateTimeCtrl *)self,p2);
  }
  return;
}
// void __cdecl DDX_DateTimeCtrl(CDataExchange * param_1, int param_2, CTime * param_3)
// address 1800a9810
void param_3_408(CDataExchange * p0, int p1, CTime * p2) {
  uint8_t *__ext_pHVar1;
  CWnd *self;
  
                    /* 0xa9810  2331   */
  __ext_pHVar1 = __ext_CDataExchange_PrepareCtrl(p0,p1);
  self = __ext_CWnd_FromHandle(__ext_pHVar1);
  if (*(int *)p0 == 0) {
    __ext_CDateTimeCtrl_SetTime((CDateTimeCtrl *)self,p2);
  }
  else {
    __ext_CDateTimeCtrl_GetTime((CDateTimeCtrl *)self,p2);
  }
  return;
}
// void __cdecl DDX_MonthCalCtrl(CDataExchange * param_1, int param_2, COleDateTime * param_3)
// address 1800a9860
void param_3_409(CDataExchange * p0, int p1, COleDateTime * p2) {
  uint8_t *__ext_pHVar1;
  CWnd *self;
  
                    /* 0xa9860  2353   */
  __ext_pHVar1 = __ext_CDataExchange_PrepareCtrl(p0,p1);
  self = __ext_CWnd_FromHandle(__ext_pHVar1);
  if (*(int *)p0 == 0) {
    __ext_CMonthCalCtrl_SetCurSel((CMonthCalCtrl *)self,p2);
  }
  else {
    __ext_CMonthCalCtrl_GetCurSel((CMonthCalCtrl *)self,p2);
  }
  return;
}
// void __cdecl DDX_MonthCalCtrl(CDataExchange * param_1, int param_2, CTime * param_3)
// address 1800a98b0
void param_3_410(CDataExchange * p0, int p1, CTime * p2) {
  uint8_t *__ext_pHVar1;
  CWnd *self;
  
                    /* 0xa98b0  2354   */
  __ext_pHVar1 = __ext_CDataExchange_PrepareCtrl(p0,p1);
  self = __ext_CWnd_FromHandle(__ext_pHVar1);
  if (*(int *)p0 == 0) {
    __ext_CMonthCalCtrl_SetCurSel((CMonthCalCtrl *)self,p2);
  }
  else {
    __ext_CMonthCalCtrl_GetCurSel((CMonthCalCtrl *)self,p2);
  }
  return;
}
// int __thiscall GetCurSel(CMonthCalCtrl * this, COleDateTime * param_1)
// address 1800a9900
int param_1_1395(CMonthCalCtrl * p0, COleDateTime * p1) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_58 [32];
  uint64_t local_38;
  uint32_t local_30;
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xa9900  3104   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1001,0,(int64_t)&local_28);
  if ((int)__ext_LVar1 != 0) {
    __ext_COleDateTime_operator=((COleDateTime *)&local_38,&local_28);
    *(uint64_t *)p1 = local_38;
    *(uint32_t *)(p1 + 8) = local_30;
  }
  return (int)__ext_LVar1;
}
// int __thiscall GetCurSel(CMonthCalCtrl * this, CTime * param_1)
// address 1800a9990
int param_1_1396(CMonthCalCtrl * p0, CTime * p1) {
  int64_t __ext_LVar1;
  uint64_t *__ext_puVar2;
  uint8_t __ext_auStack_48 [32];
  CTime local_28 [8];
  uint8_t local_20;
  uint64_t local_10;
  
                    /* 0xa9990  3105   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1001,0,(int64_t)&local_20);
  if ((int)__ext_LVar1 != 0) {
    __ext_puVar2 = (uint64_t *)__ext_CTime_CTime(local_28,&local_20,-1);
    *(uint64_t *)p1 = *__ext_puVar2;
  }
  return (int)__ext_LVar1;
}
// int __thiscall GetFirstDayOfWeek(CMonthCalCtrl * this, int * param_1)
// address 1800a9a10
int param_1_1397(CMonthCalCtrl * p0, int * p1) {
  int64_t __ext_LVar1;
  
                    /* 0xa9a10  3276   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1010,0,0);
  if (p1 != (int *)0x0) {
    *p1 = (uint32_t)__ext_LVar1 >> 0x10;
  }
  return (uint32_t)__ext_LVar1 & 0xffff;
}
// int __thiscall GetMinReqRect(CMonthCalCtrl * this, tagRECT * param_1)
// address 1800a9a50
int param_1_1398(CMonthCalCtrl * p0, tagRECT * p1) {
  int64_t __ext_LVar1;
  
                    /* 0xa9a50  3542   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800a9a5f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1009,0,(int64_t)p1);
  return (int)__ext_LVar1;
}
// STUBBED: int __thiscall GetMonthRange(CMonthCalCtrl * this, COleDateTime * param_1, COleDateTime * param_2, ulong param_3)
// address 1800a9a80
int param_3_411(...) { return {}; }
// STUBBED: int __thiscall GetMonthRange(CMonthCalCtrl * this, CTime * param_1, CTime * param_2, ulong param_3)
// address 1800a9b30
int param_3_412(...) { return {}; }
// STUBBED: int __thiscall GetMonthRange(CMonthCalCtrl * this, _SYSTEMTIME * param_1, _SYSTEMTIME * param_2, ulong param_3)
// address 1800a9bd0
int param_3_413(...) { return {}; }
// STUBBED: ulong __thiscall GetRange(CDateTimeCtrl * this, COleDateTime * param_1, COleDateTime * param_2)
// address 1800a9c40
uint32_t param_2_1694(...) { return {}; }
// STUBBED: ulong __thiscall GetRange(CDateTimeCtrl * this, CTime * param_1, CTime * param_2)
// address 1800a9d10
uint32_t param_2_1695(...) { return {}; }
// STUBBED: ulong __thiscall GetRange(CMonthCalCtrl * this, _SYSTEMTIME * param_1, _SYSTEMTIME * param_2)
// address 1800a9dc0
uint32_t param_2_1696(...) { return {}; }
// STUBBED: ulong __thiscall GetRange(CMonthCalCtrl * this, COleDateTime * param_1, COleDateTime * param_2)
// address 1800a9e50
uint32_t param_2_1697(...) { return {}; }
// STUBBED: ulong __thiscall GetRange(CMonthCalCtrl * this, CTime * param_1, CTime * param_2)
// address 1800a9f10
uint32_t param_2_1698(...) { return {}; }
// CRuntimeClass * __thiscall GetRuntimeClass(CDateTimeCtrl * this)
// address 1800a9fc0
CRuntimeClass * self_1521(CDateTimeCtrl * p0) {
                    /* 0xa9fc0  3758   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCDateTimeCtrl);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CMonthCalCtrl * this)
// address 1800a9fd0
CRuntimeClass * self_1522(CMonthCalCtrl * p0) {
                    /* 0xa9fd0  3825   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCMonthCalCtrl);
}
// STUBBED: int __thiscall GetSelRange(CMonthCalCtrl * this, COleDateTime * param_1, COleDateTime * param_2)
// address 1800a9fe0
int param_2_1699(...) { return {}; }
// STUBBED: int __thiscall GetSelRange(CMonthCalCtrl * this, CTime * param_1, CTime * param_2)
// address 1800aa090
int param_2_1700(...) { return {}; }
// STUBBED: int __thiscall GetSelRange(CMonthCalCtrl * this, _SYSTEMTIME * param_1, _SYSTEMTIME * param_2)
// address 1800aa130
int param_2_1701(...) { return {}; }
// int __thiscall GetTime(CDateTimeCtrl * this, COleDateTime * param_1)
// address 1800aa1b0
int param_1_1399(CDateTimeCtrl * p0, COleDateTime * p1) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_58 [32];
  uint64_t local_38;
  uint32_t local_30;
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaa1b0  4047   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1001,0,(int64_t)&local_28);
  if (__ext_LVar1 == 0) {
    __ext_COleDateTime_operator=((COleDateTime *)&local_38,&local_28);
    *(uint64_t *)p1 = local_38;
    *(uint32_t *)(p1 + 8) = local_30;
  }
  else {
    *(uint32_t *)(p1 + 8) = (__ext_LVar1 == 1) + 1;
  }
  return 1;
}
// ulong __thiscall GetTime(CDateTimeCtrl * this, CTime * param_1)
// address 1800aa240
uint32_t param_1_1400(CDateTimeCtrl * p0, CTime * p1) {
  int64_t __ext_LVar1;
  uint64_t *__ext_puVar2;
  uint8_t __ext_auStack_48 [32];
  CTime local_28 [8];
  uint8_t local_20;
  uint64_t local_10;
  
                    /* 0xaa240  4048   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1001,0,(int64_t)&local_20);
  if ((uint32_t)__ext_LVar1 == 0) {
    __ext_puVar2 = (uint64_t *)__ext_CTime_CTime(local_28,&local_20,-1);
    *(uint64_t *)p1 = *__ext_puVar2;
  }
  return (uint32_t)__ext_LVar1;
}
// int __thiscall GetToday(CMonthCalCtrl * this, COleDateTime * param_1)
// address 1800aa2c0
int param_1_1401(CMonthCalCtrl * p0, COleDateTime * p1) {
  int64_t __ext_LVar1;
  uint8_t __ext_auStack_58 [32];
  uint64_t local_38;
  uint32_t local_30;
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaa2c0  4053   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x100d,0,(int64_t)&local_28);
  if ((int)__ext_LVar1 != 0) {
    __ext_COleDateTime_operator=((COleDateTime *)&local_38,&local_28);
    *(uint64_t *)p1 = local_38;
    *(uint32_t *)(p1 + 8) = local_30;
  }
  return (int)__ext_LVar1;
}
// int __thiscall GetToday(CMonthCalCtrl * this, CTime * param_1)
// address 1800aa350
int param_1_1402(CMonthCalCtrl * p0, CTime * p1) {
  int64_t __ext_LVar1;
  uint64_t *__ext_puVar2;
  uint8_t __ext_auStack_48 [32];
  CTime local_28 [8];
  uint8_t local_20;
  uint64_t local_10;
  
                    /* 0xaa350  4054   */
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x100d,0,(int64_t)&local_20);
  if ((int)__ext_LVar1 != 0) {
    __ext_puVar2 = (uint64_t *)__ext_CTime_CTime(local_28,&local_20,-1);
    *(uint64_t *)p1 = *__ext_puVar2;
  }
  return (int)__ext_LVar1;
}
// int __thiscall SetCurSel(CMonthCalCtrl * this, COleDateTime * param_1)
// address 1800aa3d0
int param_1_1403(CMonthCalCtrl * p0, COleDateTime * p1) {
  int iVar1;
  int64_t __ext_LVar2;
  int iVar3;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaa3d0  6302   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar3 = 0;
  iVar1 = __ext_COleDateTime_GetAsSystemTime(p1,&local_28);
  if ((iVar1 != 0) && (*(int *)(p1 + 8) == 0)) {
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1002,0,(int64_t)&local_28);
    iVar3 = (int)__ext_LVar2;
  }
  return iVar3;
}
// int __thiscall SetCurSel(CMonthCalCtrl * this, CTime * param_1)
// address 1800aa460
int param_1_1404(CMonthCalCtrl * p0, CTime * p1) {
  int iVar1;
  int64_t __ext_LVar2;
  int iVar3;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaa460  6303   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  iVar3 = 0;
  iVar1 = __ext_CTime_GetAsSystemTime(p1,&local_28);
  if (iVar1 != 0) {
    __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1002,0,(int64_t)&local_28);
    iVar3 = (int)__ext_LVar2;
  }
  return iVar3;
}
// int __thiscall SetDayState(CMonthCalCtrl * this, int param_1, ulong * param_2)
// address 1800aa4e0
int param_2_1702(CMonthCalCtrl * p0, int p1, uint32_t * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xaa4e0  6313   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800aa4ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1008,(int64_t)p1,(int64_t)p2);
  return (int)__ext_LVar1;
}
// int __thiscall SetFirstDayOfWeek(CMonthCalCtrl * this, int param_1, int * param_2)
// address 1800aa510
int param_2_1703(CMonthCalCtrl * p0, int p1, int * p2) {
  int64_t __ext_LVar1;
  
                    /* 0xaa510  6348   */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x100f,0,(int64_t)p1);
  if (p2 != (int *)0x0) {
    *p2 = (uint32_t)__ext_LVar1 & 0xffff;
  }
  return (uint32_t)__ext_LVar1 >> 0x10;
}
// int __thiscall SetRange(CDateTimeCtrl * this, COleDateTime * param_1, COleDateTime * param_2)
// address 1800aa550
int param_2_1704(CDateTimeCtrl * p0, COleDateTime * p1, COleDateTime * p2) {
  int iVar1;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  uint8_t __ext_auStack_68 [32];
  uint8_t local_48;
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0xaa550  6494   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_wParam = 0;
  if ((p1 != (COleDateTime *)0x0) && (*(int *)(p1 + 8) != 2)) {
    iVar1 = __ext_COleDateTime_GetAsSystemTime(p1,&local_48);
    __ext_wParam = 0;
    if (iVar1 != 0) {
      __ext_wParam = 1;
    }
  }
  if ((p2 != (COleDateTime *)0x0) && (*(int *)(p2 + 8) != 2)) {
    iVar1 = __ext_COleDateTime_GetAsSystemTime(p2,&local_38);
    if (iVar1 != 0) {
      __ext_wParam = __ext_wParam | 2;
    }
  }
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1004,__ext_wParam,(int64_t)&local_48);
  return (int)__ext_LVar2;
}
// int __thiscall SetRange(CDateTimeCtrl * this, CTime * param_1, CTime * param_2)
// address 1800aa5f0
int param_2_1705(CDateTimeCtrl * p0, CTime * p1, CTime * p2) {
  int iVar1;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  uint8_t __ext_auStack_68 [32];
  uint8_t local_48;
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0xaa5f0  6495   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_wParam = 0;
  if (p1 != (CTime *)0x0) {
    iVar1 = __ext_CTime_GetAsSystemTime(p1,&local_48);
    __ext_wParam = 0;
    if (iVar1 != 0) {
      __ext_wParam = 1;
    }
  }
  if (p2 != (CTime *)0x0) {
    iVar1 = __ext_CTime_GetAsSystemTime(p2,&local_38);
    if (iVar1 != 0) {
      __ext_wParam = __ext_wParam | 2;
    }
  }
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1004,__ext_wParam,(int64_t)&local_48);
  return (int)__ext_LVar2;
}
// int __thiscall SetRange(CMonthCalCtrl * this, COleDateTime * param_1, COleDateTime * param_2)
// address 1800aa680
int param_2_1706(CMonthCalCtrl * p0, COleDateTime * p1, COleDateTime * p2) {
  int iVar1;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  uint8_t __ext_auStack_68 [32];
  uint8_t local_48;
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0xaa680  6496   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_wParam = 0;
  if ((p1 != (COleDateTime *)0x0) && (*(int *)(p1 + 8) != 2)) {
    iVar1 = __ext_COleDateTime_GetAsSystemTime(p1,&local_48);
    __ext_wParam = 0;
    if (iVar1 != 0) {
      __ext_wParam = 1;
    }
  }
  if ((p2 != (COleDateTime *)0x0) && (*(int *)(p2 + 8) != 2)) {
    iVar1 = __ext_COleDateTime_GetAsSystemTime(p2,&local_38);
    if (iVar1 != 0) {
      __ext_wParam = __ext_wParam | 2;
    }
  }
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1012,__ext_wParam,(int64_t)&local_48);
  return (int)__ext_LVar2;
}
// int __thiscall SetRange(CMonthCalCtrl * this, CTime * param_1, CTime * param_2)
// address 1800aa720
int param_2_1707(CMonthCalCtrl * p0, CTime * p1, CTime * p2) {
  int iVar1;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  uint8_t __ext_auStack_68 [32];
  uint8_t local_48;
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0xaa720  6497   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  __ext_wParam = 0;
  if (p1 != (CTime *)0x0) {
    iVar1 = __ext_CTime_GetAsSystemTime(p1,&local_48);
    __ext_wParam = 0;
    if (iVar1 != 0) {
      __ext_wParam = 1;
    }
  }
  if (p2 != (CTime *)0x0) {
    iVar1 = __ext_CTime_GetAsSystemTime(p2,&local_38);
    if (iVar1 != 0) {
      __ext_wParam = __ext_wParam | 2;
    }
  }
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1012,__ext_wParam,(int64_t)&local_48);
  return (int)__ext_LVar2;
}
// STUBBED: int __thiscall SetRange(CMonthCalCtrl * this, _SYSTEMTIME * param_1, _SYSTEMTIME * param_2)
// address 1800aa7b0
int param_2_1708(...) { return {}; }
// int __thiscall SetSelRange(CMonthCalCtrl * this, COleDateTime * param_1, COleDateTime * param_2)
// address 1800aa830
int param_2_1709(CMonthCalCtrl * p0, COleDateTime * p1, COleDateTime * p2) {
  int iVar1;
  int64_t __ext_LVar2;
  int iVar3;
  uint8_t __ext_auStack_68 [32];
  uint8_t local_48;
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0xaa830  6535   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  iVar3 = 0;
  if (*(int *)(p1 + 8) == 0) {
    iVar1 = __ext_COleDateTime_GetAsSystemTime(p1,&local_48);
    if (iVar1 != 0) {
      iVar1 = __ext_COleDateTime_GetAsSystemTime(p2,&local_38);
      if (iVar1 != 0) {
        __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1006,0,(int64_t)&local_48);
        iVar3 = (int)__ext_LVar2;
      }
    }
  }
  return iVar3;
}
// int __thiscall SetSelRange(CMonthCalCtrl * this, CTime * param_1, CTime * param_2)
// address 1800aa8c0
int param_2_1710(CMonthCalCtrl * p0, CTime * p1, CTime * p2) {
  int iVar1;
  int64_t __ext_LVar2;
  int iVar3;
  uint8_t __ext_auStack_68 [32];
  uint8_t local_48;
  uint8_t local_38;
  uint64_t local_28;
  
                    /* 0xaa8c0  6536   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  iVar3 = 0;
  iVar1 = __ext_CTime_GetAsSystemTime(p1,&local_48);
  if (iVar1 != 0) {
    iVar1 = __ext_CTime_GetAsSystemTime(p2,&local_38);
    if (iVar1 != 0) {
      __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1006,0,(int64_t)&local_48);
      iVar3 = (int)__ext_LVar2;
    }
  }
  return iVar3;
}
// STUBBED: int __thiscall SetSelRange(CMonthCalCtrl * this, _SYSTEMTIME * param_1, _SYSTEMTIME * param_2)
// address 1800aa950
int param_2_1711(...) { return {}; }
// int __thiscall SetTime(CDateTimeCtrl * this, COleDateTime * param_1)
// address 1800aa9b0
int param_1_1405(CDateTimeCtrl * p0, COleDateTime * p1) {
  int iVar1;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaa9b0  6581   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_wParam = 1;
  if (*(int *)(p1 + 8) == 0) {
    iVar1 = __ext_COleDateTime_GetAsSystemTime(p1,&local_28);
    __ext_wParam = 1;
    if (iVar1 != 0) {
      __ext_wParam = 0;
    }
  }
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1002,__ext_wParam,(int64_t)&local_28);
  return (int)__ext_LVar2;
}
// int __thiscall SetTime(CDateTimeCtrl * this, _SYSTEMTIME * param_1)
// address 1800aaa40
int param_1_1406(CDateTimeCtrl * p0, uint8_t * p1) {
  int64_t __ext_LVar1;
  
                    /* 0xaaa40  6582   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800aaa56. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1002,(uint64_t)(p1 == (uint8_t *)0x0),
                       (int64_t)p1);
  return (int)__ext_LVar1;
}
// int __thiscall SetTime(CDateTimeCtrl * this, CTime * param_1)
// address 1800aaa70
int param_1_1407(CDateTimeCtrl * p0, CTime * p1) {
  int iVar1;
  int64_t __ext_LVar2;
  uint64_t __ext_wParam;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaaa70  6583   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_wParam = 1;
  if (p1 != (CTime *)0x0) {
    iVar1 = __ext_CTime_GetAsSystemTime(p1,&local_28);
    __ext_wParam = 1;
    if (iVar1 != 0) {
      __ext_wParam = 0;
    }
  }
  __ext_LVar2 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1002,__ext_wParam,(int64_t)&local_28);
  return (int)__ext_LVar2;
}
// void __thiscall SetToday(CMonthCalCtrl * this, COleDateTime * param_1)
// address 1800aab00
void param_1_1408(CMonthCalCtrl * p0, COleDateTime * p1) {
  int iVar1;
  uint8_t __ext_BVar2;
  uint8_t *__ext_lParam;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaab00  6590   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_lParam = (uint8_t *)0x0;
  iVar1 = __ext_COleDateTime_GetAsSystemTime(p1,&local_28);
  if (iVar1 != 0) {
    __ext_lParam = &local_28;
  }
  __ext_BVar2 = __ext_IsWindow(*(void * *)(p0 + 0x40));
  if (__ext_BVar2 != 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x100c,(uint64_t)(iVar1 == 0),(int64_t)__ext_lParam);
  }
  return;
}
// void __thiscall SetToday(CMonthCalCtrl * this, CTime * param_1)
// address 1800aaba0
void param_1_1409(CMonthCalCtrl * p0, CTime * p1) {
  int iVar1;
  uint8_t __ext_BVar2;
  uint64_t __ext_wParam;
  uint8_t *__ext_lParam;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28;
  uint64_t local_18;
  
                    /* 0xaaba0  6591   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_lParam = (uint8_t *)0x0;
  __ext_wParam = 1;
  if (p1 != (CTime *)0x0) {
    iVar1 = __ext_CTime_GetAsSystemTime(p1,&local_28);
    if (iVar1 != 0) {
      __ext_wParam = 0;
      __ext_lParam = &local_28;
    }
  }
  __ext_BVar2 = __ext_IsWindow(*(void * *)(p0 + 0x40));
  if (__ext_BVar2 != 0) {
    __ext_SendMessageW(*(void * *)(p0 + 0x40),0x100c,__ext_wParam,(int64_t)__ext_lParam);
  }
  return;
}
// int __thiscall SizeMinReq(CMonthCalCtrl * this, int param_1)
// address 1800aac40
int param_1_1410(CMonthCalCtrl * p0, int p1) {
  int64_t __ext_LVar1;
  uint8_t bVar2;
  uint8_t __ext_auStackY_68 [32];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint64_t local_18;
  
                    /* 0xaac40  6635   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1009,0,(int64_t)&local_28);
  bVar2 = (int)__ext_LVar1 != 0;
  if (bVar2) {
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
              ((void *)p0,(void *)0x0,0,0,local_20 - local_28,local_1c - local_24,
               (-(uint32_t)(p1 != 0) & 0xfffffff8) + 0x21e);
  }
  return (uint32_t)bVar2;
}
// undefined __thiscall CHtmlView(CHtmlView * this)
// address 1800aacf0
CHtmlView * self_1523(CHtmlView * p0) {
                    /* 0xaacf0  402   */
  __ext_CFormView_CFormView((CFormView *)p0,(uint16_t *)0x0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0xd8));
  *(uint64_t *)(p0 + 0x158) = 0;
  return p0;
}
// undefined __thiscall COleSafeArray(COleSafeArray * this)
// address 1800aad50
COleSafeArray * self_1524(COleSafeArray * p0) {
                    /* 0xaad50  503   */
  if (p0 != (COleSafeArray *)0x0) {
    *(uint64_t *)p0 = 0;
    *(uint64_t *)(p0 + 8) = 0;
    *(uint64_t *)(p0 + 0x10) = 0;
    *(uint64_t *)(p0 + 0x18) = 0;
  }
  *(uint16_t *)p0 = 0;
  return p0;
}
// STUBBED: undefined __thiscall COleVariant(COleVariant * this, CByteArray * param_1)
// address 1800aad70
COleVariant * param_1_1411(...) { return {}; }
// void __thiscall ~CHtmlView(CHtmlView * this)
// address 1800aada0
void self_1525(CHtmlView * p0) {
                    /* 0xaada0  901   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x158) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CWnd_CWnd((CWnd *)(p0 + 0xd8));
  *(uint8_t ***)p0 = __ext_CScrollView_vftable;
  __ext_CView_CView((CView *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CHtmlView * this, uint param_1)
// address 1800aae00
void * param_1_1412(CHtmlView * p0, uint32_t p1) {
  ~CHtmlView(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall BeforeNavigate2(CHtmlView * this, IDispatch * param_1, tagVARIANT * param_2, tagVARIANT * param_3, tagVARIANT * param_4, tagVARIANT * param_5, tagVARIANT * param_6, int * param_7)
// address 1800aae40
void param_7_30(CHtmlView * p0, IDispatch * p1, tagVARIANT * p2, tagVARIANT * p3, tagVARIANT * p4, tagVARIANT * p5, tagVARIANT * p6, int * p7) {
  tagVARIANT *__ext_ptVar1;
  uint32_t uVar2;
  long lVar3;
  uint64_t local_res8;
  COleSafeArray local_60 [8];
  uint64_t local_58;
  uint8_t **local_40;
  void *local_38;
  uint64_t local_30;
  uint64_t local_28;
  uint64_t local_20;
  
                    /* 0xaae40  1669   */
  __ext_ptVar1 = *(tagVARIANT **)(p5 + 8);
  local_40 = __ext_CByteArray_vftable;
  local_38 = (void *)0x0;
  local_20 = 0;
  local_28 = 0;
  local_30 = 0;
  if ((*(uint16_t *)__ext_ptVar1 & 0x2000) != 0) {
    *(uint16_t *)__ext_ptVar1 = *(uint16_t *)__ext_ptVar1 | 0x11;
    __ext_COleSafeArray_COleSafeArray(local_60,__ext_ptVar1);
    uVar2 = __ext_COleSafeArray_GetOneDimSize(local_60);
    lVar3 = __ext_Ordinal_23(local_58,&p5);
    __ext_AfxCheckError(lVar3);
    __ext_CByteArray_SetSize((CByteArray *)&local_40,(uint64_t)uVar2,-1);
    __ext_memcpy(local_38,p5,(uint64_t)uVar2);
    lVar3 = __ext_Ordinal_24(local_58);
    __ext_AfxCheckError(lVar3);
    __ext_Ordinal_9(local_60);
  }
  __ext_CString_CString((CString *)&local_res8,*(uint16_t **)(p4 + 8));
  __ext_CString_CString((CString *)&p4,*(uint16_t **)(p2 + 8));
  __ext_CString_CString((CString *)&p5,*(uint16_t **)(p6 + 8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,p4,*(uint32_t *)(p3 + 8),local_res8,&local_40,p5,p7);
  __ext_CString_CString((CString *)&p5);
  __ext_CString_CString((CString *)&p4);
  __ext_CString_CString((CString *)&local_res8);
  __ext_CByteArray_CByteArray((CByteArray *)&local_40);
  return;
}
// int __thiscall Create(CHtmlView * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CCreateContext * param_7)
// address 1800ab010
int param_7_31(CHtmlView * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CWnd * p5, uint32_t p6, CCreateContext * p7) {
  int64_t lVar1;
  int iVar2;
  uint8_t __ext_auStackY_88 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0xab010  2103   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  *(CCreateContext **)(p0 + 0xc0) = p7;
  iVar2 = __ext_CWnd_Create((CWnd *)p0,p1,p2,p3,p4,p5,p6,p7);
  if (iVar2 != 0) {
    __ext_AfxEnableControlContainer((COccManager *)0x0);
    __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_38);
    iVar2 = __ext_CWnd_CreateControl((CWnd *)(p0 + 0xd8),(uint8_t *)__mk_addr_of(__ext_CLSID_WebBrowser),p2,0x50000000,
                                &local_38,(CWnd *)p0,0xe900,(CFile *)0x0,0,(uint16_t *)0x0);
    if (iVar2 != 0) {
      if ((*(int64_t *)(p0 + 0x150) == 0) ||
         (lVar1 = *(int64_t *)(*(int64_t *)(p0 + 0x150) + 0x80), lVar1 == 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,__mk_addr_of(__ext_IID_IWebBrowser2),p0 + 0x158);
      if (-1 < iVar2) {
        return 1;
      }
      *(uint64_t *)(p0 + 0x158) = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)((CWnd *)(p0 + 0xd8));
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return 0;
}
// CObject * __cdecl CreateObject(void)
// address 1800ab180
CObject * CHtmlView_CreateObject(void) {
  CHtmlView *self;
  CObject *__ext_pCVar1;
  
                    /* 0xab180  2223   */
  self = __ext_operator_new(0x160);
  __ext_pCVar1 = (CObject *)0x0;
  if (self != (CHtmlView *)0x0) {
    __ext_pCVar1 = (CObject *)CHtmlView(self);
  }
  return __ext_pCVar1;
}
// void __thiscall DocumentComplete(CHtmlView * this, IDispatch * param_1, tagVARIANT * param_2)
// address 1800ab1d0
void param_2_1719(CHtmlView * p0, IDispatch * p1, tagVARIANT * p2) {
  uint64_t local_res8 [4];
  
                    /* 0xab1d0  2502   */
  __ext_CString_CString((CString *)local_res8,*(uint16_t **)(p2 + 8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8[0]);
  __ext_CString_CString((CString *)local_res8);
  return;
}
// void __thiscall ExecWB(CHtmlView * this, OLECMDID param_1, OLECMDEXECOPT param_2, tagVARIANT * param_3, tagVARIANT * param_4)
// address 1800ab230
void param_4_460(CHtmlView * p0, OLECMDID p1, OLECMDEXECOPT p2, tagVARIANT * p3, tagVARIANT * p4) {
                    /* 0xab230  2749   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// int __thiscall GetAddressBar(CHtmlView * this)
// address 1800ab270
int self_1526(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab270  2931   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// IDispatch * __thiscall GetApplication(CHtmlView * this)
// address 1800ab2b0
IDispatch * self_1527(CHtmlView * p0) {
  IDispatch *local_res8 [4];
  
                    /* 0xab2b0  2938   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// int __thiscall GetBusy(CHtmlView * this)
// address 1800ab2e0
int self_1528(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab2e0  2980   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// IDispatch * __thiscall GetContainer(CHtmlView * this)
// address 1800ab320
IDispatch * self_1529(CHtmlView * p0) {
  IDispatch *local_res8 [4];
  
                    /* 0xab320  3057   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// AFX_EVENTSINKMAP * __thiscall GetEventSinkMap(CHtmlView * this)
// address 1800ab360
AFX_EVENTSINKMAP * self_1530(CHtmlView * p0) {
                    /* 0xab360  3232   */
  return (AFX_EVENTSINKMAP *)__mk_addr_of(__ext_eventsinkMap);
}
// CString __thiscall GetFullName(CHtmlView * this)
// address 1800ab370
void self_1531(CHtmlView * p0) {
  CString *__ext_in_RDX;
  CString *local_res10 [3];
  
                    /* 0xab370  3304   */
  local_res10[0] = __ext_in_RDX;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res10);
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)local_res10[0]);
  return;
}
// int __thiscall GetFullScreen(CHtmlView * this)
// address 1800ab3c0
int self_1532(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab3c0  3305   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// long __thiscall GetHeight(CHtmlView * this)
// address 1800ab400
long self_1533(CHtmlView * p0) {
  long local_res8 [8];
  
                    /* 0xab400  3323   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// IDispatch * __thiscall GetHtmlDocument(CHtmlView * this)
// address 1800ab430
IDispatch * self_1534(CHtmlView * p0) {
  IDispatch *local_res8 [4];
  
                    /* 0xab430  3332   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// long __thiscall GetLeft(CHtmlView * this)
// address 1800ab470
long self_1535(CHtmlView * p0) {
  long local_res8 [8];
  
                    /* 0xab470  3439   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// CString __thiscall GetLocationName(CHtmlView * this)
// address 1800ab4a0
void self_1536(CHtmlView * p0) {
  CString *__ext_in_RDX;
  CString *local_res10 [3];
  
                    /* 0xab4a0  3459   */
  local_res10[0] = __ext_in_RDX;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res10);
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)local_res10[0]);
  return;
}
// CString __thiscall GetLocationURL(CHtmlView * this)
// address 1800ab4f0
void self_1537(CHtmlView * p0) {
  CString *__ext_in_RDX;
  CString *local_res10 [3];
  
                    /* 0xab4f0  3460   */
  local_res10[0] = __ext_in_RDX;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res10);
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)local_res10[0]);
  return;
}
// int __thiscall GetMenuBar(CHtmlView * this)
// address 1800ab540
int self_1538(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab540  3475   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// AFX_MSGMAP * __thiscall GetMessageMap(CHtmlView * this)
// address 1800ab580
AFX_MSGMAP * self_1539(CHtmlView * p0) {
                    /* 0xab580  3500   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// int __thiscall GetOffline(CHtmlView * this)
// address 1800ab590
int self_1540(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab590  3619   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// IDispatch * __thiscall GetParentBrowser(CHtmlView * this)
// address 1800ab5d0
IDispatch * self_1541(CHtmlView * p0) {
  IDispatch *local_res8 [4];
  
                    /* 0xab5d0  3646   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// COleVariant __thiscall GetProperty(CHtmlView * this, ushort * param_1)
// address 1800ab610
uint16_t * param_1_1413(CHtmlView * p0, uint16_t * p1) {
                    /* 0xab610  3684   */
  p1[0] = 0;
  p1[1] = 0;
  p1[2] = 0;
  p1[3] = 0;
  p1[4] = 0;
  p1[5] = 0;
  p1[6] = 0;
  p1[7] = 0;
  p1[8] = 0;
  p1[9] = 0;
  p1[10] = 0;
  p1[0xb] = 0;
  __ext_CWnd_InvokeHelper((CWnd *)(p0 + 0xd8),0x12f,1,0xc,p1,__mk_addr_of(__ext_DAT_180148bdc));
  return p1;
}
// int __thiscall GetProperty(CHtmlView * this, ushort * param_1, CString * param_2)
// address 1800ab6b0
int param_2_1722(CHtmlView * p0, uint16_t * p1, CString * p2) {
  int iVar1;
  uint16_t *__ext_puVar2;
  CString *__ext_pCVar3;
  uint64_t __ext_in_R9;
  CString local_res8 [8];
  CString local_res20 [8];
  uint64_t uVar4;
  uint16_t local_30 [4];
  uint16_t *local_28;
  
                    /* 0xab6b0  3685   */
  uVar4 = 0xfffffffffffffffe;
  __ext_CString_CString(local_res8,p1);
  __ext_puVar2 = __ext_CString_AllocSysString(local_res8);
  local_30[0] = 8;
  local_28 = (uint16_t *)0x0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x158),__ext_puVar2,local_30,__ext_in_R9,uVar4);
  if (-1 < iVar1) {
    __ext_pCVar3 = (CString *)__ext_CString_CString(local_res20,local_28);
    __ext_CString_operator=(p2,__ext_pCVar3);
    __ext_CString_CString(local_res20);
  }
  __ext_Ordinal_6(__ext_puVar2);
  __ext_CString_CString(local_res8);
  return (uint32_t)(-1 < iVar1);
}
// tagREADYSTATE __thiscall GetReadyState(CHtmlView * this)
// address 1800ab790
tagREADYSTATE self_1542(CHtmlView * p0) {
  tagREADYSTATE local_res8 [8];
  
                    /* 0xab790  3716   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// int __thiscall GetRegisterAsBrowser(CHtmlView * this)
// address 1800ab7c0
int self_1543(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab7c0  3722   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// int __thiscall GetRegisterAsDropTarget(CHtmlView * this)
// address 1800ab800
int self_1544(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab800  3723   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// CRuntimeClass * __thiscall GetRuntimeClass(CHtmlView * this)
// address 1800ab840
CRuntimeClass * self_1545(CHtmlView * p0) {
                    /* 0xab840  3796   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCHtmlView);
}
// int __thiscall GetSilent(CHtmlView * this)
// address 1800ab850
int self_1546(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab850  3971   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// int __thiscall GetStatusBar(CHtmlView * this)
// address 1800ab890
int self_1547(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab890  4005   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// int __thiscall GetTheaterMode(CHtmlView * this)
// address 1800ab8d0
int self_1548(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab8d0  4043   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// int __thiscall GetToolBar(CHtmlView * this)
// address 1800ab910
int self_1549(CHtmlView * p0) {
  int local_res8 [8];
  
                    /* 0xab910  4055   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// long __thiscall GetTop(CHtmlView * this)
// address 1800ab940
long self_1550(CHtmlView * p0) {
  long local_res8 [8];
  
                    /* 0xab940  4057   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return local_res8[0];
}
// int __thiscall GetTopLevelContainer(CHtmlView * this)
// address 1800ab970
int self_1551(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xab970  4060   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// CString __thiscall GetType(CHtmlView * this)
// address 1800ab9b0
void self_1552(CHtmlView * p0) {
  CString *__ext_in_RDX;
  CString *local_res10 [3];
  
                    /* 0xab9b0  4070   */
  local_res10[0] = __ext_in_RDX;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res10);
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)local_res10[0]);
  return;
}
// int __thiscall GetVisible(CHtmlView * this)
// address 1800aba00
int self_1553(CHtmlView * p0) {
  short local_res8 [16];
  
                    /* 0xaba00  4105   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),local_res8);
  return (int)local_res8[0];
}
// int __thiscall LoadFromResource(CHtmlView * this, uint param_1)
// address 1800aba40
int param_1_1414(CHtmlView * p0, uint32_t p1) {
  void * __ext_hModule;
  uint32_t __ext_DVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint16_t * __ext_lpFilename;
  uint16_t *local_res18 [2];
  
                    /* 0xaba40  4465   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_hModule = *(void * *)(__ext_pAVar2 + 0x18);
  local_res18[0] = (uint16_t *)__ext__afxPchNil;
  __ext_lpFilename = __ext_operator_new(0x208);
  __ext_DVar1 = __ext_GetModuleFileNameW(__ext_hModule,__ext_lpFilename,0x104);
  if (__ext_DVar1 != 0) {
    __ext_CString_Format((CString *)local_res18,(uint16_t *)L"res://%s/%d");
    __ext_Navigate(p0,local_res18[0],0,(uint16_t *)0x0,(uint16_t *)0x0,(void *)0x0,0);
  }
  __ext_free(__ext_lpFilename);
  __ext_CString_CString((CString *)local_res18);
  return (uint32_t)(__ext_DVar1 != 0);
}
// int __thiscall LoadFromResource(CHtmlView * this, ushort * param_1)
// address 1800abb30
int param_1_1415(CHtmlView * p0, uint16_t * p1) {
  void * __ext_hModule;
  uint32_t __ext_DVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint16_t * __ext_lpFilename;
  uint16_t *local_res18 [2];
  
                    /* 0xabb30  4466   */
  __ext_pAVar2 = AfxGetModuleState();
  __ext_hModule = *(void * *)(__ext_pAVar2 + 0x18);
  local_res18[0] = (uint16_t *)__ext__afxPchNil;
  __ext_lpFilename = __ext_operator_new(0x208);
  __ext_DVar1 = __ext_GetModuleFileNameW(__ext_hModule,__ext_lpFilename,0x104);
  if (__ext_DVar1 != 0) {
    __ext_CString_Format((CString *)local_res18,(uint16_t *)L"res://%s/%s");
    __ext_Navigate(p0,local_res18[0],0,(uint16_t *)0x0,(uint16_t *)0x0,(void *)0x0,0);
  }
  __ext_free(__ext_lpFilename);
  __ext_CString_CString((CString *)local_res18);
  return (uint32_t)(__ext_DVar1 != 0);
}
// void __thiscall Navigate2(CHtmlView * this, ushort * param_1, ulong param_2, ushort * param_3, ushort * param_4, void * param_5, ulong param_6)
// address 1800abc30
void param_6_38(CHtmlView * p0, uint16_t * p1, uint32_t p2, uint16_t * p3, uint16_t * p4, void * p5, uint32_t p6) {
  uint64_t local_a8;
  uint64_t __ext_uStack_a0;
  uint64_t local_98;
  uint64_t __ext_uStack_90;
  uint64_t local_88;
  COleVariant local_80 [24];
  COleVariant local_68 [24];
  COleVariant local_50 [24];
  COleVariant local_38 [32];
  
                    /* 0xabc30  4628   */
  local_88 = 0xfffffffffffffffe;
  __ext_uStack_a0 = 0;
  local_98 = 0;
  __ext_uStack_90 = 0;
  local_a8 = 0;
  if (p5 != (void *)0x0) {
    if (p6 == 0) {
      p6 = __ext_lstrlenW(p5);
    }
    __ext_COleSafeArray_CreateOneDim((COleSafeArray *)&local_a8,0x11,p6,p5,0);
  }
  __ext_COleVariant_COleVariant(local_38,p1,8);
  __ext_COleVariant_COleVariant(local_50,p4,8);
  __ext_COleVariant_COleVariant(local_68,p3,8);
  __ext_COleVariant_COleVariant(local_80,p2,3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0x158),local_38,local_80,local_68,&local_a8,local_50);
  __ext_Ordinal_9(local_80);
  __ext_Ordinal_9(local_68);
  __ext_Ordinal_9(local_50);
  __ext_Ordinal_9(local_38);
  __ext_Ordinal_9(&local_a8);
  return;
}
// void __thiscall Navigate2(CHtmlView * this, ushort * param_1, ulong param_2, CByteArray * param_3, ushort * param_4, ushort * param_5)
// address 1800abdf0
void param_5_86(CHtmlView * p0, uint16_t * p1, uint32_t p2, CByteArray * p3, uint16_t * p4, uint16_t * p5) {
  uint16_t local_88 [12];
  uint64_t local_70;
  COleVariant local_68 [24];
  COleVariant local_50 [24];
  COleVariant local_38 [24];
  COleVariant local_20 [24];
  
                    /* 0xabdf0  4629   */
  local_70 = 0xfffffffffffffffe;
  local_88[0] = 0;
  __ext_COleVariant_operator=((COleVariant *)local_88,p3);
  __ext_COleVariant_COleVariant(local_20,p1,8);
  __ext_COleVariant_COleVariant(local_38,p5,8);
  __ext_COleVariant_COleVariant(local_50,p4,8);
  __ext_COleVariant_COleVariant(local_68,p2,3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0x158),local_20,local_68,local_50,local_88,local_38);
  __ext_Ordinal_9(local_68);
  __ext_Ordinal_9(local_50);
  __ext_Ordinal_9(local_38);
  __ext_Ordinal_9(local_20);
  __ext_Ordinal_9(local_88);
  return;
}
// void __thiscall Navigate2(CHtmlView * this, _ITEMIDLIST * param_1, ulong param_2, ushort * param_3)
// address 1800abf70
void param_3_414(CHtmlView * p0, uint8_t * p1, uint32_t p2, uint16_t * p3) {
  uint64_t uVar1;
  uint64_t uVar2;
  uint64_t local_78;
  uint64_t __ext_uStack_70;
  uint64_t local_68;
  uint64_t local_60;
  COleVariant local_58 [24];
  COleVariant local_40 [24];
  COleVariant local_28 [32];
  
                    /* 0xabf70  4627   */
  local_60 = 0xfffffffffffffffe;
  __ext_COleVariant_COleVariant(local_58,p1);
  local_78 = 0;
  __ext_uStack_70 = 0;
  local_68 = 0;
  uVar1 = __ext_COleVariant_COleVariant(local_28,p3,8);
  uVar2 = __ext_COleVariant_COleVariant(local_40,p2,3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0x158),local_58,uVar2,uVar1,&local_78,&local_78);
  __ext_Ordinal_9(local_40);
  __ext_Ordinal_9(local_28);
  __ext_Ordinal_9(&local_78);
  __ext_Ordinal_9(local_58);
  return;
}
// void __thiscall Navigate(CHtmlView * this, ushort * param_1, ulong param_2, ushort * param_3, ushort * param_4, void * param_5, ulong param_6)
// address 1800ac0a0
void param_6_39(CHtmlView * p0, uint16_t * p1, uint32_t p2, uint16_t * p3, uint16_t * p4, void * p5, uint32_t p6) {
  uint16_t *__ext_puVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  uint64_t uVar4;
  CString local_res8 [8];
  uint64_t local_98;
  uint64_t __ext_uStack_90;
  uint64_t local_88;
  uint64_t __ext_uStack_80;
  uint64_t local_78;
  COleVariant local_70 [24];
  COleVariant local_58 [24];
  COleVariant local_40 [24];
  
                    /* 0xac0a0  4626   */
  local_78 = 0xfffffffffffffffe;
  __ext_CString_CString(local_res8,p1);
  __ext_puVar1 = __ext_CString_AllocSysString(local_res8);
  __ext_uStack_90 = 0;
  local_88 = 0;
  __ext_uStack_80 = 0;
  local_98 = 0;
  if (p5 != (void *)0x0) {
    if (p6 == 0) {
      p6 = __ext_lstrlenW(p5);
    }
    __ext_COleSafeArray_CreateOneDim((COleSafeArray *)&local_98,0x11,p6,p5,0);
  }
  uVar2 = __ext_COleVariant_COleVariant(local_40,p4,8);
  uVar3 = __ext_COleVariant_COleVariant(local_58,p3,8);
  uVar4 = __ext_COleVariant_COleVariant(local_70,p2,3);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 0x158),__ext_puVar1,uVar4,uVar3,&local_98,uVar2);
  __ext_Ordinal_9(local_70);
  __ext_Ordinal_9(local_58);
  __ext_Ordinal_9(local_40);
  __ext_Ordinal_9(&local_98);
  __ext_CString_CString(local_res8);
  return;
}
// void __thiscall NavigateComplete2(CHtmlView * this, IDispatch * param_1, tagVARIANT * param_2)
// address 1800ac250
void param_2_1746(CHtmlView * p0, IDispatch * p1, tagVARIANT * p2) {
  uint64_t local_res8 [4];
  
                    /* 0xac250  4630   */
  __ext_CString_CString((CString *)local_res8,*(uint16_t **)(p2 + 8));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8[0]);
  __ext_CString_CString((CString *)local_res8);
  return;
}
// void __thiscall OnBeforeNavigate2(CHtmlView * this, ushort * param_1, ulong param_2, ushort * param_3, CByteArray * param_4, ushort * param_5, int * param_6)
// address 1800ac2b0
void param_6_40(CHtmlView * p0, uint16_t * p1, uint32_t p2, uint16_t * p3, CByteArray * p4, uint16_t * p5, int * p6) {
                    /* 0xac2b0  4708   */
  if (p6 != (int *)0x0) {
    *p6 = 0;
  }
  return;
}
// void __thiscall OnDestroy(CHtmlView * this)
// address 1800ac2d0
void self_1554(CHtmlView * p0) {
                    /* 0xac2d0  4850   */
  __ext__AfxRelease((IUnknown **)(p0 + 0x158));
  return;
}
// void __thiscall OnFilePrint(CHtmlView * this)
// address 1800ac2f0
void self_1555(CHtmlView * p0) {
  int iVar1;
  IDispatch *__ext_pIVar2;
  uint64_t local_res8 [4];
  
                    /* 0xac2f0  4973   */
  if (*(int64_t *)(p0 + 0x158) != 0) {
    local_res8[0] = 0;
    __ext_pIVar2 = __ext_GetHtmlDocument(p0);
    if (__ext_pIVar2 != (IDispatch *)0x0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2,__mk_addr_of(__ext_IID_IOleCommandTarget),local_res8);
      if (-1 < iVar1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res8[0],0,6,0,0,0);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
    }
  }
  return;
}
// void __thiscall OnNewWindow2(CHtmlView * this, IDispatch * * param_1, int * param_2)
// address 1800ac390
void param_2_1748(CHtmlView * p0, IDispatch ** p1, int * p2) {
                    /* 0xac390  5217   */
  if (p2 != (int *)0x0) {
    *p2 = 0;
  }
  return;
}
// void __thiscall OnSize(CHtmlView * this, uint param_1, int param_2, int param_3)
// address 1800ac3b0
void param_3_415(CHtmlView * p0, uint32_t p1, int p2, int p3) {
  uint8_t __ext_BVar1;
  uint32_t __ext_dwStyle;
  uint8_t __ext_auStackY_68 [32];
  tagRECT local_28;
  uint64_t local_18;
  
                    /* 0xac3b0  5442   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_68;
  __ext_CScrollView_OnSize((CScrollView *)p0,p1,p2,p3);
  __ext_BVar1 = __ext_IsWindow(*(void * *)(p0 + 0x118));
  if (__ext_BVar1 != 0) {
    __ext_GetClientRect(*(void * *)(p0 + 0x40),&local_28);
    __ext_dwStyle = __ext_CWnd_GetStyle((CWnd *)(p0 + 0xd8));
    __ext_AdjustWindowRectEx(&local_28,__ext_dwStyle,0,0x200);
    __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z
              ((void *)(p0 + 0xd8),(void *)0x0,local_28.left,local_28.top,
               local_28.right - local_28.left,local_28.bottom - local_28.top,0x14);
  }
  return;
}
// void __thiscall OnStatusTextChange(CHtmlView * this, ushort * param_1)
// address 1800ac480
void param_1_1416(CHtmlView * p0, uint16_t * p1) {
  CFrameWnd *__ext_pCVar1;
  
                    /* 0xac480  5463   */
  __ext_pCVar1 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  if (__ext_pCVar1 != (CFrameWnd *)0x0) {
    __ext_SendMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x362,0,(int64_t)p1);
  }
  return;
}
// void __thiscall PutProperty(CHtmlView * this, ushort * param_1, tagVARIANT * param_2)
// address 1800ac4c0
void param_2_1749(CHtmlView * p0, uint16_t * p1, tagVARIANT * p2) {
  uint16_t *__ext_puVar1;
  uint64_t __ext_in_R9;
  CString local_res8 [8];
  uint64_t uVar2;
  uint32_t local_28;
  uint32_t __ext_uStack_24;
  uint32_t __ext_uStack_20;
  uint32_t __ext_uStack_1c;
  uint64_t local_18;
  
                    /* 0xac4c0  5735   */
  uVar2 = 0xfffffffffffffffe;
  __ext_CString_CString(local_res8,p1);
  __ext_puVar1 = __ext_CString_AllocSysString(local_res8);
  local_28 = *(uint32_t *)p2;
  __ext_uStack_24 = *(uint32_t *)(p2 + 4);
  __ext_uStack_20 = *(uint32_t *)(p2 + 8);
  __ext_uStack_1c = *(uint32_t *)(p2 + 0xc);
  local_18 = *(uint64_t *)(p2 + 0x10);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),__ext_puVar1,&local_28,__ext_in_R9,uVar2)
  ;
  __ext_Ordinal_6(__ext_puVar1);
  __ext_CString_CString(local_res8);
  return;
}
// OLECMDF __thiscall QueryStatusWB(CHtmlView * this, OLECMDID param_1)
// address 1800ac570
OLECMDF param_1_1417(CHtmlView * p0, OLECMDID p1) {
  OLECMDF local_res8 [8];
  
                    /* 0xac570  5797   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x158),p1,local_res8);
  return local_res8[0];
}
// undefined __thiscall COccManager(COccManager * this)
// address 1800ac5a0
COccManager * self_1556(COccManager * p0) {
                    /* 0xac5a0  446   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall BindControls(COccManager * this, CWnd * param_1)
// address 1800ac5c0
void param_1_1418(COccManager * p0, CWnd * p1) {
  uint8_t *__ext_p_Var1;
  void *__ext_pvVar2;
  void * __ext_pHVar3;
  int64_t lVar4;
  CDataBoundProperty *__ext_this_00;
  uint8_t *local_res10;
  void *local_res18;
  void *local_res20;
  
                    /* 0xac5c0  1681   */
  lVar4 = *(int64_t *)(p1 + 0x70);
  if (lVar4 != 0) {
    local_res10 = (uint8_t *)-(uint64_t)(*(int64_t *)(lVar4 + 0x60) != 0);
    if (*(int64_t *)(lVar4 + 0x60) != 0) {
      do {
        __ext_CMapPtrToPtr_GetNextAssoc
                  ((CMapPtrToPtr *)(*(int64_t *)(p1 + 0x70) + 0x48),&local_res10,&local_res20,
                   &local_res18);
        __ext_pvVar2 = local_res18;
        __ext_this_00 = *(CDataBoundProperty **)((int64_t)local_res18 + 0xe8);
        while (__ext_this_00 != (CDataBoundProperty *)0x0) {
          *(void **)__ext_this_00 = __ext_pvVar2;
          if (*(short *)(__ext_this_00 + 8) != 0) {
            __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z((void *)p1,(uint32_t)*(uint16_t *)(__ext_this_00 + 8));
            if (*(int64_t *)(__ext_this_00 + 0x10) != *(int64_t *)(__ext_pHVar3 + 0x1e)) {
              *(int64_t *)(__ext_this_00 + 0x10) = *(int64_t *)(__ext_pHVar3 + 0x1e);
              __ext_CDataBoundProperty_Notify(__ext_this_00);
            }
          }
          __ext_this_00 = *(CDataBoundProperty **)(*(int64_t *)((int64_t)__ext_pvVar2 + 0xe8) + 0x20);
        }
        if (*(uint16_t *)((int64_t)__ext_pvVar2 + 0xf0) != 0) {
          __ext_pHVar3 = __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z
                             ((void *)p1,(uint32_t)*(uint16_t *)((int64_t)__ext_pvVar2 + 0xf0));
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          *(uint64_t *)((int64_t)__ext_pvVar2 + 0xf0) = *(uint64_t *)(__ext_pHVar3 + 0x1e);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(*(int64_t *)(__ext_pHVar3 + 0x1e) + 0xe0),__ext_pvVar2,1);
        }
      } while (local_res10 != (uint8_t *)0x0);
      lVar4 = *(int64_t *)(p1 + 0x70);
    }
    local_res10 = (uint8_t *)-(uint64_t)(*(int64_t *)(lVar4 + 0x60) != 0);
    __ext_p_Var1 = *(uint8_t **)(lVar4 + 0x60);
    while (__ext_p_Var1 != (uint8_t *)0x0) {
      __ext_CMapPtrToPtr_GetNextAssoc
                ((CMapPtrToPtr *)(*(int64_t *)(p1 + 0x70) + 0x48),&local_res10,&local_res20,
                 &local_res18);
      __ext_p_Var1 = local_res10;
      if (*(int64_t *)((int64_t)local_res18 + 0xe0) != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        __ext_p_Var1 = local_res10;
      }
    }
  }
  return;
}
// COleControlContainer * __thiscall CreateContainer(COccManager * this, CWnd * param_1)
// address 1800ac730
COleControlContainer * param_1_1419(COccManager * p0, CWnd * p1) {
  COleControlContainer *__ext_this_00;
  COleControlContainer *__ext_pCVar1;
  
                    /* 0xac730  2151   */
  __ext_this_00 = __ext_operator_new(0xa8);
  __ext_pCVar1 = (COleControlContainer *)0x0;
  if (__ext_this_00 != (COleControlContainer *)0x0) {
    __ext_pCVar1 = (COleControlContainer *)__ext_COleControlContainer_COleControlContainer(__ext_this_00,p1);
  }
  return __ext_pCVar1;
}
// int __thiscall CreateDlgControls(COccManager * this, CWnd * param_1, void * param_2, _AFX_OCC_DIALOG_INFO * param_3)
// address 1800acb70
int param_3_416(COccManager * p0, CWnd * p1, void * p2, uint8_t * p3) {
  short sVar1;
  uint16_t uVar2;
  uint32_t uVar3;
  int64_t lVar4;
  uint8_t *hWnd;
  void * __ext_pHVar5;
  void * __ext_pHVar6;
  uint32_t __ext_uCmd;
  DLGITEMTEMPLATE *__ext_pDVar7;
  void * __ext_hWnd_00;
  int iVar8;
  int64_t lVar9;
  
                    /* 0xacb70  2167   */
  if (*(int64_t *)p3 == 0) {
    return 1;
  }
  __ext_pHVar6 = (void *)0x0;
  if (p1 != (CWnd *)0x0) {
    __ext_pHVar6 = *(void * *)(p1 + 0x40);
  }
  sVar1 = *(short *)(*(int64_t *)p3 + 2);
  iVar8 = 1;
  if (p2 != (void *)0x0) {
    lVar4 = *(int64_t *)(p3 + 8);
    __ext_hWnd_00 = (void *)0x0;
    lVar9 = 0;
    do {
      if (*(short *)p2 == 0) break;
      uVar2 = *(uint16_t *)((int64_t)p2 + 2);
      uVar3 = *(uint32_t *)((int64_t)p2 + 4);
      if (((uint16_t)(uVar2 - 0x376) < 3) || ((uint16_t)(uVar2 - 0x37a) < 2)) {
        __ext_pDVar7 = *(DLGITEMTEMPLATE **)(lVar4 + lVar9 * 8);
        if (__ext_pDVar7 == (DLGITEMTEMPLATE *)0x0) {
          do {
            lVar9 = lVar9 + 1;
            if (__ext_hWnd_00 == (void *)0x0) {
              __ext_uCmd = 5;
              __ext_hWnd_00 = __ext_pHVar6;
            }
            else {
              __ext_uCmd = 2;
            }
            __ext_hWnd_00 = __ext_GetWindow(__ext_hWnd_00,__ext_uCmd);
            __ext_pDVar7 = *(DLGITEMTEMPLATE **)(lVar4 + lVar9 * 8);
          } while (__ext_pDVar7 == (DLGITEMTEMPLATE *)0x0);
        }
        lVar9 = lVar9 + 1;
        if ((__ext_pDVar7 == (DLGITEMTEMPLATE *)0xffffffffffffffff) ||
           (hWnd = __ext_CreateDlgControl(p0,p1,__ext_hWnd_00,(uint32_t)(sVar1 == -1),__ext_pDVar7,uVar2,
                                    (uchar *)((int64_t)p2 + 8),uVar3), hWnd == (uint8_t *)0x0))
        {
          iVar8 = 0;
        }
        else {
          if (sVar1 == -1) {
            __ext_SetWindowContextHelpId(hWnd,*(uint32_t *)__ext_pDVar7);
          }
          __ext_pHVar5 = __ext_GetParent(hWnd);
          if (__ext_pHVar5 == __ext_pHVar6) {
            __ext_hWnd_00 = hWnd;
          }
        }
      }
      p2 = (void *)((int64_t)((int64_t)p2 + 8) + (uint64_t)uVar3);
    } while (iVar8 != 0);
    if (iVar8 == 0) {
      return 0;
    }
  }
  if (*(COleControlContainer **)(p1 + 0x70) != (COleControlContainer *)0x0) {
    __ext_COleControlContainer_FreezeAllEvents(*(COleControlContainer **)(p1 + 0x70),0);
  }
  __ext_BindControls(p0,p1);
  return iVar8;
}
// STUBBED: int __thiscall CreateDlgControls(COccManager * this, CWnd * param_1, ushort * param_2, _AFX_OCC_DIALOG_INFO * param_3)
// address 1800acdb0
int param_3_417(...) { return {}; }
// COleControlSite * __thiscall CreateSite(COccManager * this, COleControlContainer * param_1)
// address 1800acea0
COleControlSite * param_1_1420(COccManager * p0, COleControlContainer * p1) {
  COleControlSite *__ext_this_00;
  COleControlSite *__ext_pCVar1;
  
                    /* 0xacea0  2266   */
  __ext_this_00 = __ext_operator_new(0x170);
  __ext_pCVar1 = (COleControlSite *)0x0;
  if (__ext_this_00 != (COleControlSite *)0x0) {
    __ext_pCVar1 = (COleControlSite *)__ext_COleControlSite_COleControlSite(__ext_this_00,p1);
  }
  return __ext_pCVar1;
}
// int __thiscall OnEvent(COccManager * this, CCmdTarget * param_1, uint param_2, AFX_EVENT * param_3, AFX_CMDHANDLERINFO * param_4)
// address 1800acef0
int param_4_461(COccManager * p0, CCmdTarget * p1, uint32_t p2, AFX_EVENT * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  
                    /* 0xacef0  4960   */
  iVar1 = __ext_CCmdTarget_OnEvent(p1,p2,p3,p4);
  return iVar1;
}
// void __thiscall PostCreateDialog(COccManager * this, _AFX_OCC_DIALOG_INFO * param_1)
// address 1800acf10
void param_1_1421(COccManager * p0, uint8_t * p1) {
                    /* 0xacf10  5652   */
  if (*(HGLOBAL *)p1 != (HGLOBAL)0x0) {
    __ext_GlobalFree(*(HGLOBAL *)p1);
  }
  if (*(void **)(p1 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p1 + 8));
  }
  return;
}
// DLGTEMPLATE * __thiscall PreCreateDialog(COccManager * this, _AFX_OCC_DIALOG_INFO * param_1, DLGTEMPLATE * param_2)
// address 1800acf50
DLGTEMPLATE * param_2_1755(COccManager * p0, uint8_t * p1, DLGTEMPLATE * p2) {
  int64_t lVar1;
  void *__ext_pvVar2;
  DLGTEMPLATE *__ext_pDVar3;
  DLGTEMPLATE *__ext_pDVar4;
  
                    /* 0xacf50  5669   */
  lVar1 = 0x10;
  if (*(short *)((int64_t)&p2->style + 2) != -1) {
    lVar1 = 8;
  }
  __ext_pvVar2 = __ext_malloc((uint64_t)*(uint16_t *)((int64_t)&p2->style + lVar1) * 8 + 8);
  *(void **)(p1 + 8) = __ext_pvVar2;
  __ext_pDVar4 = (DLGTEMPLATE *)0x0;
  if (__ext_pvVar2 != (void *)0x0) {
    __ext_pDVar3 = (DLGTEMPLATE *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p2,__ext_pvVar2);
    *(DLGTEMPLATE **)p1 = __ext_pDVar3;
    __ext_pDVar4 = p2;
    if (__ext_pDVar3 != (DLGTEMPLATE *)0x0) {
      __ext_pDVar4 = __ext_pDVar3;
    }
  }
  return __ext_pDVar4;
}
// CWnd * __thiscall PrepareOleCtrl(CDataExchange * this, int param_1)
// address 1800acfe0
CWnd * param_1_1422(CDataExchange * p0, int p1) {
  int64_t lVar1;
  CWnd *__ext_pCVar2;
  
                    /* 0xacfe0  5695   */
  __ext_pCVar2 = (CWnd *)__ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z(*(void * *)(p0 + 8),p1);
  if ((__ext_pCVar2 == (CWnd *)0x0) || (lVar1 = *(int64_t *)(__ext_pCVar2 + 0x40), lVar1 == 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowNotSupportedException();
  }
  *(uint32_t *)(p0 + 0x18) = 0;
  *(int64_t *)(p0 + 0x10) = lVar1;
  return __ext_pCVar2;
}
// STUBBED: DLGTEMPLATE * __thiscall SplitDialogTemplate(COccManager * this, DLGTEMPLATE * param_1, DLGITEMTEMPLATE * * param_2)
// address 1800ad020
DLGTEMPLATE * param_2_1756(...) { return {}; }
// DLGITEMTEMPLATE * __cdecl _AfxFindFirstDlgItem(DLGTEMPLATE * param_1)
// address 1800ad1fc
DLGITEMTEMPLATE * param_1_1423(DLGTEMPLATE * p0) {
  short sVar1;
  int64_t lVar2;
  short *__ext_psVar3;
  DLGTEMPLATE *__ext_pDVar4;
  int64_t lVar5;
  
  if (*(short *)((int64_t)&p0->style + 2) == -1) {
    lVar2 = 0x1a;
    lVar5 = 6;
    __ext_pDVar4 = (DLGTEMPLATE *)&p0->y;
  }
  else {
    lVar5 = 2;
    lVar2 = 0x12;
    __ext_pDVar4 = p0;
  }
  __ext_psVar3 = (short *)((int64_t)&p0->style + lVar2);
  if (*__ext_psVar3 == -1) {
    __ext_psVar3 = __ext_psVar3 + 2;
  }
  else {
    do {
      sVar1 = *__ext_psVar3;
      __ext_psVar3 = __ext_psVar3 + 1;
    } while (sVar1 != 0);
  }
  if (*__ext_psVar3 == -1) {
    __ext_psVar3 = __ext_psVar3 + 2;
  }
  else {
    do {
      sVar1 = *__ext_psVar3;
      __ext_psVar3 = __ext_psVar3 + 1;
    } while (sVar1 != 0);
  }
  do {
    sVar1 = *__ext_psVar3;
    __ext_psVar3 = __ext_psVar3 + 1;
  } while (sVar1 != 0);
  if ((__ext_pDVar4->style & 0x40) != 0) {
    __ext_psVar3 = (short *)((int64_t)__ext_psVar3 + lVar5);
    do {
      sVar1 = *__ext_psVar3;
      __ext_psVar3 = __ext_psVar3 + 1;
    } while (sVar1 != 0);
  }
  return (DLGITEMTEMPLATE *)((int64_t)__ext_psVar3 + 3U & 0xfffffffffffffffc);
}
// DLGITEMTEMPLATE * __cdecl _AfxFindNextDlgItem(DLGITEMTEMPLATE * param_1, int param_2)
// address 1800ad28c
DLGITEMTEMPLATE * param_2_1757(DLGITEMTEMPLATE * p0, int p1) {
  uint16_t uVar1;
  DLGITEMTEMPLATE *__ext_pDVar2;
  
  __ext_pDVar2 = p0 + (uint64_t)(-(uint32_t)(p1 != 0) & 6) + 0x12;
  if (*(uint16_t *)__ext_pDVar2 == 0xffff) {
    __ext_pDVar2 = __ext_pDVar2 + 4;
  }
  else {
    do {
      uVar1 = *(uint16_t *)__ext_pDVar2;
      __ext_pDVar2 = __ext_pDVar2 + 2;
    } while (uVar1 != 0);
  }
  if (*(uint16_t *)__ext_pDVar2 == 0xffff) {
    __ext_pDVar2 = __ext_pDVar2 + 4;
  }
  else {
    do {
      uVar1 = *(uint16_t *)__ext_pDVar2;
      __ext_pDVar2 = __ext_pDVar2 + 2;
    } while (uVar1 != 0);
  }
  return (DLGITEMTEMPLATE *)
         ((uint64_t)(__ext_pDVar2 + (uint64_t)*(uint16_t *)__ext_pDVar2 + 5) & 0xfffffffffffffffc);
}
// AFX_EVENTSINKMAP_ENTRY * __thiscall GetEventSinkEntry(CCmdTarget * this, uint param_1, AFX_EVENT * param_2)
// address 1800ad2f0
AFX_EVENTSINKMAP_ENTRY * param_2_1758(CCmdTarget * p0, uint32_t p1, AFX_EVENT * p2) {
  int iVar1;
  int64_t lVar2;
  AFX_EVENTSINKMAP_ENTRY *__ext_pAVar3;
  uint64_t uVar4;
  
                    /* 0xad2f0  3230   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = *(int *)p2;
  do {
    if (lVar2 == 0) {
      return (AFX_EVENTSINKMAP_ENTRY *)0x0;
    }
    __ext_pAVar3 = *(AFX_EVENTSINKMAP_ENTRY **)(lVar2 + 8);
    uVar4 = *(uint64_t *)(__ext_pAVar3 + 0x30);
    if (uVar4 != 0xffffffffffffffff) {
      do {
        if ((*(int *)(__ext_pAVar3 + 8) == *(int *)(p2 + 4)) && (uVar4 == (iVar1 != 0))) {
          if (*(int *)(__ext_pAVar3 + 0x44) == -1) {
            if (*(int *)(__ext_pAVar3 + 0x40) == -1) {
              return __ext_pAVar3;
            }
            if (*(uint32_t *)(__ext_pAVar3 + 0x40) == p1) {
              return __ext_pAVar3;
            }
          }
          else if ((*(uint32_t *)(__ext_pAVar3 + 0x40) <= p1) && (p1 <= *(uint32_t *)(__ext_pAVar3 + 0x44))) {
            return __ext_pAVar3;
          }
        }
        uVar4 = *(uint64_t *)(__ext_pAVar3 + 0x78);
        __ext_pAVar3 = __ext_pAVar3 + 0x48;
      } while (uVar4 != 0xffffffffffffffff);
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  } while( true );
}
// STUBBED: int __thiscall OnEvent(CCmdTarget * this, uint param_1, AFX_EVENT * param_2, AFX_CMDHANDLERINFO * param_3)
// address 1800ad390
int param_3_418(...) { return {}; }
// undefined __thiscall CEnumUnknown(CEnumUnknown * this, void * param_1, uint param_2)
// address 1800ad6a0
CEnumUnknown * param_2_1760(CEnumUnknown * p0, void * p1, uint32_t p2) {
                    /* 0xad6a0  364   */
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0,8,p1,p2,1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CFont(CFont * this)
// address 1800ad6e0
CFont * self_1557(CFont * p0) {
                    /* 0xad6e0  378   */
  *(uint64_t *)(p0 + 8) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall COleControlContainer(COleControlContainer * this, CWnd * param_1)
// address 1800ad700
COleControlContainer * param_1_1424(COleControlContainer * p0, CWnd * p1) {
                    /* 0xad700  456   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(CWnd **)(p0 + 0x40) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x48) = __ext_CMapPtrToPtr_vftable;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint32_t *)(p0 + 0x58) = 0x11;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x70) = 0;
  *(uint32_t *)(p0 + 0x78) = 10;
  *(uint32_t *)(p0 + 0x80) = 0xffffffff;
  *(uint32_t *)(p0 + 0x84) = 0xffffffff;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint8_t ***)(p0 + 0x98) = __ext_XOleIPFrame_vftable;
  *(uint8_t ***)(p0 + 0xa0) = __ext_XOleContainer_vftable;
  return p0;
}
// undefined __thiscall XOleContainer(XOleContainer * this)
// address 1800ad7a0
XOleContainer * self_1558(XOleContainer * p0) {
                    /* 0xad7a0  754   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XOleIPFrame(XOleIPFrame * this)
// address 1800ad7c0
XOleIPFrame * self_1559(XOleIPFrame * p0) {
                    /* 0xad7c0  765   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~CEnumUnknown(CEnumUnknown * this)
// address 1800ad7e0
void self_1560(CEnumUnknown * p0) {
  uint32_t uVar1;
  
                    /* 0xad7e0  874   */
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar1 = 0;
  if ((*(int64_t *)(p0 + 0x48) == 0) && (*(int *)(p0 + 0x5c) != 0)) {
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint32_t *)(p0 + 0x5c));
  }
  __ext_CEnumArray_CEnumArray((CEnumArray *)p0);
  return;
}
// void __thiscall ~CFont(CFont * this)
// address 1800ad850
void self_1561(CFont * p0) {
                    /* 0xad850  883   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void __thiscall ~COleControlContainer(COleControlContainer * this)
// address 1800ad870
void self_1562(COleControlContainer * p0) {
  CMapPtrToPtr *__ext_this_00;
  void *__ext_pvVar1;
  uint8_t *__ext_p_Var2;
  uint8_t *local_res10;
  void *local_res18;
  void *local_res20;
  
                    /* 0xad870  950   */
  *(uint8_t ***)p0 = __ext__vftable_;
  local_res10 = (uint8_t *)-(uint64_t)(*(int64_t *)(p0 + 0x60) != 0);
  __ext_p_Var2 = (uint8_t *)0x0;
  if (*(int64_t *)(p0 + 0x60) != 0) {
    do {
      __ext_CMapPtrToPtr_GetNextAssoc
                ((CMapPtrToPtr *)(p0 + 0x48),&local_res10,&local_res20,&local_res18);
      __ext_pvVar1 = local_res18;
      if (*(int64_t *)((int64_t)local_res18 + 0xe0) == 0) {
        __ext_CMapPtrToPtr_RemoveKey((CMapPtrToPtr *)(p0 + 0x48),local_res20);
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar1,1);
      }
    } while (local_res10 != (uint8_t *)0x0);
    __ext_p_Var2 = *(uint8_t **)(p0 + 0x60);
  }
  local_res10 = (uint8_t *)-(uint64_t)(__ext_p_Var2 != (uint8_t *)0x0);
  __ext_this_00 = (CMapPtrToPtr *)(p0 + 0x48);
  while (__ext_p_Var2 != (uint8_t *)0x0) {
    __ext_CMapPtrToPtr_GetNextAssoc(__ext_this_00,&local_res10,&local_res20,&local_res18);
    __ext_p_Var2 = local_res10;
    if (local_res18 != (void *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18,1);
      __ext_p_Var2 = local_res10;
    }
  }
  local_res10 = (uint8_t *)__ext_this_00;
  __ext_CMapPtrToPtr_RemoveAll(__ext_this_00);
  __ext__AfxRelease((IUnknown **)(p0 + 0x88));
  __ext_CMapPtrToPtr_CMapPtrToPtr(__ext_this_00);
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CEnumUnknown * this, uint param_1)
// address 1800ad9f0
void * param_1_1425(CEnumUnknown * p0, uint32_t p1) {
  ~CEnumUnknown(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(COleControlContainer * this, uint param_1)
// address 1800ada30
void * param_1_1426(COleControlContainer * p0, uint32_t p1) {
  ~COleControlContainer(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// ulong __thiscall AddRef(XOleContainer * this)
// address 1800ada70
uint32_t self_1563(XOleContainer * p0) {
  XOleContainer *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x98;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall AddRef(XOleIPFrame * this)
// address 1800ada90
uint32_t self_1564(XOleIPFrame * p0) {
  XOleIPFrame *__ext_pXVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pXVar1 = p0 + -0x90;
  iVar2 = *(int *)__ext_pXVar1;
  *(int *)__ext_pXVar1 = *(int *)__ext_pXVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// void __thiscall CheckDlgButton(COleControlContainer * this, int param_1, uint param_2)
// address 1800adab0
void param_2_1764(COleControlContainer * p0, int p1, uint32_t p2) {
  int64_t lVar1;
  uint32_t __ext_in_register_00000014;
  
                    /* 0xadab0  1780   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT44(__ext_in_register_00000014,p1));
  if (lVar1 != 0) {
    if (*(int64_t *)(lVar1 + 0x78) == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800adaeb. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      __ext_SendMessageW(*(void * *)(lVar1 + 0x40),0xf1,(uint64_t)p2,0);
      return;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar1 + 0x78),0,3,(uint64_t)p2);
  }
  return;
}
// void __thiscall CheckRadioButton(COleControlContainer * this, int param_1, int param_2, int param_3)
// address 1800adb30
void param_3_419(COleControlContainer * p0, int p1, int p2, int p3) {
                    /* 0xadb30  1786   */
  if (p1 <= p2) {
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p1 == p3);
      p1 = p1 + 1;
    } while (p1 <= p2);
  }
  return;
}
// int __thiscall CreateControl(COleControlContainer * this, CWnd * param_1, _GUID * param_2, ushort * param_3, ulong param_4, tagRECT * param_5, uint param_6, CFile * param_7, int param_8, ushort * param_9, COleControlSite * * param_10)
// address 1800adba0
int param_10_3(COleControlContainer * p0, CWnd * p1, uint8_t * p2, uint16_t * p3, uint32_t p4, tagRECT * p5, uint32_t p6, CFile * p7, int p8, uint16_t * p9, COleControlSite ** p10) {
  int iVar1;
  uint8_t __ext_auStackY_d8 [32];
  tagSIZE local_78;
  tagPOINT local_70;
  tagRECT local_68;
  uint64_t local_58;
  
                    /* 0xadba0  2152   */
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_d8;
  __ext_CopyRect(&local_68,p5);
  local_78.cy = local_68.bottom - local_68.top;
  local_78.cx = local_68.right - local_68.left;
  iVar1 = __ext_CreateControl(p0,p1,p2,p3,p4,&local_70,&local_78,p6,p7,
                        p8,p9,p10);
  return iVar1;
}
// STUBBED: int __thiscall CreateControl(COleControlContainer * this, CWnd * param_1, _GUID * param_2, ushort * param_3, ulong param_4, tagPOINT * param_5, tagSIZE * param_6, uint param_7, CFile * param_8, int param_9, ushort * param_10, COleControlSite * * param_11)
// address 1800adc90
int param_11_2(...) { return {}; }
// int __thiscall CreateControl(CWnd * this, _GUID * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CFile * param_7, int param_8, ushort * param_9)
// address 1800ade10
int param_9_4(CWnd * p0, uint8_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CWnd * p5, uint32_t p6, CFile * p7, int p8, uint16_t * p9) {
  int iVar1;
  uint8_t __ext_auStackY_c8 [32];
  tagSIZE local_68;
  tagPOINT local_60;
  tagRECT local_58;
  uint64_t local_48;
  
                    /* 0xade10  2156   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  __ext_CopyRect(&local_58,p4);
  local_68.cy = local_58.bottom - local_58.top;
  local_68.cx = local_58.right - local_58.left;
  iVar1 = __ext_CreateControl(p0,p1,p2,p3,&local_60,&local_68,p5,p6,p7,
                        p8,p9);
  return iVar1;
}
// int __thiscall CreateControl(CWnd * this, _GUID * param_1, ushort * param_2, ulong param_3, tagPOINT * param_4, tagSIZE * param_5, CWnd * param_6, uint param_7, CFile * param_8, int param_9, ushort * param_10)
// address 1800adf00
int param_10_4(CWnd * p0, uint8_t * p1, uint16_t * p2, uint32_t p3, tagPOINT * p4, tagSIZE * p5, CWnd * p6, uint32_t p7, CFile * p8, int p9, uint16_t * p10) {
  int iVar1;
  
                    /* 0xadf00  2157   */
  if ((p6 == (CWnd *)0x0) || (iVar1 = __ext_InitControlContainer(p6), iVar1 == 0)) {
    return 0;
  }
  iVar1 = __ext_COleControlContainer_CreateControl
                    (*(COleControlContainer **)(p6 + 0x70),p0,p1,p2,p3,p4
                     ,p5,p7,p8,p9,p10,(COleControlSite **)0x0);
  return iVar1;
}
// int __thiscall CreateControl(CWnd * this, ushort * param_1, ushort * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CFile * param_7, int param_8, ushort * param_9)
// address 1800adfd0
int param_9_5(CWnd * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, tagRECT * p4, CWnd * p5, uint32_t p6, CFile * p7, int p8, uint16_t * p9) {
  long lVar1;
  int iVar2;
  uint8_t __ext_auStackY_a8 [32];
  uint8_t local_58;
  uint64_t local_48;
  
                    /* 0xadfd0  2158   */
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_a8;
  lVar1 = __ext_AfxGetClassIDFromString(p1,&local_58);
  if (lVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = __ext_CreateControl(p0,&local_58,p2,p3,p4,p5,p6,p7,p8,
                          p9);
  }
  return iVar2;
}
// void __thiscall CreateOleFont(COleControlContainer * this, CFont * param_1)
// address 1800ae090
void param_1_1427(COleControlContainer * p0, CFont * p1) {
  int iVar1;
  uint8_t __ext_auStack_118 [32];
  uint8_t **local_f8;
  uint64_t local_f0;
  uint32_t local_e8 [2];
  uint8_t *local_e0;
  int local_d8;
  uint32_t local_d4;
  uint16_t local_d0;
  uint16_t local_ce;
  uint32_t local_cc;
  uint32_t local_c8;
  uint32_t local_c4;
  uint64_t local_c0;
  CWindowDC local_b8 [16];
  void * local_a8;
  int local_88 [4];
  uint16_t local_78;
  uint8_t local_74;
  uint8_t local_73;
  uint8_t local_72;
  uint8_t local_71;
  uint8_t local_6c [68];
  uint64_t local_28;
  
                    /* 0xae090  2253   */
  local_c0 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_118;
  local_f0 = 0;
  local_f8 = __ext_CFont_vftable;
  if ((p1 == (CFont *)0x0) || (*(int64_t *)(p1 + 8) == 0)) {
    iVar1 = __ext_CGdiObject_CreateStockObject((CGdiObject *)&local_f8,0x11);
    if (iVar1 == 0) {
      iVar1 = __ext_CGdiObject_CreateStockObject((CGdiObject *)&local_f8,0xd);
      if (iVar1 == 0) {
        *(uint64_t *)(p0 + 0x88) = 0;
        goto LAB_1800ae1e7;
      }
    }
    p1 = (CFont *)&local_f8;
  }
  __ext_GetObjectW(*(void * *)(p1 + 8),0x5c,local_88);
  local_e8[0] = 0x28;
  local_e0 = local_6c;
  local_d0 = local_78;
  local_ce = (uint16_t)local_71;
  local_cc = (uint32_t)local_74;
  local_c8 = (uint32_t)local_73;
  local_c4 = (uint32_t)local_72;
  iVar1 = -local_88[0];
  if (-1 < local_88[0]) {
    iVar1 = local_88[0];
  }
  __ext_CWindowDC_CWindowDC(local_b8,*(CWnd **)(p0 + 0x40));
  local_d8 = __ext_GetDeviceCaps(local_a8,0x5a);
  local_d8 = (iVar1 * 720000) / local_d8;
  local_d4 = 0;
  __ext__AfxRelease((IUnknown **)(p0 + 0x88));
  iVar1 = __ext_Ordinal_420(local_e8,__mk_addr_of(__ext_IID_IFontDisp),p0 + 0x88);
  if (iVar1 < 0) {
    *(uint64_t *)(p0 + 0x88) = 0;
  }
  __ext_CWindowDC_CWindowDC(local_b8);
LAB_1800ae1e7:
  local_f8 = __ext_CFont_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_f8);
  return;
}
// int __thiscall CreateStockObject(CGdiObject * this, int param_1)
// address 1800ae240
int param_1_1428(CGdiObject * p0, int p1) {
  HGDIOBJ __ext_pvVar1;
  
                    /* 0xae240  2271   */
  __ext_pvVar1 = __ext_GetStockObject(p1);
  *(HGDIOBJ *)(p0 + 8) = __ext_pvVar1;
  return (uint32_t)(__ext_pvVar1 != (HGDIOBJ)0x0);
}
// STUBBED: long __thiscall EnumObjects(XOleContainer * this, ulong param_1, IEnumUnknown * * param_2)
// address 1800ae280
long param_2_1768(...) { return {}; }
// COleControlSite * __thiscall FindItem(COleControlContainer * this, uint param_1)
// address 1800ae440
COleControlSite * param_1_1429(COleControlContainer * p0, uint32_t p1) {
  uint8_t *local_res8;
  COleControlSite *local_res18;
  void *local_res20;
  
                    /* 0xae440  2796   */
  local_res8 = (uint8_t *)-(uint64_t)(*(int64_t *)(p0 + 0x60) != 0);
  if (*(int64_t *)(p0 + 0x60) != 0) {
    do {
      __ext_CMapPtrToPtr_GetNextAssoc
                ((CMapPtrToPtr *)(p0 + 0x48),&local_res8,&local_res20,&local_res18);
      if (*(uint32_t *)(local_res18 + 0x58) == p1) {
        return local_res18;
      }
    } while (local_res8 != (uint8_t *)0x0);
  }
  return (COleControlSite *)0x0;
}
// void __thiscall FreezeAllEvents(COleControlContainer * this, int param_1)
// address 1800ae4b0
void param_1_1430(COleControlContainer * p0, int p1) {
  uint8_t *local_res8;
  COleControlSite *local_res18;
  void *local_res20;
  
                    /* 0xae4b0  2892   */
  local_res8 = (uint8_t *)-(uint64_t)(*(int64_t *)(p0 + 0x60) != 0);
  if (*(int64_t *)(p0 + 0x60) != 0) {
    do {
      __ext_CMapPtrToPtr_GetNextAssoc
                ((CMapPtrToPtr *)(p0 + 0x48),&local_res8,&local_res20,&local_res18);
      __ext_COleControlSite_FreezeEvents(local_res18,p1);
    } while (local_res8 != (uint8_t *)0x0);
  }
  return;
}
// int __thiscall GetAmbientProp(COleControlContainer * this, COleControlSite * param_1, long param_2, tagVARIANT * param_3)
// address 1800ae520
int param_3_420(COleControlContainer * p0, COleControlSite * p1, long p2, tagVARIANT * p3) {
  uint32_t __ext_CVar1;
  int iVar2;
  LCID __ext_LVar3;
  CFont *__ext_pCVar4;
  uint16_t *__ext_puVar5;
  uint32_t __ext_in_register_00000084;
  uint8_t *local_48;
  uint64_t local_40;
  CWindowDC local_38 [8];
  uint64_t local_30;
  void * local_28;
  
                    /* 0xae520  2935   */
  local_40 = 0xfffffffffffffffe;
  switch(p2) {
  case -0x2cc:
    *(uint16_t *)p3 = 2;
    *(uint16_t *)(p3 + 8) = (uint16_t)(__ext_DAT_180149380 != 0);
    return 1;
  case -0x2cb:
  case -0x2ca:
  case -0x2c5:
  case -0x2c2:
    *(uint16_t *)p3 = 0xb;
    *(uint16_t *)(p3 + 8) = 0xffff;
    break;
  case -0x2c9:
    *(uint16_t *)p3 = 0xb;
    iVar2 = __ext_COleControlSite_IsDefaultButton(p1);
    *(uint16_t *)(p3 + 8) = -(uint16_t)(iVar2 != 0);
    break;
  case -0x2c8:
  case -0x2c7:
  case -0x2c6:
    *(uint16_t *)p3 = 0xb;
    *(uint16_t *)(p3 + 8) = 0;
    break;
  default:
    return 0;
  case -0x2c3:
    local_48 = __ext__afxPchNil;
    __ext__LoadStringW_CString__QEAAHI_Z
              ((void *)&local_48,0xf1c0,(uint16_t *)CONCAT44(__ext_in_register_00000084,p2),
               (int)p3);
    *(uint16_t *)p3 = 8;
    __ext_puVar5 = __ext_CString_AllocSysString((CString *)&local_48);
    *(uint16_t **)(p3 + 8) = __ext_puVar5;
    goto LAB_1800ae70b;
  case -0x2c1:
    *(uint16_t *)p3 = 3;
    __ext_LVar3 = __ext_GetThreadLocale();
    goto LAB_1800ae64d;
  case -0x2c0:
  case -0x2bd:
    if (*(int *)(p0 + 0x80) == -1) {
      __ext_CWindowDC_CWindowDC(local_38,*(CWnd **)(p0 + 0x40));
      __ext_SendMessageW(*(void * *)(*(int64_t *)(p0 + 0x40) + 0x40),0x138,local_30,
                   (int64_t)*(void * *)(*(int64_t *)(p0 + 0x40) + 0x40));
      __ext_CVar1 = __ext_GetBkColor(local_28);
      *(uint32_t *)(p0 + 0x80) = __ext_CVar1;
      __ext_CVar1 = __ext_GetTextColor(local_28);
      *(uint32_t *)(p0 + 0x84) = __ext_CVar1;
      __ext_CWindowDC_CWindowDC(local_38);
    }
    *(uint16_t *)p3 = 3;
    if (p2 == -0x2bd) {
      __ext_LVar3 = *(LCID *)(p0 + 0x80);
    }
    else {
      __ext_LVar3 = *(LCID *)(p0 + 0x84);
    }
LAB_1800ae64d:
    *(LCID *)(p3 + 8) = __ext_LVar3;
    break;
  case -0x2bf:
    if (*(int64_t *)(p0 + 0x88) == 0) {
      __ext_pCVar4 = __ext_CWnd_GetFont(*(CWnd **)(p0 + 0x40));
      __ext_CreateOleFont(p0,__ext_pCVar4);
      if (*(int64_t *)(p0 + 0x88) == 0) {
        return 0;
      }
    }
    *(uint16_t *)p3 = 9;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(uint64_t *)(p3 + 8) = *(uint64_t *)(p0 + 0x88);
    break;
  case -0x2be:
    local_48 = __ext__afxPchNil;
    *(uint16_t *)p3 = 8;
    __ext_puVar5 = __ext_CString_AllocSysString((CString *)&local_48);
    *(uint16_t **)(p3 + 8) = __ext_puVar5;
LAB_1800ae70b:
    __ext_CString_CString((CString *)&local_48);
  }
  return 1;
}
// AFX_DISPMAP * __thiscall GetDispatchMap(COleControlContainer * this)
// address 1800ae7d0
AFX_DISPMAP * self_1565(COleControlContainer * p0) {
                    /* 0xae7d0  3167   */
  return (AFX_DISPMAP *)__mk_addr_of(__ext_dispatchMap);
}
// CWnd * __thiscall GetDlgItem(COleControlContainer * this, int param_1)
// address 1800ae7e0
CWnd * param_1_1431(COleControlContainer * p0, int p1) {
  CWnd *__ext_pCVar1;
  uint8_t *local_res8 [4];
  
                    /* 0xae7e0  3175   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,local_res8);
  __ext_pCVar1 = __ext_CWnd_FromHandle(local_res8[0]);
  return __ext_pCVar1;
}
// void __thiscall GetDlgItem(COleControlContainer * this, int param_1, HWND__ * * param_2)
// address 1800ae810
void param_2_1773(COleControlContainer * p0, int p1, uint8_t ** p2) {
  void * __ext_pHVar1;
  int64_t lVar2;
  
                    /* 0xae810  3176   */
  __ext_pHVar1 = (void *)0x0;
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_pHVar1 = *(void * *)(*(int64_t *)(p0 + 0x40) + 0x40);
  }
  __ext_pHVar1 = ::GetDlgItem(__ext_pHVar1,p1);
  if (__ext_pHVar1 == (void *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
    if (lVar2 != 0) {
      __ext_pHVar1 = *(void * *)(lVar2 + 0x48);
    }
  }
  *p2 = __ext_pHVar1;
  return;
}
// uint __thiscall GetDlgItemInt(COleControlContainer * this, int param_1, int * param_2, int param_3)
// address 1800ae890
uint32_t param_3_421(COleControlContainer * p0, int p1, int * p2, int p3) {
  uint16_t __ext__C;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint16_t * __ext_lpsz;
  uint16_t * __ext_pWVar4;
  uint32_t __ext_in_register_00000014;
  uint8_t __ext_auStack_258 [48];
  uint16_t local_228 [256];
  uint64_t local_28;
  
                    /* 0xae890  3179   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,CONCAT44(__ext_in_register_00000014,p1),local_228,0x100);
  if (iVar1 == 0) {
    if (p2 != (int *)0x0) {
      *p2 = 0;
    }
  }
  else {
    __ext_lpsz = local_228;
    while (iVar1 = __ext_iswspace(local_228[0]), iVar1 != 0) {
      __ext_lpsz = __ext_CharNextW(__ext_lpsz);
      local_228[0] = *__ext_lpsz;
    }
    __ext__C = *__ext_lpsz;
    if ((__ext__C == L'+') || (__ext__C == L'-')) {
      __ext_pWVar4 = __ext_CharNextW(__ext_lpsz);
      __ext__C = *__ext_pWVar4;
    }
    iVar1 = __ext_iswdigit(__ext__C);
    if (p2 != (int *)0x0) {
      *p2 = iVar1;
    }
    if (iVar1 != 0) {
      if (p3 == 0) {
        uVar3 = __ext_wcstoul(local_228,(uint16_t **)0x0,10);
        return uVar3;
      }
      uVar2 = __ext_wcstol(local_228,(uint16_t **)0x0,10);
      return uVar2;
    }
  }
  return 0;
}
// int __thiscall GetDlgItemTextW(COleControlContainer * this, int param_1, ushort * param_2, int param_3)
// address 1800ae9a0
int param_3_422(COleControlContainer * p0, int p1, uint16_t * p2, int p3) {
  int iVar1;
  CWnd *__ext_this_00;
  uint32_t __ext_in_register_00000014;
  
                    /* 0xae9a0  3181   */
  __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (p0,CONCAT44(__ext_in_register_00000014,p1));
  iVar1 = 0;
  if (__ext_this_00 != (CWnd *)0x0) {
    iVar1 = __ext_CWnd_GetWindowTextW(__ext_this_00,p2,p3);
  }
  return iVar1;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(CEnumUnknown * this)
// address 1800ae9f0
AFX_INTERFACEMAP * self_1566(CEnumUnknown * p0) {
                    /* 0xae9f0  3372   */
  return __mk_addr_of(__ext_interfaceMap);
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleControlContainer * this)
// address 1800aea00
AFX_INTERFACEMAP * self_1567(COleControlContainer * p0) {
                    /* 0xaea00  3375   */
  return __mk_addr_of(__ext_interfaceMap);
}
// int __thiscall GetLogFont(CFont * this, tagLOGFONTW * param_1)
// address 1800aea10
int param_1_1432(CFont * p0, tagLOGFONTW * p1) {
  int iVar1;
  
                    /* 0xaea10  3462   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800aea1c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_GetObjectW(*(void * *)(p0 + 8),0x5c,p1);
  return iVar1;
}
// long __thiscall GetWindow(XOleIPFrame * this, HWND__ * * param_1)
// address 1800aea30
long param_1_1433(XOleIPFrame * p0, uint8_t ** p1) {
                    /* 0xaea30  4112   */
  *p1 = *(uint8_t **)(*(int64_t *)(p0 + -0x58) + 0x40);
  return 0;
}
// int __thiscall InitControlContainer(CWnd * this)
// address 1800aea50
int self_1568(CWnd * p0) {
  CWnd *__ext_pCVar1;
  uint32_t uVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  int64_t lVar4;
  void * __ext_pHVar5;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar6;
  
                    /* 0xaea50  4193   */
  uVar6 = 0xfffffffffffffffe;
  __ext_pCVar1 = p0 + 0x70;
  lVar4 = *(int64_t *)__ext_pCVar1;
  if (lVar4 == 0) {
    __ext_pAVar3 = AfxGetModuleState();
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (*(uint64_t *)(__ext_pAVar3 + 0x2098),p0,__ext_in_R8,__ext_in_R9,uVar6);
    *(int64_t *)__ext_pCVar1 = lVar4;
  }
  if (lVar4 != 0) {
    while ((*(uint32_t *)(p0 + 0x50) >> 8 & 1) == 0) {
      *(uint32_t *)(p0 + 0x50) = *(uint32_t *)(p0 + 0x50) | 0x100;
      __ext_pHVar5 = ::GetParent(*(void * *)(p0 + 0x40));
      p0 = __ext_FromHandle(__ext_pHVar5);
      __ext_pHVar5 = (void *)0x0;
      if (p0 != (CWnd *)0x0) {
        __ext_pHVar5 = *(void * *)(p0 + 0x40);
      }
      uVar2 = __ext_GetWindowLongW(__ext_pHVar5,-0x10);
      if (((uVar2 >> 0x1e & 1) == 0) || (p0 == (CWnd *)0x0)) break;
    }
  }
  return (uint32_t)(*(int64_t *)__ext_pCVar1 != 0);
}
// uint __thiscall IsDlgButtonChecked(COleControlContainer * this, int param_1)
// address 1800aeb50
uint32_t param_1_1434(COleControlContainer * p0, int p1) {
  CWnd *__ext_this_00;
  int64_t __ext_LVar1;
  uint32_t __ext_in_register_00000014;
  uint32_t local_res8 [8];
  uint64_t uVar2;
  
                    /* 0xaeb50  4343   */
  uVar2 = 0xfffffffffffffffe;
  __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)
                              (p0,CONCAT44(__ext_in_register_00000014,p1));
  local_res8[0] = 0;
  if (__ext_this_00 != (CWnd *)0x0) {
    if (*(int64_t *)(__ext_this_00 + 0x78) == 0) {
      __ext_LVar1 = __ext_SendMessageW(*(void * *)(__ext_this_00 + 0x40),0xf0,0,0);
      local_res8[0] = (uint32_t)__ext_LVar1;
    }
    else {
      local_res8[0] = 0;
      if (*(int64_t *)(__ext_this_00 + 0x78) != 0) {
        __ext_CWnd_InvokeHelper(__ext_this_00,0,2,3,local_res8,(uchar *)0x0,uVar2);
      }
      if (local_res8[0] == 0xffff) {
        local_res8[0] = 1;
      }
    }
  }
  return local_res8[0];
}
// int __thiscall OnNext(CEnumConnections * this, void * param_1)
// address 1800aec10
int param_1_1435(CEnumConnections * p0, void * p1) {
  int iVar1;
  
                    /* 0xaec10  5219  
                       0xaec10  5220  
                       0xaec10  5223   */
  iVar1 = __ext_CEnumArray_OnNext((CEnumArray *)p0,p1);
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return (uint32_t)(iVar1 != 0);
}
// void __thiscall OnUIActivate(COleControlContainer * this, COleControlSite * param_1)
// address 1800aec50
void param_1_1436(COleControlContainer * p0, COleControlSite * p1) {
                    /* 0xaec50  5488   */
  if (*(int64_t *)(p0 + 0x90) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(COleControlSite **)(p0 + 0x90) = p1;
  return;
}
// void __thiscall OnUIDeactivate(COleControlContainer * this, COleControlSite * param_1)
// address 1800aeca0
void param_1_1437(COleControlContainer * p0, COleControlSite * p1) {
                    /* 0xaeca0  5491   */
  if (*(COleControlSite **)(p0 + 0x90) == p1) {
    *(uint64_t *)(p0 + 0x90) = 0;
  }
  return;
}
// long __thiscall QueryInterface(XOleContainer * this, _GUID * param_1, void * * param_2)
// address 1800aecc0
long param_2_1776(XOleContainer * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0xa0),p1,p2);
  return uVar1;
}
// long __thiscall QueryInterface(XOleIPFrame * this, _GUID * param_1, void * * param_2)
// address 1800aece0
long param_2_1777(XOleIPFrame * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalQueryInterface((CCmdTarget *)(p0 + -0x98),p1,p2);
  return uVar1;
}
// ulong __thiscall Release(XOleContainer * this)
// address 1800aed00
uint32_t self_1569(XOleContainer * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0xa0));
  return uVar1;
}
// ulong __thiscall Release(XOleIPFrame * this)
// address 1800aed20
uint32_t self_1570(XOleIPFrame * p0) {
  uint32_t uVar1;
  
  uVar1 = __ext_CCmdTarget_InternalRelease((CCmdTarget *)(p0 + -0x98));
  return uVar1;
}
// void __thiscall ScrollChildren(COleControlContainer * this, int param_1, int param_2)
// address 1800aed40
void param_2_1778(COleControlContainer * p0, int p1, int p2) {
  LPRECT __ext_lprc;
  void *__ext_pvVar1;
  uint8_t *local_res8;
  void *local_res20;
  void *local_28 [2];
  
                    /* 0xaed40  6105   */
  local_res8 = (uint8_t *)-(uint64_t)(*(int64_t *)(p0 + 0x60) != 0);
  if (*(int64_t *)(p0 + 0x60) != 0) {
    do {
      __ext_CMapPtrToPtr_GetNextAssoc((CMapPtrToPtr *)(p0 + 0x48),&local_res8,local_28,&local_res20);
      __ext_pvVar1 = local_res20;
      __ext_lprc = (LPRECT)((int64_t)local_res20 + 0x5c);
      __ext_OffsetRect(__ext_lprc,p1,p2);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)((int64_t)__ext_pvVar1 + 0x88),__ext_lprc,__ext_lprc);
    } while (local_res8 != (uint8_t *)0x0);
  }
  return;
}
// __int64 __thiscall SendDlgItemMessageW(COleControlContainer * this, int param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 1800aedf0
int64_t param_4_462(COleControlContainer * p0, int p1, uint32_t p2, uint64_t p3, int64_t p4) {
  int64_t lVar1;
  int64_t __ext__Var2;
  uint32_t __ext_in_register_00000014;
  
                    /* 0xaedf0  6146   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT44(__ext_in_register_00000014,p1));
  __ext__Var2 = 0;
  if (lVar1 != 0) {
    __ext__Var2 = __ext_SendMessageW(*(void * *)(lVar1 + 0x40),p2,p3,p4);
  }
  return __ext__Var2;
}
// long __thiscall SetActiveObject(XOleIPFrame * this, IOleInPlaceActiveObject * param_1, ushort * param_2)
// address 1800aee50
long param_2_1779(XOleIPFrame * p0, IOleInPlaceActiveObject * p1, uint16_t * p2) {
  int64_t lVar1;
  int64_t lVar2;
  
                    /* 0xaee50  6198   */
  lVar2 = *(int64_t *)(p0 + -8);
  if (lVar2 != 0) {
    lVar1 = *(int64_t *)(lVar2 + 0x90);
    if (p1 != (IOleInPlaceActiveObject *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
      lVar2 = *(int64_t *)(p0 + -8);
    }
    *(IOleInPlaceActiveObject **)(lVar2 + 0x90) = p1;
    if (lVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1);
    }
  }
  return 0;
}
// void __thiscall SetDlgItemInt(COleControlContainer * this, int param_1, uint param_2, int param_3)
// address 1800aeed0
void param_3_423(COleControlContainer * p0, int p1, uint32_t p2, int p3) {
  uint8_t __ext_auStack_88 [32];
  uint16_t local_68 [40];
  uint64_t local_18;
  
                    /* 0xaeed0  6325   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  if (p3 == 0) {
    __ext__ultow(p2,local_68,10);
  }
  else {
    __ext__ltow(p2,local_68,10);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,local_68);
  return;
}
// void __thiscall SetDlgItemTextW(COleControlContainer * this, int param_1, ushort * param_2)
// address 1800aef60
void param_2_1780(COleControlContainer * p0, int p1, uint16_t * p2) {
  void * hWnd;
  uint32_t __ext_in_register_00000014;
  
                    /* 0xaef60  6327   */
  hWnd = (void *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,CONCAT44(__ext_in_register_00000014,p1));
  if (hWnd != (void *)0x0) {
    __ext__SetWindowTextW_CWnd__QEAAXPEBG_Z(hWnd,(uint16_t *)p2);
  }
  return;
}
// bool __thiscall GetValue<unsigned_short**>(CDynamicAccessor * this, __uint64 param_1, ushort * * param_2)
// address 1800aef98
uint8_t param_2_1781(CDynamicAccessor * p0, uint64_t p1, uint16_t ** p2) {
  uint8_t bVar1;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar1 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar1) {
    *p2 = *(uint16_t **)
                (*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
                *(int64_t *)(p0 + 0x10));
  }
  return bVar1;
}
// bool __thiscall GetValue<tagDBDATE>(CDynamicAccessor * this, __uint64 param_1, tagDBDATE * param_2)
// address 1800aefec
uint8_t param_2_1782(CDynamicAccessor * p0, uint64_t p1, tagDBDATE * p2) {
  int64_t lVar1;
  int64_t lVar2;
  uint8_t bVar3;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar3 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar3) {
    lVar1 = *(int64_t *)(p0 + 0x10);
    lVar2 = *(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50);
    *(uint32_t *)p2 = *(uint32_t *)(lVar2 + lVar1);
    *(uint16_t *)(p2 + 4) = *(uint16_t *)(lVar2 + 4 + lVar1);
  }
  return bVar3;
}
// bool __thiscall GetValue<tagDBTIMESTAMP>(CDynamicAccessor * this, __uint64 param_1, tagDBTIMESTAMP * param_2)
// address 1800af048
uint8_t param_2_1783(CDynamicAccessor * p0, uint64_t p1, tagDBTIMESTAMP * p2) {
  uint64_t *__ext_puVar1;
  uint64_t uVar2;
  uint8_t bVar3;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar3 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar3) {
    __ext_puVar1 = (uint64_t *)
             (*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
             *(int64_t *)(p0 + 0x10));
    uVar2 = __ext_puVar1[1];
    *(uint64_t *)p2 = *__ext_puVar1;
    *(uint64_t *)(p2 + 8) = uVar2;
  }
  return bVar3;
}
// bool __thiscall GetValue<tagDB_NUMERIC>(CDynamicAccessor * this, __uint64 param_1, tagDB_NUMERIC * param_2)
// address 1800af09c
uint8_t param_2_1784(CDynamicAccessor * p0, uint64_t p1, tagDB_NUMERIC * p2) {
  int64_t lVar1;
  int64_t lVar2;
  uint64_t uVar3;
  uint8_t bVar4;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar4 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar4) {
    lVar1 = *(int64_t *)(p0 + 0x10);
    lVar2 = *(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50);
    uVar3 = ((uint64_t *)(lVar2 + lVar1))[1];
    *(uint64_t *)p2 = *(uint64_t *)(lVar2 + lVar1);
    *(uint64_t *)(p2 + 8) = uVar3;
    *(uint16_t *)(p2 + 0x10) = *(uint16_t *)(lVar2 + 0x10 + lVar1);
    p2[0x12] = *(tagDB_NUMERIC *)(lVar2 + 0x12 + lVar1);
  }
  return bVar4;
}
// bool __thiscall SetValue<signed_char>(CDynamicAccessor * this, __uint64 param_1, char * param_2)
// address 1800af100
uint8_t param_2_1785(CDynamicAccessor * p0, uint64_t p1, char * p2) {
  uint8_t bVar1;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar1 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar1) {
    *(char *)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
             *(int64_t *)(p0 + 0x10)) = *p2;
  }
  return bVar1;
}
// bool __thiscall SetValue<unsigned_short>(CDynamicAccessor * this, __uint64 param_1, ushort * param_2)
// address 1800af150
uint8_t param_2_1786(CDynamicAccessor * p0, uint64_t p1, uint16_t * p2) {
  uint8_t bVar1;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar1 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar1) {
    *(uint16_t *)
     (*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
     *(int64_t *)(p0 + 0x10)) = *p2;
  }
  return bVar1;
}
// bool __thiscall SetValue<unsigned_long>(CDynamicAccessor * this, __uint64 param_1, ulong * param_2)
// address 1800af1a4
uint8_t param_2_1787(CDynamicAccessor * p0, uint64_t p1, uint32_t * p2) {
  uint8_t bVar1;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar1 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar1) {
    *(uint32_t *)(*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
              *(int64_t *)(p0 + 0x10)) = *p2;
  }
  return bVar1;
}
// bool __thiscall SetValue<unsigned_short**>(CDynamicAccessor * this, __uint64 param_1, ushort * * param_2)
// address 1800af1f4
uint8_t param_2_1788(CDynamicAccessor * p0, uint64_t p1, uint16_t ** p2) {
  uint8_t bVar1;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar1 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar1) {
    *(uint16_t **)
     (*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
     *(int64_t *)(p0 + 0x10)) = *p2;
  }
  return bVar1;
}
// bool __thiscall SetValue<tagDEC>(CDynamicAccessor * this, __uint64 param_1, tagDEC * param_2)
// address 1800af248
uint8_t param_2_1789(CDynamicAccessor * p0, uint64_t p1, tagDEC * p2) {
  uint64_t *__ext_puVar1;
  uint64_t uVar2;
  uint8_t bVar3;
  uint64_t local_res10 [3];
  
  local_res10[0] = p1;
  bVar3 = __ext_TranslateColumnNo(p0,local_res10);
  if (bVar3) {
    uVar2 = *(uint64_t *)(p2 + 8);
    __ext_puVar1 = (uint64_t *)
             (*(int64_t *)(*(int64_t *)(p0 + 0x20) + 8 + local_res10[0] * 0x50) +
             *(int64_t *)(p0 + 0x10));
    *__ext_puVar1 = *(uint64_t *)p2;
    __ext_puVar1[1] = uVar2;
  }
  return bVar3;
}
// undefined __thiscall AFX_EVENT(AFX_EVENT * this, int param_1)
// address 1800af2a0
AFX_EVENT * param_1_1438(AFX_EVENT * p0, int p1) {
                    /* 0xaf2a0  284   */
  *(uint32_t *)(p0 + 4) = 0xffffffff;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  *(int *)p0 = p1;
  return p0;
}
// undefined __thiscall AFX_EVENT(AFX_EVENT * this, int param_1, long param_2, tagDISPPARAMS * param_3, tagEXCEPINFO * param_4, uint * param_5)
// address 1800af2d0
AFX_EVENT * param_5_87(AFX_EVENT * p0, int p1, long p2, tagDISPPARAMS * p3, tagEXCEPINFO * p4, uint32_t * p5) {
                    /* 0xaf2d0  285   */
  *(tagEXCEPINFO **)(p0 + 0x10) = p4;
  *(uint32_t **)(p0 + 0x18) = p5;
  *(uint64_t *)(p0 + 0x24) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  *(int *)p0 = p1;
  *(long *)(p0 + 4) = p2;
  *(tagDISPPARAMS **)(p0 + 8) = p3;
  return p0;
}
// undefined __thiscall CDataBoundProperty(CDataBoundProperty * this, CDataBoundProperty * param_1, long param_2, ushort param_3)
// address 1800af300
CDataBoundProperty * param_3_424(CDataBoundProperty * p0, CDataBoundProperty * p1, long p2, uint16_t p3) {
                    /* 0xaf300  330   */
  *(uint16_t *)(p0 + 8) = p3;
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x1c) = 0;
  *(long *)(p0 + 0xc) = p2;
  *(CDataBoundProperty **)(p0 + 0x20) = p1;
  return p0;
}
// undefined __thiscall CDataSourceControl(CDataSourceControl * this, COleControlSite * param_1)
// address 1800af330
CDataSourceControl * param_1_1439(CDataSourceControl * p0, COleControlSite * p1) {
                    /* 0xaf330  333   */
  *(COleControlSite **)(p0 + 8) = p1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint8_t ***)(p0 + 0x30) = __ext_CPtrList_vftable;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x60) = 10;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint32_t *)(p0 + 0x70) = 0;
  *(uint64_t *)(p0 + 0x78) = 0;
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint32_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0xb0) = 0;
  return p0;
}
// undefined __thiscall COleControlSite(COleControlSite * this, COleControlContainer * param_1)
// address 1800af3c0
COleControlSite * param_1_1440(COleControlSite * p0, COleControlContainer * p1) {
                    /* 0xaf3c0  458   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint32_t *)(p0 + 0x58) = 0xffffffff;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(COleControlContainer **)(p0 + 0x40) = p1;
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x80) = 0;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint32_t *)(p0 + 0xa0) = 1;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0xb8) = 0;
  *(uint32_t *)(p0 + 0xd8) = 0;
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xf0) = 0;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint8_t **)(p0 + 0x100) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 0x108) = 0;
  *(uint8_t ***)(p0 + 0x128) = __ext_XOleClientSite_vftable;
  *(uint8_t ***)(p0 + 0x130) = __ext_XOleIPSite_vftable;
  *(uint8_t ***)(p0 + 0x138) = __ext_XOleControlSite_vftable;
  *(uint8_t ***)(p0 + 0x140) = __ext_XAmbientProps_vftable;
  *(uint8_t ***)(p0 + 0x148) = __ext_XPropertyNotifySink_vftable;
  *(uint8_t ***)(p0 + 0x150) = __ext_XEventSink_vftable;
  *(uint8_t ***)(p0 + 0x158) = __ext_XBoundObjectSite_vftable;
  *(uint8_t ***)(p0 + 0x160) = __ext_XNotifyDBEvents_vftable;
  *(uint8_t ***)(p0 + 0x168) = __ext_XRowsetNotify_vftable;
  *(uint64_t *)(p0 + 0x110) = 0;
  *(uint64_t *)(p0 + 0x118) = 0;
  *(uint64_t *)(p0 + 0x120) = 0;
  *(uint16_t *)(p0 + 0x110) = 0;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, COleCurrency * param_1)
// address 1800af510
COleVariant * param_1_1441(COleVariant * p0, COleCurrency * p1) {
                    /* 0xaf510  513   */
  *(uint16_t *)p0 = 6;
  *(uint64_t *)(p0 + 8) = *(uint64_t *)p1;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, COleDateTime * param_1)
// address 1800af530
COleVariant * param_1_1442(COleVariant * p0, COleDateTime * p1) {
                    /* 0xaf530  514   */
  *(uint16_t *)p0 = 7;
  *(uint64_t *)(p0 + 8) = *(uint64_t *)p1;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, uchar param_1)
// address 1800af550
COleVariant * param_1_1443(COleVariant * p0, uchar p1) {
                    /* 0xaf550  515   */
  p0[8] = (COleVariant)p1;
  *(uint16_t *)p0 = 0x11;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, float param_1)
// address 1800af570
COleVariant * param_1_1444(COleVariant * p0, float p1) {
                    /* 0xaf570  518   */
  *(float *)(p0 + 8) = p1;
  *(uint16_t *)p0 = 4;
  return p0;
}
// undefined __thiscall COleVariant(COleVariant * this, double param_1)
// address 1800af590
COleVariant * param_1_1445(COleVariant * p0, double p1) {
                    /* 0xaf590  519   */
  *(double *)(p0 + 8) = p1;
  *(uint16_t *)p0 = 5;
  return p0;
}
// undefined __thiscall CRowset(CRowset * this, IRowset * param_1)
// address 1800af5a8
CRowset * param_1_1446(CRowset * p0, IRowset * p1) {
  uint64_t local_30;
  uint64_t __ext_uStack_28;
  uint64_t local_20;
  uint64_t local_18;
  
  *(uint64_t *)p0 = 0;
  *(uint64_t *)(p0 + 8) = 0;
  if (p1 != (IRowset *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  }
  if (*(int64_t *)p0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  *(IRowset **)p0 = p1;
  local_30 = 0;
  __ext_uStack_28 = 0;
  local_20 = 0;
  local_18 = 0;
  ~CRowset((CRowset *)&local_30);
  return p0;
}
// undefined __thiscall INotifyDBEvents(INotifyDBEvents * this)
// address 1800af650
INotifyDBEvents * self_1571(INotifyDBEvents * p0) {
                    /* 0xaf650  681   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XAmbientProps(XAmbientProps * this)
// address 1800af670
XAmbientProps * self_1572(XAmbientProps * p0) {
                    /* 0xaf670  733   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall XBoundObjectSite(XBoundObjectSite * this)
// address 1800af690
XBoundObjectSite * self_1573(XBoundObjectSite * p0) {
                    /* 0xaf690  734   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}