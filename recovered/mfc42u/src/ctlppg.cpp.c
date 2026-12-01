// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ctlppg.cpp
// Functions: 47
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'fill''(void)
// address 1800231a0
//==========================================================================
void `COlePropertyPage::GetPropText'::__l7::_dynamic_atexit_destructor_for__fill__(void)

{
  CString::~CString((CString *)&DAT_18014f020);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800c9718
//==========================================================================
void `COlePropertyPage::COlePropertyPage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDialog::~CDialog(*(CDialog **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800c9724
//==========================================================================
void `COlePropertyPage::COlePropertyPage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CPtrArray::~CPtrArray((CPtrArray *)(*(longlong *)(param_2 + 0x40) + 0xc0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800c9737
//==========================================================================
void `COlePropertyPage::COlePropertyPage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0xf8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800c974a
//==========================================================================
void `COlePropertyPage::COlePropertyPage'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x108));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800c975d
//==========================================================================
void `COlePropertyPage::COlePropertyPage'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x110));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 1800c9770
//==========================================================================
void `COlePropertyPage::COlePropertyPage'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CDWordArray::~CDWordArray((CDWordArray *)(*(longlong *)(param_2 + 0x40) + 0x150));
  return;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800c9d1b
//==========================================================================
void `DDP_Check'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ca02e
//==========================================================================
void `DDP_PostProcessing'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException *this;
  CDataExchange *this_00;
  
  _AfxCleanupDDPs(*(CPtrArray **)(param_2 + 0x88));
  this = *(CException **)(param_2 + 0x38);
  this_00 = *(CDataExchange **)(param_2 + 0x80);
  COlePropertyPage::MessageBoxW
            (*(COlePropertyPage **)(this_00 + 8),*(ushort **)(this + 0x18),(ushort *)0x0,0x30);
  CException::Delete(this);
                    /* WARNING: Subroutine does not return */
  CDataExchange::Fail(this_00);
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca07b
//==========================================================================
undefined * `DDP_PostProcessing'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x40));
  return &DAT_1800c9ff4;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca17b
//==========================================================================
void `DDP_Radio'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca28e
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca39e
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca4ae
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca5be
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca6ce
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca7de
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca8ee
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800ca9fe
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800cab0e
//==========================================================================
void `DDP_Text'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800caed8
//==========================================================================
void `COlePropertyPage::GetPropCheck'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb017
//==========================================================================
void `COlePropertyPage::GetPropRadio'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb147
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb278
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb3a7
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb4d7
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb607
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb737
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb876
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cb9c4
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cbba7
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800cbbb3
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(void)
// address 1800cbbbf
//==========================================================================
void `COlePropertyPage::GetPropText'::__l1::dtor_2(void)

{
  _Init_thread_abort(&DAT_18014f1a8);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cc2df
//==========================================================================
void `COlePropertyPage::OnSetPageSite'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800cc2eb
//==========================================================================
void `COlePropertyPage::OnSetPageSite'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CDialogTemplate::~CDialogTemplate((CDialogTemplate *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800cc2f7
//==========================================================================
void `COlePropertyPage::OnSetPageSite'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800cc303
//==========================================================================
void `COlePropertyPage::OnSetPageSite'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cc641
//==========================================================================
void `COlePropertyPage::SetDialogResource'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CDialogTemplate::~CDialogTemplate((CDialogTemplate *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cca42
//==========================================================================
void `COlePropertyPage::SetPropCheck'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ccb5b
//==========================================================================
void `COlePropertyPage::SetPropRadio'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ccc5b
//==========================================================================
void `COlePropertyPage::SetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ccd5b
//==========================================================================
void `COlePropertyPage::SetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cce5a
//==========================================================================
void `COlePropertyPage::SetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800ccf64
//==========================================================================
void `COlePropertyPage::SetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cd071
//==========================================================================
void `COlePropertyPage::SetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cd17a
//==========================================================================
void `COlePropertyPage::SetPropText'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleDispatchDriver::~COleDispatchDriver((COleDispatchDriver *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800cd4e0
//==========================================================================
void `COlePropertyPage::WindowProc'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_MAINTAIN_STATE2::~AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(param_2 + 0x28));
  return;
}
