// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): inputprocessor.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'s_pKeyboardControlMap''(_Tree<std::_Tmap_traits<PGS::PGSGraphics**,PGS::PGSBitmap**,std::less<PGS::PGSGraphics**>,std::allocator<std::pair<PGS::PGSGraphics**_const,PGS::PGSBitmap**>>,0>> * param_1)
// address 1400018c0
//==========================================================================
void _dynamic_initializer_for__s_pKeyboardControlMap__
               (_Tree<std::_Tmap_traits<PGS::PGSGraphics**,PGS::PGSBitmap**,std::less<PGS::PGSGraphics**>,std::allocator<std::pair<PGS::PGSGraphics**_const,PGS::PGSBitmap**>>,0>>
                *param_1)

{
  DAT_1400ddb30 =
       std::
       _Tree<std::_Tmap_traits<PGS::PGSGraphics**,PGS::PGSBitmap**,std::less<PGS::PGSGraphics**>,std::allocator<std::pair<PGS::PGSGraphics**_const,PGS::PGSBitmap**>>,0>>
       ::_Buynode(param_1);
  DAT_1400ddb30[0x29] = (_Node)0x1;
  *(_Node **)(DAT_1400ddb30 + 8) = DAT_1400ddb30;
  *(_Node **)DAT_1400ddb30 = DAT_1400ddb30;
  *(_Node **)(DAT_1400ddb30 + 0x10) = DAT_1400ddb30;
  DAT_1400ddb38 = 0;
  atexit(_dynamic_atexit_destructor_for__s_pKeyboardControlMap__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'s_pKeyboardControlMap''(_Tree<std::_Tmap_traits<unsigned__int64,InputProcessor**,std::less<unsigned__int64>,std::allocator<std::pair<unsigned__int64_const_,InputProcessor**>>,0>> * param_1)
// address 14009b970
//==========================================================================
void _dynamic_atexit_destructor_for__s_pKeyboardControlMap__
               (_Tree<std::_Tmap_traits<unsigned__int64,InputProcessor**,std::less<unsigned__int64>,std::allocator<std::pair<unsigned__int64_const_,InputProcessor**>>,0>>
                *param_1)

{
  undefined1 local_res8 [32];
  
  std::
  _Tree<std::_Tmap_traits<unsigned__int64,InputProcessor**,std::less<unsigned__int64>,std::allocator<std::pair<unsigned__int64_const_,InputProcessor**>>,0>>
  ::erase(param_1,local_res8,*DAT_1400ddb30,DAT_1400ddb30,0xfffffffffffffffe);
  operator_delete(DAT_1400ddb30);
  DAT_1400ddb30 = (undefined8 *)0x0;
  DAT_1400ddb38 = 0;
  return;
}
