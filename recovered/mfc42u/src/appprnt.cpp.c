// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): appprnt.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall UpdatePrinterSelection(CWinApp * this, int param_1)
// address 18001ce80
//==========================================================================
/* protected: void __cdecl CWinApp::UpdatePrinterSelection(int) __ptr64 */

void __thiscall CWinApp::UpdatePrinterSelection(CWinApp *this,int param_1)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ushort *puVar6;
  longlong *plVar7;
  ushort *puVar8;
  longlong lVar9;
  CString local_res18 [8];
  CString local_res20 [8];
  CString local_178 [8];
  undefined8 local_170;
  CPrintDialog local_168 [192];
  LPPRINTDLGW local_a8;
  
                    /* 0x1ce80  6780   */
  local_170 = 0xfffffffffffffffe;
  if ((param_1 == 0) && (*(HGLOBAL *)(this + 0x128) != (HGLOBAL)0x0)) {
    puVar6 = GlobalLock(*(HGLOBAL *)(this + 0x128));
    if (puVar6 == (ushort *)0x0) {
      return;
    }
    bVar3 = true;
    if ((puVar6[3] & 1) == 0) {
      return;
    }
    CPrintDialog::CPrintDialog(local_168,1,0x14000c,(CWnd *)0x0);
    local_a8->Flags = local_a8->Flags | 0x400;
    PrintDlgW(local_a8);
    if (local_a8->hDevNames == (HGLOBAL)0x0) {
      if (*(void **)(this + 0x120) != (void *)0x0) {
        AfxGlobalFree(*(void **)(this + 0x120));
      }
      AfxGlobalFree(*(void **)(this + 0x128));
      *(undefined8 *)(this + 0x120) = 0;
      *(undefined8 *)(this + 0x128) = 0;
    }
    else {
      plVar7 = (longlong *)CPrintDialog::GetDriverName(local_168);
      bVar5 = false;
      bVar4 = false;
      puVar8 = puVar6 + *puVar6;
      lVar9 = *plVar7 - (longlong)puVar8;
      do {
        uVar1 = *puVar8;
        uVar2 = *(ushort *)((longlong)puVar8 + lVar9);
        if (uVar1 != uVar2) break;
        puVar8 = puVar8 + 1;
      } while (uVar2 != 0);
      if (uVar1 == uVar2) {
        plVar7 = (longlong *)CPrintDialog::GetDeviceName(local_168);
        bVar5 = true;
        bVar4 = false;
        puVar8 = puVar6 + puVar6[1];
        lVar9 = *plVar7 - (longlong)puVar8;
        do {
          uVar1 = *puVar8;
          uVar2 = *(ushort *)((longlong)puVar8 + lVar9);
          if (uVar1 != uVar2) break;
          puVar8 = puVar8 + 1;
        } while (uVar2 != 0);
        if (uVar1 == uVar2) {
          plVar7 = (longlong *)CPrintDialog::GetPortName(local_168);
          bVar5 = true;
          bVar4 = true;
          puVar6 = puVar6 + puVar6[2];
          lVar9 = *plVar7 - (longlong)puVar6;
          do {
            uVar1 = *puVar6;
            uVar2 = *(ushort *)((longlong)puVar6 + lVar9);
            if (uVar1 != uVar2) break;
            puVar6 = puVar6 + 1;
          } while (uVar2 != 0);
          if (uVar1 == uVar2) {
            bVar3 = false;
          }
        }
      }
      if (bVar4) {
        CString::~CString(local_res18);
      }
      if (bVar5) {
        CString::~CString(local_res20);
      }
      CString::~CString(local_178);
      if (bVar3) {
        if (*(void **)(this + 0x120) != (void *)0x0) {
          AfxGlobalFree(*(void **)(this + 0x120));
        }
        AfxGlobalFree(*(void **)(this + 0x128));
        *(HGLOBAL *)(this + 0x120) = local_a8->hDevMode;
        *(HGLOBAL *)(this + 0x128) = local_a8->hDevNames;
      }
      else {
        if (local_a8->hDevMode != (void *)0x0) {
          AfxGlobalFree(local_a8->hDevMode);
        }
        if (local_a8->hDevNames != (void *)0x0) {
          AfxGlobalFree(local_a8->hDevNames);
        }
      }
    }
  }
  else {
    CPrintDialog::CPrintDialog(local_168,1,0x14000c,(CWnd *)0x0);
    local_a8->Flags = local_a8->Flags | 0x400;
    PrintDlgW(local_a8);
    if (*(void **)(this + 0x120) != (void *)0x0) {
      AfxGlobalFree(*(void **)(this + 0x120));
    }
    if (*(void **)(this + 0x128) != (void *)0x0) {
      AfxGlobalFree(*(void **)(this + 0x128));
    }
    *(HGLOBAL *)(this + 0x120) = local_a8->hDevMode;
    *(HGLOBAL *)(this + 0x128) = local_a8->hDevNames;
  }
  CDialog::~CDialog((CDialog *)local_168);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022b5b
//==========================================================================
void `CWinApp::UpdatePrinterSelection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog((COlePropertiesDialog *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022b6d
//==========================================================================
void `CWinApp::UpdatePrinterSelection'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1a8) & 1) != 0) {
    *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffe;
    CString::~CString((CString *)(param_2 + 0x20));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022ba0
//==========================================================================
void `CWinApp::UpdatePrinterSelection'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1a8) & 2) != 0) {
    *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffd;
    CString::~CString((CString *)(param_2 + 0x1b8));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800738ef
//==========================================================================
void `CWinApp::OnFilePrintSetup'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog((COlePropertiesDialog *)(param_2 + 0x30));
  return;
}
