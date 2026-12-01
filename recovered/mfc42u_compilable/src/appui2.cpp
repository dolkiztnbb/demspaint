#include "recovered.h"
// original compilation unit: appui2.cpp
// int __thiscall ProcessShellCommand(CWinApp * this, CCommandLineInfo * param_1)
// address 180012060
int param_1_151(CWinApp * p0, CCommandLineInfo * p1) {
  int iVar1;
  int64_t lVar2;
  CCommandLineInfo *__ext_this_00;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint32_t uVar4;
  
                    /* 0x12060  5723   */
  iVar1 = *(int *)(p1 + 0x14);
  lVar2 = 0;
  if (iVar1 == 0) {
    __ext_pAVar3 = AfxGetModuleState();
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar3 + 8),0xe100,0,0,0);
    if (iVar1 == 0) {
      __ext_OnFileNew(p0);
    }
    return -(uint32_t)(*(int64_t *)(p0 + 0x40) != 0) & 1;
  }
  if (iVar1 == 1) {
    lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p1 + 0x18));
    if (lVar2 != 0) {
      return 1;
    }
  }
  else {
    if (iVar1 < 2) {
      return 1;
    }
    if (3 < iVar1) {
      if (iVar1 == 4) {
        *(int64_t *)(p0 + 0x148) = (int64_t)*(int *)(p0 + 0xe0);
        *(uint32_t *)(p0 + 0xe0) = 0;
        return 1;
      }
      if (iVar1 != 5) {
        return 1;
      }
      __ext_CDocManager_UnregisterShellFileTypes(*(CDocManager **)(p0 + 0xf8));
      iVar1 = __ext_Unregister(p0);
      if (*(int *)(p1 + 0xc) == 0) {
        uVar4 = 0xf10b;
        if (iVar1 == 0) {
          uVar4 = 0xf10c;
        }
        __ext_AfxMessageBox(uVar4,0,0xffffffff);
      }
      if (*(int64_t *)(p0 + 0x148) != 0) {
        return 0;
      }
      __ext_this_00 = __ext_operator_new(0x38);
      if (__ext_this_00 != (CCommandLineInfo *)0x0) {
        lVar2 = __ext_CCommandLineInfo_CCommandLineInfo(__ext_this_00);
      }
      *(int64_t *)(p0 + 0x148) = lVar2;
      *(uint32_t *)(lVar2 + 0x14) = 5;
      return 0;
    }
    *(uint32_t *)(p0 + 0xe0) = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p1 + 0x18));
    *(CCommandLineInfo **)(p0 + 0x148) = p1;
    __ext_SendMessageW(*(void * *)(*(int64_t *)(p0 + 0x40) + 0x40),0x111,0xe108,0);
    *(uint64_t *)(p0 + 0x148) = 0;
  }
  return 0;
}
// STUBBED: int __thiscall Unregister(CWinApp * this)
// address 180012630
int self_184(...) { return {}; }
// __POSITION * __thiscall GetFirstDocTemplatePosition(CWinApp * this)
// address 1800126c0
uint8_t * self_185(CWinApp * p0) {
  uint8_t *__ext_p_Var1;
  
                    /* 0x126c0  3280   */
  if (*(int64_t **)(p0 + 0xf8) == (int64_t *)0x0) {
    return (uint8_t *)0x0;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_p_Var1 = (uint8_t *)(**(code_t **)(**(int64_t **)(p0 + 0xf8) + 0x30))();
  return __ext_p_Var1;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021cba
void param_2_185(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022329
void param_2_230(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800734f5
void param_2_1078(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180073501
uint8_t * param_2_1079(uint64_t p0, int64_t p1) {
  *(uint32_t *)(p1 + 0x30) = 8;
  __ext_CException_Delete(*(CException **)(p1 + 0x58));
  return __mk_addr_of(__ext_DAT_180073485);
}