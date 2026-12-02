#include "recovered.h"
// original compilation unit: _misc06.cpp
// long __thiscall TabletRemoved(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, long param_2)
// address 1400487c0
long param_2_155(uint8_t * p0, IRealTimeStylus * p1, long p2) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall TabletAdded(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, IInkTablet * param_2)
// address 1400487f0
long param_2_156(uint8_t * p0, IRealTimeStylus * p1, IInkTablet * p2) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall CustomStylusDataAdded(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, _GUID * param_2, ulong param_3, uchar * param_4)
// address 140048820
long param_4_44(uint8_t * p0, IRealTimeStylus * p1, uint8_t * p2, uint32_t p3, uchar * p4) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall StylusButtonUp(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, _GUID * param_3, tagPOINT * param_4)
// address 140048860
long param_4_45(uint8_t * p0, IRealTimeStylus * p1, uint32_t p2, uint8_t * p3, tagPOINT * p4) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall StylusButtonDown(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, _GUID * param_3, tagPOINT * param_4)
// address 1400488a0
long param_4_46(uint8_t * p0, IRealTimeStylus * p1, uint32_t p2, uint8_t * p3, tagPOINT * p4) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall RealTimeStylusDisabled(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, ulong * param_3)
// address 1400488e0
long param_3_94(uint8_t * p0, IRealTimeStylus * p1, uint32_t p2, uint32_t * p3) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __thiscall RealTimeStylusEnabled(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, ulong * param_3)
// address 140048910
long param_3_95(uint8_t * p0, IRealTimeStylus * p1, uint32_t p2, uint32_t * p3) {
  long lVar1;
  
  lVar1 = 0;
  if (*(int64_t *)(p0 + 0x50) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// long __cdecl _Delegate(void * param_1, _GUID * param_2, void * * param_3, __uint64 param_4)
// address 140048940
long param_4_47(void * p0, uint8_t * p1, void ** p2, uint64_t p3) {
  long lVar1;
  
  lVar1 = -0x7fffbffe;
  if (*(int64_t *)((int64_t)p0 + p3) != 0) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return lVar1;
}
// void __thiscall ~HString(HString * this)
// address 14004896c
void self_341(HString * p0) {
  WindowsDeleteString(*(uint64_t *)p0);
  *(uint64_t *)p0 = 0;
  return;
}
// long __cdecl ReportFailure_CaughtException(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7, SupportedExceptions param_8)
// address 140048998
long param_8_7(void * p0, uint32_t p1, char * p2, char * p3, char * p4, void * p5, FailureType p6, SupportedExceptions p7) {
  uint32_t uVar1;
  uint32_t uVar2;
  int64_t lVar3;
  ReportFailureOptions __ext_RVar4;
  uint8_t __ext_auStackY_1088 [32];
  char local_1038 [16];
  uint16_t local_1028 [2048];
  uint64_t local_28;
  uint64_t local_20;
  
  local_20 = 0x1400489b0;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_1088;
  local_1028[0] = 0;
  local_1038[0] = '\0';
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (local_1028[lVar3] != 0);
  uVar1 = 0;
  if (__ext_g_pfnResultFromCaughtExceptionInternal != 0) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_1028 + lVar3,0x800 - lVar3,local_1038);
  }
  uVar2 = uVar1 >> 0x1f;
  if (-1 < (int)uVar1) {
    uVar1 = 0x8007023e;
  }
  __ext_RVar4 = 1;
  if (local_1038[0] != '\0') {
    __ext_RVar4 = 5;
  }
  __ext_ReportFailure(p0,p1,"shell\\osshell\\accesory\\mspaint\\paintapp\\pbrush.cpp",
                (char *)0x0,(char *)0x0,p5,(uVar2 ^ 1) * 2 + 1,uVar1,local_1028,__ext_RVar4);
  return uVar1;
}
// long __cdecl Return_CaughtException(void * param_1, uint param_2, char * param_3)
// address 140048ab8
long param_3_96(void * p0, uint32_t p1, char * p2) {
  long lVar1;
  char *__ext_in_R9;
  void *__ext_unaff_retaddr;
  char *__ext_in_stack_ffffffffffffffd8;
  FailureType __ext_in_stack_ffffffffffffffe8;
  SupportedExceptions __ext_in_stack_fffffffffffffff0;
  
  lVar1 = __ext_ReportFailure_CaughtException
                    (p0,p1,p2,__ext_in_R9,__ext_in_stack_ffffffffffffffd8,__ext_unaff_retaddr,
                     __ext_in_stack_ffffffffffffffe8,__ext_in_stack_fffffffffffffff0);
  return lVar1;
}
// void __cdecl Throw_Hr(void * param_1, uint param_2, char * param_3, long param_4)
// address 140048ad8
void param_4_48(void * p0, uint32_t p1, char * p2, long p3) {
  void *__ext_unaff_retaddr;
  
  __ext_ReportFailure_Hr(p0,0x5a1,"shell\\osshell\\accesory\\mspaint\\paintapp\\pbrush.cpp",
                   (char *)0x0,(char *)0x0,__ext_unaff_retaddr,0,p3);
  return;
}
// ULONG __fastcall McGenEventUnregister_EventUnregister(void)
// address 140048b48
uint32_t McGenEventUnregister_EventUnregister(void) {
  uint32_t __ext_UVar1;
  
  if (__ext_Microsoft_Windows_MSPaint_Context == 0) {
    __ext_UVar1 = 0;
  }
  else {
    __ext_UVar1 = EventUnregister(__ext_Microsoft_Windows_MSPaint_Context);
    __ext_Microsoft_Windows_MSPaint_Context = 0;
  }
  return __ext_UVar1;
}
// undefined __fastcall McGenControlCallbackV2(undefined8 param_1, int param_2, undefined1 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, longlong param_7)
// address 140048b80
void param_7_7(uint64_t p0, int p1, uint8_t p2, uint64_t p3, uint64_t p4, uint64_t p5, int64_t p6) {
  uint32_t *__ext_puVar1;
  uint64_t uVar2;
  uint8_t bVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  
  if (p6 != 0) {
    if (p1 == 0) {
      *(uint32_t *)(p6 + 0x24) = 0;
      *(uint8_t *)(p6 + 0x28) = 0;
      *(uint64_t *)(p6 + 0x10) = 0;
      *(uint64_t *)(p6 + 0x18) = 0;
      if (*(short *)(p6 + 0x2a) != 0) {
        iVar4 = *(uint16_t *)(p6 + 0x2a) - 1;
        __ext_memset(*(void **)(p6 + 0x30),0,
               (int64_t)(((int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5) + 1) << 2);
      }
    }
    else if (p1 == 1) {
      *(uint8_t *)(p6 + 0x28) = p2;
      uVar6 = 0;
      *(uint64_t *)(p6 + 0x18) = p4;
      *(uint64_t *)(p6 + 0x10) = p3;
      *(uint32_t *)(p6 + 0x24) = 1;
      if (*(short *)(p6 + 0x2a) != 0) {
        do {
          if (((*(uint8_t *)(p6 + 0x28) <
                *(uint8_t *)((uint64_t)uVar6 + *(int64_t *)(p6 + 0x40))) &&
              (*(uint8_t *)(p6 + 0x28) != 0)) ||
             ((uVar2 = *(uint64_t *)(*(int64_t *)(p6 + 0x38) + (uint64_t)uVar6 * 8),
              uVar2 != 0 &&
              (((*(uint64_t *)(p6 + 0x10) & uVar2) == 0 ||
               ((*(uint64_t *)(p6 + 0x18) & uVar2) != *(uint64_t *)(p6 + 0x18))))))) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          uVar5 = 1 << ((uint8_t)uVar6 & 0x1f);
          __ext_puVar1 = (uint32_t *)(*(int64_t *)(p6 + 0x30) + (uint64_t)(uVar6 >> 5) * 4);
          if (bVar3) {
            uVar5 = uVar5 | *__ext_puVar1;
          }
          else {
            uVar5 = ~uVar5 & *__ext_puVar1;
          }
          *__ext_puVar1 = uVar5;
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint16_t *)(p6 + 0x2a));
        return;
      }
    }
  }
  return;
}
// undefined __fastcall McGenEventRegister_EventRegister(void)
// address 140048c8c
void McGenEventRegister_EventRegister(void) {
  if (__ext_Microsoft_Windows_MSPaint_Context == 0) {
    EventRegister((LPCGUID)(uintptr_t)__mk_addr_of(__ext_Microsoft_Windows_MSPaint),__ext_McGenControlCallbackV2,
                  __mk_addr_of(__ext_Microsoft_Windows_MSPaint_Context),(PREGHANDLE)(uintptr_t)__mk_addr_of(__ext_Microsoft_Windows_MSPaint_Context))
    ;
  }
  return;
}
// void __thiscall ~CFont(CFont * this)
// address 140048cf4
void self_342(CFont * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CFont * this, uint param_1)
// address 140048d10
void * param_1_332(CFont * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// noreturn void __cdecl _Throw_Hr(void * param_1, uint param_2, char * param_3, long param_4)
// address 140048d58
void param_4_49(void * p0, uint32_t p1, char * p2, long p3) {
  void *__ext_unaff_retaddr;
  
  __ext_ReportFailure_Hr(p0,p1,"shell\\osshell\\accesory\\mspaint\\paintapp\\pbrush.cpp",
                   (char *)0x0,(char *)0x0,__ext_unaff_retaddr,0,p3);
  return;
}
// void __cdecl _FailFast_Hr(void * param_1, uint param_2, char * param_3, long param_4)
// address 140048d94
void param_4_50(void * p0, uint32_t p1, char * p2, long p3) {
  void *__ext_unaff_retaddr;
  
  __ext_ReportFailure_Hr(p0,0x10e4,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                   (char *)0x0,(char *)0x0,__ext_unaff_retaddr,3,p3);
  return;
}
// AFX_INTERFACEMAP * __cdecl _GetBaseInterfaceMap(void)
// address 140048de0
AFX_INTERFACEMAP * CApplication_GetBaseInterfaceMap(void) {
  return (AFX_INTERFACEMAP *)__ext_interfaceMap_exref;
}
// AFX_INTERFACEMAP * __thiscall GetInterfaceMap(C_PrintDialogEx * this)
// address 140048df0
AFX_INTERFACEMAP * self_343(C_PrintDialogEx * p0) {
  return (AFX_INTERFACEMAP *)__mk_addr_of(__ext_interfaceMap);
}
// void * __thiscall `vector_deleting_destructor'(C_PrintDialogEx * this, uint param_1)
// address 140048e00
void * param_1_333(C_PrintDialogEx * p0, uint32_t p1) {
  __ext_CDialog_CDialog((CDialog *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// __int64 __thiscall DoModal(C_PrintDialogEx * this)
// address 140048e50
int64_t self_344(C_PrintDialogEx * p0) {
  int64_t lVar1;
  uint64_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint8_t *__ext_pHVar5;
  void * __ext_hModule;
  FARPROC __ext_pFVar6;
  uint8_t *__ext_p_Var7;
  int64_t __ext__Var8;
  uint32_t *__ext_puVar9;
  uint8_t bVar10;
  uint32_t local_res8;
  uint32_t local_resc;
  
  __ext_pHVar5 = __ext_CDialog_PreModal((CDialog *)p0);
  *(uint8_t **)(*(int64_t *)(p0 + 0xc0) + 8) = __ext_pHVar5;
  AfxUnhookWindowCreate();
  lVar1 = *(int64_t *)(p0 + 0xc0);
  *(uint64_t *)(p0 + 0x150) = *(uint64_t *)(lVar1 + 8);
  *(uint64_t *)(p0 + 0x158) = *(uint64_t *)(lVar1 + 0x10);
  *(uint64_t *)(p0 + 0x160) = *(uint64_t *)(lVar1 + 0x18);
  *(uint64_t *)(p0 + 0x168) = *(uint64_t *)(lVar1 + 0x20);
  *(uint32_t *)(p0 + 400) = (uint32_t)*(uint16_t *)(lVar1 + 0x30);
  *(uint32_t *)(p0 + 0x194) = (uint32_t)*(uint16_t *)(lVar1 + 0x32);
  uVar2 = *(uint64_t *)(lVar1 + 0x38);
  *(uint32_t *)(p0 + 0x1c8) = 0xffffffff;
  bVar10 = ((uint8_t)p0[0x170] & 8) == 0;
  *(uint64_t *)(p0 + 0x1a0) = uVar2;
  *(uint32_t *)(p0 + 0x198) = (uint32_t)*(uint16_t *)(lVar1 + 0x34);
  *(C_PrintDialogEx **)(p0 + 0x1b0) = p0 + 0x140;
  if (bVar10) {
    local_res8 = (uint32_t)*(uint16_t *)(lVar1 + 0x2c);
    __ext_puVar9 = &local_res8;
    local_resc = (uint32_t)*(uint16_t *)(lVar1 + 0x2e);
  }
  else {
    __ext_puVar9 = (uint32_t *)0x0;
  }
  uVar3 = (uint32_t)bVar10;
  *(uint32_t **)(p0 + 0x188) = __ext_puVar9;
  *(uint32_t *)(p0 + 0x17c) = uVar3;
  *(uint32_t *)(p0 + 0x180) = uVar3;
  __ext_hModule = GetModuleHandleA("COMDLG32.DLL");
  __ext_pFVar6 = GetProcAddress(__ext_hModule,"PrintDlgExW");
  iVar4 = -0x7fffbfff;
  if (__ext_pFVar6 != (FARPROC)0x0) {
    __ext_p_Var7 = AfxGetThreadState();
    *(C_PrintDialogEx **)(__ext_p_Var7 + 0x30) = p0;
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + 0x148);
    *(uint64_t *)(__ext_p_Var7 + 0x30) = 0;
  }
  __ext_CDialog_PostModal((CDialog *)p0);
  if (((uint8_t)p0[0x170] & 8) == 0) {
    *(uint16_t *)(*(int64_t *)(p0 + 0xc0) + 0x2e) =
         *(uint16_t *)(*(int64_t *)(p0 + 0x188) + 4);
    *(uint16_t *)(*(int64_t *)(p0 + 0xc0) + 0x2c) = **(uint16_t **)(p0 + 0x188);
    *(uint16_t *)(*(int64_t *)(p0 + 0xc0) + 0x30) = *(uint16_t *)(p0 + 400);
    *(uint16_t *)(*(int64_t *)(p0 + 0xc0) + 0x32) = *(uint16_t *)(p0 + 0x194);
  }
  *(uint64_t *)(*(int64_t *)(p0 + 0xc0) + 0x10) = *(uint64_t *)(p0 + 0x158);
  *(uint64_t *)(*(int64_t *)(p0 + 0xc0) + 0x18) = *(uint64_t *)(p0 + 0x160);
  *(uint64_t *)(*(int64_t *)(p0 + 0xc0) + 0x20) = *(uint64_t *)(p0 + 0x168);
  *(uint16_t *)(*(int64_t *)(p0 + 0xc0) + 0x34) = *(uint16_t *)(p0 + 0x198);
  __ext__Var8 = 2;
  if ((-1 < iVar4) && (*(int *)(p0 + 0x1cc) == 1)) {
    __ext__Var8 = 1;
  }
  return __ext__Var8;
}
// ulong __thiscall AddRef(XPrintDialogCallback * this)
// address 140049080
uint32_t self_345(XPrintDialogCallback * p0) {
  uint32_t uVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140049087. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_CCmdTarget_ExternalAddRef((CCmdTarget *)(p0 + -0x140));
  return uVar1;
}
// ulong __thiscall Release(XPrintDialogCallback * this)
// address 1400490a0
uint32_t self_346(XPrintDialogCallback * p0) {
  uint32_t uVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400490a7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_CCmdTarget_ExternalRelease((CCmdTarget *)(p0 + -0x140));
  return uVar1;
}
// long __thiscall QueryInterface(XPrintDialogCallback * this, _GUID * param_1, void * * param_2)
// address 1400490c0
long param_2_157(XPrintDialogCallback * p0, uint8_t * p1, void ** p2) {
  uint32_t uVar1;
  
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400490c7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = __ext_CCmdTarget_ExternalQueryInterface((CCmdTarget *)(p0 + -0x140),p1,p2);
  return uVar1;
}
// long __thiscall InitDone(XPrintDialogCallback * this)
// address 1400490e0
long self_347(XPrintDialogCallback * p0) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x108));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x140);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall SelectionChange(XPrintDialogCallback * this)
// address 140049130
long self_348(XPrintDialogCallback * p0) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x108));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0 + -0x140);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall HandleMessage(XPrintDialogCallback * this, HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4, __int64 * param_5)
// address 140049180
long param_5_8(XPrintDialogCallback * p0, uint8_t * p1, uint32_t p2, uint64_t p3, int64_t p4, int64_t * p5) {
  long lVar1;
  uint64_t local_18;
  int64_t local_10;
  
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2
            ((AFX_MAINTAIN_STATE2 *)&local_18,*(AFX_MODULE_STATE **)(p0 + -0x108));
  lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p0 + -0x140,p1,p2,p3,p4,p5);
  *(uint64_t *)(local_10 + 8) = local_18;
  return lVar1;
}
// long __thiscall OnHandleMessage(C_PrintDialogEx * this, HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4, __int64 * param_5)
// address 140049220
long param_5_9(C_PrintDialogEx * p0, uint8_t * p1, uint32_t p2, uint64_t p3, int64_t p4, int64_t * p5) {
  uint8_t *__ext_p_Var1;
  int64_t __ext__Var2;
  
  __ext_p_Var1 = AfxGetThreadState();
  if (*(CWnd **)(__ext_p_Var1 + 0x30) != (CWnd *)0x0) {
    __ext_CWnd_SubclassWindow(*(CWnd **)(__ext_p_Var1 + 0x30),p1);
    *(uint64_t *)(__ext_p_Var1 + 0x30) = 0;
  }
  if (p2 == 0x110) {
    __ext__Var2 = AfxDlgProc(p1,0x110,p3,p4);
    *p5 = __ext__Var2;
  }
  return 1;
}
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 1400492c0
CRuntimeClass * C_PrintDialogEx_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCPrintDialog_exref;
}
// CRuntimeClass * __thiscall GetRuntimeClass(C_PrintDialogEx * this)
// address 1400492d0
CRuntimeClass * self_349(C_PrintDialogEx * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classC_PrintDialogEx);
}
// CObject * __cdecl CreateObject(void)
// address 1400492e0
CObject * CPBView_CreateObject(void) {
  CView *self;
  
  self = __ext_operator_new(0xd8);
  if (self == (CView *)0x0) {
    self = (CView *)0x0;
  }
  else {
    __ext_CView_CView(self);
    *(uint8_t ***)self = __ext__vftable__for__CView__;
    *(uint8_t ***)(self + 0x88) = __ext__vftable__for__IPaintListener__;
    *(uint64_t *)(self + 0x90) = 0;
    *(uint64_t *)(self + 0xa0) = 0;
    *(uint64_t *)(self + 0x98) = 0;
    *(uint64_t *)(self + 0xa8) = 0;
    *(uint64_t *)(self + 0xb0) = 0;
    *(uint64_t *)(self + 0xb8) = 0;
    *(uint64_t *)(self + 0xc0) = 0;
  }
  return (CObject *)self;
}
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 140049380
CRuntimeClass * CPBView_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCView_exref;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPBView * this)
// address 140049390
CRuntimeClass * self_350(CPBView * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPBView);
}
// AFX_MSGMAP * __cdecl _GetBaseMessageMap(void)
// address 1400493a0
AFX_MSGMAP * CPBView_GetBaseMessageMap(void) {
  return (AFX_MSGMAP *)__ext_messageMap_exref;
}
// AFX_MSGMAP * __thiscall GetMessageMap(CPBView * this)
// address 1400493b0
AFX_MSGMAP * self_351(CPBView * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// void * __thiscall `scalar_deleting_destructor'(CPBView * this, uint param_1)
// address 1400493c0
void * param_1_334(CPBView * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CPBView(CPBView * this)
// address 140049400
void self_352(CPBView * p0) {
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *(uint8_t ***)p0 = __ext__vftable__for__CView__;
  *(uint8_t ***)(p0 + 0x88) = __ext__vftable__for__IPaintListener__;
  __ext_DestroyThumbNailView(p0);
  if (*(int64_t *)(p0 + 0x90) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x90),1,__ext_in_R8,__ext_in_R9,uVar1);
    *(uint64_t *)(p0 + 0x90) = 0;
  }
  if (*(int64_t *)(p0 + 0xb0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb0),1);
    *(uint64_t *)(p0 + 0xb0) = 0;
  }
  if (*(int64_t *)(p0 + 0xb8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb8),1);
    *(uint64_t *)(p0 + 0xb8) = 0;
  }
  if (*(int64_t *)(p0 + 0xc0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xc0),1);
    *(uint64_t *)(p0 + 0xc0) = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400494d4. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CView_CView((CView *)p0);
  return;
}
// STUBBED: int __thiscall PreCreateWindow(CPBView * this, tagCREATESTRUCTW * param_1)
// address 1400494f0
int param_1_335(...) { return {}; }
// int __thiscall PreTranslateMessage(CPBView * this, tagMSG * param_1)
// address 1400495b0
int param_1_336(CPBView * p0, tagMSG * p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  void * __ext_pHVar3;
  CMenu *__ext_pCVar4;
  void * __ext_pHVar5;
  CWnd *__ext_pCVar6;
  
  __ext_pCVar6 = (CWnd *)p0;
  if (p1->message == 0x100) {
    while (__ext_pCVar6 != (CWnd *)0x0) {
      __ext_pHVar3 = GetMenu(*(void * *)(__ext_pCVar6 + 0x40));
      __ext_pCVar4 = __ext_CMenu_FromHandle(__ext_pHVar3);
      if ((__ext_pCVar4 != (CMenu *)0x0) && (__ext_BVar1 = IsMenu(*(void * *)(__ext_pCVar4 + 8)), __ext_BVar1 != 0)) break;
      __ext_pHVar5 = GetParent(*(void * *)(__ext_pCVar6 + 0x40));
      __ext_pCVar6 = __ext_CWnd_FromHandle(__ext_pHVar5);
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014004964a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar2 = __ext_CWnd_PreTranslateMessage((CWnd *)p0,p1);
  return iVar2;
}
// void __thiscall OnDraw(CPBView * this, CDC * param_1)
// address 140049660
void param_1_337(CPBView * p0, CDC * p1) {
  int iVar1;
  CPalette *__ext_pCVar2;
  int __ext_in_R8D;
  uint8_t __ext_auStackY_58 [32];
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  if (*(int64_t *)(p0 + 0x90) != 0) {
    __ext_pCVar2 = __ext_CImgWnd_SetImgPalette((CImgWnd *)p0,p1,__ext_in_R8D);
    iVar1 = __ext_CObject_IsKindOf((CObject *)p1,(CRuntimeClass *)__ext_classCPaintDC_exref);
    if (iVar1 == 0) {
      __ext_CImgWnd_GetImageRect(*(CImgWnd **)(p0 + 0x90),(CRect *)&local_28);
    }
    else {
      CopyRect(&local_28,(RECT *)(p1 + 0x34));
      if (__ext_DAT_1400deb7c != 0) {
        InvalidateRect(*(void * *)(*(int64_t *)(p0 + 0x90) + 0x40),(RECT *)0x0,1);
      }
    }
    __ext_CImgWnd_DrawImage(*(CImgWnd **)(p0 + 0x90),p1,(CRect *)&local_28,(CRect *)0x0,1);
    if (__ext_pCVar2 != (CPalette *)0x0) {
      __ext_CDC_SelectPalette(p1,__ext_pCVar2,0);
    }
  }
  return;
}
// int __thiscall OnPreparePrinting(CPBView * this, CPrintInfo * param_1)
// address 140049760
int param_1_338(CPBView * p0, CPrintInfo * p1) {
  int iVar1;
  CPrintDialog *__ext_this_00;
  CPrintResObj *__ext_this_01;
  int64_t lVar2;
  void * __ext_pHVar3;
  int64_t __ext__Var4;
  uint8_t *__ext_pHVar5;
  CPrintInfo *__ext_in_R8;
  
  __ext_CPBApp_SetDefaultOrientation(__mk_addr_of(__ext_theApp));
  *(uint64_t *)(p0 + 0xd0) = *(uint64_t *)p1;
  __ext_this_00 = __ext_operator_new(0x1d0);
  if (__ext_this_00 == (CPrintDialog *)0x0) {
    __ext_this_00 = (CPrintDialog *)0x0;
  }
  else {
    __ext_CPrintDialog_CPrintDialog(__ext_this_00,0,0x84010c,(CWnd *)0x0);
    *(uint8_t ***)__ext_this_00 = __ext_C_PrintDialogEx_vftable;
    *(uint8_t ***)(__ext_this_00 + 0x140) = __ext_C_PrintDialogEx_XPrintDialogCallback_vftable;
    __ext_in_R8 = (CPrintInfo *)0x88;
    __ext_memset(__ext_this_00 + 0x148,0,0x88);
    *(uint32_t *)(__ext_this_00 + 0x148) = 0x88;
    *(uint32_t *)(__ext_this_00 + 0x170) = 0x84010c;
  }
  *(CPrintDialog **)(p0 + 200) = __ext_this_00;
  *(CPrintDialog **)p1 = __ext_this_00;
  *(uint16_t *)(*(int64_t *)(__ext_this_00 + 0xc0) + 0x30) = 1;
  *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x32) = 0xffff;
  *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2c) = 1;
  *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2e) = 1;
  *(uint64_t *)(p1 + 0x28) = 0;
  __ext_this_01 = __ext_operator_new(0x70);
  if (__ext_this_01 == (CPrintResObj *)0x0) {
    lVar2 = 0;
  }
  else {
    __ext_in_R8 = p1;
    lVar2 = __ext_CPrintResObj_CPrintResObj(__ext_this_01,p0,p1);
  }
  if (lVar2 == 0) {
    return 0;
  }
  if (*(int64_t *)(p1 + 0x28) == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1);
    return 0;
  }
  if (__ext_DAT_1400deb98 == 0) {
    iVar1 = __ext_CView_DoPreparePrinting((CView *)p0,p1);
    if (iVar1 != 0) {
      return 1;
    }
LAB_140049984:
    __ext_CPrintResObj_EndPrinting(*(CPrintResObj **)(p1 + 0x28),(CDC *)0x0,__ext_in_R8);
    *(uint64_t *)(p1 + 0x28) = 0;
  }
  else {
    if (*(int *)(__ext_DAT_1400deba8 + -4) != 0) {
      __ext_pHVar3 = CreateDCW((uint16_t *)0x0,__ext_DAT_1400deba8,(uint16_t *)0x0,(DEVMODEW *)0x0);
      *(void * *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x20) = __ext_pHVar3;
      *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2c) =
           *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x30);
      *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2e) =
           *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x32);
      *(uint32_t *)(p1 + 0x1c) = __ext_DAT_1400de8f4;
      __ext_CString_LoadStringW((CString *)(p1 + 0x20),0xf044);
      if (*(int64_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x20) != 0) {
        return 1;
      }
      __ext_in_R8 = (CPrintInfo *)0x30;
      __ext_CmpMessageBox(0x92e,0xe000,0x30);
      iVar1 = __ext_CView_DoPreparePrinting((CView *)p0,p1);
      if (iVar1 == 0) goto LAB_140049984;
    }
    iVar1 = __ext_CWinApp_GetPrinterDeviceDefaults
                      ((CWinApp *)__mk_addr_of(__ext_theApp),*(tagPDW **)(*(int64_t *)p1 + 0xc0));
    if (((iVar1 != 0) ||
        (__ext__Var4 = __ext_CWinApp_DoPrintDialog((CWinApp *)__mk_addr_of(__ext_theApp),*(CPrintDialog **)p1), __ext__Var4 == 1))
       && ((*(int64_t *)(*(int64_t *)(*(CPrintDialog **)p1 + 0xc0) + 0x20) != 0 ||
           (__ext_pHVar5 = __ext_CPrintDialog_CreatePrinterDC(*(CPrintDialog **)p1),
           __ext_pHVar5 != (uint8_t *)0x0)))) {
      *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2c) =
           *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x30);
      *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x2e) =
           *(uint16_t *)(*(int64_t *)(*(int64_t *)p1 + 0xc0) + 0x32);
      *(uint32_t *)(p1 + 0x1c) = __ext_DAT_1400de8f4;
      return 1;
    }
  }
  return 0;
}
// STUBBED: void __thiscall OnBeginPrinting(CPBView * this, CDC * param_1, CPrintInfo * param_2)
// address 140049a60
void param_2_158(...) { }
// void __thiscall OnPrepareDC(CPBView * this, CDC * param_1, CPrintInfo * param_2)
// address 140049a90
void param_2_159(CPBView * p0, CDC * p1, CPrintInfo * p2) {
  uint64_t uVar1;
  uint64_t uVar2;
  
  if (p1 == (CDC *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint64_t *)(p1 + 8);
  }
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2);
  if ((uVar1 & 1) != 0) {
    if (p1 == (CDC *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint64_t *)(p1 + 8);
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,0);
  }
  __ext_CView_OnPrepareDC((CView *)p0,p1,p2);
  if (((p2 != (CPrintInfo *)0x0) && (*(int64_t *)(p2 + 0x28) != 0)) &&
     (p1 != (CDC *)0x0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
    __ext_CDC_SetStretchBltMode(p1,4);
  }
  return;
}
// void __thiscall OnPrint(CPBView * this, CDC * param_1, CPrintInfo * param_2)
// address 140049b50
void param_2_160(CPBView * p0, CDC * p1, CPrintInfo * p2) {
  int iVar1;
  
  if (((p2 == (CPrintInfo *)0x0) || (*(CPrintResObj **)(p2 + 0x28) == (CPrintResObj *)0x0)
      ) || (iVar1 = __ext_CPrintResObj_PrintPage(*(CPrintResObj **)(p2 + 0x28),p1,p2),
           iVar1 == 0)) {
    __ext_CView_OnPrint((CView *)p0,p1,p2);
    return;
  }
  return;
}
// void __thiscall OnEndPrinting(CPBView * this, CDC * param_1, CPrintInfo * param_2)
// address 140049bb0
void param_2_161(CPBView * p0, CDC * p1, CPrintInfo * p2) {
  void * __ext_hdc;
  
  if (p2 != (CPrintInfo *)0x0) {
    if (*(CPrintResObj **)(p2 + 0x28) != (CPrintResObj *)0x0) {
      __ext_CPrintResObj_EndPrinting(*(CPrintResObj **)(p2 + 0x28),p1,p2);
      *(uint64_t *)(p2 + 0x28) = 0;
    }
    __ext_hdc = *(void * *)(*(int64_t *)(*(int64_t *)p2 + 0xc0) + 0x20);
    if (__ext_hdc != (void *)0x0) {
      DeleteDC(__ext_hdc);
      *(uint64_t *)(*(int64_t *)(*(int64_t *)p2 + 0xc0) + 0x20) = 0;
    }
    *(uint64_t *)p2 = *(uint64_t *)(p0 + 0xd0);
    if (*(int64_t *)(p0 + 200) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 200),1);
    }
  }
  return;
}
// int __thiscall OnCreate(CPBView * this, tagCREATESTRUCTW * param_1)
// address 140049c50
int param_1_339(CPBView * p0, tagCREATESTRUCTW * p1) {
  int iVar1;
  CRulerBar *__ext_pCVar2;
  CWnd *__ext_pCVar3;
  uint8_t __ext_auStackY_98 [32];
  tagRECT local_48;
  tagRECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_98;
  iVar1 = __ext_CView_OnCreate((CView *)p0,p1);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    GetClientRect(*(void * *)(p0 + 0x40),&local_48);
    local_48.bottom = local_48.top + 0x13;
    __ext_pCVar2 = __ext_operator_new(0x110);
    __ext_pCVar3 = (CWnd *)0x0;
    if (__ext_pCVar2 != (CRulerBar *)0x0) {
      __ext_pCVar3 = (CWnd *)__ext_CRulerBar_CRulerBar(__ext_pCVar2,0);
    }
    *(CWnd **)(p0 + 0xb0) = __ext_pCVar3;
    iVar1 = __ext_CWnd_Create(__ext_pCVar3,(uint16_t *)0x0,(uint16_t *)0x0,0x50000000,&local_48,(CWnd *)p0,0xc39d
                         ,(CCreateContext *)0x0);
    if (iVar1 != 0) {
      GetClientRect(*(void * *)(p0 + 0x40),&local_48);
      local_48.right = local_48.left + 0x13;
      __ext_pCVar2 = __ext_operator_new(0x110);
      __ext_pCVar3 = (CWnd *)0x0;
      if (__ext_pCVar2 != (CRulerBar *)0x0) {
        __ext_pCVar3 = (CWnd *)__ext_CRulerBar_CRulerBar(__ext_pCVar2,1);
      }
      *(CWnd **)(p0 + 0xb8) = __ext_pCVar3;
      iVar1 = __ext_CWnd_Create(__ext_pCVar3,(uint16_t *)0x0,(uint16_t *)0x0,0x50000000,&local_48,(CWnd *)p0,
                           0xc39e,(CCreateContext *)0x0);
      if (iVar1 != 0) {
        local_38.left = __ext____xmm_00000013000000130000000000000000;
        local_38.top = __ext__UNK_1400b06c4;
        local_38.right = __ext__UNK_1400b06c8;
        local_38.bottom = __ext__UNK_1400b06cc;
        __ext_pCVar3 = __ext_operator_new(0x80);
        if (__ext_pCVar3 == (CWnd *)0x0) {
          __ext_pCVar3 = (CWnd *)0x0;
        }
        else {
          __ext_memset(__ext_pCVar3,0,0x80);
          __ext_CWnd_CWnd(__ext_pCVar3);
          *(uint8_t ***)__ext_pCVar3 = __ext_CRulerFiller_vftable;
        }
        *(CWnd **)(p0 + 0xc0) = __ext_pCVar3;
        iVar1 = __ext_CWnd_Create(__ext_pCVar3,(uint16_t *)0x0,(uint16_t *)0x0,0x50000000,&local_38,(CWnd *)p0,1,
                             (CCreateContext *)0x0);
        if ((iVar1 != 0) && ((*(uint32_t *)(p1 + 0x48) >> 0x16 & 1) != 0)) {
          SetWindowLongW(*(void * *)(p0 + 0x40),-0x14,*(uint32_t *)(p1 + 0x48) & 0xffbfffff);
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
// void * __thiscall `scalar_deleting_destructor'(CAttrEdit * this, uint param_1)
// address 140049e90
void * param_1_340(CAttrEdit * p0, uint32_t p1) {
  __ext_CWnd_CWnd((CWnd *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall OnShowWindow(CPBView * this, int param_1, uint param_2)
// address 140049ee0
void param_2_162(CPBView * p0, int p1, uint32_t p2) {
  if (__ext_DAT_1400deb98 == 0) {
    __ext_CWnd_Default((CWnd *)p0);
  }
  return;
}
// void __thiscall OnDestroy(CPBView * this)
// address 140049f10
void self_353(CPBView * p0) {
  uint8_t __ext_BVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  
  __ext_DestroyThumbNailView(p0);
  if (*(int64_t *)(p0 + 0x90) != 0) {
    __ext_BVar1 = IsWindow(*(void * *)(*(int64_t *)(p0 + 0x90) + 0x40));
    if (__ext_BVar1 != 0) {
      __ext_pAVar2 = AfxGetModuleState();
      __ext_CPBApp_OnImgWndChange(*(CPBApp **)(__ext_pAVar2 + 8),(uint8_t *)0x0);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    if (*(int64_t *)(p0 + 0x90) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x90),1);
    }
    *(uint64_t *)(p0 + 0x90) = 0;
  }
  if (*(int64_t *)(p0 + 0xb0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb0),1);
    *(uint64_t *)(p0 + 0xb0) = 0;
  }
  if (*(int64_t *)(p0 + 0xb8) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb8),1);
    *(uint64_t *)(p0 + 0xb8) = 0;
  }
  if (*(int64_t *)(p0 + 0xc0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xc0),1);
    *(uint64_t *)(p0 + 0xc0) = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014004a00c. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CView_OnDestroy((CView *)p0);
  return;
}
// void __thiscall OnInitialUpdate(CPBView * this)
// address 14004a020
void self_354(CPBView * p0) {
  int64_t lVar1;
  int iVar2;
  CFrameWnd *__ext_pCVar3;
  CAttribute *__ext_pCVar4;
  AFX_MODULE_STATE *__ext_pAVar5;
  CPBView *__ext_this_00;
  
  lVar1 = *(int64_t *)(p0 + 0x80);
  __ext_this_00 = p0;
  iVar2 = __ext_SetObject(p0);
  if (iVar2 == 0) {
    if (*(int64_t *)(lVar1 + 0x1b8) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar1 + 0x1b8),1);
      *(uint64_t *)(lVar1 + 0x1b8) = 0;
    }
  }
  else {
    if (__ext_DAT_1400deb98 != 0) {
      if (*(int *)(lVar1 + 0x1cc) != 0) {
        OnFilePrint(p0);
        __ext_pCVar3 = __ext_CWnd_GetParentFrame((CWnd *)p0);
        PostMessageW(*(void * *)(__ext_pCVar3 + 0x40),0x10,0,0);
        return;
      }
      __ext_DAT_1400deb98 = 0;
    }
    __ext_DAT_1400dfc64 = 0x32;
    __ext_CUndoBmObj_Truncate((CUndoBmObj *)__ext_this_00);
    __ext_SetTools(p0);
    if (__ext_DAT_1400deaa8 != (PaintRecoveryCallback *)0x0) {
      __ext_PaintRecoveryCallback_OnViewInitialized(__ext_DAT_1400deaa8);
    }
    __ext_pCVar4 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x1f);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,p0 + 0x88);
    __ext_pCVar4 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x20);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,p0 + 0x88);
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x54c6,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x54c7,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x5399,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x5399,4,
               __mk_addr_of(__ext_UI_PKEY_LargeHighContrastImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x5399,4,__mk_addr_of(__ext_UI_PKEY_SmallImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x5399,4,
               __mk_addr_of(__ext_UI_PKEY_SmallHighContrastImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x52d2,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x52d2,4,
               __mk_addr_of(__ext_UI_PKEY_LargeHighContrastImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x52d2,4,__mk_addr_of(__ext_UI_PKEY_SmallImage));
    __ext_pAVar5 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar5 + 8) + 0x170),0x52d2,4,
               __mk_addr_of(__ext_UI_PKEY_SmallHighContrastImage));
  }
  return;
}
// void __thiscall OnActivateView(CPBView * this, int param_1, CView * param_2, CView * param_3)
// address 14004a340
void param_3_97(CPBView * p0, int p1, CView * p2, CView * p3) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014004a340. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CView_OnActivateView((CView *)p0,p1,p2,p3);
  return;
}
// int __thiscall OnCmdMsg(CPBView * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 14004a360
int param_4_51(CPBView * p0, uint32_t p1, int p2, void * p3, AFX_CMDHANDLERINFO * p4) {
  int iVar1;
  
  if ((((p2 == 0) || (p2 == -1)) && (*(int64_t *)(p0 + 0x90) != 0)) &&
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar1 != 0)) {
    return 1;
  }
  iVar1 = __ext_CView_OnCmdMsg((CView *)p0,p1,p2,p3,p4);
  return iVar1;
}
// void __thiscall OnSize(CPBView * this, uint param_1, int param_2, int param_3)
// address 14004a400
void param_3_98(CPBView * p0, uint32_t p1, int p2, int p3) {
  CWnd *__ext_this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t __ext_auStackY_78 [32];
  tagRECT __ext_tStack_48;
  tagRECT __ext_tStack_38;
  tagRECT __ext_tStack_28;
  uint64_t __ext_uStack_18;
  
  __ext_uStack_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  GetClientRect(*(void * *)(p0 + 0x40),__mk_addr_of(__ext_tStack_48));
  if (*(int64_t *)(p0 + 0x90) != 0) {
    __ext_this_00 = *(CWnd **)(p0 + 0xb0);
    if (__ext_DAT_1400debd8 == 0) {
      if (__ext_this_00 != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(__ext_this_00,0);
      }
      if (*(CWnd **)(p0 + 0xb8) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xb8),0);
      }
      if (*(CWnd **)(p0 + 0xc0) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xc0),0);
      }
      iVar3 = 0;
      iVar1 = __ext_tStack_48.bottom - __ext_tStack_48.top;
      iVar4 = __ext_tStack_48.right - __ext_tStack_48.left;
      iVar2 = 0;
    }
    else {
      if (__ext_this_00 != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(__ext_this_00,5);
        GetWindowRect(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40),__mk_addr_of(__ext_tStack_38));
        __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0xb0),0x13,0,__ext_tStack_48.right - __ext_tStack_48.left,
                         __ext_tStack_38.bottom - __ext_tStack_38.top,1);
      }
      if (*(CWnd **)(p0 + 0xb8) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xb8),5);
        GetWindowRect(*(void * *)(*(int64_t *)(p0 + 0xb8) + 0x40),__mk_addr_of(__ext_tStack_28));
        __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0xb8),0,0x13,__ext_tStack_28.right - __ext_tStack_28.left,
                         __ext_tStack_48.bottom - __ext_tStack_48.top,1);
      }
      if (*(CWnd **)(p0 + 0xc0) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xc0),5);
        __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0xc0),0,0,0x13,0x13,1);
      }
      iVar1 = ((__ext_tStack_48.bottom - __ext_tStack_48.top) - __ext_tStack_38.bottom) + __ext_tStack_38.top;
      iVar4 = ((__ext_tStack_48.right - __ext_tStack_28.right) - __ext_tStack_48.left) + __ext_tStack_28.left;
      iVar3 = __ext_tStack_38.bottom - __ext_tStack_38.top;
      iVar2 = __ext_tStack_28.right - __ext_tStack_28.left;
    }
    __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0x90),iVar2,iVar3,iVar4,iVar1,1);
  }
  return;
}
// void __thiscall UpdateWindowSize(CPBView * this)
// address 14004a40c
void self_355(CPBView * p0) {
  CWnd *__ext_this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t __ext_auStackY_78 [32];
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_78;
  GetClientRect(*(void * *)(p0 + 0x40),&local_48);
  if (*(int64_t *)(p0 + 0x90) != 0) {
    __ext_this_00 = *(CWnd **)(p0 + 0xb0);
    if (__ext_DAT_1400debd8 == 0) {
      if (__ext_this_00 != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(__ext_this_00,0);
      }
      if (*(CWnd **)(p0 + 0xb8) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xb8),0);
      }
      if (*(CWnd **)(p0 + 0xc0) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xc0),0);
      }
      iVar3 = 0;
      iVar1 = local_48.bottom - local_48.top;
      iVar4 = local_48.right - local_48.left;
      iVar2 = 0;
    }
    else {
      if (__ext_this_00 != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(__ext_this_00,5);
        GetWindowRect(*(void * *)(*(int64_t *)(p0 + 0xb0) + 0x40),&local_38);
        __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0xb0),0x13,0,local_48.right - local_48.left,
                         local_38.bottom - local_38.top,1);
      }
      if (*(CWnd **)(p0 + 0xb8) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xb8),5);
        GetWindowRect(*(void * *)(*(int64_t *)(p0 + 0xb8) + 0x40),&local_28);
        __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0xb8),0,0x13,local_28.right - local_28.left,
                         local_48.bottom - local_48.top,1);
      }
      if (*(CWnd **)(p0 + 0xc0) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xc0),5);
        __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0xc0),0,0,0x13,0x13,1);
      }
      iVar1 = ((local_48.bottom - local_48.top) - local_38.bottom) + local_38.top;
      iVar4 = ((local_48.right - local_28.right) - local_48.left) + local_28.left;
      iVar3 = local_38.bottom - local_38.top;
      iVar2 = local_28.right - local_28.left;
    }
    __ext_CWnd_MoveWindow(*(CWnd **)(p0 + 0x90),iVar2,iVar3,iVar4,iVar1,1);
  }
  return;
}
// STUBBED: int __thiscall SetObject(CPBView * this)
// address 14004a640
int self_356(...) { return {}; }
// STUBBED: int __thiscall SetView(CPBView * this, CBitmapObj * param_1)
// address 14004aa9c
int param_1_341(...) { return {}; }
// int __thiscall SetTools(CPBView * this)
// address 14004ace8
int self_357(CPBView * p0) {
  CStatBar *__ext_this_00;
  int iVar1;
  CFrameWnd *__ext_this_01;
  uint64_t uVar2;
  
  __ext_this_01 = __ext_CWnd_GetParentFrame((CWnd *)p0);
  uVar2 = 0;
  if (*(int64_t *)(__ext_g_pStatBarWnd + 0x40) == 0) {
    iVar1 = __ext_CStatBar_Create(__ext_g_pStatBarWnd,(CWnd *)__ext_this_01);
    if (iVar1 == 0) {
      return -1;
    }
    if (__ext_DAT_1400debf0 != 0) {
      SendMessageW(*(void * *)(__ext_g_pStatBarWnd + 0x40),0x30,__ext_DAT_1400debf0,0);
    }
    __ext_this_00 = __ext_g_pStatBarWnd;
    if (__ext_this_01 != (CFrameWnd *)0x0) {
      uVar2 = *(uint64_t *)(__ext_this_01 + 0x40);
    }
    *(uint64_t *)(__ext_g_pStatBarWnd + 0x48) = uVar2;
    __ext_CWnd_ShowWindow((CWnd *)__ext_this_00,-(uint32_t)(__ext_DAT_1400deb68 != 0) & 4);
  }
  __ext_CFrameWnd_EnableDocking(__ext_this_01,0x5000);
  __ext_CFrameWnd_EnableDocking(__ext_this_01,0xa000);
  *(uint32_t *)(__ext_this_01 + 0x148) = *(uint32_t *)(__ext_this_01 + 0x148) | 0xc;
  return 0;
}
// int __thiscall DestroyThumbNailView(CPBView * this)
// address 14004adc0
int self_358(CPBView * p0) {
  uint32_t uVar1;
  uint8_t __ext_BVar2;
  int iVar3;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar4;
  
  uVar1 = __ext_DAT_1400deb6c;
  uVar4 = 0xfffffffffffffffe;
  iVar3 = 0;
  __ext_DAT_1400deb6c = 0;
  if (*(int64_t *)(p0 + 0xa0) != 0) {
    __ext_BVar2 = IsWindow(*(void * *)(*(int64_t *)(p0 + 0xa0) + 0x40));
    if (__ext_BVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    iVar3 = 1;
    if (*(int64_t *)(p0 + 0xa0) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xa0),1,__ext_in_R8,__ext_in_R9,uVar4);
    }
    *(uint64_t *)(p0 + 0xa0) = 0;
  }
  __ext_DAT_1400deb6c = uVar1;
  *(uint64_t *)(p0 + 0x98) = 0;
  if (*(int64_t *)(p0 + 0x90) != 0) {
    *(uint64_t *)(*(int64_t *)(p0 + 0x90) + 0xd0) = 0;
  }
  return iVar3;
}
// int __thiscall CreateThumbNailView(CPBView * this)
// address 14004ae98
int self_359(CPBView * p0) {
  CImgWnd *__ext_pCVar1;
  int iVar2;
  CMiniFrmWnd *__ext_this_00;
  CThumbNailView *__ext_this_01;
  int64_t lVar3;
  
  if (*(int64_t *)(p0 + 0x90) != 0) {
    __ext_DestroyThumbNailView(p0);
    __ext_this_00 = __ext_operator_new(0x168);
    if (__ext_this_00 == (CMiniFrmWnd *)0x0) {
      __ext_this_00 = (CMiniFrmWnd *)0x0;
    }
    else {
      __ext_pCVar1 = *(CImgWnd **)(p0 + 0x90);
      __ext_CMiniFrmWnd_CMiniFrmWnd(__ext_this_00);
      *(uint8_t ***)__ext_this_00 = __ext_CFloatThumbNailView_vftable;
      __ext_this_01 = __ext_operator_new(0x90);
      lVar3 = 0;
      if (__ext_this_01 != (CThumbNailView *)0x0) {
        lVar3 = __ext_CThumbNailView_CThumbNailView(__ext_this_01,__ext_pCVar1,false);
      }
      *(int64_t *)(__ext_this_00 + 0x150) = lVar3;
      if (lVar3 == 0) {
        __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
      }
    }
    *(CMiniFrmWnd **)(p0 + 0xa0) = __ext_this_00;
    if (__ext_this_00 != (CMiniFrmWnd *)0x0) {
      iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,p0);
      if (iVar2 == 0) {
        lVar3 = *(int64_t *)(p0 + 0x98);
      }
      else {
        lVar3 = *(int64_t *)(*(int64_t *)(p0 + 0xa0) + 0x150);
        *(int64_t *)(p0 + 0x98) = lVar3;
      }
      if (lVar3 == 0) {
        if (*(int64_t *)(p0 + 0xa0) != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xa0),1);
        }
        *(uint64_t *)(p0 + 0xa0) = 0;
      }
      else {
        *(int64_t *)(*(int64_t *)(p0 + 0x90) + 0xd0) = lVar3;
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xa0),4);
      }
    }
    if (*(CWnd **)(p0 + 0x98) != (CWnd *)0x0) {
      __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0x98),4);
      UpdateWindow(*(void * *)(*(int64_t *)(p0 + 0x98) + 0x40));
      UpdateWindow(*(void * *)(p0 + 0x40));
      return 1;
    }
    __ext_DAT_1400deb6c = 0;
    __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
  }
  return 0;
}
// void __thiscall HideThumbNailView(CPBView * this)
// address 14004b054
void self_360(CPBView * p0) {
  uint8_t __ext_BVar1;
  
  if (*(int64_t *)(p0 + 0xa0) != 0) {
    __ext_BVar1 = IsWindowVisible(*(void * *)(*(int64_t *)(p0 + 0xa0) + 0x40));
    if (__ext_BVar1 != 0) {
      if (*(CWnd **)(p0 + 0xa0) != (CWnd *)0x0) {
        __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xa0),0);
      }
      __ext_DAT_1400deb6c = 0;
    }
  }
  return;
}
// void __thiscall ShowThumbNailView(CPBView * this)
// address 14004b0ac
void self_361(CPBView * p0) {
  uint8_t __ext_BVar1;
  void * __ext_pHVar2;
  CDC *__ext_pCVar3;
  
  if (__ext_DAT_1400deb6c != 0) {
    if ((*(int64_t *)(p0 + 0xa0) != 0) &&
       (__ext_BVar1 = IsWindowVisible(*(void * *)(*(int64_t *)(p0 + 0xa0) + 0x40)), __ext_BVar1 != 0)) {
      return;
    }
    if (*(int64_t *)(p0 + 0x98) == 0) {
      __ext_CreateThumbNailView(p0);
    }
    else if (*(CWnd **)(p0 + 0xa0) != (CWnd *)0x0) {
      __ext_CWnd_ShowWindow(*(CWnd **)(p0 + 0xa0),4);
    }
    __ext_pHVar2 = GetDC(*(void * *)(p0 + 0x40));
    __ext_pCVar3 = __ext_CDC_FromHandle(__ext_pHVar2);
    __ext_CImgWnd_UpdateCompositedBitmap(__ext_CImgWnd_c_pImgWndCur,__ext_pCVar3,(CRect *)0x0);
    if (*(int64_t *)(p0 + 0x98) != 0) {
      InvalidateRect(*(void * *)(*(int64_t *)(p0 + 0x98) + 0x40),(RECT *)0x0,0);
    }
    ReleaseDC(*(void * *)(p0 + 0x40),*(void * *)(__ext_pCVar3 + 8));
  }
  return;
}
// void __thiscall OnViewThumbnail(CPBView * this)
// address 14004b1a0
void self_362(CPBView * p0) {
  int iVar1;
  
  iVar1 = 0;
  if (*(int64_t *)(p0 + 0xa0) != 0) {
    iVar1 = IsWindowVisible(*(void * *)(*(int64_t *)(p0 + 0xa0) + 0x40));
  }
  __ext_DAT_1400deb6c = (uint32_t)(iVar1 == 0);
  __ext_TraceThumbnail(__ext_DAT_1400deb6c);
  if (__ext_DAT_1400deb6c != 0) {
    __ext_ShowThumbNailView(p0);
    return;
  }
  if (*(int64_t *)(p0 + 0x98) != 0) {
    __ext_HideThumbNailView(p0);
  }
  return;
}
// void __thiscall OnUpdateViewThumbnail(CPBView * this, CCmdUI * param_1)
// address 14004b210
void param_1_342(CPBView * p0, CCmdUI * p1) {
  uint64_t uVar1;
  
  uVar1 = 0;
  if ((*(int64_t *)(p0 + 0x90) != 0) &&
     (uVar1 = 0, __ext___real_3ff0000000000000 < *(double *)(*(int64_t *)(p0 + 0x90) + 0xa8))) {
    uVar1 = 1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,uVar1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,__ext_DAT_1400deb6c);
  return;
}
// void __thiscall OnEditUndo(CPBView * this)
// address 14004b270
void self_363(CPBView * p0) {
  int iVar1;
  IMG *__ext_pIVar2;
  CUndoBmObj *__ext_this_00;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(p0,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_UndoStart),__ext_in_R8,1,&local_28);
  }
  __ext_pIVar2 = (IMG *)0xe12b;
  iVar1 = __ext_TextToolProcessed(0xe12b);
  if (iVar1 == 0) {
    if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_CommitSelection(1);
    __ext_this_00 = (CUndoBmObj *)0xe881;
    __ext_NarratorBridge_Announce(0xe881);
    __ext_CUndoBmObj_DoUndo(__ext_this_00);
    __ext_pIVar2 = *(IMG **)(*(int64_t *)(p0 + 0x90) + 0x90);
    __ext_DirtyImg(__ext_pIVar2);
  }
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_pIVar2,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_UndoStop),__ext_in_R8,1,&local_28);
  }
  return;
}
// void __thiscall OnEditRedo(CPBView * this)
// address 14004b350
void self_364(CPBView * p0) {
  int iVar1;
  CUndoBmObj *__ext_this_00;
  
  iVar1 = __ext_TextToolProcessed(0xe12c);
  if (iVar1 == 0) {
    if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_this_00 = (CUndoBmObj *)0xe882;
    __ext_NarratorBridge_Announce(0xe882);
    if (__ext_DAT_1400dfca0 != 0) {
      TraceRedo();
      __ext_DAT_1400dfca0 = __ext_DAT_1400dfca0 + -1;
      __ext_CUndoBmObj_DoUndo(__ext_this_00);
      if (__ext_DAT_1400dfc80 != 0) {
        __ext_DAT_1400dfca0 = __ext_DAT_1400dfca0 + -1;
      }
    }
    __ext_DirtyImg(*(IMG **)(*(int64_t *)(p0 + 0x90) + 0x90));
  }
  return;
}
// void __thiscall OnEditCut(CPBView * this)
// address 14004b3e0
void self_365(CPBView * p0) {
  TraceCut();
  __ext_NarratorBridge_Announce(0xe876);
  __ext_CImgWnd_CmdCut(*(CImgWnd **)(p0 + 0x90));
  return;
}
// void __thiscall OnEditClear(CPBView * this)
// address 14004b410
void self_366(CPBView * p0) {
  if (*(int64_t *)(p0 + 0xa8) == 0) {
    TraceDelete();
    __ext_NarratorBridge_Announce(0xe877);
    __ext_CImgWnd_CmdClear(*(CImgWnd **)(p0 + 0x90));
    return;
  }
  __ext_CloseFullScreenView(p0);
  return;
}
// void __thiscall OnEditCopy(CPBView * this)
// address 14004b460
void self_367(CPBView * p0) {
  TraceCopy();
  __ext_NarratorBridge_Announce(0xe874);
  __ext_CImgWnd_CmdCopy(*(CImgWnd **)(p0 + 0x90));
  return;
}
// void __thiscall OnEditPaste(CPBView * this)
// address 14004b490
void self_368(CPBView * p0) {
  TracePaste();
  __ext_NarratorBridge_Announce(0xe875);
  __ext_CImgWnd_CmdPaste(*(CImgWnd **)(p0 + 0x90));
  return;
}
// void __thiscall OnEditInvertSelect(CPBView * this)
// address 14004b4c0
void self_369(CPBView * p0) {
  __ext_NarratorBridge_Announce(0xe87b);
  __ext_CImgWnd_CmdInvertSelect(*(CImgWnd **)(p0 + 0x90));
  return;
}
// void __thiscall OnUpdateEditUndo(CPBView * this, CCmdUI * param_1)
// address 14004b4f0
void param_1_343(CPBView * p0, CCmdUI * p1) {
  int iVar1;
  CTedit *__ext_pCVar2;
  int64_t __ext_LVar3;
  CImgWnd *__ext_this_00;
  uint32_t uVar4;
  
  __ext_pCVar2 = __ext__GetTextEdit();
  if (__ext_pCVar2 == (CTedit *)0x0) {
    __ext_this_00 = (CImgWnd *)(int64_t)__ext_DAT_1400dfca0;
    uVar4 = (uint32_t)((int64_t)__ext_this_00 < __ext_DAT_1400dfc80);
    if ((__ext_DAT_1400dfc80 <= (int64_t)__ext_this_00) && (*(int64_t *)(p0 + 0x90) != 0)) {
      iVar1 = __ext_CImgWnd_IsShapeSelectionAvailable(__ext_this_00);
      if ((iVar1 == 0) && (iVar1 = __ext_CImgWnd_IsSelectionAvailable(__ext_this_00), iVar1 == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  else {
    __ext_pCVar2 = __ext__GetTextEdit();
    if (__ext_pCVar2 == (CTedit *)0x0) {
      uVar4 = 0;
    }
    else {
      __ext_LVar3 = SendMessageW(*(void * *)(__ext_pCVar2 + 0xc0),0xc6,0,0);
      uVar4 = (uint32_t)__ext_LVar3;
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar4);
  return;
}
// void __thiscall OnUpdateEditRedo(CPBView * this, CCmdUI * param_1)
// address 14004b5a0
void param_1_344(CPBView * p0, CCmdUI * p1) {
  CTedit *__ext_pCVar1;
  uint64_t uVar2;
  
  __ext_pCVar1 = __ext__GetTextEdit();
  uVar2 = 0;
  if (__ext_pCVar1 == (CTedit *)0x0) {
    uVar2 = (uint64_t)(0 < __ext_DAT_1400dfca0);
  }
  else {
    __ext_pCVar1 = __ext__GetTextEdit();
    if (__ext_pCVar1 != (CTedit *)0x0) {
      uVar2 = SendMessageW(*(void * *)(__ext_pCVar1 + 0xc0),0x455,0,0);
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar2 & 0xffffffff);
  return;
}
// void __thiscall OnUpdateEditSelection(CPBView * this, CCmdUI * param_1)
// address 14004b620
void param_1_345(CPBView * p0, CCmdUI * p1) {
  int iVar1;
  
  iVar1 = 0;
  if (*(int64_t *)(p0 + 0x90) != 0) {
    iVar1 = __ext_CImgWnd_IsSelectionAvailable((CImgWnd *)p0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,iVar1);
  return;
}
// void __thiscall OnUpdateEditImageSelection(CPBView * this, CCmdUI * param_1)
// address 14004b660
void param_1_346(CPBView * p0, CCmdUI * p1) {
  int iVar1;
  
  iVar1 = 0;
  if ((*(int64_t *)(p0 + 0x90) != 0) &&
     (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U < 2)) {
    iVar1 = __ext_CImgWnd_IsSelectionAvailable
                      ((CImgWnd *)(uint64_t)(*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x259U)
                      );
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,iVar1);
  return;
}
// void __thiscall OnUpdateEditClearSelection(CPBView * this, CCmdUI * param_1)
// address 14004b6b0
void param_1_347(CPBView * p0, CCmdUI * p1) {
  int iVar1;
  
  iVar1 = 0;
  if ((*(int64_t *)(p0 + 0x90) != 0) &&
     (iVar1 = __ext_CImgWnd_IsSelectionAvailable((CImgWnd *)p0), iVar1 == 0)) {
    iVar1 = __ext_CImgWnd_IsShapeSelectionAvailable((CImgWnd *)p0);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,iVar1);
  return;
}
// void __thiscall OnUpdateEditPaste(CPBView * this, CCmdUI * param_1)
// address 14004b700
void param_1_348(CPBView * p0, CCmdUI * p1) {
  uint8_t __ext_BVar1;
  uint8_t __ext_BVar2;
  uint8_t __ext_BVar3;
  uint8_t __ext_BVar4;
  
  __ext_BVar3 = 0;
  if (*(int64_t *)(p0 + 0x90) != 0) {
    __ext_BVar1 = IsClipboardFormatAvailable(2);
    __ext_BVar2 = IsClipboardFormatAvailable(8);
    __ext_BVar3 = IsClipboardFormatAvailable(1);
    __ext_BVar4 = IsClipboardFormatAvailable(3);
    if ((((*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) != 0x25b) ||
         (__ext_CImgTool_c_pCurrentImgTool == (uint8_t *)0x0)) ||
        (*(int64_t *)(__ext_CImgTool_c_pCurrentImgTool + 0x60) == 0)) &&
       (((__ext_BVar1 != 0 || (__ext_BVar2 != 0)) || (__ext_BVar3 = 0, __ext_BVar4 != 0)))) {
      __ext_BVar3 = 1;
    }
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,__ext_BVar3);
  return;
}
// void __thiscall OnViewGrid(CPBView * this)
// address 14004b7d0
void self_370(CPBView * p0) {
  CImgWnd *__ext_this_00;
  
  __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
  __ext_DAT_1400deb78 = (uint32_t)(__ext_DAT_1400deb78 == 0);
  __ext_TraceGrid(__ext_DAT_1400deb78);
  __ext_CImgWnd_EraseTracker(__ext_this_00);
  if (__ext_CImgWnd_c_pImgWndCur != (CImgWnd *)0x0) {
    InvalidateRect(*(void * *)(__ext_CImgWnd_c_pImgWndCur + 0x40),(RECT *)0x0,0);
  }
  return;
}
// void __thiscall OnZoom12(CPBView * this)
// address 14004b830
void self_371(CPBView * p0) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,__ext___real_3fc0000000000000,true);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoom25(CPBView * this)
// address 14004b870
void self_372(CPBView * p0) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,__ext___real_3fd0000000000000,true);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoom50(CPBView * this)
// address 14004b8b0
void self_373(CPBView * p0) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,__ext___real_3fe0000000000000,true);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoom100(CPBView * this)
// address 14004b8f0
void self_374(CPBView * p0) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,__ext___real_3ff0000000000000,true);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoom200(CPBView * this)
// address 14004b930
void self_375(CPBView * p0) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,__ext___real_4000000000000000,true);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoom400(CPBView * this)
// address 14004b970
void self_376(CPBView * p0) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,__ext___real_4010000000000000,true);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoom800(CPBView * this)
// address 14004b9b0
void self_377(CPBView * p0) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,__ext___real_4020000000000000,true);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoomOut(CPBView * this)
// address 14004b9f0
void self_378(CPBView * p0) {
  __ext_CImgWnd_ZoomOut(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnZoomIn(CPBView * this)
// address 14004ba10
void self_379(CPBView * p0) {
  __ext_CImgWnd_ZoomIn(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// void __thiscall OnUpdateViewGrid(CPBView * this, CCmdUI * param_1)
// address 14004ba30
void param_1_349(CPBView * p0, CCmdUI * p1) {
  uint32_t uVar1;
  
  uVar1 = 0;
  if (*(int64_t *)(p0 + 0x90) != 0) {
    uVar1 = __ext_DAT_1400deb78;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,uVar1);
  return;
}
// void __thiscall OnImageInvertColors(CPBView * this)
// address 14004ba60
void self_380(CPBView * p0) {
  CImgWnd *__ext_this_00;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(p0,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_InvertColorStart),__ext_in_R8,1,&local_28)
    ;
  }
  __ext_CancelToolMode(1);
  __ext_NarratorBridge_Announce(0xe884);
  __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
  __ext_CImgWnd_CmdInvertColors(__ext_this_00);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer
              (__ext_this_00,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_InvertColorStop),__ext_in_R8,1,&local_28);
  }
  return;
}
// void __thiscall OnUpdateImageInvertColors(CPBView * this, CCmdUI * param_1)
// address 14004bb00
void param_1_350(CPBView * p0, CCmdUI * p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,*(int64_t *)(p0 + 0x90) != 0 &__mk_addr_of(__ext_DAT_1400deb94) == 0)
  ;
  return;
}
// void __thiscall OnImageTransparentSelection(CPBView * this)
// address 14004bb30
void self_381(CPBView * p0) {
  __ext_CImgWnd_CmdTglOpaque(*(CImgWnd **)(p0 + 0x90));
  return;
}
// void __thiscall OnUpdateTglopaque(CPBView * this, CCmdUI * param_1)
// address 14004bb50
void param_1_351(CPBView * p0, CCmdUI * p1) {
  uint32_t uVar1;
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int64_t *)(p0 + 0x90) != 0);
  uVar1 = __ext_DAT_1400dd950;
  if (*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) != 0x25b) {
    uVar1 = __ext_DAT_1400dd94c;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,uVar1);
  return;
}
// void __thiscall OnImageAttributes(CPBView * this)
// address 14004bbb0
void self_382(CPBView * p0) {
  int64_t lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int64_t __ext__Var6;
  CUndoBmObj *__ext_this_00;
  CBitmapObj *__ext_this_01;
  CUndoBmObj *__ext_this_02;
  CBitmapObj *__ext_this_03;
  uint32_t uVar7;
  uint32_t local_res8;
  uint32_t __ext_uStackX_c;
  uint8_t **local_128 [24];
  CString local_68 [8];
  CString local_60 [8];
  uint32_t local_58;
  int local_54;
  uint32_t local_50;
  int local_4c;
  int local_48;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  
  TraceProperties();
  __ext_this_02 = (CUndoBmObj *)__ext_CImgTool_c_pCurrentImgTool;
  cVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,0);
  if ((cVar3 == '\0') && (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_this_03 = *(CBitmapObj **)(*(int64_t *)(p0 + 0x80) + 0x1b0);
  __ext_CDialog_CDialog((CDialog *)local_128,0x69,(CWnd *)0x0);
  local_128[0] = __ext_CImageAttr_vftable;
  __ext_CString_CString(local_68);
  __ext_CString_CString(local_60);
  __ext_CString_operator=(local_68,(uint16_t *)L"");
  __ext_CString_operator=(local_60,(uint16_t *)L"");
  iVar2 = __ext_DAT_1400debdc;
  local_54 = __ext_DAT_1400debdc;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  lVar1 = *(int64_t *)(__ext_this_03 + 8);
  if (lVar1 == 0) {
    iVar4 = 0x18;
  }
  else {
    iVar4 = *(int *)(lVar1 + 100) * *(int *)(lVar1 + 0x60);
  }
  lVar1 = *(int64_t *)(__ext_this_03 + 8);
  local_58 = (uint32_t)(iVar4 == 1);
  __ext_CImageAttr_SetWidthHeight
            ((CImageAttr *)local_128,*(uint32_t *)(lVar1 + 0x58),*(uint32_t *)(lVar1 + 0x5c),
             *(uint32_t *)(lVar1 + 0x68),*(uint32_t *)(lVar1 + 0x6c));
  __ext__Var6 = __ext_CDialog_DoModal((CDialog *)local_128);
  if (__ext__Var6 == 1) {
    __ext_DAT_1400debdc = local_54;
    __ext_uStackX_c = (local_4c + 500U) / 1000;
    local_res8 = (local_48 + 500U) / 1000;
    if ((local_res8 != *(uint32_t *)(*(int64_t *)(__ext_this_03 + 8) + 0x58)) ||
       (__ext_uStackX_c != *(uint32_t *)(*(int64_t *)(__ext_this_03 + 8) + 0x5c))) {
      __ext_this_00 = __ext_this_02;
      cVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_02,0);
      if ((cVar3 != '\0') &&
         (__ext_this_00 = (CUndoBmObj *)__ext_CImgTool_c_pCurrentImgTool,
         __ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      uVar7 = 0x400adf78;
      __ext_CUndoBmObj_BeginUndo(__ext_this_00,(uint16_t *)L"Property Edit",1);
      __ext_this_01 = __ext_this_03;
      iVar5 = __ext_CBitmapObj_SetSizeProp(__ext_this_03,uVar7,(CSize *)&local_res8);
      __ext_CUndoBmObj_EndUndo((CUndoBmObj *)__ext_this_01);
      if (iVar5 != 0) {
        __ext_DAT_1400dec64 = CONCAT44(__ext_uStackX_c,local_res8);
      }
    }
    if ((local_58 != (iVar4 == 1)) &&
       ((local_58 == 0 || (iVar4 = AfxMessageBox(0x8fa,0x31,0xffffffff), iVar4 == 1)))) {
      cVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_02,0);
      if ((cVar3 != '\0') &&
         (__ext_this_02 = (CUndoBmObj *)__ext_CImgTool_c_pCurrentImgTool,
         __ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
      __ext_CUndoBmObj_BeginUndo(__ext_this_02,(uint16_t *)L"Property Edit",1);
      __ext_CBitmapObj_SetIntProp(__ext_this_03,0x15c,local_58,false);
      __ext_CUndoBmObj_EndUndo((CUndoBmObj *)__ext_this_03);
    }
    if ((__ext_DAT_1400deb78 != 0) && (iVar2 != __ext_DAT_1400debdc)) {
      __ext_InvalImgRect(*(IMG **)(*(int64_t *)(p0 + 0x90) + 0x90),(CRect *)0x0);
    }
    if (*(CRulerBar **)(p0 + 0xb0) != (CRulerBar *)0x0) {
      __ext_CRulerBar_UpdateUnitData(*(CRulerBar **)(p0 + 0xb0));
    }
    if (*(CRulerBar **)(p0 + 0xb8) != (CRulerBar *)0x0) {
      __ext_CRulerBar_UpdateUnitData(*(CRulerBar **)(p0 + 0xb8));
    }
    if (__ext_g_pStatBarWnd != (CStatBar *)0x0) {
      __ext_CStatBar_SetXYPanelText
                (__ext_g_pStatBarWnd,2,*(int *)(*(int64_t *)(__ext_CImgWnd_c_pImgWndCur + 0x90) + 0x58),
                 *(int *)(*(int64_t *)(__ext_CImgWnd_c_pImgWndCur + 0x90) + 0x5c),
                 *(uint16_t **)(__ext_g_pStatBarWnd + 0x120));
    }
  }
  __ext_CString_CString(local_60);
  __ext_CString_CString(local_68);
  __ext_CDialog_CDialog((CDialog *)local_128);
  return;
}
// void __thiscall OnImageCrop(CPBView * this)
// address 14004bf50
void self_383(CPBView * p0) {
  uint64_t uVar1;
  CImgWnd *__ext_this_00;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  TraceCrop();
  uVar1 = 0xe883;
  __ext_NarratorBridge_Announce(0xe883);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(uVar1,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_CropStart),__ext_in_R8,1,&local_28);
  }
  __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
  __ext_CImgWnd_CmdCrop(__ext_this_00);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_this_00,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_CropStop),__ext_in_R8,1,&local_28);
  }
  return;
}
// void __thiscall OnFilePrint(CPBView * this)
// address 14004bff0
void self_384(CPBView * p0) {
  TracePrint();
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014004c022. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CView_OnFilePrint((CView *)p0);
  return;
}
// void __thiscall OnFilePrintPreview(CPBView * this)
// address 14004c040
void self_385(CPBView * p0) {
  int iVar1;
  CPrintPreviewState *__ext_pCVar2;
  CWinThread *__ext_pCVar3;
  int64_t lVar4;
  
  TracePrintPreview();
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_pCVar2 = __ext_operator_new(0x30);
  if (__ext_pCVar2 == (CPrintPreviewState *)0x0) {
    __ext_pCVar2 = (CPrintPreviewState *)0x0;
  }
  else {
    __ext_pCVar2 = (CPrintPreviewState *)__ext_CPrintPreviewState_CPrintPreviewState(__ext_pCVar2);
  }
  iVar1 = __ext_CView_DoPrintPreview
                    ((CView *)p0,0x86,(CView *)p0,
                     (CRuntimeClass *)__mk_addr_of(__ext_CPaintPreviewView_classCPaintPreviewView),__ext_pCVar2);
  if (iVar1 == 0) {
    AfxMessageBox(0xf109,0,0xffffffff);
    __ext_operator_delete(__ext_pCVar2);
  }
  else {
    __ext_pCVar3 = AfxGetThread();
    if (__ext_pCVar3 == (CWinThread *)0x0) {
      lVar4 = 0;
    }
    else {
      lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
    }
    AfxGetModuleState();
    if (*(int64_t *)(lVar4 + 0x2f8) != 0) {
      __ext_CWnd_ShowWindow((CWnd *)(lVar4 + 0x2b8),0);
    }
    *(uint8_t *)(lVar4 + 0x7c0) = 0;
    *(uint64_t *)(lVar4 + 0x90) = *(uint64_t *)(__ext_pCVar2 + 0x28);
  }
  return;
}
// void __thiscall OnEndPrintPreview(CPBView * this, CDC * param_1, CPrintInfo * param_2, tagPOINT param_3, CPreviewView * param_4)
// address 14004c180
void param_4_52(CPBView * p0, CDC * p1, CPrintInfo * p2, tagPOINT p3, CPreviewView * p4) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  __ext_pCVar1 = AfxGetThread();
  lVar2 = 0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  AfxGetModuleState();
  *(uint8_t *)(lVar2 + 0x7c0) = 1;
  __ext_CStatBar_ShowZoom((CStatBar *)(lVar2 + 0x170));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014004c213. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CView_OnEndPrintPreview((CView *)p0,p1,p2,p3,p4);
  return;
}
// void __thiscall OnLargerbrush(CPBView * this)
// address 14004c230
void self_386(CPBView * p0) {
  int iVar1;
  
  __ext_NarratorBridge_Announce(0xe885);
  if ((__ext_DAT_1400dd970 == 0) && (__ext_g_bCustomBrush == 0)) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(*(int64_t *)__ext_CImgTool_c_pCurrentImgTool + 0x128))
              (__ext_CImgTool_c_pCurrentImgTool,iVar1 + 1);
    return;
  }
  __ext_CImgWnd_CmdDoubleBsh(*(CImgWnd **)(p0 + 0x90));
  return;
}
// void __thiscall OnSmallerbrush(CPBView * this)
// address 14004c2b0
void self_387(CPBView * p0) {
  uint32_t uVar1;
  
  __ext_NarratorBridge_Announce(0xe886);
  if ((__ext_DAT_1400dd970 == 0) && (__ext_g_bCustomBrush == 0)) {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (1 < uVar1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
      (**(code_t **)(*(int64_t *)__ext_CImgTool_c_pCurrentImgTool + 0x128))
                (__ext_CImgTool_c_pCurrentImgTool,uVar1 - 1);
      return;
    }
  }
  else {
    __ext_CImgWnd_CmdHalfBsh(*(CImgWnd **)(p0 + 0x90));
  }
  return;
}
// void __thiscall OnPaint3DLaunch(CPBView * this)
// address 14004c330
void self_388(CPBView * p0) {
  CPBApp *__ext_this_00;
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_pAVar1 = AfxGetModuleState();
  __ext_this_00 = *(CPBApp **)(__ext_pAVar1 + 8);
  TraceModernPaintUpsellClick();
  __ext_CPBApp_OnClickEditInPaint3D(__ext_this_00);
  return;
}
// void __thiscall OnEditcolors(CPBView * this)
// address 14004c360
void self_389(CPBView * p0) {
  CColors *__ext_this_00;
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  int __ext_in_R8D;
  
  __ext_this_00 = __ext_g_pColors;
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 == (CWinThread *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  __ext_CColors_EditColor(__ext_this_00,(uint32_t)(*(int *)(lVar2 + 0x8f0) == 0),__ext_in_R8D);
  return;
}
// void __thiscall OnUpdateEditcolors(CPBView * this, CCmdUI * param_1)
// address 14004c3d0
void param_1_352(CPBView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_g_pColors != (CColors *)0x0);
  return;
}
// void __thiscall OnEditSelectAll(CPBView * this)
// address 14004c400
void self_390(CPBView * p0) {
  CImgWnd *__ext_this_00;
  int64_t lVar1;
  int iVar2;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  
  if (*(int64_t *)(p0 + 0x90) != 0) {
    iVar2 = __ext_TextToolProcessed(0xe12a);
    if (iVar2 == 0) {
      __ext_NarratorBridge_Announce(0xe87a);
      __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
      if (*(int64_t *)(__ext_this_00 + 0x90) != 0) {
        TraceSelectStart();
        __ext_CImgTool_Select(0x259);
        lVar1 = *(int64_t *)(__ext_this_00 + 0x90);
        local_18 = 0;
        local_14 = 0;
        local_10 = *(uint32_t *)(lVar1 + 0x58);
        local_c = *(uint32_t *)(lVar1 + 0x5c);
        __ext_CImgWnd_MakeBrush(__ext_this_00,*(uint64_t *)(lVar1 + 0x18),&local_18,1);
        __ext_CImgWnd_EraseTracker(__ext_this_00);
      }
    }
  }
  return;
}
// void __thiscall OnEditPasteFrom(CPBView * this)
// address 14004c4a0
void self_391(CPBView * p0) {
  uint8_t bVar1;
  int iVar2;
  long lVar3;
  uint32_t uVar4;
  CBitmapObj *__ext_this_00;
  uint64_t *__ext_puVar5;
  char *__ext_pcVar6;
  uint8_t __ext_auStackY_278 [32];
  uint64_t local_248;
  uint16_t *local_240;
  CBitmapObj *local_238;
  uint64_t local_230;
  uint16_t local_228 [256];
  uint64_t local_28;
  
  local_230 = 0xfffffffffffffffe;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_278;
  if (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  local_238 = __ext_operator_new(0x9f8);
  if (local_238 == (CBitmapObj *)0x0) {
    __ext_this_00 = (CBitmapObj *)0x0;
  }
  else {
    __ext_this_00 = (CBitmapObj *)__ext_CBitmapObj_CBitmapObj(local_238);
  }
  local_238 = __ext_this_00;
  TracePaste();
  if (__ext_this_00 != (CBitmapObj *)0x0) {
    __ext_CBitmapObj_MakeEmpty(__ext_this_00);
    __ext_CString_CString((CString *)&local_240);
    iVar2 = __ext_CPBApp_DoPromptFileName
                      (__mk_addr_of(__ext_theApp),0xc36d,0x804,(CString *)&local_240,(CFileType *)__mk_addr_of(__ext_DAT_1400dedd8));
    if (iVar2 != 0) {
      iVar2 = 0x1fa;
      __ext_memset(local_228,0,0x1fa);
      local_248 = local_248 & 0xffffffff00000000;
      lVar3 = __ext_DetermineEdpAppModeFromFileProtectionStatus
                        (local_240,local_228,iVar2,(uint32_t *)&local_248);
      if (((-1 < lVar3) && ((int)local_248 == 2)) && (__ext_DAT_1400dee10 < 2)) {
        if (__ext_DAT_1400dee10 == 1) {
          __ext__DAT_1400deab8 = __ext__DAT_1400deab8 + 1;
          iVar2 = __ext_CmpMessageBox(0xc4f5,0xc4f4,0x31);
          if (iVar2 == 2) {
            *(uint64_t *)(__ext_this_00 + 8) = 0;
            (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
            __ext_CString_CString((CString *)&local_240);
            return;
          }
        }
        else {
          __ext__DAT_1400deaba = __ext__DAT_1400deaba + 1;
        }
        if (local_228[0] == 0) {
          bVar1 = false;
        }
        else {
          bVar1 = __ext_CPBApp_SetApplicationEnterpriseMode(__mk_addr_of(__ext_theApp),local_228);
        }
        if (bVar1 == false) {
          *(uint64_t *)(__ext_this_00 + 8) = 0;
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
          __ext_CString_CString((CString *)&local_240);
          return;
        }
      }
      local_248 = local_248 & 0xffffffff00000000;
      iVar2 = __ext_CBitmapObj_Import(__ext_this_00,local_240,(int *)&local_248);
      if (iVar2 != 0) {
        if ((int)local_248 != 0) {
          __ext_puVar5 = (uint64_t *)GdipAlloc(0x18);
          if (__ext_puVar5 == (uint64_t *)0x0) {
            __ext_puVar5 = (uint64_t *)0x0;
            local_248 = 0;
          }
          else {
            *__ext_puVar5 = __ext_Gdiplus_Bitmap_vftable;
            local_248 = 0;
            uVar4 = GdipCreateBitmapFromFile(local_240,&local_248);
            *(uint32_t *)(__ext_puVar5 + 2) = uVar4;
            __ext_puVar5[1] = local_248;
          }
          __ext_DAT_1400dd990 = __ext_puVar5;
          iVar2 = GdipCreateHBITMAPFromBitmap(__ext_puVar5[1],__mk_addr_of(__ext_DAT_1400dd998),0xff000000);
          if (iVar2 != 0) {
            *(int *)(__ext_puVar5 + 2) = iVar2;
          }
          __ext_puVar5 = __ext_DAT_1400dd990;
          local_248 = local_248 & 0xffffffff00000000;
          iVar2 = GdipGetImageWidth(__ext_DAT_1400dd990[1],&local_248);
          if (iVar2 != 0) {
            *(int *)(__ext_puVar5 + 2) = iVar2;
          }
          __ext_puVar5 = __ext_DAT_1400dd990;
          __ext_DAT_1400dd9a0 = (int)local_248;
          local_248 = local_248 & 0xffffffff00000000;
          iVar2 = GdipGetImageHeight(__ext_DAT_1400dd990[1],&local_248);
          if (iVar2 != 0) {
            *(int *)(__ext_puVar5 + 2) = iVar2;
          }
          __ext_DAT_1400dd9a4 = (int)local_248;
          __ext_DAT_1400dd9a8 = __ext_crRight;
        }
        __ext_pcVar6 = GlobalLock(*(HGLOBAL *)(__ext_this_00 + 0x38));
        __ext_CImgWnd_PasteImageFile(*(CImgWnd **)(p0 + 0x90),__ext_pcVar6);
        GlobalUnlock(*(HGLOBAL *)(__ext_this_00 + 0x38));
      }
    }
    *(uint64_t *)(__ext_this_00 + 8) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00,1);
    __ext_CString_CString((CString *)&local_240);
  }
  return;
}
// STUBBED: int __cdecl FillIMG(CImgWnd * param_1, IMG * param_2)
// address 14004c824
int param_2_163(...) { return {}; }
// STUBBED: int __cdecl FillBitmapObj(CImgWnd * param_1, CBitmapObj * param_2, IMG * param_3)
// address 14004c914
int param_3_99(...) { return {}; }
// STUBBED: void __thiscall OnImageStretchSkew(CPBView * this)
// address 14004ca60
void self_392(...) { }
// void __thiscall OnUpdateImageStretchSkew(CPBView * this, CCmdUI * param_1)
// address 14004d150
void param_1_353(CPBView * p0, CCmdUI * p1) {
  int iVar1;
  uint8_t bVar2;
  
  bVar2 = false;
  if (*(int64_t *)(p0 + 0x90) != 0) {
    iVar1 = __ext_CImgWnd_IsShapeSelectionAvailable((CImgWnd *)p0);
    bVar2 = iVar1 == 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,bVar2);
  return;
}
// void __thiscall OnCloseFullScreenView(CPBView * this)
// address 14004d1a0
void self_393(CPBView * p0) {
  if (*(int64_t *)(p0 + 0xa8) != 0) {
    __ext_CloseFullScreenView(p0);
  }
  return;
}
// void __thiscall CloseFullScreenView(CPBView * this)
// address 14004d1c0
void self_394(CPBView * p0) {
  CWinThread *__ext_pCVar1;
  CWnd *__ext_this_00;
  
  __ext_pCVar1 = AfxGetThread();
  __ext_this_00 = (CWnd *)0x0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    __ext_this_00 = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  __ext_CWnd_EnableWindow(__ext_this_00,1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(p0 + 0xa8) = 0;
  return;
}
// void __thiscall OnViewViewPicture(CPBView * this)
// address 14004d230
void self_395(CPBView * p0) {
  int64_t lVar1;
  CImgWnd *__ext_pCVar2;
  int iVar3;
  CFrameWnd *__ext_pCVar4;
  int64_t lVar5;
  void * __ext_pHVar6;
  CDC *__ext_pCVar7;
  CString local_res8 [8];
  CFrameWnd *local_res10;
  CThumbNailView *local_res18;
  
  TraceFullScreen();
  __ext_CString_CString(local_res8);
  lVar1 = *(int64_t *)(p0 + 0x80);
  if (*(int64_t *)(p0 + 0xa8) == 0) {
    __ext_pCVar4 = __ext_operator_new(0x168);
    local_res10 = __ext_pCVar4;
    if (__ext_pCVar4 == (CFrameWnd *)0x0) {
      __ext_pCVar4 = (CFrameWnd *)0x0;
    }
    else {
      __ext_pCVar2 = *(CImgWnd **)(p0 + 0x90);
      __ext_CFrameWnd_CFrameWnd(__ext_pCVar4);
      *(uint8_t ***)__ext_pCVar4 = __ext_CFullScreenThumbNailView_vftable;
      *(uint32_t *)(__ext_pCVar4 + 0x158) = __ext_DAT_1400deb6c;
      local_res18 = __ext_operator_new(0x90);
      lVar5 = 0;
      if (local_res18 != (CThumbNailView *)0x0) {
        lVar5 = __ext_CThumbNailView_CThumbNailView(local_res18,__ext_pCVar2,true);
      }
      *(int64_t *)(__ext_pCVar4 + 0x160) = lVar5;
      if (lVar5 == 0) {
        __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
      }
    }
    *(CFrameWnd **)(p0 + 0xa8) = __ext_pCVar4;
    if ((__ext_pCVar4 == (CFrameWnd *)0x0) ||
       (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar4,*(uint64_t *)(lVar1 + 0x48)),
       iVar3 == 0)) {
      __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
    }
    else {
      __ext_pHVar6 = GetDC(*(void * *)(p0 + 0x40));
      __ext_pCVar7 = __ext_CDC_FromHandle(__ext_pHVar6);
      __ext_CImgWnd_UpdateCompositedBitmap(__ext_CImgWnd_c_pImgWndCur,__ext_pCVar7,(CRect *)0x0);
      ReleaseDC(*(void * *)(p0 + 0x40),*(void * *)(__ext_pCVar7 + 8));
    }
  }
  else {
    __ext_CloseFullScreenView(p0);
  }
  __ext_CString_CString(local_res8);
  return;
}
// void __thiscall OnUpdateViewViewPicture(CPBView * this, CCmdUI * param_1)
// address 14004d3b0
void param_1_354(CPBView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int64_t *)(p0 + 0x90) != 0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,*(int64_t *)(p0 + 0xa8) != 0);
  return;
}
// void __thiscall OnViewRulers(CPBView * this)
// address 14004d410
void self_396(CPBView * p0) {
  __ext_DAT_1400debd8 = (uint32_t)(__ext_DAT_1400debd8 == 0);
  __ext_TraceRulers(__ext_DAT_1400debd8);
  __ext_UpdateWindowSize(p0);
  return;
}
// void __thiscall OnUpdateViewRulers(CPBView * this, CCmdUI * param_1)
// address 14004d450
void param_1_355(CPBView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_DAT_1400debd8);
  return;
}
// void __thiscall OnFileSetaswallpaperT(CPBView * this)
// address 14004d470
void self_397(CPBView * p0) {
  __ext_SetTheWallpaper(p0,1);
  return;
}
// void __thiscall OnUpdateFileSetaswallpaperC(CPBView * this, CCmdUI * param_1)
// address 14004d480
void param_1_356(CPBView * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  int iVar2;
  
  __ext_puVar1 = *(uint64_t **)p1;
  iVar2 = __ext_CanSetWallpaper(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,iVar2);
  return;
}
// void __thiscall OnFileSetaswallpaperC(CPBView * this)
// address 14004d4c0
void self_398(CPBView * p0) {
  __ext_SetTheWallpaper(p0,0);
  return;
}
// void __thiscall OnFileSetaswallpaperS(CPBView * this)
// address 14004d4d0
void self_399(CPBView * p0) {
  __ext_SetTheWallpaper(p0,4);
  return;
}
// int __thiscall CanSetWallpaper(CPBView * this)
// address 14004d4e0
int self_400(CPBView * p0) {
  CImgWnd *__ext_pCVar1;
  int iVar2;
  uint32_t uVar3;
  CImgWnd *__ext_this_00;
  
  uVar3 = 0;
  if ((*(int64_t *)(p0 + 0x90) != 0) && (__ext_DAT_1400deb7c == 0)) {
    __ext_pCVar1 = *(CImgWnd **)(p0 + 0x80);
    if ((*(int *)(*(int64_t *)(__ext_pCVar1 + 0x48) + -8) == 0) &&
       ((__ext_this_00 = __ext_pCVar1, iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar2 == 0 &&
        (iVar2 = __ext_CImgWnd_IsShapeSelectionAvailable(__ext_this_00), iVar2 == 0)))) {
      return 0;
    }
    uVar3 = -(uint32_t)(*(int64_t *)(__ext_pCVar1 + 0x1b0) != 0) & 1;
  }
  return uVar3;
}
// void __thiscall SetTheWallpaper(CPBView * this, ulong param_1)
// address 14004d554
void param_1_357(CPBView * p0, uint32_t p1) {
  CPBDoc *__ext_this_00;
  int iVar1;
  int32_t __ext_HVar2;
  CString *__ext_this_01;
  int64_t local_res8 [2];
  void * local_res18;
  uint32_t local_res20;
  uint32_t local_res24;
  
  __ext_this_00 = *(CPBDoc **)(p0 + 0x80);
  __ext_this_01 = (CString *)local_res8;
  __ext_CString_CString(__ext_this_01,(CString *)(__ext_this_00 + 0x48));
  if (*(int64_t *)(p0 + 0x90) != 0) {
    iVar1 = __ext_CImgWnd_IsShapeSelectionAvailable((CImgWnd *)__ext_this_01);
    if ((iVar1 != 0) && (__ext_CImgTool_c_pCurrentImgTool != (uint8_t *)0x0)) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (*(int *)(local_res8[0] + -8) == 0) {
LAB_14004d5dc:
    iVar1 = AfxMessageBox(0x1b91,0x31,0xffffffff);
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
      }
      goto LAB_14004d6e0;
    }
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    if (iVar1 != 0) {
      __ext_CPBDoc_OnFileSave(__ext_this_00);
    }
    __ext_CString_operator=((CString *)local_res8,(CString *)(__ext_this_00 + 0x48));
  }
  else {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
    if (iVar1 != 0) goto LAB_14004d5dc;
  }
  TraceSetWallpaper();
  __ext_HVar2 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_ActiveDesktop),(LPUNKNOWN)0x0,1,(IID *)__mk_addr_of(__ext_IID_IActiveDesktop),
                           &local_res18);
  if (-1 < __ext_HVar2) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18,local_res8[0],0);
    if (-1 < iVar1) {
      local_res20 = 8;
      local_res24 = p1;
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18,&local_res20,0);
      if (-1 < iVar1) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
LAB_14004d6e0:
  __ext_CString_ReleaseBuffer((CString *)local_res8,-1);
  __ext_CString_CString((CString *)local_res8);
  return;
}
// void __thiscall OnUpdateImageAttributes(CPBView * this, CCmdUI * param_1)
// address 14004d720
void param_1_358(CPBView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int64_t *)(p0 + 0x90) != 0);
  return;
}
// void __thiscall OnEscape(CPBView * this)
// address 14004d750
void self_401(CPBView * p0) {
  if (*(int64_t *)(p0 + 0xa8) != 0) {
    __ext_CloseFullScreenView(p0);
    return;
  }
  if (*(int64_t *)(p0 + 0x90) != 0) {
    __ext_NarratorBridge_Announce(0xe873);
    __ext_CImgWnd_CmdCancel(*(CImgWnd **)(p0 + 0x90));
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014004d795. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CWnd_Default((CWnd *)p0);
  return;
}
// void __thiscall OnEscapeServer(CPBView * this)
// address 14004d7b0
void self_402(CPBView * p0) {
  int iVar1;
  
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(**(int64_t **)(p0 + 0x80) + 0x228))(*(int64_t **)(p0 + 0x80),0);
    return;
  }
  __ext_OnEscape(p0);
  return;
}
// void __thiscall OnToolRotate90Right(CPBView * this)
// address 14004d810
void self_403(CPBView * p0) {
  CPBView *__ext_pCVar1;
  CImgWnd *__ext_this_00;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  __ext_pCVar1 = p0;
  TraceImageRotate();
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_pCVar1,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RotateStart),__ext_in_R8,1,&local_28);
  }
  __ext_CancelToolMode(1);
  __ext_NarratorBridge_Announce(0xe878);
  __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
  __ext_CImgWnd_CmdRot(__ext_this_00,0x5a);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_this_00,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RotateStop),__ext_in_R8,1,&local_28);
  }
  return;
}
// void __thiscall OnToolRotate90Left(CPBView * this)
// address 14004d8c0
void self_404(CPBView * p0) {
  CPBView *__ext_pCVar1;
  CImgWnd *__ext_this_00;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  __ext_pCVar1 = p0;
  TraceImageRotate();
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_pCVar1,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RotateStart),__ext_in_R8,1,&local_28);
  }
  __ext_CancelToolMode(1);
  __ext_NarratorBridge_Announce(0xe878);
  __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
  __ext_CImgWnd_CmdRot(__ext_this_00,0x10e);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_this_00,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RotateStop),__ext_in_R8,1,&local_28);
  }
  return;
}
// void __thiscall OnToolRotate180(CPBView * this)
// address 14004d970
void self_405(CPBView * p0) {
  CPBView *__ext_pCVar1;
  CUndoBmObj *__ext_this_00;
  CImgWnd *__ext_this_01;
  uint64_t __ext_in_R8;
  uint64_t uVar2;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  __ext_pCVar1 = p0;
  TraceImageRotate();
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_pCVar1,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RotateStart),__ext_in_R8,1,&local_28);
  }
  __ext_CancelToolMode(1);
  __ext_this_00 = (CUndoBmObj *)0xe878;
  __ext_NarratorBridge_Announce(0xe878);
  uVar2 = 1;
  __ext_CUndoBmObj_BeginUndo(__ext_this_00,(uint16_t *)L"Rotate 180",1);
  __ext_CImgWnd_CmdFlipBshH(*(CImgWnd **)(p0 + 0x90));
  __ext_this_01 = *(CImgWnd **)(p0 + 0x90);
  __ext_CImgWnd_CmdFlipBshV(__ext_this_01);
  __ext_CUndoBmObj_EndUndo((CUndoBmObj *)__ext_this_01);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_this_01,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_RotateStop),uVar2,1,&local_28);
  }
  return;
}
// void __thiscall OnToolFlipVertical(CPBView * this)
// address 14004da40
void self_406(CPBView * p0) {
  uint64_t uVar1;
  CImgWnd *__ext_this_00;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  uVar1 = 0;
  __ext_TraceFlip(0);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(uVar1,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_FlipStart),__ext_in_R8,1,&local_28);
  }
  __ext_CancelToolMode(1);
  __ext_NarratorBridge_Announce(0xe878);
  __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
  __ext_CImgWnd_CmdFlipBshV(__ext_this_00);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_this_00,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_FlipStop),__ext_in_R8,1,&local_28);
  }
  return;
}
// void __thiscall OnToolFlipHorizontal(CPBView * this)
// address 14004daf0
void self_407(CPBView * p0) {
  uint64_t uVar1;
  CImgWnd *__ext_this_00;
  uint64_t __ext_in_R8;
  uint8_t __ext_auStackY_58 [32];
  uint8_t local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_58;
  uVar1 = 1;
  __ext_TraceFlip(1);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(uVar1,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_FlipStart),__ext_in_R8,1,&local_28);
  }
  __ext_CancelToolMode(1);
  __ext_NarratorBridge_Announce(0xe878);
  __ext_this_00 = *(CImgWnd **)(p0 + 0x90);
  __ext_CImgWnd_CmdFlipBshH(__ext_this_00);
  if (((uint8_t)__ext_Microsoft_Windows_MSPaintEnableBits & 2) != 0) {
    __ext_McGenEventWrite_EventWriteTransfer(__ext_this_00,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_FlipStop),__ext_in_R8,1,&local_28);
  }
  return;
}
// void __thiscall OnUpdateImageTransparentSelection(CPBView * this, CCmdUI * param_1)
// address 14004dba0
void param_1_359(CPBView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_DAT_1400dd94c == 0);
  return;
}
// void __thiscall OnTextOpaque(CPBView * this)
// address 14004dbd0
void self_408(CPBView * p0) {
  __ext_TraceTextTransparent(0);
  if (__ext_DAT_1400dd950 == 0) {
    __ext_CImgWnd_CmdTglOpaque(*(CImgWnd **)(p0 + 0x90));
  }
  return;
}
// void __thiscall OnUpdateTextOpaque(CPBView * this, CCmdUI * param_1)
// address 14004dc10
void param_1_360(CPBView * p0, CCmdUI * p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_pAVar1 = AfxGetModuleState();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint32_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x184) & 1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,__ext_DAT_1400dd950);
  return;
}
// void __thiscall OnTextTransparent(CPBView * this)
// address 14004dc70
void self_409(CPBView * p0) {
  __ext_TraceTextTransparent(1);
  if (__ext_DAT_1400dd950 != 0) {
    __ext_CImgWnd_CmdTglOpaque(*(CImgWnd **)(p0 + 0x90));
  }
  return;
}
// void __thiscall OnUpdateTextTransparent(CPBView * this, CCmdUI * param_1)
// address 14004dcb0
void param_1_361(CPBView * p0, CCmdUI * p1) {
  AFX_MODULE_STATE *__ext_pAVar1;
  
  __ext_pAVar1 = AfxGetModuleState();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint32_t *)(*(int64_t *)(__ext_pAVar1 + 8) + 0x184) & 1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 8))(p1,__ext_DAT_1400dd950 == 0);
  return;
}
// void __thiscall OnColorsStroke(CPBView * this)
// address 14004dd10
void self_410(CPBView * p0) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  __ext_pCVar1 = AfxGetThread();
  lVar2 = 0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  *(uint32_t *)(lVar2 + 0x8f0) = 0;
  return;
}
// void __thiscall OnUpdateColorsStroke(CPBView * this, CCmdUI * param_1)
// address 14004dd50
void param_1_362(CPBView * p0, CCmdUI * p1) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  CAttribute *__ext_pCVar3;
  uint8_t *__ext_pHVar4;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 == (CWinThread *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(lVar2 + 0x8f0) == 0);
  if (*(int *)(p1 + 0x58) != 0) {
    local_18 = 7;
    local_20 = __ext_CAttributeValue_vftable;
    local_10 = 0;
    __ext_pCVar3 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x1f);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0x20),&local_20);
    __ext_pHVar4 = __ext_GetBitmapForColorSwatch(0,local_10,*(int *)(__ext_g_pColors + 0x1c));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pHVar4);
  }
  return;
}
// void __thiscall OnColorsFill(CPBView * this)
// address 14004de40
void self_411(CPBView * p0) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  
  __ext_pCVar1 = AfxGetThread();
  lVar2 = 0;
  if (__ext_pCVar1 != (CWinThread *)0x0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  *(uint32_t *)(lVar2 + 0x8f0) = 1;
  return;
}
// void __thiscall OnUpdateColorsFill(CPBView * this, CCmdUI * param_1)
// address 14004de90
void param_1_363(CPBView * p0, CCmdUI * p1) {
  CWinThread *__ext_pCVar1;
  int64_t lVar2;
  CAttribute *__ext_pCVar3;
  uint8_t *__ext_pHVar4;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  __ext_pCVar1 = AfxGetThread();
  if (__ext_pCVar1 == (CWinThread *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar1);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(int *)(lVar2 + 0x8f0) == 1);
  if (*(int *)(p1 + 0x58) != 0) {
    local_18 = 7;
    local_20 = __ext_CAttributeValue_vftable;
    local_10 = 0xffffff;
    __ext_pCVar3 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x20);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0x20),&local_20);
    __ext_pHVar4 = __ext_GetBitmapForColorSwatch(1,local_10,*(int *)(__ext_g_pColors + 0x1c));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,__ext_pHVar4);
  }
  return;
}
// void __thiscall OnNotify(CPBView * this, Event * param_1)
// address 14004df80
void param_1_364(CPBView * p0, Event * p1) {
  CAttribute *__ext_pCVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  uint64_t uVar3;
  CAttribute *__ext_pCVar4;
  
  if (*(int *)p1 == 10) {
    __ext_pCVar4 = *(CAttribute **)(p1 + 8);
    __ext_pCVar1 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x1f);
    if (__ext_pCVar4 == __ext_pCVar1) {
      __ext_pAVar2 = AfxGetModuleState();
      uVar3 = 0x54c6;
    }
    else {
      __ext_pCVar1 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x20);
      if (__ext_pCVar4 != __ext_pCVar1) {
        return;
      }
      __ext_pAVar2 = AfxGetModuleState();
      uVar3 = 0x54c7;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(__ext_pAVar2 + 8) + 0x170),uVar3,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
  }
  return;
}
// void __thiscall OnUpdateWidthGallery(CPBView * this, CCmdUI * param_1)
// address 14004e010
void param_1_365(CPBView * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  uint8_t uVar2;
  
  __ext_puVar1 = *(uint64_t **)p1;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,0xe);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,uVar2);
  return;
}
// void __thiscall OnUpdateOutlineGallery(CPBView * this, CCmdUI * param_1)
// address 14004e060
void param_1_366(CPBView * p0, CCmdUI * p1) {
  uint64_t *__ext_puVar1;
  uint8_t uVar2;
  
  __ext_puVar1 = *(uint64_t **)p1;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,0xc);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)*__ext_puVar1)(p1,uVar2);
  return;
}
// void __thiscall OnUpdateFillGallery(CPBView * this, CCmdUI * param_1)
// address 14004e0b0
void param_1_367(CPBView * p0, CCmdUI * p1) {
  uint8_t *__ext_puVar1;
  char cVar2;
  uint64_t uVar3;
  
  __ext_puVar1 = __ext_CImgTool_c_pCurrentImgTool;
  cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_CImgTool_c_pCurrentImgTool,0xc);
  uVar3 = 0;
  if ((cVar2 != '\0') && (cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_puVar1,8), cVar2 != '\0'))
  {
    uVar3 = 1;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (*(code_t *)**(uint64_t **)p1)(p1,uVar3);
  return;
}
// void __thiscall OnEditTextBold(CPBView * this)
// address 14004e130
void self_412(CPBView * p0) {
  __ext_TextToolProcessed(0xc352);
  return;
}
// void __thiscall OnEditTextUnderline(CPBView * this)
// address 14004e140
void self_413(CPBView * p0) {
  __ext_TextToolProcessed(0xc356);
  return;
}
// void __thiscall OnEditTextItalic(CPBView * this)
// address 14004e150
void self_414(CPBView * p0) {
  __ext_TextToolProcessed(0xc353);
  return;
}
// void __thiscall OnUpdatePrintPreview(CPBView * this, CCmdUI * param_1)
// address 14004e160
void param_1_368(CPBView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0);
  return;
}
// void __thiscall OnUpdateCmdBrushesGallery(CPBView * this, CCmdUI * param_1)
// address 14004e180
void param_1_369(CPBView * p0, CCmdUI * p1) {
  uint32_t uVar1;
  uint8_t *__ext_pHVar2;
  uint16_t uVar3;
  long lVar4;
  CWinThread *__ext_pCVar5;
  CObject *__ext_pCVar6;
  AFX_MODULE_STATE *__ext_pAVar7;
  CCmdUI *__ext_this_00;
  uint8_t *local_res10;
  
  __ext_pCVar5 = AfxGetThread();
  __ext_pCVar6 = (CObject *)0x0;
  if (__ext_pCVar5 != (CWinThread *)0x0) {
    __ext_pCVar6 = (CObject *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar5);
  }
  __ext_pCVar6 = AfxDynamicDownCast((CRuntimeClass *)__mk_addr_of(__ext_CPBFrame_classCPBFrame),__ext_pCVar6);
  __ext_this_00 = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p1,*(int *)(__ext_CImgTool_c_pCurrentImgTool + 0x44) - 0x28bU < 0x32);
  if (*(int *)(p1 + 0x58) != 0) {
    local_res10 = (uint8_t *)0x0;
    uVar1 = *(uint32_t *)(__ext_pCVar6 + 0x930);
    __ext_pAVar7 = AfxGetModuleState();
    __ext_pHVar2 = *(uint8_t **)(__ext_pAVar7 + 0x18);
    uVar3 = __ext_GetBrushRibbonImageId((CPBView *)__ext_this_00,uVar1);
    lVar4 = __ext_LoadImageResource(__ext_pHVar2,(uint32_t)uVar3,&local_res10);
    if (-1 < lVar4) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res10);
    }
  }
  return;
}
// STUBBED: ushort __thiscall GetBrushRibbonImageId(CPBView * this, ulong param_1)
// address 14004e26c
uint16_t param_1_370(...) { return {}; }
// void __thiscall OnUpdateColorsGallery(CPBView * this, CCmdUI * param_1)
// address 14004e3c0
void param_1_371(CPBView * p0, CCmdUI * p1) {
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  return;
}
// void __thiscall OnEditAntialiasingShapes(CPBView * this)
// address 14004e3e0
void self_415(CPBView * p0) {
  CAttribute *__ext_this_00;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  uVar1 = 0xfffffffffffffffe;
  local_18 = 2;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 0;
  __ext_this_00 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x2b);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(__ext_this_00 + 0x20),&local_20,__ext_in_R8,__ext_in_R9,uVar1);
  local_18 = 2;
  local_10 = (uint32_t)(local_10 == 0);
  __ext_CAttribute_SetValue(__ext_this_00,(Value *)&local_20);
  return;
}
// void __thiscall OnUpdateEditAntialiasingShapes(CPBView * this, CCmdUI * param_1)
// address 14004e470
void param_1_372(CPBView * p0, CCmdUI * p1) {
  CAttribute *__ext_pCVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar2;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  uVar2 = 0xfffffffffffffffe;
  local_18 = 2;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 0;
  __ext_pCVar1 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x2b);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar1 + 0x20),&local_20,__ext_in_R8,__ext_in_R9,uVar2)
  ;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_10);
  return;
}
// void __thiscall OnSetFocus(CPBView * this, CWnd * param_1)
// address 14004e4f0
void param_1_373(CPBView * p0, CWnd * p1) {
  CImgWnd *__ext_pCVar1;
  CTedit *__ext_pCVar2;
  CTedit *__ext_this_00;
  
  __ext_CWnd_Default((CWnd *)p0);
  __ext_pCVar1 = __ext_CImgWnd_c_pImgWndCur;
  if (__ext_CImgWnd_c_pImgWndCur != (CImgWnd *)0x0) {
    __ext_pCVar2 = __ext__GetTextEdit();
    __ext_this_00 = __ext_pCVar2 + 0x80;
    if (__ext_pCVar2 == (CTedit *)0x0) {
      __ext_this_00 = (CTedit *)__ext_pCVar1;
    }
    __ext_CWnd_SetFocus((CWnd *)__ext_this_00);
  }
  return;
}
// undefined __fastcall McTemplateU0ddddddd_EventWriteTransfer(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9)
// address 14004e53c
void param_9_2(uint64_t p0, uint64_t p1, uint64_t p2, uint32_t p3, uint8_t p4, uint8_t p5, uint8_t p6, uint8_t p7, uint8_t p8) {
  uint32_t local_res18 [2];
  uint32_t local_res20 [2];
  uint8_t __ext_auStackY_c8 [32];
  uint8_t local_98;
  uint32_t *local_88;
  uint64_t local_80;
  uint32_t *local_78;
  uint64_t local_70;
  uint8_t *local_68;
  uint64_t local_60;
  uint8_t *local_58;
  uint64_t local_50;
  uint8_t *local_48;
  uint64_t local_40;
  uint8_t *local_38;
  uint64_t local_30;
  uint8_t *local_28;
  uint64_t local_20;
  uint64_t local_18;
  
  local_res18[0] = (uint32_t)p2;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  local_88 = local_res18;
  local_80 = 4;
  local_78 = local_res20;
  local_70 = 4;
  local_68 = &p4;
  local_60 = 4;
  local_58 = &p5;
  local_48 = &p6;
  local_38 = &p7;
  local_28 = &p8;
  local_50 = 4;
  local_40 = 4;
  local_30 = 4;
  local_20 = 4;
  local_res20[0] = p3;
  __ext_McGenEventWrite_EventWriteTransfer
            (p0,(PCEVENT_DESCRIPTOR)(uintptr_t)__mk_addr_of(__ext_ResizeSkewStop),p2,8,&local_98);
  return;
}
// __uint64 __cdecl PageSetupHook(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 14004e610
uint64_t param_4_53(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  uint32_t __ext_uValue;
  tagPSDW *__ext_ptVar1;
  uint32_t uVar2;
  int iVar3;
  short sVar4;
  CPageSetupData *__ext_pCVar5;
  
  if (p1 == 0x110) {
    if ((p3 != 0) &&
       (__ext_pCVar5 = *(CPageSetupData **)(p3 + 0x58), __ext_pCVar5 != (CPageSetupData *)0x0)) {
      SetWindowLongPtrW(p0,-0x15,p3);
      SendDlgItemMessageW(p0,0x4c0,0xc5,4,0);
      SendDlgItemMessageW(p0,0x4c2,0xc5,2,0);
      SendDlgItemMessageW(p0,0x4c4,0xc5,2,0);
      __ext_UpdateControls(__ext_pCVar5,p0,(tagPSDW *)p3,1);
    }
    return 0;
  }
  if (p1 != 0x111) {
    return 0;
  }
  __ext_ptVar1 = (tagPSDW *)GetWindowLongPtrW(p0,-0x15);
  if (__ext_ptVar1 == (tagPSDW *)0x0) {
    return 0;
  }
  __ext_pCVar5 = *(CPageSetupData **)(__ext_ptVar1 + 0x58);
  if (__ext_pCVar5 == (CPageSetupData *)0x0) {
    return 0;
  }
  uVar2 = (uint32_t)p2 & 0xffff;
  sVar4 = (short)(p2 >> 0x10);
  if (uVar2 == 0x4bb) {
    if (sVar4 != 0) {
      return 1;
    }
    *(uint32_t *)__ext_pCVar5 = (uint32_t)(*(int *)__ext_pCVar5 == 0);
  }
  else if (uVar2 == 0x4bc) {
    if (sVar4 != 0) {
      return 1;
    }
    *(uint32_t *)(__ext_pCVar5 + 4) = (uint32_t)(*(int *)(__ext_pCVar5 + 4) == 0);
  }
  else if (uVar2 == 0x4be) {
    if (sVar4 != 0) {
      return 1;
    }
    *(uint32_t *)(__ext_pCVar5 + 8) = 0;
  }
  else if (uVar2 == 0x4bf) {
    if (sVar4 != 0) {
      return 1;
    }
    *(uint32_t *)(__ext_pCVar5 + 8) = 1;
  }
  else {
    if (uVar2 != 0x4c0) {
      if (uVar2 == 0x4c2) {
        if (sVar4 == 0x300) {
          __ext_pCVar5 = __ext_pCVar5 + 0x10;
          iVar3 = 0x4c2;
          goto LAB_14004e6cb;
        }
        if (sVar4 != 0x200) {
          return 1;
        }
        __ext_uValue = *(uint32_t *)(__ext_pCVar5 + 0x10);
        iVar3 = 0x4c2;
      }
      else {
        if (uVar2 != 0x4c4) {
          return 0;
        }
        if (sVar4 == 0x300) {
          __ext_pCVar5 = __ext_pCVar5 + 0x14;
          iVar3 = 0x4c4;
LAB_14004e6cb:
          __ext_UpdateValueFromDialogItem(p0,iVar3,(uint32_t *)__ext_pCVar5);
          return 1;
        }
        if (sVar4 != 0x200) {
          return 1;
        }
        __ext_uValue = *(uint32_t *)(__ext_pCVar5 + 0x14);
        iVar3 = 0x4c4;
      }
      SetDlgItemInt(p0,iVar3,__ext_uValue,0);
      return 1;
    }
    if (sVar4 == 0x300) {
      __ext_UpdateValueFromDialogItem(p0,0x4c0,(uint32_t *)(__ext_pCVar5 + 0xc));
    }
    else if (sVar4 == 0x200) {
      SetDlgItemInt(p0,0x4c0,*(uint32_t *)(__ext_pCVar5 + 0xc),0);
    }
  }
  __ext_UpdateControls(__ext_pCVar5,p0,__ext_ptVar1,0);
  return 1;
}
// void __thiscall CalculateImageRect(CPageSetupData * this, CSize * param_1, CPoint * param_2, CSize * param_3, int * param_4, int * param_5)
// address 14004e8a8
void param_5_10(CPageSetupData * p0, CSize * p1, CPoint * p2, CSize * p3, int * p4, int * p5) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_res8;
  int __ext_iStackX_c;
  
  iVar4 = *(int *)p1;
  if (*(int *)(p0 + 8) == 0) {
    iVar3 = *(int *)(p1 + 4);
    __ext_iStackX_c = (int)(((double)*(uint32_t *)(p0 + 0xc) * *(double *)(p0 + 0x20)) /
                     __ext___real_4059000000000000);
    local_res8 = (int)(((double)*(uint32_t *)(p0 + 0xc) * *(double *)(p0 + 0x18)) /
                      __ext___real_4059000000000000);
    iVar1 = (iVar4 + -1 + local_res8) / iVar4;
    iVar4 = iVar4 * iVar1;
    iVar2 = (iVar3 + -1 + __ext_iStackX_c) / iVar3;
    iVar3 = iVar3 * iVar2;
  }
  else {
    iVar1 = *(int *)(p0 + 0x10);
    iVar2 = *(int *)(p0 + 0x14);
    iVar4 = iVar4 * iVar1;
    iVar3 = *(int *)(p1 + 4) * iVar2;
    __ext_iStackX_c = (int)(((double)iVar4 * *(double *)(p0 + 0x20)) / *(double *)(p0 + 0x18));
    local_res8 = iVar4;
    if (iVar3 < __ext_iStackX_c) {
      local_res8 = (int)(((double)iVar3 * *(double *)(p0 + 0x18)) / *(double *)(p0 + 0x20));
      __ext_iStackX_c = iVar3;
    }
  }
  if (p2 != (CPoint *)0x0) {
    if (*(int *)p0 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (iVar4 - local_res8) / 2;
    }
    *(int *)p2 = iVar4;
    if (*(int *)(p0 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (iVar3 - __ext_iStackX_c) / 2;
    }
    *(int *)(p2 + 4) = iVar4;
  }
  if (p3 != (CSize *)0x0) {
    *(uint64_t *)p3 = CONCAT44(__ext_iStackX_c,local_res8);
  }
  if (p4 != (int *)0x0) {
    *p4 = iVar1;
  }
  if (p5 != (int *)0x0) {
    *p5 = iVar2;
  }
  return;
}
// __uint64 __cdecl PagePaintHook(HWND__ * param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 14004ea00
uint64_t param_4_54(uint8_t * p0, uint32_t p1, uint64_t p2, int64_t p3) {
  int64_t lVar1;
  uint64_t uVar2;
  CPageSetupData *__ext_pCVar3;
  uint32_t uVar4;
  int64_t __ext_LVar5;
  CDC *__ext_pCVar6;
  void *__ext_pvVar7;
  int iVar8;
  int iVar9;
  uint64_t __ext__Var10;
  void *__ext_pvVar11;
  int iVar12;
  int __ext_top;
  double dVar13;
  double dVar14;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint64_t local_58;
  CPageSetupData *local_50;
  
  __ext_LVar5 = GetWindowLongPtrW(p0,-0x15);
  __ext_pvVar11 = (void *)0x0;
  __ext__Var10 = 0;
  if (p1 == 0x400) {
    SetWindowLongPtrW(p0,-0x15,p3);
  }
  else if (p1 == 0x401) {
    if ((__ext_LVar5 != 0) && (lVar1 = *(int64_t *)(__ext_LVar5 + 0x58), lVar1 != 0)) {
      uVar2 = *(uint64_t *)(p3 + 8);
      *(uint64_t *)(lVar1 + 0x28) = *(uint64_t *)p3;
      *(uint64_t *)(lVar1 + 0x30) = uVar2;
    }
  }
  else if (p1 == 0x403) {
    __ext_pCVar6 = __ext_CDC_FromHandle((uint8_t *)p2);
    __ext__Var10 = 0;
    uVar4 = __ext_CDC_GetLayout(__ext_pCVar6);
    if ((((uVar4 & 1) != 0) && (__ext_LVar5 != 0)) && (lVar1 = *(int64_t *)(__ext_LVar5 + 0x58), lVar1 != 0)) {
      iVar8 = *(int *)p3;
      iVar12 = *(int *)(p3 + 8);
      __ext_CDC_OffsetClipRgn(__ext_pCVar6,(*(int *)(lVar1 + 0x30) - iVar8) - iVar12,0);
      iVar9 = *(int *)(lVar1 + 0x30) - *(int *)p3;
      *(int *)(p3 + 8) = iVar9;
      iVar8 = (iVar8 - iVar12) + iVar9;
      *(int *)p3 = iVar8;
      Rectangle(*(void * *)(__ext_pCVar6 + 8),iVar8,*(int *)(p3 + 4),iVar9,*(int *)(p3 + 0xc));
      __ext__Var10 = 1;
    }
  }
  else if (((p1 == 0x404) && (__ext_LVar5 != 0)) &&
          (local_50 = *(CPageSetupData **)(__ext_LVar5 + 0x58), local_50 != (CPageSetupData *)0x0)) {
    iVar8 = (*(int *)(__ext_LVar5 + 0x24) - *(int *)(__ext_LVar5 + 0x44)) - *(int *)(__ext_LVar5 + 0x3c);
    iVar12 = (*(int *)(__ext_LVar5 + 0x28) - *(int *)(__ext_LVar5 + 0x48)) - *(int *)(__ext_LVar5 + 0x40);
    local_58 = CONCAT44(iVar12,iVar8);
    __ext_CalculateImageRect(local_50,(CSize *)&local_58,(CPoint *)&local_68,(CSize *)&local_60,(int *)0x0
                       ,(int *)0x0);
    dVar13 = (double)(*(int *)(p3 + 8) - *(int *)p3) / (double)iVar8;
    dVar14 = (double)(*(int *)(p3 + 0xc) - *(int *)(p3 + 4)) / (double)iVar12;
    __ext_pCVar6 = __ext_CDC_FromHandle((uint8_t *)p2);
    uVar4 = __ext_CDC_GetLayout(__ext_pCVar6);
    __ext_pCVar3 = local_50;
    __ext__Var10 = 1;
    if ((uVar4 & 1) == 0) {
      iVar12 = (int)((double)local_68 * dVar13) + *(int *)p3;
      iVar8 = (int)((double)local_60 * dVar13) + iVar12;
    }
    else {
      __ext_CDC_OffsetClipRgn(__ext_pCVar6,(*(int *)(local_50 + 0x30) - *(int *)p3) -
                                *(int *)(p3 + 8),0);
      iVar8 = (*(int *)(__ext_pCVar3 + 0x30) - (int)((double)local_68 * dVar13)) - *(int *)p3;
      iVar12 = iVar8 - (int)((double)local_60 * dVar13);
    }
    __ext_top = *(int *)(p3 + 4) + (int)((double)local_64 * dVar14);
    iVar9 = (int)((double)local_5c * dVar14) + __ext_top;
    if (__ext_pCVar6 != (CDC *)0x0) {
      local_50 = (CPageSetupData *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,7);
      local_58 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar6,1);
      Rectangle(*(void * *)(__ext_pCVar6 + 8),iVar12,__ext_top,iVar8,iVar9);
      __ext_CDC_MoveTo(__ext_pCVar6,(int)(uintptr_t)&local_60,iVar12);
      __ext_CDC_LineTo(__ext_pCVar6,iVar8 + -1,iVar9 + -1);
      __ext_CDC_MoveTo(__ext_pCVar6,(int)(uintptr_t)&local_60,iVar12);
      __ext_CDC_LineTo(__ext_pCVar6,iVar8 + -1,__ext_top);
      __ext_pvVar7 = (void *)0x0;
      if (local_50 != (CPageSetupData *)0x0) {
        __ext_pvVar7 = *(void **)((int64_t)local_50 + 8);
      }
      __ext_CDC_SelectGdiObject(*(uint8_t **)(__ext_pCVar6 + 8),__ext_pvVar7);
      if (local_58 != 0) {
        __ext_pvVar11 = *(void **)(local_58 + 8);
      }
      __ext_CDC_SelectGdiObject(*(uint8_t **)(__ext_pCVar6 + 8),__ext_pvVar11);
    }
  }
  return __ext__Var10;
}
// void __thiscall UpdateControls(CPageSetupData * this, HWND__ * param_1, tagPSDW * param_2, int param_3)
// address 14004edd8
void param_3_100(CPageSetupData * p0, uint8_t * p1, tagPSDW * p2, int p3) {
  int iVar1;
  void * __ext_pHVar2;
  int local_res8 [2];
  int local_res20 [2];
  int local_28;
  int local_24;
  
  if (*(int *)(p0 + 8) == 0) {
    local_28 = (*(int *)(p2 + 0x24) - *(int *)(p2 + 0x44)) - *(int *)(p2 + 0x3c);
    local_24 = (*(int *)(p2 + 0x28) - *(int *)(p2 + 0x48)) - *(int *)(p2 + 0x40);
    __ext_CalculateImageRect(p0,(CSize *)&local_28,(CPoint *)0x0,(CSize *)0x0,local_res20,local_res8);
    *(int *)(p0 + 0x14) = local_res8[0];
    *(int *)(p0 + 0x10) = local_res20[0];
  }
  CheckDlgButton(p1,0x4bb,*(uint32_t *)p0);
  CheckDlgButton(p1,0x4bc,*(uint32_t *)(p0 + 4));
  CheckDlgButton(p1,0x4be,(uint32_t)(*(int *)(p0 + 8) == 0));
  if (p3 != 0) {
    SetDlgItemInt(p1,0x4c0,*(uint32_t *)(p0 + 0xc),0);
  }
  iVar1 = *(int *)(p0 + 8);
  __ext_pHVar2 = GetDlgItem(p1,0x4c0);
  EnableWindow(__ext_pHVar2,(uint32_t)(iVar1 == 0));
  iVar1 = *(int *)(p0 + 8);
  __ext_pHVar2 = GetDlgItem(p1,0x4c1);
  EnableWindow(__ext_pHVar2,(uint32_t)(iVar1 == 0));
  CheckDlgButton(p1,0x4bf,*(uint32_t *)(p0 + 8));
  SetDlgItemInt(p1,0x4c2,*(uint32_t *)(p0 + 0x10),0);
  __ext_pHVar2 = GetDlgItem(p1,0x4c2);
  EnableWindow(__ext_pHVar2,*(uint8_t *)(p0 + 8));
  __ext_pHVar2 = GetDlgItem(p1,0x4c3);
  EnableWindow(__ext_pHVar2,*(uint8_t *)(p0 + 8));
  SetDlgItemInt(p1,0x4c4,*(uint32_t *)(p0 + 0x14),0);
  __ext_pHVar2 = GetDlgItem(p1,0x4c4);
  EnableWindow(__ext_pHVar2,*(uint8_t *)(p0 + 8));
  __ext_pHVar2 = GetDlgItem(p1,0x4c5);
  EnableWindow(__ext_pHVar2,*(uint8_t *)(p0 + 8));
  __ext_pHVar2 = GetDlgItem(p1,0x438);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014004f011. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  InvalidateRect(__ext_pHVar2,(RECT *)0x0,1);
  return;
}
// void __cdecl UpdateValueFromDialogItem(HWND__ * param_1, int param_2, uint * param_3)
// address 14004f024
void param_3_101(uint8_t * p0, int p1, uint32_t * p2) {
  uint32_t __ext_UVar1;
  void * __ext_hWnd;
  int local_res20 [2];
  
  __ext_UVar1 = GetDlgItemInt(p0,p1,local_res20,0);
  if ((local_res20[0] != 0) && (__ext_UVar1 != 0)) {
    *p2 = __ext_UVar1;
    __ext_hWnd = GetDlgItem(p0,0x438);
    InvalidateRect(__ext_hWnd,(RECT *)0x0,1);
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CPrintResObj * this)
// address 14004f090
CRuntimeClass * self_416(CPrintResObj * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCPrintResObj);
}
// undefined __thiscall CPrintResObj(CPrintResObj * this, CPBView * param_1, CPrintInfo * param_2)
// address 14004f0a0
CPrintResObj * param_2_164(CPrintResObj * p0, CPBView * p1, CPrintInfo * p2) {
  uint32_t uVar1;
  int64_t lVar2;
  uint16_t uVar3;
  char *__ext_pcVar4;
  CPalette *__ext_pCVar5;
  int *__ext_piVar6;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x28) = 0;
  if ((((p2 != (CPrintInfo *)0x0) && (p1 != (CPBView *)0x0)) &&
      (*(int64_t *)(p1 + 0x90) != 0)) &&
     ((lVar2 = *(int64_t *)(*(int64_t *)(p1 + 0x90) + 0x90), lVar2 != 0 &&
      (*(int64_t *)(lVar2 + 8) != 0)))) {
    *(CPBView **)(p0 + 8) = p1;
    *(uint32_t *)(p0 + 0x38) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(*(int64_t *)(p1 + 0x90) + 0x90) + 8) + 0x10);
    *(uint32_t *)(p0 + 0x3c) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(*(int64_t *)(p1 + 0x90) + 0x90) + 8) + 0x14);
    lVar2 = *(int64_t *)(*(int64_t *)(*(int64_t *)(p1 + 0x90) + 0x90) + 8);
    uVar1 = *(uint32_t *)(lVar2 + 0x34);
    *(uint32_t *)(lVar2 + 0x34) = 1;
    __ext_CBitmapObj_SaveResource
              (*(CBitmapObj **)
                (*(int64_t *)(*(int64_t *)(*(int64_t *)(p0 + 8) + 0x90) + 0x90) + 8),1);
    *(uint32_t *)
     (*(int64_t *)(*(int64_t *)(*(int64_t *)(*(int64_t *)(p0 + 8) + 0x90) + 0x90) + 8) + 0x34)
         = uVar1;
    __ext_pcVar4 = GlobalLock(*(HGLOBAL *)
                         (*(int64_t *)
                           (*(int64_t *)(*(int64_t *)(*(int64_t *)(p0 + 8) + 0x90) + 0x90) + 8)
                         + 0x38));
    *(char **)(p0 + 0x10) = __ext_pcVar4;
    if (__ext_pcVar4 != (char *)0x0) {
      __ext_pCVar5 = __ext_CreateDIBPalette(__ext_pcVar4);
      *(CPalette **)(p0 + 0x28) = __ext_pCVar5;
      __ext_piVar6 = *(int **)(p0 + 0x10);
      uVar3 = __ext_PaletteSize((char *)__ext_piVar6);
      *(uint64_t *)(p0 + 0x18) = (uint64_t)((uint32_t)uVar3 + *__ext_piVar6) + (int64_t)__ext_piVar6;
      *(uint64_t *)(p0 + 0x30) =
           *(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 8) + 0x90) + 0xb0);
      *(uint64_t *)(p0 + 0x20) =
           *(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 8) + 0x90) + 0xa8);
      SetRectEmpty((LPRECT)(p0 + 0x40));
      *(uint32_t *)(p2 + 0x1c) = 1;
      *(CPrintResObj **)(p2 + 0x28) = p0;
    }
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPrintResObj * this, uint param_1)
// address 14004f270
void * param_1_374(CPrintResObj * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  GlobalUnlock(*(HGLOBAL *)
                (*(int64_t *)
                  (*(int64_t *)(*(int64_t *)(*(int64_t *)(p0 + 8) + 0x90) + 0x90) + 8) + 0x38))
  ;
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// STUBBED: void __thiscall BeginPrinting(CPrintResObj * this, CDC * param_1, CPrintInfo * param_2)
// address 14004f2e4
void param_2_165(...) { }
// int __thiscall PrintPage(CPrintResObj * this, CDC * param_1, CPrintInfo * param_2)
// address 14004f698
int param_2_166(CPrintResObj * p0, CDC * p1, CPrintInfo * p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CPalette *__ext_pCVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (*(int64_t *)(p0 + 0x10) == 0) {
    iVar6 = 0;
  }
  else {
    iVar3 = *(int *)(p0 + 0x60);
    iVar4 = *(int *)(p0 + 100);
    iVar9 = *(int *)(p0 + 0x50) -
            iVar3 * ((*(int *)(p2 + 0x18) - 1U) % *(uint32_t *)(p0 + 0x68));
    iVar8 = *(int *)(p0 + 0x54) -
            iVar4 * ((*(int *)(p2 + 0x18) - 1U) / *(uint32_t *)(p0 + 0x68));
    iVar6 = *(int *)(p0 + 0x58) + iVar9;
    iVar2 = 0;
    if (0 < iVar9) {
      iVar2 = iVar9;
    }
    iVar10 = 0;
    if (0 < iVar8) {
      iVar10 = iVar8;
    }
    iVar1 = iVar6;
    if (iVar3 <= iVar6) {
      iVar1 = iVar3;
    }
    iVar7 = *(int *)(p0 + 0x5c) + iVar8;
    iVar11 = iVar7;
    if (iVar4 <= iVar7) {
      iVar11 = iVar4;
    }
    if (iVar3 <= iVar6) {
      iVar6 = iVar3;
    }
    if (-1 < iVar6) {
      if (iVar4 <= iVar7) {
        iVar7 = iVar4;
      }
      if (-1 < iVar7) {
        iVar6 = -iVar9;
        if (0 < iVar9) {
          iVar6 = 0;
        }
        iVar6 = MulDiv(iVar6,*(int *)(p0 + 0x38),*(int *)(p0 + 0x58));
        iVar3 = MulDiv(iVar10 - iVar8,*(int *)(p0 + 0x3c),*(int *)(p0 + 0x5c));
        iVar4 = MulDiv(iVar1 - iVar9,*(int *)(p0 + 0x38),*(int *)(p0 + 0x58));
        iVar8 = MulDiv(iVar11 - iVar8,*(int *)(p0 + 0x3c),*(int *)(p0 + 0x5c));
        if ((-1 < iVar4) && (-1 < iVar8)) {
          __ext_pCVar5 = (CPalette *)0x0;
          if (*(CPalette **)(p0 + 0x28) != (CPalette *)0x0) {
            __ext_pCVar5 = __ext_CDC_SelectPalette(p1,*(CPalette **)(p0 + 0x28),0);
            RealizePalette(*(void * *)(p1 + 8));
          }
          iVar6 = StretchDIBits(*(void * *)(p1 + 8),iVar2 + *(int *)(p0 + 0x40),
                                *(int *)(p0 + 0x44) + iVar10,iVar1 - iVar2,iVar11 - iVar10,iVar6,
                                *(int *)(p0 + 0x3c) - iVar8,iVar4 - iVar6,iVar8 - iVar3,
                                *(void **)(p0 + 0x18),*(BITMAPINFO **)(p0 + 0x10),0,0xcc0020);
          if (iVar6 == -1) {
            __ext_CmpMessageBox(0x8c8,0xe000,0x30);
          }
          if (__ext_pCVar5 != (CPalette *)0x0) {
            __ext_CDC_SelectPalette(p1,__ext_pCVar5,0);
          }
        }
      }
    }
    iVar6 = 1;
  }
  return iVar6;
}
// void __thiscall EndPrinting(CPrintResObj * this, CDC * param_1, CPrintInfo * param_2)
// address 14004f8d0
void param_2_167(CPrintResObj * p0, CDC * p1, CPrintInfo * p2) {
  if (p1 != (CDC *)0x0) {
    __ext_CImgWnd_SetScroll(*(CImgWnd **)(*(int64_t *)(p0 + 8) + 0x90),*(int *)(p0 + 0x30),
                       *(int *)(p0 + 0x34));
    __ext_CImgWnd_SetZoom(*(CImgWnd **)(*(int64_t *)(p0 + 8) + 0x90),*(double *)(p0 + 0x20),true);
  }
  if (*(int64_t *)(p0 + 0x28) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x28),1);
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 8))(p0,1);
  return;
}
// long __cdecl CreatePropertyStoreOnFile(ushort * param_1, bool param_2, IPropertyStore * * param_3)
// address 14004f94c
long param_3_102(uint16_t * p0, uint8_t p1, IPropertyStore ** p2) {
  int iVar1;
  int64_t local_res18;
  int64_t *local_res20;
  LPCITEMIDLIST local_38;
  LPCITEMIDLIST local_30;
  uint64_t local_28;
  
  local_28 = 0xfffffffffffffffe;
  *p2 = (IPropertyStore *)0x0;
  local_res18 = 0;
  iVar1 = SHParseDisplayName(p0,0,&local_30,0,0);
  if (-1 < iVar1) {
    local_res20 = (int64_t *)0x0;
    local_38 = (LPCITEMIDLIST)0x0;
    iVar1 = SHBindToParent(local_30,(IID *)__mk_addr_of(__ext__GUID_000214e6_0000_0000_c000_000000000046),&local_res20,
                           &local_38);
    if (-1 < iVar1) {
      iVar1 = SHCreateShellItem(0,local_res20,local_38,&local_res18);
    }
    if (local_res20 != (int64_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    __ext_Ordinal_155(local_30);
  }
  if (-1 < iVar1) {
    local_res20 = (int64_t *)0x0;
    if ((local_res18 == 0) ||
       ((*(code_t *)__ext___guard_dispatch_icall_fptr)
                  (local_res18,__mk_addr_of(__ext__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93),&local_res20),
       local_res20 == (int64_t *)0x0)) {
      iVar1 = -0x7fffbffe;
    }
    else {
      iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                        (local_res20,p1 * '\x02',__mk_addr_of(__ext__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99),
                         p2);
    }
    if (local_res20 != (int64_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res20,*(uint64_t *)(*local_res20 + 0x10));
    }
  }
  if (local_res18 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// STUBBED: void __thiscall CmdRot(CImgWnd * this, int param_1)
// address 14004fab4
void param_1_375(...) { }
// CRuntimeClass * __thiscall GetRuntimeClass(CRulerBar * this)
// address 140050980
CRuntimeClass * self_417(CRulerBar * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRulerBar);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CRulerBar * this)
// address 140050990
AFX_MSGMAP * self_418(CRulerBar * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// undefined __thiscall CRulerBar(CRulerBar * this, RulerStyle param_1)
// address 1400509a0
CRulerBar * param_1_376(CRulerBar * p0, RulerStyle p1) {
  __ext_CWnd_CWnd((CWnd *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x90) = 0;
  *(uint8_t ***)(p0 + 0x88) = __ext_CFont_vftable;
  *(uint64_t *)(p0 + 0xa0) = 0;
  *(uint8_t ***)(p0 + 0x98) = __ext_CFont_vftable;
  *(uint64_t *)(p0 + 0xb0) = 0;
  *(uint8_t ***)(p0 + 0xa8) = __ext_CPen_vftable;
  *(uint64_t *)(p0 + 0xc0) = 0;
  *(uint8_t ***)(p0 + 0xb8) = __ext_CPen_vftable;
  *(uint64_t *)(p0 + 0xd0) = 0;
  *(uint8_t ***)(p0 + 200) = __ext_CBrush_vftable;
  *(uint64_t *)(p0 + 0xe0) = 0x3ff0000000000000;
  *(uint64_t *)(p0 + 0xe8) = 0x3ff0000000000000;
  *(uint32_t *)(p0 + 0xf0) = 100;
  *(RulerStyle *)(p0 + 0x80) = p1;
  *(uint64_t *)(p0 + 0xf8) = 0;
  *(uint64_t *)(p0 + 0x100) = 0;
  __ext_CreateGDIObjects(p0);
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CRulerBar * this, uint param_1)
// address 140050a90
void * param_1_377(CRulerBar * p0, uint32_t p1) {
  CGdiObject *__ext_this_00;
  CGdiObject *__ext_this_01;
  CGdiObject *__ext_this_02;
  CGdiObject *__ext_this_03;
  CGdiObject *__ext_this_04;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_this_00 = (CGdiObject *)(p0 + 0x88);
  __ext_CGdiObject_DeleteObject(__ext_this_00);
  __ext_this_01 = (CGdiObject *)(p0 + 0x98);
  __ext_CGdiObject_DeleteObject(__ext_this_01);
  __ext_this_02 = (CGdiObject *)(p0 + 0xa8);
  __ext_CGdiObject_DeleteObject(__ext_this_02);
  __ext_this_03 = (CGdiObject *)(p0 + 0xb8);
  __ext_CGdiObject_DeleteObject(__ext_this_03);
  __ext_this_04 = (CGdiObject *)(p0 + 200);
  __ext_CGdiObject_DeleteObject(__ext_this_04);
  *(uint8_t ***)__ext_this_04 = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject(__ext_this_04);
  *(uint8_t ***)__ext_this_03 = __ext_CPen_vftable;
  __ext_CGdiObject_CGdiObject(__ext_this_03);
  *(uint8_t ***)__ext_this_02 = __ext_CPen_vftable;
  __ext_CGdiObject_CGdiObject(__ext_this_02);
  *(uint8_t ***)__ext_this_01 = __ext_CFont_vftable;
  __ext_CGdiObject_CGdiObject(__ext_this_01);
  *(uint8_t ***)__ext_this_00 = __ext_CFont_vftable;
  __ext_CGdiObject_CGdiObject(__ext_this_00);
  __ext_CWnd_CWnd((CWnd *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall OnSysColorChange(CRulerBar * this)
// address 140050be0
void self_419(CRulerBar * p0) {
  __ext_CWnd_OnSysColorChange((CWnd *)p0);
  __ext_CreateGDIObjects(p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140050c0b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,0);
  return;
}
// void __thiscall OnPaint(CRulerBar * this)
// address 140050c20
void self_420(CRulerBar * p0) {
  void * __ext_pHVar1;
  void * __ext_pHVar2;
  CGdiObject *__ext_pCVar3;
  CPen *__ext_pCVar4;
  void *__ext_pvVar5;
  int iVar6;
  int iVar7;
  void * __ext_hbr;
  uint8_t __ext_auStackY_168 [32];
  int __ext_in_stack_fffffffffffffeb8;
  CPen *local_118;
  CDC local_110 [8];
  uint8_t *local_108;
  uint8_t **local_f0;
  void *local_e8;
  uint64_t local_e0;
  tagRECT local_d8;
  tagRECT local_c8;
  tagRECT local_b8;
  CPaintDC local_a8 [8];
  void * local_a0;
  uint64_t local_38;
  
  local_e0 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_168;
  __ext_CPaintDC_CPaintDC(local_a8,(CWnd *)p0);
  GetWindowRect(*(void * *)(p0 + 0x40),&local_c8);
  __ext_CDC_CDC(local_110);
  __ext_pvVar5 = (void *)0x0;
  local_e8 = (void *)0x0;
  local_f0 = __ext_CBitmap_vftable;
  __ext_pHVar1 = CreateCompatibleDC(local_a0);
  __ext_CDC_Attach(local_110,__ext_pHVar1);
  __ext_pHVar2 = CreateCompatibleBitmap
                     (local_a0,local_c8.right - local_c8.left,local_c8.bottom - local_c8.top);
  __ext_CGdiObject_Attach((CGdiObject *)&local_f0,__ext_pHVar2);
  __ext_pCVar3 = __ext_CDC_SelectGdiObject(local_108,local_e8);
  __ext_pCVar4 = __ext_CDC_SelectObject(local_110,(CPen *)(p0 + 0xa8));
  GetClientRect(*(void * *)(p0 + 0x40),&local_d8);
  if (p0 == (CRulerBar *)0xffffffffffffff38) {
    __ext_hbr = (void *)0x0;
  }
  else {
    __ext_hbr = *(void * *)(p0 + 0xd0);
  }
  FillRect(local_108,&local_d8,__ext_hbr);
  if (*(int *)(p0 + 0x80) == 0) {
    __ext_CDC_MoveTo(local_110,(int)(uintptr_t)&local_118,local_d8.left);
    local_d8.bottom = local_d8.bottom + -1;
  }
  else {
    __ext_CDC_MoveTo(local_110,(int)(uintptr_t)&local_118,local_d8.right + -1);
    local_d8.right = local_d8.right + -1;
  }
  __ext_CDC_LineTo(local_110,local_d8.right,local_d8.bottom);
  if (*(int *)(p0 + 0x80) == 0) {
    iVar6 = (int)((double)*(int *)(p0 + 0xf8) * *(double *)(p0 + 0x100)) + 5;
    iVar7 = 0;
  }
  else {
    iVar7 = (int)((double)*(int *)(p0 + 0xfc) * *(double *)(p0 + 0x100)) + 5;
    iVar6 = 0;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_110,&local_118,iVar6);
  GetClientRect(*(void * *)(p0 + 0x40),&local_b8);
  __ext_DrawDiv(p0,local_110,*(int *)(p0 + 0xf0),iVar7,__ext_in_stack_fffffffffffffeb8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (local_110,&local_118,(uint64_t)local_118 & 0xffffffff,(uint64_t)local_118 >> 0x20);
  GetClientRect(*(void * *)(p0 + 0x40),&local_b8);
  local_118 = __ext_CDC_SelectObject(local_110,(CPen *)(p0 + 0xb8));
  if (*(int *)(p0 + 0x80) == 0) {
    iVar6 = 0;
    if (-1 < *(int *)(p0 + 0x108)) {
      iVar6 = *(int *)(p0 + 0x108);
    }
    __ext_CDC_MoveTo(local_110,(int)(uintptr_t)&local_d8,
                (int)((double)(*(int *)(p0 + 0xf8) + iVar6) * *(double *)(p0 + 0x100)) + 5);
    iVar7 = local_b8.bottom - local_b8.top;
    iVar6 = (int)((double)(*(int *)(p0 + 0xf8) + iVar6) * *(double *)(p0 + 0x100)) + 5;
  }
  else {
    iVar6 = 0;
    if (-1 < *(int *)(p0 + 0x10c)) {
      iVar6 = *(int *)(p0 + 0x10c);
    }
    __ext_CDC_MoveTo(local_110,(int)(uintptr_t)&local_d8,0);
    iVar7 = (int)((double)(*(int *)(p0 + 0xfc) + iVar6) * *(double *)(p0 + 0x100)) + 5;
    iVar6 = local_b8.right - local_b8.left;
  }
  __ext_CDC_LineTo(local_110,iVar6,iVar7);
  SelectObject(local_108,&local_118);
  __ext_CDC_SelectObject(local_110,__ext_pCVar4);
  BitBlt(local_a0,0,0,local_c8.right - local_c8.left,local_c8.bottom - local_c8.top,local_108,0,0,
         0xcc0020);
  if (__ext_pCVar3 != (CGdiObject *)0x0) {
    __ext_pvVar5 = *(void **)(__ext_pCVar3 + 8);
  }
  __ext_CDC_SelectGdiObject(local_108,__ext_pvVar5);
  __ext_CGdiObject_DeleteObject((CGdiObject *)&local_f0);
  __ext_CDC_DeleteDC(local_110);
  local_f0 = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_f0);
  __ext_CDC_CDC(local_110);
  __ext_CPaintDC_CPaintDC(local_a8);
  return;
}
// void __thiscall CreateGDIObjects(CRulerBar * this)
// address 1400510b8
void self_421(CRulerBar * p0) {
  uint8_t bVar1;
  uint32_t __ext_color;
  uint32_t __ext_color_00;
  uint32_t __ext_color_01;
  uint32_t __ext_DVar2;
  int iVar3;
  void * __ext_pHVar4;
  void * __ext_pHVar5;
  void * __ext_pHVar6;
  uint8_t __ext_auStackY_128 [32];
  uint16_t * local_b8;
  uint16_t *local_b0;
  uint64_t local_a8;
  LOGFONTW local_98;
  uint64_t local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_128;
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x88));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0x98));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0xa8));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 0xb8));
  __ext_CGdiObject_DeleteObject((CGdiObject *)(p0 + 200));
  bVar1 = IsHighContrastOn();
  __ext_color = 0xaf9c8e;
  __ext_color_00 = 0xff;
  __ext_color_01 = 0xf8f3f1;
  *(uint32_t *)(p0 + 0xd8) = 0x6a4b33;
  if (bVar1) {
    __ext_color = GetSysColor(8);
    __ext_color_00 = GetSysColor(0xd);
    __ext_color_01 = GetSysColor(5);
    __ext_DVar2 = GetSysColor(8);
    *(uint32_t *)(p0 + 0xd8) = __ext_DVar2;
  }
  __ext_CString_CString((CString *)&local_b0);
  __ext_CString_CString((CString *)&local_b8);
  __ext_CString_LoadStringW((CString *)&local_b0,0xc4f0);
  __ext_CString_LoadStringW((CString *)&local_b8,0xc4f1);
  iVar3 = _wtoi(local_b0);
  __ext_pHVar4 = CreateFontW(-iVar3,0,0,0,400,0,0,0,0,0,0,0,0x20,local_b8);
  __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0x88),__ext_pHVar4);
  GetObjectW(*(void * *)(p0 + 0x90),0x5c,&local_98);
  local_98.lfEscapement = 900;
  local_98.lfOrientation = 900;
  __ext_pHVar4 = CreateFontIndirectW(&local_98);
  __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0x98),__ext_pHVar4);
  __ext_pHVar5 = CreatePen(0,0,__ext_color);
  __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0xa8),__ext_pHVar5);
  __ext_pHVar5 = CreatePen(0,0,__ext_color_00);
  __ext_CGdiObject_Attach((CGdiObject *)(p0 + 0xb8),__ext_pHVar5);
  __ext_pHVar6 = CreateSolidBrush(__ext_color_01);
  __ext_CGdiObject_Attach((CGdiObject *)(p0 + 200),__ext_pHVar6);
  __ext_CString_CString((CString *)&local_b8);
  __ext_CString_CString((CString *)&local_b0);
  return;
}
// void __thiscall DrawDiv(CRulerBar * this, CDC * param_1, int param_2, int param_3, int param_4)
// address 1400513a0
void param_4_55(CRulerBar * p0, CDC * p1, int p2, int p3, int p4) {
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  double dVar12;
  uint32_t uVar13;
  uint32_t uVar14;
  uint8_t __ext_auStack_108 [32];
  int local_e8;
  int local_e4;
  uint8_t local_e0 [8];
  uint8_t local_d8 [8];
  uint8_t local_d0 [8];
  uint8_t local_c8 [8];
  tagRECT local_c0;
  tagRECT local_b0;
  uint64_t local_a0;
  
  local_a0 = __ext___security_cookie ^ (uint64_t)__ext_auStack_108;
  local_e4 = p2;
  GetClientRect(*(void * *)(p0 + 0x40),&local_c0);
  if (*(int *)(p0 + 0x80) == 0) {
    iVar4 = local_c0.right - local_c0.left;
    iVar3 = local_c0.bottom - local_c0.top;
    iVar8 = *(int *)(p0 + 0xf8);
    uVar13 = (uint32_t)*(uint64_t *)(p0 + 0xe0);
    uVar14 = (uint32_t)((uint64_t)*(uint64_t *)(p0 + 0xe0) >> 0x20);
  }
  else {
    iVar4 = local_c0.bottom - local_c0.top;
    iVar3 = local_c0.right - local_c0.left;
    iVar8 = *(int *)(p0 + 0xfc);
    uVar13 = (uint32_t)*(uint64_t *)(p0 + 0xe8);
    uVar14 = (uint32_t)((uint64_t)*(uint64_t *)(p0 + 0xe8) >> 0x20);
  }
  local_e8 = 0;
  dVar1 = 0.0;
  dVar12 = (double)iVar8;
  if (__ext____real_0000000000000000 < (double)(iVar4 - (int)(dVar12 * *(double *)(p0 + 0x100)))) {
    do {
      GetClientRect(*(void * *)(p0 + 0x40),&local_b0);
      if (*(int *)(p0 + 0x80) == 0) {
        iVar7 = local_b0.bottom - local_b0.top;
        iVar8 = *(int *)(p0 + 0xf8);
        uVar10 = (uint32_t)*(uint64_t *)(p0 + 0xe0);
        uVar11 = (uint32_t)((uint64_t)*(uint64_t *)(p0 + 0xe0) >> 0x20);
      }
      else {
        iVar7 = local_b0.right - local_b0.left;
        iVar8 = *(int *)(p0 + 0xfc);
        uVar10 = (uint32_t)*(uint64_t *)(p0 + 0xe8);
        uVar11 = (uint32_t)((uint64_t)*(uint64_t *)(p0 + 0xe8) >> 0x20);
      }
      iVar5 = 0;
      do {
        dVar9 = (*(double *)(p0 + 0x100) * (double)p2 * (double)CONCAT44(uVar11,uVar10) *
                (double)iVar5) / __ext___real_4024000000000000 + dVar1;
        if (__ext____real_0000000000000000 < (double)iVar8 * *(double *)(p0 + 0x100) + dVar9) {
          iVar6 = (int)dVar9;
          if (*(int *)(p0 + 0x80) == 0) {
            __ext_CDC_MoveTo(p1,(int)(uintptr_t)local_e0,iVar6);
            iVar2 = iVar6;
            iVar6 = iVar7 + -6;
          }
          else {
            __ext_CDC_MoveTo(p1,(int)(uintptr_t)local_d8,iVar7 + -1);
            iVar2 = iVar7 + -6;
          }
          __ext_CDC_LineTo(p1,iVar2,iVar6);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 10);
      dVar9 = *(double *)(p0 + 0x100);
      if (__ext____real_c044000000000000 < dVar9 * dVar12 + dVar1) {
        iVar8 = (int)dVar1;
        if (*(int *)(p0 + 0x80) == 0) {
          __ext_CDC_MoveTo(p1,(int)(uintptr_t)local_d0,iVar8);
          iVar7 = iVar8;
          iVar8 = -1;
        }
        else {
          __ext_CDC_MoveTo(p1,(int)(uintptr_t)local_c8,iVar3 + -1);
          iVar7 = -1;
        }
        __ext_CDC_LineTo(p1,iVar7,iVar8);
        iVar8 = local_e8;
        __ext_DrawNumber(p0,p1,dVar1,local_e8);
        dVar9 = *(double *)(p0 + 0x100);
        local_e8 = iVar8;
      }
      local_e8 = local_e8 + local_e4;
      dVar1 = dVar1 + (double)p2 * dVar9 * (double)CONCAT44(uVar14,uVar13);
    } while (dVar1 < (double)(iVar4 - (int)(dVar12 * dVar9)));
  }
  return;
}
// void __thiscall DrawNumber(CRulerBar * this, CDC * param_1, double param_2, int param_3)
// address 1400516c4
void param_3_103(CRulerBar * p0, CDC * p1, double p2, int p3) {
  uint16_t *__ext_pWVar1;
  int64_t lVar2;
  int iVar3;
  uint32_t __ext_c;
  int iVar4;
  uint8_t __ext_auStack_c8 [32];
  uint64_t local_a8;
  uint16_t *local_a0;
  uint32_t local_98;
  uint64_t local_90;
  tagSIZE local_78;
  tagRECT local_70;
  uint16_t local_60 [12];
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  GetClientRect(*(void * *)(p0 + 0x40),&local_70);
  local_60[8] = L'\0';
  local_60[9] = L'\0';
  local_60[10] = L'\0';
  local_60[0xb] = L'\0';
  local_60[0] = L'\0';
  local_60[1] = L'\0';
  local_60[2] = L'\0';
  local_60[3] = L'\0';
  local_60[4] = L'\0';
  local_60[5] = L'\0';
  local_60[6] = L'\0';
  local_60[7] = L'\0';
  __ext_CDC_SetBkMode(p1,1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint32_t *)(p0 + 0xd8));
  __ext_StringCchPrintfW((uint16_t *)local_60,0xc,(uint16_t *)L"%d",p3);
  __ext_pWVar1 = local_60;
  lVar2 = 0xb;
  do {
    if (*__ext_pWVar1 == L'\0') break;
    __ext_pWVar1 = __ext_pWVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  __ext_c = -(uint32_t)(lVar2 != 0) & 0xbU - (int)lVar2;
  if (lVar2 != 0) {
    if (*(int *)(p0 + 0x80) == 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0 + 0x88);
      __ext_CDC_SetTextAlign(p1,0x18);
      iVar4 = (local_70.bottom - local_70.top) + -7;
      iVar3 = (int)(p2 + __ext___real_3ff0000000000000 + __ext___real_4000000000000000);
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p0 + 0x98);
      GetTextExtentPoint32W(*(void * *)(p1 + 0x10),local_60,__ext_c,&local_78);
      __ext_CDC_SetTextAlign(p1,0x18);
      iVar4 = local_78.cx + 2 + (int)p2;
      iVar3 = (local_70.right - local_70.left) + -7;
    }
    local_90 = 0;
    local_a0 = local_60;
    local_a8 = 0;
    local_98 = __ext_c;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,iVar3,iVar4,0);
  }
  return;
}
// void __thiscall UpdateUnitData(CRulerBar * this)
// address 140051898
void self_422(CRulerBar * p0) {
  int iVar1;
  void * __ext_pHVar2;
  CWnd *__ext_pCVar3;
  RECT *__ext_lpRect;
  IMG *__ext_pIVar4;
  double dVar5;
  double dVar6;
  
  __ext_pHVar2 = GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar3 = __ext_CWnd_FromHandle(__ext_pHVar2);
  __ext_pIVar4 = *(IMG **)(*(int64_t *)(__ext_pCVar3 + 0x90) + 0x90);
  dVar5 = __ext_GetNumPixelsPerLogicalUnit(__ext_DAT_1400debdc,1,__ext_pIVar4);
  *(double *)(p0 + 0xe0) = dVar5;
  __ext_lpRect = (RECT *)0x0;
  dVar6 = __ext_GetNumPixelsPerLogicalUnit(__ext_DAT_1400debdc,0,__ext_pIVar4);
  dVar5 = *(double *)(p0 + 0x100);
  *(double *)(p0 + 0xe8) = dVar6;
  if (__ext_DAT_1400debdc == 1) {
    if (dVar5 <= __ext___real_3fc851eb851eb852) goto LAB_1400519e6;
    if (dVar5 <= __ext___real_3fd28f5c28f5c28f) {
LAB_140051a19:
      *(uint32_t *)(p0 + 0xf0) = 5;
      goto LAB_140051a3e;
    }
    dVar6 = __ext___real_3fe2e147ae147ae1;
LAB_140051a2d:
    iVar1 = (dVar5 <= dVar6) + 1;
  }
  else if (__ext_DAT_1400debdc == 2) {
    if (dVar5 <= __ext___real_3fc851eb851eb852) {
      *(uint32_t *)(p0 + 0xf0) = 0x14;
      goto LAB_140051a3e;
    }
    if (__ext___real_3fd28f5c28f5c28f < dVar5) {
      if (dVar5 <= __ext___real_3fe947ae147ae148) goto LAB_140051a19;
      dVar6 = __ext___real_3ff970a3d70a3d71;
      goto LAB_140051a2d;
    }
LAB_1400519e6:
    iVar1 = 10;
  }
  else {
    if (dVar5 <= __ext___real_3fc851eb851eb852) {
      *(uint32_t *)(p0 + 0xf0) = 1000;
      goto LAB_140051a3e;
    }
    if (dVar5 <= __ext___real_3fd28f5c28f5c28f) {
      *(uint32_t *)(p0 + 0xf0) = 500;
      goto LAB_140051a3e;
    }
    if (dVar5 <= __ext___real_3fe2e147ae147ae1) {
      *(uint32_t *)(p0 + 0xf0) = 200;
      goto LAB_140051a3e;
    }
    if (dVar5 <= __ext___real_3ff30a3d70a3d70a) {
      *(uint32_t *)(p0 + 0xf0) = 100;
      goto LAB_140051a3e;
    }
    if (dVar5 <= __ext___real_4007eb851eb851ec) {
      *(uint32_t *)(p0 + 0xf0) = 0x32;
      goto LAB_140051a3e;
    }
    iVar1 = 10;
    if (dVar5 <= __ext___real_4017f5c28f5c28f6) {
      iVar1 = 0x14;
    }
  }
  *(int *)(p0 + 0xf0) = iVar1;
LAB_140051a3e:
  InvalidateRect(*(void * *)(p0 + 0x40),__ext_lpRect,0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140051a5a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  UpdateWindow(*(void * *)(p0 + 0x40));
  return;
}
// void __thiscall SetScroll(CRulerBar * this, int param_1, int param_2)
// address 140051a6c
void param_2_168(CRulerBar * p0, int p1, int p2) {
  uint8_t bVar1;
  
  bVar1 = false;
  if (*(int *)(p0 + 0xf8) != p1) {
    bVar1 = *(int *)(p0 + 0x80) == 0;
    *(int *)(p0 + 0xf8) = p1;
  }
  if (*(int *)(p0 + 0xfc) != p2) {
    if (*(int *)(p0 + 0x80) == 1) {
      bVar1 = true;
    }
    *(int *)(p0 + 0xfc) = p2;
  }
  if (bVar1) {
    InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,0);
    UpdateWindow(*(void * *)(p0 + 0x40));
  }
  return;
}
// void __thiscall UpdateMousePos(CRulerBar * this)
// address 140051aec
void self_423(CRulerBar * p0) {
  CImgWnd *__ext_this_00;
  void * __ext_pHVar1;
  CWnd *__ext_pCVar2;
  tagPOINT local_res8;
  
  __ext_pHVar1 = GetParent(*(void * *)(p0 + 0x40));
  __ext_pCVar2 = __ext_CWnd_FromHandle(__ext_pHVar1);
  __ext_this_00 = *(CImgWnd **)(__ext_pCVar2 + 0x90);
  __ext_GetCursorPos(&local_res8);
  ScreenToClient(*(void * *)(__ext_this_00 + 0x40),&local_res8);
  __ext_CImgWnd_ClientToImage(__ext_this_00,(CPoint *)&local_res8);
  if ((*(int *)(p0 + 0x108) != local_res8.x) || (*(int *)(p0 + 0x10c) != local_res8.y)) {
    *(tagPOINT *)(p0 + 0x108) = local_res8;
    InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,0);
    UpdateWindow(*(void * *)(p0 + 0x40));
  }
  return;
}
// CRuntimeClass * __thiscall GetRuntimeClass(CRulerFiller * this)
// address 140051bb0
CRuntimeClass * self_424(CRulerFiller * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCRulerFiller);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CRulerFiller * this)
// address 140051bc0
AFX_MSGMAP * self_425(CRulerFiller * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// void __thiscall OnPaint(CRulerFiller * this)
// address 140051bd0
void self_426(CRulerFiller * p0) {
  uint8_t bVar1;
  uint32_t __ext_color;
  void * __ext_pHVar2;
  uint8_t __ext_auStack_d8 [32];
  uint8_t **local_b8;
  void * local_b0;
  uint64_t local_a8;
  tagRECT local_a0;
  CPaintDC local_88 [8];
  void * local_80;
  uint64_t local_18;
  
  local_a8 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_d8;
  bVar1 = IsHighContrastOn();
  __ext_color = 0xf8f3f1;
  if (bVar1) {
    __ext_color = GetSysColor(5);
  }
  __ext_CPaintDC_CPaintDC(local_88,(CWnd *)p0);
  GetClientRect(*(void * *)(p0 + 0x40),&local_a0);
  local_b0 = (void *)0x0;
  local_b8 = __ext_CBrush_vftable;
  __ext_pHVar2 = CreateSolidBrush(__ext_color);
  __ext_CGdiObject_Attach((CGdiObject *)&local_b8,__ext_pHVar2);
  FillRect(local_80,&local_a0,local_b0);
  __ext_CGdiObject_DeleteObject((CGdiObject *)&local_b8);
  local_b8 = __ext_CBrush_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_b8);
  __ext_CPaintDC_CPaintDC(local_88);
  return;
}
// void __thiscall ~Acl(Acl * this)
// address 140051cec
void self_427(Acl * p0) {
  if (*(HLOCAL *)p0 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)p0);
  }
  *(uint64_t *)(p0 + 8) = 0;
  return;
}
// long __cdecl WICGetTransformOptionFromMetadata(IWICMetadataQueryReader * param_1, WICBitmapTransformOptions * param_2)
// address 140051d1c
long param_2_169(IWICMetadataQueryReader * p0, WICBitmapTransformOptions * p1) {
  int iVar1;
  short local_28 [16];
  
  *p1 = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(0,L"System.Photo.Orientation",local_28);
  if ((iVar1 == -0x7767d0c0) || (local_28[0] != 0x12)) {
    *p1 = 0;
    iVar1 = 0;
  }
  else if (-1 < iVar1) {
    if (local_28[4] == 2) {
      *p1 = 8;
    }
    else if (local_28[4] == 3) {
      *p1 = 2;
    }
    else if (local_28[4] == 4) {
      *p1 = 0x10;
    }
    else if (local_28[4] == 5) {
      *p1 = 0x11;
    }
    else if (local_28[4] == 6) {
      *p1 = 1;
    }
    else if (local_28[4] == 7) {
      *p1 = 0x13;
    }
    else if (local_28[4] == 8) {
      *p1 = 3;
    }
    else {
      *p1 = 0;
    }
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar1;
}
// long __cdecl WICCreateCachedOrientedBitmapSource(IWICImagingFactory * param_1, IWICBitmapSource * param_2, IWICMetadataQueryReader * param_3, IWICBitmapSource * * param_4)
// address 140051df8
long param_4_56(IWICImagingFactory * p0, IWICBitmapSource * p1, IWICMetadataQueryReader * p2, IWICBitmapSource ** p3) {
  long lVar1;
  int iVar2;
  WICBitmapTransformOptions local_res20 [2];
  IWICBitmapSource *local_28;
  uint64_t local_20;
  
  *p3 = (IWICBitmapSource *)0x0;
  local_res20[0] = 0;
  lVar1 = __ext_WICGetTransformOptionFromMetadata(p2,local_res20);
  if (lVar1 < 0) {
    return lVar1;
  }
  if (local_res20[0] == 0) {
    *p3 = p1;
    goto LAB_140051f12;
  }
  local_28 = (IWICBitmapSource *)0x0;
  iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (((local_res20[0] & 0x11) == 0) && (local_res20[0] != 2)) {
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_28,p1,local_res20[0]);
LAB_140051eef:
    if (-1 < lVar1) {
      *p3 = local_28;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  else {
    local_20 = 0;
    lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,2,&local_20);
    if (-1 < lVar1) {
      lVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_28,local_20,local_res20[0]);
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      goto LAB_140051eef;
    }
  }
  p1 = local_28;
LAB_140051f12:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
  return lVar1;
}
// long __cdecl WICOrientateFrame(IWICImagingFactory * param_1, IWICBitmapDecoder * param_2, IWICBitmapFrameDecode * param_3, bool param_4, IWICBitmapSource * * param_5)
// address 140051f38
long param_5_11(IWICImagingFactory * p0, IWICBitmapDecoder * p1, IWICBitmapFrameDecode * p2, uint8_t p3, IWICBitmapSource ** p4) {
  int iVar1;
  long lVar2;
  uint8_t __ext_auStack_78 [32];
  WICBitmapTransformOptions local_58 [2];
  IWICBitmapSource *local_50;
  IWICBitmapFrameDecode *local_48;
  int64_t __ext_lStack_40;
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  lVar2 = 0;
  *p4 = (IWICBitmapSource *)0x0;
  local_48 = (IWICBitmapFrameDecode *)0x0;
  __ext_lStack_40 = 0;
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_48);
  if (iVar1 < 0) {
LAB_14005209b:
    *p4 = (IWICBitmapSource *)p2;
  }
  else {
    if (((((local_48 != __ext_GUID_ContainerFormatJpeg) || (__ext_lStack_40 != __ext_DAT_1400ada58)) &&
         ((local_48 != __ext_GUID_ContainerFormatAdng || (__ext_lStack_40 != __ext_DAT_1400ada48)))) &&
        ((local_48 != __ext_GUID_ContainerFormatHeif || (__ext_lStack_40 != __ext_DAT_1400ada38)))) &&
       ((local_48 != __ext_GUID_ContainerFormatRaw || (__ext_lStack_40 != __ext_DAT_1400ada28)))) goto LAB_14005209b;
    local_48 = (IWICBitmapFrameDecode *)0x0;
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,&local_48);
    if (-1 < iVar1) {
      *p4 = (IWICBitmapSource *)0x0;
      local_58[0] = 0;
      lVar2 = __ext_WICGetTransformOptionFromMetadata((IWICMetadataQueryReader *)local_48,local_58);
      if (-1 < lVar2) {
        local_50 = (IWICBitmapSource *)0x0;
        lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_50);
        if (-1 < lVar2) {
          lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_50,p2,local_58[0]);
          if (-1 < lVar2) {
            *p4 = local_50;
            (*(code_t *)__ext___guard_dispatch_icall_fptr)();
          }
          (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        }
      }
      p2 = local_48;
      goto LAB_1400520a8;
    }
    *p4 = (IWICBitmapSource *)p2;
  }
LAB_1400520a8:
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2);
  return lVar2;
}
// STUBBED: BOOL __fastcall SaveDIBToFile(LPCWSTR param_1, LPCWSTR param_2, CBitmapObj * param_3, CBitmapObj * param_4, CBitmapObj * param_5, uint * param_6, undefined8 * param_7, PROPVARIANT * param_8)
// address 1400520d8
uint8_t param_8_8(...) { return {}; }
// HKEY__ * __thiscall GetAppRegistryKey(CPBApp * this, ulong param_1)
// address 140053d04
uint8_t * param_1_379(CPBApp * p0, uint32_t p1) {
  LSTATUS __ext_LVar1;
  uint32_t local_res18 [2];
  void * local_res20;
  void * local_18;
  void * local_10;
  
  local_10 = (uint8_t *)0x0;
  __ext_LVar1 = RegOpenKeyExW((void *)0xffffffff80000001,L"Software",0,p1,&local_18);
  if (__ext_LVar1 == 0) {
    local_res20 = (void *)0x0;
    __ext_LVar1 = RegCreateKeyExW(local_18,*(uint16_t * *)(p0 + 0xf0),0,(uint16_t *)0x0,0,p1,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_res20,local_res18);
    if (__ext_LVar1 == 0) {
      RegCreateKeyExW(local_res20,*(uint16_t * *)(p0 + 0x118),0,(uint16_t *)0x0,0,p1,
                      (LPSECURITY_ATTRIBUTES)0x0,&local_10,local_res18);
      RegCloseKey(local_res20);
    }
    RegCloseKey(local_18);
  }
  return (uint8_t*)(local_10);
}
// STUBBED: void __thiscall LoadProfileSettings(CPBApp * this)
// address 140053e14
void self_428(...) { }
// void __thiscall SaveProfileSettings(CPBApp * this)
// address 1400545e0
void self_429(CPBApp * p0) {
  long lVar1;
  LSTATUS __ext_LVar2;
  uint8_t *__ext_hKey;
  uint8_t __ext_auStackY_288 [32];
  void * local_238 [2];
  uint16_t local_228 [264];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_288;
  lVar1 = __ext_StringCchPrintfW((uint16_t *)local_228,0x104,(uint16_t *)__ext_u_Software__s__s__s_1400dc808);
  if (lVar1 == 0) {
    __ext_LVar2 = RegCreateKeyExW((void *)0xffffffff80000001,local_228,0,(uint16_t *)0x0,0,0x2001f,
                            (LPSECURITY_ATTRIBUTES)0x0,local_238,(LPDWORD)0x0);
    if (__ext_LVar2 == 0) {
      RegSetValueExW(local_238[0],__ext_u_WindowPlacement_1400dc7e8,0,3,(uint8_t *)(p0 + 0x498),0x2c);
      RegCloseKey(local_238[0]);
    }
  }
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ShowThumbnail_1400dcae8,
             *(int *)(p0 + 0x3cc));
  if ((*(int *)(p0 + 0x4c4) < 0x1389) && (*(int *)(p0 + 0x4c8) < 0x1389)) {
    __ext_CWinApp_WriteProfileInt
              ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_BMPWidth_1400dca80,
               *(int *)(p0 + 0x4c4));
    __ext_CWinApp_WriteProfileInt
              ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_BMPHeight_1400dca68,
               *(int *)(p0 + 0x4c8));
  }
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ThumbXPos_1400dca50,
             *(int *)(p0 + 0x45c));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ThumbYPos_1400dca38,
             *(int *)(p0 + 0x460));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ThumbWidth_1400dca20,
             *(int *)(p0 + 0x464) - *(int *)(p0 + 0x45c));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ThumbHeight_1400dca08,
             *(int *)(p0 + 0x468) - *(int *)(p0 + 0x460));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_UnitSetting_1400dc9f0,
             *(int *)(p0 + 0x43c));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ShowRulers_1400dc9d8,
             *(int *)(p0 + 0x438));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ShowGrid_1400dc9c0,
             *(int *)(p0 + 0x3d8));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_ShowStatusBar_1400dc9a0,
             *(int *)(p0 + 0x3c8));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_NoStretching_1400dcb28,
             (uint32_t)(__ext_g_bDriverCanStretch == 0));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_ShowTextTool_1400dcac8,
             *(int *)(p0 + 0x3d0));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_PointSize_1400dc958,
             *(int *)(p0 + 0x4cc));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_PositionX_1400dc8e0,
             *(int *)(p0 + 0x4d0));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_PositionY_1400dc8c8,
             *(int *)(p0 + 0x4d4));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_Bold_1400dc938,
             *(int *)(p0 + 0x4d8));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_Underline_1400dc920,
             *(int *)(p0 + 0x4dc));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_Italic_1400dc8f8,
             *(int *)(p0 + 0x4e0));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_Strikeout_1400dc908,
             *(int *)(p0 + 0x4e4));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_TextPen_1400dc8b8,
             *(int *)(p0 + 0x4e8));
  __ext_CWinApp_WriteProfileStringW
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_TypeFaceName_1400dc970,
             *(uint16_t **)(p0 + 0x4f0));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_Text_1400dc990,(uint16_t *)__ext_u_CharSet_1400dc948,
             *(int *)(p0 + 0x4f8));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_SnapToGrid_1400dcab0,
             *(int *)(p0 + 0x4fc));
  __ext_CWinApp_WriteProfileInt
            ((CWinApp *)p0,(uint16_t *)__ext_u_View_1400dcb48,(uint16_t *)__ext_u_GridExtent_1400dca98,
             *(int *)(p0 + 0x500));
  __ext_hKey = GetAppRegistryKey(p0,0x20006);
  if (__ext_hKey != (uint8_t *)0x0) {
    __ext_CAttributeStore_SaveProfileSettings((CAttributeStore *)(p0 + 0x878),__ext_hKey);
    RegCloseKey(__ext_hKey);
  }
  return;
}
// long __thiscall Execute(CShapeModesGallery * this, uint param_1, UI_EXECUTIONVERB param_2, _tagpropertykey * param_3, tagPROPVARIANT * param_4, IUISimplePropertySet * param_5)
// address 140054a80
long param_5_14(CShapeModesGallery * p0, uint32_t p1, UI_EXECUTIONVERB p2, uint8_t * p3, tagPROPVARIANT * p4, IUISimplePropertySet * p5) {
  uint32_t uVar1;
  uint32_t uVar2;
  CAttribute *__ext_pCVar3;
  int64_t lVar4;
  uint8_t uVar5;
  int iVar6;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  if (p2 != 0) {
    iVar6 = p2 - 1;
    uVar5 = (uint8_t)iVar6;
    if (iVar6 == 0) {
      if (p1 == 0x53fe) {
        if (__ext_DAT_1400de9c0 != 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,4);
        }
        uVar1 = PropVariantToUInt32WithDefault(p4,0);
        uVar2 = __ext_GetToolMediaOnIndex((CShapeModesGallery *)p4,uVar1,(uint8_t)uVar5);
        __ext_pCVar3 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x68);
        local_18 = 3;
        local_20 = __ext_CAttributeValue_vftable;
        local_10 = uVar2;
        __ext_CAttribute_SetValue(__ext_pCVar3,(Value *)&local_20);
        return 0;
      }
      if (p1 != 0x53ff) {
        return 0;
      }
      if (__ext_DAT_1400de9c0 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,5);
      }
      uVar1 = PropVariantToUInt32WithDefault(p4,0);
      uVar2 = __ext_GetToolMediaOnIndex((CShapeModesGallery *)p4,uVar1,(uint8_t)uVar5);
      __ext_pCVar3 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x69);
      local_18 = 3;
      local_20 = __ext_CAttributeValue_vftable;
      local_10 = uVar2;
      __ext_CAttribute_SetValue(__ext_pCVar3,(Value *)&local_20);
      return 0;
    }
    if (iVar6 != 1) {
      return 0;
    }
    if (p1 == 0x53fe) {
      if (__ext_DAT_1400de9c0 == 0) {
        return 0;
      }
      iVar6 = p2 + 2;
    }
    else {
      if (p1 != 0x53ff) {
        return 0;
      }
      if (__ext_DAT_1400de9c0 == 0) {
        return 0;
      }
      iVar6 = 5;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,iVar6);
    return 0;
  }
  if (p1 == 0x53fe) {
    if (__ext_DAT_1400de9c0 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,4);
    }
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar4 == 0) {
      return 0;
    }
    __ext_NarratorBridge_Announce(0xe87d);
    iVar6 = PropVariantToUInt32WithDefault(p4,0);
    iVar6 = iVar6 + 0xc47d;
  }
  else {
    if (p1 != 0x53ff) {
      return 0;
    }
    if (__ext_DAT_1400de9c0 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_DAT_1400de9c0,5);
    }
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (lVar4 == 0) {
      return 0;
    }
    __ext_NarratorBridge_Announce(0xe87c);
    iVar6 = PropVariantToUInt32WithDefault(p4,0);
    iVar6 = iVar6 + 0xc4af;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar4,iVar6,0,0,0);
  return 0;
}
// long __thiscall GetSelectedItemIndex(CShapeModesGallery * this, uint param_1, uint * param_2)
// address 140054d10
long param_2_171(CShapeModesGallery * p0, uint32_t p1, uint32_t * p2) {
  int iVar1;
  uint32_t uVar2;
  CAttribute *__ext_pCVar3;
  uint32_t uVar4;
  uint8_t **local_20;
  uint32_t local_18;
  uint32_t local_10;
  
  *p2 = 0xffffffff;
  if (p1 == 0x53fe) {
    iVar1 = 0x33;
    __ext_pCVar3 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x33);
    local_18 = 3;
    local_20 = __ext_CAttributeValue_vftable;
    uVar4 = iVar1 - 0x32;
    local_10 = uVar4;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0x20),&local_20);
    if (local_10 == 0) {
      uVar4 = 0;
    }
    else {
      iVar1 = local_10 - uVar4;
      if (iVar1 != 0) {
        if (iVar1 == 2) {
          uVar4 = 4;
        }
        else if (iVar1 + -4 == 0) {
          uVar4 = 6;
        }
        else {
          uVar2 = (iVar1 + -4) - uVar4;
          if (uVar2 == 0) {
            uVar4 = 2;
          }
          else if (uVar2 == uVar4) {
            uVar4 = 5;
          }
          else if (uVar2 - uVar4 == uVar4) {
            uVar4 = 3;
          }
        }
      }
    }
    *p2 = uVar4;
    return 0;
  }
  if (p1 != 0x53ff) {
    return -0x7fffbffb;
  }
  __ext_pCVar3 = __ext_CPBApp_GetAttributeFromId(__mk_addr_of(__ext_theApp),0x34);
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pCVar3 + 0x20),&local_20);
  if (local_10 == 0) {
    uVar4 = 0;
    goto LAB_140054e6e;
  }
  if (local_10 != 1) {
    if (local_10 == 3) {
      uVar4 = 4;
      goto LAB_140054e6e;
    }
    if (local_10 == 5) {
      uVar4 = 6;
      goto LAB_140054e6e;
    }
    if (local_10 == 6) {
      uVar4 = 2;
      goto LAB_140054e6e;
    }
    if (local_10 == 7) {
      uVar4 = 5;
      goto LAB_140054e6e;
    }
    if (local_10 == 8) {
      uVar4 = 3;
      goto LAB_140054e6e;
    }
  }
  uVar4 = 1;
LAB_140054e6e:
  *p2 = uVar4;
  return 0;
}
// long __thiscall GetDynamicItemInfo(CShapeModesGallery * this, uint param_1, vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>> * param_2)
// address 140054e90
long param_2_172(CShapeModesGallery * p0, uint32_t p1, uint8_t * p2) {
  uint32_t *__ext_puVar1;
  int64_t lVar2;
  uint32_t uVar3;
  long lVar4;
  uint8_t __ext_auStack_c8 [32];
  uint16_t local_a8;
  uint16_t local_a6;
  uint32_t local_a4;
  uint16_t local_98;
  uint16_t local_96;
  uint16_t local_94;
  uint16_t local_92;
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint32_t local_50;
  uint32_t local_4c;
  uint32_t local_48;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint64_t local_28;
  
  uVar3 = (uint32_t)(uintptr_t)p2;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_c8;
  lVar4 = -0x7fffbffb;
  if (p1 == 0x53fe) {
    local_88 = 0xa029c47d;
    lVar4 = 0;
    local_84 = 0xa02ba02a;
    local_80 = 0xa02c;
    __ext_puVar1 = &local_84;
    local_7c = 0xa033c47e;
    lVar2 = 7;
    local_78 = 0xa035a034;
    local_74 = 0xa036;
    local_70 = 0xa065c47f;
    local_6c = 0xa067a066;
    local_68 = 0xa068;
    local_64 = 0xa06fc480;
    local_60 = 0xa071a070;
    local_5c = 0xa072;
    local_58 = 0xa05bc481;
    local_54 = 0xa05da05c;
    local_50 = 0xa05e;
    local_4c = 0xa079c482;
    local_48 = 0xa07ba07a;
    local_44 = 0xa07c;
    local_40 = 0xa051c483;
    local_3c = 0xa053a052;
    local_38 = 0xa054;
    do {
      local_98 = *(uint16_t *)((int64_t)__ext_puVar1 + -2);
      local_96 = *(uint16_t *)__ext_puVar1;
      local_94 = *(uint16_t *)((int64_t)__ext_puVar1 + 2);
      local_92 = *(uint16_t *)(__ext_puVar1 + 1);
      local_a8 = *(uint16_t *)(__ext_puVar1 + -1);
      local_a6 = __ext_GetBestIconResource((uint32_t *)p0,&local_98,uVar3);
      local_a4 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar1 + 6);
      p0 = (CShapeModesGallery *)p2;
      __ext_std_vector_push_back
                (p2,(GALLERYITEMINFO *)&local_a8);
      __ext_puVar1 = __ext_puVar1 + 3;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  else if (p1 == 0x53ff) {
    local_88 = 0xa03dc4af;
    lVar4 = 0;
    local_84 = 0xa03fa03e;
    local_80 = 0xa040;
    __ext_puVar1 = &local_84;
    local_7c = 0xa047c4b0;
    lVar2 = 7;
    local_78 = 0xa049a048;
    local_74 = 0xa04a;
    local_70 = 0xa065c4b1;
    local_6c = 0xa067a066;
    local_68 = 0xa068;
    local_64 = 0xa06fc4b2;
    local_60 = 0xa071a070;
    local_5c = 0xa072;
    local_58 = 0xa05bc4b3;
    local_54 = 0xa05da05c;
    local_50 = 0xa05e;
    local_4c = 0xa079c4b4;
    local_48 = 0xa07ba07a;
    local_44 = 0xa07c;
    local_40 = 0xa051c4b5;
    local_3c = 0xa053a052;
    local_38 = 0xa054;
    do {
      local_98 = *(uint16_t *)((int64_t)__ext_puVar1 + -2);
      local_96 = *(uint16_t *)__ext_puVar1;
      local_94 = *(uint16_t *)((int64_t)__ext_puVar1 + 2);
      local_92 = *(uint16_t *)(__ext_puVar1 + 1);
      local_a8 = *(uint16_t *)(__ext_puVar1 + -1);
      local_a6 = __ext_GetBestIconResource((uint32_t *)p0,&local_98,uVar3);
      local_a4 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar1 + 6);
      p0 = (CShapeModesGallery *)p2;
      __ext_std_vector_push_back
                (p2,(GALLERYITEMINFO *)&local_a8);
      __ext_puVar1 = __ext_puVar1 + 3;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return lVar4;
}
// uint __thiscall GetToolMediaOnIndex(CShapeModesGallery * this, ulong param_1, bool param_2)
// address 1400550ec
uint32_t param_2_173(CShapeModesGallery * p0, uint32_t p1, uint8_t p2) {
  int iVar1;
  
  if ((int)(p1 + 0xc47d) < 0xc4b0) {
    if ((p1 + 0xc47d == 0xc4af) || (p1 == 0)) {
      return 0;
    }
    iVar1 = p1 - 1;
  }
  else {
    iVar1 = p1 - 0x33;
  }
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      return 6;
    }
    if (iVar1 == 2) {
      return 8;
    }
    if (iVar1 == 3) {
      return 3;
    }
    if (iVar1 == 4) {
      return 7;
    }
    if (iVar1 == 5) {
      return 5;
    }
  }
  return 1;
}
// STUBBED: void __thiscall CreateShapes(CShapeStore * this)
// address 140055160
void self_430(...) { }
// CPaintShape * __thiscall operator[](CShapeStore * this, int param_1)
// address 140055e88
CPaintShape * param_1_380(CShapeStore * p0, int p1) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  CPaintShape *__ext_pCVar5;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 8);
  __ext_pCVar5 = (CPaintShape *)0x0;
  __ext_puVar2 = (uint64_t *)__ext_puVar1[1];
  __ext_puVar4 = __ext_puVar1;
  while (__ext_puVar3 = __ext_puVar2, *(char *)((int64_t)__ext_puVar3 + 0x29) == '\0') {
    if (*(int *)(__ext_puVar3 + 3) < p1) {
      __ext_puVar2 = (uint64_t *)__ext_puVar3[2];
    }
    else {
      __ext_puVar2 = (uint64_t *)*__ext_puVar3;
      __ext_puVar4 = __ext_puVar3;
    }
  }
  if ((__ext_puVar4 == __ext_puVar1) || (p1 < *(int *)(__ext_puVar4 + 3))) {
    __ext_puVar4 = __ext_puVar1;
  }
  if (__ext_puVar4 != __ext_puVar1) {
    __ext_pCVar5 = (CPaintShape *)__ext_puVar4[4];
  }
  return __ext_pCVar5;
}
// STUBBED: void __thiscall CreateCloudCallout(CShapeStore * this)
// address 140055ed4
void self_431(...) { }
// STUBBED: void __thiscall CreateRoundedRectangularCallout(CShapeStore * this)
// address 1400567ec
void self_432(...) { }
// STUBBED: void __thiscall CreateFourPointedStar(CShapeStore * this)
// address 140056a08
void self_433(...) { }
// STUBBED: void __thiscall CreateFivePointedStar(CShapeStore * this)
// address 140056bb4
void self_434(...) { }
// STUBBED: void __thiscall CreateSixPointedStar(CShapeStore * this)
// address 140056dd4
void self_435(...) { }