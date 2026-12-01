#include "recovered.h"
// original compilation unit: _misc04.cpp
// HDC__ * __cdecl AfxCreateDC(void * param_1, void * param_2)
// address 18001c7d0
uint8_t * param_2_136(void * p0, void * p1) {
  uint16_t *__ext_puVar1;
  DEVMODEW *__ext_pdm;
  void * __ext_pHVar2;
  
                    /* 0x1c7d0  1417   */
  if (p0 != (void *)0x0) {
    __ext_puVar1 = __ext_GlobalLock(p0);
    if (p1 == (void *)0x0) {
      __ext_pdm = (DEVMODEW *)0x0;
    }
    else {
      __ext_pdm = __ext_GlobalLock(p1);
    }
    if (__ext_puVar1 != (uint16_t *)0x0) {
      __ext_pHVar2 = __ext_CreateDCW((uint16_t *)(__ext_puVar1 + *__ext_puVar1),(uint16_t *)(__ext_puVar1 + __ext_puVar1[1]),
                         (uint16_t *)(__ext_puVar1 + __ext_puVar1[2]),__ext_pdm);
      __ext_GlobalUnlock(p0);
      if (p1 != (void *)0x0) {
        __ext_GlobalUnlock(p1);
      }
      return __ext_pHVar2;
    }
  }
  return (uint8_t *)0x0;
}
// int __thiscall DeleteDC(CDC * this)
// address 18001c890
int self_319(CDC * p0) {
  uint8_t __ext_BVar1;
  uint8_t *hdc;
  
                    /* 0x1c890  2420   */
  if (*(int64_t *)(p0 + 8) == 0) {
    return 0;
  }
  hdc = __ext_Detach(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001c8a7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::DeleteDC(hdc);
  return __ext_BVar1;
}
// void __thiscall OnPaint(CControlBar * this)
// address 18001c8d0
void self_320(CControlBar * p0) {
  int iVar1;
  uint8_t __ext_auStack_b8 [32];
  uint64_t local_98;
  CPaintDC local_88 [112];
  uint64_t local_18;
  
                    /* 0x1c8d0  5256   */
  local_98 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_b8;
  __ext_CPaintDC_CPaintDC(local_88,(CWnd *)p0);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_88);
  }
  __ext_CPaintDC_CPaintDC(local_88);
  return;
}
// __POSITION * __thiscall GetStartPosition(COleDocument * this)
// address 18001c960
uint8_t * self_321(COleDocument * p0) {
                    /* 0x1c960  3994   */
  return *(uint8_t **)(p0 + 0xa8);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CToolTipCtrl * this)
// address 18001c970
AFX_MSGMAP * self_322(CToolTipCtrl * p0) {
                    /* 0x1c970  3530   */
  return __mk_addr_of(__ext_messageMap);
}
// int __thiscall OnNext(CEnumArray * this, void * param_1)
// address 18001c9c0
int param_1_244(CEnumArray * p0, void * p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x1c9c0  5218   */
  uVar2 = *(uint32_t *)(p0 + 0x58);
  uVar1 = *(uint32_t *)(p0 + 0x5c);
  if (uVar2 < uVar1) {
    __ext_memcpy(p1,(void *)((uint64_t)uVar2 * *(size_t *)(p0 + 0x40) + *(int64_t *)(p0 + 0x50)
                           ),*(size_t *)(p0 + 0x40));
    *(int *)(p0 + 0x58) = *(int *)(p0 + 0x58) + 1;
  }
  return (uint32_t)(uVar2 < uVar1);
}
// int __thiscall Register(COleMessageFilter * this)
// address 18001cad0
int self_323(COleMessageFilter * p0) {
  int32_t __ext_HVar1;
  
                    /* 0x1cad0  5867   */
  __ext_HVar1 = __ext_CoRegisterMessageFilter((LPMESSAGEFILTER)(p0 + 0x60),(LPMESSAGEFILTER *)0x0);
  if (__ext_HVar1 == 0) {
    *(uint32_t *)(p0 + 0x40) = 1;
  }
  return (uint32_t)(__ext_HVar1 == 0);
}
// undefined __thiscall COleMessageFilter(COleMessageFilter * this)
// address 18001cb10
COleMessageFilter * self_324(COleMessageFilter * p0) {
                    /* 0x1cb10  492   */
  __ext_CCmdTarget_CCmdTarget((CCmdTarget *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x60) = __ext_XMessageFilter_vftable;
  *(uint32_t *)(p0 + 0x44) = 0;
  *(uint32_t *)(p0 + 0x58) = 2;
  *(uint32_t *)(p0 + 0x48) = 1;
  *(uint64_t *)(p0 + 0x4c) = 1;
  *(uint32_t *)(p0 + 0x54) = 10000;
  *(uint32_t *)(p0 + 0x5c) = 8000;
  *(uint32_t *)(p0 + 0x40) = 0;
  return p0;
}
// void __thiscall ~CToolTipCtrl(CToolTipCtrl * this)
// address 18001cb70
void self_325(CToolTipCtrl * p0) {
                    /* 0x1cb70  1055   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CMapStringToPtr_CMapStringToPtr((CMapStringToPtr *)(p0 + 0x80));
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall ~CMapStringToPtr(CMapStringToPtr * this)
// address 18001cbc0
void self_326(CMapStringToPtr * p0) {
                    /* 0x1cbc0  918   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_RemoveAll(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// undefined __thiscall CToolTipCtrl(CToolTipCtrl * this)
// address 18001cbf0
CToolTipCtrl * self_327(CToolTipCtrl * p0) {
                    /* 0x1cbf0  650   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t ***)(p0 + 0x80) = __ext_CMapStringToPtr_vftable;
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint64_t *)(p0 + 0x98) = 0;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint32_t *)(p0 + 0x90) = 0x11;
  *(uint32_t *)(p0 + 0xb0) = 10;
  return p0;
}
// undefined __thiscall CMapStringToPtr(CMapStringToPtr * this, int param_1)
// address 18001cc60
CMapStringToPtr * param_1_245(CMapStringToPtr * p0, int p1) {
  int iVar1;
  
                    /* 0x1cc60  423   */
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
// void __thiscall RemoveAll(CMapStringToPtr * this)
// address 18001cca0
void self_328(CMapStringToPtr * p0) {
  void *__ext__Memory;
  uint32_t uVar1;
  uint64_t uVar2;
  int64_t *__ext_plVar3;
  
                    /* 0x1cca0  5917   */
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
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleServerDoc * this)
// address 18001cd80
AFX_INTERFACEMAP * self_329(COleServerDoc * p0) {
                    /* 0x1cd80  3386   */
  return __mk_addr_of(__ext_interfaceMap);
}
// STUBBED: int __thiscall GetPrinterDeviceDefaults(CWinApp * this, tagPDW * param_1)
// address 18001ce00
int param_1_246(...) { return {}; }
// undefined __thiscall CCommonDialog(CCommonDialog * this, CWnd * param_1)
// address 18001d020
CCommonDialog * param_1_248(CCommonDialog * p0, CWnd * p1) {
                    /* 0x1d020  319   */
  __ext_CDialog_CDialog((CDialog *)p0,0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CDialog(CDialog * this, uint param_1, CWnd * param_2)
// address 18001d050
CDialog * param_2_138(CDialog * p0, uint32_t p1, CWnd * p2) {
                    /* 0x1d050  337   */
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_memset(p0 + 0x80,0,0x40);
  *(uint32_t *)(p0 + 0x80) = p1;
  *(uint64_t *)(p0 + 0x88) = (uint64_t)(p1 & 0xffff);
  *(CWnd **)(p0 + 0xa8) = p2;
  return p0;
}
// void __thiscall ~CDialog(CDialog * this)
// address 18001d0d0
void self_330(CDialog * p0) {
                    /* 0x1d0d0  852   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  }
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// int __thiscall Create(CStatusBar * this, CWnd * param_1, ulong param_2, uint param_3)
// address 18001d160
int param_3_50(CStatusBar * p0, CWnd * p1, uint32_t p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x1d160  2133   */
  iVar1 = __ext_CreateEx(p0,p1,0,p2,p3);
  return iVar1;
}
// int __thiscall CreateEx(CStatusBar * this, CWnd * param_1, ulong param_2, ulong param_3, uint param_4)
// address 18001d180
int param_4_46(CStatusBar * p0, CWnd * p1, uint32_t p2, uint32_t p3, uint32_t p4) {
  uint32_t uVar1;
  int iVar2;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_38;
  uint64_t local_28;
  
                    /* 0x1d180  2175   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  *(uint32_t *)(p0 + 0xac) = p3 & 0x40ffff;
  uVar1 = __ext_CWnd_GetStyle(p1);
  __ext_AfxEndDeferRegisterClass(0x1000);
  __ext_SetRectEmpty(&local_38);
  iVar2 = __ext_CWnd_Create((CWnd *)p0,(uint16_t *)L"msctls_statusbar32",(uint16_t *)0x0,
                       (uVar1 & 0x40000 | 0x13800) >> 10 | p3 & 0xffbf004e | p2,&local_38,
                       p1,p4,(CCreateContext *)0x0);
  return iVar2;
}
// void __thiscall OnSize(CFrameWnd * this, uint param_1, int param_2, int param_3)
// address 18001d260
void param_3_51(CFrameWnd * p0, uint32_t p1, int p2, int p3) {
                    /* 0x1d260  5441   */
  __ext_CWnd_Default((CWnd *)p0);
  if (p1 != 1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return;
}
// int __thiscall Create(CToolTipCtrl * this, CWnd * param_1, ulong param_2)
// address 18001d300
int param_2_140(CToolTipCtrl * p0, CWnd * p1, uint32_t p2) {
  int iVar1;
  uint8_t *__ext_pHVar2;
  uint64_t uVar3;
  
                    /* 0x1d300  2138   */
  __ext_AfxEndDeferRegisterClass(0x1000);
  uVar3 = 0;
  __ext_pHVar2 = (uint8_t *)0x0;
  if (p1 != (CWnd *)0x0) {
    __ext_pHVar2 = *(uint8_t **)(p1 + 0x40);
  }
  iVar1 = __ext_CWnd_CreateEx((CWnd *)p0,0,(uint16_t *)L"tooltips_class32",(uint16_t *)0x0,
                         p2 | 0x80000000,-0x80000000,-0x80000000,-0x80000000,-0x80000000,__ext_pHVar2
                         ,(uint8_t *)0x0,(void *)0x0);
  if (iVar1 != 0) {
    if (p1 != (CWnd *)0x0) {
      uVar3 = *(uint64_t *)(p1 + 0x40);
    }
    *(uint64_t *)(p0 + 0x48) = uVar3;
  }
  return iVar1;
}
// int __thiscall IsVisible(CControlBar * this)
// address 18001d560
int self_331(CControlBar * p0) {
  uint32_t uVar1;
  int iVar2;
  
                    /* 0x1d560  4422   */
  if ((*(uint32_t *)(p0 + 0xa8) & 1) == 0) {
    if ((*(uint32_t *)(p0 + 0xa8) & 2) == 0) {
      uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
      if ((uVar1 >> 0x1c & 1) == 0) goto LAB_18001d588;
    }
    iVar2 = 1;
  }
  else {
LAB_18001d588:
    iVar2 = 0;
  }
  return iVar2;
}
// void __thiscall AddItem(COleDocument * this, CDocItem * param_1)
// address 18001d610
void param_1_250(COleDocument * p0, CDocItem * p1) {
                    /* 0x1d610  1361   */
  __ext_CObList_AddTail((CObList *)(p0 + 0xa0),(CObject *)p1);
  *(COleDocument **)(p1 + 0x40) = p0;
  return;
}
// __POSITION * __thiscall AddTail(CObList * this, CObject * param_1)
// address 18001d650
uint8_t * param_1_251(CObList * p0, CObject * p1) {
  CNode *__ext_pCVar1;
  
                    /* 0x1d650  1379   */
  __ext_pCVar1 = __ext_NewNode(p0,*(CNode **)(p0 + 0x10),(CNode *)0x0);
  *(CObject **)(__ext_pCVar1 + 0x10) = p1;
  if (*(uint64_t **)(p0 + 0x10) == (uint64_t *)0x0) {
    *(CNode **)(p0 + 8) = __ext_pCVar1;
  }
  else {
    **(uint64_t **)(p0 + 0x10) = __ext_pCVar1;
  }
  *(CNode **)(p0 + 0x10) = __ext_pCVar1;
  return (uint8_t *)__ext_pCVar1;
}
// CNode * __thiscall NewNode(CObList * this, CNode * param_1, CNode * param_2)
// address 18001d6a0
CNode * param_2_143(CObList * p0, CNode * p1, CNode * p2) {
  CNode *__ext_pCVar1;
  CPlex *__ext_pCVar2;
  int iVar3;
  
                    /* 0x1d6a0  4641   */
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
  *(uint64_t *)(__ext_pCVar1 + 0x10) = 0;
  return __ext_pCVar1;
}
// void __cdecl AfxLockTempMaps(void)
// address 18001d840
void AfxLockTempMaps(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_MODULE_THREAD_STATE *__ext_pAVar2;
  
                    /* 0x1d840  1491   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_pAVar2 = __ext_CThreadLocal_GetData
                     ((uint8_t *)(__ext_pAVar1 + 0x20f8));
  *(int *)(__ext_pAVar2 + 0x20) = *(int *)(__ext_pAVar2 + 0x20) + 1;
  return;
}
// ulong __thiscall GetLength(CFile * this)
// address 18001d870
uint32_t self_332(CFile * p0) {
  uint32_t uVar1;
  uint32_t uVar2;
  
                    /* 0x1d870  3440   */
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,1);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0,2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1,0);
  return uVar2;
}
// int __thiscall Create(CButton * this, ushort * param_1, ulong param_2, tagRECT * param_3, CWnd * param_4, uint param_5)
// address 18001d8e0
int param_5_9(CButton * p0, uint16_t * p1, uint32_t p2, tagRECT * p3, CWnd * p4, uint32_t p5) {
  int iVar1;
  
                    /* 0x1d8e0  2087   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"BUTTON",p1,p2,p3,p4,p5,0);
  return iVar1;
}
// void __thiscall GetMessageString(CFrameWnd * this, uint param_1, CString * param_2)
// address 18001d9f0
void param_2_144(CFrameWnd * p0, uint32_t p1, CString * p2) {
  int iVar1;
  uint16_t *__ext_pwVar2;
  
                    /* 0x1d9f0  3536   */
  __ext_pwVar2 = (uint16_t *)__ext_CString_GetBuffer(p2,0xff);
  iVar1 = __ext_AfxLoadString(p1,(uint16_t *)__ext_pwVar2,0x100);
  if (iVar1 != 0) {
    __ext_pwVar2 = __ext_wcschr(__ext_pwVar2,L'\n');
    if (__ext_pwVar2 != (uint16_t *)0x0) {
      *__ext_pwVar2 = L'\0';
    }
  }
  __ext_CString_ReleaseBuffer(p2,-1);
  return;
}
// void __thiscall DeflateRect(CRect * this, int param_1, int param_2, int param_3, int param_4)
// address 18001da70
void param_4_48(CRect * p0, int p1, int p2, int p3, int p4) {
                    /* 0x1da70  2394   */
  *(int *)(p0 + 0xc) = *(int *)(p0 + 0xc) - p4;
  *(int *)p0 = *(int *)p0 + p1;
  *(int *)(p0 + 4) = *(int *)(p0 + 4) + p2;
  *(int *)(p0 + 8) = *(int *)(p0 + 8) - p3;
  return;
}
// int __thiscall SetBkMode(CDC * this, int param_1)
// address 18001da90
int param_1_252(CDC * p0, int p1) {
  int iVar1;
  void * hdc;
  
                    /* 0x1da90  6243   */
  iVar1 = 0;
  hdc = *(void * *)(p0 + 0x10);
  if (*(void * *)(p0 + 8) != hdc) {
    iVar1 = ::SetBkMode(*(void * *)(p0 + 8),p1);
    hdc = *(void * *)(p0 + 0x10);
  }
  if (hdc != (void *)0x0) {
    iVar1 = ::SetBkMode(hdc,p1);
  }
  return iVar1;
}
// CDocItem * __thiscall GetNextItem(COleDocument * this, __POSITION * * param_1)
// address 18001daf0
CDocItem * param_1_253(COleDocument * p0, uint8_t ** p1) {
  CDocItem *__ext_pCVar1;
  
                    /* 0x1daf0  3595   */
  if (*p1 == (uint8_t *)0x0) {
    return (CDocItem *)0x0;
  }
  __ext_pCVar1 = __ext_CPtrList_GetNext((CPtrList *)(p0 + 0xa0),p1);
  return __ext_pCVar1;
}
// int __thiscall Create(CSliderCtrl * this, ulong param_1, tagRECT * param_2, CWnd * param_3, uint param_4)
// address 18001dc20
int param_4_49(CSliderCtrl * p0, uint32_t p1, tagRECT * p2, CWnd * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x1dc20  2129   */
  __ext_AfxEndDeferRegisterClass(0x1000);
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0,L"msctls_trackbar32",0,p1,p2,p3,p4,0);
  return iVar1;
}
// void __thiscall ~_AFX_EDIT_STATE(_AFX_EDIT_STATE * this)
// address 18001dcb0
void self_333(uint8_t * p0) {
                    /* 0x1dcb0  799   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x20));
  __ext_CString_CString((CString *)(p0 + 0x18));
  return;
}
// undefined __thiscall _AFX_EDIT_STATE(_AFX_EDIT_STATE * this)
// address 18001dce0
uint8_t * self_334(uint8_t * p0) {
                    /* 0x1dce0  270   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint8_t **)(p0 + 0x20) = __ext__afxPchNil;
  *(uint32_t *)(p0 + 0x2c) = 1;
  return p0;
}
// CWnd * __thiscall GetMessageBar(CFrameWnd * this)
// address 18001dd20
CWnd * self_335(CFrameWnd * p0) {
  CWnd *__ext_pCVar1;
  
                    /* 0x1dd20  3481   */
  __ext_pCVar1 = __ext_CWnd_GetDescendantWindow(*(uint8_t **)(p0 + 0x40),0xe801,1);
  return __ext_pCVar1;
}
// undefined __thiscall CTestCmdUI(CTestCmdUI * this)
// address 18001ddd0
CTestCmdUI * self_336(CTestCmdUI * p0) {
                    /* 0x1ddd0  636   */
  *(uint32_t *)(p0 + 0x40) = 1;
  *(uint64_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint32_t *)(p0 + 0x28) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// undefined __thiscall CObArray(CObArray * this)
// address 18001de10
CObArray * self_337(CObArray * p0) {
                    /* 0x1de10  443   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall SetBarStyle(CControlBar * this, ulong param_1)
// address 18001de40
void param_1_255(CControlBar * p0, uint32_t p1) {
  uint32_t uVar1;
  
                    /* 0x1de40  6235   */
  __ext_CWnd_EnableToolTips((CWnd *)p0,p1 & 0x10,1);
  uVar1 = *(uint32_t *)(p0 + 0xac);
  if (uVar1 != p1) {
    *(uint32_t *)(p0 + 0xac) = p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar1,p1);
  }
  return;
}
// undefined __thiscall COleTemplateServer(COleTemplateServer * this)
// address 18001df20
COleTemplateServer * self_338(COleTemplateServer * p0) {
                    /* 0x1df20  507   */
  __ext_COleObjectFactory_COleObjectFactory
            ((COleObjectFactory *)p0,(uint8_t *)__mk_addr_of(__ext_GUID_NULL),(CRuntimeClass *)0x0,0,(uint16_t *)0x0);
  *(uint64_t *)(p0 + 0x88) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall SetMessageText(CFrameWnd * this, uint param_1)
// address 18001dfd0
void param_1_257(CFrameWnd * p0, uint32_t p1) {
                    /* 0x1dfd0  6415   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001dfdf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,(uint64_t)p1,0);
  return;
}
// void __thiscall SetServerInfo(CDocTemplate * this, uint param_1, uint param_2, CRuntimeClass * param_3, CRuntimeClass * param_4)
// address 18001e000
void param_4_50(CDocTemplate * p0, uint32_t p1, uint32_t p2, CRuntimeClass * p3, CRuntimeClass * p4) {
  uint8_t bVar1;
  
                    /* 0x1e000  6538   */
  bVar1 = __ext_CDocManager_bStaticInit == 0;
  *(CRuntimeClass **)(p0 + 0xb0) = p4;
  *(CRuntimeClass **)(p0 + 0xa8) = p3;
  *(uint32_t *)(p0 + 0x88) = p1;
  *(uint32_t *)(p0 + 0x84) = p2;
  if (bVar1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall InflateRect(CRect * this, int param_1, int param_2, int param_3, int param_4)
// address 18001e050
void param_4_51(CRect * p0, int p1, int p2, int p3, int p4) {
                    /* 0x1e050  4187   */
  *(int *)(p0 + 0xc) = *(int *)(p0 + 0xc) + p4;
  *(int *)p0 = *(int *)p0 - p1;
  *(int *)(p0 + 4) = *(int *)(p0 + 4) - p2;
  *(int *)(p0 + 8) = *(int *)(p0 + 8) + p3;
  return;
}
// void __thiscall ~CSingleDocTemplate(CSingleDocTemplate * this)
// address 18001e070
void self_339(CSingleDocTemplate * p0) {
                    /* 0x1e070  1027   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CDocTemplate_CDocTemplate((CDocTemplate *)p0);
  return;
}
// undefined __thiscall CSingleDocTemplate(CSingleDocTemplate * this, uint param_1, CRuntimeClass * param_2, CRuntimeClass * param_3, CRuntimeClass * param_4)
// address 18001e090
CSingleDocTemplate * param_4_52(CSingleDocTemplate * p0, uint32_t p1, CRuntimeClass * p2, CRuntimeClass * p3, CRuntimeClass * p4) {
                    /* 0x1e090  598   */
  __ext_CDocTemplate_CDocTemplate((CDocTemplate *)p0,p1,p2,p3,p4);
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __cdecl AfxCoreInitModule(void)
// address 18001e0d0
void AfxCoreInitModule(void) {
  CDynLinkLibrary *self;
  int64_t lVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint8_t *__ext_p_Var3;
  CDynLinkLibrary *__ext_this_00;
  
                    /* 0x1e0d0  1416   */
  __ext_this_00 = (CDynLinkLibrary *)0x80;
  self = __ext_operator_new(0x80);
  lVar1 = 0;
  if (self != (CDynLinkLibrary *)0x0) {
    lVar1 = __ext_CDynLinkLibrary_CDynLinkLibrary(self,(AFX_EXTENSION_MODULE *)__mk_addr_of(__ext_DAT_18014f038),1);
    __ext_this_00 = self;
  }
  if (lVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint64_t *)(lVar1 + 0x60) = 0;
  __ext_pAVar2 = AfxGetModuleState();
  __ext_p_Var3 = __ext_CProcessLocal_GetData
                     ((uint8_t *)__ext_this_00);
  if (*(int64_t *)(__ext_pAVar2 + 0x2090) == 0) {
    *(uint64_t *)(__ext_pAVar2 + 0x2090) = *(uint64_t *)(__ext_p_Var3 + 0x2090);
  }
  return;
}
// __uint64 __thiscall GetItemData(CListCtrl * this, int param_1)
// address 18001e150
uint64_t param_1_258(CListCtrl * p0, int p1) {
  uint32_t local_48;
  int __ext_iStack_44;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  uint64_t __ext__Stack_20;
  uint64_t local_18;
  
                    /* 0x1e150  3396   */
  __ext_uStack_40 = 0;
  local_18 = 0;
  local_38 = 0;
  __ext_uStack_30 = 0;
  __ext__local_48 = CONCAT44(p1,4);
  local_28 = 0;
  __ext__Stack_20 = 0;
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x104b,0,(int64_t)&local_48);
  return __ext__Stack_20;
}
// undefined __thiscall COleDataObject(COleDataObject * this)
// address 18001e230
COleDataObject * self_340(COleDataObject * p0) {
                    /* 0x1e230  464   */
  *(uint32_t *)(p0 + 0x14) = 1;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)p0 = 0;
  *(uint32_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall ReleaseFile(CDocument * this, CFile * param_1, int param_2)
// address 18001e250
void param_2_146(CDocument * p0, CFile * p1, int p2) {
                    /* 0x1e250  5894   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,1);
  return;
}
// void __thiscall ~CDWordArray(CDWordArray * this)
// address 18001e2a0
void self_341(CDWordArray * p0) {
                    /* 0x1e2a0  865   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_free(*(void **)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// undefined __thiscall CDWordArray(CDWordArray * this)
// address 18001e2e0
CDWordArray * self_342(CDWordArray * p0) {
                    /* 0x1e2e0  354   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  return p0;
}
// void __thiscall AddDocument(CSingleDocTemplate * this, CDocument * param_1)
// address 18001e420
void param_1_260(CSingleDocTemplate * p0, CDocument * p1) {
                    /* 0x1e420  1340   */
  *(CSingleDocTemplate **)(p1 + 0x50) = p0;
  *(CDocument **)(p0 + 0xc0) = p1;
  return;
}
// void __cdecl ConstructElements<HWND__**>(HWND__ * * param_1, __int64 param_2)
// address 18001e4e8
void param_2_148(uint8_t ** p0, int64_t p1) {
  uint8_t bVar1;
  
  __ext_memset(p0,0,p1 << 3);
  do {
    bVar1 = p1 != 0;
    p1 = p1 + -1;
  } while (bVar1);
  return;
}
// __POSITION * __thiscall AddHead(CPtrList * this, void * param_1)
// address 18001e520
uint8_t * param_1_261(CPtrList * p0, void * p1) {
  CNode *__ext_pCVar1;
  
                    /* 0x1e520  1355   */
  __ext_pCVar1 = __ext_NewNode(p0,(CNode *)0x0,*(CNode **)(p0 + 8));
  *(void **)(__ext_pCVar1 + 0x10) = p1;
  if (*(int64_t *)(p0 + 8) == 0) {
    *(CNode **)(p0 + 0x10) = __ext_pCVar1;
  }
  else {
    *(CNode **)(*(int64_t *)(p0 + 8) + 8) = __ext_pCVar1;
  }
  *(CNode **)(p0 + 8) = __ext_pCVar1;
  return (uint8_t *)__ext_pCVar1;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPaintDC * this)
// address 18001e680
CRuntimeClass * self_343(CPaintDC * p0) {
                    /* 0x1e680  3860   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPaintDC);
}
// void * __thiscall RemoveHead(CPtrList * this)
// address 18001e690
void * self_344(CPtrList * p0) {
  CNode *__ext_pCVar1;
  int64_t lVar2;
  void *__ext_pvVar3;
  
                    /* 0x1e690  5950   */
  __ext_pCVar1 = *(CNode **)(p0 + 8);
  lVar2 = *(int64_t *)__ext_pCVar1;
  __ext_pvVar3 = *(void **)(__ext_pCVar1 + 0x10);
  *(int64_t *)(p0 + 8) = lVar2;
  if (lVar2 == 0) {
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  else {
    *(uint64_t *)(lVar2 + 8) = 0;
  }
  __ext_FreeNode(p0,__ext_pCVar1);
  return __ext_pvVar3;
}
// STUBBED: void __thiscall ConnectTemplate(COleTemplateServer * this, _GUID * param_1, CDocTemplate * param_2, int param_3)
// address 18001e6d0
void param_3_55(...) { }
// void __thiscall DragAcceptFiles(CWnd * this, int param_1)
// address 18001e6f0
void param_1_263(CWnd * p0, int p1) {
                    /* 0x1e6f0  2565   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001e6f4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::DragAcceptFiles(*(void * *)(p0 + 0x40),p1);
  return;
}
// void __thiscall EnableAutomation(CCmdTarget * this)
// address 18001e710
void self_345(CCmdTarget * p0) {
                    /* 0x1e710  2639   */
  *(uint8_t ***)(p0 + 0x20) = __ext_COleDispatchImpl_vftable;
  return;
}
// __int64 __thiscall OnSetMinHeight(CStatusBar * this, __uint64 param_1, __int64 param_2)
// address 18001e7f0
int64_t param_2_150(CStatusBar * p0, uint64_t p1, int64_t p2) {
  int64_t __ext__Var1;
  
                    /* 0x1e7f0  5415   */
  __ext__Var1 = __ext_CWnd_Default((CWnd *)p0);
  *(int *)(p0 + 0xd0) = (int)p1;
  return __ext__Var1;
}
// CNoTrackObject * __cdecl CreateObject(void)
// address 18001e840
CNoTrackObject * CProcessLocal_CreateObject_3(void) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CNoTrackObject_operator_new(0x48);
  if (__ext_pCVar1 != (CNoTrackObject *)0x0) {
    *(uint8_t ***)__ext_pCVar1 = __ext_AFX_OLE_STATE_vftable;
  }
  return __ext_pCVar1;
}
// void * __thiscall `scalar_deleting_destructor'(_AFX_OLE_STATE * this, uint param_1)
// address 18001e870
void * param_1_264(uint8_t * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((p1 & 1) != 0) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// int __thiscall CanCloseFrame(CDocument * this, CFrameWnd * param_1)
// address 18001e8f0
int param_1_266(CDocument * p0, CFrameWnd * p1) {
  int iVar1;
  CWnd *__ext_this_00;
  CFrameWnd *__ext_pCVar2;
  int64_t local_res8 [4];
  
                    /* 0x1e8f0  1752   */
  local_res8[0] = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (local_res8[0] == 0) {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      return iVar1;
    }
    __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
    __ext_pCVar2 = __ext_CWnd_GetParentFrame(__ext_this_00);
  } while ((__ext_pCVar2 == (CFrameWnd *)0x0) || (*(int *)(__ext_pCVar2 + 0x84) < 1));
  return 1;
}
// long __thiscall GetUserClassID(XOleObject * this, _GUID * param_1)
// address 18001e970
long param_1_267(XOleObject * p0, uint8_t * p1) {
  long lVar1;
  
                    /* 0x1e970  4089   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// long __thiscall Reset(XEnumVOID * this)
// address 18001ea20
long self_346(XEnumVOID * p0) {
  uint64_t local_18;
  int64_t local_10;
  
                    /* 0x1ea20  6000   */
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x30));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x68);
  *(uint64_t *)(local_10 + 8) = local_18;
  return 0;
}
// void __thiscall PostNcDestroy(CControlBar * this)
// address 18001eb80
void self_348(CControlBar * p0) {
                    /* 0x1eb80  5656   */
  if (*(int *)(p0 + 0x80) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// long __thiscall CreateInstance(XClassFactory * this, IUnknown * param_1, _GUID * param_2, void * * param_3)
// address 18001ebb0
long param_3_56(XClassFactory * p0, IUnknown * p1, uint8_t * p2, void ** p3) {
  long lVar1;
  
                    /* 0x1ebb0  2197   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0,p2,0,p3);
  return lVar1;
}
// void __thiscall ~CButton(CButton * this)
// address 18001ebe0
void self_349(CButton * p0) {
                    /* 0x1ebe0  822   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// void __thiscall GetItemStorage(COleClientItem * this)
// address 18001ec20
void self_350(COleClientItem * p0) {
  COleClientItem *__ext_pplkbyt;
  int32_t __ext_HVar1;
  
                    /* 0x1ec20  3414   */
  if (*(int *)(*(int64_t *)(p0 + 0x40) + 0xe0) != 0) {
    __ext_GetItemStorageCompound(p0);
    return;
  }
  __ext_pplkbyt = p0 + 0x70;
  __ext_HVar1 = __ext_CreateILockBytesOnHGlobal((HGLOBAL)0x0,1,(LPLOCKBYTES *)__ext_pplkbyt);
  if (__ext_HVar1 != 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar1);
  }
  __ext_HVar1 = __ext_StgCreateDocfileOnILockBytes(*(ILockBytes **)__ext_pplkbyt,0x1012,0,(IStorage **)(p0 + 0x68));
  if (__ext_HVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    *(LPLOCKBYTES *)__ext_pplkbyt = (LPLOCKBYTES)0x0;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowOleException(__ext_HVar1);
  }
  return;
}
// IMoniker * __thiscall GetMoniker(COleLinkingDoc * this, tagOLEGETMONIKER param_1)
// address 18001ece0
IMoniker * param_1_271(COleLinkingDoc * p0, tagOLEGETMONIKER p1) {
  LPMONIKER local_res8 [4];
  
                    /* 0x1ece0  3555   */
  if (*(int *)(*(LPCOLESTR *)(p0 + 0x128) + -4) == 0) {
    local_res8[0] = __ext_COleDocument_GetMoniker((COleDocument *)p0,p1);
  }
  else {
    local_res8[0] = (IMoniker *)0x0;
    __ext_CreateFileMoniker(*(LPCOLESTR *)(p0 + 0x128),local_res8);
  }
  return local_res8[0];
}
// IMoniker * __thiscall GetMoniker(COleDocument * this, tagOLEGETMONIKER param_1)
// address 18001ed30
IMoniker * param_1_272(COleDocument * p0, tagOLEGETMONIKER p1) {
  LPMONIKER local_res8 [4];
  
                    /* 0x1ed30  3554   */
  if (*(int *)(*(LPCOLESTR *)(p0 + 0x48) + -4) == 0) {
    local_res8[0] = (IMoniker *)0x0;
  }
  else {
    local_res8[0] = (IMoniker *)0x0;
    __ext_CreateFileMoniker(*(LPCOLESTR *)(p0 + 0x48),local_res8);
  }
  return local_res8[0];
}
// void __thiscall OnSaveEmbedding(COleServerItem * this, IStorage * param_1)
// address 18001edc0
void param_1_274(COleServerItem * p0, IStorage * p1) {
  int64_t lVar1;
  uint64_t uVar2;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  
                    /* 0x1edc0  5364   */
  lVar1 = *(int64_t *)(p0 + 0x40);
  uVar2 = *(uint64_t *)(lVar1 + 0xe8);
  *(IStorage **)(lVar1 + 0xe8) = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,p0,__ext_in_R8,__ext_in_R9,0xfffffffffffffffe);
  *(uint64_t *)(lVar1 + 0xe8) = uVar2;
  return;
}
// void __thiscall SetMessageText(CFrameWnd * this, ushort * param_1)
// address 18001eed0
void param_1_276(CFrameWnd * p0, uint16_t * p1) {
                    /* 0x1eed0  6416   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001eedf. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x362,0,(int64_t)p1);
  return;
}
// void __cdecl AfxOleLockApp(void)
// address 18001ef00
void AfxOleLockApp(void) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
                    /* 0x1ef00  1506   */
  __ext_pAVar1 = AfxGetModuleState();
  __ext_LOCK();
  *(int *)(__ext_pAVar1 + 0x60) = *(int *)(__ext_pAVar1 + 0x60) + 1;
  __ext_UNLOCK();
  return;
}
// int __thiscall DoFileSave(CDocument * this)
// address 18001ef80
int self_352(CDocument * p0) {
  uint32_t __ext_DVar1;
  int iVar2;
  uint64_t uVar3;
  
                    /* 0x1ef80  2513   */
  __ext_DVar1 = __ext_GetFileAttributesW(*(uint16_t * *)(p0 + 0x48));
  if ((__ext_DVar1 & 1) == 0) {
    uVar3 = *(uint64_t *)(p0 + 0x48);
  }
  else {
    uVar3 = 0;
  }
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar3);
  return (uint32_t)(iVar2 != 0);
}
// CCmdTarget * __thiscall OnCreateObject(COleObjectFactory * this)
// address 18001f050
CCmdTarget * self_353(COleObjectFactory * p0) {
  CObject *__ext_pCVar1;
  
                    /* 0x1f050  4822   */
  __ext_pCVar1 = __ext_CRuntimeClass_CreateObject(*(CRuntimeClass **)(p0 + 0x60));
  if (__ext_pCVar1 == (CObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowMemoryException();
  }
  return (CCmdTarget *)__ext_pCVar1;
}
// void __thiscall OnEnable(CToolTipCtrl * this, int param_1)
// address 18001f080
void param_1_278(CToolTipCtrl * p0, int p1) {
                    /* 0x1f080  4940   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001f08f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x401,(int64_t)p1,0);
  return;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleServerItem * this)
// address 18001f110
AFX_INTERFACEMAP * self_354(COleServerItem * p0) {
                    /* 0x1f110  3387   */
  return __mk_addr_of(__ext_interfaceMap);
}
// void * __thiscall `scalar_deleting_destructor'(CWinThread * this, uint param_1)
// address 18001f120
void * param_1_280(CWinThread * p0, uint32_t p1) {
  ~CWinThread(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall Enable(CTestCmdUI * this, int param_1)
// address 18001f160
void param_1_281(CTestCmdUI * p0, int p1) {
                    /* 0x1f160  2635   */
  *(int *)(p0 + 0x40) = p1;
  *(uint32_t *)(p0 + 0x28) = 1;
  return;
}
// int __thiscall OnRenderData(COleServerItem * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18001f180
int param_2_155(COleServerItem * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  int iVar1;
  
                    /* 0x1f180  5331   */
  if ((p1->lindex == -1) && (p1->cfFormat == 3)) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar1 = (**(code_t **)(*(int64_t *)p0 + 0x148))();
    return iVar1;
  }
  return 0;
}
// _AFX_OLE_STATE * __thiscall GetData(CProcessLocal<_AFX_OLE_STATE> * this)
// address 18001f1a8
uint8_t * self_355(uint8_t * p0) {
  CNoTrackObject *__ext_pCVar1;
  
  __ext_pCVar1 = __ext_CProcessLocalObject_GetData((CProcessLocalObject *)__mk_addr_of(__ext__afxOleState),__ext_CreateObject);
  if (__ext_pCVar1 == (CNoTrackObject *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  return (uint8_t *)__ext_pCVar1;
}
// int __thiscall OnDrawEx(COleServerItem * this, CDC * param_1, tagDVASPECT param_2, CSize * param_3)
// address 18001f1e0
int param_3_57(COleServerItem * p0, CDC * p1, tagDVASPECT p2, CSize * p3) {
  int iVar1;
  
                    /* 0x1f1e0  4893   */
  if (p2 == 1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    iVar1 = (**(code_t **)(*(int64_t *)p0 + 0xb8))(p0,p1,p3);
    return iVar1;
  }
  return 0;
}
// void __thiscall Write(COleStreamFile * this, void * param_1, uint param_2)
// address 18001f210
void param_2_156(COleStreamFile * p0, void * p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x1f210  6828   */
  if (p2 != 0) {
    if (p1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (iVar1 != 0) {
      __ext__AfxThrowOleFileException(iVar1);
    }
  }
  return;
}
// __int64 __thiscall OnDisableModal(CToolTipCtrl * this, __uint64 param_1, __int64 param_2)
// address 18001f260
int64_t param_2_157(CToolTipCtrl * p0, uint64_t p1, int64_t p2) {
                    /* 0x1f260  4863   */
  __ext_SendMessageW(*(void * *)(p0 + 0x40),0x401,0,0);
  return 0;
}
// void __thiscall ~CSliderCtrl(CSliderCtrl * this)
// address 18001f290
void self_356(CSliderCtrl * p0) {
                    /* 0x1f290  1029   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__DestroyWindow_CWnd__UEAAHXZ((void *)p0);
  __ext_CWnd_CWnd((CWnd *)p0);
  return;
}
// long __thiscall GetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 18001f300
long param_2_158(XDataObject * p0, tagFORMATETC * p1, tagSTGMEDIUM * p2) {
  long lVar1;
  
                    /* 0x1f300  3121   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// AFX_INTERFACEMAP * __cdecl GetInterfaceMap(void)
// address 18001f320
AFX_INTERFACEMAP * COleLinkingDoc_GetInterfaceMap(void) {
                    /* 0x1f320  3382   */
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleObjectFactory * this)
// address 18001f330
AFX_INTERFACEMAP * self_357(COleObjectFactory * p0) {
                    /* 0x1f330  3384   */
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// void __thiscall OnFileNew(CWinApp * this)
// address 18001f340
void self_358(CWinApp * p0) {
                    /* 0x1f340  4970   */
  if (*(int64_t *)(p0 + 0xf8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall Flush(COleStreamFile * this)
// address 18001f370
void self_359(COleStreamFile * p0) {
  int iVar1;
  
                    /* 0x1f370  2833   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x20),0);
  if (iVar1 == 0) {
    return;
  }
  __ext__AfxThrowOleFileException(iVar1);
  return;
}
// void __thiscall RemoveDocument(CSingleDocTemplate * this, CDocument * param_1)
// address 18001f3b0
void param_1_283(CSingleDocTemplate * p0, CDocument * p1) {
                    /* 0x1f3b0  5945   */
  *(uint64_t *)(p1 + 0x50) = 0;
  *(uint64_t *)(p0 + 0xc0) = 0;
  return;
}
// void __thiscall MakeUpper(CString * this)
// address 18001f3d0
void self_360(CString * p0) {
                    /* 0x1f3d0  4523   */
  __ext_CopyBeforeWrite(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001f3e6. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext__wcsupr(*(uint16_t **)p0);
  return;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleDataSource * this)
// address 18001f400
AFX_INTERFACEMAP * self_361(COleDataSource * p0) {
                    /* 0x1f400  3377   */
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// void __cdecl operator_delete(void * param_1)
// address 18001f430
void param_1_284(void * p0) {
                    /* 0x1f430  1082   */
  if (p0 != (void *)0x0) {
    __ext_LocalFree(p0);
  }
  return;
}
// long __thiscall EnumFormatEtc(XDataObject * this, ulong param_1, IEnumFORMATETC * * param_2)
// address 18001f460
long param_2_159(XDataObject * p0, uint32_t p1, IEnumFORMATETC ** p2) {
  long lVar1;
  
                    /* 0x1f460  2696   */
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return lVar1;
}
// void __thiscall OnFileSave(CDocument * this)
// address 18001f480
void self_363(CDocument * p0) {
                    /* 0x1f480  4977   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return;
}
// void __thiscall OnReset(CEnumArray * this)
// address 18001f4c0
void self_364(CEnumArray * p0) {
                    /* 0x1f4c0  5351   */
  *(uint32_t *)(p0 + 0x58) = 0;
  return;
}
// STUBBED: undefined8 __fastcall _CRT_INIT(undefined8 param_1, int param_2, undefined8 param_3)
// address 18001f51c
uint64_t param_3_58(...) { return {}; }
// undefined __fastcall entry(CThreadLocal<_AFX_THREAD_STATE> * param_1, uint param_2, undefined8 param_3)
// address 18001f760
void param_3_59(uint8_t * p0, uint32_t p1, uint64_t p2) {
  if (p1 == 1) {
    __ext___security_init_cookie();
  }
  __ext___DllMainCRTStartup(p0,p1,p2);
  return;
}
// undefined __fastcall _guard_check_icall(void)
// address 18001fa00
void guard_check_icall(void) {
  return;
}
// void __cdecl __security_check_cookie(uintptr_t _StackCookie)
// address 18001fa20
void StackCookie(uintptr_t p0) {
  if ((p0 != __ext___security_cookie) || ((short)(p0 >> 0x30) != 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext___report_gsfailure(p0);
  }
  return;
}
// void * __thiscall `vector_deleting_destructor'(type_info * this, uint param_1)
// address 18001fa50
void * param_1_286(type_info * p0, uint32_t p1) {
  __ext_type_info_type_info(p0);
  if ((p1 & 1) != 0) {
    __ext_CString_FreeData((CStringData *)p0);
  }
  return p0;
}
// undefined __fastcall __std_terminate(void)
// address 18001fa88
void std_terminate(void) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_terminate();
}
// _onexit_t __cdecl _onexit(_onexit_t _Func)
// address 18001fa9c
uint8_t Func(uint8_t p0) {
  uint8_t __ext_p_Var1;
  int64_t local_res10;
  uint64_t local_res18 [2];
  
  local_res10 = __ext___onexitbegin;
  if (__ext___onexitbegin == -1) {
    __ext_p_Var1 = (uint8_t)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  else {
    __ext__lock(8);
    local_res10 = __ext___onexitbegin;
    local_res18[0] = __ext___onexitend;
    __ext_p_Var1 = (uint8_t)__ext___dllonexit(p0,&local_res10,local_res18);
    __ext___onexitbegin = local_res10;
    __ext___onexitend = local_res18[0];
    __ext__unlock(8);
  }
  return __ext_p_Var1;
}
// int __cdecl atexit(_func_5014 * param_1)
// address 18001fb30
int param_1_287(uint8_t * p0) {
  uint8_t __ext_p_Var1;
  
  __ext_p_Var1 = __ext__onexit((uint8_t)p0);
  return (__ext_p_Var1 != (uint8_t)0x0) - 1;
}
// undefined __fastcall __raise_securityfailure(_EXCEPTION_POINTERS * param_1)
// address 18001fb50
void param_1_288(uint8_t * p0) {
  void * __ext_pvVar1;
  
  __ext_SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  __ext_UnhandledExceptionFilter(p0);
  __ext_pvVar1 = __ext_GetCurrentProcess();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001fb7d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_TerminateProcess(__ext_pvVar1,0xc0000409);
  return;
}
// STUBBED: noreturn void __cdecl __report_gsfailure(uintptr_t _StackCookie)
// address 18001fb90
void StackCookie_2(...) { }
// STUBBED: noreturn undefined __fastcall __report_rangecheckfailure(void)
// address 18001fd08
void report_rangecheckfailure(...) { }
// void __cdecl `eh_vector_constructor_iterator'(void * param_1, __uint64 param_2, __uint64 param_3, _func_void_void_ptr * param_4, _func_void_void_ptr * param_5)
// address 18001fe2c
void param_5_10(void * p0, uint64_t p1, uint64_t p2, uint8_t * p3, uint8_t * p4) {
  int iVar1;
  
  for (iVar1 = 0; iVar1 < (int)p2; iVar1 = iVar1 + 1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    p0 = (void *)((int64_t)p0 + p1);
  }
  return;
}
// void __cdecl `eh_vector_constructor_iterator'(void * param_1, __uint64 param_2, int param_3, _func_void_void_ptr * param_4, _func_void_void_ptr * param_5)
// address 18001fe38
void param_5_11(void * p0, uint64_t p1, int p2, uint8_t * p3, uint8_t * p4) {
  int iVar1;
  
  for (iVar1 = 0; iVar1 < p2; iVar1 = iVar1 + 1) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    p0 = (void *)((int64_t)p0 + p1);
  }
  return;
}
// void __cdecl `eh_vector_destructor_iterator'(void * param_1, __uint64 param_2, __uint64 param_3, _func_void_void_ptr * param_4)
// address 18001feac
void param_4_57(void * p0, uint64_t p1, uint64_t p2, uint8_t * p3) {
  uint32_t uVar1;
  uint64_t uVar2;
  void *__ext_pvVar3;
  
  uVar2 = (uint64_t)(int)p2;
  __ext_pvVar3 = (void *)(uVar2 * p1 + (int64_t)p0);
  while( true ) {
    uVar1 = (int)uVar2 - 1;
    uVar2 = (uint64_t)uVar1;
    if ((int)uVar1 < 0) break;
    __ext_pvVar3 = (void *)((int64_t)__ext_pvVar3 - p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3);
  }
  return;
}
// void __cdecl `eh_vector_destructor_iterator'(void * param_1, __uint64 param_2, int param_3, _func_void_void_ptr * param_4)
// address 18001feb8
void param_4_58(void * p0, uint64_t p1, int p2, uint8_t * p3) {
  uint32_t uVar1;
  uint64_t uVar2;
  void *__ext_pvVar3;
  
  uVar2 = (uint64_t)p2;
  __ext_pvVar3 = (void *)(uVar2 * p1 + (int64_t)p0);
  while( true ) {
    uVar1 = (int)uVar2 - 1;
    uVar2 = (uint64_t)uVar1;
    if ((int)uVar1 < 0) break;
    __ext_pvVar3 = (void *)((int64_t)__ext_pvVar3 - p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3);
  }
  return;
}
// void __cdecl __ArrayUnwind(void * param_1, __uint64 param_2, int param_3, _func_void_void_ptr * param_4)
// address 18001ff28
void param_4_59(void * p0, uint64_t p1, int p2, uint8_t * p3) {
  while( true ) {
    p2 = p2 + -1;
    if (p2 < 0) break;
    p0 = (void *)((int64_t)p0 - p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  }
  return;
}
// undefined __fastcall _Init_thread_abort(undefined4 * param_1)
// address 18001ff80
void param_1_289(uint32_t * p0) {
  __ext_AcquireSRWLockExclusive((PSRWLOCK)__mk_addr_of(__ext_DAT_1801491c0));
  *p0 = 0;
  __ext_ReleaseSRWLockExclusive((PSRWLOCK)__mk_addr_of(__ext_DAT_1801491c0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018001ffb2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_WakeAllConditionVariable(__mk_addr_of(__ext_DAT_1801491c8));
  return;
}
// undefined __fastcall _Init_thread_footer(int * param_1)
// address 18001ffc0
void param_1_290(int * p0) {
  uint64_t uVar1;
  
  __ext_AcquireSRWLockExclusive((PSRWLOCK)__mk_addr_of(__ext_DAT_1801491c0));
  uVar1 = (uint64_t)__ext__tls_index;
  __ext__Init_global_epoch = __ext__Init_global_epoch + 1;
  *p0 = __ext__Init_global_epoch;
  *(int *)(*(int64_t *)((int64_t)__ext_ThreadLocalStoragePointer + uVar1 * 8) + 4) = __ext__Init_global_epoch;
  __ext_ReleaseSRWLockExclusive((PSRWLOCK)__mk_addr_of(__ext_DAT_1801491c0));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180020022. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_WakeAllConditionVariable(__mk_addr_of(__ext_DAT_1801491c8));
  return;
}
// undefined __fastcall _Init_thread_header(int * param_1)
// address 180020030
void param_1_291(int * p0) {
  __ext_AcquireSRWLockExclusive((PSRWLOCK)__mk_addr_of(__ext_DAT_1801491c0));
  do {
    if (*p0 == 0) {
      *p0 = -1;
LAB_180020095:
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800200a1. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      __ext_ReleaseSRWLockExclusive((PSRWLOCK)__mk_addr_of(__ext_DAT_1801491c0));
      return;
    }
    if (*p0 != -1) {
      *(uint32_t *)
       (*(int64_t *)((int64_t)__ext_ThreadLocalStoragePointer + (uint64_t)__ext__tls_index * 8) + 4) =
           __ext__Init_global_epoch;
      goto LAB_180020095;
    }
    __ext_SleepConditionVariableSRW
              ((PCONDITION_VARIABLE)__mk_addr_of(__ext_DAT_1801491c8),(PSRWLOCK)__mk_addr_of(__ext_DAT_1801491c0),0xffffffff,0);
  } while( true );
}
// STUBBED: PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase, DWORD_PTR rva)
// address 1800200d0
PIMAGE_SECTION_HEADER rva(...) { return {}; }
// STUBBED: BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)
// address 180020120
uint8_t pTarget(...) { return {}; }
// BOOL __cdecl _ValidateImageBase(PBYTE pImageBase)
// address 180020180
uint8_t pImageBase(PBYTE p0) {
  if (((*(short *)p0 == 0x5a4d) &&
      (*(int *)(p0 + *(int *)(p0 + 0x3c)) == 0x4550)) &&
     ((short)*(int *)((int64_t)(p0 + *(int *)(p0 + 0x3c)) + 0x18) == 0x20b)) {
    return 1;
  }
  return 0;
}
// STUBBED: void __cdecl __security_init_cookie(void)
// address 1800201b4
void security_init_cookie(...) { }
// undefined __fastcall DelayLoad_CreateILockBytesOnHGlobal(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800202ca
void param_4_60(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_api_ms_win_core_com_l2_1_1_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800202d6
void param_4_61(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136e54),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002034d. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_StgCreateDocfileOnILockBytes(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020355
void param_4_62(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_StgOpenStorageOnILockBytes(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020367
void param_4_63(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GetHGlobalFromILockBytes(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020379
void param_4_64(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_WriteClassStm(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002038b
void param_4_65(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ReadClassStg(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002039d
void param_4_66(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_StgCreateDocfile(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800203af
void param_4_67(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_StgIsStorageFile(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800203c1
void param_4_68(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_StgOpenStorage(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800203d3
void param_4_69(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_WriteClassStg(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800203e5
void param_4_70(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ReadClassStm(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800203f7
void param_4_71(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_SHGetFileInfoW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020409
void param_4_72(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_shell32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_shell32_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020415
void param_4_73(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136e74),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018002048c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GetFileTitleW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020494
void param_4_74(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_comdlg32_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800204a0
void param_4_75(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136e94),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180020517. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_Ordinal_17(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002051f
void param_4_76(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_comctl32_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002052b
void param_4_77(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136eb4),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800205a2. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InitCommonControlsEx(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800205aa
void param_4_78(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_DragAcceptFiles(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800205bc
void param_4_79(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_shell32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_DragQueryFileW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800205ce
void param_4_80(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_shell32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_DragFinish(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800205e0
void param_4_81(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_shell32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_MakeDragList(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800205f2
void param_4_82(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_LBItemFromPt(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020604
void param_4_83(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_Destroy(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020616
void param_4_84(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_Create(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020628
void param_4_85(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_LoadImageW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002063a
void param_4_86(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_Merge(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002064c
void param_4_87(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_Read(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002065e
void param_4_88(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_Write(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020670
void param_4_89(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_PropertySheetW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020682
void param_4_90(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_CreatePropertySheetPageW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020694
void param_4_91(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_DestroyPropertySheetPage(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800206a6
void param_4_92(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GetOpenFileNameW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800206b8
void param_4_93(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_GetSaveFileNameW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800206ca
void param_4_94(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_PageSetupDlgW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800206dc
void param_4_95(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_PrintDlgW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800206ee
void param_4_96(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ChooseColorW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020700
void param_4_97(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ChooseFontW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020712
void param_4_98(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_FindTextW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020724
void param_4_99(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ReplaceTextW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020736
void param_4_100(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_DrawIndirect(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020748
void param_4_101(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ImageList_Duplicate(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002075a
void param_4_102(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comctl32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_RegEnumKeyW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002076c
void param_4_103(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_advapi32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_advapi32_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020778
void param_4_104(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136ed4),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800207ef. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_RegSetValueW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800207f7
void param_4_105(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_advapi32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_RegQueryValueW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020809
void param_4_106(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_advapi32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ExtractIconW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002081b
void param_4_107(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_shell32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OpenPrinterW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002082d
void param_4_108(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_winspool_drv(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_winspool_drv(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020839
void param_4_109(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136ef4),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800208b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_DocumentPropertiesW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800208b8
void param_4_110(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_winspool_drv(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_ClosePrinter(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800208ca
void param_4_111(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_winspool_drv(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_CommDlgExtendedError(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800208dc
void param_4_112(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_comdlg32_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIInsertObjectW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800208ee
void param_4_113(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_oledlg_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800208fa
void param_4_114(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136f14),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180020971. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIConvertW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020979
void param_4_115(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIChangeIconW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002098b
void param_4_116(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIEditLinksW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 18002099d
void param_4_117(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIUpdateLinksW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800209af
void param_4_118(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIPasteSpecialW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800209c1
void param_4_119(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIBusyW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800209d3
void param_4_120(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIObjectPropertiesW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800209e5
void param_4_121(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIChangeSourceW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 1800209f7
void param_4_122(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_OleUIAddVerbMenuW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020a09
void param_4_123(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_oledlg_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetCanonicalizeUrlW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020a1b
void param_4_124(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall __tailMerge_wininet_dll(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020a27
void param_4_125(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint64_t __ext_in_RAX;
  code_t *__ext_UNRECOVERED_JUMPTABLE;
  
  __ext_UNRECOVERED_JUMPTABLE = (code_t *)__ext___delayLoadHelper2(__mk_addr_of(__ext_ImgDelayDescr_180136f34),__ext_in_RAX);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180020a9e. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*__ext_UNRECOVERED_JUMPTABLE)(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetCrackUrlW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020aa6
void param_4_126(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetQueryOptionW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020ab8
void param_4_127(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetOpenW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020aca
void param_4_128(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetCloseHandle(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020adc
void param_4_129(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetOpenUrlW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020aee
void param_4_130(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetSetOptionExW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020b00
void param_4_131(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetSetStatusCallbackW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020b12
void param_4_132(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetSetCookieW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020b24
void param_4_133(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetGetCookieW(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020b36
void param_4_134(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetSetFilePointer(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020b48
void param_4_135(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetWriteFile(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020b5a
void param_4_136(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}
// undefined __fastcall DelayLoad_InternetReadFile(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
// address 180020b6c
void param_4_137(uint64_t p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  __ext___tailMerge_wininet_dll(p0,p1,p2,p3);
  return;
}