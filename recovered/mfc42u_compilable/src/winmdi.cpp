#include "recovered.h"
// original compilation unit: winmdi.cpp
// void __thiscall OnDestroy(CMDIFrameWnd * this)
// address 180001bb0
void self_2(CMDIFrameWnd * p0) {
  void * __ext_wParam;
  void * __ext_pHVar1;
  
                    /* 0x1bb0  4852   */
  __ext_CFrameWnd_OnDestroy((CFrameWnd *)p0);
  if (*(int64_t *)(p0 + 0x88) != 0) {
    __ext_wParam = *(void * *)(p0 + 0x88);
    __ext_pHVar1 = __ext_GetMenu(*(void * *)(p0 + 0x40));
    if (__ext_pHVar1 != __ext_wParam) {
      __ext_SendMessageW(*(void * *)(p0 + 0x150),0x230,(uint64_t)__ext_wParam,0);
    }
  }
  return;
}
// void __thiscall ActivateFrame(CMDIChildWnd * this, int param_1)
// address 1800026b0
void param_1_14(CMDIChildWnd * p0, int p1) {
  uint32_t uVar1;
  uint32_t uVar2;
  CMDIFrameWnd *__ext_this_00;
  CMDIFrameWnd *__ext_pCVar3;
  int64_t __ext_LVar4;
  int local_res10 [2];
  
                    /* 0x26b0  1317   */
  uVar1 = __ext_CWnd_GetStyle((CWnd *)p0);
  __ext_this_00 = __ext_GetMDIFrame(p0);
  if (p1 == -1) {
    __ext_CMDIFrameWnd_MDIGetActive(__ext_this_00,local_res10);
    uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
    if ((local_res10[0] == 0) && ((uVar2 >> 0x18 & 1) == 0)) {
      if ((uVar2 >> 0x1d & 1) != 0) {
        p1 = 2;
      }
    }
    else {
      p1 = 3;
    }
  }
  __ext_CFrameWnd_ActivateFrame((CFrameWnd *)p0,p1);
  __ext_pCVar3 = __ext_GetMDIFrame(p0);
  __ext_SendMessageW(*(void * *)(__ext_pCVar3 + 0x150),0x234,0,0);
  uVar2 = __ext_CWnd_GetStyle((CWnd *)p0);
  if ((uint32_t)((uVar2 & 0x10000000) != 0) != (uVar1 >> 0x1c & 1)) {
    if ((uVar2 & 0x10000000) == 0) {
      __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_this_00 + 0x150),0x229,0,0);
      if (__ext_LVar4 == *(int64_t *)(p0 + 0x40)) {
        __ext_SendMessageW(*(void * *)(__ext_this_00 + 0x150),0x224,0,0);
        __ext_LVar4 = __ext_SendMessageW(*(void * *)(__ext_this_00 + 0x150),0x229,0,0);
        if (__ext_LVar4 == *(int64_t *)(p0 + 0x40)) {
          __ext_OnMDIActivate(p0,0,(CWnd *)0x0,(CWnd *)p0);
          *(uint32_t *)(p0 + 0x158) = 1;
        }
      }
    }
    else if (*(int *)(p0 + 0x158) != 0) {
      __ext_OnMDIActivate(p0,1,(CWnd *)p0,(CWnd *)0x0);
    }
  }
  return;
}
// STUBBED: int __thiscall PreTranslateMessage(CMDIChildWnd * this, tagMSG * param_1)
// address 180005b20
int param_1_45(...) { return {}; }
// STUBBED: int __thiscall PreTranslateMessage(CMDIFrameWnd * this, tagMSG * param_1)
// address 180005bd0
int param_1_47(...) { return {}; }
// CMDIChildWnd * __thiscall MDIGetActive(CMDIFrameWnd * this, int * param_1)
// address 180007440
CMDIChildWnd * param_1_68(CMDIFrameWnd * p0, int * p1) {
  uint32_t uVar1;
  uint8_t *__ext_pHVar2;
  CMDIChildWnd *__ext_this_00;
  
                    /* 0x7440  4539   */
  if (*(void * *)(p0 + 0x150) == (void *)0x0) {
    if (p1 != (int *)0x0) {
      *p1 = 0;
    }
    __ext_this_00 = (CMDIChildWnd *)0x0;
  }
  else {
    __ext_pHVar2 = (uint8_t *)__ext_SendMessageW(*(void * *)(p0 + 0x150),0x229,0,(int64_t)p1);
    __ext_this_00 = (CMDIChildWnd *)__ext_CWnd_FromHandlePermanent(__ext_pHVar2);
    if ((((__ext_this_00 != (CMDIChildWnd *)0x0) && (*(int *)(__ext_this_00 + 0x158) != 0)) &&
        (uVar1 = __ext_CWnd_GetStyle((CWnd *)__ext_this_00), (uVar1 >> 0x1c & 1) == 0)) &&
       (__ext_this_00 = (CMDIChildWnd *)0x0, p1 != (int *)0x0)) {
      *p1 = 0;
    }
  }
  return __ext_this_00;
}
// void __thiscall OnMDIActivate(CMDIChildWnd * this, int param_1, CWnd * param_2, CWnd * param_3)
// address 18000f180
void param_3_20(CMDIChildWnd * p0, int p1, CWnd * p2, CWnd * p3) {
  int64_t lVar1;
  uint8_t bVar2;
  int iVar3;
  void * __ext_pHVar4;
  CWnd *__ext_pCVar5;
  CMDIFrameWnd *__ext_pCVar6;
  uint64_t uVar7;
  
                    /* 0xf180  5147   */
  *(uint32_t *)(p0 + 0x158) = 0;
  __ext_UpdateClientEdge(p0,(tagRECT *)0x0);
  lVar1 = *(int64_t *)(p0 + 0x108);
  if ((p1 == 0) && (lVar1 != 0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,0,lVar1,lVar1);
  }
  bVar2 = false;
  if (*(int64_t *)(p0 + 0xb8) != 0) {
    iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0xb8),p1);
    if (iVar3 != 0) {
      bVar2 = true;
      goto LAB_18000f212;
    }
  }
  if ((p1 == 0) && (p2 == (CWnd *)0x0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,uVar7);
LAB_18000f212:
  if ((p1 != 0) && (lVar1 != 0)) {
    __ext_pHVar4 = __ext_GetActiveWindow();
    __ext_pCVar5 = __ext_CWnd_FromHandle(__ext_pHVar4);
    __ext_pCVar6 = __ext_GetMDIFrame(p0);
    if (__ext_pCVar6 == (CMDIFrameWnd *)__ext_pCVar5) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,1,lVar1,lVar1);
    }
  }
  if (!bVar2) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,p2,0);
    __ext_pCVar6 = __ext_GetMDIFrame(p0);
    __ext_DrawMenuBar(*(void * *)(__ext_pCVar6 + 0x40));
  }
  return;
}
// void __thiscall OnIdleUpdateCmdUI(CMDIFrameWnd * this)
// address 18000fd70
void self_142(CMDIFrameWnd * p0) {
                    /* 0xfd70  5069   */
  if (((uint8_t)p0[0x148] & 1) != 0) {
    __ext_DrawMenuBar(*(void * *)(p0 + 0x40));
    *(uint32_t *)(p0 + 0x148) = *(uint32_t *)(p0 + 0x148) & 0xfffffffe;
  }
  __ext_CFrameWnd_OnIdleUpdateCmdUI((CFrameWnd *)p0);
  return;
}
// int __thiscall CreateClient(CMDIFrameWnd * this, tagCREATESTRUCTW * param_1, CMenu * param_2)
// address 180011f30
int param_2_53(CMDIFrameWnd * p0, tagCREATESTRUCTW * p1, CMenu * p2) {
  AFX_MODULE_STATE *__ext_pAVar1;
  void * hWnd;
  uint32_t __ext_dwStyle;
  uint32_t __ext_dwExStyle;
  uint64_t local_18;
  uint32_t local_10;
  
                    /* 0x11f30  2145   */
  __ext_dwExStyle = 0;
  __ext_dwStyle = 0x56800001;
  if (__ext_DAT_180149380 != 0) {
    __ext_dwStyle = 0x56000001;
    __ext_dwExStyle = 0x200;
  }
  if (p2 == (CMenu *)0x0) {
    local_18 = 0;
  }
  else {
    local_18 = *(uint64_t *)(p2 + 8);
  }
  local_10 = 0xff00;
  if ((*(uint32_t *)(p1 + 0x30) & 0x300000) != 0) {
    __ext_dwStyle = __ext_dwStyle | *(uint32_t *)(p1 + 0x30) & 0x300000;
    __ext_CWnd_ModifyStyle((CWnd *)p0,0x300000,0,0x28);
  }
  __ext_pAVar1 = AfxGetModuleState();
  hWnd = __ext_CreateWindowExW(__ext_dwExStyle,L"mdiclient",(uint16_t *)0x0,__ext_dwStyle,0,0,0,0,*(void * *)(p0 + 0x40),
                         (void *)0xe900,*(void * *)(__ext_pAVar1 + 0x10),&local_18);
  *(void * *)(p0 + 0x150) = hWnd;
  if (hWnd != (void *)0x0) {
    __ext_BringWindowToTop(hWnd);
  }
  return (int)(hWnd != (void *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021f80
void param_2_208(uint64_t p0, int64_t p1) {
  __ext_CPushRoutingFrame_CPushRoutingFrame((CPushRoutingFrame *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800222af
void param_2_228(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0xa0));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003ce81
void param_2_512(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003ce8d
void param_2_513(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x90));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003ced2
void param_2_514(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003cf22
void param_2_515(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003d726
void param_2_518(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003d732
void param_2_519(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x68));
  return;
}