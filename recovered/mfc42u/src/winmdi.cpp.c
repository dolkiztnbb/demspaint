// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winmdi.cpp
// Functions: 16
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall OnDestroy(CMDIFrameWnd * this)
// address 180001bb0
//==========================================================================
/* protected: void __cdecl CMDIFrameWnd::OnDestroy(void) __ptr64 */

void __thiscall CMDIFrameWnd::OnDestroy(CMDIFrameWnd *this)

{
  HMENU wParam;
  HMENU pHVar1;
  
                    /* 0x1bb0  4852   */
  CFrameWnd::OnDestroy((CFrameWnd *)this);
  if (*(longlong *)(this + 0x88) != 0) {
    wParam = *(HMENU *)(this + 0x88);
    pHVar1 = GetMenu(*(HWND *)(this + 0x40));
    if (pHVar1 != wParam) {
      SendMessageW(*(HWND *)(this + 0x150),0x230,(WPARAM)wParam,0);
    }
  }
  return;
}

//==========================================================================
// void __thiscall ActivateFrame(CMDIChildWnd * this, int param_1)
// address 1800026b0
//==========================================================================
/* public: virtual void __cdecl CMDIChildWnd::ActivateFrame(int) __ptr64 */

void __thiscall CMDIChildWnd::ActivateFrame(CMDIChildWnd *this,int param_1)

{
  ulong uVar1;
  ulong uVar2;
  CMDIFrameWnd *this_00;
  CMDIFrameWnd *pCVar3;
  LRESULT LVar4;
  int local_res10 [2];
  
                    /* 0x26b0  1317   */
  uVar1 = CWnd::GetStyle((CWnd *)this);
  this_00 = GetMDIFrame(this);
  if (param_1 == -1) {
    CMDIFrameWnd::MDIGetActive(this_00,local_res10);
    uVar2 = CWnd::GetStyle((CWnd *)this);
    if ((local_res10[0] == 0) && ((uVar2 >> 0x18 & 1) == 0)) {
      if ((uVar2 >> 0x1d & 1) != 0) {
        param_1 = 2;
      }
    }
    else {
      param_1 = 3;
    }
  }
  CFrameWnd::ActivateFrame((CFrameWnd *)this,param_1);
  pCVar3 = GetMDIFrame(this);
  SendMessageW(*(HWND *)(pCVar3 + 0x150),0x234,0,0);
  uVar2 = CWnd::GetStyle((CWnd *)this);
  if ((uint)((uVar2 & 0x10000000) != 0) != (uVar1 >> 0x1c & 1)) {
    if ((uVar2 & 0x10000000) == 0) {
      LVar4 = SendMessageW(*(HWND *)(this_00 + 0x150),0x229,0,0);
      if (LVar4 == *(longlong *)(this + 0x40)) {
        SendMessageW(*(HWND *)(this_00 + 0x150),0x224,0,0);
        LVar4 = SendMessageW(*(HWND *)(this_00 + 0x150),0x229,0,0);
        if (LVar4 == *(longlong *)(this + 0x40)) {
          OnMDIActivate(this,0,(CWnd *)0x0,(CWnd *)this);
          *(undefined4 *)(this + 0x158) = 1;
        }
      }
    }
    else if (*(int *)(this + 0x158) != 0) {
      OnMDIActivate(this,1,(CWnd *)this,(CWnd *)0x0);
    }
  }
  return;
}

//==========================================================================
// int __thiscall PreTranslateMessage(CMDIChildWnd * this, tagMSG * param_1)
// address 180005b20
//==========================================================================
/* public: virtual int __cdecl CMDIChildWnd::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

int __thiscall CMDIChildWnd::PreTranslateMessage(CMDIChildWnd *this,tagMSG *param_1)

{
  int iVar1;
  int iVar2;
  HACCEL hAccTable;
  CMDIFrameWnd *pCVar3;
  
                    /* 0x5b20  5705   */
  if ((param_1->message == 0x201) || (param_1->message == 0xa1)) {
    AfxCancelModes(param_1->hwnd);
  }
  iVar1 = CWnd::PreTranslateMessage((CWnd *)this,param_1);
  iVar2 = 0;
  if (iVar1 == 0) {
    if (param_1->message - 0x100 < 9) {
      hAccTable = (HACCEL)(*(code *)__guard_dispatch_icall_fptr)(this);
      if (hAccTable != (HACCEL)0x0) {
        pCVar3 = GetMDIFrame(this);
        iVar1 = TranslateAcceleratorW(*(HWND *)(pCVar3 + 0x40),hAccTable,param_1);
        if (iVar1 != 0) {
          iVar2 = 1;
        }
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}

//==========================================================================
// int __thiscall PreTranslateMessage(CMDIFrameWnd * this, tagMSG * param_1)
// address 180005bd0
//==========================================================================
/* public: virtual int __cdecl CMDIFrameWnd::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

int __thiscall CMDIFrameWnd::PreTranslateMessage(CMDIFrameWnd *this,tagMSG *param_1)

{
  int iVar1;
  BOOL BVar2;
  CMDIChildWnd *pCVar3;
  
                    /* 0x5bd0  5706   */
  if ((param_1->message == 0x201) || (param_1->message == 0xa1)) {
    AfxCancelModes(param_1->hwnd);
  }
  iVar1 = CWnd::PreTranslateMessage((CWnd *)this,param_1);
  if ((((iVar1 == 0) &&
       ((*(longlong *)(this + 0xb8) == 0 ||
        (iVar1 = (*(code *)__guard_dispatch_icall_fptr)(), iVar1 == 0)))) &&
      ((pCVar3 = MDIGetActive(this,(int *)0x0), pCVar3 == (CMDIChildWnd *)0x0 ||
       (iVar1 = (*(code *)__guard_dispatch_icall_fptr)(pCVar3,param_1), iVar1 == 0)))) &&
     ((8 < param_1->message - 0x100 ||
      (((*(HACCEL *)(this + 0x90) == (HACCEL)0x0 ||
        (iVar1 = TranslateAcceleratorW(*(HWND *)(this + 0x40),*(HACCEL *)(this + 0x90),param_1),
        iVar1 == 0)) &&
       ((*(longlong *)(this + 0x108) != 0 ||
        (((param_1->message - 0x100 & 0xfffffffb) != 0 ||
         (BVar2 = TranslateMDISysAccel(*(HWND *)(this + 0x150),param_1), BVar2 == 0)))))))))) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

//==========================================================================
// CMDIChildWnd * __thiscall MDIGetActive(CMDIFrameWnd * this, int * param_1)
// address 180007440
//==========================================================================
/* public: class CMDIChildWnd * __ptr64 __cdecl CMDIFrameWnd::MDIGetActive(int * __ptr64)const
   __ptr64 */

CMDIChildWnd * __thiscall CMDIFrameWnd::MDIGetActive(CMDIFrameWnd *this,int *param_1)

{
  ulong uVar1;
  HWND__ *pHVar2;
  CMDIChildWnd *this_00;
  
                    /* 0x7440  4539   */
  if (*(HWND *)(this + 0x150) == (HWND)0x0) {
    if (param_1 != (int *)0x0) {
      *param_1 = 0;
    }
    this_00 = (CMDIChildWnd *)0x0;
  }
  else {
    pHVar2 = (HWND__ *)SendMessageW(*(HWND *)(this + 0x150),0x229,0,(LPARAM)param_1);
    this_00 = (CMDIChildWnd *)CWnd::FromHandlePermanent(pHVar2);
    if ((((this_00 != (CMDIChildWnd *)0x0) && (*(int *)(this_00 + 0x158) != 0)) &&
        (uVar1 = CWnd::GetStyle((CWnd *)this_00), (uVar1 >> 0x1c & 1) == 0)) &&
       (this_00 = (CMDIChildWnd *)0x0, param_1 != (int *)0x0)) {
      *param_1 = 0;
    }
  }
  return this_00;
}

//==========================================================================
// void __thiscall OnMDIActivate(CMDIChildWnd * this, int param_1, CWnd * param_2, CWnd * param_3)
// address 18000f180
//==========================================================================
/* protected: void __cdecl CMDIChildWnd::OnMDIActivate(int,class CWnd * __ptr64,class CWnd *
   __ptr64) __ptr64 */

void __thiscall
CMDIChildWnd::OnMDIActivate(CMDIChildWnd *this,int param_1,CWnd *param_2,CWnd *param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  HWND pHVar4;
  CWnd *pCVar5;
  CMDIFrameWnd *pCVar6;
  undefined8 uVar7;
  
                    /* 0xf180  5147   */
  *(undefined4 *)(this + 0x158) = 0;
  UpdateClientEdge(this,(tagRECT *)0x0);
  lVar1 = *(longlong *)(this + 0x108);
  if ((param_1 == 0) && (lVar1 != 0)) {
    (*(code *)__guard_dispatch_icall_fptr)(lVar1,0,lVar1,lVar1);
  }
  bVar2 = false;
  if (*(longlong *)(this + 0xb8) != 0) {
    iVar3 = (*(code *)__guard_dispatch_icall_fptr)(*(longlong *)(this + 0xb8),param_1);
    if (iVar3 != 0) {
      bVar2 = true;
      goto LAB_18000f212;
    }
  }
  if ((param_1 == 0) && (param_2 == (CWnd *)0x0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  (*(code *)__guard_dispatch_icall_fptr)(this,uVar7);
LAB_18000f212:
  if ((param_1 != 0) && (lVar1 != 0)) {
    pHVar4 = GetActiveWindow();
    pCVar5 = CWnd::FromHandle(pHVar4);
    pCVar6 = GetMDIFrame(this);
    if (pCVar6 == (CMDIFrameWnd *)pCVar5) {
      (*(code *)__guard_dispatch_icall_fptr)(lVar1,1,lVar1,lVar1);
    }
  }
  if (!bVar2) {
    (*(code *)__guard_dispatch_icall_fptr)(this,param_1,param_2,0);
    pCVar6 = GetMDIFrame(this);
    DrawMenuBar(*(HWND *)(pCVar6 + 0x40));
  }
  return;
}

//==========================================================================
// void __thiscall OnIdleUpdateCmdUI(CMDIFrameWnd * this)
// address 18000fd70
//==========================================================================
/* protected: void __cdecl CMDIFrameWnd::OnIdleUpdateCmdUI(void) __ptr64 */

void __thiscall CMDIFrameWnd::OnIdleUpdateCmdUI(CMDIFrameWnd *this)

{
                    /* 0xfd70  5069   */
  if (((byte)this[0x148] & 1) != 0) {
    DrawMenuBar(*(HWND *)(this + 0x40));
    *(uint *)(this + 0x148) = *(uint *)(this + 0x148) & 0xfffffffe;
  }
  CFrameWnd::OnIdleUpdateCmdUI((CFrameWnd *)this);
  return;
}

//==========================================================================
// int __thiscall CreateClient(CMDIFrameWnd * this, tagCREATESTRUCTW * param_1, CMenu * param_2)
// address 180011f30
//==========================================================================
/* public: virtual int __cdecl CMDIFrameWnd::CreateClient(struct tagCREATESTRUCTW * __ptr64,class
   CMenu * __ptr64) __ptr64 */

int __thiscall
CMDIFrameWnd::CreateClient(CMDIFrameWnd *this,tagCREATESTRUCTW *param_1,CMenu *param_2)

{
  AFX_MODULE_STATE *pAVar1;
  HWND hWnd;
  DWORD dwStyle;
  DWORD dwExStyle;
  undefined8 local_18;
  undefined4 local_10;
  
                    /* 0x11f30  2145   */
  dwExStyle = 0;
  dwStyle = 0x56800001;
  if (DAT_180149380 != 0) {
    dwStyle = 0x56000001;
    dwExStyle = 0x200;
  }
  if (param_2 == (CMenu *)0x0) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined8 *)(param_2 + 8);
  }
  local_10 = 0xff00;
  if ((*(uint *)(param_1 + 0x30) & 0x300000) != 0) {
    dwStyle = dwStyle | *(uint *)(param_1 + 0x30) & 0x300000;
    CWnd::ModifyStyle((CWnd *)this,0x300000,0,0x28);
  }
  pAVar1 = AfxGetModuleState();
  hWnd = CreateWindowExW(dwExStyle,L"mdiclient",(LPCWSTR)0x0,dwStyle,0,0,0,0,*(HWND *)(this + 0x40),
                         (HMENU)0xe900,*(HINSTANCE *)(pAVar1 + 0x10),&local_18);
  *(HWND *)(this + 0x150) = hWnd;
  if (hWnd != (HWND)0x0) {
    BringWindowToTop(hWnd);
  }
  return (int)(hWnd != (HWND)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021f80
//==========================================================================
void `CFrameWnd::OnCmdMsg'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPushRoutingFrame::~CPushRoutingFrame((CPushRoutingFrame *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800222af
//==========================================================================
void `CMDIChildWnd::LoadFrame'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003ce81
//==========================================================================
void `CMDIFrameWnd::CreateNewChild'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003ce8d
//==========================================================================
void `CMDIFrameWnd::CreateNewChild'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x90));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003ced2
//==========================================================================
void `CMDIChildWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003cf22
//==========================================================================
void `CMDIFrameWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18003d726
//==========================================================================
void `CMDIFrameWnd::OnUpdateFrameTitle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18003d732
//==========================================================================
void `CMDIFrameWnd::OnUpdateFrameTitle'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}
