// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): colorsrc.cpp
// Functions: 3
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined4 __fastcall EditColorHook(HWND param_1, uint param_2, __uint64 param_3, __int64 param_4)
// address 140014ec0
//==========================================================================
undefined4 EditColorHook(HWND param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  undefined4 uVar1;
  __int64 _Var2;
  LPCWSTR local_res8;
  
  if (param_2 == 0x110) {
    CString::CString((CString *)&local_res8);
    CString::LoadStringW((CString *)&local_res8,0xc36b);
    SetWindowTextW(param_1,local_res8);
    CString::~CString((CString *)&local_res8);
  }
  uVar1 = 0;
  if ((param_1 != (HWND)0x0) && ((param_2 == 0x30 || (param_2 == 0x110)))) {
    _Var2 = AfxDlgProc(param_1,param_2,param_3,param_4);
    uVar1 = (undefined4)_Var2;
  }
  return uVar1;
}

//==========================================================================
// undefined __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140097825
//==========================================================================
void `CColors::CColors'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  void *pvVar2;
  
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  lVar1 = *(longlong *)(param_2 + 0x50);
  pvVar2 = *(void **)(lVar1 + 8);
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
    *(undefined8 *)(lVar1 + 8) = 0;
  }
  AfxThrowLastCleanup();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009786e
//==========================================================================
void `CColors::EditColor'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CColorDialog::~CColorDialog((CColorDialog *)(param_2 + 0x30));
  return;
}
