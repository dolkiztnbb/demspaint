// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): barstat.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall OnUpdateCmdUI(CStatusBar * this, CFrameWnd * param_1, int param_2)
// address 1800133e0
//==========================================================================
/* public: virtual void __cdecl CStatusBar::OnUpdateCmdUI(class CFrameWnd * __ptr64,int) __ptr64 */

void __thiscall CStatusBar::OnUpdateCmdUI(CStatusBar *this,CFrameWnd *param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  longlong lVar5;
  HWND hWnd;
  CHandleMap *this_00;
  CCmdTarget *this_01;
  uint uVar6;
  ulonglong uVar7;
  undefined **local_138;
  uint local_130;
  uint local_12c;
  undefined8 local_128;
  undefined8 local_120;
  CStatusBar *local_118;
  ulonglong local_110;
  uint local_108;
  undefined8 local_100;
  undefined **local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  CWnd *local_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c0;
  undefined8 local_b8;
  CWnd local_a8 [64];
  HWND local_68;
  
                    /* 0x133e0  5506   */
  uVar7 = (ulonglong)(uint)param_2;
  local_b8 = 0xfffffffffffffffe;
  local_130 = 0;
  local_100 = 0;
  local_120 = 0;
  local_128 = 0;
  local_110 = 0;
  local_138 = CStatusCmdUI::_vftable_;
  local_108 = *(uint *)(this + 0x9c);
  local_12c = 0;
  local_118 = this;
  if (local_108 != 0) {
    do {
      uVar6 = *(uint *)(*(longlong *)(this + 0xa0) + (longlong)(int)local_12c * 0x18);
      local_130 = uVar6;
      lVar5 = (*(code *)__guard_dispatch_icall_fptr)(this);
      while (lVar5 != 0) {
        lVar1 = *(longlong *)(*(int **)(lVar5 + 8) + 4);
        piVar2 = *(int **)(lVar5 + 8);
        while (lVar1 != 0) {
          if ((((*piVar2 == 0x111) && (piVar2[1] == -1)) && ((uint)piVar2[2] <= uVar6)) &&
             (uVar6 <= (uint)piVar2[3])) {
            iVar3 = _AfxDispatchCmdMsg((CCmdTarget *)this,uVar6,(int)uVar7,
                                       *(_func_void **)(piVar2 + 6),&local_138,
                                       *(__uint64 *)(piVar2 + 4),(AFX_CMDHANDLERINFO *)0x0);
            if (iVar3 != 0) goto LAB_1800134f7;
            goto LAB_1800134c5;
          }
          lVar1 = *(longlong *)(piVar2 + 0xc);
          piVar2 = piVar2 + 8;
        }
        lVar5 = (*(code *)__guard_dispatch_icall_fptr)();
      }
LAB_1800134c5:
      if ((local_130 != 0) && ((short)local_130 != -1)) {
        local_110 = local_110 & 0xffffffff00000000;
        uVar7 = 0xffffffff;
        (*(code *)__guard_dispatch_icall_fptr)(param_1,local_130,0xffffffff,&local_138,0);
      }
LAB_1800134f7:
      local_12c = local_12c + 1;
    } while (local_12c < local_108);
  }
  local_f8 = CCmdUI::_vftable_;
  local_cc = 0;
  local_f0 = 0;
  local_c0 = 0;
  local_e0 = 0;
  local_e8 = 0;
  local_d8 = (CWnd *)0x0;
  local_d0 = 0;
  CWnd::CWnd(local_a8);
  hWnd = GetTopWindow(*(HWND *)(this + 0x40));
  do {
    if (hWnd == (HWND)0x0) {
      local_68 = (HWND)0x0;
      CWnd::~CWnd(local_a8);
      return;
    }
    local_68 = hWnd;
    iVar3 = GetDlgCtrlID(hWnd);
    local_f0 = CONCAT44(local_f0._4_4_,iVar3) & 0xffffffff0000ffff;
    local_d8 = local_a8;
    this_00 = afxMapHWND(0);
    if ((this_00 == (CHandleMap *)0x0) ||
       (this_01 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this_00,hWnd),
       this_01 == (CCmdTarget *)0x0)) {
LAB_1800135bc:
      uVar6 = (uint)local_f0;
      lVar5 = (*(code *)__guard_dispatch_icall_fptr)(this);
      while (lVar5 != 0) {
        lVar1 = *(longlong *)(*(int **)(lVar5 + 8) + 4);
        piVar2 = *(int **)(lVar5 + 8);
        while (lVar1 != 0) {
          if ((((*piVar2 == 0x111) && (piVar2[1] == -1)) && ((uint)piVar2[2] <= uVar6)) &&
             (uVar6 <= (uint)piVar2[3])) {
            iVar3 = _AfxDispatchCmdMsg((CCmdTarget *)this,uVar6,(int)uVar7,
                                       *(_func_void **)(piVar2 + 6),&local_f8,
                                       *(__uint64 *)(piVar2 + 4),(AFX_CMDHANDLERINFO *)0x0);
            if (iVar3 != 0) goto LAB_180013646;
            goto LAB_180013606;
          }
          lVar1 = *(longlong *)(piVar2 + 0xc);
          piVar2 = piVar2 + 8;
        }
        lVar5 = (*(code *)__guard_dispatch_icall_fptr)();
      }
LAB_180013606:
      uVar6 = param_2;
      if (param_2 != 0) {
        uVar7 = SendMessageW(local_68,0x87,0,0);
        if ((uVar7 >> 0xd & 1) != 0) {
          uVar4 = CWnd::GetStyle(local_a8);
          if ((9 < (uVar4 & 0xf)) || ((0x2c8U >> (uVar4 & 0xf) & 1) == 0)) goto LAB_180013637;
        }
        uVar6 = 0;
      }
LAB_180013637:
      uVar7 = (ulonglong)uVar6;
      CCmdUI::DoUpdate((CCmdUI *)&local_f8,(CCmdTarget *)param_1,uVar6);
    }
    else {
      uVar7 = 0xbd11ffff;
      iVar3 = CCmdTarget::OnCmdMsg(this_01,0,-0x42ee0001,&local_f8,(AFX_CMDHANDLERINFO *)0x0);
      if (iVar3 == 0) goto LAB_1800135bc;
    }
LAB_180013646:
    hWnd = GetWindow(hWnd,2);
  } while( true );
}

//==========================================================================
// void __thiscall SetPaneStyle(CStatusBar * this, int param_1, uint param_2)
// address 180013e50
//==========================================================================
/* public: void __cdecl CStatusBar::SetPaneStyle(int,unsigned int) __ptr64 */

void __thiscall CStatusBar::SetPaneStyle(CStatusBar *this,int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
                    /* 0x13e50  6456   */
  lVar3 = *(longlong *)(this + 0xa0);
  lVar4 = (longlong)param_1;
  uVar2 = *(uint *)(lVar3 + 8 + lVar4 * 0x18);
  if (uVar2 != param_2) {
    if (((uVar2 ^ param_2) >> 0x1b & 1) != 0) {
      *(uint *)(lVar3 + 8 + lVar4 * 0x18) = param_2;
      UpdateAllPanes(this,1,0);
    }
    puVar1 = (uint *)(lVar3 + 0xc + lVar4 * 0x18);
    *puVar1 = *puVar1 | 1;
    *(uint *)(lVar3 + 8 + lVar4 * 0x18) = param_2;
    SetPaneText(this,param_1,*(ushort **)(lVar3 + 0x10 + lVar4 * 0x18),1);
  }
  return;
}

//==========================================================================
// int __thiscall SetIndicators(CStatusBar * this, uint * param_1, int param_2)
// address 180014510
//==========================================================================
/* public: int __cdecl CStatusBar::SetIndicators(unsigned int const * __ptr64,int) __ptr64 */

int __thiscall CStatusBar::SetIndicators(CStatusBar *this,uint *param_1,int param_2)

{
  UINT uID;
  int iVar1;
  int iVar2;
  HGDIOBJ h;
  HGDIOBJ h_00;
  int *piVar3;
  HINSTANCE hInstance;
  UINT *pUVar4;
  int iVar5;
  LPWSTR lpBuffer;
  undefined8 uVar6;
  CString local_res20 [8];
  CClientDC local_50 [8];
  HDC local_48;
  
                    /* 0x14510  6379   */
  iVar1 = AllocElements(this,param_2,0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (param_1 != (uint *)0x0) {
      uVar6 = 0;
      lpBuffer = (LPWSTR)0x0;
      h = (HGDIOBJ)SendMessageW(*(HWND *)(this + 0x40),0x31,0,0);
      CClientDC::CClientDC(local_50,(CWnd *)0x0);
      h_00 = (HGDIOBJ)0x0;
      if (h != (HGDIOBJ)0x0) {
        h_00 = SelectObject(local_48,h);
      }
      pUVar4 = *(UINT **)(this + 0xa0);
      iVar5 = 0;
      if (0 < param_2) {
        hInstance = (HINSTANCE)(pUVar4 + 4);
        do {
          uID = *param_1;
          *pUVar4 = uID;
          param_1 = param_1 + 1;
          hInstance[-1].unused = hInstance[-1].unused | 1;
          if (uID != 0) {
            iVar2 = _LoadStringW_CString__QEAAHI_Z(hInstance,uID,lpBuffer,(int)uVar6);
            if (iVar2 != 0) {
              piVar3 = (int *)CDC::GetTextExtent((CDC *)local_50,local_res20);
              hInstance[-3].unused = *piVar3;
              uVar6 = 0;
              lpBuffer = *(LPWSTR *)hInstance;
              iVar2 = SetPaneText(this,iVar5,(ushort *)lpBuffer,0);
              if (iVar2 != 0) goto LAB_180014618;
            }
            iVar1 = 0;
            break;
          }
          iVar2 = GetSystemMetrics(0);
          hInstance[-3].unused = iVar2 / 4;
          if (iVar5 == 0) {
            hInstance[-2].unused = hInstance[-2].unused | 0x8000100;
          }
LAB_180014618:
          pUVar4 = pUVar4 + 6;
          hInstance = hInstance + 6;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_2);
      }
      if (h_00 != (HGDIOBJ)0x0) {
        SelectObject(local_48,h_00);
      }
      CClientDC::~CClientDC(local_50);
    }
    UpdateAllPanes(this,1,1);
  }
  return iVar1;
}

//==========================================================================
// void __thiscall SetPaneInfo(CStatusBar * this, int param_1, uint param_2, uint param_3, int param_4)
// address 1800146c0
//==========================================================================
/* public: void __cdecl CStatusBar::SetPaneInfo(int,unsigned int,unsigned int,int) __ptr64 */

void __thiscall
CStatusBar::SetPaneInfo(CStatusBar *this,int param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
                    /* 0x146c0  6455   */
  lVar3 = *(longlong *)(this + 0xa0);
  bVar5 = false;
  lVar4 = (longlong)param_1;
  uVar2 = *(uint *)(lVar3 + 8 + lVar4 * 0x18);
  *(uint *)(lVar3 + lVar4 * 0x18) = param_2;
  if (uVar2 != param_3) {
    bVar5 = ((uVar2 ^ param_3) >> 0x1b & 1) == 0;
    if (bVar5) {
      puVar1 = (uint *)(lVar3 + 0xc + lVar4 * 0x18);
      *puVar1 = *puVar1 | 1;
      *(uint *)(lVar3 + 8 + lVar4 * 0x18) = param_3;
      SetPaneText(this,param_1,*(ushort **)(lVar3 + 0x10 + lVar4 * 0x18),1);
    }
    bVar5 = !bVar5;
    *(uint *)(lVar3 + 8 + lVar4 * 0x18) = param_3;
  }
  if (param_4 != *(int *)(lVar3 + 4 + lVar4 * 0x18)) {
    *(int *)(lVar3 + 4 + lVar4 * 0x18) = param_4;
    bVar5 = true;
  }
  if (bVar5) {
    UpdateAllPanes(this,1,0);
  }
  return;
}

//==========================================================================
// void __thiscall UpdateAllPanes(CStatusBar * this, int param_1, int param_2)
// address 180014760
//==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl CStatusBar::UpdateAllPanes(int,int) __ptr64 */

void __thiscall CStatusBar::UpdateAllPanes(CStatusBar *this,int param_1,int param_2)

{
  ushort *puVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  ulonglong uVar11;
  uint *puVar12;
  int iVar13;
  undefined8 uStack_90;
  undefined1 auStack_88 [48];
  tagRECT local_58;
  int local_48 [2];
  int local_40;
  ulonglong local_38;
  
                    /* 0x14760  6761   */
  puVar7 = auStack_88;
  local_38 = __security_cookie ^ (ulonglong)&local_58;
  iVar6 = 0;
  if (param_1 != 0) {
    uStack_90 = 0x1800147a7;
    GetWindowRect(*(HWND *)(this + 0x40),&local_58);
    uStack_90 = 0x1800147c3;
    OffsetRect(&local_58,-local_58.left,-local_58.top);
    uStack_90 = 0x1800147d8;
    CalcInsideRect(this,(CRect *)&local_58,1);
    uStack_90 = 0x1800147f7;
    (*(code *)__guard_dispatch_icall_fptr)(this,0x407,0,local_48);
    iVar10 = 0;
    iVar8 = (local_40 - local_58.left) + local_58.right;
    uVar4 = *(uint *)(this + 0x9c);
    uVar5 = (ulonglong)(int)uVar4;
    if (0 < (int)uVar4) {
      piVar3 = (int *)(*(longlong *)(this + 0xa0) + 4);
      uVar11 = (ulonglong)uVar4;
      do {
        iVar13 = iVar10 + 1;
        if ((piVar3[1] & 0x8000000U) == 0) {
          iVar13 = iVar10;
        }
        iVar10 = iVar13;
        iVar13 = *piVar3;
        piVar3 = piVar3 + 6;
        iVar8 = iVar8 + ((-6 - iVar13) - local_40);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar11 = uVar5 * 4 + 0xf;
    if (uVar11 <= uVar5 * 4) {
      uVar11 = 0xffffffffffffff0;
    }
    uStack_90 = 0x18001486a;
    lVar2 = -(uVar11 & 0xfffffffffffffff0);
    iVar13 = 0;
    piVar3 = (int *)(auStack_88 + lVar2 + 0x30);
    if (0 < (int)uVar4) {
      puVar12 = (uint *)(*(longlong *)(this + 0xa0) + 8);
      do {
        local_48[0] = local_48[0] + 6 + puVar12[-1];
        if (((*puVar12 & 0x8000000) != 0) && (0 < iVar8)) {
          FUN_180026228(local_48[0],uVar5,iVar10);
          return;
        }
        *piVar3 = local_48[0];
        puVar12 = puVar12 + 6;
        local_48[0] = local_48[0] + local_40;
        piVar3 = piVar3 + 1;
        uVar4 = *(uint *)(this + 0x9c);
        uVar5 = (ulonglong)uVar4;
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)uVar4);
    }
    *(undefined8 *)(auStack_88 + lVar2 + -8) = 0x1800148ce;
    (*(code *)__guard_dispatch_icall_fptr)(this,0x404,(longlong)(int)uVar4);
    puVar7 = auStack_88 + lVar2;
  }
  if ((param_2 != 0) && (0 < *(int *)(this + 0x9c))) {
    puVar9 = (undefined8 *)(*(longlong *)(this + 0xa0) + 0x10);
    do {
      if ((*(byte *)((longlong)puVar9 + -4) & 1) != 0) {
        puVar1 = (ushort *)*puVar9;
        *(undefined8 *)(puVar7 + -8) = 0x180014931;
        SetPaneText(this,iVar6,puVar1,1);
      }
      puVar9 = puVar9 + 3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(this + 0x9c));
  }
  *(undefined8 *)(puVar7 + -8) = 0x1800148df;
  return;
}

//==========================================================================
// int __thiscall SetPaneText(CStatusBar * this, int param_1, ushort * param_2, int param_3)
// address 180015120
//==========================================================================
/* public: int __cdecl CStatusBar::SetPaneText(int,unsigned short const * __ptr64,int) __ptr64 */

int __thiscall CStatusBar::SetPaneText(CStatusBar *this,int param_1,ushort *param_2,int param_3)

{
  CString *this_00;
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  ushort *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
                    /* 0x15120  6457   */
  uVar8 = (ulonglong)param_1;
  lVar3 = *(longlong *)(this + 0xa0);
  uVar7 = 0;
  if ((*(byte *)(lVar3 + 0xc + uVar8 * 0x18) & 1) == 0) {
    puVar5 = *(ushort **)(lVar3 + 0x10 + uVar8 * 0x18);
    if (param_2 == (ushort *)0x0) {
      uVar4 = *(uint *)(puVar5 + -4);
    }
    else {
      lVar6 = (longlong)param_2 - (longlong)puVar5;
      do {
        uVar1 = *puVar5;
        uVar2 = *(ushort *)((longlong)puVar5 + lVar6);
        if (uVar1 != uVar2) {
          uVar4 = -(uint)(uVar1 < uVar2) | 1;
          goto LAB_180015211;
        }
        puVar5 = puVar5 + 1;
      } while (uVar1 != 0);
      uVar4 = 0;
    }
LAB_180015211:
    if (uVar4 == 0) {
      return 1;
    }
  }
  lVar6 = lVar3 + uVar8 * 0x18;
  this_00 = (CString *)(lVar6 + 0x10);
  if (param_2 == (ushort *)0x0) {
    CString::Empty(this_00);
  }
  else {
    CString::operator=(this_00,param_2);
  }
  uVar4 = *(uint *)(lVar3 + 0xc + uVar8 * 0x18);
  if (param_3 == 0) {
    *(uint *)(lVar3 + 0xc + uVar8 * 0x18) = uVar4 | 1;
  }
  else {
    *(uint *)(lVar3 + 0xc + uVar8 * 0x18) = uVar4 & 0xfffffffe;
    if ((*(uint *)(lVar3 + 8 + uVar8 * 0x18) & 0x4000000) == 0) {
      uVar7 = *(undefined8 *)(lVar6 + 0x10);
    }
    (*(code *)__guard_dispatch_icall_fptr)
              (this,0x40b,*(ushort *)(lVar3 + 8 + uVar8 * 0x18) | uVar8,uVar7);
  }
  return 1;
}

//==========================================================================
// int __thiscall OnChildNotify(CStatusBar * this, uint param_1, __uint64 param_2, __int64 param_3, __int64 * param_4)
// address 18001e820
//==========================================================================
/* protected: virtual int __cdecl CStatusBar::OnChildNotify(unsigned int,unsigned
   __int64,__int64,__int64 * __ptr64) __ptr64 */

int __thiscall
CStatusBar::OnChildNotify
          (CStatusBar *this,uint param_1,__uint64 param_2,__int64 param_3,__int64 *param_4)

{
  int iVar1;
  
                    /* 0x1e820  4749   */
  if (param_1 == 0x2b) {
    (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
    return 1;
  }
  iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
  return iVar1;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800221c0
//==========================================================================
void `CStatusBar::OnUpdateCmdUI'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWnd::~CWnd((CWnd *)(param_2 + 0xd0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18002227c
//==========================================================================
void `CStatusBar::SetIndicators'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(void)
// address 18002228e
//==========================================================================
undefined * `CStatusBar::SetPaneText'::__l1::catch_0(void)

{
  return &DAT_18001522e;
}
