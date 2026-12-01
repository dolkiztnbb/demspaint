#include "recovered.h"
// original compilation unit: _misc16.cpp
// STUBBED: void __thiscall OnFileSendMail(CDocument * this)
// address 18006d3d0
void self_990(...) { }
// void __thiscall OnFileSendMail(COleDocument * this)
// address 18006d830
void self_991(COleDocument * p0) {
  uint64_t uVar1;
  
                    /* 0x6d830  4981   */
  uVar1 = *(uint64_t *)(p0 + 0xe8);
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint32_t *)(p0 + 0xf4) = 0;
  __ext_CDocument_OnFileSendMail((CDocument *)p0);
  *(uint64_t *)(p0 + 0xe8) = uVar1;
  *(uint32_t *)(p0 + 0xf4) = 1;
  return;
}
// int __thiscall RemoveMenu(CMenu * this, uint param_1, uint param_2)
// address 18006d8c0
int param_2_985(CMenu * p0, uint32_t p1, uint32_t p2) {
  uint8_t __ext_BVar1;
  
                    /* 0x6d8c0  5964   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006d8c4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::RemoveMenu(*(void * *)(p0 + 8),p1,p2);
  return __ext_BVar1;
}
// undefined __thiscall CFtpConnection(CFtpConnection * this, CInternetSession * param_1, void * param_2, ushort * param_3, __uint64 param_4)
// address 18006d8e0
CFtpConnection * param_4_355(CFtpConnection * p0, CInternetSession * p1, void * p2, uint16_t * p3, uint64_t p4) {
  uint32_t uVar1;
  CString *__ext_this_00;
  
                    /* 0x6d8e0  388   */
  __ext_CInternetConnection_CInternetConnection((CInternetConnection *)p0,p1,p3,0,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x30) = __ext__afxPchNil;
  uVar1 = __ext_AfxGetInternetHandleType(p2);
  __ext_this_00 = (CString *)(p0 + 0x30);
  __ext_CString_operator=(__ext_this_00,p3);
  *(void **)(p0 + 8) = p2;
  if ((p2 == (void *)0x0) || (uVar1 != 2)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),6);
  }
  __ext_CSessionMapPtrToPtr_SetAt
            ((CSessionMapPtrToPtr *)__ext_this_00,p2,*(CInternetSession **)(p0 + 0x18));
  return p0;
}
// undefined __thiscall CFtpConnection(CFtpConnection * this, CInternetSession * param_1, ushort * param_2, ushort * param_3, ushort * param_4, __uint64 param_5, ushort param_6, int param_7)
// address 18006d9c0
CFtpConnection * param_7_20(CFtpConnection * p0, CInternetSession * p1, uint16_t * p2, uint16_t * p3, uint16_t * p4, uint64_t p5, uint16_t p6, int p7) {
  uint32_t __ext_DVar1;
  void *__ext_pvVar2;
  CSessionMapPtrToPtr *__ext_this_00;
  uint64_t uVar3;
  
                    /* 0x6d9c0  389   */
  uVar3 = 0xfffffffffffffffe;
  __ext_CInternetConnection_CInternetConnection
            ((CInternetConnection *)p0,p1,p2,p6,p5);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x30) = __ext__afxPchNil;
  __ext_CString_operator=((CString *)(p0 + 0x30),p2);
  __ext_this_00 = *(CSessionMapPtrToPtr **)(p1 + 0x10);
  __ext_pvVar2 = (void *)__ext_InternetConnectW(__ext_this_00,p2,p6,p3,p4,1,
                                    -(uint32_t)(p7 != 0) & 0x8000000,*(uint64_t *)(p0 + 0x10),
                                    uVar3);
  *(void **)(p0 + 8) = __ext_pvVar2;
  if (__ext_pvVar2 == (void *)0x0) {
    __ext_DVar1 = __ext_GetLastError();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),__ext_DVar1);
  }
  __ext_CSessionMapPtrToPtr_SetAt(__ext_this_00,__ext_pvVar2,*(CInternetSession **)(p0 + 0x18));
  return p0;
}
// undefined __thiscall CFtpFileFind(CFtpFileFind * this, CFtpConnection * param_1, __uint64 param_2)
// address 18006daf0
CFtpFileFind * param_2_990(CFtpFileFind * p0, CFtpConnection * p1, uint64_t p2) {
                    /* 0x6daf0  390   */
  *(uint8_t ***)p0 = __ext_CFileFind_vftable;
  *(uint8_t **)(p0 + 0x28) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint16_t *)(p0 + 0x30) = 0x5c;
  *(uint8_t ***)p0 = __ext__vftable_;
  if (p1 == (CFtpConnection *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(CFtpConnection **)(p0 + 0x38) = p1;
  if (p2 == 1) {
    p2 = *(uint64_t *)(p1 + 0x10);
  }
  *(uint64_t *)(p0 + 0x40) = p2;
  *(uint16_t *)(p0 + 0x30) = 0x2f;
  return p0;
}
// undefined __thiscall CGopherConnection(CGopherConnection * this, CInternetSession * param_1, void * param_2, ushort * param_3, __uint64 param_4)
// address 18006db80
CGopherConnection * param_4_356(CGopherConnection * p0, CInternetSession * p1, void * p2, uint16_t * p3, uint64_t p4) {
  uint32_t uVar1;
  
                    /* 0x6db80  392   */
  __ext_CInternetConnection_CInternetConnection((CInternetConnection *)p0,p1,p3,0,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar1 = __ext_AfxGetInternetHandleType(p2);
  *(void **)(p0 + 8) = p2;
  if ((p2 == (void *)0x0) || (uVar1 != 3)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),0);
  }
  __ext_CSessionMapPtrToPtr_SetAt((CSessionMapPtrToPtr *)0x0,p2,*(CInternetSession **)(p0 + 0x18))
  ;
  return p0;
}
// undefined __thiscall CGopherConnection(CGopherConnection * this, CInternetSession * param_1, ushort * param_2, ushort * param_3, ushort * param_4, __uint64 param_5, ushort param_6)
// address 18006dc20
CGopherConnection * param_6_15(CGopherConnection * p0, CInternetSession * p1, uint16_t * p2, uint16_t * p3, uint16_t * p4, uint64_t p5, uint16_t p6) {
  void *__ext_pvVar1;
  CSessionMapPtrToPtr *__ext_this_00;
  uint64_t uVar2;
  
                    /* 0x6dc20  393   */
  uVar2 = 0xfffffffffffffffe;
  __ext_CInternetConnection_CInternetConnection
            ((CInternetConnection *)p0,p1,p2,p6,p5);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = *(CSessionMapPtrToPtr **)(p1 + 0x10);
  __ext_pvVar1 = (void *)__ext_InternetConnectW(__ext_this_00,p2,p6,p3,p4,2,0,
                                    *(uint64_t *)(p0 + 0x10),uVar2);
  *(void **)(p0 + 8) = __ext_pvVar1;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),0);
  }
  __ext_CSessionMapPtrToPtr_SetAt(__ext_this_00,__ext_pvVar1,*(CInternetSession **)(p0 + 0x18));
  return p0;
}
// undefined __thiscall CGopherFile(CGopherFile * this, void * param_1, void * param_2, ushort * param_3, ulong param_4, __uint64 param_5)
// address 18006dd10
CGopherFile * param_5_36(CGopherFile * p0, void * p1, void * p2, uint16_t * p3, uint32_t p4, uint64_t p5) {
                    /* 0x6dd10  394   */
  __ext_CInternetFile_CInternetFile
            ((CInternetFile *)p0,p1,p2,(uint16_t *)L"",(uint16_t *)L"",p5,1);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGopherLocator_CGopherLocator((CGopherLocator *)(p0 + 0x78),p3,p4);
  return p0;
}
// undefined __thiscall CGopherFile(CGopherFile * this, void * param_1, CGopherLocator * param_2, CGopherConnection * param_3)
// address 18006dda0
CGopherFile * param_3_271(CGopherFile * p0, void * p1, CGopherLocator * p2, CGopherConnection * p3) {
                    /* 0x6dda0  395   */
  __ext_CInternetFile_CInternetFile
            ((CInternetFile *)p0,p1,(uint16_t *)L"",(CInternetConnection *)p3,1);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGopherLocator_CGopherLocator((CGopherLocator *)(p0 + 0x78),p2);
  return p0;
}
// undefined __thiscall CGopherFileFind(CGopherFileFind * this, CGopherConnection * param_1, __uint64 param_2)
// address 18006de10
CGopherFileFind * param_2_996(CGopherFileFind * p0, CGopherConnection * p1, uint64_t p2) {
                    /* 0x6de10  396   */
  *(uint8_t ***)p0 = __ext_CFileFind_vftable;
  *(uint8_t **)(p0 + 0x28) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint16_t *)(p0 + 0x30) = 0x5c;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(CGopherConnection **)(p0 + 0x38) = p1;
  if (p2 == 1) {
    p2 = *(uint64_t *)(p1 + 0x10);
  }
  *(uint64_t *)(p0 + 0x40) = p2;
  return p0;
}
// undefined __thiscall CGopherLocator(CGopherLocator * this, ushort * param_1, ulong param_2)
// address 18006de70
CGopherLocator * param_2_997(CGopherLocator * p0, uint16_t * p1, uint32_t p2) {
  CString *__ext_this_00;
  uint16_t *__ext__Dst;
  
                    /* 0x6de70  397   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = (CString *)(p0 + 8);
  *(uint8_t **)__ext_this_00 = __ext__afxPchNil;
  __ext__Dst = __ext_CString_GetBufferSetLength(__ext_this_00,p2);
  if (__ext__Dst == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_memcpy(__ext__Dst,p1,(uint64_t)p2);
  __ext_CString_ReleaseBuffer(__ext_this_00,p2);
  *(uint32_t *)(p0 + 0x10) = p2;
  return p0;
}
// undefined __thiscall CGopherLocator(CGopherLocator * this, CGopherLocator * param_1)
// address 18006df20
CGopherLocator * param_1_899(CGopherLocator * p0, CGopherLocator * p1) {
                    /* 0x6df20  398   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 8) = __ext__afxPchNil;
  __ext_CString_operator=((CString *)(p0 + 8),(CString *)(p1 + 8));
  *(uint32_t *)(p0 + 0x10) = *(uint32_t *)(p1 + 0x10);
  return p0;
}
// undefined __thiscall CHttpConnection(CHttpConnection * this, CInternetSession * param_1, void * param_2, ushort * param_3, __uint64 param_4)
// address 18006dfa0
CHttpConnection * param_4_357(CHttpConnection * p0, CInternetSession * p1, void * p2, uint16_t * p3, uint64_t p4) {
  uint32_t uVar1;
  
                    /* 0x6dfa0  403   */
  __ext_CInternetConnection_CInternetConnection((CInternetConnection *)p0,p1,p3,0,p4);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x30) = __ext__afxPchNil;
  uVar1 = __ext_AfxGetInternetHandleType(p2);
  *(void **)(p0 + 8) = p2;
  if ((p2 == (void *)0x0) || (uVar1 != 4)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),6);
  }
  __ext_CSessionMapPtrToPtr_SetAt((CSessionMapPtrToPtr *)0x0,p2,*(CInternetSession **)(p0 + 0x18))
  ;
  return p0;
}
// undefined __thiscall CHttpConnection(CHttpConnection * this, CInternetSession * param_1, ushort * param_2, ushort param_3, ushort * param_4, ushort * param_5, __uint64 param_6)
// address 18006e060
CHttpConnection * param_6_16(CHttpConnection * p0, CInternetSession * p1, uint16_t * p2, uint16_t p3, uint16_t * p4, uint16_t * p5, uint64_t p6) {
  void *__ext_pvVar1;
  CSessionMapPtrToPtr *__ext_this_00;
  uint64_t uVar2;
  
                    /* 0x6e060  404   */
  uVar2 = 0xfffffffffffffffe;
  __ext_CInternetConnection_CInternetConnection
            ((CInternetConnection *)p0,p1,p2,p3,p6);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x30) = __ext__afxPchNil;
  __ext_this_00 = *(CSessionMapPtrToPtr **)(p1 + 0x10);
  __ext_pvVar1 = (void *)__ext_InternetConnectW(__ext_this_00,p2,p3,p4,p5,3,0,
                                    *(uint64_t *)(p0 + 0x10),uVar2);
  *(void **)(p0 + 8) = __ext_pvVar1;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),0);
  }
  __ext_CSessionMapPtrToPtr_SetAt(__ext_this_00,__ext_pvVar1,*(CInternetSession **)(p0 + 0x18));
  return p0;
}
// undefined __thiscall CHttpConnection(CHttpConnection * this, CInternetSession * param_1, ushort * param_2, ulong param_3, ushort param_4, ushort * param_5, ushort * param_6, __uint64 param_7)
// address 18006e160
CHttpConnection * param_7_21(CHttpConnection * p0, CInternetSession * p1, uint16_t * p2, uint32_t p3, uint16_t p4, uint16_t * p5, uint16_t * p6, uint64_t p7) {
  void *__ext_pvVar1;
  CSessionMapPtrToPtr *__ext_this_00;
  uint64_t uVar2;
  
                    /* 0x6e160  405   */
  uVar2 = 0xfffffffffffffffe;
  __ext_CInternetConnection_CInternetConnection
            ((CInternetConnection *)p0,p1,p2,p4,p7);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x30) = __ext__afxPchNil;
  __ext_this_00 = *(CSessionMapPtrToPtr **)(p1 + 0x10);
  __ext_pvVar1 = (void *)__ext_InternetConnectW(__ext_this_00,p2,p4,p5,p6,3,p3,
                                    *(uint64_t *)(p0 + 0x10),uVar2);
  *(void **)(p0 + 8) = __ext_pvVar1;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),0);
  }
  __ext_CSessionMapPtrToPtr_SetAt(__ext_this_00,__ext_pvVar1,*(CInternetSession **)(p0 + 0x18));
  return p0;
}
// undefined __thiscall CHttpFile(CHttpFile * this, void * param_1, void * param_2, ushort * param_3, ushort * param_4, ushort * param_5, __uint64 param_6)
// address 18006e270
CHttpFile * param_6_17(CHttpFile * p0, void * p1, void * p2, uint16_t * p3, uint16_t * p4, uint16_t * p5, uint64_t p6) {
                    /* 0x6e270  406   */
  __ext_CInternetFile_CInternetFile((CInternetFile *)p0,p1,p2,p3,p4,p6,1);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x78),p3);
  __ext_CString_CString((CString *)(p0 + 0x80),p5);
  return p0;
}
// undefined __thiscall CHttpFile(CHttpFile * this, void * param_1, ushort * param_2, ushort * param_3, CHttpConnection * param_4)
// address 18006e320
CHttpFile * param_4_358(CHttpFile * p0, void * p1, uint16_t * p2, uint16_t * p3, CHttpConnection * p4) {
                    /* 0x6e320  407   */
  __ext_CInternetFile_CInternetFile
            ((CInternetFile *)p0,p1,p3,(CInternetConnection *)p4,1);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x78),p3);
  __ext_CString_CString((CString *)(p0 + 0x80),p2);
  return p0;
}
// undefined __thiscall CInternetConnection(CInternetConnection * this, CInternetSession * param_1, ushort * param_2, ushort param_3, __uint64 param_4)
// address 18006e3c0
CInternetConnection * param_4_359(CInternetConnection * p0, CInternetSession * p1, uint16_t * p2, uint16_t p3, uint64_t p4) {
                    /* 0x6e3c0  410   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x20),p2);
  *(uint16_t *)(p0 + 0x28) = p3;
  *(CInternetSession **)(p0 + 0x18) = p1;
  *(uint64_t *)(p0 + 8) = 0;
  if (p4 == 1) {
    p4 = *(uint64_t *)(p1 + 8);
  }
  *(uint64_t *)(p0 + 0x10) = p4;
  return p0;
}
// undefined __thiscall CInternetException(CInternetException * this, ulong param_1)
// address 18006e450
CInternetException * param_1_900(CInternetException * p0, uint32_t p1) {
                    /* 0x6e450  411   */
  *(uint32_t *)(p0 + 8) = 1;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x10) = p1;
  return p0;
}
// undefined __thiscall CInternetFile(CInternetFile * this, void * param_1, void * param_2, ushort * param_3, ushort * param_4, __uint64 param_5, int param_6)
// address 18006e470
CInternetFile * param_6_18(CInternetFile * p0, void * p1, void * p2, uint16_t * p3, uint16_t * p4, uint64_t p5, int p6) {
                    /* 0x6e470  412   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x38) = p5;
  *(uint8_t **)(p0 + 0x48) = __ext__afxPchNil;
  __ext_CString_operator=((CString *)(p0 + 0x18),p3);
  __ext_CString_operator=((CString *)(p0 + 0x48),p4);
  *(void **)(p0 + 0x28) = p1;
  *(int *)(p0 + 0x30) = p6;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x60) = 0;
  *(uint32_t *)(p0 + 100) = 0;
  *(uint32_t *)(p0 + 0x50) = 0;
  *(uint32_t *)(p0 + 0x54) = 0;
  *(uint32_t *)(p0 + 0x70) = 0;
  return p0;
}
// undefined __thiscall CInternetFile(CInternetFile * this, void * param_1, ushort * param_2, CInternetConnection * param_3, int param_4)
// address 18006e550
CInternetFile * param_4_360(CInternetFile * p0, void * p1, uint16_t * p2, CInternetConnection * p3, int p4) {
  CString local_res10 [8];
  
                    /* 0x6e550  413   */
  *(uint8_t ***)p0 = __ext_CFile_vftable;
  *(uint8_t **)(p0 + 0x18) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0xffffffffffffffff;
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x20) = 0;
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x48) = __ext__afxPchNil;
  __ext_CSessionMapPtrToPtr_SetAt
            ((CSessionMapPtrToPtr *)p0,p1,*(CInternetSession **)(p3 + 0x18));
  __ext_CString_operator=((CString *)(p0 + 0x18),p2);
  *(uint64_t *)(p0 + 0x38) = *(uint64_t *)(p3 + 0x10);
  __ext_CString_CString(local_res10,(CString *)(p3 + 0x20));
  __ext_CString_operator=((CString *)(p0 + 0x48),local_res10);
  __ext_CString_CString(local_res10);
  *(void **)(p0 + 0x28) = p1;
  *(int *)(p0 + 0x30) = p4;
  *(uint64_t *)(p0 + 0x68) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint32_t *)(p0 + 0x60) = 0;
  *(uint32_t *)(p0 + 100) = 0;
  *(uint32_t *)(p0 + 0x50) = 0;
  *(uint32_t *)(p0 + 0x54) = 0;
  *(uint32_t *)(p0 + 0x70) = 0;
  return p0;
}
// undefined __thiscall CInternetSession(CInternetSession * this, ushort * param_1, __uint64 param_2, ulong param_3, ushort * param_4, ushort * param_5, ulong param_6)
// address 18006e670
CInternetSession * param_6_19(CInternetSession * p0, uint16_t * p1, uint64_t p2, uint32_t p3, uint16_t * p4, uint16_t * p5, uint32_t p6) {
  AFX_MODULE_STATE *__ext_pAVar1;
  void *__ext_pvVar2;
  
                    /* 0x6e670  414   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint32_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint64_t *)(p0 + 8) = p2;
  if (p1 == (uint16_t *)0x0) {
    __ext_pAVar1 = AfxGetModuleState();
    p1 = *(uint16_t **)(__ext_pAVar1 + 0x20);
  }
  __ext_pvVar2 = (void *)__ext_InternetOpenW(p1,p3,p4,p5,p6);
  *(void **)(p0 + 0x10) = __ext_pvVar2;
  if (__ext_pvVar2 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 8),0);
  }
  __ext_CSessionMapPtrToPtr_SetAt((CSessionMapPtrToPtr *)p1,__ext_pvVar2,p0);
  return p0;
}
// void __thiscall ~CFtpConnection(CFtpConnection * this)
// address 18006e720
void self_992(CFtpConnection * p0) {
                    /* 0x6e720  891   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x30));
  __ext_CInternetConnection_CInternetConnection((CInternetConnection *)p0);
  return;
}
// void __thiscall ~CFtpFileFind(CFtpFileFind * this)
// address 18006e750
void self_993(CFtpFileFind * p0) {
                    /* 0x6e750  892   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFileFind_CFileFind((CFileFind *)p0);
  return;
}
// void __thiscall ~CGopherConnection(CGopherConnection * this)
// address 18006e770
void self_994(CGopherConnection * p0) {
                    /* 0x6e770  894   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CInternetConnection_CInternetConnection((CInternetConnection *)p0);
  return;
}
// void __thiscall ~CGopherFile(CGopherFile * this)
// address 18006e790
void self_995(CGopherFile * p0) {
                    /* 0x6e790  895   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGopherLocator_CGopherLocator((CGopherLocator *)(p0 + 0x78));
  __ext_CInternetFile_CInternetFile((CInternetFile *)p0);
  return;
}
// void __thiscall ~CGopherFileFind(CGopherFileFind * this)
// address 18006e7c0
void self_996(CGopherFileFind * p0) {
                    /* 0x6e7c0  896   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFileFind_CFileFind((CFileFind *)p0);
  return;
}
// void __thiscall ~CGopherLocator(CGopherLocator * this)
// address 18006e7e0
void self_997(CGopherLocator * p0) {
                    /* 0x6e7e0  897   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 8));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~CHttpConnection(CHttpConnection * this)
// address 18006e820
void self_998(CHttpConnection * p0) {
                    /* 0x6e820  902   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x30));
  __ext_CInternetConnection_CInternetConnection((CInternetConnection *)p0);
  return;
}
// void __thiscall ~CHttpFile(CHttpFile * this)
// address 18006e850
void self_999(CHttpFile * p0) {
                    /* 0x6e850  903   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x80));
  __ext_CString_CString((CString *)(p0 + 0x78));
  __ext_CInternetFile_CInternetFile((CInternetFile *)p0);
  return;
}
// void __thiscall ~CInternetConnection(CInternetConnection * this)
// address 18006e890
void self_1000(CInternetConnection * p0) {
                    /* 0x6e890  905   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_Close(p0);
  }
  __ext_CString_CString((CString *)(p0 + 0x20));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~CInternetFile(CInternetFile * this)
// address 18006e8e0
void self_1001(CInternetFile * p0) {
                    /* 0x6e8e0  907   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 0x28) != 0) {
    __ext_Close(p0);
  }
  if (*(void **)(p0 + 0x68) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 0x68));
  }
  if (*(void **)(p0 + 0x58) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 0x58));
  }
  __ext_CString_CString((CString *)(p0 + 0x48));
  __ext_CStdioFile_CStdioFile((CStdioFile *)p0);
  return;
}
// void __thiscall ~CInternetSession(CInternetSession * this)
// address 18006e9b0
void self_1002(CInternetSession * p0) {
                    /* 0x6e9b0  908   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Close(p0);
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// CString * __thiscall operator+=(CString * this, char param_1)
// address 18006e9f0
CString * param_1_901(CString * p0, char p1) {
  uint16_t local_res10 [12];
  
                    /* 0x6e9f0  1285   */
  local_res10[0] = (uint16_t)p1;
  __ext_ConcatInPlace(p0,1,local_res10);
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CFtpConnection * this, uint param_1)
// address 18006ea20
void * param_1_902(CFtpConnection * p0, uint32_t p1) {
  ~CFtpConnection(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CFtpFileFind * this, uint param_1)
// address 18006ea60
void * param_1_903(CFtpFileFind * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFileFind_CFileFind((CFileFind *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CGopherConnection * this, uint param_1)
// address 18006eab0
void * param_1_904(CGopherConnection * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CInternetConnection_CInternetConnection((CInternetConnection *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CGopherFile * this, uint param_1)
// address 18006eb00
void * param_1_905(CGopherFile * p0, uint32_t p1) {
  ~CGopherFile(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CGopherFileFind * this, uint param_1)
// address 18006eb40
void * param_1_906(CGopherFileFind * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CFileFind_CFileFind((CFileFind *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CGopherLocator * this, uint param_1)
// address 18006eb90
void * param_1_907(CGopherLocator * p0, uint32_t p1) {
  ~CGopherLocator(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CHttpConnection * this, uint param_1)
// address 18006ebd0
void * param_1_908(CHttpConnection * p0, uint32_t p1) {
  ~CHttpConnection(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CHttpFile * this, uint param_1)
// address 18006ec10
void * param_1_909(CHttpFile * p0, uint32_t p1) {
  ~CHttpFile(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CInternetConnection * this, uint param_1)
// address 18006ec50
void * param_1_910(CInternetConnection * p0, uint32_t p1) {
  ~CInternetConnection(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CInternetFile * this, uint param_1)
// address 18006ec90
void * param_1_911(CInternetFile * p0, uint32_t p1) {
  ~CInternetFile(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CSessionMapPtrToPtr * this, uint param_1)
// address 18006ecd0
void * param_1_912(CSessionMapPtrToPtr * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CCriticalSection_CCriticalSection((CCriticalSection *)(p0 + 0x38));
  __ext_CMapPtrToPtr_CMapPtrToPtr((CMapPtrToPtr *)p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void __thiscall Abort(CInternetFile * this)
// address 18006ed30
void self_1003(CInternetFile * p0) {
                    /* 0x6ed30  1298   */
  if (*(int64_t *)(p0 + 0x28) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_CString_Empty((CString *)(p0 + 0x18));
  return;
}
// int __thiscall AddRequestHeaders(CHttpFile * this, CString * param_1, ulong param_2)
// address 18006ed70
int param_2_1022(CHttpFile * p0, CString * p1, uint32_t p2) {
  int iVar1;
  
                    /* 0x6ed70  1370   */
  iVar1 = __ext_AddRequestHeaders(p0,*(uint16_t **)p1,p2,*(int *)(*(uint16_t **)p1 + -4));
  return iVar1;
}
// int __thiscall AddRequestHeaders(CHttpFile * this, ushort * param_1, ulong param_2, int param_3)
// address 18006ed90
int param_3_272(CHttpFile * p0, uint16_t * p1, uint32_t p2, int p3) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0x6ed90  1371   */
  if (((p1 == (uint16_t *)0x0) || (p3 == 0)) ||
     (lVar2 = *(int64_t *)(p0 + 0x28), lVar2 == 0)) {
    __ext_SetLastError(0x57);
    iVar1 = 0;
  }
  else {
    if (p3 == -1) {
      p3 = __ext_lstrlenW((uint16_t *)p1);
      lVar2 = *(int64_t *)(p0 + 0x28);
    }
    iVar1 = __ext_HttpAddRequestHeadersW(lVar2,p1,p3,p2);
  }
  return iVar1;
}
// ulong __cdecl AfxGetInternetHandleType(void * param_1)
// address 18006ee20
uint32_t param_1_913(void * p0) {
  int iVar1;
  uint32_t local_res8 [2];
  uint32_t local_res10 [6];
  
                    /* 0x6ee20  1460   */
  local_res8[0] = 4;
  if ((p0 == (void *)0x0) ||
     (iVar1 = __ext_InternetQueryOptionW(p0,9,local_res10,local_res8), iVar1 == 0)) {
    return 0x1000;
  }
  return local_res10[0];
}
// void __cdecl AfxInternetStatusCallback(void * param_1, __uint64 param_2, ulong param_3, void * param_4, ulong param_5)
// address 18006ee70
void param_5_37(void * p0, uint64_t p1, uint32_t p2, void * p3, uint32_t p4) {
  int iVar1;
  void *local_18 [2];
  
                    /* 0x6ee70  1481   */
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)__mk_addr_of(__ext_DAT_18014c878));
  iVar1 = __ext_CMapPtrToPtr_Lookup((CMapPtrToPtr *)__mk_addr_of(__ext__afxSessionMap),p0,local_18);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(__mk_addr_of(__ext_DAT_18014c868));
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_18[0],p1,p2,p3,p4);
  }
  return;
}
// int __cdecl AfxParseURL(ushort * param_1, ulong * param_2, CString * param_3, CString * param_4, ushort * param_5)
// address 18006ef20
int param_5_38(uint16_t * p0, uint32_t * p1, CString * p2, CString * p3, uint16_t * p4) {
  int iVar1;
  uint32_t local_78 [6];
  uint16_t *local_60;
  uint32_t local_58;
  uint16_t *local_30;
  uint32_t local_28;
  
                    /* 0x6ef20  1531   */
  *p1 = 0x1000;
  if (p0 == (uint16_t *)0x0) {
    iVar1 = 0;
  }
  else {
    __ext_memset(local_78,0,0x68);
    local_78[0] = 0x68;
    local_58 = 0x824;
    local_60 = __ext_CString_GetBuffer(p2,0x825);
    local_28 = 0x824;
    local_30 = __ext_CString_GetBuffer(p3,0x825);
    iVar1 = __ext__AfxParseURLWorker(p0,(URL_COMPONENTSW *)local_78,p1,p4,0x2000000);
    __ext_CString_ReleaseBuffer(p2,-1);
    __ext_CString_ReleaseBuffer(p3,-1);
  }
  return iVar1;
}
// int __cdecl AfxParseURLEx(ushort * param_1, ulong * param_2, CString * param_3, CString * param_4, ushort * param_5, CString * param_6, CString * param_7, ulong param_8)
// address 18006f000
int param_8_9(uint16_t * p0, uint32_t * p1, CString * p2, CString * p3, uint16_t * p4, CString * p5, CString * p6, uint32_t p7) {
  int iVar1;
  uint32_t local_78 [6];
  uint16_t *local_60;
  uint32_t local_58;
  uint16_t *local_50;
  uint32_t local_48;
  uint16_t *local_40;
  uint32_t local_38;
  uint16_t *local_30;
  uint32_t local_28;
  
                    /* 0x6f000  1532   */
  *p1 = 0x1000;
  if (p0 == (uint16_t *)0x0) {
    iVar1 = 0;
  }
  else {
    __ext_memset(local_78,0,0x68);
    local_78[0] = 0x68;
    local_58 = 0x100;
    local_60 = __ext_CString_GetBuffer(p2,0x101);
    local_28 = 0x800;
    local_30 = __ext_CString_GetBuffer(p3,0x801);
    local_48 = 0x80;
    local_50 = __ext_CString_GetBuffer(p5,0x81);
    local_38 = 0x80;
    local_40 = __ext_CString_GetBuffer(p6,0x81);
    iVar1 = __ext__AfxParseURLWorker(p0,(URL_COMPONENTSW *)local_78,p1,p4,p7);
    __ext_CString_ReleaseBuffer(p2,-1);
    __ext_CString_ReleaseBuffer(p3,-1);
    __ext_CString_ReleaseBuffer(p5,-1);
    __ext_CString_ReleaseBuffer(p6,-1);
  }
  return iVar1;
}
// noreturn void __cdecl AfxThrowInternetException(__uint64 param_1, ulong param_2)
// address 18006f140
void param_2_1023(uint64_t p0, uint32_t p1) {
  uint64_t *local_res8;
  
                    /* 0x6f140  1560   */
  if (p1 == 0) {
    p1 = __ext_GetLastError();
  }
  local_res8 = __ext_operator_new(0x20);
  if (local_res8 != (uint64_t *)0x0) {
    *(uint32_t *)(local_res8 + 1) = 1;
    *local_res8 = __ext_CInternetException_vftable;
    *(uint32_t *)(local_res8 + 2) = p1;
  }
  local_res8[3] = p0;
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext__CxxThrowException(&local_res8,(ThrowInfo *)__mk_addr_of(__ext__TI4PEAVCInternetException__));
}
// void __thiscall Close(CGopherConnection * this)
// address 18006f1b0
void self_1004(CGopherConnection * p0) {
  CSessionMapPtrToPtr *__ext_this_00;
  
                    /* 0x6f1b0  1979  
                       0x6f1b0  1980  
                       0x6f1b0  1982   */
  __ext_this_00 = *(CSessionMapPtrToPtr **)(p0 + 8);
  if (__ext_this_00 != (CSessionMapPtrToPtr *)0x0) {
    __ext_InternetCloseHandle();
    __ext_CSessionMapPtrToPtr_RemoveKey(__ext_this_00,*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  return;
}
// void __thiscall Close(CGopherFile * this)
// address 18006f1c0
void self_1005(CGopherFile * p0) {
  CSessionMapPtrToPtr *__ext_this_00;
  
                    /* 0x6f1c0  1981  
                       0x6f1c0  1983   */
  if (*(int64_t *)(p0 + 0x28) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_this_00 = *(CSessionMapPtrToPtr **)(p0 + 0x28);
    __ext_InternetCloseHandle();
    __ext_CSessionMapPtrToPtr_RemoveKey(__ext_this_00,*(void **)(p0 + 0x28));
    *(uint64_t *)(p0 + 0x28) = 0;
    if (*(void **)(p0 + 0x58) != (void *)0x0) {
      __ext_free(*(void **)(p0 + 0x58));
      *(uint64_t *)(p0 + 0x58) = 0;
    }
    if (*(void **)(p0 + 0x68) != (void *)0x0) {
      __ext_free(*(void **)(p0 + 0x68));
      *(uint64_t *)(p0 + 0x68) = 0;
    }
  }
  return;
}
// void __thiscall Close(CInternetConnection * this)
// address 18006f1d0
void self_1006(CInternetConnection * p0) {
  CSessionMapPtrToPtr *__ext_this_00;
  
                    /* 0x6f1d0  1984   */
  __ext_this_00 = *(CSessionMapPtrToPtr **)(p0 + 8);
  if (__ext_this_00 != (CSessionMapPtrToPtr *)0x0) {
    __ext_InternetCloseHandle();
    __ext_CSessionMapPtrToPtr_RemoveKey(__ext_this_00,*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  return;
}
// void __thiscall Close(CInternetFile * this)
// address 18006f210
void self_1007(CInternetFile * p0) {
  CSessionMapPtrToPtr *__ext_this_00;
  
                    /* 0x6f210  1985   */
  if (*(int64_t *)(p0 + 0x28) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_this_00 = *(CSessionMapPtrToPtr **)(p0 + 0x28);
    __ext_InternetCloseHandle();
    __ext_CSessionMapPtrToPtr_RemoveKey(__ext_this_00,*(void **)(p0 + 0x28));
    *(uint64_t *)(p0 + 0x28) = 0;
    if (*(void **)(p0 + 0x58) != (void *)0x0) {
      __ext_free(*(void **)(p0 + 0x58));
      *(uint64_t *)(p0 + 0x58) = 0;
    }
    if (*(void **)(p0 + 0x68) != (void *)0x0) {
      __ext_free(*(void **)(p0 + 0x68));
      *(uint64_t *)(p0 + 0x68) = 0;
    }
  }
  return;
}
// void __thiscall Close(CInternetSession * this)
// address 18006f290
void self_1008(CInternetSession * p0) {
  CSessionMapPtrToPtr *__ext_this_00;
  
                    /* 0x6f290  1986   */
  if (*(int *)(p0 + 0x20) != 0) {
    __ext_EnableStatusCallback(p0,0);
  }
  __ext_this_00 = *(CSessionMapPtrToPtr **)(p0 + 0x10);
  if (__ext_this_00 != (CSessionMapPtrToPtr *)0x0) {
    __ext_InternetCloseHandle();
    __ext_CSessionMapPtrToPtr_RemoveKey(__ext_this_00,*(void **)(p0 + 0x10));
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  return;
}
// void __thiscall CloseContext(CFtpFileFind * this)
// address 18006f2e0
void self_1009(CFtpFileFind * p0) {
                    /* 0x6f2e0  2005  
                       0x6f2e0  2006   */
  if (*(int64_t *)(p0 + 0x18) - 1U < 0xfffffffffffffffe) {
    __ext_InternetCloseHandle();
    *(uint64_t *)(p0 + 0x18) = 0;
  }
  return;
}
// int __thiscall CreateDirectoryW(CFtpConnection * this, ushort * param_1)
// address 18006f320
int param_1_914(CFtpConnection * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x6f320  2162   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006f324. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpCreateDirectoryW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// CGopherLocator __thiscall CreateLocator(CGopherConnection * this, ushort * param_1, ushort * param_2, ulong param_3)
// address 18006f340
uint16_t * param_3_273(CGopherConnection * p0, uint16_t * p1, uint16_t * p2, uint32_t p3) {
  int iVar1;
  uint8_t __ext_auStack_598 [40];
  uint16_t *local_570;
  uint32_t *local_568;
  uint32_t local_558;
  uint32_t __ext_uStack_554;
  uint16_t local_548 [656];
  uint64_t local_28;
  
                    /* 0x6f340  2204   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_598;
  local_568 = &local_558;
  local_570 = local_548;
  __ext__local_558 = CONCAT44((int)((uint64_t)p1 >> 0x20),0x28d);
  iVar1 = __ext_GopherCreateLocatorW(*(uint64_t *)(p0 + 0x20));
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x10),0);
  }
  __ext_CGopherLocator_CGopherLocator((CGopherLocator *)p1,local_548,local_558);
  return p1;
}
// CGopherLocator __cdecl CreateLocator(ushort * param_1, ushort * param_2, ushort * param_3, ulong param_4, ushort param_5)
// address 18006f3f0
uint16_t * param_5_39(uint16_t * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, uint16_t p4) {
  int iVar1;
  uint16_t __ext_in_stack_0000002a;
  uint8_t __ext_auStack_588 [32];
  uint32_t local_568;
  uint16_t *local_560;
  uint32_t *local_558;
  uint32_t local_548;
  uint32_t __ext_uStack_544;
  uint16_t local_538 [656];
  uint64_t local_18;
  
                    /* 0x6f3f0  2206   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_588;
  local_558 = &local_548;
  local_560 = local_538;
  __ext__local_548 = CONCAT44((int)((uint64_t)p0 >> 0x20),0x28d);
  local_568 = __ext__param_5;
  iVar1 = __ext_GopherCreateLocatorW();
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(0,0);
  }
  __ext_CGopherLocator_CGopherLocator((CGopherLocator *)p0,local_538,local_548);
  return p0;
}
// CGopherLocator __cdecl CreateLocator(ushort * param_1)
// address 18006f4a0
uint16_t * param_1_915(uint16_t * p0) {
  uint32_t uVar1;
  uint16_t * __ext_in_RDX;
  
                    /* 0x6f4a0  2205   */
  uVar1 = __ext_lstrlenW(__ext_in_RDX);
  __ext_CGopherLocator_CGopherLocator((CGopherLocator *)p0,(uint16_t *)__ext_in_RDX,uVar1);
  return p0;
}
// int __thiscall EnableStatusCallback(CInternetSession * this, int param_1)
// address 18006f4f0
int param_1_916(CInternetSession * p0, int p1) {
  int iVar1;
  int64_t lVar2;
  
                    /* 0x6f4f0  2656   */
  if (*(int64_t *)(p0 + 0x10) == 0) {
    iVar1 = 0;
  }
  else {
    if (p1 == 0) {
      if (*(int *)(p0 + 0x20) != 0) {
        __ext_InternetSetStatusCallbackW(*(int64_t *)(p0 + 0x10),0);
        *(uint32_t *)(p0 + 0x20) = 0;
      }
    }
    else if (*(int *)(p0 + 0x20) == 0) {
      lVar2 = __ext_InternetSetStatusCallbackW();
      if (lVar2 == -1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 8),0);
      }
      *(int64_t *)(p0 + 0x18) = lVar2;
      *(uint32_t *)(p0 + 0x20) = 1;
    }
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall EndRequest(CHttpFile * this, ulong param_1, _INTERNET_BUFFERSW * param_2, __uint64 param_3)
// address 18006f570
int param_3_274(CHttpFile * p0, uint32_t p1, uint8_t * p2, uint64_t p3) {
  int iVar1;
  
                    /* 0x6f570  2674   */
  if (p3 == 1) {
    p3 = *(uint64_t *)(p0 + 0x38);
  }
  iVar1 = __ext_HttpEndRequestW(*(uint64_t *)(p0 + 0x28),p2,p1,p3);
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
  }
  return iVar1;
}
// ulong __thiscall ErrorDlg(CHttpFile * this, CWnd * param_1, ulong param_2, ulong param_3, void * * param_4)
// address 18006f5c0
uint32_t param_4_361(CHttpFile * p0, CWnd * p1, uint32_t p2, uint32_t p3, void ** p4) {
  uint32_t uVar1;
  void * __ext_pHVar2;
  void ***__ext_pppvVar3;
  
                    /* 0x6f5c0  2708   */
  __ext_pppvVar3 = p4;
  if (p4 == (void **)0x0) {
    p4 = (void **)0x0;
    __ext_pppvVar3 = &p4;
  }
  if ((p1 == (CWnd *)0x0) || (__ext_pHVar2 = *(void * *)(p1 + 0x40), __ext_pHVar2 == (void *)0x0)) {
    __ext_pHVar2 = __ext_GetDesktopWindow();
  }
  uVar1 = __ext_InternetErrorDlg(__ext_pHVar2,*(uint64_t *)(p0 + 0x28),p2,p3,__ext_pppvVar3);
  return uVar1;
}
// STUBBED: int __thiscall FindFile(CFtpFileFind * this, ushort * param_1, ulong param_2)
// address 18006f650
int param_2_1024(...) { return {}; }
// int __thiscall FindFile(CGopherFileFind * this, CGopherLocator * param_1, ushort * param_2, ulong param_3)
// address 18006f880
int param_3_275(CGopherFileFind * p0, CGopherLocator * p1, uint16_t * p2, uint32_t p3) {
  void *__ext_pvVar1;
  int64_t lVar2;
  uint8_t bVar3;
  
                    /* 0x6f880  2791   */
  __ext_CFileFind_Close((CFileFind *)p0);
  __ext_pvVar1 = __ext_operator_new(0x634);
  *(void **)(p0 + 0x10) = __ext_pvVar1;
  __ext_pvVar1 = __ext_operator_new(0x634);
  *(void **)(p0 + 8) = __ext_pvVar1;
  *(uint32_t *)(p0 + 0x20) = 0;
  lVar2 = __ext_GopherFindFirstFileW
                    (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 8),*(uint64_t *)(p1 + 8),
                     p2,*(uint64_t *)(p0 + 0x10),p3,*(uint64_t *)(p0 + 0x40));
  *(int64_t *)(p0 + 0x18) = lVar2;
  bVar3 = false;
  if (lVar2 == 0) {
    __ext_CFileFind_Close((CFileFind *)p0);
    bVar3 = *(int64_t *)(p0 + 0x18) == 0;
  }
  return (uint32_t)!bVar3;
}
// int __thiscall FindFile(CGopherFileFind * this, ushort * param_1, ulong param_2)
// address 18006f940
int param_2_1027(CGopherFileFind * p0, uint16_t * p1, uint32_t p2) {
  void *__ext_pvVar1;
  int64_t lVar2;
  uint8_t bVar3;
  
                    /* 0x6f940  2792   */
  __ext_CFileFind_Close((CFileFind *)p0);
  __ext_pvVar1 = __ext_operator_new(0x634);
  *(void **)(p0 + 0x10) = __ext_pvVar1;
  *(uint32_t *)(p0 + 0x20) = 0;
  lVar2 = __ext_GopherFindFirstFileW
                    (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 8),0,p1,__ext_pvVar1,p2,
                     *(uint64_t *)(p0 + 0x40));
  *(int64_t *)(p0 + 0x18) = lVar2;
  bVar3 = false;
  if (lVar2 == 0) {
    __ext_CFileFind_Close((CFileFind *)p0);
    bVar3 = *(int64_t *)(p0 + 0x18) == 0;
  }
  return (uint32_t)!bVar3;
}
// int __thiscall FindNextFileW(CFtpFileFind * this)
// address 18006f9e0
int self_1010(CFtpFileFind * p0) {
  int iVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  
                    /* 0x6f9e0  2799   */
  lVar3 = *(int64_t *)(p0 + 0x18);
  if (lVar3 == 0) {
    return 0;
  }
  __ext_pvVar2 = *(void **)(p0 + 8);
  if (__ext_pvVar2 == (void *)0x0) {
    __ext_pvVar2 = __ext_operator_new(0x250);
    lVar3 = *(int64_t *)(p0 + 0x18);
  }
  *(uint64_t *)(p0 + 8) = *(uint64_t *)(p0 + 0x10);
  *(void **)(p0 + 0x10) = __ext_pvVar2;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006fa26. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetFindNextFileW(lVar3,__ext_pvVar2);
  return iVar1;
}
// int __thiscall FindNextFileW(CGopherFileFind * this)
// address 18006fa40
int self_1011(CGopherFileFind * p0) {
  int iVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  
                    /* 0x6fa40  2800   */
  lVar3 = *(int64_t *)(p0 + 0x18);
  if (lVar3 == 0) {
    return 0;
  }
  __ext_pvVar2 = *(void **)(p0 + 8);
  if (__ext_pvVar2 == (void *)0x0) {
    __ext_pvVar2 = __ext_operator_new(0x634);
    lVar3 = *(int64_t *)(p0 + 0x18);
  }
  *(uint64_t *)(p0 + 8) = *(uint64_t *)(p0 + 0x10);
  *(void **)(p0 + 0x10) = __ext_pvVar2;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006fa86. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetFindNextFileW(lVar3,__ext_pvVar2);
  return iVar1;
}
// void __thiscall Flush(CInternetFile * this)
// address 18006faa0
void self_1012(CInternetFile * p0) {
  int iVar1;
  int local_res8 [8];
  
                    /* 0x6faa0  2830   */
  if ((*(int64_t *)(p0 + 0x58) != 0) && (*(int *)(p0 + 0x54) != 0)) {
    iVar1 = __ext_InternetWriteFile(*(uint64_t *)(p0 + 0x28),*(int64_t *)(p0 + 0x58),
                              *(int *)(p0 + 0x54),local_res8);
    if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
    }
    if (local_res8[0] != *(int *)(p0 + 0x54)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
    }
    *(uint32_t *)(p0 + 0x54) = 0;
  }
  return;
}
// int __thiscall GetAttribute(CGopherConnection * this, CGopherLocator * param_1, CString param_2, CString * param_3)
// address 18006fb10
int param_4_362(CGopherConnection * p0, int64_t p1, CString * p2, CString * p3) {
  int iVar1;
  uint16_t *__ext_puVar2;
  int iVar3;
  int64_t lVar4;
  int local_res8 [2];
  uint64_t uVar5;
  
                    /* 0x6fb10  2956   */
  uVar5 = 0xfffffffffffffffe;
  local_res8[0] = 0x400;
  __ext_puVar2 = __ext_CString_GetBuffer(p3,0x400);
  lVar4 = *(int64_t *)p2;
  if (*(int *)(lVar4 + -8) < 1) {
    lVar4 = 0;
  }
  iVar1 = __ext_GopherGetAttributeW(*(uint64_t *)(p0 + 8),*(uint64_t *)(p1 + 8),lVar4,__ext_puVar2,
                              local_res8[0],local_res8,0,*(uint64_t *)(p0 + 0x10),uVar5);
  if (iVar1 != 0) {
    iVar3 = local_res8[0];
  }
  else {
    iVar3 = 0;
  }
  __ext_CString_ReleaseBuffer(p3,iVar3);
  __ext_CString_CString(p2);
  return (uint32_t)(iVar1 != 0);
}
// int __cdecl GetCookie(ushort * param_1, ushort * param_2, CString * param_3)
// address 18006fbe0
int param_3_276(uint16_t * p0, uint16_t * p1, CString * p2) {
  int iVar1;
  uint16_t *__ext_puVar2;
  uint32_t local_res20 [2];
  
                    /* 0x6fbe0  3078   */
  local_res20[0] = __ext_GetCookieLength(p0,p1);
  __ext_puVar2 = __ext_CString_GetBuffer(p2,local_res20[0] + 1);
  iVar1 = __ext_InternetGetCookieW(p0,p1,__ext_puVar2,local_res20);
  __ext_CString_ReleaseBuffer(p2,local_res20[0]);
  if (iVar1 == 0) {
    __ext_CString_Empty(p2);
  }
  return iVar1;
}
// int __cdecl GetCookie(ushort * param_1, ushort * param_2, ushort * param_3, ulong param_4)
// address 18006fc60
int param_4_363(uint16_t * p0, uint16_t * p1, uint16_t * p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x6fc60  3079   */
  iVar1 = __ext_InternetGetCookieW();
  return iVar1;
}
// ulong __cdecl GetCookieLength(ushort * param_1, ushort * param_2)
// address 18006fc90
uint32_t param_2_1029(uint16_t * p0, uint16_t * p1) {
  int iVar1;
  uint32_t local_res8 [8];
  
                    /* 0x6fc90  3080   */
  local_res8[0] = 0;
  iVar1 = __ext_InternetGetCookieW(p0,p1,0,local_res8);
  return -(uint32_t)(iVar1 != 0) & local_res8[0];
}
// int __thiscall GetCreationTime(CGopherFileFind * this, CTime * param_1)
// address 18006fcd0
int param_1_917(CGopherFileFind * p0, CTime * p1) {
  int iVar1;
  
                    /* 0x6fcd0  3091  
                       0x6fcd0  3422   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall GetCreationTime(CGopherFileFind * this, _FILETIME * param_1)
// address 18006fcf0
int param_1_918(CGopherFileFind * p0, uint8_t * p1) {
  int iVar1;
  
                    /* 0x6fcf0  3092  
                       0x6fcf0  3423   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  return iVar1;
}
// int __thiscall GetCurrentDirectoryAsURL(CFtpConnection * this, CString * param_1)
// address 18006fd10
int param_1_919(CFtpConnection * p0, CString * p1) {
  int iVar1;
  short sVar2;
  int iVar3;
  uint16_t local_res18 [4];
  short *local_res20;
  
                    /* 0x6fd10  3094   */
  local_res20 = (short *)__ext__afxPchNil;
  iVar1 = __ext_GetCurrentDirectoryW(p0,(CString *)&local_res20);
  iVar3 = 0;
  if (iVar1 != 0) {
    __ext_CString_operator=(p1,(uint16_t *)L"ftp://");
    __ext_CString_CString((CString *)local_res18,(CString *)(p0 + 0x20));
    __ext_CString_operator+=(p1,(CString *)local_res18);
    __ext_CString_CString((CString *)local_res18);
    if (*(int *)(local_res20 + -4) < 1) {
      sVar2 = 0;
    }
    else {
      sVar2 = *local_res20;
    }
    iVar3 = 1;
    if (sVar2 != 0x2f) {
      local_res18[0] = 0x2f;
      __ext_CString_ConcatInPlace(p1,1,local_res18);
    }
    __ext_CString_operator+=(p1,(CString *)&local_res20);
  }
  __ext_CString_CString((CString *)&local_res20);
  return iVar3;
}
// int __thiscall GetCurrentDirectoryAsURL(CFtpConnection * this, ushort * param_1, ulong * param_2)
// address 18006fe00
int param_2_1032(CFtpConnection * p0, uint16_t * p1, uint32_t * p2) {
  uint32_t uVar1;
  uint16_t *__ext_pwVar2;
  int iVar3;
  int iVar4;
  uint16_t *local_res18;
  
                    /* 0x6fe00  3095   */
  iVar4 = 0;
  if ((p2 == (uint32_t *)0x0) || (*p2 == 0)) {
    return 0;
  }
  local_res18 = (uint16_t *)__ext__afxPchNil;
  iVar3 = __ext_GetCurrentDirectoryAsURL(p0,(CString *)&local_res18);
  __ext_pwVar2 = local_res18;
  if (iVar3 == 0) goto LAB_18006fe95;
  if (p1 == (uint16_t *)0x0) {
LAB_18006fe7f:
    __ext_SetLastError(0x7a);
  }
  else {
    uVar1 = *p2;
    if ((uint64_t)uVar1 < (uint64_t)(int64_t)*(int *)(local_res18 + -4)) goto LAB_18006fe7f;
    iVar4 = 0;
    if (-1 < (int)(uVar1 - 1)) {
      iVar4 = uVar1 - 1;
    }
    __ext_wcsncpy_s((uint16_t *)p1,(uint64_t)uVar1,local_res18,(int64_t)iVar4);
    iVar4 = 1;
  }
  *p2 = *(uint32_t *)(__ext_pwVar2 + -4);
LAB_18006fe95:
  __ext_CString_CString((CString *)&local_res18);
  return iVar4;
}
// int __thiscall GetCurrentDirectoryW(CFtpConnection * this, CString * param_1)
// address 18006fed0
int param_1_920(CFtpConnection * p0, CString * p1) {
  int iVar1;
  uint16_t *__ext_puVar2;
  int iVar3;
  int local_res8 [2];
  
                    /* 0x6fed0  3096   */
  local_res8[0] = 0x800;
  __ext_puVar2 = __ext_CString_GetBufferSetLength(p1,0x800);
  iVar1 = __ext_FtpGetCurrentDirectoryW(*(uint64_t *)(p0 + 8),__ext_puVar2,local_res8);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = local_res8[0];
  }
  __ext_CString_ReleaseBuffer(p1,iVar3);
  return iVar1;
}
// int __thiscall GetCurrentDirectoryW(CFtpConnection * this, ushort * param_1, ulong * param_2)
// address 18006ff40
int param_2_1034(CFtpConnection * p0, uint16_t * p1, uint32_t * p2) {
  int iVar1;
  
                    /* 0x6ff40  3097   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00018006ff44. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpGetCurrentDirectoryW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall GetErrorMessage(CInternetException * this, ushort * param_1, uint param_2, uint * param_3)
// address 18006ff60
int param_3_277(CInternetException * p0, uint16_t * p1, uint32_t p2, uint32_t * p3) {
  uint32_t __ext_DVar1;
  int iVar2;
  void * __ext_lpSource;
  uint16_t *__ext__Src;
  uint32_t local_res10 [4];
  uint8_t local_res20 [8];
  uint16_t *local_28 [2];
  
                    /* 0x6ff60  3223   */
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  if (p1 == (uint16_t *)0x0) {
    return 0;
  }
  __ext_lpSource = __ext_LoadLibraryExW(L"WININET.DLL",(void *)0x0,0x800);
  if (((__ext_lpSource == (void *)0x0) ||
      (__ext_DVar1 = __ext_FormatMessageW(0x900,__ext_lpSource,*(uint32_t *)(p0 + 0x10),0,(uint16_t *)local_28,0,
                              (va_list *)0x0), __ext_DVar1 == 0)) &&
     (__ext_DVar1 = __ext_FormatMessageW(0x1100,(void *)0x0,*(uint32_t *)(p0 + 0x10),0,(uint16_t *)local_28,0,
                             (va_list *)0x0), __ext_DVar1 == 0)) {
    *p1 = 0;
    return 0;
  }
  if (*(int *)(p0 + 0x10) == 0x2ee3) {
    local_res10[0] = 0;
    iVar2 = __ext_InternetGetLastResponseInfoW(local_res20,0,local_res10);
    if ((iVar2 == 0) && (__ext_DVar1 = __ext_GetLastError(), __ext_DVar1 == 0x7a)) {
      __ext__Src = __ext_LocalAlloc(0x40,(uint64_t)local_res10[0] * 2);
      __ext_InternetGetLastResponseInfoW(local_res20,__ext__Src,local_res10);
      __ext_wcsncpy_s((uint16_t *)p1,(uint64_t)p2,__ext__Src,(uint64_t)local_res10[0]);
      __ext_LocalFree(__ext__Src);
    }
  }
  else {
    __ext_wcscpy_s((uint16_t *)p1,(uint64_t)p2,local_28[0]);
  }
  __ext_LocalFree(local_28[0]);
  return 1;
}
// int __thiscall GetFile(CFtpConnection * this, ushort * param_1, ushort * param_2, int param_3, ulong param_4, ulong param_5, __uint64 param_6)
// address 180070100
int param_6_20(CFtpConnection * p0, uint16_t * p1, uint16_t * p2, int p3, uint32_t p4, uint32_t p5, uint64_t p6) {
  int iVar1;
  
                    /* 0x70100  3255   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180070118. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpGetFileW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// CString __thiscall GetFileURL(CFtpFileFind * this)
// address 180070130
void self_1013(CFtpFileFind * p0) {
  CString *__ext_pCVar1;
  CString *__ext_in_RDX;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  CString local_res8 [16];
  uint32_t uVar2;
  uint64_t uVar3;
  
                    /* 0x70130  3272   */
  uVar3 = 0xfffffffffffffffe;
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  if (*(int64_t *)(p0 + 0x18) != 0) {
    __ext_CString_operator+=(__ext_in_RDX,(uint16_t *)L"ftp://");
    __ext_CString_CString(local_res8,(CString *)(*(int64_t *)(p0 + 0x38) + 0x20));
    uVar2 = 3;
    __ext_CString_operator+=(__ext_in_RDX,local_res8);
    __ext_CString_CString(local_res8);
    __ext_pCVar1 = (CString *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,__ext_in_R8,__ext_in_R9,uVar2,uVar3);
    __ext_CString_operator+=(__ext_in_RDX,__ext_pCVar1);
    __ext_CString_CString(local_res8);
  }
  return;
}
// CString __thiscall GetFileURL(CHttpFile * this)
// address 180070230
void self_1014(CHttpFile * p0) {
  short *__ext_psVar1;
  CString *__ext_in_RDX;
  uint16_t local_res8 [8];
  
                    /* 0x70230  3274   */
  __ext_CString_CString(__ext_in_RDX,(uint16_t *)L"http://");
  if (*(int64_t *)(p0 + 0x40) != 0) {
    __ext_CString_operator+=(__ext_in_RDX,(CString *)(p0 + 0x48));
    __ext_psVar1 = *(short **)(p0 + 0x78);
    if (0 < *(int *)(__ext_psVar1 + -4)) {
      if ((*__ext_psVar1 != 0x2f) && (*__ext_psVar1 != 0x5c)) {
        local_res8[0] = 0x2f;
        __ext_CString_ConcatInPlace(__ext_in_RDX,1,local_res8);
      }
      __ext_CString_operator+=(__ext_in_RDX,(CString *)(p0 + 0x78));
    }
  }
  return;
}
// CFtpConnection * __thiscall GetFtpConnection(CInternetSession * this, ushort * param_1, ushort * param_2, ushort * param_3, ushort param_4, int param_5)
// address 180070300
CFtpConnection * param_5_40(CInternetSession * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, uint16_t p4, int p5) {
  CFtpConnection *__ext_this_00;
  CFtpConnection *__ext_pCVar1;
  
                    /* 0x70300  3303   */
  __ext_this_00 = __ext_operator_new(0x38);
  __ext_pCVar1 = (CFtpConnection *)0x0;
  if (__ext_this_00 != (CFtpConnection *)0x0) {
    __ext_pCVar1 = (CFtpConnection *)
             __ext_CFtpConnection_CFtpConnection
                       (__ext_this_00,p0,p1,p2,p3,*(uint64_t *)(p0 + 8),p4,p5
                       );
  }
  return __ext_pCVar1;
}
// CGopherConnection * __thiscall GetGopherConnection(CInternetSession * this, ushort * param_1, ushort * param_2, ushort * param_3, ushort param_4)
// address 1800703b0
CGopherConnection * param_4_364(CInternetSession * p0, uint16_t * p1, uint16_t * p2, uint16_t * p3, uint16_t p4) {
  CGopherConnection *__ext_this_00;
  CGopherConnection *__ext_pCVar1;
  
                    /* 0x703b0  3308   */
  __ext_this_00 = __ext_operator_new(0x30);
  __ext_pCVar1 = (CGopherConnection *)0x0;
  if (__ext_this_00 != (CGopherConnection *)0x0) {
    __ext_pCVar1 = (CGopherConnection *)
             __ext_CGopherConnection_CGopherConnection
                       (__ext_this_00,p0,p1,p2,p3,*(uint64_t *)(p0 + 8),p4);
  }
  return __ext_pCVar1;
}
// CHttpConnection * __thiscall GetHttpConnection(CInternetSession * this, ushort * param_1, ushort param_2, ushort * param_3, ushort * param_4)
// address 180070450
CHttpConnection * param_4_365(CInternetSession * p0, uint16_t * p1, uint16_t p2, uint16_t * p3, uint16_t * p4) {
  CHttpConnection *__ext_this_00;
  CHttpConnection *__ext_pCVar1;
  
                    /* 0x70450  3333   */
  __ext_this_00 = __ext_operator_new(0x38);
  __ext_pCVar1 = (CHttpConnection *)0x0;
  if (__ext_this_00 != (CHttpConnection *)0x0) {
    __ext_pCVar1 = (CHttpConnection *)
             __ext_CHttpConnection_CHttpConnection
                       (__ext_this_00,p0,p1,p2,p3,p4,*(uint64_t *)(p0 + 8));
  }
  return __ext_pCVar1;
}
// CHttpConnection * __thiscall GetHttpConnection(CInternetSession * this, ushort * param_1, ulong param_2, ushort param_3, ushort * param_4, ushort * param_5)
// address 1800704f0
CHttpConnection * param_5_41(CInternetSession * p0, uint16_t * p1, uint32_t p2, uint16_t p3, uint16_t * p4, uint16_t * p5) {
  CHttpConnection *__ext_this_00;
  CHttpConnection *__ext_pCVar1;
  
                    /* 0x704f0  3334   */
  __ext_this_00 = __ext_operator_new(0x38);
  __ext_pCVar1 = (CHttpConnection *)0x0;
  if (__ext_this_00 != (CHttpConnection *)0x0) {
    __ext_pCVar1 = (CHttpConnection *)
             __ext_CHttpConnection_CHttpConnection
                       (__ext_this_00,p0,p1,p2,p3,p4,p5,*(uint64_t *)(p0 + 8)
                       );
  }
  return __ext_pCVar1;
}
// int __thiscall GetLastWriteTime(CGopherFileFind * this, CTime * param_1)
// address 1800705a0
int param_1_921(CGopherFileFind * p0, CTime * p1) {
  int64_t lVar1;
  uint64_t *__ext_puVar2;
  CTime local_res8 [32];
  
                    /* 0x705a0  3430   */
  lVar1 = *(int64_t *)(p0 + 8);
  if (lVar1 != 0) {
    __ext_puVar2 = (uint64_t *)__ext_CTime_CTime(local_res8,(uint8_t *)(lVar1 + 0x110),-1);
    *(uint64_t *)p1 = *__ext_puVar2;
  }
  return (int)(lVar1 != 0);
}
// int __thiscall GetLastWriteTime(CGopherFileFind * this, _FILETIME * param_1)
// address 1800705f0
int param_1_922(CGopherFileFind * p0, uint8_t * p1) {
                    /* 0x705f0  3431   */
  if ((*(int64_t *)(p0 + 8) == 0) || (p1 == (uint8_t *)0x0)) {
    return 0;
  }
  *p1 = *(uint8_t *)(*(int64_t *)(p0 + 8) + 0x110);
  return 1;
}
// ulong __thiscall GetLength(CGopherFileFind * this)
// address 180070620
uint32_t self_1015(CGopherFileFind * p0) {
                    /* 0x70620  3442   */
  if (*(int64_t *)(p0 + 8) == 0) {
    return 0;
  }
  return *(uint32_t *)(*(int64_t *)(p0 + 8) + 0x108);
}
// ulong __thiscall GetLength(CInternetFile * this)
// address 180070640
uint32_t self_1016(CInternetFile * p0) {
  int iVar1;
  uint32_t uVar2;
  uint32_t local_res8 [8];
  
                    /* 0x70640  3443   */
  uVar2 = 0;
  local_res8[0] = 0;
  if (*(int64_t *)(p0 + 0x28) != 0) {
    iVar1 = __ext_InternetQueryDataAvailable(*(int64_t *)(p0 + 0x28),local_res8,0,0);
    uVar2 = -(uint32_t)(iVar1 != 0) & local_res8[0];
  }
  return uVar2;
}
// CGopherLocator __thiscall GetLocator(CGopherFileFind * this)
// address 180070680
void self_1017(CGopherFileFind * p0) {
  uint16_t *__ext_in_RDX;
  
                    /* 0x70680  3461   */
  __ext_CGopherConnection_CreateLocator(__ext_in_RDX);
  return;
}
// CString __thiscall GetObjectW(CHttpFile * this)
// address 1800706b0
void self_1018(CHttpFile * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x706b0  3614   */
  __ext_CString_CString(__ext_in_RDX,(CString *)(p0 + 0x78));
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFtpConnection * this)
// address 1800706e0
CRuntimeClass * self_1019(CFtpConnection * p0) {
                    /* 0x706e0  3788   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFtpConnection);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CFtpFileFind * this)
// address 1800706f0
CRuntimeClass * self_1020(CFtpFileFind * p0) {
                    /* 0x706f0  3789   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCFtpFileFind);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CGopherConnection * this)
// address 180070700
CRuntimeClass * self_1021(CGopherConnection * p0) {
                    /* 0x70700  3791   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCGopherConnection);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CGopherFile * this)
// address 180070710
CRuntimeClass * self_1022(CGopherFile * p0) {
                    /* 0x70710  3792   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCGopherFile);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CGopherFileFind * this)
// address 180070720
CRuntimeClass * self_1023(CGopherFileFind * p0) {
                    /* 0x70720  3793   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCGopherFileFind);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CHttpConnection * this)
// address 180070730
CRuntimeClass * self_1024(CHttpConnection * p0) {
                    /* 0x70730  3797   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCHttpConnection);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CHttpFile * this)
// address 180070740
CRuntimeClass * self_1025(CHttpFile * p0) {
                    /* 0x70740  3798   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCHttpFile);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CInternetException * this)
// address 180070750
CRuntimeClass * self_1026(CInternetException * p0) {
                    /* 0x70750  3801   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCInternetException);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CInternetSession * this)
// address 180070760
CRuntimeClass * self_1027(CInternetSession * p0) {
                    /* 0x70760  3803   */
  return (CRuntimeClass *)__mk_addr_of(__ext_classCInternetSession);
}
// CString __thiscall GetScreenName(CGopherFileFind * this)
// address 180070770
void self_1028(CGopherFileFind * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x70770  3930   */
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  if (*(uint16_t **)(p0 + 8) != (uint16_t *)0x0) {
    __ext_CString_operator=(__ext_in_RDX,*(uint16_t **)(p0 + 8));
  }
  return;
}
// CString __thiscall GetServerName(CInternetConnection * this)
// address 1800707f0
void self_1029(CInternetConnection * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x707f0  3969   */
  __ext_CString_CString(__ext_in_RDX,(CString *)(p0 + 0x20));
  return;
}
// CString __thiscall GetVerb(CHttpFile * this)
// address 180070820
void self_1030(CHttpFile * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x70820  4097   */
  __ext_CString_CString(__ext_in_RDX,(CString *)(p0 + 0x80));
  return;
}
// int __thiscall Lock(CCriticalSection * this)
// address 180070850
int self_1031(CCriticalSection * p0) {
                    /* 0x70850  4477  
                       0x70850  4478   */
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)(p0 + 0x10));
  return 1;
}
// void __thiscall OnStatusCallback(CInternetSession * this, __uint64 param_1, ulong param_2, void * param_3, ulong param_4)
// address 180070880
void param_4_366(CInternetSession * p0, uint64_t p1, uint32_t p2, void * p3, uint32_t p4) {
                    /* 0x70880  5462   */
  if (*(int64_t *)(p0 + 0x18) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x10));
  }
  return;
}
// CInternetFile * __thiscall OpenFile(CFtpConnection * this, ushort * param_1, ulong param_2, ulong param_3, __uint64 param_4)
// address 1800708b0
CInternetFile * param_4_367(CFtpConnection * p0, uint16_t * p1, uint32_t p2, uint32_t p3, uint64_t p4) {
  void *__ext_pvVar1;
  CInternetFile *__ext_this_00;
  CInternetFile *__ext_pCVar2;
  uint32_t __ext_in_register_00000084;
  uint32_t __ext_in_register_0000008c;
  
                    /* 0x708b0  5617   */
  if (p4 == 1) {
    p4 = *(uint64_t *)(p0 + 0x10);
  }
  __ext_pvVar1 = (void *)__ext_FtpOpenFileW(*(uint64_t *)(p0 + 8),p1,
                                CONCAT44(__ext_in_register_00000084,p2),
                                CONCAT44(__ext_in_register_0000008c,p3),p4);
  __ext_pCVar2 = (CInternetFile *)0x0;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(p4,0);
  }
  __ext_this_00 = __ext_operator_new(0x78);
  if (__ext_this_00 != (CInternetFile *)0x0) {
    __ext_pCVar2 = (CInternetFile *)
             __ext_CInternetFile_CInternetFile
                       (__ext_this_00,__ext_pvVar1,p1,(CInternetConnection *)p0,
                        (uint32_t)(p2 == 0x80000000));
  }
  return __ext_pCVar2;
}
// CGopherFile * __thiscall OpenFile(CGopherConnection * this, CGopherLocator * param_1, ulong param_2, ushort * param_3, __uint64 param_4)
// address 180070980
CGopherFile * param_4_368(CGopherConnection * p0, CGopherLocator * p1, uint32_t p2, uint16_t * p3, uint64_t p4) {
  void *__ext_pvVar1;
  CGopherFile *__ext_this_00;
  CGopherFile *__ext_pCVar2;
  
                    /* 0x70980  5618   */
  if (p4 == 1) {
    p4 = *(uint64_t *)(p0 + 0x10);
  }
  __ext_pvVar1 = (void *)__ext_GopherOpenFileW(*(uint64_t *)(p0 + 8),*(uint64_t *)(p1 + 8),p3,
                                   p2,p4);
  __ext_pCVar2 = (CGopherFile *)0x0;
  if (__ext_pvVar1 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(p4,0);
  }
  __ext_this_00 = __ext_operator_new(0x90);
  if (__ext_this_00 != (CGopherFile *)0x0) {
    __ext_pCVar2 = (CGopherFile *)__ext_CGopherFile_CGopherFile(__ext_this_00,__ext_pvVar1,p1,p0);
  }
  return __ext_pCVar2;
}
// STUBBED: CHttpFile * __thiscall OpenRequest(CHttpConnection * this, int param_1, ushort * param_2, ushort * param_3, __uint64 param_4, ushort * * param_5, ushort * param_6, ulong param_7)
// address 180070a50
CHttpFile * param_7_22(...) { return {}; }
// STUBBED: CHttpFile * __thiscall OpenRequest(CHttpConnection * this, ushort * param_1, ushort * param_2, ushort * param_3, __uint64 param_4, ushort * * param_5, ushort * param_6, ulong param_7)
// address 180070a80
CHttpFile * param_7_23(...) { return {}; }
// CStdioFile * __thiscall OpenURL(CInternetSession * this, ushort * param_1, __uint64 param_2, ulong param_3, ushort * param_4, ulong param_5)
// address 180070b80
CStdioFile * param_5_42(CInternetSession * p0, uint16_t * p1, uint64_t p2, uint32_t p3, uint16_t * p4, uint32_t p5) {
  int iVar1;
  CStdioFile *__ext_pCVar2;
  void *__ext_pvVar3;
  CHttpFile *__ext_this_00;
  CGopherFile *__ext_this_01;
  CInternetFile *__ext_this_02;
  CSessionMapPtrToPtr *__ext_this_03;
  CStdioFile *local_res18;
  uint32_t local_48 [2];
  uint16_t *local_40;
  uint16_t *local_38;
  uint64_t local_30;
  
                    /* 0x70b80  5623   */
  local_30 = 0xfffffffffffffffe;
  if (p2 == 1) {
    p2 = *(uint64_t *)(p0 + 8);
  }
  local_38 = (uint16_t *)__ext__afxPchNil;
  local_40 = (uint16_t *)__ext__afxPchNil;
  iVar1 = __ext_AfxParseURL(p1,local_48,(CString *)&local_38,(CString *)&local_40,
                      (uint16_t *)&local_res18);
  __ext_pCVar2 = (CStdioFile *)0x0;
  if ((iVar1 != 0) && (local_48[0] == 0x1001)) {
    local_res18 = __ext_operator_new(0x28);
    if (local_res18 != (CStdioFile *)0x0) {
      __ext_pCVar2 = (CStdioFile *)
               __ext_CStdioFile_CStdioFile
                         (local_res18,local_40,(-(uint32_t)((p3 & 2) != 0) & 0x4000) + 0x4000);
    }
    goto LAB_180070d78;
  }
  __ext_pvVar3 = (void *)__ext_InternetOpenUrlW(*(uint64_t *)(p0 + 0x10),p1,p4,p5,p3,
                                    p2);
  if (__ext_pvVar3 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 8),0);
  }
  if (iVar1 == 0) {
    local_48[0] = __ext_AfxGetInternetHandleType(__ext_pvVar3);
  }
  if (local_48[0] == 1) {
LAB_180070d2d:
    __ext_this_03 = (CSessionMapPtrToPtr *)0x78;
    __ext_this_02 = __ext_operator_new(0x78);
    local_res18 = (CStdioFile *)__ext_this_02;
    if (__ext_this_02 != (CInternetFile *)0x0) {
      __ext_pCVar2 = (CStdioFile *)
               __ext_CInternetFile_CInternetFile
                         (__ext_this_02,__ext_pvVar3,*(void **)(p0 + 0x10),local_40,local_38,p2,1);
      __ext_this_03 = (CSessionMapPtrToPtr *)__ext_this_02;
    }
  }
  else if (local_48[0] == 2) {
LAB_180070cf6:
    __ext_this_03 = (CSessionMapPtrToPtr *)0x90;
    __ext_this_01 = __ext_operator_new(0x90);
    local_res18 = (CStdioFile *)__ext_this_01;
    if (__ext_this_01 != (CGopherFile *)0x0) {
      __ext_pCVar2 = (CStdioFile *)
               __ext_CGopherFile_CGopherFile
                         (__ext_this_01,__ext_pvVar3,*(void **)(p0 + 0x10),(uint16_t *)L"",0,p2);
      __ext_this_03 = (CSessionMapPtrToPtr *)__ext_this_01;
    }
  }
  else {
    if (local_48[0] != 3) {
      if (local_48[0] == 7) goto LAB_180070d2d;
      if (local_48[0] == 0xb) goto LAB_180070cf6;
      if ((local_48[0] != 0xd) && (local_48[0] != 0x100b)) goto LAB_180070d78;
    }
    __ext_this_03 = (CSessionMapPtrToPtr *)0x88;
    __ext_this_00 = __ext_operator_new(0x88);
    local_res18 = (CStdioFile *)__ext_this_00;
    if (__ext_this_00 != (CHttpFile *)0x0) {
      __ext_pCVar2 = (CStdioFile *)
               __ext_CHttpFile_CHttpFile
                         (__ext_this_00,__ext_pvVar3,*(void **)(p0 + 0x10),local_40,local_38,
                          (uint16_t *)__ext_PTR_u_GET_1800fb3d0,p2);
      __ext_this_03 = (CSessionMapPtrToPtr *)__ext_this_00;
    }
  }
  __ext_CSessionMapPtrToPtr_SetAt(__ext_this_03,__ext_pvVar3,p0);
LAB_180070d78:
  __ext_CString_CString((CString *)&local_40);
  __ext_CString_CString((CString *)&local_38);
  return __ext_pCVar2;
}
// int __thiscall PutFile(CFtpConnection * this, ushort * param_1, ushort * param_2, ulong param_3, __uint64 param_4)
// address 180070e00
int param_4_369(CFtpConnection * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, uint64_t p4) {
  int iVar1;
  
                    /* 0x70e00  5734   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180070e18. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpPutFileW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall QueryInfo(CHttpFile * this, ulong param_1, ulong * param_2, ulong * param_3)
// address 180070e30
int param_3_278(CHttpFile * p0, uint32_t p1, uint32_t * p2, uint32_t * p3) {
  int iVar1;
  uint32_t local_res10 [6];
  
                    /* 0x70e30  5777   */
  local_res10[0] = 4;
  iVar1 = __ext_HttpQueryInfoW(*(uint64_t *)(p0 + 0x28),p1 | 0x20000000,p2,local_res10,
                         p3);
  return iVar1;
}
// int __thiscall QueryInfo(CHttpFile * this, ulong param_1, CString * param_2, ulong * param_3)
// address 180070e70
int param_3_279(CHttpFile * p0, uint32_t p1, CString * p2, uint32_t * p3) {
  int iVar1;
  uint16_t *__ext_puVar2;
  int iVar3;
  int local_res8 [2];
  
                    /* 0x70e70  5778   */
  local_res8[0] = 0;
  __ext_CString_Empty(p2);
  iVar1 = __ext_HttpQueryInfoW(*(uint64_t *)(p0 + 0x28),p1,0,local_res8,0);
  if (iVar1 == 0) {
    __ext_puVar2 = __ext_CString_GetBufferSetLength(p2,local_res8[0]);
    iVar1 = __ext_HttpQueryInfoW(*(uint64_t *)(p0 + 0x28),p1,__ext_puVar2,local_res8,p3);
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = local_res8[0];
    }
    __ext_CString_ReleaseBuffer(p2,iVar3);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall QueryInfo(CHttpFile * this, ulong param_1, _SYSTEMTIME * param_2, ulong * param_3)
// address 180070f30
int param_3_280(CHttpFile * p0, uint32_t p1, uint8_t * p2, uint32_t * p3) {
  int iVar1;
  uint32_t local_res10 [6];
  
                    /* 0x70f30  5779   */
  local_res10[0] = 0x10;
  iVar1 = __ext_HttpQueryInfoW(*(uint64_t *)(p0 + 0x28),p1 | 0x40000000,p2,local_res10,
                         p3);
  return iVar1;
}
// int __thiscall QueryInfo(CHttpFile * this, ulong param_1, void * param_2, ulong * param_3, ulong * param_4)
// address 180070f70
int param_4_370(CHttpFile * p0, uint32_t p1, void * p2, uint32_t * p3, uint32_t * p4) {
  int iVar1;
  
                    /* 0x70f70  5780   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180070f74. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_HttpQueryInfoW(*(uint64_t *)(p0 + 0x28));
  return iVar1;
}
// int __thiscall QueryInfoStatusCode(CHttpFile * this, ulong * param_1)
// address 180070f90
int param_1_923(CHttpFile * p0, uint32_t * p1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t __ext_auStack_f8 [32];
  uint64_t local_d8;
  uint32_t local_c8 [4];
  uint16_t local_b8 [80];
  uint64_t local_18;
  
                    /* 0x70f90  5781   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_f8;
  __ext_memset(local_b8,0,0xa0);
  local_d8 = 0;
  local_c8[0] = 0x50;
  iVar1 = __ext_HttpQueryInfoW(*(uint64_t *)(p0 + 0x28),0x13,local_b8,local_c8);
  if (iVar1 != 0) {
    uVar2 = __ext__wtol(local_b8);
    *p1 = uVar2;
  }
  return iVar1;
}
// int __thiscall QueryOption(CInternetConnection * this, ulong param_1, ulong * param_2)
// address 180071040
int param_2_1053(CInternetConnection * p0, uint32_t p1, uint32_t * p2) {
  int iVar1;
  uint32_t local_res8 [8];
  
                    /* 0x71040  5783   */
  local_res8[0] = 4;
  iVar1 = __ext_InternetQueryOptionW(*(uint64_t *)(p0 + 8),p1,p2,local_res8);
  return iVar1;
}
// int __thiscall QueryOption(CInternetConnection * this, ulong param_1, CString * param_2)
// address 180071070
int param_2_1054(CInternetConnection * p0, uint32_t p1, CString * p2) {
  int iVar1;
  
                    /* 0x71070  5784   */
  iVar1 = __ext__AfxQueryCStringInternetOption(*(void **)(p0 + 8),p1,p2);
  return iVar1;
}
// int __thiscall QueryOption(CInternetConnection * this, ulong param_1, void * param_2, ulong * param_3)
// address 180071080
int param_3_281(CInternetConnection * p0, uint32_t p1, void * p2, uint32_t * p3) {
  int iVar1;
  
                    /* 0x71080  5785   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071084. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetQueryOptionW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall QueryOption(CInternetFile * this, ulong param_1, ulong * param_2)
// address 1800710a0
int param_2_1055(CInternetFile * p0, uint32_t p1, uint32_t * p2) {
  int iVar1;
  uint32_t local_res8 [8];
  
                    /* 0x710a0  5786   */
  local_res8[0] = 4;
  iVar1 = __ext_InternetQueryOptionW(*(uint64_t *)(p0 + 0x28),p1,p2,local_res8);
  return iVar1;
}
// int __thiscall QueryOption(CInternetFile * this, ulong param_1, CString * param_2)
// address 1800710d0
int param_2_1056(CInternetFile * p0, uint32_t p1, CString * p2) {
  int iVar1;
  
                    /* 0x710d0  5787   */
  iVar1 = __ext__AfxQueryCStringInternetOption(*(void **)(p0 + 0x28),p1,p2);
  return iVar1;
}
// int __thiscall QueryOption(CInternetFile * this, ulong param_1, void * param_2, ulong * param_3)
// address 1800710e0
int param_3_282(CInternetFile * p0, uint32_t p1, void * p2, uint32_t * p3) {
  int iVar1;
  
                    /* 0x710e0  5788   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800710e4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetQueryOptionW(*(uint64_t *)(p0 + 0x28));
  return iVar1;
}
// int __thiscall QueryOption(CInternetSession * this, ulong param_1, ulong * param_2)
// address 180071100
int param_2_1057(CInternetSession * p0, uint32_t p1, uint32_t * p2) {
  int iVar1;
  uint32_t local_res8 [8];
  
                    /* 0x71100  5789   */
  local_res8[0] = 4;
  iVar1 = __ext_InternetQueryOptionW(*(uint64_t *)(p0 + 0x10),p1,p2,local_res8);
  return iVar1;
}
// int __thiscall QueryOption(CInternetSession * this, ulong param_1, CString * param_2)
// address 180071130
int param_2_1058(CInternetSession * p0, uint32_t p1, CString * p2) {
  int iVar1;
  
                    /* 0x71130  5790   */
  iVar1 = __ext__AfxQueryCStringInternetOption(*(void **)(p0 + 0x10),p1,p2);
  return iVar1;
}
// int __thiscall QueryOption(CInternetSession * this, ulong param_1, void * param_2, ulong * param_3)
// address 180071140
int param_3_283(CInternetSession * p0, uint32_t p1, void * p2, uint32_t * p3) {
  int iVar1;
  
                    /* 0x71140  5791   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071144. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetQueryOptionW(*(uint64_t *)(p0 + 0x10));
  return iVar1;
}
// uint __thiscall Read(CInternetFile * this, void * param_1, uint param_2)
// address 180071160
uint32_t param_2_1059(CInternetFile * p0, void * p1, uint32_t p2) {
  int64_t lVar1;
  int iVar2;
  uint32_t uVar3;
  size_t sVar4;
  uint32_t uVar5;
  uint32_t local_res8 [2];
  uint32_t local_res20 [2];
  
                    /* 0x71160  5809   */
  if ((*(int *)(p0 + 0x30) == 0) || (*(int64_t *)(p0 + 0x28) == 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),6);
  }
  lVar1 = *(int64_t *)(p0 + 0x68);
  if (lVar1 == 0) {
    iVar2 = __ext_InternetReadFile(*(int64_t *)(p0 + 0x28),p1,(uint64_t)p2,local_res8);
    if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
    }
    return local_res8[0];
  }
  if (p2 < *(uint32_t *)(p0 + 0x60)) {
    uVar5 = *(uint32_t *)(p0 + 100);
    if (uVar5 + p2 < *(uint32_t *)(p0 + 0x70)) {
      __ext_memcpy(p1,(void *)(lVar1 + (uint64_t)uVar5),(uint64_t)p2);
      *(uint32_t *)(p0 + 100) = *(int *)(p0 + 100) + p2;
    }
    else {
      uVar3 = *(uint32_t *)(p0 + 0x70) - uVar5;
      sVar4 = (size_t)uVar3;
      if ((int)uVar3 < 0) {
        sVar4 = 0;
      }
      else if (p2 < uVar3) {
        return 0;
      }
      __ext_memcpy(p1,(void *)(lVar1 + (uint64_t)uVar5),sVar4);
      iVar2 = __ext_InternetReadFile(*(uint64_t *)(p0 + 0x28),*(uint64_t *)(p0 + 0x68),
                               *(uint32_t *)(p0 + 0x60),local_res20);
      if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
      }
      uVar5 = p2 - (int)sVar4;
      *(uint32_t *)(p0 + 0x70) = local_res20[0];
      if (local_res20[0] <= uVar5) {
        uVar5 = local_res20[0];
      }
      local_res20[0] = uVar5;
      __ext_memcpy((void *)((int64_t)p1 + sVar4),*(void **)(p0 + 0x68),(uint64_t)uVar5);
      p2 = uVar5 + (int)sVar4;
      *(uint32_t *)(p0 + 100) = uVar5;
    }
  }
  else {
    uVar5 = *(int *)(p0 + 0x70) - *(int *)(p0 + 100);
    sVar4 = (size_t)uVar5;
    if ((int)uVar5 < 0) {
      sVar4 = 0;
    }
    else if (p2 < uVar5) {
      return 0;
    }
    __ext_memcpy(p1,(void *)((uint64_t)*(uint32_t *)(p0 + 100) + lVar1),sVar4);
    *(uint32_t *)(p0 + 100) = *(uint32_t *)(p0 + 0x60);
    iVar2 = __ext_InternetReadFile(*(uint64_t *)(p0 + 0x28),sVar4 + (int64_t)p1,
                             p2 - (int)sVar4,local_res8);
    if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
    }
    p2 = local_res8[0] + (int)sVar4;
  }
  return p2;
}
// int __thiscall ReadString(CInternetFile * this, CString * param_1)
// address 180071300
int param_1_924(CInternetFile * p0, CString * p1) {
  int iVar1;
  uint16_t * lpString;
  int64_t lVar2;
  uint16_t *__ext_puVar3;
  int iVar4;
  
                    /* 0x71300  5829   */
  __ext_CString_operator=(p1,(uint16_t *)L"");
  lpString = (uint16_t *)__ext_CString_GetBuffer(p1,0x80);
  iVar4 = 0;
  while( true ) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,lpString,0x80);
    __ext_CString_ReleaseBuffer(p1,-1);
    if (lVar2 == 0) break;
    iVar1 = __ext_lstrlenW(lpString);
    if ((iVar1 < 0x7f) || (lpString[iVar1 + -1] == L'\n')) break;
    iVar1 = *(int *)(*(int64_t *)p1 + -8);
    __ext_puVar3 = __ext_CString_GetBuffer(p1,iVar1 + 0x80);
    lpString = (uint16_t *)(__ext_puVar3 + iVar1);
  }
  __ext_puVar3 = __ext_CString_GetBuffer(p1,0);
  iVar1 = *(int *)(*(int64_t *)p1 + -8);
  if ((iVar1 != 0) && (__ext_puVar3[(int64_t)iVar1 + -1] == 10)) {
    __ext_puVar3[(int64_t)iVar1 + -1] = 0;
  }
  __ext_CString_ReleaseBuffer(p1,-1);
  if ((lVar2 != 0) || (iVar1 != 0)) {
    iVar4 = 1;
  }
  return iVar4;
}
// ushort * __thiscall ReadString(CInternetFile * this, ushort * param_1, uint param_2)
// address 180071410
uint16_t * param_2_1060(CInternetFile * p0, uint16_t * p1, uint32_t p2) {
  uint16_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint16_t *__ext_puVar4;
  uint16_t *__ext_puVar5;
  int local_res18 [4];
  
                    /* 0x71410  5830   */
  if (p2 == 0) {
LAB_180071529:
    p1 = (uint16_t *)0x0;
  }
  else {
    if (*(int64_t *)(p0 + 0x68) == 0) {
      iVar2 = __ext_SetReadBufferSize(p0,0x1000);
      if (iVar2 == 0) goto LAB_180071529;
      if (*(int64_t *)(p0 + 0x68) == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowInvalidArgException();
      }
      iVar2 = __ext_InternetReadFile(*(uint64_t *)(p0 + 0x28),*(int64_t *)(p0 + 0x68),
                               *(uint32_t *)(p0 + 0x60),local_res18);
      if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
      }
      *(int *)(p0 + 0x70) = local_res18[0];
      *(uint32_t *)(p0 + 100) = 0;
    }
    uVar3 = *(uint32_t *)(p0 + 100);
    __ext_puVar4 = (uint16_t *)((uint64_t)uVar3 + *(int64_t *)(p0 + 0x68));
    __ext_puVar5 = p1;
    do {
      p2 = p2 - 1;
      if (p2 == 0) break;
      if (*(uint32_t *)(p0 + 0x70) <= uVar3) {
        iVar2 = __ext_InternetReadFile(*(uint64_t *)(p0 + 0x28),*(uint64_t *)(p0 + 0x68),
                                 *(uint32_t *)(p0 + 0x60),local_res18);
        if (iVar2 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
        }
        *(int *)(p0 + 0x70) = local_res18[0];
        if (local_res18[0] == 0) {
          *__ext_puVar5 = 0;
          if (__ext_puVar5 == p1) goto LAB_180071529;
          goto LAB_18007152b;
        }
        __ext_puVar4 = *(uint16_t **)(p0 + 0x68);
        uVar3 = 0;
        *(uint32_t *)(p0 + 100) = 0;
      }
      if (*__ext_puVar4 != 0xd) {
        *__ext_puVar5 = *__ext_puVar4;
        __ext_puVar5 = __ext_puVar5 + 1;
        uVar3 = *(uint32_t *)(p0 + 100);
      }
      uVar3 = uVar3 + 1;
      *(uint32_t *)(p0 + 100) = uVar3;
      uVar1 = *__ext_puVar4;
      __ext_puVar4 = __ext_puVar4 + 1;
    } while (uVar1 != 10);
    *__ext_puVar5 = 0;
  }
LAB_18007152b:
  return p1;
}
// int __thiscall Remove(CFtpConnection * this, ushort * param_1)
// address 180071550
int param_1_925(CFtpConnection * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x71550  5906   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071554. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpDeleteFileW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall RemoveDirectoryW(CFtpConnection * this, ushort * param_1)
// address 180071570
int param_1_926(CFtpConnection * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x71570  5942   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071574. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpRemoveDirectoryW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// void __thiscall RemoveKey(CSessionMapPtrToPtr * this, void * param_1)
// address 180071588
void param_1_927(CSessionMapPtrToPtr * p0, void * p1) {
  __ext_EnterCriticalSection((LPCRITICAL_SECTION)__mk_addr_of(__ext_DAT_18014c878));
  __ext_CMapPtrToPtr_RemoveKey((CMapPtrToPtr *)__mk_addr_of(__ext__afxSessionMap),p1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(__ext_DAT_18014c868 + 0x38))(__mk_addr_of(__ext_DAT_18014c868));
  return;
}
// int __thiscall Rename(CFtpConnection * this, ushort * param_1, ushort * param_2)
// address 1800715e0
int param_2_1061(CFtpConnection * p0, uint16_t * p1, uint16_t * p2) {
  int iVar1;
  
                    /* 0x715e0  5976   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800715e4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpRenameFileW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// long __thiscall Seek(CInternetFile * this, long param_1, uint param_2)
// address 180071600
long param_2_1062(CInternetFile * p0, long p1, uint32_t p2) {
  int iVar1;
  uint32_t uVar2;
  uint32_t __ext_in_register_00000014;
  
                    /* 0x71600  6115   */
  uVar2 = 0;
  if ((*(int *)(p0 + 0x30) == 0) || (*(int64_t *)(p0 + 0x68) != 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),6);
  }
  if (p2 != 0) {
    if (p2 == 1) {
      uVar2 = 1;
    }
    else {
      if (p2 != 2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0x57);
      }
      uVar2 = 2;
    }
  }
  iVar1 = __ext_InternetSetFilePointer
                    (*(uint64_t *)(p0 + 0x28),CONCAT44(__ext_in_register_00000014,p1),0,uVar2,
                     *(uint64_t *)(p0 + 0x38));
  if (iVar1 == -1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
  }
  return iVar1;
}
// int __thiscall SendRequest(CHttpFile * this, CString * param_1, void * param_2, ulong param_3)
// address 180071690
int param_3_284(CHttpFile * p0, CString * p1, void * p2, uint32_t p3) {
  int iVar1;
  
                    /* 0x71690  6154   */
  iVar1 = __ext_SendRequest(p0,*(uint16_t **)p1,*(uint32_t *)(*(uint16_t **)p1 + -4),p2,p3)
  ;
  return iVar1;
}
// int __thiscall SendRequest(CHttpFile * this, ushort * param_1, ulong param_2, void * param_3, ulong param_4)
// address 1800716c0
int param_4_371(CHttpFile * p0, uint16_t * p1, uint32_t p2, void * p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x716c0  6155   */
  iVar1 = __ext_HttpSendRequestW(*(uint64_t *)(p0 + 0x28));
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
  }
  return iVar1;
}
// int __thiscall SendRequestEx(CHttpFile * this, ulong param_1, ulong param_2, __uint64 param_3)
// address 180071700
int param_3_285(CHttpFile * p0, uint32_t p1, uint32_t p2, uint64_t p3) {
  int iVar1;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  uint64_t local_28;
  int64_t __ext_lStack_20;
  uint64_t local_18;
  
                    /* 0x71700  6156   */
  local_18 = 0;
  __ext_uStack_40 = 0;
  local_48 = 0x38;
  local_28 = 0;
  __ext_lStack_20 = (uint64_t)p1 << 0x20;
  local_38 = 0;
  __ext_uStack_30 = 0;
  if (p3 == 1) {
    p3 = *(uint64_t *)(p0 + 0x38);
  }
  iVar1 = __ext_SendRequestEx(p0,(uint8_t *)&local_48,(uint8_t *)0x0,p2,
                        p3);
  return iVar1;
}
// int __thiscall SendRequestEx(CHttpFile * this, _INTERNET_BUFFERSW * param_1, _INTERNET_BUFFERSW * param_2, ulong param_3, __uint64 param_4)
// address 180071760
int param_4_372(CHttpFile * p0, uint8_t * p1, uint8_t * p2, uint32_t p3, uint64_t p4) {
  int iVar1;
  
                    /* 0x71760  6157   */
  iVar1 = __ext_HttpSendRequestExW(*(uint64_t *)(p0 + 0x28));
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
  }
  *(uint32_t *)(p0 + 0x30) = 0xffffffff;
  return iVar1;
}
// STUBBED: void __thiscall SetAt(CSessionMapPtrToPtr * this, void * param_1, CInternetSession * param_2)
// address 1800717b0
void param_2_1063(...) { }
// int __cdecl SetCookie(ushort * param_1, ushort * param_2, ushort * param_3)
// address 180071810
int param_3_286(uint16_t * p0, uint16_t * p1, uint16_t * p2) {
  int iVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071810. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
                    /* 0x71810  6294   */
  iVar1 = __ext_InternetSetCookieW();
  return iVar1;
}
// int __thiscall SetCurrentDirectoryW(CFtpConnection * this, ushort * param_1)
// address 180071830
int param_1_928(CFtpConnection * p0, uint16_t * p1) {
  int iVar1;
  
                    /* 0x71830  6297   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071834. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_FtpSetCurrentDirectoryW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall SetOption(CInternetConnection * this, ulong param_1, void * param_2, ulong param_3, ulong param_4)
// address 180071850
int param_4_373(CInternetConnection * p0, uint32_t p1, void * p2, uint32_t p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x71850  6442   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071854. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetSetOptionExW(*(uint64_t *)(p0 + 8));
  return iVar1;
}
// int __thiscall SetOption(CInternetFile * this, ulong param_1, void * param_2, ulong param_3, ulong param_4)
// address 180071870
int param_4_374(CInternetFile * p0, uint32_t p1, void * p2, uint32_t p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x71870  6443   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071874. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetSetOptionExW(*(uint64_t *)(p0 + 0x28));
  return iVar1;
}
// int __thiscall SetOption(CInternetSession * this, ulong param_1, void * param_2, ulong param_3, ulong param_4)
// address 180071890
int param_4_375(CInternetSession * p0, uint32_t p1, void * p2, uint32_t p3, uint32_t p4) {
  int iVar1;
  
                    /* 0x71890  6444   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071894. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_InternetSetOptionExW(*(uint64_t *)(p0 + 0x10));
  return iVar1;
}
// int __thiscall SetReadBufferSize(CInternetFile * this, uint param_1)
// address 1800718b0
int param_1_929(CInternetFile * p0, uint32_t p1) {
  void *__ext_pvVar1;
  void *__ext__Dst;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  
                    /* 0x718b0  6502   */
  iVar4 = 1;
  if ((p1 != 0xffffffff) && (p1 != *(uint32_t *)(p0 + 0x60))) {
    if (p1 < *(uint32_t *)(p0 + 100)) {
      iVar4 = 0;
    }
    else {
      if (p1 == 0) {
        __ext_free(*(void **)(p0 + 0x68));
        *(uint64_t *)(p0 + 0x68) = 0;
      }
      else {
        __ext_pvVar1 = *(void **)(p0 + 0x68);
        if (__ext_pvVar1 == (void *)0x0) {
          __ext_pvVar1 = __ext_operator_new((uint64_t)p1);
          *(void **)(p0 + 0x68) = __ext_pvVar1;
          *(uint32_t *)(p0 + 100) = p1;
        }
        else {
          uVar2 = *(uint32_t *)(p0 + 0x60) - *(int *)(p0 + 100);
          __ext__Dst = __ext_operator_new((uint64_t)p1);
          *(void **)(p0 + 0x68) = __ext__Dst;
          if ((uVar2 == 0) || (p1 < uVar2)) {
            uVar2 = 0;
            uVar3 = p1;
          }
          else {
            __ext_memcpy(__ext__Dst,(void *)((uint64_t)*(uint32_t *)(p0 + 100) + (int64_t)__ext_pvVar1),
                   (uint64_t)uVar2);
            uVar3 = 0;
          }
          *(uint32_t *)(p0 + 100) = uVar3;
          *(uint32_t *)(p0 + 0x70) = uVar2;
          __ext_free(__ext_pvVar1);
        }
      }
      *(uint32_t *)(p0 + 0x60) = p1;
    }
  }
  return iVar4;
}
// int __thiscall SetWriteBufferSize(CInternetFile * this, uint param_1)
// address 180071990
int param_1_930(CInternetFile * p0, uint32_t p1) {
  void *__ext__Src;
  void *__ext__Dst;
  
                    /* 0x71990  6616   */
  if (p1 != *(uint32_t *)(p0 + 0x50)) {
    if (p1 < *(uint32_t *)(p0 + 0x54)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (p1 == 0) {
      __ext_free(*(void **)(p0 + 0x58));
      *(uint64_t *)(p0 + 0x58) = 0;
    }
    else {
      __ext__Src = *(void **)(p0 + 0x58);
      __ext__Dst = __ext_operator_new((uint64_t)p1);
      *(void **)(p0 + 0x58) = __ext__Dst;
      if (__ext__Src == (void *)0x0) {
        *(uint32_t *)(p0 + 0x54) = 0;
      }
      else {
        if (*(uint32_t *)(p0 + 0x54) <= p1) {
          __ext_memcpy(__ext__Dst,__ext__Src,(uint64_t)*(uint32_t *)(p0 + 0x54));
        }
        __ext_free(__ext__Src);
      }
    }
    *(uint32_t *)(p0 + 0x50) = p1;
  }
  return 1;
}
// int __thiscall Unlock(CCriticalSection * this)
// address 180071a40
int self_1032(CCriticalSection * p0) {
                    /* 0x71a40  6725   */
  __ext_LeaveCriticalSection((LPCRITICAL_SECTION)(p0 + 0x10));
  return 1;
}
// void __thiscall Write(CInternetFile * this, void * param_1, uint param_2)
// address 180071a70
void param_2_1064(CInternetFile * p0, void * p1, uint32_t p2) {
  uint32_t uVar1;
  int64_t lVar2;
  uint64_t __ext__Size;
  int iVar3;
  uint64_t uVar4;
  uint32_t uVar5;
  uint32_t local_res8 [2];
  
                    /* 0x71a70  6826   */
  __ext__Size = (uint64_t)p2;
  if ((*(int *)(p0 + 0x30) == 1) || (lVar2 = *(int64_t *)(p0 + 0x28), lVar2 == 0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),6);
  }
  if (*(int64_t *)(p0 + 0x58) == 0) {
    iVar3 = __ext_InternetWriteFile(lVar2,p1,__ext__Size,local_res8);
    if (iVar3 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
    }
    if (local_res8[0] != p2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
    }
  }
  else {
    uVar1 = *(uint32_t *)(p0 + 0x54);
    uVar4 = (uint64_t)uVar1;
    uVar5 = *(uint32_t *)(p0 + 0x50);
    if (uVar5 <= uVar1 + p2) {
      iVar3 = __ext_InternetWriteFile(lVar2,*(int64_t *)(p0 + 0x58),uVar1,local_res8);
      if (iVar3 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
      }
      *(uint32_t *)(p0 + 0x54) = 0;
      uVar5 = *(uint32_t *)(p0 + 0x50);
      uVar4 = 0;
    }
    if (p2 < uVar5) {
      if ((int)uVar4 + p2 <= uVar5) {
        __ext_memcpy((void *)(uVar4 + *(int64_t *)(p0 + 0x58)),p1,__ext__Size);
        *(uint32_t *)(p0 + 0x54) = *(int *)(p0 + 0x54) + p2;
      }
    }
    else {
      iVar3 = __ext_InternetWriteFile(*(uint64_t *)(p0 + 0x28),p1,__ext__Size,local_res8);
      if (iVar3 == 0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),0);
      }
    }
  }
  return;
}
// void __thiscall WriteString(CInternetFile * this, ushort * param_1)
// address 180071ba0
void param_1_931(CInternetFile * p0, uint16_t * p1) {
  int64_t lVar1;
  
                    /* 0x71ba0  6845   */
  if (*(int *)(p0 + 0x30) == 1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowInternetException(*(uint64_t *)(p0 + 0x38),6);
  }
  if (p1 != (uint16_t *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (p1[lVar1] != 0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// int __cdecl _AfxParseURLWorker(ushort * param_1, URL_COMPONENTSW * param_2, ulong * param_3, ushort * param_4, ulong param_5)
// address 180071bec
int param_5_43(uint16_t * p0, URL_COMPONENTSW * p1, uint32_t * p2, uint16_t * p3, uint32_t p4) {
  int iVar1;
  uint8_t bVar2;
  int iVar3;
  uint32_t __ext_DVar4;
  uint64_t __ext__Var5;
  uint8_t *__ext__Memory;
  uint8_t __ext_auStack_10d8 [32];
  uint32_t local_10b8 [4];
  uint8_t local_10a8 [4176];
  uint64_t local_58;
  uint64_t __ext_uStack_48;
  
  __ext_uStack_48 = 0x180071c03;
  local_58 = __ext___security_cookie ^ (uint64_t)__ext_auStack_10d8;
  if (p1 == (URL_COMPONENTSW *)0x0) {
    return 0;
  }
  if (p0 == (uint16_t *)0x0) {
    return 0;
  }
  local_10b8[0] = 0x824;
  bVar2 = false;
  iVar3 = __ext_InternetCanonicalizeUrlW(p0,local_10a8,local_10b8,p4 & 0x3e000000);
  if (iVar3 == 0) {
    __ext_DVar4 = __ext_GetLastError();
    if (__ext_DVar4 != 0x7a) {
      return 0;
    }
    __ext__Var5 = SUB168(__ext_ZEXT816(2) * __ext_ZEXT416(local_10b8[0]),0);
    if (SUB168(__ext_ZEXT816(2) * __ext_ZEXT416(local_10b8[0]),8) != 0) {
      __ext__Var5 = 0xffffffffffffffff;
    }
    __ext__Memory = __ext_operator_new(__ext__Var5);
    bVar2 = true;
    iVar3 = __ext_InternetCanonicalizeUrlW(p0,__ext__Memory,local_10b8,p4 & 0x3e000000);
    if (iVar3 == 0) {
      __ext_free(__ext__Memory);
      return 0;
    }
  }
  else {
    __ext__Memory = local_10a8;
  }
  iVar3 = __ext_InternetCrackUrlW(__ext__Memory,0,p4 & 0xc0000000,p1);
  if (bVar2) {
    __ext_free(__ext__Memory);
  }
  if (iVar3 != 0) {
    *p3 = *(uint16_t *)(p1 + 0x24);
    iVar1 = *(int *)(p1 + 0x14);
    if (iVar1 == 1) {
      *p2 = 1;
      return iVar3;
    }
    if (iVar1 == 2) {
      *p2 = 2;
      return iVar3;
    }
    if (iVar1 == 3) {
      *p2 = 3;
      return iVar3;
    }
    if (iVar1 == 4) {
      *p2 = 0x100b;
      return iVar3;
    }
    if (iVar1 == 5) {
      *p2 = 0x1001;
      return iVar3;
    }
    if (iVar1 == 6) {
      *p2 = 0x1006;
      return iVar3;
    }
    if (iVar1 == 7) {
      *p2 = 0x1002;
      return iVar3;
    }
  }
  *p2 = 0x1000;
  return iVar3;
}
// int __cdecl _AfxQueryCStringInternetOption(void * param_1, ulong param_2, CString * param_3)
// address 180071db8
int param_3_287(void * p0, uint32_t p1, CString * p2) {
  int iVar1;
  uint32_t __ext_DVar2;
  uint16_t *__ext_puVar3;
  uint32_t __ext_in_register_00000014;
  int local_res8 [2];
  
  local_res8[0] = 0;
  if (p0 == (void *)0x0) {
LAB_180071dd9:
    iVar1 = 0;
  }
  else {
    iVar1 = __ext_InternetQueryOptionW(p0,CONCAT44(__ext_in_register_00000014,p1),0,local_res8);
    if (iVar1 == 0) {
      __ext_DVar2 = __ext_GetLastError();
      if (__ext_DVar2 != 0x7a) {
        __ext_CString_Empty(p2);
        goto LAB_180071dd9;
      }
    }
    __ext_puVar3 = __ext_CString_GetBuffer(p2,local_res8[0]);
    iVar1 = __ext_InternetQueryOptionW(p0,p1,__ext_puVar3,local_res8);
    __ext_CString_ReleaseBuffer(p2,-1);
  }
  return iVar1;
}
// undefined __thiscall CFileFind(CFileFind * this)
// address 180071e60
CFileFind * self_1033(CFileFind * p0) {
                    /* 0x71e60  374   */
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint8_t **)(p0 + 0x28) = __ext__afxPchNil;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint16_t *)(p0 + 0x30) = 0x5c;
  return p0;
}
// void __thiscall ~CFileFind(CFileFind * this)
// address 180071ea0
void self_1034(CFileFind * p0) {
                    /* 0x71ea0  880   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_Close(p0);
  __ext_CString_CString((CString *)(p0 + 0x28));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall Close(CFileFind * this)
// address 180071ef0
void self_1035(CFileFind * p0) {
                    /* 0x71ef0  1978   */
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  if (*(void **)(p0 + 0x10) != (void *)0x0) {
    __ext_free(*(void **)(p0 + 0x10));
    *(uint64_t *)(p0 + 0x10) = 0;
  }
  if (*(int64_t *)(p0 + 0x18) - 1U < 0xfffffffffffffffe) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    *(uint64_t *)(p0 + 0x18) = 0;
  }
  return;
}
// void __thiscall CloseContext(CFileFind * this)
// address 180071f60
void self_1036(CFileFind * p0) {
                    /* 0x71f60  2004   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180071f64. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_FindClose(*(void * *)(p0 + 0x18));
  return;
}
// STUBBED: int __thiscall FindFile(CFileFind * this, ushort * param_1, ulong param_2)
// address 180071f80
int param_2_1065(...) { return {}; }
// int __thiscall FindNextFileW(CFileFind * this)
// address 180072110
int self_1037(CFileFind * p0) {
  int iVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  
                    /* 0x72110  2798   */
  lVar3 = *(int64_t *)(p0 + 0x18);
  if (lVar3 == 0) {
    return 0;
  }
  __ext_pvVar2 = *(void **)(p0 + 8);
  if (__ext_pvVar2 == (void *)0x0) {
    __ext_pvVar2 = __ext_operator_new(0x250);
    lVar3 = *(int64_t *)(p0 + 0x18);
  }
  *(uint64_t *)(p0 + 8) = *(uint64_t *)(p0 + 0x10);
  *(void **)(p0 + 0x10) = __ext_pvVar2;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000180072156. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = ::FindNextFileW(lVar3,__ext_pvVar2);
  return iVar1;
}
// int __thiscall GetCreationTime(CFileFind * this, CTime * param_1)
// address 180072170
int param_1_932(CFileFind * p0, CTime * p1) {
  int64_t lVar1;
  uint64_t *__ext_puVar2;
  CTime local_res8 [32];
  
                    /* 0x72170  3089   */
  lVar1 = *(int64_t *)(p0 + 8);
  if (lVar1 != 0) {
    __ext_puVar2 = (uint64_t *)__ext_CTime_CTime(local_res8,(uint8_t *)(lVar1 + 4),-1);
    *(uint64_t *)p1 = *__ext_puVar2;
  }
  return (int)(lVar1 != 0);
}
// int __thiscall GetCreationTime(CFileFind * this, _FILETIME * param_1)
// address 1800721b0
int param_1_933(CFileFind * p0, uint8_t * p1) {
                    /* 0x721b0  3090   */
  if ((*(int64_t *)(p0 + 8) == 0) || (p1 == (uint8_t *)0x0)) {
    return 0;
  }
  *p1 = *(uint8_t *)(*(int64_t *)(p0 + 8) + 4);
  return 1;
}
// CString __thiscall GetFileName(CFileFind * this)
// address 1800721e0
void self_1038(CFileFind * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x721e0  3260   */
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  if (*(int64_t *)(p0 + 8) != 0) {
    __ext_CString_operator=(__ext_in_RDX,(uint16_t *)(*(int64_t *)(p0 + 8) + 0x2c));
  }
  return;
}
// CString __thiscall GetFilePath(CFileFind * this)
// address 180072260
void self_1039(CFileFind * p0) {
  int iVar1;
  int64_t lVar2;
  CString *__ext_pCVar3;
  int iVar4;
  CString *__ext_in_RDX;
  short sVar5;
  short sVar6;
  uint16_t local_res8 [8];
  
                    /* 0x72260  3263   */
  sVar5 = 0;
  __ext_CString_CString(__ext_in_RDX,(CString *)(p0 + 0x28));
  lVar2 = *(int64_t *)__ext_in_RDX;
  iVar1 = *(int *)(lVar2 + -8);
  iVar4 = iVar1 + -1;
  if ((iVar4 < 0) || (iVar1 <= iVar4)) {
    sVar6 = 0;
  }
  else {
    sVar6 = *(short *)(lVar2 + -2 + (int64_t)iVar1 * 2);
  }
  if (sVar6 != 0x5c) {
    if ((-1 < iVar4) && (iVar4 < iVar1)) {
      sVar5 = *(short *)(lVar2 + -2 + (int64_t)iVar1 * 2);
    }
    if (sVar5 != 0x2f) {
      local_res8[0] = *(uint16_t *)(p0 + 0x30);
      __ext_CString_ConcatInPlace(__ext_in_RDX,1,local_res8);
    }
  }
  __ext_pCVar3 = (CString *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
  __ext_CString_operator+=(__ext_in_RDX,__ext_pCVar3);
  __ext_CString_CString((CString *)local_res8);
  return;
}
// CString __thiscall GetFileTitle(CFileFind * this)
// address 180072370
void self_1040(CFileFind * p0) {
  uint16_t *__ext__Filename;
  CString *__ext_in_RDX;
  uint16_t *local_res8 [2];
  
                    /* 0x72370  3268   */
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8);
  *(uint8_t **)__ext_in_RDX = __ext__afxPchNil;
  __ext__Filename = (uint16_t *)__ext_CString_GetBuffer(__ext_in_RDX,0x104);
  __ext__wsplitpath_s(local_res8[0],(uint16_t *)0x0,0,(uint16_t *)0x0,0,__ext__Filename,0x104,(uint16_t *)0x0,0);
  __ext_CString_ReleaseBuffer(__ext_in_RDX,-1);
  __ext_CString_CString((CString *)local_res8);
  return;
}
// CString __thiscall GetFileURL(CFileFind * this)
// address 180072460
void self_1041(CFileFind * p0) {
  CString *__ext_pCVar1;
  CString *__ext_in_RDX;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  CString local_res8 [16];
  uint64_t uVar2;
  
                    /* 0x72460  3271   */
  uVar2 = 0xfffffffffffffffe;
  __ext_CString_CString(__ext_in_RDX,"file://");
  __ext_pCVar1 = (CString *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_res8,__ext_in_R8,__ext_in_R9,1,uVar2);
  __ext_CString_operator+=(__ext_in_RDX,__ext_pCVar1);
  __ext_CString_CString(local_res8);
  return;
}
// int __thiscall GetLastAccessTime(CFileFind * this, CTime * param_1)
// address 180072510
int param_1_934(CFileFind * p0, CTime * p1) {
  int64_t lVar1;
  uint64_t *__ext_puVar2;
  CTime local_res8 [32];
  
                    /* 0x72510  3420   */
  lVar1 = *(int64_t *)(p0 + 8);
  if (lVar1 != 0) {
    __ext_puVar2 = (uint64_t *)__ext_CTime_CTime(local_res8,(uint8_t *)(lVar1 + 0xc),-1);
    *(uint64_t *)p1 = *__ext_puVar2;
  }
  return (int)(lVar1 != 0);
}
// int __thiscall GetLastAccessTime(CFileFind * this, _FILETIME * param_1)
// address 180072550
int param_1_935(CFileFind * p0, uint8_t * p1) {
                    /* 0x72550  3421   */
  if ((*(int64_t *)(p0 + 8) == 0) || (p1 == (uint8_t *)0x0)) {
    return 0;
  }
  *p1 = *(uint8_t *)(*(int64_t *)(p0 + 8) + 0xc);
  return 1;
}
// int __thiscall GetLastWriteTime(CFileFind * this, CTime * param_1)
// address 180072580
int param_1_936(CFileFind * p0, CTime * p1) {
  int64_t lVar1;
  uint64_t *__ext_puVar2;
  CTime local_res8 [32];
  
                    /* 0x72580  3428   */
  lVar1 = *(int64_t *)(p0 + 8);
  if (lVar1 != 0) {
    __ext_puVar2 = (uint64_t *)__ext_CTime_CTime(local_res8,(uint8_t *)(lVar1 + 0x14),-1);
    *(uint64_t *)p1 = *__ext_puVar2;
  }
  return (int)(lVar1 != 0);
}
// int __thiscall GetLastWriteTime(CFileFind * this, _FILETIME * param_1)
// address 1800725c0
int param_1_937(CFileFind * p0, uint8_t * p1) {
                    /* 0x725c0  3429   */
  if ((*(int64_t *)(p0 + 8) == 0) || (p1 == (uint8_t *)0x0)) {
    return 0;
  }
  *p1 = *(uint8_t *)(*(int64_t *)(p0 + 8) + 0x14);
  return 1;
}
// ulong __thiscall GetLength(CFileFind * this)
// address 1800725f0
uint32_t self_1042(CFileFind * p0) {
                    /* 0x725f0  3441   */
  if (*(int64_t *)(p0 + 8) == 0) {
    return 0;
  }
  return *(uint32_t *)(*(int64_t *)(p0 + 8) + 0x20);
}
// CString __thiscall GetRoot(CFileFind * this)
// address 180072610
void self_1043(CFileFind * p0) {
  CString *__ext_in_RDX;
  
                    /* 0x72610  3726  
                       0x72610  4009   */
  __ext_CString_CString(__ext_in_RDX,(CString *)(p0 + 0x28));
  return;
}
// int __thiscall IsDirectory(CFileFind * this)
// address 180072640
int self_1044(CFileFind * p0) {
  int iVar1;
  
                    /* 0x72640  4335   */
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x10);
  return iVar1;
}
// int __thiscall IsDots(CFileFind * this)
// address 180072660
int self_1045(CFileFind * p0) {
  int64_t lVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x72660  4348   */
  iVar3 = 0;
  if (*(int64_t *)(p0 + 8) != 0) {
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0x10);
    if (((iVar2 != 0) && (lVar1 = *(int64_t *)(p0 + 8), *(short *)(lVar1 + 0x2c) == 0x2e)) &&
       ((*(short *)(lVar1 + 0x2e) == 0 ||
        ((*(short *)(lVar1 + 0x2e) == 0x2e && (*(short *)(lVar1 + 0x30) == 0)))))) {
      iVar3 = 1;
    }
  }
  return iVar3;
}
// int __thiscall MatchesMask(CFileFind * this, ulong param_1)
// address 1800726d0
int param_1_938(CFileFind * p0, uint32_t p1) {
  uint32_t uVar1;
  
                    /* 0x726d0  4534   */
  uVar1 = 0;
  if (*(uint32_t **)(p0 + 8) != (uint32_t *)0x0) {
    uVar1 = (uint32_t)((**(uint32_t **)(p0 + 8) & p1) != 0);
  }
  return uVar1;
}
// STUBBED: CWinThread * __cdecl AfxBeginThread(CRuntimeClass * param_1, int param_2, uint param_3, ulong param_4, _SECURITY_ATTRIBUTES * param_5)
// address 1800726f0
CWinThread * param_5_44(...) { return {}; }
// void __thiscall DispatchThreadMessage(CWinThread * this, tagMSG * param_1)
// address 1800727b0
void param_1_939(CWinThread * p0, tagMSG * p1) {
  uint32_t uVar1;
  int64_t lVar2;
  AFX_MSGMAP_ENTRY *__ext_pAVar3;
  
                    /* 0x727b0  2489   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (lVar2 == 0) {
      return;
    }
    uVar1 = p1->message;
    __ext_pAVar3 = *(AFX_MSGMAP_ENTRY **)(lVar2 + 8);
    if (uVar1 < 0xc000) {
      __ext_pAVar3 = __ext_AfxFindMessageEntry(__ext_pAVar3,uVar1,0,0);
      if (__ext_pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
LAB_180072864:
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1->wParam,p1->lParam);
        return;
      }
    }
    else {
      while (__ext_pAVar3 = __ext_AfxFindMessageEntry(__ext_pAVar3,0xc000,0,0), __ext_pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        if (**(uint32_t **)(__ext_pAVar3 + 0x10) == uVar1) goto LAB_180072864;
        __ext_pAVar3 = __ext_pAVar3 + 0x20;
      }
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  } while( true );
}
// int __thiscall DispatchThreadMessageEx(CWinThread * this, tagMSG * param_1)
// address 1800727c0
int param_1_940(CWinThread * p0, tagMSG * p1) {
  uint32_t uVar1;
  int64_t lVar2;
  AFX_MSGMAP_ENTRY *__ext_pAVar3;
  
                    /* 0x727c0  2490   */
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  do {
    if (lVar2 == 0) {
      return 0;
    }
    uVar1 = p1->message;
    __ext_pAVar3 = *(AFX_MSGMAP_ENTRY **)(lVar2 + 8);
    if (uVar1 < 0xc000) {
      __ext_pAVar3 = __ext_AfxFindMessageEntry(__ext_pAVar3,uVar1,0,0);
      if (__ext_pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
LAB_180072864:
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1->wParam,p1->lParam);
        return 1;
      }
    }
    else {
      while (__ext_pAVar3 = __ext_AfxFindMessageEntry(__ext_pAVar3,0xc000,0,0), __ext_pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
        if (**(uint32_t **)(__ext_pAVar3 + 0x10) == uVar1) goto LAB_180072864;
        __ext_pAVar3 = __ext_pAVar3 + 0x20;
      }
    }
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  } while( true );
}
// ulong __thiscall GetBookmarkPersistence(CDatabase * this)
// address 180072890
uint32_t self_1046(CDatabase * p0) {
                    /* 0x72890  2753  
                       0x72890  2967   */
  return *(uint32_t *)(p0 + 0x78);
}
// int __cdecl IsButtonUp(tagMSG * param_1)
// address 1800728a0
int param_1_941(tagMSG * p0) {
                    /* 0x728a0  4324   */
  return (int)(p0->message == 0x202);
}
// int __cdecl IsEnterKey(tagMSG * param_1)
// address 1800728c0
int param_1_942(tagMSG * p0) {
                    /* 0x728c0  4354   */
  if ((p0->message == 0x100) && (p0->wParam == 0xd)) {
    return 1;
  }
  return 0;
}
// int __cdecl IsHelpKey(tagMSG * param_1)
// address 1800728f0
int param_1_943(tagMSG * p0) {
  int16_t __ext_SVar1;
  int iVar2;
  
                    /* 0x728f0  4366   */
  iVar2 = 0;
  if (((p0->message == 0x100) && (p0->wParam == 0x70)) &&
     ((p0->lParam & 0x40000000) == 0)) {
    __ext_SVar1 = __ext_GetKeyState(0x10);
    if (-1 < __ext_SVar1) {
      __ext_SVar1 = __ext_GetKeyState(0x11);
      if (-1 < __ext_SVar1) {
        __ext_SVar1 = __ext_GetKeyState(0x12);
        if (-1 < __ext_SVar1) {
          iVar2 = 1;
        }
      }
    }
  }
  return iVar2;
}
// __int64 __thiscall ProcessWndProcException(CWinThread * this, CException * param_1, tagMSG * param_2)
// address 180072970
int64_t param_2_1073(CWinThread * p0, CException * p1, tagMSG * p2) {
  int64_t __ext__Var1;
  
                    /* 0x72970  5725   */
  if (p2->message == 1) {
    __ext__Var1 = -1;
  }
  else {
    if (p2->message == 0xf) {
      __ext_ValidateRect(p2->hwnd,(RECT *)0x0);
    }
    __ext__Var1 = 0;
  }
  return __ext__Var1;
}
// ulong __thiscall ResumeThread(CWinThread * this)
// address 1800729b0
uint32_t self_1047(CWinThread * p0) {
  uint32_t __ext_DVar1;
  
                    /* 0x729b0  6019   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800729b4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_DVar1 = ::ResumeThread(*(void * *)(p0 + 0x58));
  return __ext_DVar1;
}
// int __thiscall SetThreadPriority(CWinThread * this, int param_1)
// address 1800729d0
int param_1_944(CWinThread * p0, int p1) {
  uint8_t __ext_BVar1;
  
                    /* 0x729d0  6580   */
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800729d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_BVar1 = ::SetThreadPriority(*(void * *)(p0 + 0x58),p1);
  return __ext_BVar1;
}
// undefined __thiscall _AFX_WIN_STATE(_AFX_WIN_STATE * this)
// address 1800729f0
uint8_t * self_1048(uint8_t * p0) {
                    /* 0x729f0  277   */
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~_AFX_WIN_STATE(_AFX_WIN_STATE * this)
// address 180072a10
void self_1049(uint8_t * p0) {
                    /* 0x72a10  806   */
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AfxDeleteObject((void **)(p0 + 8));
  return;
}
// void * __thiscall `vector_deleting_destructor'(CWinApp * this, uint param_1)
// address 180072a30
void * param_1_945(CWinApp * p0, uint32_t p1) {
  ~CWinApp(p0);
  if ((p1 & 1) != 0) {
    __ext_free(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(_AFX_WIN_STATE * this, uint param_1)
// address 180072a70
void * param_1_946(uint8_t * p0, uint32_t p1) {
  ~__ext__AFX_WIN_STATE(p0);
  if (((p1 & 1) != 0) && (p0 != (uint8_t *)0x0)) {
    __ext_LocalFree(p0);
  }
  return p0;
}
// void __thiscall DevModeChange(CWinApp * this, ushort * param_1)
// address 180072ac0
void param_1_947(CWinApp * p0, uint16_t * p1) {
  short sVar1;
  short sVar2;
  uint8_t __ext_BVar3;
  int32_t __ext_LVar4;
  void * __ext_pvVar5;
  HGLOBAL __ext_hMem;
  PDEVMODEW __ext_pDevModeOutput;
  short *__ext_psVar6;
  int64_t lVar7;
  void * local_res8;
  
                    /* 0x72ac0  2478   */
  if ((*(HGLOBAL *)(p0 + 0x128) != (HGLOBAL)0x0) && (p1 != (uint16_t *)0x0)) {
    __ext_pvVar5 = __ext_GlobalLock(*(HGLOBAL *)(p0 + 0x128));
    if (__ext_pvVar5 == (void *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      AfxThrowInvalidArgException();
    }
    __ext_psVar6 = (short *)((int64_t)__ext_pvVar5 + (uint64_t)*(uint16_t *)((int64_t)__ext_pvVar5 + 2) * 2);
    lVar7 = (int64_t)p1 - (int64_t)__ext_psVar6;
    do {
      sVar1 = *__ext_psVar6;
      sVar2 = *(short *)((int64_t)__ext_psVar6 + lVar7);
      if (sVar1 != sVar2) break;
      __ext_psVar6 = __ext_psVar6 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      __ext_BVar3 = __ext_OpenPrinterW((uint16_t *)p1,&local_res8,(LPPRINTER_DEFAULTSW)0x0);
      if (__ext_BVar3 != 0) {
        if (*(void **)(p0 + 0x120) != (void *)0x0) {
          __ext_AfxGlobalFree(*(void **)(p0 + 0x120));
        }
        __ext_LVar4 = __ext_DocumentPropertiesW((void *)0x0,local_res8,(uint16_t *)p1,(PDEVMODEW)0x0,
                                    (PDEVMODEW)0x0,0);
        __ext_hMem = __ext_GlobalAlloc(0x42,(int64_t)__ext_LVar4);
        *(HGLOBAL *)(p0 + 0x120) = __ext_hMem;
        if (__ext_hMem != (HGLOBAL)0x0) {
          __ext_pDevModeOutput = __ext_GlobalLock(__ext_hMem);
          __ext_LVar4 = __ext_DocumentPropertiesW((void *)0x0,local_res8,(uint16_t *)p1,__ext_pDevModeOutput,
                                      (PDEVMODEW)0x0,2);
          if (__ext_LVar4 != 1) {
            __ext_AfxGlobalFree(*(void **)(p0 + 0x120));
            *(uint64_t *)(p0 + 0x120) = 0;
          }
          __ext_ClosePrinter(local_res8);
        }
      }
    }
  }
  return;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CWinApp * this)
// address 180072c20
AFX_MSGMAP * self_1050(CWinApp * p0) {
                    /* 0x72c20  3534   */
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// void __thiscall ParseParam(CCommandLineInfo * this, char * param_1, int param_2, int param_3)
// address 180072c30
void param_3_288(CCommandLineInfo * p0, char * p1, int p2, int p3) {
                    /* 0x72c30  5636   */
  if (p2 == 0) {
    __ext_ParseParamNotFlag(p0,p1);
  }
  else {
    __ext_ParseParamFlag(p0,p1);
  }
  __ext_ParseLast(p0,p3);
  return;
}
// void __thiscall ParseParamFlag(CCommandLineInfo * this, char * param_1)
// address 180072c70
void param_1_948(CCommandLineInfo * p0, char * p1) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint32_t uVar3;
  
                    /* 0x72c70  5638   */
  uVar3 = (uint8_t)*p1 - 0x70;
  if ((uVar3 == 0) && (uVar3 = (uint8_t)p1[1] - 0x74, uVar3 == 0)) {
    uVar3 = (uint32_t)(uint8_t)p1[2];
  }
  if (uVar3 == 0) {
    *(uint32_t *)(p0 + 0x14) = 3;
  }
  else {
    uVar3 = (uint8_t)*p1 - 0x70;
    if (uVar3 == 0) {
      uVar3 = (uint32_t)(uint8_t)p1[1];
    }
    if (uVar3 == 0) {
      *(uint32_t *)(p0 + 0x14) = 2;
    }
    else {
      iVar1 = __ext_CompareStringA(0x409,1,p1,-1,"Unregister",-1);
      if ((iVar1 != 2) && (iVar1 = __ext_CompareStringA(0x409,1,p1,-1,"Unregserver",-1), iVar1 != 2))
      {
        iVar1 = __ext_strcmp(p1,"dde");
        if (iVar1 == 0) {
          __ext_pAVar2 = AfxGetModuleState();
          *(uint32_t *)(__ext_pAVar2 + 100) = 0;
          *(uint32_t *)(p0 + 0x14) = 4;
          return;
        }
        iVar1 = __ext_CompareStringA(0x409,1,p1,-1,"Embedding",-1);
        if (iVar1 == 2) {
          __ext_pAVar2 = AfxGetModuleState();
          *(uint32_t *)(__ext_pAVar2 + 100) = 0;
          *(uint32_t *)(p0 + 0xc) = 1;
        }
        else {
          iVar1 = __ext_CompareStringA(0x409,1,p1,-1,"Automation",-1);
          if (iVar1 != 2) {
            return;
          }
          __ext_pAVar2 = AfxGetModuleState();
          *(uint32_t *)(__ext_pAVar2 + 100) = 0;
          *(uint32_t *)(p0 + 0x10) = 1;
        }
        *(uint32_t *)(p0 + 8) = 0;
        return;
      }
      *(uint32_t *)(p0 + 0x14) = 5;
    }
  }
  return;
}
// void __thiscall ParseParamNotFlag(CCommandLineInfo * this, char * param_1)
// address 180072e20
void param_1_949(CCommandLineInfo * p0, char * p1) {
  CString *__ext_this_00;
  
                    /* 0x72e20  5639   */
  if (*(int *)(*(int64_t *)(p0 + 0x18) + -8) == 0) {
    __ext_this_00 = (CString *)(p0 + 0x18);
  }
  else {
    if (*(int *)(p0 + 0x14) != 3) {
      return;
    }
    if (*(int *)(*(int64_t *)(p0 + 0x20) + -8) == 0) {
      __ext_this_00 = (CString *)(p0 + 0x20);
    }
    else if (*(int *)(*(int64_t *)(p0 + 0x28) + -8) == 0) {
      __ext_this_00 = (CString *)(p0 + 0x28);
    }
    else {
      __ext_this_00 = (CString *)(p0 + 0x30);
      if (*(int *)(*(int64_t *)__ext_this_00 + -8) != 0) {
        return;
      }
    }
  }
  __ext_CString_operator=(__ext_this_00,p1);
  return;
}
// __int64 __thiscall ProcessWndProcException(CWinApp * this, CException * param_1, tagMSG * param_2)
// address 180072e80
int64_t param_2_1074(CWinApp * p0, CException * p1, tagMSG * p2) {
  int iVar1;
  int64_t __ext__Var2;
  uint64_t uVar3;
  uint64_t uVar4;
  int iVar5;
  uint8_t bVar6;
  
                    /* 0x72e80  5724   */
  if ((p1 == (CException *)0x0) || (p2 == (tagMSG *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  if ((p2->message == 1) || (p2->message == 0xf)) {
    __ext__Var2 = __ext_CWinThread_ProcessWndProcException((CWinThread *)p0,p1,p2);
    return __ext__Var2;
  }
  iVar5 = 0xf108;
  bVar6 = p2->message == 0x111;
  if (bVar6) {
    iVar5 = 0xf109 - (uint32_t)(p2->lParam != 0);
  }
  uVar4 = (uint64_t)bVar6;
  iVar1 = __ext_CObject_IsKindOf((CObject *)p1,
                            (CRuntimeClass *)__mk_addr_of(__ext_CMemoryException_classCMemoryException));
  if (iVar1 == 0) {
    iVar1 = __ext_CObject_IsKindOf((CObject *)p1,
                              (CRuntimeClass *)__mk_addr_of(__ext_CUserException_classCUserException));
    if (iVar1 != 0) {
      return uVar4;
    }
    uVar3 = 0x10;
  }
  else {
    uVar3 = 0x1030;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar3,iVar5);
  return uVar4;
}
// void __thiscall WinHelpW(CWinApp * this, __uint64 param_1, uint param_2)
// address 180072f60
void param_2_1075(CWinApp * p0, uint64_t p1, uint32_t p2) {
  CWnd *__ext_pCVar1;
  
                    /* 0x72f60  6813   */
  __ext_pCVar1 = AfxGetMainWnd();
  if (__ext_pCVar1 == (CWnd *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  *(uint32_t *)(p0 + 0x100) = 0;
  __ext_PostMessageW(*(void * *)(__ext_pCVar1 + 0x40),0x36a,0,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)__ext_pCVar1 + 0xe8))(__ext_pCVar1,p1,p2);
  return;
}
// CString * __thiscall operator[](CRecentFileList * this, int param_1)
// address 180072ff0
CString * param_1_950(CRecentFileList * p0, int p1) {
                    /* 0x72ff0  1228   */
  return (CString *)(*(int64_t *)(p0 + 0x10) + (int64_t)p1 * 8);
}
// void __thiscall CloseAllDocuments(CWinApp * this, int param_1)
// address 180073010
void param_1_951(CWinApp * p0, int p1) {
                    /* 0x73010  2003   */
  if (*(int64_t *)(p0 + 0xf8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}