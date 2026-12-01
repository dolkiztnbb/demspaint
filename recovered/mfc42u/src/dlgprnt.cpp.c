// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dlgprnt.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __thiscall CPrintDialog(CPrintDialog * this, int param_1, ulong param_2, CWnd * param_3)
// address 18001cf40
//==========================================================================
/* public: __cdecl CPrintDialog::CPrintDialog(int,unsigned long,class CWnd * __ptr64) __ptr64 */

CPrintDialog * __thiscall
CPrintDialog::CPrintDialog(CPrintDialog *this,int param_1,ulong param_2,CWnd *param_3)

{
  uint *puVar1;
  int iVar2;
  
                    /* 0x1cf40  542   */
  CCommonDialog::CCommonDialog((CCommonDialog *)this,param_3);
  *(undefined ***)this = _vftable_;
  *(CPrintDialog **)(this + 0xc0) = this + 200;
  memset(this + 200,0,0x78);
  **(undefined4 **)(this + 0xc0) = 0x78;
  *(ulong *)(*(longlong *)(this + 0xc0) + 0x28) = param_2 | 0x3000;
  if (DAT_180149380 == 0) {
    iVar2 = AfxHelpEnabled();
    if (iVar2 != 0) {
      *(uint *)(*(longlong *)(this + 0xc0) + 0x28) =
           *(uint *)(*(longlong *)(this + 0xc0) + 0x28) | 0x800;
    }
  }
  *(code **)(*(longlong *)(this + 0xc0) + 0x48) = _AfxCommDlgProc;
  *(code **)(*(longlong *)(this + 0xc0) + 0x50) = _AfxCommDlgProc;
  if (param_1 == 0) {
    *(undefined4 *)(this + 0x80) = 0x7008;
    puVar1 = (uint *)(*(longlong *)(this + 0xc0) + 0x28);
    *puVar1 = *puVar1 | 0x100;
  }
  else {
    *(undefined4 *)(this + 0x80) = 0x7009;
    puVar1 = (uint *)(*(longlong *)(this + 0xc0) + 0x28);
    *puVar1 = *puVar1 | 0x40;
  }
  *(uint *)(*(longlong *)(this + 0xc0) + 0x28) =
       *(uint *)(*(longlong *)(this + 0xc0) + 0x28) & 0xfffffdff;
  return this;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022bd6
//==========================================================================
void `CPrintDialog::CPrintDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180057c27
//==========================================================================
void `CPageSetupDialog::CPageSetupDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COlePropertiesDialog::~COlePropertiesDialog(*(COlePropertiesDialog **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180057ce3
//==========================================================================
void `CPrintDialog::AttachOnSetup'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x40));
  return;
}
