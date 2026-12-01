// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): occevent.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800ad646
//==========================================================================
undefined * `CCmdTarget::OnEvent'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  tagEXCEPINFO *ptVar1;
  CException *this;
  
  ptVar1 = *(tagEXCEPINFO **)(*(longlong *)(param_2 + 0xd0) + 0x10);
  this = *(CException **)(param_2 + 0x60);
  if (ptVar1 != (tagEXCEPINFO *)0x0) {
    COleDispatchException::Process(ptVar1,this);
  }
  CException::Delete(this);
  *(undefined4 *)(param_2 + 0x30) = 0x80020009;
  return &DAT_1800ad5f6;
}
