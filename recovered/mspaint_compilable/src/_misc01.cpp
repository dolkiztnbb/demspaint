#include "recovered.h"
// original compilation unit: _misc01.cpp
// undefined __fastcall _tlgEnableCallback(undefined8 param_1, int param_2, byte param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, int * param_7)
// address 140001010
void param_7(uint64_t p0, int p1, uint8_t p2, uint64_t p3, uint64_t p4, uint64_t p5, int * p6) {
  int iVar1;
  
  if (p6 != (int *)0x0) {
    if (p1 == 0) {
      *p6 = 0;
    }
    else if (p1 == 1) {
      *(uint64_t *)(p6 + 4) = p3;
      *(uint64_t *)(p6 + 6) = p4;
      iVar1 = 0x100;
      if (p2 != 0) {
        iVar1 = p2 + 1;
      }
      *p6 = iVar1;
    }
    if (*(int64_t *)(p6 + 10) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
    }
  }
  return;
}
// undefined __fastcall _tlgWriteTransfer_EventWriteTransfer(longlong param_1, byte * param_2, LPCGUID param_3, LPCGUID param_4, ULONG param_5, PEVENT_DATA_DESCRIPTOR param_6)
// address 140001090
void param_6(int64_t p0, uint8_t * p1, LPCGUID p2, LPCGUID p3, uint32_t p4,__Opaque * p5) {
  EVENT_DESCRIPTOR local_18;
  
  local_18._0_4_ = (uint32_t)*p1 << 0x18;
  local_18._4_4_ = __ext_ZEXT24(*(uint16_t *)(p1 + 1));
  local_18.Keyword = *(uint64_t *)(p1 + 3);
  p5->Ptr = *(uint64_t *)(p0 + 8);
  p5->Size = (uint32_t)**(uint16_t **)(p0 + 8);
  p5->Reserved = 2;
  p5[1].Ptr = (uint64_t)(p1 + 0xb);
  p5[1].Size = (uint32_t)*(uint16_t *)(p1 + 0xb);
  p5[1].Reserved = 1;
  EventWriteTransfer(*(REGHANDLE *)(p0 + 0x20),&local_18,p2,p3,p4,p5);
  return;
}
// long __cdecl StringCchCopyW(ushort * param_1, __uint64 param_2, ushort * param_3)
// address 140002784
long param_3(uint16_t * p0, uint64_t p1, uint16_t * p2) {
  uint16_t uVar1;
  uint16_t *__ext_puVar2;
  int64_t lVar3;
  uint32_t uVar4;
  int64_t lVar5;
  
  uVar4 = 0;
  if (0x7ffffffe < p1 - 1) {
    uVar4 = 0x80070057;
  }
  if ((int)uVar4 < 0) {
    if (p1 != 0) {
      *p0 = 0;
    }
  }
  else {
    if (p1 != 0) {
      lVar5 = 0x7ffffffe - p1;
      lVar3 = (int64_t)p2 - (int64_t)p0;
      do {
        if ((lVar5 + p1 == 0) || (uVar1 = *(uint16_t *)(lVar3 + (int64_t)p0), uVar1 == 0))
        break;
        *p0 = uVar1;
        p0 = p0 + 1;
        p1 = p1 - 1;
      } while (p1 != 0);
    }
    __ext_puVar2 = p0 + -1;
    if (p1 != 0) {
      __ext_puVar2 = p0;
    }
    uVar4 = ~-(uint32_t)(p1 != 0) & 0x8007007a;
    *__ext_puVar2 = 0;
  }
  return uVar4;
}
// long __cdecl StringCchCatW(ushort * param_1, __uint64 param_2, ushort * param_3)
// address 140002810
long param_3_2(uint16_t * p0, uint64_t p1, uint16_t * p2) {
  uint16_t uVar1;
  uint64_t __ext__Var2;
  uint16_t *__ext_puVar3;
  int64_t lVar4;
  uint16_t *__ext_puVar5;
  int64_t lVar6;
  uint32_t uVar7;
  int64_t lVar8;
  
  uVar7 = 0;
  if (0x7ffffffe < p1 - 1) {
    uVar7 = 0x80070057;
  }
  __ext_puVar5 = p0;
  __ext__Var2 = p1;
  if (-1 < (int)uVar7) {
    for (; (__ext__Var2 != 0 && (*__ext_puVar5 != 0)); __ext_puVar5 = __ext_puVar5 + 1) {
      __ext__Var2 = __ext__Var2 - 1;
    }
    uVar7 = ~-(uint32_t)(__ext__Var2 != 0) & 0x80070057;
    if (__ext__Var2 != 0) {
      lVar6 = p1 - __ext__Var2;
      goto LAB_140002875;
    }
  }
  lVar6 = 0;
LAB_140002875:
  if (-1 < (int)uVar7) {
    __ext_puVar5 = p0 + lVar6;
    lVar4 = p1 - lVar6;
    if (lVar4 != 0) {
      lVar6 = lVar6 + 0x7ffffffe + (lVar4 - p1);
      lVar8 = (int64_t)p2 - (int64_t)__ext_puVar5;
      do {
        if ((lVar6 == 0) || (uVar1 = *(uint16_t *)(lVar8 + (int64_t)__ext_puVar5), uVar1 == 0)) break;
        *__ext_puVar5 = uVar1;
        lVar6 = lVar6 + -1;
        __ext_puVar5 = __ext_puVar5 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    __ext_puVar3 = __ext_puVar5 + -1;
    if (lVar4 != 0) {
      __ext_puVar3 = __ext_puVar5;
    }
    uVar7 = ~-(uint32_t)(lVar4 != 0) & 0x8007007a;
    *__ext_puVar3 = 0;
  }
  return uVar7;
}
// long __cdecl StringCchVPrintfW(ushort * param_1, __uint64 param_2, ushort * param_3, char * param_4)
// address 1400028e8
long param_4(uint16_t * p0, uint64_t p1, uint16_t * p2, char * p3) {
  uint64_t __ext__Count;
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0x7ffffffe < p1 - 1) {
    lVar2 = -0x7ff8ffa9;
  }
  if (lVar2 < 0) {
    if (p1 != 0) {
      *p0 = 0;
    }
  }
  else {
    __ext__Count = p1 - 1;
    lVar2 = 0;
    iVar1 = _vsnwprintf((uint16_t *)p0,__ext__Count,(uint16_t *)p2,p3);
    if ((iVar1 < 0) || (__ext__Count < (uint64_t)(int64_t)iVar1)) {
      p0[__ext__Count] = 0;
      lVar2 = -0x7ff8ff86;
    }
    else if ((int64_t)iVar1 == __ext__Count) {
      p0[__ext__Count] = 0;
    }
  }
  return lVar2;
}
// long __cdecl StringCchPrintfW(ushort * param_1, __uint64 param_2, ushort * param_3, ...)
// address 140002978
long param_3_3(uint16_t * p0, uint64_t p1, uint16_t * p2, ...) {
  uint64_t __ext__Count;
  int iVar1;
  long lVar2;
  uint64_t __ext_in_R9;
  uint64_t local_res20;
  
  lVar2 = 0;
  if (0x7ffffffe < p1 - 1) {
    lVar2 = -0x7ff8ffa9;
  }
  if (lVar2 < 0) {
    if (p1 != 0) {
      *p0 = 0;
    }
  }
  else {
    __ext__Count = p1 - 1;
    lVar2 = 0;
    local_res20 = __ext_in_R9;
    iVar1 = _vsnwprintf((uint16_t *)p0,__ext__Count,(uint16_t *)p2,*(va_list *)&local_res20);
    if ((iVar1 < 0) || (__ext__Count < (uint64_t)(int64_t)iVar1)) {
      p0[__ext__Count] = 0;
      lVar2 = -0x7ff8ff86;
    }
    else if ((int64_t)iVar1 == __ext__Count) {
      p0[__ext__Count] = 0;
    }
  }
  return lVar2;
}
// ushort * __cdecl LogStringPrintf(ushort * param_1, ushort * param_2, ushort * param_3, ...)
// address 1400029fc
uint16_t * param_3_4(uint16_t * p0, uint16_t * p1, uint16_t * p2, ...) {
  int64_t lVar1;
  uint64_t __ext_in_R9;
  uint64_t local_res20;
  
  local_res20 = __ext_in_R9;
  __ext_StringCchVPrintfW(p0,(int64_t)p1 - (int64_t)p0 >> 1,p2,(char *)&local_res20)
  ;
  if (p1 != p0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (p0[lVar1] != 0);
    p0 = p0 + lVar1;
  }
  return p0;
}
// long __cdecl GetFailureLogString(ushort * param_1, __uint64 param_2, FailureInfo * param_3)
// address 140002a4c
long param_3_5(uint16_t * p0, uint64_t p1, FailureInfo * p2) {
  uint16_t *__ext_puVar1;
  int iVar2;
  int64_t lVar3;
  uint16_t *__ext_puVar4;
  char *__ext_pcVar5;
  uint8_t __ext_auStackY_278 [32];
  uint16_t local_238 [256];
  uint64_t local_38;
  
  lVar3 = __ext_g_pfnResultLoggingCallback;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_278;
  if (p0 != (uint16_t *)0x0) {
    *p0 = 0;
    if (((lVar3 != 0) && (__ext_details_g_resultMessageCallbackSet != false)) &&
       ((*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,p0,p1), *p0 != 0)) {
      return 0;
    }
    iVar2 = *(int *)p2;
    __ext_pcVar5 = "";
    if (iVar2 == 0) {
      __ext_pcVar5 = "Exception";
    }
    else if (iVar2 == 1) {
      __ext_pcVar5 = "ReturnHr";
    }
    else if (iVar2 == 2) {
      __ext_pcVar5 = "LogHr";
    }
    else if (iVar2 == 3) {
      __ext_pcVar5 = "FailFast";
    }
    local_238[0] = L'\0';
    FormatMessageW(0x1200,(void *)0x0,*(uint32_t *)(p2 + 4),0x400,local_238,0x100,(va_list *)0x0)
    ;
    __ext_puVar1 = p0 + p1;
    if (*(int64_t *)(p2 + 0x30) == 0) {
      __ext_puVar4 = __ext_details_LogStringPrintf(p0,__ext_puVar1,(uint16_t *)L"%hs!%p: ");
    }
    else {
      __ext_puVar4 = __ext_details_LogStringPrintf
                         (p0,__ext_puVar1,(uint16_t *)L"%hs(%u)\\%hs!%p: ",
                          *(uint64_t *)(p2 + 0x30));
    }
    if (*(int64_t *)(p2 + 0x88) != 0) {
      __ext_puVar4 = __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"(caller: %p) ");
    }
    GetCurrentThreadId();
    __ext_puVar4 = __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"%hs(%d) tid(%x) %08X %ws",__ext_pcVar5);
    if (((*(int64_t *)(p2 + 0x10) != 0) || (*(int64_t *)(p2 + 0x40) != 0)) ||
       (*(int64_t *)(p2 + 0x28) != 0)) {
      __ext_puVar4 = __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"    ");
      if (*(int64_t *)(p2 + 0x10) != 0) {
        __ext_puVar4 = __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"Msg:[%ws] ");
      }
      if (*(int64_t *)(p2 + 0x40) != 0) {
        __ext_puVar4 = __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"CallContext:[%hs] ");
      }
      if (*(int64_t *)(p2 + 0x20) == 0) {
        if (*(int64_t *)(p2 + 0x28) == 0) {
          __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"\n");
        }
        else {
          __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"[%hs]\n");
        }
      }
      else {
        __ext_details_LogStringPrintf(__ext_puVar4,__ext_puVar1,(uint16_t *)L"[%hs(%hs)]\n");
      }
    }
  }
  return 0;
}
// bool __thiscall create(shared_buffer * this, void * param_1, __uint64 param_2)
// address 140002cb8
uint8_t param_2_6(shared_buffer * p0, void * p1, uint64_t p2) {
  int iVar1;
  int *__ext_piVar2;
  void * __ext_pvVar3;
  int *__ext_piVar4;
  
  if (p2 == 0) {
    __ext_piVar4 = *(int **)p0;
    if (__ext_piVar4 != (int *)0x0) {
      __ext_LOCK();
      iVar1 = *__ext_piVar4;
      *__ext_piVar4 = *__ext_piVar4 + -1;
      __ext_UNLOCK();
      if (iVar1 == 1) {
        __ext_pvVar3 = GetProcessHeap();
        HeapFree(__ext_pvVar3,0,*(void * *)p0);
      }
      *(uint64_t *)p0 = 0;
      *(uint64_t *)(p0 + 8) = 0;
    }
  }
  else {
    __ext_pvVar3 = GetProcessHeap();
    __ext_piVar4 = HeapAlloc(__ext_pvVar3,0,p2 + 4);
    if (__ext_piVar4 == (int *)0x0) {
      return false;
    }
    *__ext_piVar4 = 0;
    if (p1 != (void *)0x0) {
      memcpy_s(__ext_piVar4 + 1,p2,p1,p2);
    }
    __ext_piVar2 = *(int **)p0;
    if (__ext_piVar2 != (int *)0x0) {
      __ext_LOCK();
      iVar1 = *__ext_piVar2;
      *__ext_piVar2 = *__ext_piVar2 + -1;
      __ext_UNLOCK();
      if (iVar1 == 1) {
        __ext_pvVar3 = GetProcessHeap();
        HeapFree(__ext_pvVar3,0,*(void * *)p0);
      }
    }
    *(int **)p0 = __ext_piVar4;
    *(uint64_t *)(p0 + 8) = p2;
    __ext_LOCK();
    *__ext_piVar4 = *__ext_piVar4 + 1;
    __ext_UNLOCK();
  }
  return true;
}
// void __cdecl WilRaiseFailFastException(_EXCEPTION_RECORD * param_1, _CONTEXT * param_2, ulong param_3)
// address 140002e44
void param_3_6(uint8_t * p0, uint8_t * p1, uint32_t p2) {
  code_t *__ext_pcVar1;
  
  if (__ext_g_pfnRaiseFailFastException != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
  }
  __ext_pcVar1 = (code_t *)__ext_swi(0x29);
  (*__ext_pcVar1)(7);
  return;
}
// bool __cdecl GetModuleInformation(void * param_1, uint * param_2, char * param_3, __uint64 param_4)
// address 140002e70
uint8_t param_4_2(void * p0, uint32_t * p1, char * p2, uint64_t p3) {
  uint8_t bVar1;
  uint8_t __ext_BVar2;
  uint32_t __ext_DVar3;
  char *__ext_pcVar4;
  int64_t lVar5;
  int64_t lVar6;
  uint8_t __ext_auStack_168 [32];
  void * local_148 [2];
  uint8_t local_138;
  char __ext_acStack_137 [271];
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_168;
  local_148[0] = (void *)0x0;
  if ((p0 == (void *)0x0) || (__ext_BVar2 = GetModuleHandleExW(6,p0,local_148), __ext_BVar2 != 0)) {
    if (p1 != (uint32_t *)0x0) {
      *p1 = -(uint32_t)(p0 != (void *)0x0) & (int)(uintptr_t)p0 - (int)(uintptr_t)local_148[0];
    }
    if (p2 != (char *)0x0) {
      __ext_DVar3 = GetModuleFileNameA(local_148[0],&local_138,0x104);
      if (__ext_DVar3 == 0) goto LAB_140002f0a;
      lVar5 = -1;
      do {
        lVar6 = lVar5;
        lVar5 = lVar6 + 1;
      } while (__ext_acStack_137[lVar6] != '\0');
      for (__ext_pcVar4 = __ext_acStack_137 + lVar6; ((uint8_t *)&local_138 < (uint8_t *)__ext_pcVar4 && (__ext_pcVar4[-1] != '\\'));
          __ext_pcVar4 = __ext_pcVar4 + -1) {
      }
      if (p3 - 1 < 0x7fffffff) {
        lVar6 = 0x7ffffffe - p3;
        lVar5 = (int64_t)__ext_pcVar4 - (int64_t)p2;
        do {
          if ((lVar6 + p3 == 0) || (p2[lVar5] == '\0')) break;
          *p2 = p2[lVar5];
          p2 = p2 + 1;
          p3 = p3 - 1;
        } while (p3 != 0);
        __ext_pcVar4 = p2 + -1;
        if (p3 != 0) {
          __ext_pcVar4 = p2;
        }
        *__ext_pcVar4 = '\0';
      }
      else if (p3 != 0) {
        *p2 = '\0';
      }
    }
    bVar1 = true;
  }
  else {
    if (p1 != (uint32_t *)0x0) {
      *p1 = 0;
    }
LAB_140002f0a:
    bVar1 = false;
  }
  return bVar1;
}
// void __cdecl DebugBreak(void)
// address 140003000
void wil_details_DebugBreak(void) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140003000. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::DebugBreak();
  return;
}
// void __cdecl WilDynamicLoadRaiseFailFastException(_EXCEPTION_RECORD * param_1, _CONTEXT * param_2, ulong param_3)
// address 140003020
void param_3_7(uint8_t * p0, uint8_t * p1, uint32_t p2) {
  void * __ext_hModule;
  FARPROC __ext_pFVar1;
  
  __ext_hModule = GetModuleHandleW(L"kernelbase.dll");
  __ext_pFVar1 = GetProcAddress(__ext_hModule,"RaiseFailFastException");
  if (__ext_pFVar1 != (FARPROC)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2);
  }
  return;
}
// long __cdecl GetLastErrorFailHr(void)
// address 14000308c
long wil_details_GetLastErrorFailHr(void) {
  uint32_t __ext_DVar1;
  uint32_t uVar2;
  void *__ext_unaff_retaddr;
  
  __ext_DVar1 = GetLastError();
  if (__ext_DVar1 == 0) {
    __ext_ReportFailure_Hr((void *)0x0,0,(char *)0x0,(char *)0x0,(char *)0x0,__ext_unaff_retaddr,2,-0x7ff8fd64);
    __ext_DVar1 = 0x29c;
  }
  uVar2 = __ext_DVar1 & 0xffff | 0x80070000;
  if ((int)__ext_DVar1 < 1) {
    uVar2 = __ext_DVar1;
  }
  return uVar2;
}
// long __cdecl StringCchPrintfA(char * param_1, __uint64 param_2, char * param_3, ...)
// address 1400030f0
long param_3_8(char * p0, uint64_t p1, char * p2, ...) {
  uint64_t __ext__MaxCount;
  int iVar1;
  long lVar2;
  uint64_t __ext_in_R9;
  uint64_t local_res20;
  
  lVar2 = 0;
  if (0x7ffffffe < p1 - 1) {
    lVar2 = -0x7ff8ffa9;
  }
  if (lVar2 < 0) {
    if (p1 != 0) {
      *p0 = '\0';
    }
  }
  else {
    __ext__MaxCount = p1 - 1;
    lVar2 = 0;
    local_res20 = __ext_in_R9;
    iVar1 = _vsnprintf_s(p0,p1,__ext__MaxCount,p2,*(va_list *)&local_res20);
    if ((iVar1 < 0) || (__ext__MaxCount < (uint64_t)(int64_t)iVar1)) {
      p0[__ext__MaxCount] = '\0';
      lVar2 = -0x7ff8ff86;
    }
    else if ((int64_t)iVar1 == __ext__MaxCount) {
      p0[__ext__MaxCount] = '\0';
    }
  }
  return lVar2;
}
// void __thiscall SetFailureInfo(StoredFailureInfo * this, FailureInfo * param_1)
// address 140003178
void param_1_5(StoredFailureInfo * p0, FailureInfo * p1) {
  shared_buffer *__ext_this_00;
  int iVar1;
  int *__ext_piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint64_t uVar6;
  int64_t lVar7;
  void * __ext_hHeap;
  int64_t lVar8;
  int64_t lVar9;
  int64_t lVar10;
  int64_t lVar11;
  uint64_t uVar12;
  uchar *__ext_puVar13;
  int64_t lVar14;
  int64_t lVar15;
  int64_t lVar16;
  int64_t lVar17;
  uchar *__ext_puVar18;
  int64_t lVar19;
  int64_t lVar20;
  
  uVar6 = *(uint64_t *)(p1 + 8);
  *(uint64_t *)p0 = *(uint64_t *)p1;
  *(uint64_t *)(p0 + 8) = uVar6;
  uVar6 = *(uint64_t *)(p1 + 0x18);
  lVar11 = 2;
  *(uint64_t *)(p0 + 0x10) = *(uint64_t *)(p1 + 0x10);
  *(uint64_t *)(p0 + 0x18) = uVar6;
  uVar6 = *(uint64_t *)(p1 + 0x28);
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p1 + 0x20);
  *(uint64_t *)(p0 + 0x28) = uVar6;
  uVar6 = *(uint64_t *)(p1 + 0x38);
  *(uint64_t *)(p0 + 0x30) = *(uint64_t *)(p1 + 0x30);
  *(uint64_t *)(p0 + 0x38) = uVar6;
  uVar6 = *(uint64_t *)(p1 + 0x48);
  *(uint64_t *)(p0 + 0x40) = *(uint64_t *)(p1 + 0x40);
  *(uint64_t *)(p0 + 0x48) = uVar6;
  uVar6 = *(uint64_t *)(p1 + 0x58);
  *(uint64_t *)(p0 + 0x50) = *(uint64_t *)(p1 + 0x50);
  *(uint64_t *)(p0 + 0x58) = uVar6;
  uVar6 = *(uint64_t *)(p1 + 0x68);
  *(uint64_t *)(p0 + 0x60) = *(uint64_t *)(p1 + 0x60);
  *(uint64_t *)(p0 + 0x68) = uVar6;
  uVar3 = *(uint32_t *)(p1 + 0x74);
  uVar4 = *(uint32_t *)(p1 + 0x78);
  uVar5 = *(uint32_t *)(p1 + 0x7c);
  *(uint32_t *)(p0 + 0x70) = *(uint32_t *)(p1 + 0x70);
  *(uint32_t *)(p0 + 0x74) = uVar3;
  *(uint32_t *)(p0 + 0x78) = uVar4;
  *(uint32_t *)(p0 + 0x7c) = uVar5;
  uVar3 = *(uint32_t *)(p1 + 0x84);
  uVar4 = *(uint32_t *)(p1 + 0x88);
  uVar5 = *(uint32_t *)(p1 + 0x8c);
  *(uint32_t *)(p0 + 0x80) = *(uint32_t *)(p1 + 0x80);
  *(uint32_t *)(p0 + 0x84) = uVar3;
  *(uint32_t *)(p0 + 0x88) = uVar4;
  *(uint32_t *)(p0 + 0x8c) = uVar5;
  if (*(int64_t *)(p1 + 0x10) == 0) {
    lVar7 = 2;
  }
  else {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(*(int64_t *)(p1 + 0x10) + lVar7 * 2) != 0);
    lVar7 = lVar7 * 2 + 2;
  }
  if (*(int64_t *)(p1 + 0x20) == 0) {
    lVar10 = 1;
  }
  else {
    lVar20 = -1;
    do {
      lVar10 = lVar20;
      lVar20 = lVar10 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x20) + lVar20) != '\0');
    lVar10 = lVar10 + 2;
  }
  if (*(int64_t *)(p1 + 0x28) == 0) {
    lVar17 = 1;
  }
  else {
    lVar20 = -1;
    do {
      lVar17 = lVar20;
      lVar20 = lVar17 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x28) + lVar20) != '\0');
    lVar17 = lVar17 + 2;
  }
  if (*(int64_t *)(p1 + 0x30) == 0) {
    lVar14 = 1;
  }
  else {
    lVar20 = -1;
    do {
      lVar14 = lVar20;
      lVar20 = lVar14 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x30) + lVar20) != '\0');
    lVar14 = lVar14 + 2;
  }
  if (*(int64_t *)(p1 + 0x40) == 0) {
    lVar19 = 1;
  }
  else {
    lVar20 = -1;
    do {
      lVar19 = lVar20;
      lVar20 = lVar19 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x40) + lVar20) != '\0');
    lVar19 = lVar19 + 2;
  }
  if (*(int64_t *)(p1 + 0x78) == 0) {
    lVar16 = 1;
  }
  else {
    lVar20 = -1;
    do {
      lVar16 = lVar20;
      lVar20 = lVar16 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x78) + lVar20) != '\0');
    lVar16 = lVar16 + 2;
  }
  if (*(int64_t *)(p1 + 0x68) == 0) {
    lVar15 = 1;
  }
  else {
    lVar20 = -1;
    do {
      lVar15 = lVar20;
      lVar20 = lVar15 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x68) + lVar20) != '\0');
    lVar15 = lVar15 + 2;
  }
  if (*(int64_t *)(p1 + 0x70) == 0) {
    lVar20 = 2;
  }
  else {
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while (*(short *)(*(int64_t *)(p1 + 0x70) + lVar20 * 2) != 0);
    lVar20 = lVar20 * 2 + 2;
  }
  if (*(int64_t *)(p1 + 0x50) == 0) {
    lVar8 = 1;
  }
  else {
    lVar9 = -1;
    do {
      lVar8 = lVar9;
      lVar9 = lVar8 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x50) + lVar9) != '\0');
    lVar8 = lVar8 + 2;
  }
  if (*(int64_t *)(p1 + 0x58) != 0) {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(*(int64_t *)(p1 + 0x58) + lVar11 * 2) != 0);
    lVar11 = lVar11 * 2 + 2;
  }
  __ext_this_00 = (shared_buffer *)(p0 + 0x90);
  __ext_piVar2 = *(int **)__ext_this_00;
  uVar12 = lVar11 + lVar8 + lVar20 + lVar15 + lVar16 + lVar19 + lVar14 + lVar17 + lVar10 + lVar7;
  if (__ext_piVar2 != (int *)0x0) {
    if ((*__ext_piVar2 == 1) && (uVar12 <= *(uint64_t *)(p0 + 0x98))) goto LAB_1400033ae;
    if (__ext_piVar2 != (int *)0x0) {
      __ext_LOCK();
      iVar1 = *__ext_piVar2;
      *__ext_piVar2 = *__ext_piVar2 + -1;
      __ext_UNLOCK();
      if (iVar1 == 1) {
        __ext_hHeap = GetProcessHeap();
        HeapFree(__ext_hHeap,0,*(void * *)__ext_this_00);
      }
      *(uint64_t *)__ext_this_00 = 0;
      *(uint64_t *)(p0 + 0x98) = 0;
    }
  }
  __ext_details_shared_buffer_create(__ext_this_00,(void *)0x0,uVar12);
LAB_1400033ae:
  __ext_puVar18 = (uchar *)(-(uint64_t)(*(int64_t *)__ext_this_00 != 0) & *(int64_t *)__ext_this_00 + 4U);
  __ext_puVar13 = (uchar *)(-(uint64_t)(__ext_puVar18 != (uchar *)0x0) &
                     (uint64_t)(__ext_puVar18 + *(int64_t *)(p0 + 0x98)));
  if (__ext_puVar18 != (uchar *)0x0) {
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(uint16_t **)(p1 + 0x10),(uint16_t **)(p0 + 0x10));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(char **)(p1 + 0x20),(char **)(p0 + 0x20));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(char **)(p1 + 0x28),(char **)(p0 + 0x28));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(char **)(p1 + 0x30),(char **)(p0 + 0x30));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(char **)(p1 + 0x40),(char **)(p0 + 0x40));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(char **)(p1 + 0x78),(char **)(p0 + 0x78));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(char **)(p1 + 0x68),(char **)(p0 + 0x68));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(uint16_t **)(p1 + 0x70),(uint16_t **)(p0 + 0x70));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(char **)(p1 + 0x50),(char **)(p0 + 0x50));
    __ext_puVar18 = __ext_details_WriteResultString
                        (__ext_puVar18,__ext_puVar13,*(uint16_t **)(p1 + 0x58),(uint16_t **)(p0 + 0x58));
    __ext_memset(__ext_puVar18,0,(int64_t)__ext_puVar13 - (int64_t)__ext_puVar18);
  }
  return;
}
// undefined __thiscall ResultException(ResultException * this, FailureInfo * param_1)
// address 1400034cc
ResultException * param_1_6(ResultException * p0, FailureInfo * p1) {
  __ext_exception_exception((exception *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint64_t *)(p0 + 0xb0) = 0;
  __ext_StoredFailureInfo_SetFailureInfo((StoredFailureInfo *)(p0 + 0x18),p1);
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 0xc0) = 0;
  return p0;
}
// char * __thiscall what(ResultException * this)
// address 140003540
char * self(ResultException * p0) {
  shared_buffer *__ext_this_00;
  int64_t lVar1;
  int64_t lVar2;
  uint8_t __ext_auStack_1438 [32];
  char local_1418 [1024];
  uint16_t local_1018 [2048];
  uint64_t local_18;
  uint64_t __ext_uStack_10;
  
  __ext_uStack_10 = 0x14000354c;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_1438;
  __ext_this_00 = (shared_buffer *)(p0 + 0xb8);
  lVar1 = *(int64_t *)__ext_this_00;
  if (lVar1 == 0) {
    __ext_GetFailureLogString(local_1018,0x800,(FailureInfo *)(p0 + 0x18));
    __ext_details_StringCchPrintfA(local_1418,0x400,"%ws",local_1018);
    lVar1 = -1;
    do {
      lVar2 = lVar1;
      lVar1 = lVar2 + 1;
    } while (local_1418[lVar2 + 1] != '\0');
    __ext_details_shared_buffer_create(__ext_this_00,local_1418,lVar2 + 2);
    lVar1 = *(int64_t *)__ext_this_00;
  }
  return (char *)(-(uint64_t)(lVar1 != 0) & lVar1 + 4U);
}
// void * __thiscall `vector_deleting_destructor'(ResultException * this, uint param_1)
// address 140003600
void * param_1_7(ResultException * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~ResultException(ResultException * this)
// address 140003640
void self_2(ResultException * p0) {
  int iVar1;
  int *__ext_piVar2;
  void * __ext_pvVar3;
  
  __ext_piVar2 = *(int **)(p0 + 0xb8);
  if (__ext_piVar2 != (int *)0x0) {
    __ext_LOCK();
    iVar1 = *__ext_piVar2;
    *__ext_piVar2 = *__ext_piVar2 + -1;
    __ext_UNLOCK();
    if (iVar1 == 1) {
      __ext_pvVar3 = GetProcessHeap();
      HeapFree(__ext_pvVar3,0,*(void * *)(p0 + 0xb8));
    }
    *(uint64_t *)(p0 + 0xb8) = 0;
    *(uint64_t *)(p0 + 0xc0) = 0;
  }
  __ext_piVar2 = *(int **)(p0 + 0xa8);
  if (__ext_piVar2 != (int *)0x0) {
    __ext_LOCK();
    iVar1 = *__ext_piVar2;
    *__ext_piVar2 = *__ext_piVar2 + -1;
    __ext_UNLOCK();
    if (iVar1 == 1) {
      __ext_pvVar3 = GetProcessHeap();
      HeapFree(__ext_pvVar3,0,*(void * *)(p0 + 0xa8));
    }
    *(uint64_t *)(p0 + 0xa8) = 0;
    *(uint64_t *)(p0 + 0xb0) = 0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400036e9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_exception_exception((exception *)p0);
  return;
}
// void __cdecl RethrowCaughtException(void)
// address 1400036fc
void wil_RethrowCaughtException(void) {
  if (__ext_details_g_pfnRethrow != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __cdecl ThrowResultException(FailureInfo * param_1)
// address 140003720
void param_1_8(FailureInfo * p0) {
  if (__ext_details_g_pfnThrowResultException != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// long __cdecl RecognizeCaughtExceptionFromCallback(ushort * param_1, __uint64 param_2)
// address 140003744
long param_2_7(uint16_t * p0, uint64_t p1) {
  int iVar1;
  
  iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if ((-1 < iVar1) || (p0 != (uint16_t *)0x0)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  return iVar1;
}
// void __cdecl Rethrow(void)
// address 1400037a0
void wil_details_Rethrow(void) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// void __cdecl ThrowResultExceptionInternal(FailureInfo * param_1)
// address 1400037c0
void param_1_9(FailureInfo * p0) {
  ResultException local_d8 [216];
  
  __ext_ResultException_ResultException(local_d8,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_d8,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVResultException_wil__));
}
// undefined __thiscall ResultException(ResultException * this, ResultException * param_1)
// address 1400037ec
ResultException * param_1_10(ResultException * p0, ResultException * p1) {
  int *__ext_piVar1;
  uint64_t uVar2;
  
  __ext_exception_exception((exception *)p0,(exception *)p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar2 = *(uint64_t *)(p1 + 0x20);
  *(uint64_t *)(p0 + 0x18) = *(uint64_t *)(p1 + 0x18);
  *(uint64_t *)(p0 + 0x20) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0x30);
  *(uint64_t *)(p0 + 0x28) = *(uint64_t *)(p1 + 0x28);
  *(uint64_t *)(p0 + 0x30) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0x40);
  *(uint64_t *)(p0 + 0x38) = *(uint64_t *)(p1 + 0x38);
  *(uint64_t *)(p0 + 0x40) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0x50);
  *(uint64_t *)(p0 + 0x48) = *(uint64_t *)(p1 + 0x48);
  *(uint64_t *)(p0 + 0x50) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0x60);
  *(uint64_t *)(p0 + 0x58) = *(uint64_t *)(p1 + 0x58);
  *(uint64_t *)(p0 + 0x60) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0x70);
  *(uint64_t *)(p0 + 0x68) = *(uint64_t *)(p1 + 0x68);
  *(uint64_t *)(p0 + 0x70) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0x80);
  *(uint64_t *)(p0 + 0x78) = *(uint64_t *)(p1 + 0x78);
  *(uint64_t *)(p0 + 0x80) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0x90);
  *(uint64_t *)(p0 + 0x88) = *(uint64_t *)(p1 + 0x88);
  *(uint64_t *)(p0 + 0x90) = uVar2;
  uVar2 = *(uint64_t *)(p1 + 0xa0);
  *(uint64_t *)(p0 + 0x98) = *(uint64_t *)(p1 + 0x98);
  *(uint64_t *)(p0 + 0xa0) = uVar2;
  *(uint64_t *)(p0 + 0xa8) = 0;
  *(uint64_t *)(p0 + 0xb0) = 0;
  __ext_piVar1 = *(int **)(p1 + 0xa8);
  uVar2 = *(uint64_t *)(p1 + 0xb0);
  if (__ext_piVar1 != (int *)0x0) {
    *(int **)(p0 + 0xa8) = __ext_piVar1;
    *(uint64_t *)(p0 + 0xb0) = uVar2;
    __ext_LOCK();
    *__ext_piVar1 = *__ext_piVar1 + 1;
    __ext_UNLOCK();
  }
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint64_t *)(p0 + 0xc0) = 0;
  __ext_piVar1 = *(int **)(p1 + 0xb8);
  uVar2 = *(uint64_t *)(p1 + 0xc0);
  if (__ext_piVar1 != (int *)0x0) {
    *(int **)(p0 + 0xb8) = __ext_piVar1;
    *(uint64_t *)(p0 + 0xc0) = uVar2;
    __ext_LOCK();
    *__ext_piVar1 = *__ext_piVar1 + 1;
    __ext_UNLOCK();
  }
  return p0;
}
// long __cdecl ResultFromCaughtExceptionInternal(ushort * param_1, __uint64 param_2, bool * param_3)
// address 1400038f0
long param_3_9(uint16_t * p0, uint64_t p1, uint8_t * p2) {
  int iVar1;
  long lVar2;
  uint64_t __ext_in_R9;
  uint16_t *__ext_puVar3;
  uint64_t __ext__Var4;
  uint8_t *__ext_pbVar5;
  
  if (p0 != (uint16_t *)0x0) {
    *p0 = 0;
  }
  *p2 = false;
  __ext_puVar3 = p0;
  __ext__Var4 = p1;
  __ext_pbVar5 = p2;
  if ((__ext_g_pfnResultFromCaughtException_CppWinRt != 0) &&
     (iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(), iVar1 < 0)) {
    return iVar1;
  }
  if (__ext_g_pfnResultFromCaughtException_WinRt != 0) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (p0,p1,p2,__ext_in_R9,__ext_puVar3,__ext__Var4,__ext_pbVar5);
    return lVar2;
  }
  if (__ext_g_pfnResultFromCaughtException == (uint8_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// void __cdecl WilFailFast(FailureInfo * param_1)
// address 140003c6c
void param_1_11(FailureInfo * p0) {
  code_t *__ext_pcVar1;
  uint8_t *__ext_p_Var2;
  __Opaque local_a8;
  
  if (__ext_g_pfnWilFailFast != (uint8_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_p_Var2 = (uint8_t *)0x0;
  __ext_memset(&local_a8,0,0x98);
  local_a8.ExceptionAddress = *(PVOID *)(p0 + 0x80);
  local_a8.NumberParameters = 1;
  local_a8.ExceptionCode = 0xc0000409;
  local_a8.ExceptionFlags = 1;
  local_a8.ExceptionInformation[0] = 7;
  if (local_a8.ExceptionAddress == (PVOID)0x0) {
    __ext_WilRaiseFailFastException(&local_a8,__ext_p_Var2,1);
    __ext_pcVar1 = (code_t *)__ext_swi(3);
    (*__ext_pcVar1)();
    return;
  }
  local_a8.ExceptionInformation[1] = (uint64_t)*(int *)(p0 + 4);
  local_a8.ExceptionInformation[2] = (uint64_t)*(uint32_t *)(p0 + 0x38);
  local_a8.NumberParameters = 3;
  __ext_WilRaiseFailFastException(&local_a8,__ext_p_Var2,0);
  __ext_pcVar1 = (code_t *)__ext_swi(3);
  (*__ext_pcVar1)();
  return;
}
// void __cdecl ReportFailure(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7, long param_8, ushort * param_9, ReportFailureOptions param_10)
// address 140003d08
void param_10(void * p0, uint32_t p1, char * p2, char * p3, char * p4, void * p5, FailureType p6, long p7, uint16_t * p8, ReportFailureOptions p9) {
  code_t *__ext_pcVar1;
  uint8_t bVar2;
  uint8_t __ext_auStackY_1538 [32];
  uint8_t __ext_in_stack_ffffffffffffeb10;
  uint64_t __ext_in_stack_ffffffffffffeb20;
  uint64_t __ext_in_stack_ffffffffffffeb30;
  FailureInfo local_14b8 [144];
  char local_1428 [1024];
  uint16_t local_1028 [2048];
  uint64_t local_28;
  uint64_t __ext_uStack_18;
  
  __ext_uStack_18 = 0x140003d15;
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_1538;
  if (((p6 == 0) && ((p9 & 4) == 0)) && (__ext_g_pfnThrowPlatformException != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  __ext_LogFailure(p0,p1,p2,p3,p4,p5,p6,p7,p8,
             __ext_in_stack_ffffffffffffeb10,local_1028,__ext_in_stack_ffffffffffffeb20,local_1428,
             __ext_in_stack_ffffffffffffeb30,local_14b8);
  if ((p9 & 2) == 0) {
    if (p6 == 3) {
      __ext_WilFailFast(local_14b8);
      __ext_pcVar1 = (code_t *)__ext_swi(3);
      (*__ext_pcVar1)();
      return;
    }
    if (p6 == 0) {
      if (bVar2) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_14b8,local_1028);
      }
      if ((p9 & 4) != 0) {
        __ext_RethrowCaughtException();
      }
      __ext_ThrowResultException(local_14b8);
      __ext_WilFailFast(local_14b8);
      __ext_pcVar1 = (code_t *)__ext_swi(3);
      (*__ext_pcVar1)();
      return;
    }
  }
  return;
}
// void __cdecl ReportFailure_Hr(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7, long param_8)
// address 140003e44
void param_8(void * p0, uint32_t p1, char * p2, char * p3, char * p4, void * p5, FailureType p6, long p7) {
  __ext_ReportFailure(p0,p1,p2,p3,p4,p5,p6,p7,(uint16_t *)0x0,0);
  return;
}
// ulong __cdecl ReportFailure_GetLastError(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7)
// address 140003e94
uint32_t param_7_2(void * p0, uint32_t p1, char * p2, char * p3, char * p4, void * p5, FailureType p6) {
  uint32_t __ext_DVar1;
  uint32_t uVar2;
  
  __ext_DVar1 = GetLastError();
  if (__ext_DVar1 == 0) {
    __ext_ReportFailure_Hr(p0,p1,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h"
                     ,(char *)0x0,(char *)0x0,p5,2,-0x7ff8fd64);
    __ext_DVar1 = 0x29c;
  }
  uVar2 = __ext_DVar1 & 0xffff | 0x80070000;
  if ((int)__ext_DVar1 < 1) {
    uVar2 = __ext_DVar1;
  }
  __ext_ReportFailure(p0,p1,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                (char *)0x0,(char *)0x0,p5,3,uVar2,(uint16_t *)0x0,0);
  return __ext_DVar1;
}
// long __cdecl ReportFailure_GetLastErrorHr(void * param_1, uint param_2, char * param_3, char * param_4, char * param_5, void * param_6, FailureType param_7)
// address 140003f60
long param_7_3(void * p0, uint32_t p1, char * p2, char * p3, char * p4, void * p5, FailureType p6) {
  uint32_t uVar1;
  uint32_t uVar2;
  
  uVar1 = GetLastError();
  if (uVar1 == 0) {
    __ext_ReportFailure_Hr(p0,p1,p2,(char *)0x0,(char *)0x0,p5,2,-0x7ff8fd64);
    uVar1 = 0x29c;
  }
  uVar2 = uVar1 & 0xffff | 0x80070000;
  if ((int)uVar1 < 1) {
    uVar2 = uVar1;
  }
  __ext_ReportFailure(p0,p1,p2,(char *)0x0,(char *)0x0,p5,1,uVar2,(uint16_t *)0x0,0);
  return uVar2;
}
// void __cdecl Return_Hr(void * param_1, uint param_2, char * param_3, long param_4)
// address 140004030
void param_4_3(void * p0, uint32_t p1, char * p2, long p3) {
  void *__ext_unaff_retaddr;
  
  __ext_ReportFailure_Hr(p0,p1,p2,(char *)0x0,(char *)0x0,__ext_unaff_retaddr,1,p3);
  return;
}
// long __cdecl Return_GetLastError(void * param_1, uint param_2, char * param_3)
// address 140004068
long param_3_10(void * p0, uint32_t p1, char * p2) {
  long lVar1;
  char *__ext_in_R9;
  void *__ext_unaff_retaddr;
  char *__ext_in_stack_ffffffffffffffd8;
  FailureType __ext_in_stack_ffffffffffffffe8;
  
  lVar1 = __ext_ReportFailure_GetLastErrorHr
                    (p0,p1,p2,__ext_in_R9,__ext_in_stack_ffffffffffffffd8,__ext_unaff_retaddr,
                     __ext_in_stack_ffffffffffffffe8);
  return lVar1;
}
// void __cdecl _FailFast_GetLastError(void * param_1, uint param_2, char * param_3)
// address 140004088
void param_3_11(void * p0, uint32_t p1, char * p2) {
  char *__ext_in_R9;
  void *__ext_unaff_retaddr;
  char *__ext_in_stack_ffffffffffffffd8;
  FailureType __ext_in_stack_ffffffffffffffe8;
  
  __ext_ReportFailure_GetLastError
            (p0,p1,p2,__ext_in_R9,__ext_in_stack_ffffffffffffffd8,__ext_unaff_retaddr,
             __ext_in_stack_ffffffffffffffe8);
  return;
}
// noreturn void __cdecl FailFast_Unexpected(void * param_1, uint param_2, char * param_3)
// address 1400040a8
void param_3_12(void * p0, uint32_t p1, char * p2) {
  void *__ext_unaff_retaddr;
  
  __ext_ReportFailure_Hr(p0,p1,p2,(char *)0x0,(char *)0x0,__ext_unaff_retaddr,3,-0x7fff0001);
  return;
}
// void __cdecl _FailFastImmediate_Unexpected(void)
// address 1400040e0
void wil_details_in1diag3_FailFastImmediate_Unexpected(void) {
  code_t *__ext_pcVar1;
  
  __ext_pcVar1 = (code_t *)__ext_swi(0x29);
  (*__ext_pcVar1)(7);
  return;
}
// void __cdecl CloseHandle(void * param_1)
// address 1400040f0
void param_1_12(void * p0) {
  code_t *__ext_pcVar1;
  uint8_t __ext_BVar2;
  char *__ext_in_R8;
  void *__ext_unaff_retaddr;
  
  __ext_BVar2 = ::CloseHandle(p0);
  if (__ext_BVar2 == 0) {
    __ext_in1diag3_FailFast_GetLastError(__ext_unaff_retaddr,0x926,__ext_in_R8);
    __ext_pcVar1 = (code_t *)__ext_swi(3);
    (*__ext_pcVar1)();
    return;
  }
  return;
}
// void __cdecl ReleaseMutex(void * param_1)
// address 140004120
void param_1_13(void * p0) {
  code_t *__ext_pcVar1;
  uint8_t __ext_BVar2;
  char *__ext_in_R8;
  void *__ext_unaff_retaddr;
  
  __ext_BVar2 = ::ReleaseMutex(p0);
  if (__ext_BVar2 == 0) {
    __ext_in1diag3_FailFast_GetLastError(__ext_unaff_retaddr,0x930,__ext_in_R8);
    __ext_pcVar1 = (code_t *)__ext_swi(3);
    (*__ext_pcVar1)();
    return;
  }
  return;
}
// long __cdecl GetValueFromSemaphore(void * param_1, long * param_2)
// address 140004178
long param_2_8(void * p0, long * p1) {
  uint32_t __ext_DVar1;
  long lVar2;
  uint8_t __ext_BVar3;
  uint32_t uVar4;
  void *__ext_unaff_retaddr;
  long local_res18 [2];
  long local_res20 [2];
  
  __ext_DVar1 = WaitForSingleObject(p0,0);
  if (__ext_DVar1 == 0xffffffff) {
    uVar4 = 0x95;
    goto LAB_1400041a0;
  }
  if ((__ext_DVar1 == 0) || (__ext_DVar1 == 0x102)) {
    local_res18[0] = 0;
    if (__ext_DVar1 == 0) {
      __ext_BVar3 = ReleaseSemaphore(p0,1,local_res18);
      if (__ext_BVar3 == 0) {
        uVar4 = 0x9e;
LAB_1400041a0:
        lVar2 = __ext_details_in1diag3_Return_GetLastError(__ext_unaff_retaddr,uVar4,"wil");
        return lVar2;
      }
      local_res18[0] = local_res18[0] + 1;
      __ext_BVar3 = ReleaseSemaphore(p0,1,(LPLONG)0x0);
      if ((__ext_BVar3 == 0) && (__ext_DVar1 = GetLastError(), __ext_DVar1 == 0x12a)) {
LAB_1400042c1:
        *p1 = local_res18[0];
        return 0;
      }
      uVar4 = 0xa3;
    }
    else {
      local_res20[0] = 0;
      __ext_BVar3 = ReleaseSemaphore(p0,1,local_res20);
      if (__ext_BVar3 == 0) {
        uVar4 = 0xad;
        goto LAB_1400041a0;
      }
      if (local_res20[0] == 0) {
        __ext_BVar3 = ReleaseSemaphore(p0,1,(LPLONG)0x0);
        if ((__ext_BVar3 == 0) && (__ext_DVar1 = GetLastError(), __ext_DVar1 == 0x12a)) {
          __ext_DVar1 = WaitForSingleObject(p0,0);
          if (__ext_DVar1 == 0xffffffff) {
            uVar4 = 0xb4;
            goto LAB_1400041a0;
          }
          if (__ext_DVar1 == 0) goto LAB_1400042c1;
          uVar4 = 0xb5;
        }
        else {
          uVar4 = 0xb1;
        }
      }
      else {
        uVar4 = 0xae;
      }
    }
  }
  else {
    uVar4 = 0x96;
  }
  __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,uVar4,"wil",-0x7fff0001);
  return -0x7fff0001;
}
// long __cdecl verify_hresult<long>(long param_1)
// address 140004300
long param_1_14(long p0) {
  return p0;
}
// void __thiscall ~ThreadLocalData(ThreadLocalData * this)
// address 14000430c
void self_3(ThreadLocalData * p0) {
  uint64_t *__ext_puVar1;
  uint16_t uVar2;
  void * __ext_pvVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_lpMem;
  
  __ext_lpMem = *(uint64_t **)(p0 + 0x18);
  uVar2 = *(uint16_t *)(p0 + 0x20);
  if (__ext_lpMem != __ext_lpMem + (uint64_t)uVar2 * 10) {
    __ext_puVar4 = __ext_lpMem + 8;
    do {
      __ext_pvVar3 = GetProcessHeap();
      HeapFree(__ext_pvVar3,0,(void *)*__ext_puVar4);
      *__ext_puVar4 = 0;
      __ext_puVar4[1] = 0;
      __ext_puVar1 = __ext_puVar4 + 2;
      __ext_puVar4 = __ext_puVar4 + 10;
    } while (__ext_puVar1 != __ext_lpMem + (uint64_t)uVar2 * 10);
    __ext_lpMem = *(uint64_t **)(p0 + 0x18);
  }
  __ext_pvVar3 = GetProcessHeap();
  HeapFree(__ext_pvVar3,0,__ext_lpMem);
  *(uint32_t *)(p0 + 0x20) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  return;
}
// void __thiscall SetLastError(ThreadLocalData * this, FailureInfo * param_1)
// address 1400043bc
void param_1_15(ThreadLocalData * p0, FailureInfo * p1) {
  int *__ext_piVar1;
  int iVar2;
  void * __ext_pvVar3;
  int *__ext_piVar4;
  int64_t lVar5;
  void * __ext_pvVar6;
  uchar *__ext_puVar7;
  int64_t lVar8;
  int64_t lVar9;
  int *__ext_piVar10;
  int64_t lVar11;
  uchar *__ext_puVar12;
  uint64_t __ext_dwBytes;
  int64_t lVar13;
  
  __ext_piVar4 = *(int **)(p0 + 0x18);
  iVar2 = *(int *)(p0 + 0x10);
  if (__ext_piVar4 == (int *)0x0) {
    if (iVar2 != 0) {
      __ext_pvVar3 = GetProcessHeap();
      __ext_piVar4 = HeapAlloc(__ext_pvVar3,8,400);
      if (__ext_details_g_pfnRtlDisownModuleHeapAllocation != (uint8_t *)0x0) {
        __ext_pvVar3 = GetProcessHeap();
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3);
      }
      *(int **)(p0 + 0x18) = __ext_piVar4;
      if (__ext_piVar4 != (int *)0x0) {
        __ext_piVar10 = __ext_piVar4 + 100;
        *(uint32_t *)(p0 + 0x20) = 5;
        if (__ext_piVar4 != __ext_piVar10) {
          do {
            *(uint16_t *)__ext_piVar4 = 0x50;
            __ext_piVar4 = __ext_piVar4 + 0x14;
          } while (__ext_piVar4 != __ext_piVar10);
          __ext_piVar4 = *(int **)(p0 + 0x18);
        }
      }
    }
    if (__ext_piVar4 == (int *)0x0) {
      return;
    }
  }
  if ((iVar2 != 0) && (__ext_piVar4 != __ext_piVar4 + (uint64_t)*(uint16_t *)(p0 + 0x20) * 0x14)) {
    __ext_piVar10 = __ext_piVar4 + 2;
    do {
      if ((*(uint32_t *)(p0 + 0x10) < (uint32_t)__ext_piVar10[-1]) && (*__ext_piVar10 == *(int *)(p1 + 4))) {
        return;
      }
      __ext_piVar1 = __ext_piVar10 + 0x12;
      __ext_piVar10 = __ext_piVar10 + 0x14;
    } while (__ext_piVar1 != __ext_piVar4 + (uint64_t)*(uint16_t *)(p0 + 0x20) * 0x14);
  }
  lVar13 = 1;
  __ext_piVar4 = *(int **)(p0 + 8);
  *(short *)(p0 + 0x22) = (short)((*(uint16_t *)(p0 + 0x22) + 1) % (uint32_t)*(uint16_t *)(p0 + 0x20))
  ;
  __ext_LOCK();
  iVar2 = *__ext_piVar4;
  *__ext_piVar4 = *__ext_piVar4 + 1;
  __ext_UNLOCK();
  lVar9 = -1;
  lVar11 = (uint64_t)*(uint16_t *)(p0 + 0x22) * 0x50 + *(int64_t *)(p0 + 0x18);
  *(int *)(lVar11 + 4) = iVar2 + 1;
  *(uint32_t *)(lVar11 + 8) = *(uint32_t *)(p1 + 4);
  *(char **)(lVar11 + 0x10) = (char *)0x0;
  *(uint16_t *)(lVar11 + 0x18) = *(uint16_t *)(p1 + 0x38);
  *(FailureInfo *)(lVar11 + 0x1a) = *p1;
  *(char **)(lVar11 + 0x20) = (char *)0x0;
  *(uint64_t *)(lVar11 + 0x28) = *(uint64_t *)(p1 + 0x80);
  *(uint64_t *)(lVar11 + 0x30) = *(uint64_t *)(p1 + 0x88);
  *(uint16_t **)(lVar11 + 0x38) = (uint16_t *)0x0;
  if (*(int64_t *)(p1 + 0x30) == 0) {
    lVar5 = 1;
  }
  else {
    lVar8 = -1;
    do {
      lVar5 = lVar8;
      lVar8 = lVar5 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x30) + lVar8) != '\0');
    lVar5 = lVar5 + 2;
  }
  if (*(int64_t *)(p1 + 0x78) != 0) {
    lVar8 = -1;
    do {
      lVar13 = lVar8;
      lVar8 = lVar13 + 1;
    } while (*(char *)(*(int64_t *)(p1 + 0x78) + lVar8) != '\0');
    lVar13 = lVar13 + 2;
  }
  if (*(int64_t *)(p1 + 0x10) == 0) {
    lVar9 = 2;
  }
  else {
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(*(int64_t *)(p1 + 0x10) + lVar9 * 2) != 0);
    lVar9 = lVar9 * 2 + 2;
  }
  __ext_dwBytes = lVar9 + lVar13 + lVar5;
  if ((*(int64_t *)(lVar11 + 0x40) == 0) || (*(uint64_t *)(lVar11 + 0x48) < __ext_dwBytes)) {
    __ext_pvVar3 = GetProcessHeap();
    __ext_pvVar6 = HeapAlloc(__ext_pvVar3,8,__ext_dwBytes);
    if (__ext_details_g_pfnRtlDisownModuleHeapAllocation != (uint8_t *)0x0) {
      __ext_pvVar3 = GetProcessHeap();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar3,__ext_pvVar6);
    }
    if (__ext_pvVar6 != (void *)0x0) {
      __ext_pvVar3 = GetProcessHeap();
      HeapFree(__ext_pvVar3,0,*(void * *)(lVar11 + 0x40));
      *(void * *)(lVar11 + 0x40) = __ext_pvVar6;
      *(uint64_t *)(lVar11 + 0x48) = __ext_dwBytes;
    }
  }
  __ext_puVar7 = *(uchar **)(lVar11 + 0x40);
  if (__ext_puVar7 != (uchar *)0x0) {
    __ext_puVar12 = __ext_puVar7 + *(int64_t *)(lVar11 + 0x48);
    __ext_puVar7 = __ext_details_WriteResultString
                       (__ext_puVar7,__ext_puVar12,*(char **)(p1 + 0x30),(char **)(lVar11 + 0x10));
    __ext_puVar7 = __ext_details_WriteResultString
                       (__ext_puVar7,__ext_puVar12,*(char **)(p1 + 0x78),(char **)(lVar11 + 0x20));
    __ext_puVar7 = __ext_details_WriteResultString
                       (__ext_puVar7,__ext_puVar12,*(uint16_t **)(p1 + 0x10),(uint16_t **)(lVar11 + 0x38));
    __ext_memset(__ext_puVar7,0,(int64_t)__ext_puVar12 - (int64_t)__ext_puVar7);
  }
  return;
}
// ThreadLocalData * __cdecl GetThreadLocalDataCache(bool param_1)
// address 14000469c
ThreadLocalData * param_1_16(uint8_t p0) {
  uint8_t *__ext_pPVar1;
  long lVar2;
  uint32_t __ext_DVar3;
  ThreadLocalData *__ext_pTVar4;
  uint64_t uVar5;
  uint8_t *local_res10 [3];
  
  __ext_pPVar1 = __ext_g_pProcessLocalData;
  __ext_pTVar4 = (ThreadLocalData *)0x0;
  if (__ext_g_pProcessLocalData != (uint8_t *)0x0) {
    if (*(int64_t *)(__ext_g_pProcessLocalData + 8) == 0) {
      local_res10[0] = (uint8_t *)0x0;
      lVar2 = __ext_ProcessLocalStorageData_Acquire
                        (*(char **)__ext_g_pProcessLocalData,local_res10);
      if ((-1 < lVar2) && (*(int64_t *)(__ext_pPVar1 + 8) == 0)) {
        *(uint8_t **)(__ext_pPVar1 + 8) =
             local_res10[0];
      }
    }
    uVar5 = -(uint64_t)(*(int64_t *)(__ext_pPVar1 + 8) != 0) & *(int64_t *)(__ext_pPVar1 + 8) + 0x20U;
    if (uVar5 != 0) {
      __ext_DVar3 = GetCurrentThreadId();
      for (__ext_pTVar4 = *(ThreadLocalData **)
                     (uVar5 + 8 + ((uint64_t)__ext_DVar3 + ((uint64_t)__ext_DVar3 / 10) * -10) * 8);
          __ext_pTVar4 != (ThreadLocalData *)0x0; __ext_pTVar4 = *(ThreadLocalData **)(__ext_pTVar4 + 8)) {
        if (*(uint32_t *)__ext_pTVar4 == __ext_DVar3) {
          __ext_pTVar4 = __ext_pTVar4 + 0x10;
          break;
        }
      }
      if ((__ext_pTVar4 != (ThreadLocalData *)0x0) && (*(int64_t *)(__ext_pTVar4 + 8) == 0)) {
        *(uint64_t *)(__ext_pTVar4 + 8) = uVar5 + 4;
      }
    }
  }
  return __ext_pTVar4;
}
// bool __cdecl GetThreadContext(FailureInfo * param_1, ThreadFailureCallbackHolder * param_2, char * param_3, __uint64 param_4)
// address 140004768
uint8_t param_4_4(FailureInfo * p0, ThreadFailureCallbackHolder * p1, char * p2, uint64_t p3) {
  int *__ext_piVar1;
  int iVar2;
  int iVar3;
  uint64_t uVar4;
  uint8_t bVar5;
  int iVar6;
  int64_t lVar7;
  int64_t lVar8;
  char *__ext_pcVar9;
  char *__ext__MaxCount;
  char *__ext_pcVar10;
  char *__ext__DstSize;
  
  bVar5 = false;
  *p2 = '\0';
  if (p1 != (ThreadFailureCallbackHolder *)0x0) {
    bVar5 = __ext_GetThreadContext(p0,*(ThreadFailureCallbackHolder **)(p1 + 0x10),p2,
                             p3);
    __ext_piVar1 = *(int **)(p1 + 0x20);
    if (__ext_piVar1 != (int *)0x0) {
      if (*__ext_piVar1 == 0) {
        __ext_LOCK();
        __ext_UNLOCK();
        iVar6 = __ext_s_telemetryId + 1;
        __ext_s_telemetryId = __ext_s_telemetryId + 1;
        *__ext_piVar1 = iVar6;
      }
      if (*(int *)(p0 + 0x48) == 0) {
        uVar4 = *(uint64_t *)(__ext_piVar1 + 2);
        *(uint64_t *)(p0 + 0x48) = *(uint64_t *)__ext_piVar1;
        *(uint64_t *)(p0 + 0x50) = uVar4;
        *(uint64_t *)(p0 + 0x58) = *(uint64_t *)(__ext_piVar1 + 4);
      }
      iVar6 = __ext_piVar1[1];
      iVar2 = __ext_piVar1[2];
      iVar3 = __ext_piVar1[3];
      lVar7 = -1;
      *(int *)(p0 + 0x60) = *__ext_piVar1;
      *(int *)(p0 + 100) = iVar6;
      *(int *)(p0 + 0x68) = iVar2;
      *(int *)(p0 + 0x6c) = iVar3;
      *(uint64_t *)(p0 + 0x70) = *(uint64_t *)(__ext_piVar1 + 4);
      do {
        lVar7 = lVar7 + 1;
      } while (p2[lVar7] != '\0');
      __ext_pcVar10 = p2 + lVar7;
      if (2 < (int64_t)(p2 + (p3 - (int64_t)__ext_pcVar10))) {
        *__ext_pcVar10 = '\\';
        __ext_pcVar10 = __ext_pcVar10 + 1;
        lVar7 = -1;
        do {
          lVar8 = lVar7;
          lVar7 = lVar8 + 1;
        } while (*(char *)((int64_t)*(void **)(__ext_piVar1 + 2) + lVar7) != '\0');
        __ext_pcVar9 = (char *)(lVar8 + 2);
        __ext__DstSize = p2 + (p3 - (int64_t)__ext_pcVar10);
        __ext__MaxCount = __ext__DstSize;
        if (__ext_pcVar9 < __ext__DstSize) {
          __ext__MaxCount = __ext_pcVar9;
        }
        memcpy_s(__ext_pcVar10,(rsize_t)__ext__DstSize,*(void **)(__ext_piVar1 + 2),(rsize_t)__ext__MaxCount);
        __ext_pcVar10[(int64_t)(__ext__MaxCount + -1)] = '\0';
      }
      bVar5 = true;
    }
  }
  return bVar5;
}
// void __thiscall ~CComBSTR(CComBSTR * this)
// address 140004ae4
void self_4(CComBSTR * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140004ae7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_Ordinal_6(*(uint64_t *)p0);
  return;
}
// long __cdecl Acquire(char * param_1, ProcessLocalStorageData<struct_wil::details_abi::ProcessLocalData> * * param_2)
// address 140004afc
long param_2_9(char * p0, uint8_t ** p1) {
  uint32_t __ext_DVar1;
  long lVar2;
  void * __ext_hHandle;
  void *__ext_pvVar3;
  uint8_t *__ext_pbVar4;
  uint8_t *__ext_pPVar5;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_298 [32];
  uint32_t local_278;
  char *local_270;
  void * local_268;
  uint64_t local_260 [2];
  void *local_250;
  uint16_t local_248 [264];
  uint64_t local_38;
  
  local_260[1] = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_298;
  *p1 = (uint8_t *)0x0;
  __ext_DVar1 = GetCurrentProcessId();
  local_278 = 0x78;
  local_270 = p0;
  __ext_StringCchPrintfW((uint16_t *)local_248,0x104,(uint16_t *)L"Local\\SM0:%d:%d:%hs",(uint64_t)__ext_DVar1);
  __ext_hHandle = CreateMutexExW((LPSECURITY_ATTRIBUTES)0x0,local_248,0,0x1f0001);
  local_268 = __ext_hHandle;
  if (__ext_hHandle == (void *)0x0) {
    lVar2 = __ext_details_GetLastErrorFailHr();
    goto LAB_140004c6e;
  }
  __ext_pbVar4 = (uint8_t *)0x0;
  __ext_DVar1 = WaitForSingleObjectEx(__ext_hHandle,0xffffffff,0);
  if (__ext_DVar1 == 0x102) {
LAB_140004bcf:
    if ((__ext_DVar1 & 0xffffff7f) == 0) goto LAB_140004bda;
    __ext_pvVar3 = (void *)0x0;
  }
  else {
    if (__ext_DVar1 != 0) {
      if (__ext_DVar1 != 0x80) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        __ext_details_in1diag3_FailFast_Unexpected
                  (__ext_unaff_retaddr,0xb4c,
                   "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      }
      goto LAB_140004bcf;
    }
LAB_140004bda:
    __ext_pvVar3 = __ext_hHandle;
  }
  __ext_pPVar5 = (uint8_t *)0x0;
  local_260[0] = 0;
  local_250 = __ext_pvVar3;
  lVar2 = __ext_SemaphoreValue_TryGetValue((uint16_t *)local_248,local_260,__ext_pbVar4);
  if (lVar2 < 0) {
    __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x6b,"wil",lVar2);
  }
  else {
    __ext_pPVar5 = (uint8_t *)
             (local_260[0] << 2);
    lVar2 = 0;
  }
  if (lVar2 < 0) {
    __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x126,"wil",lVar2);
  }
  else {
    if (__ext_pPVar5 == (uint8_t *)0x0) {
      lVar2 = __ext_MakeAndInitialize((uint16_t *)local_248,
                                (uint8_t
                                 *)&local_268,p1);
      if (-1 < lVar2) goto LAB_140004c59;
      __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x12e,"wil",lVar2);
    }
    else {
      *p1 = __ext_pPVar5;
      *(int *)*p1 = *(int *)__ext_pPVar5 + 1;
LAB_140004c59:
      lVar2 = 0;
    }
    __ext_hHandle = local_268;
  }
  if (__ext_pvVar3 != (void *)0x0) {
    __ext_details_ReleaseMutex(__ext_pvVar3);
  }
LAB_140004c6e:
  if (__ext_hHandle != (void *)0x0) {
    __ext_details_CloseHandle(__ext_hHandle);
  }
  return lVar2;
}
// void __thiscall Release(ProcessLocalStorageData<wil::details_abi::ProcessLocalData> * this)
// address 140004cf8
void self_5(uint8_t * p0) {
  int iVar1;
  void *__ext_pvVar2;
  void * __ext_pvVar3;
  char cVar4;
  uint32_t __ext_DVar5;
  void * __ext_pvVar6;
  void * __ext_hHeap;
  void * __ext_lpMem;
  uint8_t *__ext_pPVar7;
  void *__ext_unaff_retaddr;
  
  if (__ext_details_g_processShutdownInProgress) {
LAB_140004ecd:
    *(int *)p0 = *(int *)p0 + -1;
    return;
  }
  cVar4 = '\0';
  if (__ext_details_g_pfnDllShutdownInProgress != (uint8_t *)0x0) {
    cVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (cVar4 != '\0') goto LAB_140004ecd;
  __ext_pvVar6 = *(void * *)(p0 + 8);
  __ext_DVar5 = WaitForSingleObjectEx(__ext_pvVar6,0xffffffff,0);
  if (__ext_DVar5 != 0x102) {
    if (__ext_DVar5 == 0) goto LAB_140004d6f;
    if (__ext_DVar5 != 0x80) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
      __ext_details_in1diag3_FailFast_Unexpected
                (__ext_unaff_retaddr,0xb4c,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h"
                );
    }
  }
  if ((__ext_DVar5 & 0xffffff7f) != 0) {
    __ext_pvVar6 = (void *)0x0;
  }
LAB_140004d6f:
  iVar1 = *(int *)p0;
  *(int *)p0 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    __ext_pvVar2 = *(void **)(p0 + 0x10);
    if (__ext_pvVar2 != (void *)0x0) {
      __ext_DVar5 = GetLastError();
      __ext_details_CloseHandle(__ext_pvVar2);
      SetLastError(__ext_DVar5);
    }
    *(uint64_t *)(p0 + 0x10) = 0;
    __ext_pvVar2 = *(void **)(p0 + 0x18);
    if (__ext_pvVar2 != (void *)0x0) {
      __ext_DVar5 = GetLastError();
      __ext_details_CloseHandle(__ext_pvVar2);
      SetLastError(__ext_DVar5);
    }
    *(uint64_t *)(p0 + 0x18) = 0;
    if (__ext_pvVar6 != (void *)0x0) {
      __ext_DVar5 = GetLastError();
      __ext_details_ReleaseMutex(__ext_pvVar6);
      SetLastError(__ext_DVar5);
    }
    for (__ext_pPVar7 = p0 + 0x28; __ext_pPVar7 != p0 + 0x78; __ext_pPVar7 = __ext_pPVar7 + 8) {
      __ext_lpMem = *(void * *)__ext_pPVar7;
      while (__ext_lpMem != (void *)0x0) {
        __ext_pvVar3 = *(void * *)((int64_t)__ext_lpMem + 8);
        __ext_ThreadLocalData_ThreadLocalData((ThreadLocalData *)((int64_t)__ext_lpMem + 0x10));
        __ext_pvVar6 = GetProcessHeap();
        HeapFree(__ext_pvVar6,0,__ext_lpMem);
        __ext_lpMem = __ext_pvVar3;
      }
      *(uint64_t *)__ext_pPVar7 = 0;
    }
    __ext_pvVar6 = (void *)0x0;
    if (*(void **)(p0 + 0x18) != (void *)0x0) {
      __ext_details_CloseHandle(*(void **)(p0 + 0x18));
    }
    if (*(void **)(p0 + 0x10) != (void *)0x0) {
      __ext_details_CloseHandle(*(void **)(p0 + 0x10));
    }
    if (*(void **)(p0 + 8) != (void *)0x0) {
      __ext_details_CloseHandle(*(void **)(p0 + 8));
    }
    __ext_hHeap = GetProcessHeap();
    HeapFree(__ext_hHeap,0,p0);
  }
  if (__ext_pvVar6 == (void *)0x0) {
    return;
  }
  __ext_details_ReleaseMutex(__ext_pvVar6);
  return;
}
// long __cdecl MakeAndInitialize(ushort * param_1, unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void**,void_(__cdecl*)(void**),&void__cdecl_wil::details::CloseHandle(void**),wistd::integral_constant<unsigned__int64,0>,void**,void**,0,std::nullptr_t>>,wil::err_returncode_policy>> * param_2, ProcessLocalStorageData<struct_wil::details_abi::ProcessLocalData> * * param_3)
// address 140004f2c
long param_3_13(uint16_t * p0, uint8_t
          * p1, uint8_t ** p2) {
  code_t *__ext_pcVar1;
  void * __ext_pvVar2;
  uint8_t *__ext_pPVar3;
  void * __ext_pvVar4;
  uint32_t uVar5;
  uint8_t *__ext_pPVar6;
  uint32_t uVar7;
  long lVar8;
  void * __ext_pvVar9;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStackY_298 [32];
  uint16_t local_258 [264];
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_298;
  *p2 = (uint8_t *)0x0;
  __ext_pvVar2 = GetProcessHeap();
  __ext_pPVar3 = HeapAlloc(__ext_pvVar2,8,0x78);
  if (__ext_details_g_pfnRtlDisownModuleHeapAllocation != (uint8_t *)0x0) {
    __ext_pvVar2 = GetProcessHeap();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pvVar2,__ext_pPVar3);
  }
  __ext_pPVar6 = __ext_pPVar3;
  if (__ext_pPVar3 == (uint8_t *)0x0) {
    lVar8 = -0x7ff8fff2;
    __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x142,"wil",-0x7ff8fff2);
    goto LAB_140005182;
  }
  __ext_pvVar9 = (void *)0x0;
  __ext_pvVar2 = (void *)0x0;
  if (((uint64_t)__ext_pPVar3 & 3) != 0) {
    __ext_details_in1diag3_FailFastImmediate_Unexpected();
    __ext_pcVar1 = (code_t *)__ext_swi(3);
    lVar8 = (*__ext_pcVar1)();
    return lVar8;
  }
  __ext_StringCchCopyW((uint16_t *)local_258,0x104,p0);
  __ext_StringCchCatW((uint16_t *)local_258,0x104,(uint16_t *)L"_p0");
  uVar7 = (uint32_t)((uint64_t)__ext_pPVar3 >> 2) & 0x7fffffff;
  uVar5 = 1;
  if (((uint64_t)__ext_pPVar3 >> 2 & 0x7fffffff) != 0) {
    uVar5 = uVar7;
  }
  __ext_pvVar4 = CreateSemaphoreExW((LPSECURITY_ATTRIBUTES)0x0,uVar7,uVar5,local_258,0,0x1f0003);
  if (__ext_pvVar4 == (void *)0x0) {
    lVar8 = __ext_details_GetLastErrorFailHr();
  }
  else {
    lVar8 = 0;
    __ext_pvVar9 = __ext_pvVar4;
  }
  if (lVar8 < 0) {
    uVar5 = 0x85;
LAB_140005077:
    __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,uVar5,"wil",lVar8);
  }
  else {
    __ext_StringCchCatW((uint16_t *)local_258,0x104,(uint16_t *)L"h");
    uVar5 = (uint32_t)((uint64_t)__ext_pPVar3 >> 0x20);
    uVar7 = 1;
    if (uVar5 >> 1 != 0) {
      uVar7 = uVar5 >> 1;
    }
    __ext_pvVar4 = CreateSemaphoreExW((LPSECURITY_ATTRIBUTES)0x0,uVar5 >> 1,uVar7,local_258,0,0x1f0003);
    if (__ext_pvVar4 == (void *)0x0) {
      lVar8 = __ext_details_GetLastErrorFailHr();
    }
    else {
      lVar8 = 0;
      __ext_pvVar2 = __ext_pvVar4;
    }
    if (lVar8 < 0) {
      uVar5 = 0x89;
      goto LAB_140005077;
    }
    lVar8 = 0;
  }
  if (lVar8 < 0) {
    __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x145,"wil",lVar8);
  }
  else {
    *(uint32_t *)__ext_pPVar3 = 1;
    *(uint64_t *)(__ext_pPVar3 + 8) = *(uint64_t *)p1;
    *(uint64_t *)p1 = 0;
    *(void * *)(__ext_pPVar3 + 0x10) = __ext_pvVar9;
    __ext_pvVar9 = (void *)0x0;
    *(void * *)(__ext_pPVar3 + 0x18) = __ext_pvVar2;
    __ext_pvVar2 = (void *)0x0;
    __ext_memset(__ext_pPVar3 + 0x22,0,0x56);
    *(uint16_t *)(__ext_pPVar3 + 0x20) = 0x58;
    *(uint32_t *)(__ext_pPVar3 + 0x24) = 1;
    __ext_memset(__ext_pPVar3 + 0x28,0,0x50);
    __ext_pPVar6 = (uint8_t *)0x0;
    *p2 = __ext_pPVar3;
    lVar8 = 0;
  }
  if (__ext_pvVar2 != (void *)0x0) {
    __ext_details_CloseHandle(__ext_pvVar2);
  }
  if (__ext_pvVar9 != (void *)0x0) {
    __ext_details_CloseHandle(__ext_pvVar9);
  }
LAB_140005182:
  if (__ext_pPVar6 != (uint8_t *)0x0) {
    __ext_pvVar2 = GetProcessHeap();
    HeapFree(__ext_pvVar2,0,__ext_pPVar6);
  }
  return lVar8;
}
// uchar * __cdecl WriteResultString<unsigned_short_const**>(uchar * param_1, uchar * param_2, ushort * param_3, ushort * * param_4)
// address 1400051e4
uchar * param_4_5(uchar * p0, uchar * p1, uint16_t * p2, uint16_t ** p3) {
  uint64_t __ext__MaxCount;
  int64_t lVar1;
  
  if (((p0 != p1) && (p2 != (uint16_t *)0x0)) && (*p2 != 0)) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (p2[lVar1] != 0);
    __ext__MaxCount = lVar1 * 2 + 2;
    if (__ext__MaxCount <= (uint64_t)((int64_t)p1 - (int64_t)p0)) {
      memcpy_s(p0,(int64_t)p1 - (int64_t)p0,p2,__ext__MaxCount);
      if (p3 != (uint16_t **)0x0) {
        *p3 = (uint16_t *)p0;
      }
      return p0 + __ext__MaxCount;
    }
  }
  if (p3 != (uint16_t **)0x0) {
    *p3 = (uint16_t *)0x0;
  }
  return p0;
}
// uchar * __cdecl WriteResultString<char_const**>(uchar * param_1, uchar * param_2, char * param_3, char * * param_4)
// address 140005274
uchar * param_4_6(uchar * p0, uchar * p1, char * p2, char ** p3) {
  int64_t lVar2;
  int64_t lVar1;
  uint64_t __ext__MaxCount;
  
  if (((p0 != p1) && (p2 != (char *)0x0)) && (*p2 != '\0')) {
    lVar1 = -1;
    do {
      lVar2 = lVar1;
      lVar1 = lVar2 + 1;
    } while (p2[lVar1] != '\0');
    __ext__MaxCount = lVar2 + 2;
    if (__ext__MaxCount <= (uint64_t)((int64_t)p1 - (int64_t)p0)) {
      memcpy_s(p0,(int64_t)p1 - (int64_t)p0,p2,__ext__MaxCount);
      if (p3 != (char **)0x0) {
        *p3 = (char *)p0;
      }
      return p0 + __ext__MaxCount;
    }
  }
  if (p3 != (char **)0x0) {
    *p3 = (char *)0x0;
  }
  return p0;
}
// long __cdecl TryGetValue<unsigned__int64>(ushort * param_1, __uint64 * param_2, bool * param_3)
// address 1400052f4
long param_3_14(uint16_t * p0, uint64_t * p1, uint8_t * p2) {
  uint32_t __ext_DVar1;
  long lVar2;
  void * __ext_pvVar3;
  void * __ext_pvVar4;
  uint64_t __ext__Var5;
  void *__ext_unaff_retaddr;
  uint8_t __ext_auStack_278 [32];
  long local_258;
  long local_254 [3];
  uint16_t local_248 [264];
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_278;
  *p1 = 0;
  __ext__Var5 = 0;
  __ext_StringCchCopyW((uint16_t *)local_248,0x104,p0);
  __ext_StringCchCatW((uint16_t *)local_248,0x104,(uint16_t *)L"_p0");
  __ext_pvVar3 = OpenSemaphoreW(0x1f0003,0,local_248);
  if (__ext_pvVar3 == (void *)0x0) {
    __ext_DVar1 = GetLastError();
    if (__ext_DVar1 == 2) goto LAB_1400054b2;
    lVar2 = __ext_details_in1diag3_Return_GetLastError(__ext_unaff_retaddr,0xc9,"wil");
  }
  else {
    local_254[0] = 0;
    local_258 = 0;
    lVar2 = __ext_GetValueFromSemaphore(__ext_pvVar3,local_254);
    if (lVar2 < 0) {
      __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0xcf,"wil",lVar2);
    }
    else {
      __ext_StringCchCatW((uint16_t *)local_248,0x104,(uint16_t *)L"h");
      __ext_pvVar4 = OpenSemaphoreW(0x1f0003,0,local_248);
      if (__ext_pvVar4 == (void *)0x0) {
        lVar2 = __ext_details_in1diag3_Return_GetLastError(__ext_unaff_retaddr,0xd5,"wil");
      }
      else {
        lVar2 = __ext_GetValueFromSemaphore(__ext_pvVar4,&local_258);
        if (-1 < lVar2) {
          __ext_details_CloseHandle(__ext_pvVar4);
          __ext__Var5 = (int64_t)local_254[0] | (int64_t)local_258 << 0x1f;
          __ext_details_CloseHandle(__ext_pvVar3);
          lVar2 = 0;
          goto LAB_140005493;
        }
        __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0xd7,"wil",lVar2);
        __ext_details_CloseHandle(__ext_pvVar4);
      }
    }
    __ext_details_CloseHandle(__ext_pvVar3);
  }
LAB_140005493:
  if (lVar2 < 0) {
    __ext_details_in1diag3_Return_Hr(__ext_unaff_retaddr,0x62,"wil",lVar2);
    return lVar2;
  }
LAB_1400054b2:
  *p1 = __ext__Var5;
  return 0;
}
// STUBBED: void __thiscall Add(CAttributeStore * this, int param_1, CAttribute * param_2, double param_3, double param_4)
// address 1400054ec
void param_4_7(...) { }
// STUBBED: void __thiscall LoadProfileSettings(CAttributeStore * this, HKEY__ * param_1)
// address 14000557c
void param_1_17(...) { }
// STUBBED: void __thiscall SaveProfileSettings(CAttributeStore * this, HKEY__ * param_1)
// address 1400058c8
void param_1_18(...) { }
// void __thiscall init(basic_ios<unsigned_short,std::char_traits<unsigned_short>> * this, basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * param_1, bool param_2)
// address 1400074ec
void param_2_10(uint8_t * p0, uint8_t * p1, uint8_t p2) {
  int64_t lVar1;
  uint16_t uVar2;
  int64_t *__ext_plVar3;
  uint8_t *__ext_p_Var4;
  uint8_t *__ext_pcVar5;
  int64_t local_res8;
  uint8_t local_res18 [16];
  
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint32_t *)(p0 + 0x14) = 0;
  *(uint32_t *)(p0 + 0x18) = 0x201;
  *(uint64_t *)(p0 + 0x20) = 6;
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  local_res18[0] = (uint8_t)p2;
  __ext_ios_base_clear((ios_base *)p0,0,false);
  __ext_plVar3 = __ext_operator_new(8);
  if (__ext_plVar3 == (int64_t *)0x0) {
    __ext_plVar3 = (int64_t *)0x0;
  }
  else {
    __ext_p_Var4 = __ext_locale_Init();
    *__ext_plVar3 = (int64_t)__ext_p_Var4;
    __ext_p_Var4 = __ext_locale_Getgloballocale();
    __ext_Lockit_Lockit(local_res18,0);
    if (*(int64_t *)(__ext_p_Var4 + 8) != -1) {
      *(int64_t *)(__ext_p_Var4 + 8) = *(int64_t *)(__ext_p_Var4 + 8) + 1;
    }
    __ext_Lockit_Lockit(local_res18);
  }
  *(int64_t **)(p0 + 0x40) = __ext_plVar3;
  *(uint8_t **)(p0 + 0x48) = p1;
  *(uint64_t *)(p0 + 0x50) = 0;
  lVar1 = *__ext_plVar3;
  local_res8 = lVar1;
  __ext_Lockit_Lockit(local_res18,0);
  if (*(int64_t *)(lVar1 + 8) != -1) {
    *(int64_t *)(lVar1 + 8) = *(int64_t *)(lVar1 + 8) + 1;
  }
  __ext_Lockit_Lockit(local_res18);
  __ext_pcVar5 = __ext_use_facet((locale *)&local_res8);
  __ext_locale_locale((locale *)&local_res8);
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pcVar5,0x20);
  *(uint16_t *)(p0 + 0x58) = uVar2;
  if (*(int64_t *)(p0 + 0x48) == 0) {
    __ext_ios_base_clear((ios_base *)p0,*(uint32_t *)(p0 + 0x10) | 4,false);
  }
  *(uint64_t *)(p0 + 8) = 0;
  return;
}
// void __thiscall ~facet(facet * this)
// address 1400076ac
void self_6(facet * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(ctype<unsigned_short> * this, uint param_1)
// address 1400076c0
void * param_1_19(uint8_t * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int *)(p0 + 0x20) != 0) {
    __ext_free(*(void **)(p0 + 0x18));
  }
  *(uint8_t ***)p0 = __ext_locale_facet_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// ushort * __thiscall do_is(ctype<unsigned_short> * this, ushort * param_1, ushort * param_2, short * param_3)
// address 140007730
uint16_t * param_3_15(uint8_t * p0, uint16_t * p1, uint16_t * p2, short * p3) {
  uint16_t *__ext_puVar1;
  
  __ext_puVar1 = __ext__Getwctypes(p1,p2,p3,(uint8_t *)(p0 + 0x10));
  return __ext_puVar1;
}
// ushort * __thiscall do_scan_is(ctype<unsigned_short> * this, short param_1, ushort * param_2, ushort * param_3)
// address 140007760
uint16_t * param_3_16(uint8_t * p0, short p1, uint16_t * p2, uint16_t * p3) {
  char cVar1;
  
  while ((p2 != p3 &&
         (cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,*p2), cVar1 == '\0'))) {
    p2 = p2 + 1;
  }
  return p2;
}
// bool __thiscall do_is(ctype<unsigned_short> * this, short param_1, ushort param_2)
// address 1400077d0
uint8_t param_2_11(uint8_t * p0, short p1, uint16_t p2) {
  uint16_t uVar1;
  
  uVar1 = __ext__Getwctype(p2,(uint8_t *)(p0 + 0x10));
  return (p1 & uVar1) != 0;
}
// ushort * __thiscall do_scan_not(ctype<unsigned_short> * this, short param_1, ushort * param_2, ushort * param_3)
// address 140007800
uint16_t * param_3_17(uint8_t * p0, short p1, uint16_t * p2, uint16_t * p3) {
  char cVar1;
  
  while ((p2 != p3 &&
         (cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,*p2), cVar1 != '\0'))) {
    p2 = p2 + 1;
  }
  return p2;
}
// ushort * __thiscall do_tolower(ctype<unsigned_short> * this, ushort * param_1, ushort * param_2)
// address 140007870
uint16_t * param_2_12(uint8_t * p0, uint16_t * p1, uint16_t * p2) {
  uint16_t uVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  
  uVar2 = 0;
  uVar3 = (uint64_t)((int64_t)p2 + (1 - (int64_t)p1)) >> 1;
  if (p2 < p1) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    do {
      uVar1 = __ext__Towlower(*p1,(uint8_t *)(p0 + 0x10));
      *p1 = uVar1;
      uVar2 = uVar2 + 1;
      p1 = p1 + 1;
    } while (uVar2 != uVar3);
  }
  return p1;
}
// ushort __thiscall do_tolower(ctype<unsigned_short> * this, ushort param_1)
// address 1400078e0
uint16_t param_1_20(uint8_t * p0, uint16_t p1) {
  uint16_t uVar1;
  
  uVar1 = __ext__Towlower(p1,(uint8_t *)(p0 + 0x10));
  return uVar1;
}
// ushort * __thiscall do_toupper(ctype<unsigned_short> * this, ushort * param_1, ushort * param_2)
// address 140007900
uint16_t * param_2_13(uint8_t * p0, uint16_t * p1, uint16_t * p2) {
  uint16_t uVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  
  uVar2 = 0;
  uVar3 = (uint64_t)((int64_t)p2 + (1 - (int64_t)p1)) >> 1;
  if (p2 < p1) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    do {
      uVar1 = __ext__Towupper(*p1,(uint8_t *)(p0 + 0x10));
      *p1 = uVar1;
      uVar2 = uVar2 + 1;
      p1 = p1 + 1;
    } while (uVar2 != uVar3);
  }
  return p1;
}
// ushort __thiscall do_toupper(ctype<unsigned_short> * this, ushort param_1)
// address 140007970
uint16_t param_1_21(uint8_t * p0, uint16_t p1) {
  uint16_t uVar1;
  
  uVar1 = __ext__Towupper(p1,(uint8_t *)(p0 + 0x10));
  return uVar1;
}
// char * __thiscall do_widen(ctype<unsigned_short> * this, char * param_1, char * param_2, ushort * param_3)
// address 140007990
char * param_3_18(uint8_t * p0, char * p1, char * p2, uint16_t * p3) {
  int iVar1;
  uint16_t uVar2;
  char *__ext_pcVar3;
  int64_t lVar4;
  char local_res10 [8];
  uint16_t local_res18 [4];
  int local_res20 [2];
  
  lVar4 = (int64_t)p2 - (int64_t)p1;
  if (p2 < p1) {
    lVar4 = 0;
  }
  __ext_pcVar3 = p1;
  if (lVar4 != 0) {
    do {
      local_res10[0] = *__ext_pcVar3;
      local_res20[0] = 0;
      iVar1 = __ext__Mbrtowc(local_res18,local_res10,1,local_res20,(uint8_t *)(p0 + 0x28));
      uVar2 = local_res18[0];
      if (iVar1 < 0) {
        uVar2 = 0xffff;
      }
      __ext_pcVar3 = __ext_pcVar3 + 1;
      *p3 = uVar2;
      p3 = p3 + 1;
    } while ((int64_t)__ext_pcVar3 - (int64_t)p1 != lVar4);
  }
  return __ext_pcVar3;
}
// ushort __thiscall do_widen(ctype<unsigned_short> * this, char param_1)
// address 140007a30
uint16_t param_1_22(uint8_t * p0, char p1) {
  int iVar1;
  uint16_t local_res8 [4];
  char local_res10 [8];
  int local_res18 [4];
  
  local_res18[0] = 0;
  local_res10[0] = p1;
  iVar1 = __ext__Mbrtowc(local_res8,local_res10,1,local_res18,(uint8_t *)(p0 + 0x28));
  if (iVar1 < 0) {
    local_res8[0] = 0xffff;
  }
  return local_res8[0];
}
// ushort * __thiscall do_narrow(ctype<unsigned_short> * this, ushort * param_1, ushort * param_2, char param_3, char * param_4)
// address 140007a80
uint16_t * param_4_8(uint8_t * p0, uint16_t * p1, uint16_t * p2, char p3, char * p4) {
  int iVar1;
  char cVar2;
  char *__ext_pcVar3;
  uint64_t uVar4;
  uint8_t __ext_auStack_68 [32];
  int local_48;
  char local_44 [12];
  uint64_t local_38;
  
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  uVar4 = (uint64_t)((int64_t)p2 + (1 - (int64_t)p1)) >> 1;
  if (p2 < p1) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    __ext_pcVar3 = p4;
    do {
      local_48 = 0;
      iVar1 = __ext__Wcrtomb(local_44,*p1,&local_48,(uint8_t *)(p0 + 0x28));
      cVar2 = local_44[0];
      if (iVar1 != 1) {
        cVar2 = p3;
      }
      p1 = p1 + 1;
      *__ext_pcVar3 = cVar2;
      __ext_pcVar3 = __ext_pcVar3 + 1;
    } while ((int64_t)__ext_pcVar3 - (int64_t)p4 != uVar4);
  }
  return p1;
}
// char __thiscall do_narrow(ctype<unsigned_short> * this, ushort param_1, char param_2)
// address 140007b40
char param_2_14(uint8_t * p0, uint16_t p1, char p2) {
  int iVar1;
  uint8_t __ext_auStack_48 [32];
  int local_28;
  char local_24 [12];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  local_28 = 0;
  iVar1 = __ext__Wcrtomb(local_24,p1,&local_28,(uint8_t *)(p0 + 0x28));
  if (iVar1 != 1) {
    local_24[0] = p2;
  }
  return local_24[0];
}
// undefined __thiscall _Locinfo(_Locinfo * this, char * param_1)
// address 140007b98
uint8_t * param_1_23(uint8_t * p0, char * p1) {
  __ext_Lockit_Lockit((uint8_t *)p0,0);
  *(uint64_t *)(p0 + 0x28) = 0xf;
  *(uint64_t *)(p0 + 0x20) = 0;
  p0[0x10] = (uint8_t)0x0;
  *(uint64_t *)(p0 + 0x50) = 0xf;
  *(uint64_t *)(p0 + 0x48) = 0;
  p0[0x38] = (uint8_t)0x0;
  *(uint64_t *)(p0 + 0x78) = 0xf;
  *(uint64_t *)(p0 + 0x70) = 0;
  p0[0x60] = (uint8_t)0x0;
  *(uint64_t *)(p0 + 0xa0) = 0xf;
  *(uint64_t *)(p0 + 0x98) = 0;
  p0[0x88] = (uint8_t)0x0;
  __ext__Locinfo_ctor(p0,"C");
  return p0;
}
// void __thiscall ~_Locinfo(_Locinfo * this)
// address 140007c14
void self_7(uint8_t * p0) {
  __ext__Locinfo_dtor(p0);
  if (0xf < *(uint64_t *)(p0 + 0xa0)) {
    __ext_operator_delete(*(void **)(p0 + 0x88));
  }
  *(uint64_t *)(p0 + 0xa0) = 0xf;
  *(uint64_t *)(p0 + 0x98) = 0;
  p0[0x88] = (uint8_t)0x0;
  if (0xf < *(uint64_t *)(p0 + 0x78)) {
    __ext_operator_delete(*(void **)(p0 + 0x60));
  }
  *(uint64_t *)(p0 + 0x78) = 0xf;
  *(uint64_t *)(p0 + 0x70) = 0;
  p0[0x60] = (uint8_t)0x0;
  if (0xf < *(uint64_t *)(p0 + 0x50)) {
    __ext_operator_delete(*(void **)(p0 + 0x38));
  }
  *(uint64_t *)(p0 + 0x50) = 0xf;
  *(uint64_t *)(p0 + 0x48) = 0;
  p0[0x38] = (uint8_t)0x0;
  if (0xf < *(uint64_t *)(p0 + 0x28)) {
    __ext_operator_delete(*(void **)(p0 + 0x10));
  }
  *(uint64_t *)(p0 + 0x28) = 0xf;
  *(uint64_t *)(p0 + 0x20) = 0;
  p0[0x10] = (uint8_t)0x0;
  __ext_Lockit_Lockit((uint8_t *)p0);
  return;
}
// STUBBED: ctype<unsigned_short> * __cdecl use_facet<std::ctype<unsigned_short>>(locale * param_1)
// address 140007cf4
uint8_t * param_1_24(...) { return {}; }
// undefined __thiscall failure(failure * this, basic_string<char,std::char_traits<char>,std::allocator<char>> * param_1)
// address 140007eac
failure * param_1_25(failure * p0, uint8_t * p1) {
  __ext_exception_exception((exception *)p0);
  *(uint8_t ***)p0 = __ext_runtime_error_vftable;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  *(uint64_t *)(p0 + 0x30) = 0;
  p0[0x20] = (failure)0x0;
  __ext_basic_string_assign
            ((uint8_t *)(p0 + 0x18),
             (uint8_t
              *)p1,0,0xffffffffffffffff);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~runtime_error(runtime_error * this)
// address 140007f28
void self_8(runtime_error * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (0xf < *(uint64_t *)(p0 + 0x38)) {
    __ext_operator_delete(*(void **)(p0 + 0x20));
  }
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  p0[0x20] = (runtime_error)0x0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140007f6b. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_exception_exception((exception *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(failure * this, uint param_1)
// address 140007f80
void * param_1_26(failure * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext_runtime_error_vftable;
  if (0xf < *(uint64_t *)(p0 + 0x38)) {
    __ext_operator_delete(*(void **)(p0 + 0x20));
  }
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  p0[0x20] = (failure)0x0;
  __ext_exception_exception((exception *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall _Doraise(failure * this)
// address 140008000
void self_9(failure * p0) {
  uint8_t __ext_auStack_78 [32];
  failure local_58 [64];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_undef_call_any(local_58,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_58,(ThrowInfo *)__mk_addr_of(__ext__TI3_AVfailure_ios_base_std__));
}
// undefined __thiscall failure(failure * this, failure * param_1)
// address 140008038
failure * param_1_27(failure * p0, failure * p1) {
  __ext_runtime_error_runtime_error((runtime_error *)p0,(runtime_error *)p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// char * __thiscall what(runtime_error * this)
// address 140008060
char * self_10(runtime_error * p0) {
  runtime_error *__ext_prVar1;
  
  __ext_prVar1 = p0 + 0x20;
  if (0xf < *(uint64_t *)(p0 + 0x38)) {
    __ext_prVar1 = *(runtime_error **)__ext_prVar1;
  }
  return (char *)__ext_prVar1;
}
// void __thiscall _Doraise(runtime_error * this)
// address 140008080
void self_11(runtime_error * p0) {
  uint8_t __ext_auStack_78 [32];
  runtime_error local_58 [64];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_undef_call_any(local_58,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_58,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVruntime_error_std__));
}
// undefined __thiscall runtime_error(runtime_error * this, runtime_error * param_1)
// address 1400080b8
runtime_error * param_1_28(runtime_error * p0, runtime_error * p1) {
  __ext_exception_exception((exception *)p0,(exception *)p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  *(uint64_t *)(p0 + 0x30) = 0;
  p0[0x20] = (runtime_error)0x0;
  __ext_basic_string_assign
            ((uint8_t *)(p0 + 0x18),
             (uint8_t
              *)(p1 + 0x18),0,0xffffffffffffffff);
  return p0;
}
// STUBBED: void __thiscall clear(ios_base * this, int param_1, bool param_2)
// address 140008128
void param_2_15(...) { }
// void * __thiscall `vector_deleting_destructor'(out_of_range * this, uint param_1)
// address 140008220
void * param_1_29(out_of_range * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext_logic_error_vftable;
  if (0xf < *(uint64_t *)(p0 + 0x38)) {
    __ext_operator_delete(*(void **)(p0 + 0x20));
  }
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  p0[0x20] = (out_of_range)0x0;
  __ext_exception_exception((exception *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~logic_error(logic_error * this)
// address 14000829c
void self_12(logic_error * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (0xf < *(uint64_t *)(p0 + 0x38)) {
    __ext_operator_delete(*(void **)(p0 + 0x20));
  }
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  p0[0x20] = (logic_error)0x0;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400082df. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_exception_exception((exception *)p0);
  return;
}
// undefined __thiscall length_error(length_error * this, length_error * param_1)
// address 1400082f4
length_error * param_1_30(length_error * p0, length_error * p1) {
  __ext_logic_error_logic_error((logic_error *)p0,(logic_error *)p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall _Doraise(length_error * this)
// address 140008320
void self_13(length_error * p0) {
  uint8_t __ext_auStack_78 [32];
  length_error local_58 [64];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_undef_call_any(local_58,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_58,(ThrowInfo *)__mk_addr_of(__ext__TI3_AVlength_error_std__));
}
// undefined __thiscall length_error(length_error * this, basic_string<char,std::char_traits<char>,std::allocator<char>> * param_1)
// address 140008358
length_error * param_1_31(length_error * p0, uint8_t * p1) {
  __ext_logic_error_logic_error((logic_error *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this, uint param_1)
// address 140008380
void * param_1_32(uint8_t * p0, uint32_t p1) {
  locale *__ext_this_00;
  
  __ext_this_00 = *(locale **)(p0 + 0x68);
  *(uint8_t ***)p0 = __ext__vftable_;
  if (__ext_this_00 != (locale *)0x0) {
    __ext_locale_locale(__ext_this_00);
    __ext_operator_delete(__ext_this_00);
  }
  __ext_Mutex_Mutex((uint8_t *)(p0 + 8));
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// ushort __thiscall underflow(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this)
// address 140008400
uint16_t self_14(uint8_t * p0) {
  return 0xffff;
}
// uint __thiscall GetToolThicknessOnIndex(CImgTool * this, uint param_1)
// address 140008410
uint32_t param_1_33(CImgTool * p0, uint32_t p1) {
  return 0;
}
// ushort __thiscall uflow(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this)
// address 140008420
uint16_t self_15(uint8_t * p0) {
  uint16_t *__ext_puVar1;
  short sVar2;
  uint16_t uVar3;
  
  sVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  uVar3 = 0xffff;
  if (sVar2 != -1) {
    **(int **)(p0 + 0x58) = **(int **)(p0 + 0x58) + -1;
    __ext_puVar1 = (uint16_t *)**(int64_t **)(p0 + 0x40);
    **(int64_t **)(p0 + 0x40) = (int64_t)(__ext_puVar1 + 1);
    uVar3 = *__ext_puVar1;
  }
  return uVar3;
}
// __int64 __thiscall xsgetn(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this, ushort * param_1, __int64 param_2)
// address 140008470
int64_t param_2_16(uint8_t * p0, uint16_t * p1, int64_t p2) {
  uint16_t uVar1;
  int iVar2;
  rsize_t __ext__MaxCount;
  int64_t lVar3;
  int64_t lVar4;
  int64_t lVar5;
  
  lVar3 = 0;
  lVar4 = p2;
  do {
    if (lVar4 < 1) {
      return lVar3;
    }
    if ((void *)**(uint64_t **)(p0 + 0x40) == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(p0 + 0x58);
    }
    if (iVar2 < 1) {
      uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
      if (uVar1 == 0xffff) {
        return lVar3;
      }
      __ext__MaxCount = 2;
      *p1 = uVar1;
      lVar4 = lVar4 + -1;
      lVar5 = 1;
    }
    else {
      lVar5 = lVar4;
      if (iVar2 <= lVar4) {
        lVar5 = (int64_t)iVar2;
      }
      __ext__MaxCount = lVar5 * 2;
      memcpy_s(p1,p2 * 2,(void *)**(uint64_t **)(p0 + 0x40),__ext__MaxCount);
      lVar4 = lVar4 - lVar5;
      **(int **)(p0 + 0x58) = **(int **)(p0 + 0x58) - (int)lVar5;
      **(int64_t **)(p0 + 0x40) = **(int64_t **)(p0 + 0x40) + (int64_t)(int)lVar5 * 2;
    }
    p1 = (uint16_t *)((int64_t)p1 + __ext__MaxCount);
    lVar3 = lVar3 + lVar5;
  } while( true );
}
// __int64 __thiscall xsputn(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this, ushort * param_1, __int64 param_2)
// address 140008560
int64_t param_2_17(uint8_t * p0, uint16_t * p1, int64_t p2) {
  short sVar1;
  int iVar2;
  int64_t lVar3;
  rsize_t __ext__MaxCount;
  int64_t lVar4;
  int64_t lVar5;
  
  lVar4 = 0;
  do {
    if (p2 < 1) {
      return lVar4;
    }
    if ((void *)**(uint64_t **)(p0 + 0x48) == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(p0 + 0x60);
    }
    lVar3 = (int64_t)iVar2;
    if (iVar2 < 1) {
      sVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*p1);
      if (sVar1 == -1) {
        return lVar4;
      }
      __ext__MaxCount = 2;
      p2 = p2 + -1;
      lVar5 = 1;
    }
    else {
      lVar5 = p2;
      if (lVar3 <= p2) {
        lVar5 = lVar3;
      }
      __ext__MaxCount = lVar5 * 2;
      memcpy_s((void *)**(uint64_t **)(p0 + 0x48),lVar3 * 2,p1,__ext__MaxCount);
      p2 = p2 - lVar5;
      **(int **)(p0 + 0x60) = **(int **)(p0 + 0x60) - (int)lVar5;
      **(int64_t **)(p0 + 0x48) = **(int64_t **)(p0 + 0x48) + (int64_t)(int)lVar5 * 2;
    }
    lVar4 = lVar4 + lVar5;
    p1 = (uint16_t *)((int64_t)p1 + __ext__MaxCount);
  } while( true );
}
// fpos<int> __thiscall seekoff(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this, __int64 param_1, int param_2, int param_3)
// address 140008650
int64_t param_3_19(uint8_t * p0, int64_t p1, int p2, int p3) {
  *(uint64_t *)p1 = 0xffffffffffffffff;
  *(uint64_t *)(p1 + 8) = 0;
  *(uint32_t *)(p1 + 0x10) = 0;
  return p1;
}
// basic_streambuf<unsigned_short,struct_std::char_traits<unsigned_short>> * __thiscall setbuf(basic_streambuf<unsigned_short,std::char_traits<unsigned_short>> * this, ushort * param_1, __int64 param_2)
// address 140008670
uint8_t * param_2_18(uint8_t * p0, uint16_t * p1, int64_t p2) {
  return (uint8_t *)p0;
}
// void __thiscall OnExitState(CToolStateStockImpl * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 140008680
void param_2_19(CToolStateStockImpl * p0, IToolState * p1, CStateChangeArgs * p2) {
  return;
}
// void __thiscall ~locale(locale * this)
// address 1400086c4
void self_16(locale * p0) {
  int64_t lVar1;
  int64_t lVar2;
  int64_t lVar3;
  uint8_t local_res8 [8];
  
  lVar1 = *(int64_t *)p0;
  if (lVar1 != 0) {
    __ext_Lockit_Lockit(local_res8,0);
    lVar3 = *(int64_t *)(lVar1 + 8);
    if ((lVar3 != 0) && (lVar3 != -1)) {
      lVar3 = lVar3 + -1;
      *(int64_t *)(lVar1 + 8) = lVar3;
    }
    __ext_Lockit_Lockit(local_res8);
    lVar2 = 0;
    if (lVar3 == 0) {
      lVar2 = lVar1;
    }
    if (lVar2 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar2,1);
    }
  }
  return;
}
// void * __thiscall `vector_deleting_destructor'(basic_istream<unsigned_short,std::char_traits<unsigned_short>> * this, uint param_1)
// address 140008790
void * param_1_34(uint8_t * p0, uint32_t p1) {
  uint8_t *__ext_pbVar1;
  
  __ext_pbVar1 = p0 + -0x10;
  *(uint8_t ***)(p0 + (int64_t)*(int *)(*(int64_t *)__ext_pbVar1 + 4) + -0x10) = __ext__vftable_;
  *(uint8_t ***)p0 = __ext_ios_base_vftable;
  __ext_ios_base_Ios_base_dtor((ios_base *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(__ext_pbVar1);
  }
  return __ext_pbVar1;
}
// void * __thiscall `vector_deleting_destructor'(basic_ostream<unsigned_short,std::char_traits<unsigned_short>> * this, uint param_1)
// address 140008820
void * param_1_35(uint8_t * p0, uint32_t p1) {
  uint8_t *__ext_pbVar1;
  
  __ext_pbVar1 = p0 + -8;
  *(uint8_t ***)(p0 + (int64_t)*(int *)(*(int64_t *)__ext_pbVar1 + 4) + -8) = __ext__vftable_;
  *(uint8_t ***)p0 = __ext_ios_base_vftable;
  __ext_ios_base_Ios_base_dtor((ios_base *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(__ext_pbVar1);
  }
  return __ext_pbVar1;
}
// basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * __thiscall assign(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, char * param_1, __uint64 param_2)
// address 1400088a4
uint8_t * param_2_20(uint8_t * p0, char * p1, uint64_t p2) {
  uint8_t *__ext_pbVar1;
  uint8_t *__ext_pbVar2;
  uint8_t *__ext_pbVar3;
  uint64_t uVar4;
  
  __ext_pbVar3 = p0 + 8;
  uVar4 = *(uint64_t *)(p0 + 0x20);
  if (uVar4 < 0x10) {
    __ext_pbVar2 = __ext_pbVar3;
  }
  else {
    __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
  }
  if (__ext_pbVar2 <= (uint8_t *)p1) {
    if (uVar4 < 0x10) {
      __ext_pbVar2 = __ext_pbVar3;
    }
    else {
      __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
    }
    if ((uint8_t *)p1 < __ext_pbVar2 + *(int64_t *)(p0 + 0x18)) {
      if (0xf < uVar4) {
        __ext_pbVar3 = *(uint8_t **)__ext_pbVar3;
      }
      __ext_pbVar1 = __ext_assign(p0,(uint8_t
                            *)p0,(int64_t)p1 - (int64_t)__ext_pbVar3,p2);
      return __ext_pbVar1;
    }
  }
  if (p2 == 0xffffffffffffffff) {
    __ext_String_base_Xlen();
    uVar4 = *(uint64_t *)(p0 + 0x20);
  }
  if (uVar4 < p2) {
    __ext__Copy(p0,p2,*(uint64_t *)(p0 + 0x18));
  }
  else {
    if (p2 != 0) goto LAB_140008956;
    *(uint64_t *)(p0 + 0x18) = 0;
    if (uVar4 < 0x10) {
      __ext_pbVar2 = __ext_pbVar3;
    }
    else {
      __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
    }
    *__ext_pbVar2 = (uint8_t)0x0;
  }
  if (p2 == 0) {
    return (uint8_t
            *)p0;
  }
LAB_140008956:
  if (*(uint64_t *)(p0 + 0x20) < 0x10) {
    __ext_pbVar2 = __ext_pbVar3;
  }
  else {
    __ext_pbVar2 = *(uint8_t **)__ext_pbVar3;
  }
  memcpy_s(__ext_pbVar2,*(uint64_t *)(p0 + 0x20),p1,p2);
  *(uint64_t *)(p0 + 0x18) = p2;
  if (0xf < *(uint64_t *)(p0 + 0x20)) {
    __ext_pbVar3 = *(uint8_t **)__ext_pbVar3;
  }
  __ext_pbVar3[p2] = (uint8_t)0x0;
  return (uint8_t *
         )p0;
}
// undefined __thiscall logic_error(logic_error * this, basic_string<char,std::char_traits<char>,std::allocator<char>> * param_1)
// address 1400089e8
logic_error * param_1_36(logic_error * p0, uint8_t * p1) {
  __ext_exception_exception((exception *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  *(uint64_t *)(p0 + 0x30) = 0;
  p0[0x20] = (logic_error)0x0;
  __ext_basic_string_assign
            ((uint8_t *)(p0 + 0x18),
             (uint8_t
              *)p1,0,0xffffffffffffffff);
  return p0;
}
// undefined __thiscall out_of_range(out_of_range * this, out_of_range * param_1)
// address 140008a58
out_of_range * param_1_37(out_of_range * p0, out_of_range * p1) {
  __ext_logic_error_logic_error((logic_error *)p0,(logic_error *)p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall _Doraise(logic_error * this)
// address 140008a80
void self_17(logic_error * p0) {
  uint8_t __ext_auStack_78 [32];
  logic_error local_58 [64];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_undef_call_any(local_58,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_58,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVlogic_error_std__));
}
// basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * __thiscall erase(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, __uint64 param_1, __uint64 param_2)
// address 140008ab8
uint8_t * param_2_21(uint8_t * p0, uint64_t p1, uint64_t p2) {
  int64_t lVar1;
  uint8_t *__ext_pbVar2;
  uint8_t *__ext_pbVar3;
  uint8_t *__ext_pbVar4;
  uint64_t uVar5;
  
  uVar5 = *(uint64_t *)(p0 + 0x18);
  if (uVar5 < p1) {
    __ext_String_base_Xran();
    uVar5 = *(uint64_t *)(p0 + 0x18);
  }
  uVar5 = uVar5 - p1;
  if (uVar5 < p2) {
    p2 = uVar5;
  }
  if (p2 != 0) {
    __ext_pbVar4 = p0 + 8;
    if (*(uint64_t *)(p0 + 0x20) < 0x10) {
      __ext_pbVar3 = __ext_pbVar4;
      __ext_pbVar2 = __ext_pbVar4;
    }
    else {
      __ext_pbVar3 = *(uint8_t **)__ext_pbVar4;
      __ext_pbVar2 = *(uint8_t **)__ext_pbVar4;
    }
    memmove_s(__ext_pbVar3 + p1,*(uint64_t *)(p0 + 0x20) - p1,__ext_pbVar2 + p2 + p1,
              uVar5 - p2);
    lVar1 = *(int64_t *)(p0 + 0x18);
    *(uint64_t *)(p0 + 0x18) = lVar1 - p2;
    if (0xf < *(uint64_t *)(p0 + 0x20)) {
      __ext_pbVar4 = *(uint8_t **)__ext_pbVar4;
    }
    __ext_pbVar4[lVar1 - p2] =
         (uint8_t)0x0;
  }
  return (uint8_t *
         )p0;
}
// void __thiscall _Copy(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, __uint64 param_1, __uint64 param_2)
// address 140008b6c
void param_2_22(uint8_t * p0, uint64_t p1, uint64_t p2) {
  uint64_t __ext__Var1;
  uint64_t uVar2;
  uint8_t *__ext__Dst;
  uint8_t *__ext_pbVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  bad_alloc local_60 [64];
  
  uVar4 = p1 | 0xf;
  if (uVar4 == 0xffffffffffffffff) {
    uVar4 = p1;
  }
  else {
    uVar2 = *(uint64_t *)(p0 + 0x20);
    uVar5 = uVar2 >> 1;
    if ((uVar4 / 3 < uVar5) && (uVar2 <= -uVar5 - 2)) {
      uVar4 = uVar5 + uVar2;
    }
  }
  __ext__Var1 = uVar4 + 1;
  if ((__ext__Var1 != 0) && (0xffffffffffffffff / __ext__Var1 == 0)) {
    __ext_bad_alloc_bad_alloc(local_60,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    _CxxThrowException(local_60,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
  }
  __ext__Dst = __ext_operator_new(__ext__Var1);
  if (p2 != 0) {
    __ext_pbVar3 = p0 + 8;
    if (0xf < *(uint64_t *)(p0 + 0x20)) {
      __ext_pbVar3 = *(uint8_t **)__ext_pbVar3;
    }
    memcpy_s(__ext__Dst,uVar4 + 1,__ext_pbVar3,p2);
  }
  if (0xf < *(uint64_t *)(p0 + 0x20)) {
    __ext_operator_delete(*(void **)(p0 + 8));
  }
  *(uint8_t **)(p0 + 8) = __ext__Dst;
  *(uint64_t *)(p0 + 0x20) = uVar4;
  *(uint64_t *)(p0 + 0x18) = p2;
  __ext_pbVar3 = p0 + 8;
  if (0xf < uVar4) {
    __ext_pbVar3 = __ext__Dst;
  }
  __ext_pbVar3[p2] = (uint8_t)0x0;
  return;
}
// basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * __thiscall assign(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70> * param_1, __uint64 param_2, __uint64 param_3)
// address 140008cb0
uint8_t * param_3_20(uint8_t * p0, uint8_t
          * p1, uint64_t p2, uint64_t p3) {
  uint8_t *__ext_pbVar1;
  uint8_t *__ext_pbVar2;
  uint8_t *__ext__Dst;
  uint64_t uVar3;
  uint64_t __ext__MaxCount;
  
  uVar3 = *(uint64_t *)(p1 + 0x18);
  if (uVar3 < p2) {
    __ext_String_base_Xran();
    uVar3 = *(uint64_t *)(p1 + 0x18);
  }
  __ext__MaxCount = uVar3 - p2;
  if (p3 < uVar3 - p2) {
    __ext__MaxCount = p3;
  }
  if (p0 == (uint8_t *)p1) {
    __ext_erase(p0,__ext__MaxCount + p2,0xffffffffffffffff);
    __ext_erase(p0,0,p2);
    return (uint8_t
            *)p0;
  }
  if (__ext__MaxCount == 0xffffffffffffffff) {
    __ext_String_base_Xlen();
  }
  if (*(uint64_t *)(p0 + 0x20) < __ext__MaxCount) {
    __ext__Copy(p0,__ext__MaxCount,*(uint64_t *)(p0 + 0x18));
  }
  else {
    if (__ext__MaxCount != 0) goto LAB_140008d5c;
    __ext_pbVar1 = p0 + 8;
    *(uint64_t *)(p0 + 0x18) = 0;
    if (0xf < *(uint64_t *)(p0 + 0x20)) {
      __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
    }
    *__ext_pbVar1 = (uint8_t)0x0;
  }
  if (__ext__MaxCount == 0) {
    return (uint8_t
            *)p0;
  }
LAB_140008d5c:
  __ext_pbVar2 = p1 + 8;
  if (0xf < *(uint64_t *)(p1 + 0x20)) {
    __ext_pbVar2 = *(uint8_t
               **)__ext_pbVar2;
  }
  __ext_pbVar1 = p0 + 8;
  if (*(uint64_t *)(p0 + 0x20) < 0x10) {
    __ext__Dst = __ext_pbVar1;
  }
  else {
    __ext__Dst = *(uint8_t **)__ext_pbVar1;
  }
  memcpy_s(__ext__Dst,*(uint64_t *)(p0 + 0x20),__ext_pbVar2 + p2,__ext__MaxCount);
  *(uint64_t *)(p0 + 0x18) = __ext__MaxCount;
  if (0xf < *(uint64_t *)(p0 + 0x20)) {
    __ext_pbVar1 = *(uint8_t **)__ext_pbVar1;
  }
  __ext_pbVar1[__ext__MaxCount] = (uint8_t)0x0;
  return (uint8_t *
         )p0;
}
// void __thiscall _Tidy(basic_string<char,std::char_traits<char>,std::allocator<char>> * this, bool param_1, __uint64 param_2)
// address 140008dcc
void param_2_23(uint8_t * p0, uint8_t p1, uint64_t p2) {
  void *__ext__Src;
  
  if ((p1) && (0xf < *(uint64_t *)(p0 + 0x20))) {
    __ext__Src = *(void **)(p0 + 8);
    if (p2 != 0) {
      memcpy_s(p0 + 8,0x10,__ext__Src,p2);
    }
    __ext_operator_delete(__ext__Src);
  }
  *(uint64_t *)(p0 + 0x20) = 0xf;
  *(uint64_t *)(p0 + 0x18) = p2;
  p0[p2 + 8] = (uint8_t)0x0;
  return;
}
// undefined __thiscall logic_error(logic_error * this, logic_error * param_1)
// address 140008e88
logic_error * param_1_38(logic_error * p0, logic_error * p1) {
  __ext_exception_exception((exception *)p0,(exception *)p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(uint64_t *)(p0 + 0x38) = 0xf;
  *(uint64_t *)(p0 + 0x30) = 0;
  p0[0x20] = (logic_error)0x0;
  __ext_basic_string_assign
            ((uint8_t *)(p0 + 0x18),
             (uint8_t
              *)(p1 + 0x18),0,0xffffffffffffffff);
  return p0;
}
// void __thiscall _Doraise(out_of_range * this)
// address 140008f00
void self_18(out_of_range * p0) {
  uint8_t __ext_auStack_78 [32];
  out_of_range local_58 [64];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_undef_call_any(local_58,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_58,(ThrowInfo *)__mk_addr_of(__ext__TI3_AVout_of_range_std__));
}
// undefined __thiscall out_of_range(out_of_range * this, basic_string<char,std::char_traits<char>,std::allocator<char>> * param_1, _STL70 * param_2)
// address 140008f38
out_of_range * param_2_24(out_of_range * p0, uint8_t * p1, uint8_t * p2) {
  __ext_logic_error_logic_error((logic_error *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(ios_base * this, uint param_1)
// address 140008f60
void * param_1_39(ios_base * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext__Ios_base_dtor(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall bad_alloc(bad_alloc * this, char * param_1)
// address 1400090a8
bad_alloc * param_1_40(bad_alloc * p0, char * p1) {
  char *local_res10 [3];
  
  local_res10[0] = p1;
  __ext_exception_exception((exception *)p0,local_res10);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// void __thiscall ~bad_alloc(bad_alloc * this)
// address 1400090e0
void self_19(bad_alloc * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400090ea. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_exception_exception((exception *)p0);
  return;
}
// void * __thiscall `scalar_deleting_destructor'(bad_alloc * this, uint param_1)
// address 140009100
void * param_1_41(bad_alloc * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_exception_exception((exception *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall _Doraise(bad_alloc * this)
// address 140009150
void self_20(bad_alloc * p0) {
  bad_alloc local_28 [40];
  
  __ext_undef_call_any(local_28,p0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException(local_28,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
}
// undefined __thiscall bad_alloc(bad_alloc * this, bad_alloc * param_1)
// address 14000917c
bad_alloc * param_1_42(bad_alloc * p0, bad_alloc * p1) {
  __ext_exception_exception((exception *)p0,(exception *)p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  return p0;
}
// CRuntimeClass * __thiscall _GetBaseClass(CStatBar * this)
// address 140009570
CRuntimeClass * self_21(CStatBar * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_CAppletStatusBar_classCAppletStatusBar);
}
// CRuntimeClass * __thiscall GetRuntimeClass(CStatBar * this)
// address 140009580
CRuntimeClass * self_22(CStatBar * p0) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCStatBar);
}
// AFX_MSGMAP * __thiscall _GetBaseMessageMap(CStatBar * this)
// address 140009590
AFX_MSGMAP * self_23(CStatBar * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_CAppletStatusBar_messageMap);
}
// AFX_MSGMAP * __thiscall GetMessageMap(CStatBar * this)
// address 1400095a0
AFX_MSGMAP * self_24(CStatBar * p0) {
  return (AFX_MSGMAP *)__mk_addr_of(__ext_messageMap);
}
// undefined __thiscall CStatBar(CStatBar * this)
// address 1400095b0
CStatBar * self_25(CStatBar * p0) {
  __ext_CStatusBar_CStatusBar((CStatusBar *)p0);
  *(uint64_t *)(p0 + 0xe0) = 0;
  *(uint64_t *)(p0 + 0xe8) = 0;
  *(uint64_t *)(p0 + 0xf0) = 0;
  *(uint64_t *)(p0 + 0x100) = 0;
  *(uint64_t *)(p0 + 0x108) = 0;
  *(uint64_t *)(p0 + 0x110) = 0;
  *(uint8_t ***)p0 = __ext__vftable__for__CAppletStatusBar__;
  *(uint8_t ***)(p0 + 0x118) = __ext__vftable__for__IZoomListener__;
  __ext_CString_CString((CString *)(p0 + 0x120));
  __ext_CString_CString((CString *)(p0 + 0x128));
  __ext_CString_CString((CString *)(p0 + 0x130));
  __ext_CString_CString((CString *)(p0 + 0x138));
  __ext_CString_CString((CString *)(p0 + 0x140));
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x148));
  *(uint8_t ***)(p0 + 0x148) = __ext_CAppletZoomControl_vftable;
  __ext_CToolTipCtrl_CToolTipCtrl((CToolTipCtrl *)(p0 + 0x1c8));
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x280));
  *(uint8_t ***)(p0 + 0x280) = __ext_CStatic_vftable;
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x300));
  *(uint8_t ***)(p0 + 0x300) = __ext_CStatic_vftable;
  __ext_CAppletPopoutButton_CAppletPopoutButton((CAppletPopoutButton *)(p0 + 0x380));
  __ext_CAppletPopoutButton_CAppletPopoutButton((CAppletPopoutButton *)(p0 + 0x460));
  __ext_CWnd_CWnd((CWnd *)(p0 + 0x540));
  *(uint8_t ***)(p0 + 0x540) = __ext_CSliderCtrl_vftable;
  *(uint64_t *)(p0 + 0x5c0) = 0x3ff0000000000000;
  *(uint64_t *)(p0 + 0x5d0) = 0;
  *(uint64_t *)(p0 + 0x5d8) = 0;
  *(uint64_t *)(p0 + 0x5e8) = 0;
  *(uint64_t *)(p0 + 0x5f0) = 0;
  *(uint64_t *)(p0 + 0x5f8) = 0;
  *(uint64_t *)(p0 + 0x600) = 0x3fb999999999999a;
  *(uint64_t *)(p0 + 0x608) = 0x4020000000000000;
  *(uint64_t *)(p0 + 0x610) = 0;
  *(uint64_t *)(p0 + 0x618) = 0;
  *(uint64_t *)(p0 + 0x628) = 0;
  *(uint8_t ***)(p0 + 0x620) = __ext_CFont_vftable;
  *(uint64_t *)(p0 + 0x630) = 0;
  *(uint64_t *)(p0 + 0x638) = 0;
  *(uint64_t *)(p0 + 0x640) = 0;
  *(uint64_t *)(p0 + 0x648) = 0;
  *(uint64_t *)(p0 + 0x654) = 0;
  *(uint32_t *)(p0 + 0x65c) = 0;
  p0[0x650] = (CStatBar)0x1;
  *(uint32_t *)(p0 + 0x664) = 0x80000000;
  *(uint32_t *)(p0 + 0x660) = 0x80000000;
  *(uint64_t *)(p0 + 0x668) = 0;
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CStatBar * this, uint param_1)
// address 140009820
void * param_1_43(CStatBar * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CStatBar(CStatBar * this)
// address 140009860
void self_26(CStatBar * p0) {
  *(uint64_t *)(p0 + 0xb8) = 0;
  *(uint8_t ***)p0 = __ext__vftable__for__CAppletStatusBar__;
  *(uint8_t ***)(p0 + 0x118) = __ext__vftable__for__IZoomListener__;
  __ext_CAppletZoomControl_CAppletZoomControl((CAppletZoomControl *)(p0 + 0x148));
  __ext_CString_CString((CString *)(p0 + 0x140));
  __ext_CString_CString((CString *)(p0 + 0x138));
  __ext_CString_CString((CString *)(p0 + 0x130));
  __ext_CString_CString((CString *)(p0 + 0x128));
  __ext_CString_CString((CString *)(p0 + 0x120));
  __ext_CAppletStatusBar_CAppletStatusBar((CAppletStatusBar *)p0);
  return;
}
// STUBBED: int __thiscall Create(CStatBar * this, CWnd * param_1)
// address 140009908
int param_1_44(...) { return {}; }
// int __thiscall LoadFormatStrings(CStatBar * this)
// address 140009e84
int self_27(CStatBar * p0) {
  AFX_EXCEPTION_LINK local_18 [16];
  
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_CString_LoadStringW((CString *)(p0 + 0x120),0xc37b);
  __ext_CString_LoadStringW((CString *)(p0 + 0x128),0xc37c);
  __ext_CString_LoadStringW((CString *)(p0 + 0x130),0xc37d);
  __ext_CString_LoadStringW((CString *)(p0 + 0x138),0xc37e);
  __ext_CString_LoadStringW((CString *)(p0 + 0x140),0xc37f);
  AfxTryCleanup();
  return 1;
}
// void __thiscall UnloadFormatStrings(CStatBar * this)
// address 140009f58
void self_28(CStatBar * p0) {
  __ext_CString_Empty((CString *)(p0 + 0x120));
  __ext_CString_Empty((CString *)(p0 + 0x128));
  __ext_CString_Empty((CString *)(p0 + 0x130));
  __ext_CString_Empty((CString *)(p0 + 0x138));
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140009fb9. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_Empty((CString *)(p0 + 0x140));
  return;
}
// void __thiscall OnDestroy(CStatBar * this)
// address 140009fd0
void self_29(CStatBar * p0) {
  if (*(void * *)(p0 + 0x630) != (void *)0x0) {
    DestroyIcon(*(void * *)(p0 + 0x630));
  }
  if (*(void * *)(p0 + 0x638) != (void *)0x0) {
    DestroyIcon(*(void * *)(p0 + 0x638));
  }
  if (*(void * *)(p0 + 0x640) != (void *)0x0) {
    DestroyIcon(*(void * *)(p0 + 0x640));
  }
  if (*(void * *)(p0 + 0x648) != (void *)0x0) {
    DestroyIcon(*(void * *)(p0 + 0x648));
  }
  return;
}
// void __thiscall UpdateZoomControlIcons(CStatBar * this)
// address 14000a048
void self_30(CStatBar * p0) {
  uint8_t bVar1;
  uint32_t __ext_DVar2;
  uint32_t uVar3;
  int __ext_in_R8D;
  
  bVar1 = IsHighContrastOn();
  if (bVar1) {
    __ext_DVar2 = GetSysColor(5);
    uVar3 = (-(uint32_t)(__ext_DVar2 != 0) & 0xffffffe2) + 0x1947;
  }
  else {
    uVar3 = 0x1901;
  }
  if (*(int64_t *)(p0 + 0x188) != 0) {
    __ext_CAppletPopoutButton_UpdateIcons((CAppletPopoutButton *)(p0 + 0x460),uVar3,__ext_in_R8D);
    __ext_CAppletPopoutButton_UpdateIcons((CAppletPopoutButton *)(p0 + 0x380),uVar3 + 5,__ext_in_R8D);
  }
  return;
}
// void __thiscall OnSettingChange(CStatBar * this, uint param_1, ushort * param_2)
// address 14000a0c0
void param_2_25(CStatBar * p0, uint32_t p1, uint16_t * p2) {
  int iVar1;
  CStatBar *local_res20;
  
  __ext_CString_CString((CString *)&local_res20,p2);
  iVar1 = wcscmp((uint16_t *)local_res20,L"intl");
  if (iVar1 == 0) {
    __ext_Refresh(local_res20);
  }
  __ext_CString_CString((CString *)&local_res20);
  return;
}
// void __thiscall OnSize(CStatBar * this, uint param_1, int param_2, int param_3)
// address 14000a120
void param_3_21(CStatBar * p0, uint32_t p1, int p2, int p3) {
  CWnd *__ext_this_00;
  uint8_t bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint64_t __ext_wParam;
  int64_t __ext_lParam;
  uint8_t __ext_auStackY_88 [32];
  uint32_t local_58;
  int local_54;
  uint32_t local_50 [2];
  tagRECT local_48;
  tagRECT local_38;
  uint64_t local_28;
  
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_88;
  __ext_CAppletStatusBar_OnSize((CAppletStatusBar *)p0,p1,p2,p3);
  GetClientRect(*(void * *)(p0 + 0x40),&local_38);
  GetWindowRect(*(void * *)(p0 + 0x188),&local_48);
  __ext_CWnd_ScreenToClient((CWnd *)p0,&local_48);
  iVar2 = GetSystemMetrics(0x2e);
  local_48.top = GetSystemMetrics(6);
  local_48.top = local_48.top + local_38.top + iVar2;
  local_48.bottom = GetSystemMetrics(6);
  __ext_this_00 = (CWnd *)(p0 + 0x148);
  local_48.bottom = local_38.bottom - local_48.bottom;
  __ext_CWnd_MoveWindow(__ext_this_00,local_48.left,local_48.top,local_48.right - local_48.left,
                   local_48.bottom - local_48.top,1);
  if (0 < p2) {
    bVar1 = false;
    iVar2 = 0;
    do {
      __ext_CStatusBar_GetPaneInfo((CStatusBar *)p0,iVar2,local_50,&local_58,&local_54);
      iVar4 = iVar2;
      iVar3 = __ext_CAppletStatusBar_CanShowPanel((CAppletStatusBar *)p0,iVar2);
      if (iVar3 == 0) {
        if ((local_58 >> 0x1a & 1) == 0) {
          __ext_CStatusBar_SetPaneInfo
                    ((CStatusBar *)p0,iVar4,local_50[0],local_58 | 0x4000000,local_54);
          if (iVar2 != 5) {
            bVar1 = true;
            __ext_wParam = (uint64_t)iVar2;
            __ext_lParam = 0;
            goto LAB_14000a33b;
          }
          if (*(int64_t *)(p0 + 0x188) != 0) {
            __ext_CWnd_ShowWindow(__ext_this_00,0);
          }
        }
      }
      else if ((local_58 >> 0x1a & 1) != 0) {
        __ext_CStatusBar_SetPaneInfo((CStatusBar *)p0,iVar4,local_50[0],local_58 & 0xfbffffff,local_54)
        ;
        if (iVar2 == 0) {
          __ext_lParam = *(int64_t *)(p0 + 0x630);
          __ext_wParam = 0;
        }
        else if (iVar2 == 1) {
          __ext_lParam = *(int64_t *)(p0 + 0x638);
          __ext_wParam = 1;
        }
        else if (iVar2 == 2) {
          __ext_lParam = *(int64_t *)(p0 + 0x640);
          __ext_wParam = 2;
        }
        else {
          if (iVar2 != 3) {
            if (iVar2 == 5) {
              __ext__ShowZoom(p0);
            }
            goto LAB_14000a34e;
          }
          __ext_lParam = *(int64_t *)(p0 + 0x648);
          __ext_wParam = 3;
        }
LAB_14000a33b:
        SendMessageW(*(void * *)(p0 + 0x40),0x40f,__ext_wParam,__ext_lParam);
      }
LAB_14000a34e:
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
    if (bVar1) {
      InvalidateRect(*(void * *)(__ext_g_pStatBarWnd + 0x40),(RECT *)0x0,1);
      iVar2 = __ext_CAppletStatusBar_CanShowPanel((CAppletStatusBar *)p0,5);
      if (iVar2 != 0) {
        if (*(int64_t *)(p0 + 0x188) != 0) {
          __ext_CWnd_ShowWindow(__ext_this_00,0);
        }
        __ext__ShowZoom(p0);
      }
    }
  }
  return;
}
// int __thiscall ClearSize(CStatBar * this)
// address 14000a3dc
int self_31(CStatBar * p0) {
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  *(uint32_t *)(p0 + 0x664) = 0x80000000;
  *(uint32_t *)(p0 + 0x660) = 0x80000000;
  iVar1 = __ext_CAppletStatusBar_CanShowPanel((CAppletStatusBar *)p0,1);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014000a40f. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  iVar1 = __ext_CStatusBar_SetPaneText((CStatusBar *)p0,iVar2,(uint16_t *)L"",iVar1);
  return iVar1;
}
// void __thiscall OnSysColorChange(CStatBar * this)
// address 14000a430
void self_32(CStatBar * p0) {
  __ext_CWnd_OnSysColorChange((CWnd *)p0);
  InvalidateRect(*(void * *)(p0 + 0x40),(RECT *)0x0,0);
  __ext_UpdateZoomControlIcons(p0);
  return;
}
// bool __cdecl SetStatusBarPosition(CPoint * param_1)
// address 14000a470
uint8_t param_1_45(CPoint * p0) {
  CStatBar *self;
  CImgWnd *__ext_pCVar1;
  int iVar2;
  
  __ext_pCVar1 = __ext_CImgWnd_c_pImgWndCur;
  self = __ext_g_pStatBarWnd;
  if ((*(int *)p0 == (int)*(uint64_t *)(__ext_g_pStatBarWnd + 0x668)) &&
     (*(int *)(p0 + 4) == (int)((uint64_t)*(uint64_t *)(__ext_g_pStatBarWnd + 0x668) >> 0x20))) {
    iVar2 = 0;
  }
  else {
    *(uint64_t *)(__ext_g_pStatBarWnd + 0x668) = *(uint64_t *)p0;
    if (__ext_pCVar1 != (CImgWnd *)0x0) {
      if (*(CRulerBar **)(__ext_pCVar1 + 0xd8) != (CRulerBar *)0x0) {
        __ext_CRulerBar_UpdateMousePos(*(CRulerBar **)(__ext_pCVar1 + 0xd8));
      }
      if (*(CRulerBar **)(__ext_pCVar1 + 0xe0) != (CRulerBar *)0x0) {
        __ext_CRulerBar_UpdateMousePos(*(CRulerBar **)(__ext_pCVar1 + 0xe0));
      }
    }
    iVar2 = __ext_CStatBar_SetXYPanelText
                      (self,0,*(int *)p0,*(int *)(p0 + 4),*(uint16_t **)(self + 0x128));
  }
  return iVar2 != 0;
}
// void __cdecl SetStatusBarSize(CSize * param_1)
// address 14000a514
void param_1_46(CSize * p0) {
  CStatBar *self;
  uint8_t __ext_BVar1;
  
  __ext_BVar1 = IsWindow(*(void * *)(__ext_g_pStatBarWnd + 0x40));
  self = __ext_g_pStatBarWnd;
  if (__ext_BVar1 != 0) {
    *(uint64_t *)(__ext_g_pStatBarWnd + 0x660) = *(uint64_t *)p0;
    __ext_CStatBar_SetXYPanelText
              (self,1,*(int *)p0,*(int *)(p0 + 4),*(uint16_t **)(self + 0x120));
  }
  return;
}
// void __thiscall OnZoomChanged(CStatBar * this, double param_1, CAppletZoomControl * param_2)
// address 14000a580
void param_2_26(CStatBar * p0, double p1, CAppletZoomControl * p2) {
  __ext_CImgWnd_SetZoom(__ext_CImgWnd_c_pImgWndCur,p1,false);
  __ext_CImgWnd_CheckScrollBars(__ext_CImgWnd_c_pImgWndCur);
  return;
}
// bool __thiscall Update(COperationStockImpl * this, CFlipModifier * param_1)
// address 14000a5b0
uint8_t param_1_47(COperationStockImpl * p0, CFlipModifier * p1) {
  return false;
}
// CString __thiscall GetLocalizedString(CStatBar * this, ZoomStrings param_1)
// address 14000a5c0
CString * param_1_48(CStatBar * p0, ZoomStrings p1) {
  uint32_t uVar1;
  uint32_t __ext_in_register_00000014;
  CString *__ext_this_00;
  int __ext_in_R8D;
  
  __ext_this_00 = (CString *)CONCAT44(__ext_in_register_00000014,p1);
  __ext_CString_CString(__ext_this_00,(uint16_t *)L"");
  if (__ext_in_R8D == 0) {
LAB_14000a656:
    uVar1 = 0xc4ed;
  }
  else {
    if (__ext_in_R8D != 1) {
      if (__ext_in_R8D == 2) {
        uVar1 = 0xc3c7;
        goto LAB_14000a65b;
      }
      if (__ext_in_R8D == 3) {
        uVar1 = 0xc3c4;
        goto LAB_14000a65b;
      }
      if (__ext_in_R8D == 4) {
        uVar1 = 0xc3e3;
        goto LAB_14000a65b;
      }
      if (__ext_in_R8D == 5) {
        uVar1 = 0xc4ec;
        goto LAB_14000a65b;
      }
      if (__ext_in_R8D == 6) goto LAB_14000a656;
      if (__ext_in_R8D != 7) {
        if (__ext_in_R8D != 8) {
          return __ext_this_00;
        }
        uVar1 = 0xc4ef;
        goto LAB_14000a65b;
      }
    }
    uVar1 = 0xc4ee;
  }
LAB_14000a65b:
  __ext_CString_LoadStringW(__ext_this_00,uVar1);
  return __ext_this_00;
}
// STUBBED: void __thiscall RefreshFileSize(CStatBar * this)
// address 14000a680
void self_33(...) { }
// void __thiscall _ShowZoom(CStatBar * this)
// address 14000a840
void self_34(CStatBar * p0) {
  int iVar1;
  int iVar2;
  
  if ((*(int64_t *)(p0 + 0x188) != 0) && (p0[0x650] != (CStatBar)0x0)) {
    iVar2 = 5;
    iVar1 = __ext_CAppletStatusBar_CanShowPanel((CAppletStatusBar *)p0,5);
    if (iVar1 != 0) {
      __ext_CWnd_ShowWindow((CWnd *)(p0 + 0x148),iVar2);
      InvalidateRect(*(void * *)(p0 + 0x188),(RECT *)0x0,1);
      UpdateWindow(*(void * *)(p0 + 0x188));
    }
  }
  return;
}
// STUBBED: int __thiscall SetXYPanelText(CStatBar * this, int param_1, int param_2, int param_3, ushort * param_4)
// address 14000a8b8
int param_4_9(...) { return {}; }
// void __thiscall Refresh(CStatBar * this)
// address 14000ab1c
void self_35(CStatBar * p0) {
  CStatBar *__ext_this_00;
  
  __ext_this_00 = __ext_g_pStatBarWnd;
  InvalidateRect(*(void * *)(__ext_g_pStatBarWnd + 0x40),(RECT *)0x0,1);
  __ext_SetXYPanelText(__ext_this_00,2,*(int *)(*(int64_t *)(__ext_CImgWnd_c_pImgWndCur + 0x90) + 0x58),
                 *(int *)(*(int64_t *)(__ext_CImgWnd_c_pImgWndCur + 0x90) + 0x5c),
                 *(uint16_t **)(__ext_this_00 + 0x120));
  __ext_RefreshFileSize(__ext_this_00);
  if (*(int64_t *)(__ext_this_00 + 0x188) != 0) {
    __ext_CAppletZoomControl_UpdateLabel((CAppletZoomControl *)(__ext_this_00 + 0x148));
  }
  if ((*(int *)(__ext_this_00 + 0x660) == -0x80000000) && (*(int *)(__ext_this_00 + 0x664) == -0x80000000)) {
    __ext_ClearSize(__ext_this_00);
    return;
  }
  *(uint64_t *)(__ext_this_00 + 0x660) = *(uint64_t *)(__ext_this_00 + 0x660);
  __ext_SetXYPanelText(__ext_this_00,1,*(int *)(__ext_this_00 + 0x660),*(int *)(__ext_this_00 + 0x664),
                 *(uint16_t **)(__ext_this_00 + 0x120));
  return;
}
// void __thiscall ~vector<double,std::allocator<double>>(vector<double,std::allocator<double>> * this)
// address 14000abf0
void self_36(uint8_t * p0) {
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 8));
  }
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  return;
}
// STUBBED: noreturn void __cdecl _Xlen(void)
// address 14000ac2c
void std_vector_Xlen(...) { }
// void __thiscall _Insert_n(vector<CWnd**,std::allocator<CWnd**>> * this, _Vector_iterator<CWnd**,std::allocator<CWnd**>> param_1, __uint64 param_2, CWnd * * param_3)
// address 14000ac88
void param_4_10(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  uint64_t uVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext__Dst;
  uint64_t uVar5;
  rsize_t __ext__DstSize;
  int64_t lVar6;
  uint64_t *__ext_puVar7;
  rsize_t __ext__DstSize_00;
  uint64_t uVar8;
  bad_alloc local_40 [24];
  
  uVar1 = *p3;
  lVar4 = *(int64_t *)(p0 + 8);
  lVar6 = 0;
  if (lVar4 == 0) {
    uVar5 = 0;
    lVar3 = 0;
  }
  else {
    uVar5 = *(int64_t *)(p0 + 0x18) - lVar4 >> 3;
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
  }
  if (lVar3 == 0x1fffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
  }
  if (uVar5 < lVar3 + 1U) {
    uVar8 = 0;
    if (uVar5 <= 0x1fffffffffffffff - (uVar5 >> 1)) {
      uVar8 = (uVar5 >> 1) + uVar5;
    }
    if (lVar4 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
    }
    if (uVar8 < lVar3 + 1U) {
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
      }
      uVar8 = lVar4 + 1;
    }
    if (uVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar8;
      if (0xffffffffffffffff / uVar8 < 8) {
        __ext_bad_alloc_bad_alloc(local_40,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_40,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext__Dst = __ext_operator_new(uVar5 << 3);
    lVar4 = (int64_t)p1 - (int64_t)*(void **)(p0 + 8) >> 3;
    __ext__DstSize_00 = lVar4 * 8;
    if (lVar4 != 0) {
      memmove_s(__ext__Dst,__ext__DstSize_00,*(void **)(p0 + 8),__ext__DstSize_00);
    }
    *(uint64_t *)(__ext__DstSize_00 + (int64_t)__ext__Dst) = uVar1;
    lVar4 = *(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 3;
    if (lVar4 != 0) {
      __ext__DstSize = lVar4 << 3;
      memmove_s((void *)(__ext__DstSize_00 + 8 + (int64_t)__ext__Dst),__ext__DstSize,p1,__ext__DstSize);
    }
    __ext_pvVar2 = *(void **)(p0 + 8);
    if (__ext_pvVar2 != (void *)0x0) {
      lVar6 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar2 >> 3;
      __ext_operator_delete(__ext_pvVar2);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext__Dst + uVar8 * 8);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext__Dst + (lVar6 + 1) * 8);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  else {
    __ext_puVar7 = *(uint64_t **)(p0 + 0x10);
    if ((int64_t)__ext_puVar7 - (int64_t)p1 >> 3 == 0) {
      lVar4 = 1 - ((int64_t)__ext_puVar7 - (int64_t)p1 >> 3);
      if (lVar4 != 0) {
        for (; lVar4 != 0; lVar4 = lVar4 + -1) {
          *__ext_puVar7 = uVar1;
          __ext_puVar7 = __ext_puVar7 + 1;
        }
      }
      __ext_puVar7 = *(uint64_t **)(p0 + 0x10);
      *(uint64_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      uVar5 = (uint64_t)((int64_t)__ext_puVar7 + (7 - (int64_t)p1)) >> 3;
      if (__ext_puVar7 < p1) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        return;
      }
    }
    else {
      memmove_s(__ext_puVar7,8,__ext_puVar7 + -1,8);
      *(uint64_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      lVar4 = (int64_t)(__ext_puVar7 + -1) - (int64_t)p1 >> 3;
      if (0 < lVar4) {
        memmove_s(__ext_puVar7 + -lVar4,lVar4 * 8,p1,lVar4 * 8);
      }
      uVar5 = (uint64_t)(p1 <= p1 + 1);
      if (p1 + 1 < p1) {
        return;
      }
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *p1 = uVar1;
      p1 = p1 + 1;
    }
  }
  return;
}
// void __thiscall _Insert_n(vector<double,std::allocator<double>> * this, _Vector_iterator<double,std::allocator<double>> param_1, __uint64 param_2, double * param_3)
// address 14000af50
void param_4_11(uint8_t * p0, uint64_t * p1, uint64_t p2, uint64_t * p3) {
  uint64_t uVar1;
  void *__ext_pvVar2;
  int64_t lVar3;
  int64_t lVar4;
  void *__ext__Dst;
  uint64_t uVar5;
  rsize_t __ext__DstSize;
  int64_t lVar6;
  uint64_t *__ext_puVar7;
  rsize_t __ext__DstSize_00;
  uint64_t uVar8;
  bad_alloc local_50 [40];
  
  uVar1 = *p3;
  lVar4 = *(int64_t *)(p0 + 8);
  lVar6 = 0;
  if (lVar4 == 0) {
    uVar5 = 0;
    lVar3 = 0;
  }
  else {
    uVar5 = *(int64_t *)(p0 + 0x18) - lVar4 >> 3;
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
  }
  if (lVar3 == 0x1fffffffffffffff) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_vector_Xlen();
  }
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
  }
  if (uVar5 < lVar3 + 1U) {
    uVar8 = 0;
    if (uVar5 <= 0x1fffffffffffffff - (uVar5 >> 1)) {
      uVar8 = (uVar5 >> 1) + uVar5;
    }
    if (lVar4 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
    }
    if (uVar8 < lVar3 + 1U) {
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(int64_t *)(p0 + 0x10) - lVar4 >> 3;
      }
      uVar8 = lVar4 + 1;
    }
    if (uVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar8;
      if (0xffffffffffffffff / uVar8 < 8) {
        __ext_bad_alloc_bad_alloc(local_50,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        _CxxThrowException(local_50,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
      }
    }
    __ext__Dst = __ext_operator_new(uVar5 << 3);
    lVar4 = (int64_t)p1 - (int64_t)*(void **)(p0 + 8) >> 3;
    __ext__DstSize_00 = lVar4 * 8;
    if (lVar4 != 0) {
      memmove_s(__ext__Dst,__ext__DstSize_00,*(void **)(p0 + 8),__ext__DstSize_00);
    }
    *(uint64_t *)(__ext__DstSize_00 + (int64_t)__ext__Dst) = uVar1;
    lVar4 = *(int64_t *)(p0 + 0x10) - (int64_t)p1 >> 3;
    if (lVar4 != 0) {
      __ext__DstSize = lVar4 << 3;
      memmove_s((void *)(__ext__DstSize_00 + 8 + (int64_t)__ext__Dst),__ext__DstSize,p1,__ext__DstSize);
    }
    __ext_pvVar2 = *(void **)(p0 + 8);
    if (__ext_pvVar2 != (void *)0x0) {
      lVar6 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext_pvVar2 >> 3;
      __ext_operator_delete(__ext_pvVar2);
    }
    *(void **)(p0 + 0x18) = (void *)((int64_t)__ext__Dst + uVar8 * 8);
    *(void **)(p0 + 0x10) = (void *)((int64_t)__ext__Dst + (lVar6 + 1) * 8);
    *(void **)(p0 + 8) = __ext__Dst;
  }
  else {
    __ext_puVar7 = *(uint64_t **)(p0 + 0x10);
    if ((int64_t)__ext_puVar7 - (int64_t)p1 >> 3 == 0) {
      lVar4 = 1 - ((int64_t)__ext_puVar7 - (int64_t)p1 >> 3);
      if (lVar4 != 0) {
        for (; lVar4 != 0; lVar4 = lVar4 + -1) {
          *__ext_puVar7 = uVar1;
          __ext_puVar7 = __ext_puVar7 + 1;
        }
      }
      __ext_puVar7 = *(uint64_t **)(p0 + 0x10);
      *(uint64_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      uVar5 = (uint64_t)((int64_t)__ext_puVar7 + (7 - (int64_t)p1)) >> 3;
      if (__ext_puVar7 < p1) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        return;
      }
    }
    else {
      memmove_s(__ext_puVar7,8,__ext_puVar7 + -1,8);
      *(uint64_t **)(p0 + 0x10) = __ext_puVar7 + 1;
      lVar4 = (int64_t)(__ext_puVar7 + -1) - (int64_t)p1 >> 3;
      if (0 < lVar4) {
        memmove_s(__ext_puVar7 + -lVar4,lVar4 * 8,p1,lVar4 * 8);
      }
      uVar5 = (uint64_t)(p1 <= p1 + 1);
      if (p1 + 1 < p1) {
        return;
      }
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *p1 = uVar1;
      p1 = p1 + 1;
    }
  }
  return;
}
// void __thiscall EndModalState(CWnd * this)
// address 14000b240
void self_37(CWnd * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014000b249. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  EnableWindow(*(void * *)(p0 + 0x40),1);
  return;
}
// void __thiscall BeginModalState(CWnd * this)
// address 14000b260
void self_38(CWnd * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014000b266. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  EnableWindow(*(void * *)(p0 + 0x40),0);
  return;
}
// void __thiscall ~AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK * this)
// address 14000b278
void self_39(AFX_EXCEPTION_LINK * p0) {
  AfxTryCleanup();
  return;
}
// void __thiscall ~PANELPROPERTIES(PANELPROPERTIES * this)
// address 14000b2a0
void self_40(PANELPROPERTIES * p0) {
  void *__ext_pvVar1;
  
  if (*(int64_t *)(p0 + 8) != *(int64_t *)(p0 + 0x10)) {
    *(int64_t *)(p0 + 0x10) = *(int64_t *)(p0 + 8);
  }
  __ext_pvVar1 = *(void **)(p0 + 0x28);
  if (__ext_pvVar1 != *(void **)(p0 + 0x30)) {
    *(void **)(p0 + 0x30) = __ext_pvVar1;
  }
  if (__ext_pvVar1 != (void *)0x0) {
    __ext_operator_delete(__ext_pvVar1);
  }
  *(uint64_t *)(p0 + 0x28) = 0;
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 8));
  }
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint64_t *)(p0 + 0x18) = 0;
  return;
}
// vector<class_CWnd**,class_std::allocator<class_CWnd**>> * __thiscall operator=(vector<CWnd**,std::allocator<CWnd**>> * this, vector<class_CWnd**,class_std::allocator<class_CWnd**>> * param_1)
// address 14000b318
uint8_t * param_1_49(uint8_t * p0, uint8_t * p1) {
  void *__ext__Src;
  void *__ext_pvVar1;
  void *__ext__Dst;
  uint64_t uVar2;
  rsize_t rVar3;
  int64_t lVar4;
  int64_t lVar5;
  uint64_t uVar6;
  bad_alloc local_28 [32];
  
  if (p0 != (uint8_t *)p1) {
    __ext_pvVar1 = *(void **)(p1 + 8);
    lVar4 = 0;
    if (__ext_pvVar1 != (void *)0x0) {
      lVar5 = *(int64_t *)(p1 + 0x10);
      uVar2 = lVar5 - (int64_t)__ext_pvVar1 >> 3;
      if (uVar2 != 0) {
        __ext__Dst = *(void **)(p0 + 8);
        if (__ext__Dst == (void *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext__Dst >> 3;
        }
        if (uVar2 <= uVar6) {
          if (0 < (int64_t)uVar2) {
            memmove_s(__ext__Dst,uVar2 << 3,__ext_pvVar1,uVar2 << 3);
            __ext_pvVar1 = *(void **)(p1 + 8);
            __ext__Dst = *(void **)(p0 + 8);
          }
          if (__ext_pvVar1 != (void *)0x0) {
            lVar4 = *(int64_t *)(p1 + 0x10) - (int64_t)__ext_pvVar1 >> 3;
          }
          *(void **)(p0 + 0x10) = (void *)((int64_t)__ext__Dst + lVar4 * 8);
          return (uint8_t *)p0;
        }
        if (__ext__Dst == (void *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int64_t *)(p0 + 0x18) - (int64_t)__ext__Dst >> 3;
        }
        if (uVar2 <= uVar6) {
          if (__ext__Dst == (void *)0x0) {
            lVar4 = 0;
          }
          else {
            lVar4 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext__Dst >> 3;
          }
          __ext__Src = (void *)((int64_t)__ext_pvVar1 + lVar4 * 8);
          if (0 < lVar4) {
            memmove_s(__ext__Dst,lVar4 << 3,__ext_pvVar1,lVar4 << 3);
            lVar5 = *(int64_t *)(p1 + 0x10);
          }
          __ext_pvVar1 = *(void **)(p0 + 0x10);
          lVar4 = lVar5 - (int64_t)__ext__Src >> 3;
          rVar3 = lVar4 * 8;
          if (lVar4 != 0) {
            memmove_s(__ext_pvVar1,rVar3,__ext__Src,rVar3);
          }
          *(void **)(p0 + 0x10) = (void *)(rVar3 + (int64_t)__ext_pvVar1);
          return (uint8_t *)p0;
        }
        if (__ext__Dst != (void *)0x0) {
          __ext_operator_delete(__ext__Dst);
          __ext_pvVar1 = *(void **)(p1 + 8);
        }
        if (__ext_pvVar1 == (void *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(int64_t *)(p1 + 0x10) - (int64_t)__ext_pvVar1 >> 3;
        }
        *(uint64_t *)(p0 + 8) = 0;
        *(uint64_t *)(p0 + 0x10) = 0;
        *(uint64_t *)(p0 + 0x18) = 0;
        if (uVar2 == 0) {
          return (uint8_t *)p0;
        }
        if (0x1fffffffffffffff < uVar2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          __ext_vector_Xlen();
        }
        if (uVar2 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar2;
          if (0xffffffffffffffff / uVar2 < 8) {
            __ext_bad_alloc_bad_alloc(local_28,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
            _CxxThrowException(local_28,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
          }
        }
        __ext_pvVar1 = __ext_operator_new(uVar6 << 3);
        *(void **)(p0 + 8) = __ext_pvVar1;
        *(void **)(p0 + 0x10) = __ext_pvVar1;
        *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar1 + uVar2 * 8);
        lVar4 = *(int64_t *)(p1 + 0x10) - (int64_t)*(void **)(p1 + 8) >> 3;
        rVar3 = lVar4 * 8;
        if (lVar4 != 0) {
          memmove_s(__ext_pvVar1,rVar3,*(void **)(p1 + 8),rVar3);
        }
        *(void **)(p0 + 0x10) = (void *)(rVar3 + (int64_t)__ext_pvVar1);
        return (uint8_t *)p0;
      }
    }
    if (*(int64_t *)(p0 + 8) != *(int64_t *)(p0 + 0x10)) {
      *(int64_t *)(p0 + 0x10) = *(int64_t *)(p0 + 8);
    }
  }
  return (uint8_t *)p0;
}
// vector<int,class_std::allocator<int>> * __thiscall operator=(vector<int,std::allocator<int>> * this, vector<int,class_std::allocator<int>> * param_1)
// address 14000b560
uint8_t * param_1_50(uint8_t * p0, uint8_t * p1) {
  void *__ext__Src;
  void *__ext_pvVar1;
  void *__ext__Dst;
  uint64_t uVar2;
  rsize_t rVar3;
  int64_t lVar4;
  int64_t lVar5;
  uint64_t uVar6;
  bad_alloc local_28 [32];
  
  if (p0 != (uint8_t *)p1) {
    __ext_pvVar1 = *(void **)(p1 + 8);
    lVar4 = 0;
    if (__ext_pvVar1 != (void *)0x0) {
      lVar5 = *(int64_t *)(p1 + 0x10);
      uVar2 = lVar5 - (int64_t)__ext_pvVar1 >> 2;
      if (uVar2 != 0) {
        __ext__Dst = *(void **)(p0 + 8);
        if (__ext__Dst == (void *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext__Dst >> 2;
        }
        if (uVar2 <= uVar6) {
          if (0 < (int64_t)uVar2) {
            memmove_s(__ext__Dst,uVar2 << 2,__ext_pvVar1,uVar2 << 2);
            __ext_pvVar1 = *(void **)(p1 + 8);
            __ext__Dst = *(void **)(p0 + 8);
          }
          if (__ext_pvVar1 != (void *)0x0) {
            lVar4 = *(int64_t *)(p1 + 0x10) - (int64_t)__ext_pvVar1 >> 2;
          }
          *(void **)(p0 + 0x10) = (void *)((int64_t)__ext__Dst + lVar4 * 4);
          return (uint8_t *)p0;
        }
        if (__ext__Dst == (void *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int64_t *)(p0 + 0x18) - (int64_t)__ext__Dst >> 2;
        }
        if (uVar2 <= uVar6) {
          if (__ext__Dst == (void *)0x0) {
            lVar4 = 0;
          }
          else {
            lVar4 = *(int64_t *)(p0 + 0x10) - (int64_t)__ext__Dst >> 2;
          }
          __ext__Src = (void *)((int64_t)__ext_pvVar1 + lVar4 * 4);
          if (0 < lVar4) {
            memmove_s(__ext__Dst,lVar4 << 2,__ext_pvVar1,lVar4 << 2);
            lVar5 = *(int64_t *)(p1 + 0x10);
          }
          __ext_pvVar1 = *(void **)(p0 + 0x10);
          lVar4 = lVar5 - (int64_t)__ext__Src >> 2;
          rVar3 = lVar4 * 4;
          if (lVar4 != 0) {
            memmove_s(__ext_pvVar1,rVar3,__ext__Src,rVar3);
          }
          *(void **)(p0 + 0x10) = (void *)(rVar3 + (int64_t)__ext_pvVar1);
          return (uint8_t *)p0;
        }
        if (__ext__Dst != (void *)0x0) {
          __ext_operator_delete(__ext__Dst);
          __ext_pvVar1 = *(void **)(p1 + 8);
        }
        if (__ext_pvVar1 == (void *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(int64_t *)(p1 + 0x10) - (int64_t)__ext_pvVar1 >> 2;
        }
        *(uint64_t *)(p0 + 8) = 0;
        *(uint64_t *)(p0 + 0x10) = 0;
        *(uint64_t *)(p0 + 0x18) = 0;
        if (uVar2 == 0) {
          return (uint8_t *)p0;
        }
        if (0x3fffffffffffffff < uVar2) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
          __ext_vector_Xlen();
        }
        if (uVar2 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar2;
          if (0xffffffffffffffff / uVar2 < 4) {
            __ext_bad_alloc_bad_alloc(local_28,(char *)0x0);
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
            _CxxThrowException(local_28,(ThrowInfo *)__mk_addr_of(__ext__TI2_AVbad_alloc_std__));
          }
        }
        __ext_pvVar1 = __ext_operator_new(uVar6 << 2);
        *(void **)(p0 + 8) = __ext_pvVar1;
        *(void **)(p0 + 0x10) = __ext_pvVar1;
        *(void **)(p0 + 0x18) = (void *)((int64_t)__ext_pvVar1 + uVar2 * 4);
        lVar4 = *(int64_t *)(p1 + 0x10) - (int64_t)*(void **)(p1 + 8) >> 2;
        rVar3 = lVar4 * 4;
        if (lVar4 != 0) {
          memmove_s(__ext_pvVar1,rVar3,*(void **)(p1 + 8),rVar3);
        }
        *(void **)(p0 + 0x10) = (void *)(rVar3 + (int64_t)__ext_pvVar1);
        return (uint8_t *)p0;
      }
    }
    if (*(int64_t *)(p0 + 8) != *(int64_t *)(p0 + 0x10)) {
      *(int64_t *)(p0 + 0x10) = *(int64_t *)(p0 + 8);
    }
  }
  return (uint8_t *)p0;
}
// void __cdecl operator_delete(void * param_1)
// address 14000b7a8
void param_1_51(void * p0) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014000b7a8. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  ::operator_delete(p0);
  return;
}
// STUBBED: CObject * __cdecl CreateObject(void)
// address 14000b7c0
CObject * CBitmapObj_CreateObject(...) { return {}; }
// CRuntimeClass * __cdecl _GetBaseClass(void)
// address 14000b800
CRuntimeClass * CColors_GetBaseClass(void) {
  return (CRuntimeClass *)__ext_classCObject_exref;
}
// CRuntimeClass * __cdecl GetRuntimeClass(void)
// address 14000b810
CRuntimeClass * CBitmapObj_GetRuntimeClass(void) {
  return (CRuntimeClass *)__mk_addr_of(__ext_classCBitmapObj);
}
// undefined __thiscall CBitmapObj(CBitmapObj * this)
// address 14000b820
CBitmapObj * self_41(CBitmapObj * p0) {
  uint64_t uVar1;
  uint64_t uVar2;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  uVar2 = __ext_DAT_1400af608;
  uVar1 = __ext_ImageFormatPNG;
  *(uint32_t *)(p0 + 0x18) = 4;
  *(uint64_t *)(p0 + 0x1c) = uVar1;
  *(uint64_t *)(p0 + 0x24) = uVar2;
  __ext_CObList_CObList((CObList *)(p0 + 0x9c0),10);
  *(uint64_t *)(p0 + 0x30) = 0;
  *(uint64_t *)(p0 + 0x38) = 0;
  *(uint64_t *)(p0 + 0x40) = 0;
  *(uint64_t *)(p0 + 8) = 0;
  *(uint64_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x2c) = 0;
  *(uint64_t *)(p0 + 0x48) = 0;
  *(uint32_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  __ext_memset(p0 + 0x60,0,0x960);
  return p0;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(CBitmapObj * this, uint param_1)
// address 14000b8c0
void * param_1_52(...) { return {}; }
// void __thiscall ~CBitmapObj(CBitmapObj * this)
// address 14000b900
void self_42(CBitmapObj * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_InformDependants(p0,0);
  if (*(int64_t *)(p0 + 0x38) != 0) {
    __ext_Free(p0);
  }
  if (*(IMG **)(p0 + 8) != (IMG *)0x0) {
    __ext_FreeImg(*(IMG **)(p0 + 8));
  }
  if (*(HGLOBAL *)(p0 + 0x48) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)(p0 + 0x48));
    *(uint64_t *)(p0 + 0x48) = 0;
  }
  if (*(HGLOBAL *)(p0 + 0x58) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)(p0 + 0x58));
    *(uint64_t *)(p0 + 0x58) = 0;
  }
  FreePropVariantArray(100,(PROPVARIANT *)(p0 + 0x60));
  __ext_CObList_CObList((CObList *)(p0 + 0x9c0));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall AddDependant(CBitmapObj * this, CBitmapObj * param_1)
// address 14000b9bc
void param_1_53(CBitmapObj * p0, CBitmapObj * p1) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_CObList_Find((CObList *)(p0 + 0x9c0),(CObject *)__mk_addr_of(__ext_theUndo),(uint8_t *)0x0);
  if (__ext_p_Var1 == (uint8_t *)0x0) {
    __ext_CObList_AddTail((CObList *)(p0 + 0x9c0),(CObject *)__mk_addr_of(__ext_theUndo));
  }
  return;
}
// void __thiscall InformDependants(CBitmapObj * this, uint param_1)
// address 14000ba0c
void param_1_54(CBitmapObj * p0, uint32_t p1) {
  uint64_t *__ext_puVar1;
  int64_t lVar2;
  code_t *__ext_pcVar3;
  int iVar4;
  uint8_t *__ext_p_Var5;
  uint64_t *__ext_puVar6;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 0x9c8);
  while( true ) {
    __ext_puVar6 = __ext_puVar1;
    if (__ext_puVar6 == (uint64_t *)0x0) {
      return;
    }
    iVar4 = __ext_AfxIsValidAddress(__ext_puVar6,0x18,1);
    if (iVar4 == 0) break;
    __ext_puVar1 = (uint64_t *)*__ext_puVar6;
    if (p1 == 0) {
      lVar2 = __ext_puVar6[2];
      __ext_p_Var5 = __ext_CObList_Find((CObList *)(lVar2 + 0x9c0),(CObject *)p0,(uint8_t *)0x0);
      if (__ext_p_Var5 != (uint8_t *)0x0) {
        __ext_CObList_RemoveAt((CObList *)(lVar2 + 0x9c0),__ext_p_Var5);
      }
    }
  }
  AfxThrowInvalidArgException();
  __ext_pcVar3 = (code_t *)__ext_swi(3);
  (*__ext_pcVar3)();
  return;
}
// void __thiscall Free(CBitmapObj * this)
// address 14000babc
void self_43(CBitmapObj * p0) {
  if (*(HGLOBAL *)(p0 + 0x38) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)(p0 + 0x38));
    *(uint64_t *)(p0 + 0x38) = 0;
    *(uint32_t *)(p0 + 0x44) = 0;
  }
  return;
}
// void __cdecl PBGetDefDims(int * param_1, int * param_2)
// address 14000baf0
void param_2_27(int * p0, int * p1) {
  int iVar1;
  uint32_t uVar2;
  
  iVar1 = GetSystemMetrics(0);
  *p0 = (int)((float)iVar1 * __ext____real_3f19999a);
  iVar1 = GetSystemMetrics(1);
  *p1 = (int)((float)iVar1 * __ext____real_3f19999a);
  uVar2 = GetSystemMetrics(0x49);
  if ((uVar2 & 2) != 0) {
    *p0 = 0x140;
    *p1 = 0xf0;
  }
  return;
}
// STUBBED: int __thiscall MakeEmpty(CBitmapObj * this)
// address 14000bb7c
int self_44(...) { return {}; }
// int __thiscall CreateImg(CBitmapObj * this)
// address 14000bc14
int self_45(CBitmapObj * p0) {
  uint32_t uVar1;
  int iVar2;
  uint32_t *__ext_puVar3;
  IMG *__ext_pIVar4;
  uint8_t *__ext_h;
  HGDIOBJ __ext_pvVar5;
  CPalette *__ext_pCVar6;
  HPALETTE __ext_pHVar7;
  int64_t lVar8;
  AFX_MODULE_STATE *__ext_pAVar9;
  uint32_t uVar10;
  int iVar11;
  uint32_t uVar12;
  int __ext_in_stack_ffffffffffffffc8;
  uint64_t local_28;
  uint64_t __ext_uStack_20;
  uint64_t local_18;
  
  uVar10 = 0;
  uVar12 = 0;
  if (*(HGLOBAL *)(p0 + 0x38) == (HGLOBAL)0x0) {
    __ext_puVar3 = (uint32_t *)0x0;
  }
  else {
    __ext_puVar3 = GlobalLock(*(HGLOBAL *)(p0 + 0x38));
  }
  if (__ext_puVar3 != (uint32_t *)0x0) {
    if (*__ext_puVar3 < 0x28) {
LAB_14000bc7e:
      uVar1 = (uint32_t)(uint16_t)__ext_puVar3[1];
    }
    else {
      *(uint32_t *)(p0 + 0x2c) = (uint32_t)(__ext_puVar3[4] != 0);
      uVar10 = __ext_puVar3[6];
      uVar12 = __ext_puVar3[7];
      if (*__ext_puVar3 < 0x28) goto LAB_14000bc7e;
      uVar1 = __ext_puVar3[1];
    }
    *(uint32_t *)(p0 + 0x10) = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
    if (*__ext_puVar3 < 0x28) {
      uVar1 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar3 + 6);
    }
    else {
      uVar1 = __ext_puVar3[2];
    }
    *(uint32_t *)(p0 + 0x14) = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  }
  iVar11 = 0;
  if (__ext_puVar3 == (uint32_t *)0x0) {
    iVar11 = *(int *)(p0 + 0x14);
    iVar2 = *(int *)(p0 + 0x10);
  }
  else {
    iVar2 = 0;
  }
  __ext_pIVar4 = ::CreateImg(iVar2,iVar11,(uint32_t)(*(int *)(p0 + 0x18) == 0),
                       (uint32_t)(*(int *)(p0 + 0x18) == 0),uVar10,uVar12,__ext_in_stack_ffffffffffffffc8);
  *(IMG **)(p0 + 8) = __ext_pIVar4;
  if (__ext_pIVar4 != (IMG *)0x0) {
    if ((*(int64_t *)(__ext_pIVar4 + 0x18) == 0) ||
       ((__ext_puVar3 == (uint32_t *)0x0 && (*(int64_t *)(__ext_pIVar4 + 0x28) == 0)))) {
      __ext_operator_delete(__ext_pIVar4);
      __ext_pIVar4 = (IMG *)0x0;
      *(uint64_t *)(p0 + 8) = 0;
    }
    if (__ext_pIVar4 != (IMG *)0x0) {
      if (__ext_g_pColors != (CColors *)0x0) {
        __ext_CColors_ResetColors(__ext_g_pColors,*(int *)(__ext_pIVar4 + 100) * *(int *)(__ext_pIVar4 + 0x60),false);
        __ext_pIVar4 = *(IMG **)(p0 + 8);
      }
      *(uint32_t *)(__ext_pIVar4 + 0x58) = *(uint32_t *)(p0 + 0x10);
      *(uint32_t *)(*(int64_t *)(p0 + 8) + 0x5c) = *(uint32_t *)(p0 + 0x14);
      *(CBitmapObj **)(*(int64_t *)(p0 + 8) + 8) = p0;
      *(uint32_t *)(*(int64_t *)(p0 + 8) + 0x10) = *(uint32_t *)(p0 + 0x34);
      if (__ext_puVar3 != (uint32_t *)0x0) {
        __ext_h = __ext_DIBToDS((char *)__ext_puVar3,*(uint32_t *)(p0 + 0x40),
                    *(uint8_t **)(*(int64_t *)(p0 + 8) + 0x18));
        if (__ext_h == (uint8_t *)0x0) {
          __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
          goto LAB_14000bfba;
        }
        *(uint8_t **)(*(int64_t *)(p0 + 8) + 0x28) = __ext_h;
        __ext_pvVar5 = SelectObject(*(void * *)(*(int64_t *)(p0 + 8) + 0x18),__ext_h);
        *(HGDIOBJ *)(*(int64_t *)(p0 + 8) + 0x30) = __ext_pvVar5;
      }
      if (__ext_DAT_1400deb94 != 0) {
        __ext_pCVar6 = __ext_PaletteFromDS(*(uint8_t **)(*(int64_t *)(p0 + 8) + 0x18));
        *(CPalette **)(*(int64_t *)(p0 + 8) + 0x48) = __ext_pCVar6;
      }
      __ext_DAT_1400debe0 = 0;
      lVar8 = *(int64_t *)(*(int64_t *)(p0 + 8) + 0x48);
      if (lVar8 != 0) {
        if (__ext_DAT_1400deb94 == 0) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar8,1);
          *(uint64_t *)(*(int64_t *)(p0 + 8) + 0x48) = 0;
          *(uint64_t *)(*(int64_t *)(p0 + 8) + 0x50) = 0;
        }
        else {
          __ext_pHVar7 = SelectPalette(*(void * *)(*(int64_t *)(p0 + 8) + 0x18),*(HPALETTE *)(lVar8 + 8),0
                                );
          *(HPALETTE *)(*(int64_t *)(p0 + 8) + 0x50) = __ext_pHVar7;
          RealizePalette(*(void * *)(*(int64_t *)(p0 + 8) + 0x18));
          __ext_DAT_1400debe0 = *(uint64_t *)(*(int64_t *)(p0 + 8) + 0x48);
        }
      }
      iVar11 = 0x18;
      if (__ext_g_pColors != (CColors *)0x0) {
        lVar8 = *(int64_t *)(p0 + 8);
        if (lVar8 == 0) {
          iVar2 = 0x18;
        }
        else {
          iVar2 = *(int *)(lVar8 + 100) * *(int *)(lVar8 + 0x60);
        }
        if (*(int *)(__ext_g_pColors + 0x1c) == 0) {
          if (iVar2 != 1) goto LAB_14000be94;
        }
        else if (iVar2 == 1) goto LAB_14000be94;
        *(uint32_t *)(__ext_g_pColors + 0x1c) = (uint32_t)(iVar2 == 1);
      }
LAB_14000be94:
      if (__ext_puVar3 != (uint32_t *)0x0) {
        GlobalUnlock(*(HGLOBAL *)(p0 + 0x38));
      }
      lVar8 = *(int64_t *)(p0 + 8);
      if (lVar8 == 0) {
        iVar2 = 0x18;
      }
      else {
        iVar2 = *(int *)(lVar8 + 100) * *(int *)(lVar8 + 0x60);
      }
      if (iVar2 == 1) {
        __ext_SetIntProp(p0,0x15c,1,true);
        lVar8 = *(int64_t *)(p0 + 8);
      }
      if (lVar8 != 0) {
        iVar11 = *(int *)(lVar8 + 100) * *(int *)(lVar8 + 0x60);
      }
      local_18 = 0;
      local_28 = 0x13;
      __ext_uStack_20 = (uint64_t)(iVar11 == 1);
      __ext_pAVar9 = AfxGetModuleState();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(*(int64_t *)(__ext_pAVar9 + 8) + 0x170),0x54c5,__mk_addr_of(__ext_UI_PKEY_ColorMode),
                 &local_28);
      __ext_pAVar9 = AfxGetModuleState();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(*(int64_t *)(__ext_pAVar9 + 8) + 0x170),0x54c6,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
      __ext_pAVar9 = AfxGetModuleState();
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(uint64_t *)(*(int64_t *)(__ext_pAVar9 + 8) + 0x170),0x54c7,4,__mk_addr_of(__ext_UI_PKEY_LargeImage));
      return 1;
    }
  }
  __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
  if (__ext_puVar3 == (uint32_t *)0x0) {
    return 0;
  }
LAB_14000bfba:
  GlobalUnlock(*(HGLOBAL *)(p0 + 0x38));
  return 0;
}
// int __thiscall WriteResource(CBitmapObj * this, CFile * param_1, _PBResType param_2)
// address 14000bff0
int param_2_28(CBitmapObj * p0, CFile * p1, uint8_t p2) {
  HGLOBAL __ext_hMem;
  uint16_t uVar1;
  int iVar2;
  uint32_t *__ext_puVar3;
  int64_t lVar4;
  uint8_t *__ext_puVar5;
  uint32_t uVar6;
  uint32_t *__ext_puVar7;
  uint64_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  uint8_t __ext_auStack_4e8 [32];
  uint32_t local_4c8;
  int local_4c4;
  int local_4c0;
  uint32_t *local_4b8;
  uint16_t local_4b0;
  int local_4ae;
  uint32_t local_4aa;
  int local_4a6;
  uint32_t local_498;
  uint32_t local_494;
  uint32_t local_490;
  uint16_t local_48c;
  uint16_t local_48a;
  int local_488;
  uint64_t local_484;
  uint64_t local_47c;
  int local_474;
  uint8_t __ext_auStack_470 [1032];
  uint64_t local_68;
  uint64_t __ext_uStack_60;
  uint64_t local_58;
  uint64_t __ext_uStack_50;
  uint64_t local_48;
  
  local_48 = __ext___security_cookie ^ (uint64_t)__ext_auStack_4e8;
  if (((p2 & 0xfffffffc) != 0) || (local_4c4 = 1, p2 == 1)) {
    local_4c4 = 0;
  }
  __ext_hMem = *(HGLOBAL *)(p0 + 0x38);
  if ((*(int64_t *)(p0 + 8) != 0) && (__ext_hMem == (HGLOBAL)0x0)) {
    __ext_SaveResource(p0,0);
    __ext_hMem = *(HGLOBAL *)(p0 + 0x38);
  }
  if (__ext_hMem == (HGLOBAL)0x0) {
    iVar2 = 0;
  }
  else {
    __ext_puVar3 = GlobalLock(__ext_hMem);
    uVar11 = *(uint32_t *)(p0 + 0x44);
    uVar8 = 0;
    local_4c0 = 0;
    __ext_puVar7 = __ext_puVar3;
    local_4c8 = uVar11;
    local_4b8 = __ext_puVar3;
    uVar1 = __ext_PaletteSize((char *)__ext_puVar3);
    uVar10 = (uint32_t)uVar1 + *__ext_puVar7;
    uVar9 = uVar10;
    if (p2 == 3) {
      iVar2 = (int)uVar8;
      uVar6 = iVar2 + 0x28;
      if (*__ext_puVar7 < uVar6) {
        local_494 = (uint32_t)(uint16_t)__ext_puVar7[1];
        local_490 = (uint32_t)*(uint16_t *)((int64_t)__ext_puVar7 + 6);
        local_48c = (uint16_t)__ext_puVar7[2];
        local_48a = *(uint16_t *)((int64_t)__ext_puVar7 + 10);
        local_498 = uVar6;
        local_488 = iVar2;
        local_484 = uVar8;
        local_47c = uVar8;
        local_474 = iVar2;
        uVar1 = __ext_DIBNumColors((char *)__ext_puVar7,1);
        lVar4 = (uint64_t)uVar1 - 1;
        if (-1 < lVar4) {
          __ext_puVar5 = (uint8_t *)(lVar4 * 3 + 0xd + (int64_t)__ext_puVar7);
          do {
            __ext_auStack_470[lVar4 * 4] = __ext_puVar5[-1];
            __ext_auStack_470[lVar4 * 4 + 1] = *__ext_puVar5;
            __ext_auStack_470[lVar4 * 4 + 2] = __ext_puVar5[1];
            __ext_auStack_470[lVar4 * 4 + 3] = (char)uVar8;
            lVar4 = lVar4 + -1;
            __ext_puVar5 = __ext_puVar5 + -3;
          } while (-1 < lVar4);
          uVar6 = local_498;
        }
        local_4b8 = &local_498;
        uVar1 = __ext_PaletteSize((char *)&local_498);
        uVar9 = uVar1 + uVar6;
      }
      iVar2 = local_4c4;
      uVar11 = uVar11 + (uVar9 - uVar10);
      local_4c8 = uVar11;
      if (local_4c4 != 0) {
        local_4c0 = 0xe;
        local_4c8 = uVar11 + 0x2d & 0xffffffe0;
      }
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_4c8,4);
      __ext_puVar7 = local_4b8;
    }
    else {
      iVar2 = local_4c4;
    }
    if (iVar2 != 0) {
      local_4aa = 0;
      local_4b0 = 0x4d42;
      local_4ae = uVar11 + 0xe;
      uVar1 = __ext_PaletteSize((char *)__ext_puVar7);
      local_4a6 = *__ext_puVar7 + uVar1 + 0xe;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_4b0,0xe);
    }
    iVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,(iVar2 - local_4c0) + local_4c8);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,iVar2,0);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_4b8,uVar9);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p1,(uint64_t)uVar10 + (int64_t)__ext_puVar3,uVar11 - uVar9);
    local_4c8 = local_4c8 - local_4c0;
    if (uVar11 < local_4c8) {
      local_68 = 0;
      __ext_uStack_60 = 0;
      local_58 = 0;
      __ext_uStack_50 = 0;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_68,local_4c8 - uVar11);
    }
    *(uint32_t *)(p0 + 0x34) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    GlobalUnlock(*(HGLOBAL *)(p0 + 0x38));
    iVar2 = 1;
  }
  return iVar2;
}
// STUBBED: int __thiscall Import(CBitmapObj * this, ushort * param_1, int * param_2)
// address 14000c338
int param_2_29(...) { return {}; }
// STUBBED: int __thiscall ReadResource(CBitmapObj * this, CFile * param_1, _PBResType param_2)
// address 14000c4c8
int param_2_30(...) { return {}; }
// int __thiscall ReadResource(CBitmapObj * this, void * param_1)
// address 14000c730
int param_1_55(CBitmapObj * p0, void * p1) {
  uint32_t uVar1;
  int iVar2;
  uint32_t *__ext_puVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  
  iVar5 = 0;
  __ext_puVar3 = GlobalLock(p1);
  if (__ext_puVar3 != (uint32_t *)0x0) {
    uVar1 = *__ext_puVar3;
    if (((uVar1 == 0x28) || (uVar1 == 0x6c)) || (uVar1 == 0x7c)) {
      uVar4 = uVar1 + __ext_puVar3[8] * 4;
      if ((__ext_puVar3[8] == 0) && (*(uint16_t *)((int64_t)__ext_puVar3 + 0xe) < 9)) {
        uVar4 = uVar4 + (1 << ((uint8_t)*(uint16_t *)((int64_t)__ext_puVar3 + 0xe) & 0x1f)) * 4;
      }
      if (uVar1 <= uVar4) {
        uVar1 = __ext_puVar3[5];
        if (uVar1 == 0) {
          uVar1 = (int)__ext_puVar3[2] >> 0x1f;
          iVar2 = ((uint32_t)*(uint16_t *)((int64_t)__ext_puVar3 + 0xe) * __ext_puVar3[1] + 0x1f & 0xffffffe0) *
                  ((__ext_puVar3[2] ^ uVar1) - uVar1);
          uVar1 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
        }
        else {
          uVar1 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
          __ext_puVar3[5] = uVar1;
        }
        uVar6 = uVar1 + uVar4;
        if (((0 < (int)uVar6) && (uVar4 < uVar6)) && (uVar1 < uVar6)) {
          if (*(int64_t *)(p0 + 0x38) != 0) {
            __ext_Free(p0);
          }
          *(void **)(p0 + 0x38) = p1;
          iVar5 = 1;
          *(uint32_t *)(p0 + 0x40) = uVar4;
          *(uint32_t *)(p0 + 0x44) = uVar6;
        }
      }
    }
    GlobalUnlock(p1);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  __ext_DAT_1400df0b8 = 0x804;
  __ext_DAT_1400df090 = 0x3f4;
  return 0;
}
// void __thiscall ReLoadImage(CBitmapObj * this, CPBDoc * param_1)
// address 14000c85c
void param_1_56(CBitmapObj * p0, CPBDoc * p1) {
  IMG *__ext_pIVar1;
  int64_t lVar2;
  int iVar3;
  CView *__ext_pCVar4;
  uint8_t bVar5;
  uint64_t local_res8;
  
  __ext_FreeImg(*(IMG **)(p0 + 8));
  CleanupImgUndo();
  CleanupImgRubber();
  *(uint64_t *)(p0 + 8) = 0;
  iVar3 = __ext_CreateImg(p0);
  if (iVar3 != 0) {
    local_res8 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1);
    __ext_pCVar4 = (CView *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_res8);
    if (__ext_pCVar4 != (CView *)0x0) {
      __ext_pIVar1 = *(IMG **)(p0 + 8);
      bVar5 = __ext_pIVar1 != __ext_pImgCur;
      lVar2 = *(int64_t *)(__ext_pCVar4 + 0x90);
      *(uint64_t *)(lVar2 + 0xa0) = *(uint64_t *)__ext_pIVar1;
      *(int64_t *)__ext_pIVar1 = lVar2;
      *(IMG **)(lVar2 + 0x90) = __ext_pIVar1;
      if (bVar5) {
        __ext_pImgCur = __ext_pIVar1;
        __ext_SetupRubber(__ext_pIVar1);
      }
      __ext_CDocument_UpdateAllViews((CDocument *)p1,__ext_pCVar4,0,(CObject *)0x0);
      __ext_InvalImgRect(*(IMG **)(p0 + 8),(CRect *)0x0);
    }
  }
  return;
}
// void __cdecl SwapBitmaps(HDC__ * param_1, int param_2, int param_3, int param_4, int param_5, HDC__ * param_6, int param_7, int param_8, CPalette * param_9)
// address 14000c940
void param_9(uint8_t * p0, int p1, int p2, int p3, int p4, uint8_t * p5, int p6, int p7, CPalette * p8) {
  int iVar1;
  int iVar2;
  int __ext_cy;
  void * __ext_pHVar3;
  void * __ext_pHVar4;
  CGdiObject *__ext_pCVar5;
  uint8_t **local_90;
  void *local_88;
  CDC local_80 [8];
  void * local_78;
  CDC local_60 [8];
  uint8_t *local_58;
  CDC local_40 [8];
  void * local_38;
  
  __ext_CDC_CDC(local_60);
  __ext_CDC_CDC(local_80);
  __ext_CDC_CDC(local_40);
  __ext_CDC_Attach(local_80,p0);
  __ext_CDC_Attach(local_40,p5);
  __ext_pHVar3 = CreateCompatibleDC(local_78);
  iVar2 = __ext_CDC_Attach(local_60,__ext_pHVar3);
  __ext_cy = (int)(0x10000 / (int64_t)p3);
  if (__ext_cy < 1) {
    __ext_cy = 1;
  }
  if (p4 < __ext_cy) {
    __ext_cy = p4;
  }
  local_88 = (void *)0x0;
  local_90 = __ext_CBitmap_vftable;
  if (iVar2 != 0) {
    __ext_pHVar4 = CreateCompatibleBitmap(local_78,p3,__ext_cy);
    iVar2 = __ext_CGdiObject_Attach((CGdiObject *)&local_90,__ext_pHVar4);
    if (iVar2 != 0) {
      __ext_pCVar5 = __ext_CDC_SelectGdiObject(local_58,local_88);
      if (__ext_pCVar5 != (CGdiObject *)0x0) {
        if (p8 != (CPalette *)0x0) {
          __ext_CDC_SelectPalette(local_60,p8,1);
          RealizePalette(local_58);
        }
        iVar2 = 0;
        if (0 < p4) {
          do {
            iVar1 = p4 - iVar2;
            if (__ext_cy < p4 - iVar2) {
              iVar1 = __ext_cy;
            }
            __ext_cy = iVar1;
            BitBlt(local_58,0,0,p3,__ext_cy,local_78,p1,iVar2 + p2,0xcc0020);
            BitBlt(local_78,p1,iVar2 + p2,p3,__ext_cy,local_38,0,iVar2,0xcc0020);
            BitBlt(local_38,0,iVar2,p3,__ext_cy,local_58,0,0,0xcc0020);
            iVar2 = iVar2 + __ext_cy;
          } while (iVar2 < p4);
        }
        __ext_CDC_Detach(local_80);
        __ext_CDC_Detach(local_40);
        __ext_CDC_DeleteDC(local_60);
        goto LAB_14000cbc1;
      }
    }
  }
  __ext_CDC_Detach(local_80);
  __ext_CDC_Detach(local_40);
LAB_14000cbc1:
  local_90 = __ext_CBitmap_vftable;
  __ext_CGdiObject_CGdiObject((CGdiObject *)&local_90);
  __ext_CDC_CDC(local_40);
  __ext_CDC_CDC(local_80);
  __ext_CDC_CDC(local_60);
  return;
}
// STUBBED: void __thiscall UndoAction(CBitmapObj * this, CBmObjSequence * param_1, uint param_2)
// address 14000cc30
void param_2_31(...) { }
// STUBBED: int __thiscall FinishUndo(CBitmapObj * this, CRect * param_1)
// address 14000ced8
int param_1_57(...) { return {}; }
// STUBBED: int __thiscall SetIntProp(CBitmapObj * this, uint param_1, int param_2, bool param_3)
// address 14000d26c
int param_3_22(...) { return {}; }
// STUBBED: int __thiscall SetSizeProp(CBitmapObj * this, uint param_1, CSize * param_2)
// address 14000d884
int param_2_32(...) { return {}; }
// int __thiscall SaveResource(CBitmapObj * this, int param_1)
// address 14000da6c
int param_1_58(CBitmapObj * p0, int p1) {
  uint8_t *__ext_pHVar1;
  int iVar2;
  void *__ext_pvVar3;
  uint16_t uVar4;
  IMG *__ext_pIVar5;
  uint32_t uVar6;
  uint32_t local_res8 [2];
  uint8_t *__ext_in_stack_ffffffffffffffb8;
  
  __ext_pIVar5 = *(IMG **)(p0 + 8);
  if (__ext_pIVar5 != (IMG *)0x0) {
    if (p1 != 0) {
      if (((*(int64_t *)(p0 + 0x38) != 0) && (*(int *)(__ext_pIVar5 + 0x10) == 0)) &&
         (*(int *)(p0 + 0x34) == 0)) {
        return 1;
      }
      *(uint32_t *)(p0 + 0x34) = *(uint32_t *)(p0 + 0x34) | *(uint32_t *)(__ext_pIVar5 + 0x10);
      if (__ext_pIVar5 == __ext_DAT_1400dd970) {
        __ext_InvalImgRect(__ext_DAT_1400dd970,(CRect *)0x0);
        __ext_DAT_1400dd970 = (IMG *)0x0;
        __ext_pIVar5 = *(IMG **)(p0 + 8);
      }
      if (__ext_pIVar5 == __ext_pRubberImg) {
        __ext_pRubberImg = (IMG *)0x0;
      }
      HideBrush();
      __ext_pIVar5 = *(IMG **)(p0 + 8);
    }
    uVar6 = 0;
    if (*(int *)(p0 + 0x2c) != 0) {
      if (*(int *)(p0 + 0x18) == 1) {
        uVar6 = 2;
      }
      else if (*(int *)(p0 + 0x18) == 2) {
        uVar6 = 1;
      }
    }
    iVar2 = *(int *)(p0 + 0x18);
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    else if (iVar2 == 1) {
      uVar4 = 4;
    }
    else if (iVar2 == 2) {
      uVar4 = 8;
    }
    else if (iVar2 == 4) {
      iVar2 = __ext_memcmp(p0 + 0x1c,__mk_addr_of(__ext_ImageFormatGIF),0x10);
      uVar4 = (-(uint16_t)(iVar2 != 0) & 0x10) + 8;
    }
    else {
      uVar4 = 0x18;
    }
    __ext_pHVar1 = *(uint8_t **)(__ext_pIVar5 + 0x28);
    SelectObject(*(void * *)(__ext_pIVar5 + 0x18),*(HGDIOBJ *)(__ext_pIVar5 + 0x30));
    __ext_pvVar3 = __ext_DibFromBitmap(__ext_pHVar1,uVar6,uVar4,__ext_DAT_1400debe0,__ext_in_stack_ffffffffffffffb8,local_res8,
                           *(long *)(*(int64_t *)(p0 + 8) + 0x68),
                           *(long *)(*(int64_t *)(p0 + 8) + 0x6c));
    SelectObject(*(void * *)(*(int64_t *)(p0 + 8) + 0x18),
                 *(HGDIOBJ *)(*(int64_t *)(p0 + 8) + 0x28));
    if (__ext_pvVar3 == (void *)0x0) {
      __ext__DAT_1400deb64 = __ext__DAT_1400deb64 | 0x19;
      return 0;
    }
    if (*(int64_t *)(p0 + 0x38) != 0) {
      __ext_Free(p0);
    }
    *(uint32_t *)(p0 + 0x44) = local_res8[0];
    *(uint32_t *)(p0 + 0x40) = 0;
    *(void **)(p0 + 0x38) = __ext_pvVar3;
    if (p1 != 0) {
      *(uint32_t *)(*(int64_t *)(p0 + 8) + 0x10) = 0;
    }
  }
  return 1;
}
// void __thiscall ~CWaitCursor(CWaitCursor * this)
// address 14000dc30
void self_46(CWaitCursor * p0) {
  AFX_MODULE_STATE *__ext_pAVar1;
  AFX_EXCEPTION_LINK local_18 [24];
  
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_pAVar1 = AfxGetModuleState();
  __ext_CCmdTarget_EndWaitCursor(*(CCmdTarget **)(__ext_pAVar1 + 8));
  AfxTryCleanup();
  return;
}
// void __thiscall ~CFileException(CFileException * this)
// address 14000dc88
void self_47(CFileException * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~CException(CException * this)
// address 14000dcc4
void self_48(CException * p0) {
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CFileException * this, uint param_1)
// address 14000dce0
void * param_1_59(CFileException * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall CFileException(CFileException * this, int param_1, long param_2, ushort * param_3)
// address 14000dd3c
CFileException * param_3_23(CFileException * p0, int p1, long p2, uint16_t * p3) {
  __ext_CException_CException((CException *)p0);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CString_CString((CString *)(p0 + 0x18));
  *(uint32_t *)(p0 + 0x10) = 0;
  *(uint32_t *)(p0 + 0x14) = 0xffffffff;
  __ext_CString_operator=((CString *)(p0 + 0x18),(uint16_t *)0x0);
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CBitmap * this, uint param_1)
// address 14000ddb0
void * param_1_60(CBitmap * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CGdiObject * this, uint param_1)
// address 14000de00
void * param_1_61(CGdiObject * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CPickColorTool * this, uint param_1)
// address 14000de40
void * param_1_62(CPickColorTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CGdiObject(CGdiObject * this)
// address 14000de74
void self_49(CGdiObject * p0) {
  AFX_EXCEPTION_LINK local_18 [16];
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
  __ext_CGdiObject_DeleteObject(p0);
  AfxTryCleanup();
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}
// void __thiscall ~CBitmap(CBitmap * this)
// address 14000dee4
void self_50(CBitmap * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CGdiObject_CGdiObject((CGdiObject *)p0);
  return;
}
// long __cdecl Create(CBmpStream * * param_1)
// address 14000defc
long param_1_63(CBmpStream ** p0) {
  uint32_t uVar1;
  CBmpStream *__ext_pCVar2;
  AFX_EXCEPTION_LINK local_18 [16];
  
  if (p0 == (CBmpStream **)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK(local_18);
    __ext_pCVar2 = __ext_operator_new(0x38);
    if (__ext_pCVar2 != (CBmpStream *)0x0) {
      *(uint8_t ***)__ext_pCVar2 = __ext__vftable_;
      *(uint32_t *)(__ext_pCVar2 + 8) = 1;
      *(uint64_t *)(__ext_pCVar2 + 0x10) = 0;
      *(uint64_t *)(__ext_pCVar2 + 0x18) = 0;
      *(uint64_t *)(__ext_pCVar2 + 0x20) = 0;
    }
    *p0 = __ext_pCVar2;
    AfxTryCleanup();
    uVar1 = ~-(uint32_t)(*p0 != (CBmpStream *)0x0) & 0x8007000e;
  }
  return uVar1;
}
// long __thiscall ReAllocBuffer(CBmpStream * this, __uint64 param_1)
// address 14000dfa4
long param_1_64(CBmpStream * p0, uint64_t p1) {
  uint32_t __ext_DVar1;
  HGLOBAL __ext_pvVar2;
  uint32_t uVar3;
  
  if (*(HGLOBAL *)(p0 + 0x10) == (HGLOBAL)0x0) {
    __ext_pvVar2 = GlobalAlloc(2,p1);
  }
  else {
    __ext_pvVar2 = GlobalReAlloc(*(HGLOBAL *)(p0 + 0x10),p1,0);
  }
  if (__ext_pvVar2 == (HGLOBAL)0x0) {
    __ext_DVar1 = GetLastError();
    uVar3 = __ext_DVar1 & 0xffff | 0x80070000;
    if ((int)__ext_DVar1 < 1) {
      uVar3 = __ext_DVar1;
    }
    if (-1 < (int)uVar3) {
      uVar3 = 0x80004005;
    }
  }
  else {
    *(HGLOBAL *)(p0 + 0x10) = __ext_pvVar2;
    uVar3 = 0;
    *(uint64_t *)(p0 + 0x18) = p1;
  }
  return uVar3;
}
// STUBBED: long __thiscall QueryInterface(CBmpStream * this, _GUID * param_1, void * * param_2)
// address 14000e030
long param_2_33(...) { return {}; }
// ulong __thiscall AddRef(CEventCallback * this)
// address 14000e0b0
uint32_t self_51(CEventCallback * p0) {
  CEventCallback *__ext_pCVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pCVar1 = p0 + 8;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + 1;
  __ext_UNLOCK();
  return iVar2 + 1;
}
// ulong __thiscall Release(CBmpStream * this)
// address 14000e0d0
uint32_t self_52(CBmpStream * p0) {
  CBmpStream *__ext_pCVar1;
  int iVar2;
  
  __ext_LOCK();
  __ext_pCVar1 = p0 + 8;
  iVar2 = *(int *)__ext_pCVar1;
  *(int *)__ext_pCVar1 = *(int *)__ext_pCVar1 + -1;
  __ext_UNLOCK();
  if ((iVar2 - 1U == 0) && (p0 != (CBmpStream *)0x0)) {
    *(uint8_t ***)p0 = __ext__vftable_;
    __ext_operator_delete(p0);
  }
  return iVar2 - 1U;
}
// long __thiscall Read(CBmpStream * this, void * param_1, ulong param_2, ulong * param_3)
// address 14000e110
long param_3_24(CBmpStream * p0, void * p1, uint32_t p2, uint32_t * p3) {
  uint64_t uVar1;
  uint32_t __ext_DVar2;
  long lVar3;
  void * __ext_pvVar4;
  uint64_t __ext__Size;
  uint32_t uVar5;
  
  __ext__Size = (uint64_t)p2;
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  uVar1 = *(uint64_t *)(p0 + 0x20);
  if (*(int64_t *)(p0 + 0x18) + 0xeU < uVar1) {
    lVar3 = 1;
  }
  else {
    if (p2 != 0) {
      if ((*(int64_t *)(p0 + 0x18) - uVar1) + 0xe < __ext__Size) {
        __ext__Size = (uint64_t)((*(int *)(p0 + 0x18) - (int)uVar1) + 0xe);
      }
      uVar5 = (uint32_t)__ext__Size;
      if (uVar1 < 0xe) {
        if (0xe - uVar1 <= __ext__Size) {
          __ext__Size = (uint64_t)(0xe - (int)uVar1);
        }
        __ext_memcpy(p1,p0 + uVar1 + 0x28,__ext__Size);
        *(uint64_t *)(p0 + 0x20) = *(int64_t *)(p0 + 0x20) + __ext__Size;
        p1 = (void *)((int64_t)p1 + __ext__Size);
        uVar5 = uVar5 - (int)__ext__Size;
        if (p3 != (uint32_t *)0x0) {
          *p3 = *p3 + (int)__ext__Size;
        }
      }
      if (uVar5 != 0) {
        __ext_pvVar4 = GlobalLock(*(HGLOBAL *)(p0 + 0x10));
        if (__ext_pvVar4 == (void *)0x0) {
          __ext_DVar2 = GetLastError();
          uVar5 = __ext_DVar2 & 0xffff | 0x80070000;
          if ((int)__ext_DVar2 < 1) {
            uVar5 = __ext_DVar2;
          }
          if (-1 < (int)uVar5) {
            uVar5 = 0x80004005;
          }
          return uVar5;
        }
        __ext_memcpy(p1,(void *)(*(int64_t *)(p0 + 0x20) + -0xe + (int64_t)__ext_pvVar4),
               (uint64_t)uVar5);
        GlobalUnlock(*(HGLOBAL *)(p0 + 0x10));
        *(uint64_t *)(p0 + 0x20) = *(int64_t *)(p0 + 0x20) + (uint64_t)uVar5;
        if (p3 != (uint32_t *)0x0) {
          *p3 = *p3 + uVar5;
        }
      }
    }
    lVar3 = 0;
  }
  return lVar3;
}
// long __thiscall Write(CBmpStream * this, void * param_1, ulong param_2, ulong * param_3)
// address 14000e250
long param_3_25(CBmpStream * p0, void * p1, uint32_t p2, uint32_t * p3) {
  uint64_t uVar1;
  long lVar2;
  uint32_t __ext_DVar3;
  void * __ext_pvVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint64_t uVar7;
  
  uVar7 = (uint64_t)p2;
  if (p3 != (uint32_t *)0x0) {
    *p3 = 0;
  }
  if (p2 != 0) {
    uVar1 = *(uint64_t *)(p0 + 0x20) + uVar7;
    if ((uVar1 < *(uint64_t *)(p0 + 0x20)) || (uVar1 < uVar7)) {
      return -0x7fffbffb;
    }
    if ((*(int64_t *)(p0 + 0x18) + 0xeU < uVar1) &&
       (lVar2 = __ext_ReAllocBuffer(p0,uVar1 - 0xe), lVar2 != 0)) {
      return lVar2;
    }
    uVar1 = *(uint64_t *)(p0 + 0x20);
    if (uVar1 < 0xe) {
      if (uVar7 < 0xe - uVar1) {
        uVar6 = p2;
      }
      else {
        uVar6 = 0xe - (int)uVar1;
      }
      __ext_memcpy(p0 + uVar1 + 0x28,p1,(uint64_t)uVar6);
      *(uint64_t *)(p0 + 0x20) = *(int64_t *)(p0 + 0x20) + (uint64_t)uVar6;
      p1 = (void *)((int64_t)p1 + (uint64_t)uVar6);
      p2 = p2 - uVar6;
      if (p3 != (uint32_t *)0x0) {
        *p3 = *p3 + uVar6;
      }
    }
    if (p2 != 0) {
      __ext_pvVar4 = GlobalLock(*(HGLOBAL *)(p0 + 0x10));
      if (__ext_pvVar4 == (void *)0x0) {
        __ext_DVar3 = GetLastError();
        uVar5 = __ext_DVar3 & 0xffff | 0x80070000;
        if ((int)__ext_DVar3 < 1) {
          uVar5 = __ext_DVar3;
        }
        if (-1 < (int)uVar5) {
          uVar5 = 0x80004005;
        }
        return uVar5;
      }
      __ext_memcpy((void *)((int64_t)__ext_pvVar4 + *(int64_t *)(p0 + 0x20) + -0xe),p1,
             (uint64_t)p2);
      GlobalUnlock(*(HGLOBAL *)(p0 + 0x10));
      *(uint64_t *)(p0 + 0x20) = *(int64_t *)(p0 + 0x20) + (uint64_t)p2;
      if (p3 != (uint32_t *)0x0) {
        *p3 = *p3 + p2;
      }
    }
  }
  return 0;
}
// STUBBED: long __thiscall Seek(CBmpStream * this, _LARGE_INTEGER param_1, ulong param_2, _ULARGE_INTEGER * param_3)
// address 14000e3c0
long param_3_26(...) { return {}; }
// STUBBED: long __thiscall SetSize(CBmpStream * this, _ULARGE_INTEGER param_1)
// address 14000e410
long param_1_65(...) { return {}; }
// long __thiscall UnlockRegion(CBmpStream * this, _ULARGE_INTEGER param_1, _ULARGE_INTEGER param_2, ulong param_3)
// address 14000e420
long param_3_27(CBmpStream * p0, uint8_t p1, uint8_t p2, uint32_t p3) {
  return -0x7fffbfff;
}
// int __cdecl CmpMessageBox(ushort param_1, ushort param_2, uint param_3)
// address 14000e430
int param_3_28(uint16_t p0, uint16_t p1, uint32_t p2) {
  int iVar1;
  CWinThread *__ext_pCVar2;
  CWnd *self;
  uint16_t * local_res20;
  uint16_t * local_18;
  uint64_t local_10;
  
  local_10 = 0xfffffffffffffffe;
  __ext_CString_CString((CString *)&local_18);
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_LoadStringW((CString *)&local_res20,(uint32_t)p1);
  __ext_CString_LoadStringW((CString *)&local_18,(uint32_t)p0);
  __ext_pCVar2 = AfxGetThread();
  self = (CWnd *)0x0;
  if (__ext_pCVar2 != (CWinThread *)0x0) {
    self = (CWnd *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (self == (CWnd *)0x0) {
    iVar1 = MessageBoxW((void *)0x0,local_18,local_res20,p2 | 0x2000);
  }
  else {
    iVar1 = __ext_CWnd_MessageBoxW(self,(uint16_t *)local_18,(uint16_t *)local_res20,p2 | 0x2000);
  }
  __ext_CString_CString((CString *)&local_res20);
  __ext_CString_CString((CString *)&local_18);
  return iVar1;
}
// void __cdecl CopyAlternateStreams(ushort * param_1, ushort * param_2)
// address 14000e53c
void param_2_34(uint16_t * p0, uint16_t * p1) {
  uint8_t __ext_BVar1;
  int iVar2;
  uint32_t __ext_DVar3;
  void * __ext_hFindStream;
  CString *__ext_pCVar4;
  void * __ext_hFile;
  void * __ext_hFile_00;
  uint32_t uVar5;
  uint8_t __ext_auStackY_1338 [32];
  uint32_t local_12f8 [2];
  uint64_t local_12f0;
  uint32_t local_12e8 [2];
  uint16_t * local_12e0;
  uint16_t * local_12d8;
  void * local_12d0;
  void * local_12c8;
  CString local_12c0 [8];
  void * local_12b8;
  uint64_t local_12a8;
  uint8_t local_1298 [8];
  uint16_t local_1290 [300];
  uint8_t local_1038 [4096];
  uint64_t local_38;
  uint64_t __ext_uStack_30;
  
  __ext_uStack_30 = 0x14000e54f;
  local_12a8 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_1338;
  __ext_memset(local_1298,0,600);
  local_12d0 = (void *)0xffffffffffffffff;
  local_12c8 = (void *)0xffffffffffffffff;
  __ext_hFindStream = FindFirstStreamW((uint16_t *)p0,__ext_FindStreamInfoStandard,local_1298,0);
  local_12b8 = __ext_hFindStream;
  if (__ext_hFindStream != (void *)0xffffffffffffffff) {
    while( true ) {
      __ext_BVar1 = FindNextStreamW(__ext_hFindStream,local_1298);
      if (__ext_BVar1 == 0) break;
      __ext_CString_CString((CString *)&local_12f0,local_1290);
      iVar2 = __ext_CString_ReverseFind((CString *)&local_12f0,0x3a);
      if (1 < iVar2) {
        __ext_pCVar4 = (CString *)__ext_CString_Mid((CString *)&local_12f0,(int)(uintptr_t)local_12c0,0);
        __ext_CString_operator=((CString *)&local_12f0,__ext_pCVar4);
        __ext_CString_CString(local_12c0);
        __ext_CString_CString((CString *)&local_12d8);
        __ext_CString_Format((CString *)&local_12d8,(uint16_t *)L"%s%s",p0,local_12f0);
        __ext_CString_CString((CString *)&local_12e0);
        __ext_CString_Format((CString *)&local_12e0,(uint16_t *)L"%s%s",p1);
        __ext_hFile = CreateFileW(local_12d8,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,
                            (void *)0x0);
        local_12d0 = __ext_hFile;
        if (__ext_hFile == (void *)0xffffffffffffffff) {
          __ext_DVar3 = GetLastError();
          uVar5 = __ext_DVar3 & 0xffff | 0x80070000;
          if ((int)__ext_DVar3 < 1) {
            uVar5 = __ext_DVar3;
          }
          AfxThrowOleException(uVar5);
        }
        __ext_hFile_00 = CreateFileW(local_12e0,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,
                               (void *)0x0);
        local_12c8 = __ext_hFile_00;
        if (__ext_hFile_00 == (void *)0xffffffffffffffff) {
          __ext_DVar3 = GetLastError();
          uVar5 = __ext_DVar3 & 0xffff | 0x80070000;
          if ((int)__ext_DVar3 < 1) {
            uVar5 = __ext_DVar3;
          }
          AfxThrowOleException(uVar5);
        }
        local_12f8[0] = 0;
        do {
          __ext_BVar1 = ReadFile(__ext_hFile,local_1038,0x1000,local_12f8,(LPOVERLAPPED)0x0);
          if (__ext_BVar1 == 0) {
            __ext_DVar3 = GetLastError();
            uVar5 = __ext_DVar3 & 0xffff | 0x80070000;
            if ((int)__ext_DVar3 < 1) {
              uVar5 = __ext_DVar3;
            }
            AfxThrowOleException(uVar5);
          }
          if (local_12f8[0] != 0) {
            local_12e8[0] = 0;
            __ext_BVar1 = WriteFile(__ext_hFile_00,local_1038,local_12f8[0],local_12e8,(LPOVERLAPPED)0x0);
            if (__ext_BVar1 == 0) {
              __ext_DVar3 = GetLastError();
              uVar5 = __ext_DVar3 & 0xffff | 0x80070000;
              if ((int)__ext_DVar3 < 1) {
                uVar5 = __ext_DVar3;
              }
              AfxThrowOleException(uVar5);
            }
            if (local_12e8[0] != local_12f8[0]) {
              AfxThrowOleException(-0x7fff0001);
            }
          }
        } while (local_12f8[0] == 0x1000);
        __ext_CloseHandle(__ext_hFile);
        local_12d0 = (void *)0xffffffffffffffff;
        __ext_CloseHandle(__ext_hFile_00);
        local_12c8 = (void *)0xffffffffffffffff;
        __ext_CString_CString((CString *)&local_12e0);
        __ext_CString_CString((CString *)&local_12d8);
      }
      __ext_CString_CString((CString *)&local_12f0);
    }
    FindClose(__ext_hFindStream);
  }
  return;
}
// void __thiscall CopyToFile(PersistedFileAttributes * this, ushort * param_1)
// address 14000e91c
void param_1_66(PersistedFileAttributes * p0, uint16_t * p1) {
  uint8_t bVar1;
  uint32_t __ext_DVar2;
  uint8_t __ext_BVar3;
  uint32_t __ext_DVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t __ext_dwFileAttributes;
  uint16_t local_res8 [4];
  uint32_t local_res18 [2];
  CFile local_48 [8];
  void * local_40;
  
  if ((p0[0xc] != (PersistedFileAttributes)0x0) &&
     (__ext_DVar2 = GetFileAttributesW((uint16_t *)p1), __ext_DVar2 != 0xffffffff)) {
    __ext_dwFileAttributes = *(uint32_t *)(p0 + 8);
    bVar1 = false;
    if (((__ext_dwFileAttributes & 0x10) != 0) && ((__ext_DVar2 & 0x10) == 0)) {
      bVar1 = true;
      __ext_dwFileAttributes = __ext_dwFileAttributes & 0xffffffef | 0x80;
    }
    __ext_BVar3 = SetFileAttributesW((uint16_t *)p1,__ext_dwFileAttributes);
    if (__ext_BVar3 == 0) {
      __ext_DVar4 = GetLastError();
      uVar6 = __ext_DVar4 & 0xffff | 0x80070000;
      if ((int)__ext_DVar4 < 1) {
        uVar6 = __ext_DVar4;
      }
      AfxThrowOleException(uVar6);
    }
    if (((__ext_dwFileAttributes ^ __ext_DVar2) & 0x4000) != 0) {
      if ((__ext_dwFileAttributes & 0x4000) == 0) {
        DecryptFileW((uint16_t *)p1,0);
      }
      else {
        EncryptFileW((uint16_t *)p1);
      }
    }
    __ext_CFile_CFile(local_48);
    iVar5 = __ext_CFile_Open(local_48,p1,0x12,(CFileException *)0x0);
    if (iVar5 != 0) {
      if ((!bVar1) &&
         (__ext_BVar3 = SetFileTime(local_40,(FILETIME *)p0,(FILETIME *)0x0,(FILETIME *)0x0), __ext_BVar3 == 0
         )) {
        __ext_DVar4 = GetLastError();
        uVar6 = __ext_DVar4 & 0xffff | 0x80070000;
        if ((int)__ext_DVar4 < 1) {
          uVar6 = __ext_DVar4;
        }
        AfxThrowOleException(uVar6);
      }
      if (((__ext_dwFileAttributes ^ __ext_DVar2) >> 0xb & 1) != 0) {
        local_res8[0] = (uint16_t)(__ext_dwFileAttributes >> 0xb) & 1;
        DeviceIoControl(local_40,0x9c040,local_res8,2,(void *)0x0,0,local_res18,(LPOVERLAPPED)0x0);
      }
    }
    __ext_CFile_CFile(local_48);
  }
  return;
}
// STUBBED: long __thiscall Execute(CColorGallerySite * this, uint param_1, UI_EXECUTIONVERB param_2, _tagpropertykey * param_3, tagPROPVARIANT * param_4, IUISimplePropertySet * param_5)
// address 14000eb40
long param_5(...) { return {}; }