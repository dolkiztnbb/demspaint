// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): bardock.cpp
// Functions: 8
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall ~CDockBar(CDockBar * this)
// address 180013d80
//==========================================================================
/* public: virtual __cdecl CDockBar::~CDockBar(void) __ptr64 */

void __thiscall CDockBar::~CDockBar(CDockBar *this)

{
  CObject *pCVar1;
  int iVar2;
  
                    /* 0x13d80  856   */
  *(undefined ***)this = _vftable_;
  for (iVar2 = 0; (longlong)iVar2 < *(longlong *)(this + 0xe8); iVar2 = iVar2 + 1) {
    pCVar1 = CObArray::GetAt((CObArray *)(this + 0xd8),(longlong)iVar2);
    if (((CObject *)0xffff < pCVar1) && (*(CDockBar **)(pCVar1 + 0xc0) == this)) {
      *(undefined8 *)(pCVar1 + 0xc0) = 0;
    }
  }
  CPtrArray::~CPtrArray((CPtrArray *)(this + 0xd8));
  CControlBar::~CControlBar((CControlBar *)this);
  return;
}

//==========================================================================
// CSize __thiscall CalcFixedLayout(CDockBar * this, int param_1, int param_2)
// address 180014950
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual class CSize __cdecl CDockBar::CalcFixedLayout(int,int) __ptr64 */

int * __thiscall CDockBar::CalcFixedLayout(CDockBar *this,int param_1,int param_2)

{
  longlong lVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  CObject *pCVar5;
  void **ppvVar6;
  CFrameWnd *pCVar7;
  undefined4 in_register_00000014;
  int *piVar8;
  int iVar9;
  int iVar10;
  int in_R9D;
  int iVar11;
  undefined1 auStack_e8 [48];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int iStack_a4;
  int local_a0;
  HDWP local_98 [5];
  tagRECT local_70;
  tagRECT local_60;
  tagRECT local_50;
  ulonglong local_40;
  
                    /* 0x14950  1721   */
  piVar8 = (int *)CONCAT44(in_register_00000014,param_1);
  local_40 = __security_cookie ^ (ulonglong)auStack_e8;
  local_b0 = in_R9D;
  local_a0 = param_2;
  CControlBar::CalcFixedLayout((CControlBar *)this,param_1,param_2);
  BVar2 = IsRectEmpty((RECT *)(this + 0x104));
  if (BVar2 == 0) {
    iVar11 = *(int *)(this + 0x10c) - ((RECT *)(this + 0x104))->left;
    local_ac = *(int *)(this + 0x110) - *(int *)(this + 0x108);
  }
  else {
    pCVar7 = CWnd::GetParentFrame((CWnd *)this);
    GetClientRect(*(HWND *)(pCVar7 + 0x40),&local_60);
    local_ac = local_60.bottom - local_60.top;
    iVar11 = local_60.right - local_60.left;
  }
  if (*(int *)(this + 0x100) == 0) {
    local_98[0] = BeginDeferWindowPos(*(int *)(this + 0xe8));
  }
  else {
    local_98[0] = (HDWP)0x0;
  }
  local_b4 = 0;
  iVar10 = -DAT_180149310;
  iVar9 = -DAT_180149314;
  local_b8 = 0;
  iVar4 = local_b4;
  do {
    if (*(longlong *)(this + 0xe8) <= (longlong)local_b4) {
      if ((*(int *)(this + 0x100) == 0) && (local_98[0] != (HDWP)0x0)) {
        EndDeferWindowPos(local_98[0]);
      }
      SetRectEmpty(&local_50);
      CControlBar::CalcInsideRect((CControlBar *)this,(CRect *)&local_50,in_R9D);
      if (((local_a0 == 0) || (in_R9D == 0)) && (*piVar8 != 0)) {
        *piVar8 = *piVar8 + (local_50.left - local_50.right);
      }
      if (((local_a0 == 0) || (in_R9D != 0)) && (piVar8[1] != 0)) {
        piVar8[1] = (piVar8[1] - local_50.bottom) + local_50.top;
      }
      return piVar8;
    }
    pCVar5 = CObArray::GetAt((CObArray *)(this + 0xd8),(longlong)local_b4);
    if (pCVar5 < (CObject *)0x10000) {
      pCVar5 = (CObject *)0x0;
    }
    ppvVar6 = CPtrArray::ElementAt((CPtrArray *)(this + 0xd8),(longlong)local_b4);
    if (pCVar5 == (CObject *)0x0) {
      if (*ppvVar6 == (void *)0x0) {
LAB_180014a52:
        if (iVar4 != 0) {
          iVar3 = *piVar8;
          if (local_b0 == 0) {
            iVar10 = (iVar10 - DAT_180149310) + iVar4;
            if (iVar3 <= iVar10) {
              iVar3 = iVar10;
            }
            *piVar8 = iVar3;
            iVar4 = piVar8[1];
            if (piVar8[1] <= iVar9) {
              iVar4 = iVar9;
            }
            piVar8[1] = iVar4;
            iVar9 = -DAT_180149314;
            iVar4 = 0;
          }
          else {
            iVar9 = (iVar9 - DAT_180149314) + iVar4;
            if (iVar3 <= iVar10) {
              iVar3 = iVar10;
            }
            *piVar8 = iVar3;
            iVar4 = piVar8[1];
            if (piVar8[1] <= iVar9) {
              iVar4 = iVar9;
            }
            piVar8[1] = iVar4;
            iVar10 = -DAT_180149310;
            iVar4 = 0;
          }
        }
      }
    }
    else {
      iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pCVar5);
      if (iVar3 == 0) {
LAB_1800265aa:
        if (local_b8 != 0) goto LAB_180014a5f;
      }
      else {
        (*(code *)__guard_dispatch_icall_fptr)(pCVar5,&local_a8);
        local_70.right = iVar10 + local_a8;
        local_70.bottom = iStack_a4 + iVar9;
        local_70.left = iVar10;
        local_70.top = iVar9;
        GetWindowRect(*(HWND *)(pCVar5 + 0x40),&local_60);
        _ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z((HWND)this,(LPPOINT)&local_60);
        if (local_b0 == 0) {
          if ((local_70.top < local_60.top) && (*(int *)(this + 0xd0) == 0)) {
            OffsetRect(&local_70,0,local_60.top - local_70.top);
          }
          if ((local_ac < local_70.bottom) && (*(int *)(this + 0xd0) == 0)) {
            iVar3 = (local_ac - local_70.bottom) + local_70.top + DAT_180149314;
            if (iVar3 <= iVar9) {
              iVar3 = iVar9;
            }
            OffsetRect(&local_70,0,iVar3 - local_70.top);
          }
          if (local_b8 == 0) {
            if (((local_ac - DAT_180149314 <= local_70.top) && (0 < local_b4)) &&
               (ppvVar6 = CPtrArray::ElementAt((CPtrArray *)(this + 0xd8),(longlong)local_b4 + -1),
               *ppvVar6 != (void *)0x0)) goto LAB_180026451;
          }
          else {
            local_b8 = 0;
            OffsetRect(&local_70,0,-(DAT_180149314 + local_70.top));
          }
          BVar2 = EqualRect(&local_70,&local_60);
          if (BVar2 == 0) {
            if ((*(int *)(this + 0x100) == 0) && (((byte)pCVar5[0xac] & 1) == 0)) {
              lVar1 = *(longlong *)(pCVar5 + 200);
              *(ulonglong *)(lVar1 + 0xac) = CONCAT44(local_70.top,local_70.left);
              *(ulonglong *)(lVar1 + 0xb4) = CONCAT44(local_70.bottom,local_70.right);
            }
            AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)local_98,*(HWND__ **)(pCVar5 + 0x40),
                                &local_70);
          }
          iVar9 = (local_70.top - DAT_180149314) + iStack_a4;
          if (iVar4 <= local_a8) {
            iVar4 = local_a8;
            goto LAB_1800265aa;
          }
        }
        else {
          if ((local_70.left < local_60.left) && (*(int *)(this + 0xd0) == 0)) {
            OffsetRect(&local_70,local_60.left - local_70.left,0);
          }
          if ((iVar11 < local_70.right) && (*(int *)(this + 0xd0) == 0)) {
            iVar3 = (iVar11 - local_70.right) + DAT_180149310 + local_70.left;
            if (iVar3 <= iVar10) {
              iVar3 = iVar10;
            }
            OffsetRect(&local_70,iVar3 - local_70.left,0);
          }
          if (local_b8 == 0) {
            if (((iVar11 - DAT_180149310 <= local_70.left) && (0 < local_b4)) &&
               (ppvVar6 = CPtrArray::ElementAt((CPtrArray *)(this + 0xd8),(longlong)local_b4 + -1),
               *ppvVar6 != (void *)0x0)) {
LAB_180026451:
              CPtrArray::InsertAt((CPtrArray *)(this + 0xd8),(longlong)local_b4,(void *)0x0,1);
              local_b8 = 1;
              goto LAB_180014a52;
            }
          }
          else {
            local_b8 = 0;
            OffsetRect(&local_70,-(DAT_180149310 + local_70.left),0);
          }
          BVar2 = EqualRect(&local_70,&local_60);
          if (BVar2 == 0) {
            if ((*(int *)(this + 0x100) == 0) && (((byte)pCVar5[0xac] & 1) == 0)) {
              lVar1 = *(longlong *)(pCVar5 + 200);
              *(ulonglong *)(lVar1 + 0xac) = CONCAT44(local_70.top,local_70.left);
              *(ulonglong *)(lVar1 + 0xb4) = CONCAT44(local_70.bottom,local_70.right);
            }
            AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)local_98,*(HWND__ **)(pCVar5 + 0x40),
                                &local_70);
          }
          iVar10 = (local_a8 - DAT_180149310) + local_70.left;
          if (iVar4 <= iStack_a4) {
            iVar4 = iStack_a4;
          }
        }
      }
      (*(code *)__guard_dispatch_icall_fptr)(pCVar5);
    }
LAB_180014a5f:
    local_b4 = local_b4 + 1;
    in_R9D = local_b0;
  } while( true );
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022251
//==========================================================================
void `CDockBar::CDockBar'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CControlBar::~CControlBar(*(CControlBar **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022263
//==========================================================================
void `CDockBar::CDockBar'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPtrArray::~CPtrArray((CPtrArray *)(*(longlong *)(param_2 + 0x40) + 0xd8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180043688
//==========================================================================
void `CMiniDockFrameWnd::CMiniDockFrameWnd'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CMiniFrameWnd::~CMiniFrameWnd(*(CMiniFrameWnd **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800439d7
//==========================================================================
void `CMiniDockFrameWnd::Create'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180043a22
//==========================================================================
void `CMiniDockFrameWnd::CreateObject'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800444a0
//==========================================================================
void `CDockBar::OnPaint'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CPaintDC::~CPaintDC((CPaintDC *)(param_2 + 0x30));
  return;
}
