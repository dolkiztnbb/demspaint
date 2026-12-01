// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): docmapi.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxMailState''(void)
// address 180001380
//==========================================================================
void _dynamic_initializer_for___afxMailState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxMailState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxMailState''(void)
// address 180001390
//==========================================================================
void _dynamic_atexit_destructor_for___afxMailState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxMailState);
  return;
}

//==========================================================================
// void __thiscall OnUpdateFileSendMail(CDocument * this, CCmdUI * param_1)
// address 180016530
//==========================================================================
/* protected: void __cdecl CDocument::OnUpdateFileSendMail(class CCmdUI * __ptr64) __ptr64 */

void __thiscall CDocument::OnUpdateFileSendMail(CDocument *this,CCmdUI *param_1)

{
  longlong lVar1;
  DWORD DVar2;
  UINT UVar3;
  UINT UVar4;
  
                    /* 0x16530  5519   */
  if (_afxIsMailAvail == -1) {
    UVar3 = GetProfileIntW(L"MAIL",L"MAPI",0);
    if (UVar3 != 0) {
      DVar2 = SearchPathW((LPCWSTR)0x0,L"MAPI32.DLL",(LPCWSTR)0x0,0,(LPWSTR)0x0,(LPWSTR *)0x0);
      _afxIsMailAvail = 1;
      if (DVar2 != 0) goto LAB_180016559;
    }
    _afxIsMailAvail = 0;
  }
LAB_180016559:
  (*(code *)__guard_dispatch_icall_fptr)(param_1);
  lVar1 = *(longlong *)(param_1 + 0x10);
  if ((_afxIsMailAvail == 0) && (lVar1 != 0)) {
    UVar3 = GetMenuState(*(HMENU *)(lVar1 + 8),*(int *)(param_1 + 0xc) - 1,0x400);
    UVar4 = GetMenuState(*(HMENU *)(lVar1 + 8),*(int *)(param_1 + 0xc) + 1,0x400);
    RemoveMenu(*(HMENU *)(lVar1 + 8),*(UINT *)(param_1 + 0xc),0x400);
    if (((UVar4 & UVar3) >> 0xb & 1) != 0) {
      if (UVar3 == 0xffffffff) {
        if (UVar4 == 0xffffffff) {
          return;
        }
        UVar3 = *(UINT *)(param_1 + 0xc);
      }
      else {
        UVar3 = *(int *)(param_1 + 0xc) - 1;
      }
      RemoveMenu(*(HMENU *)(lVar1 + 8),UVar3,0x400);
    }
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006d80a
//==========================================================================
void `CDocument::OnFileSendMail'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006d816
//==========================================================================
void `CDocument::OnFileSendMail'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18006d889
//==========================================================================
void `COleDocument::OnFileSendMail'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  *(undefined8 *)(lVar1 + 0xe8) = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(lVar1 + 0xf4) = 1;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
