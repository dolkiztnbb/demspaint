// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olemsgf.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// ulong __thiscall HandleInComingCall(XMessageFilter * this, ulong param_1, HTASK__ * param_2, ulong param_3, tagINTERFACEINFO * param_4)
// address 18001a990
//==========================================================================
/* public: virtual unsigned long __cdecl
   COleMessageFilter::XMessageFilter::HandleInComingCall(unsigned long,struct HTASK__ *
   __ptr64,unsigned long,struct tagINTERFACEINFO * __ptr64) __ptr64 */

ulong __thiscall
COleMessageFilter::XMessageFilter::HandleInComingCall
          (XMessageFilter *this,ulong param_1,HTASK__ *param_2,ulong param_3,
          tagINTERFACEINFO *param_4)

{
  BOOL BVar1;
  DWORD idThread;
  tagMSG local_38;
  
                    /* 0x1a990  4146   */
  if (*(int *)(this + -0x1c) == 0) {
    if (((param_1 == 1) || (param_1 == 4)) &&
       (BVar1 = PeekMessageW(&local_38,(HWND)0x0,0x36a,0x36a,0), BVar1 == 0)) {
      idThread = GetCurrentThreadId();
      PostThreadMessageW(idThread,0x36a,0,0);
    }
  }
  else if ((param_1 == 1) || (param_1 == 4)) {
    return *(ulong *)(this + -8);
  }
  return 0;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180097eeb
//==========================================================================
void `COleMessageFilter::OnBusyDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleBusyDialog::~COleBusyDialog((COleBusyDialog *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 180097ef7
//==========================================================================
undefined * `COleMessageFilter::OnBusyDialog'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_180097ec2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009802c
//==========================================================================
void `COleMessageFilter::OnNotRespondingDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleBusyDialog::~COleBusyDialog((COleBusyDialog *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 180098038
//==========================================================================
undefined *
`COleMessageFilter::OnNotRespondingDialog'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x38));
  return &DAT_180098003;
}
