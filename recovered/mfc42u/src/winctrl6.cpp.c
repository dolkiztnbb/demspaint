// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): winctrl6.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall GetOrderArray(CHeaderCtrl * this, int * param_1, int param_2)
// address 18001ef20
//==========================================================================
/* public: int __cdecl CHeaderCtrl::GetOrderArray(int * __ptr64,int) __ptr64 */

int __thiscall CHeaderCtrl::GetOrderArray(CHeaderCtrl *this,int *param_1,int param_2)

{
  LRESULT LVar1;
  
                    /* 0x1ef20  3624   */
  if ((param_2 == -1) && (LVar1 = SendMessageW(*(HWND *)(this + 0x40),0x1200,0,0), (int)LVar1 == -1)
     ) {
    return 0;
  }
  LVar1 = SendMessageW(*(HWND *)(this + 0x40),0x1211,(longlong)param_2,(LPARAM)param_1);
  return (int)LVar1;
}
