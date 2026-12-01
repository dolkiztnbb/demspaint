// Recovered declarations for PaintRecoveryCallback
// Source: PDB symbols of mspaint.exe (7 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140032d30
int __thiscall CreateBMPFile(PaintRecoveryCallback * this, ushort * param_1, tagBITMAPINFO * param_2);

// (no compiland)  140032f10
void __thiscall SaveDocument(PaintRecoveryCallback * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1);

// (no compiland)  1400330d0
void __thiscall LoadDocument(PaintRecoveryCallback * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_2);

// (no compiland)  140033280
int __thiscall IsUntitled(PaintRecoveryCallback * this);

// (no compiland)  1400332a0
int __thiscall IsUnsaved(PaintRecoveryCallback * this);

// (no compiland)  1400332b0
basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetDocumentPath(PaintRecoveryCallback * this);

// (no compiland)  140033308
void __thiscall OnViewInitialized(PaintRecoveryCallback * this);
