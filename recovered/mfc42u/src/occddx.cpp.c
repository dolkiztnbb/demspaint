// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): occddx.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall DDX_OCPropertyRO(CDataExchange * param_1, int param_2, long param_3, ushort param_4, void * param_5)
// address 1800b6ef4
//==========================================================================
void DDX_OCPropertyRO(CDataExchange *param_1,int param_2,long param_3,ushort param_4,void *param_5)

{
  CWnd *this;
  
  if (*(int *)param_1 != 0) {
    this = CDataExchange::PrepareOleCtrl(param_1,param_2);
    if (*(longlong *)(this + 0x78) != 0) {
      CWnd::InvokeHelper(this,param_3,2,param_4,param_5,(uchar *)0x0);
    }
  }
  return;
}
